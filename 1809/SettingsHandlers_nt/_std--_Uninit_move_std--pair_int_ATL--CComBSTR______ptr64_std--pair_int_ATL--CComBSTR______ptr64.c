/*
 * XREFs of _std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch$1 @ 0x1800C87CE
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 *     ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x1800C8B30 (--1-$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(i);
  throw;
}
