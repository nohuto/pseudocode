/*
 * XREFs of ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180160938
 * Callers:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x180161164 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180166E58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

char __fastcall std::_Same<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  char v5; // r15
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // di
  unsigned __int16 v11; // bx
  __int64 v12; // rax
  __int16 v13; // bx
  __int64 v14; // rax

  v5 = 0;
  v9 = a1;
  if ( a1 != a2 )
  {
    do
    {
      if ( a3 == a4 )
        break;
      v10 = *a3;
      v11 = *v9;
      v12 = std::_Regex_traits<unsigned short>::_Getctype(a5);
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, v11);
      v14 = std::_Regex_traits<unsigned short>::_Getctype(a5);
      ++v9;
      ++a3;
      if ( v13 != (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL))(v14, v10) )
        return 0;
    }
    while ( v9 != a2 );
    if ( v9 != a2 )
      return v5;
  }
  if ( a3 == a4 )
    return 1;
  return v5;
}
