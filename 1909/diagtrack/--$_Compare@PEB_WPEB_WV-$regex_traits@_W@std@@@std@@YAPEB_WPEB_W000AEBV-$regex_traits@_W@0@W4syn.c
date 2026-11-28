/*
 * XREFs of ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18017A3F4
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187B30 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18018821C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x18017A2A4 (--$_Cmp_chrange@PEB_WPEB_WU-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U-$.c)
 *     ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x18017A348 (--$_Cmp_chrange@PEB_WPEB_WU-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U-$_C.c)
 */

unsigned __int16 *__fastcall std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int16 a6)
{
  unsigned __int16 *v7; // r10
  unsigned __int16 *v9; // rdx
  __int16 v10; // cx
  unsigned __int16 v11; // ax

  v7 = a1;
  if ( (a6 & 0x100) != 0 )
    return std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_icase<std::regex_traits<wchar_t>>>(
             a1,
             a2,
             a3,
             a4,
             a5);
  if ( (a6 & 0x800) == 0 )
  {
    v9 = a1;
    if ( a1 == a2 )
    {
LABEL_10:
      if ( a3 != a4 )
        return v7;
    }
    else
    {
      while ( a3 != a4 )
      {
        v10 = *v9++;
        v11 = *a3++;
        if ( v10 != v11 )
          return v7;
        if ( v9 == a2 )
          goto LABEL_10;
      }
    }
    return v9;
  }
  return std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
