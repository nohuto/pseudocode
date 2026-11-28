/*
 * XREFs of ?_Destroy@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUReadResult@Diagnostics@Microsoft@@0@Z @ 0x18004FB20
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::catch$31 @ 0x18004B717 (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnosti_ea_18004B717.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C898 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult(v4);
      v4 += 17;
    }
    while ( v4 != a3 );
  }
}
