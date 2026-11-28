/*
 * XREFs of _std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch$1 @ 0x1801042EA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1801053C8 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    boost::shared_ptr<char>::~shared_ptr<char>(i);
  throw;
}
