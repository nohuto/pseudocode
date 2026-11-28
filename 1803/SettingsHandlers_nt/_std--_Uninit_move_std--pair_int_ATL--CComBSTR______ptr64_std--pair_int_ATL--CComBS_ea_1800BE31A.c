/*
 * XREFs of _std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch$3 @ 0x1800BE31A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x1800BE640 (--1-$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 16LL )
    std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(i);
  throw;
}
