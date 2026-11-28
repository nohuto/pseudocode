/*
 * XREFs of ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x1800166B4
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180015314 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180210AE0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??$equal@PEB_WPEB_WU?$_Cmp_icase@V?$_Regex_traits@_W@std@@@std@@@std@@YA_NQEB_W00U?$_Cmp_icase@V?$_Regex_traits@_W@std@@@0@@Z @ 0x180016780 (--$equal@PEB_WPEB_WU-$_Cmp_icase@V-$_Regex_traits@_W@std@@@std@@@std@@YA_NQEB_W00U-$_Cmp_icase@V.c)
 */

__int64 __fastcall std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  const wchar_t *v6; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int16 v12; // cx

  v6 = L"alnum";
  LODWORD(v9) = 0;
  if ( L"alnum" )
  {
    v10 = 0LL;
    v11 = (a3 - a2) >> 1;
    do
    {
      if ( v11 == LODWORD((&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[v10 + 2])
        && (unsigned __int8)std::equal<wchar_t const *,wchar_t const *,std::_Cmp_icase<std::_Regex_traits<wchar_t>>>(
                              a2,
                              a3,
                              v6,
                              a1) )
      {
        break;
      }
      v9 = (unsigned int)(v9 + 1);
      v10 = 3 * v9;
      v6 = (const wchar_t *)(&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * v9 + 1];
    }
    while ( v6 );
  }
  v12 = 0;
  if ( (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * (unsigned int)v9 + 1] )
    v12 = *((_WORD *)&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names
          + 12 * (unsigned int)v9
          + 10);
  if ( a4 && (v12 & 3) != 0 )
    v12 |= 3u;
  return v12;
}
