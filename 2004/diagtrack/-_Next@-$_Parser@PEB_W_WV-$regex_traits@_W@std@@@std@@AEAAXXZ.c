/*
 * XREFs of ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180103508
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180102448 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180102574 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180102674 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801027F8 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180102D64 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180102EB0 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801031D4 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18010354C (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x18010377C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180103E30 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x1801044D0 (-_Expect@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_c.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1801344E0 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18021084C (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180210AA0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x180103DDC (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(unsigned __int16 **a1)
{
  unsigned __int16 **v1; // r9
  unsigned __int16 *v2; // r11
  __int64 v4; // r10

  v1 = a1;
  if ( *a1 != a1[2] )
  {
    v2 = *a1;
    if ( **a1 == 92 && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
      v2 = (unsigned __int16 *)(v4 + 2);
    *v1 = v2 + 1;
  }
  return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v1);
}
