/*
 * XREFs of ??1?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@XZ @ 0x1803F9C28
 * Callers:
 *     _std::_Regex_match_unsigned_short_const_____ptr64_std::allocator_std::sub_match_unsigned_short_const_____ptr64____unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1803F8EE0 (_std--_Regex_match_unsigned_short_const_____ptr64_std--allocator_std--sub_match_unsigned_short_c.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::~_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
        __int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1 + 128);
  std::vector<HWND__ *>::_Tidy(a1 + 104);
  *(_QWORD *)(a1 + 96) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 72);
  std::vector<HWND__ *>::_Tidy(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 8);
}
