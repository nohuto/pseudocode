/*
 * XREFs of _std::vector_tagRECT_std::allocator_tagRECT___::vector_tagRECT_std::allocator_tagRECT____::_1_::catch$0 @ 0x180256BC9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_tagRECT_std::allocator_tagRECT___::vector_tagRECT_std::allocator_tagRECT____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<HWND__ *>::_Tidy(*(_QWORD *)(a2 + 80));
  throw;
}
