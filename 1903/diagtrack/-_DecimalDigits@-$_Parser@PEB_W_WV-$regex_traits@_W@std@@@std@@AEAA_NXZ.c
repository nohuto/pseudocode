/*
 * XREFs of ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180186B20
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180185DF4 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18018688C (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188494 (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x180187020 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(__int64 a1)
{
  return (unsigned int)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
                         a1,
                         10LL,
                         0x7FFFFFFFLL) != 0x7FFFFFFF;
}
