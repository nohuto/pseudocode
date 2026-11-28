/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800DC848
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800DAF9C (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DCE14 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DAE2C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int16 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  wchar_t *v4; // rsi
  int v6; // ebp
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int16 *v9; // r12
  wchar_t *v10; // r13
  wchar_t v11; // di
  unsigned __int16 v12; // bx
  __int64 v13; // rax
  __int16 v14; // bx
  __int64 v15; // rax
  __int16 result; // ax
  __int64 v17; // [rsp+60h] [rbp+8h]
  unsigned __int16 *v18; // [rsp+68h] [rbp+10h]
  char v19; // [rsp+78h] [rbp+20h]

  v19 = a4;
  v18 = a2;
  v17 = a1;
  v4 = std::_Regex_traits<unsigned short>::_Names;
  v6 = 0;
  if ( std::_Regex_traits<unsigned short>::_Names )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = a2;
      v10 = &v4[*((unsigned int *)&std::_Regex_traits<unsigned short>::_Names + 2 * v8 + 2)];
      if ( a2 == a3 )
        goto LABEL_8;
      do
      {
        if ( v4 == v10 )
          break;
        v11 = *v4;
        v12 = *v9;
        v13 = std::_Regex_traits<unsigned short>::_Getctype(a1);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, v12);
        v15 = std::_Regex_traits<unsigned short>::_Getctype(v17);
        ++v9;
        ++v4;
        if ( v14 != (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 64LL))(v15, v11) )
          goto LABEL_16;
        a1 = v17;
      }
      while ( v9 != a3 );
      if ( v9 == a3 )
      {
LABEL_8:
        if ( v4 == v10 )
          break;
      }
LABEL_16:
      ++v7;
      ++v6;
      v8 = 2 * v7;
      v4 = (&std::_Regex_traits<unsigned short>::_Names)[2 * v7];
      if ( !v4 )
        break;
      a2 = v18;
      a1 = v17;
    }
    a4 = v19;
  }
  result = 0;
  if ( (&std::_Regex_traits<unsigned short>::_Names)[2 * v6] )
    result = *((_WORD *)&std::_Regex_traits<unsigned short>::_Names + 8 * v6 + 6);
  if ( a4 )
  {
    if ( (result & 3) != 0 )
      return result | 3;
  }
  return result;
}
