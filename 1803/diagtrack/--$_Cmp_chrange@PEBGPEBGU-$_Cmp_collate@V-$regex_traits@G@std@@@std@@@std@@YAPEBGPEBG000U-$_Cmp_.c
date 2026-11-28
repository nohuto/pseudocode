/*
 * XREFs of ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@@Z @ 0x18012D74C
 * Callers:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012D890 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180138C8C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<unsigned short const *,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  unsigned __int16 *v8; // rsi
  bool v11; // zf
  unsigned __int16 v12; // di
  __int16 v13; // bx

  v8 = a1;
  if ( a1 == a2 )
  {
LABEL_5:
    v11 = a3 == a4;
  }
  else
  {
    while ( 1 )
    {
      v11 = a3 == a4;
      if ( a3 == a4 )
        break;
      v12 = *a3;
      v13 = std::_Regex_traits<unsigned short>::translate(a5, *v8++);
      ++a3;
      if ( v13 != (unsigned __int16)std::_Regex_traits<unsigned short>::translate(a5, v12) )
        return a1;
      if ( v8 == a2 )
        goto LABEL_5;
    }
  }
  if ( !v11 )
    return a1;
  return v8;
}
