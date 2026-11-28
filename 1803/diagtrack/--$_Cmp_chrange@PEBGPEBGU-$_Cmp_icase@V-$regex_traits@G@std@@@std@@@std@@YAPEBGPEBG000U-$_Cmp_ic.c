/*
 * XREFs of ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@@Z @ 0x18012D7E8
 * Callers:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012D890 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  unsigned __int16 *v8; // r14
  unsigned __int16 *v9; // rax
  unsigned __int16 v11; // si
  __int16 v12; // di

  v8 = a1;
  v9 = a1;
  if ( a1 == a2 )
  {
LABEL_6:
    if ( a3 != a4 )
      return v9;
    return v8;
  }
  else
  {
    while ( 1 )
    {
      if ( a3 == a4 )
      {
LABEL_5:
        v9 = a1;
        goto LABEL_6;
      }
      v11 = *a3;
      v12 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a5 + 8), *v8++);
      ++a3;
      if ( v12 != (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a5 + 8), v11) )
        return a1;
      if ( v8 == a2 )
        goto LABEL_5;
    }
  }
}
