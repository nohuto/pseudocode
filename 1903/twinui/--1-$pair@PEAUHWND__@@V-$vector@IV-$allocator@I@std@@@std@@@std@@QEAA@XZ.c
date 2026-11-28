/*
 * XREFs of ??1?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ @ 0x18028EA74
 * Callers:
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$1 @ 0x18028F9DB (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--les_ea_18028F9DB.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,std::vector<unsigned int>>::~pair<HWND__ *,std::vector<unsigned int>>(
        std::pair<HWND__ *,std::vector<unsigned int> > *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->second);
}
