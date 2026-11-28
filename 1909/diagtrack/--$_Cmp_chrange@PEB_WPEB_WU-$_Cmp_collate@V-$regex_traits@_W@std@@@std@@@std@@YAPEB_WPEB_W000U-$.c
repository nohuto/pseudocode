/*
 * XREFs of ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x18017A2A4
 * Callers:
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18017A3F4 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 * Callees:
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180189A9C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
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
      v13 = std::_Regex_traits<wchar_t>::translate(a5, *v8++);
      ++a3;
      if ( v13 != (unsigned __int16)std::_Regex_traits<wchar_t>::translate(a5, v12) )
        return a1;
      if ( v8 == a2 )
        goto LABEL_5;
    }
  }
  if ( !v11 )
    return a1;
  return v8;
}
