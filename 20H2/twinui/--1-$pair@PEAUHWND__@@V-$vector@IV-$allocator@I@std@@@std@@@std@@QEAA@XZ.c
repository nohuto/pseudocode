/*
 * XREFs of ??1?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ @ 0x18025A200
 * Callers:
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$1 @ 0x18025B674 (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--les_ea_18025B674.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,std::vector<unsigned int>>::~pair<HWND__ *,std::vector<unsigned int>>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1 + 8);
}
