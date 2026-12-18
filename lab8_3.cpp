char before(char x){
    if (x == 'A'){
        return 'Z';
    }else 
    if (x < 65){
        return '0';
    }else
    if (x > 90){
        return '0';
    }else{
        return x-1;
    }

}
