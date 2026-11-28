/*
 * XREFs of ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1803F9C74
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$1 @ 0x1803F9B4E (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_1803F9B4E.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::~_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 32);
}
