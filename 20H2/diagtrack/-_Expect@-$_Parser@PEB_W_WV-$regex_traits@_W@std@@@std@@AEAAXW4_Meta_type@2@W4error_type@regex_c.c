/*
 * XREFs of ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x180016A80
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180015784 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180210AE0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Expect(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( *(_DWORD *)(a1 + 124) != a2 )
  {
    std::_Xregex_error(a3);
    __debugbreak();
    JUMPOUT(0x180016AA2LL);
  }
  return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
}
