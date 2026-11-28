/*
 * XREFs of ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x180210ED4
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180015D2C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x18012FA40 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax

  result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(a1, 16, a2);
  if ( (_DWORD)result )
  {
    result = std::_Xregex_error(2LL);
    __debugbreak();
  }
  return result;
}
