/*
 * XREFs of ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012359C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801010A0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1801232D8 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1802085B8 (--$_Cmp_chrange@PEB_WPEB_WU-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U-$.c)
 */

__int64 __fastcall std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
        _WORD *a1,
        __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int16 a6)
{
  unsigned __int16 *v7; // r14
  _WORD *v9; // rsi
  unsigned __int16 *i; // r15
  __int64 v11; // rdx
  unsigned __int16 v12; // di
  __int16 v13; // bx
  __int16 *j; // rdx
  __int16 v16; // cx
  __int16 v17; // ax

  v7 = a3;
  v9 = a1;
  if ( (a6 & 0x100) != 0 )
  {
    for ( i = a1; i != (unsigned __int16 *)a2; ++i )
    {
      if ( v7 == a4 )
        return (__int64)i;
      v11 = *v7++;
      v12 = *i;
      v13 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a5 + 8), v11);
      if ( (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(a5 + 8), v12) != v13 )
        return (__int64)v9;
    }
    if ( v7 != a4 )
      return (__int64)v9;
    return (__int64)i;
  }
  else if ( (a6 & 0x800) != 0 )
  {
    return std::_Cmp_chrange<wchar_t const *,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
             (_DWORD)a1,
             (_DWORD)a2,
             (_DWORD)a3,
             (_DWORD)a4,
             a5);
  }
  else
  {
    for ( j = a1; j != a2; ++j )
    {
      if ( v7 == a4 )
        return (__int64)j;
      v16 = *v7++;
      v17 = *j;
      if ( v17 != v16 )
        return (__int64)v9;
    }
    if ( v7 != a4 )
      return (__int64)v9;
    return (__int64)j;
  }
}
