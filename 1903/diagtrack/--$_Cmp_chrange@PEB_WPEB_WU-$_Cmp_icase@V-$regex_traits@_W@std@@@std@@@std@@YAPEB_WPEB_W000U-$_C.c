/*
 * XREFs of ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x18017A748
 * Callers:
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18017A7F4 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_icase<std::regex_traits<wchar_t>>>(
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
      v11 = *v8;
      v12 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a5 + 8), *a3);
      ++v8;
      ++a3;
      if ( (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(a5 + 8), v11) != v12 )
        return a1;
      if ( v8 == a2 )
        goto LABEL_5;
    }
  }
}
