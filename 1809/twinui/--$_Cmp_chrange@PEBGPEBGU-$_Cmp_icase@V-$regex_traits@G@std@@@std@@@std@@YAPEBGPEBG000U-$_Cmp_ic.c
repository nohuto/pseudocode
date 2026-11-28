/*
 * XREFs of ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x1803F8374
 * Callers:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x1803F8448 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1803FF1D4 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 *v9; // rsi
  unsigned __int16 v11; // di
  unsigned __int16 v12; // bx
  __int64 v13; // rax
  __int16 v14; // bx
  __int64 v15; // rax

  v9 = a1;
  if ( a1 == a2 )
  {
LABEL_5:
    if ( a3 != a4 && (!a6 || v9 != a2) )
      return a1;
  }
  else
  {
    while ( a3 != a4 )
    {
      v11 = *a3;
      v12 = *v9;
      v13 = std::_Regex_traits<unsigned short>::_Getctype(a5);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, v12);
      v15 = std::_Regex_traits<unsigned short>::_Getctype(a5);
      ++v9;
      ++a3;
      if ( v14 != (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 64LL))(v15, v11) )
        return a1;
      if ( v9 == a2 )
        goto LABEL_5;
    }
  }
  return v9;
}
