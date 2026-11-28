/*
 * XREFs of ?_Destroy@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUReadResult@Diagnostics@Microsoft@@0@Z @ 0x180232BB4
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::catch$31 @ 0x18022FDFF (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnosti_ea_18022FDFF.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::ReadResult *a2,
        Microsoft::Diagnostics::ReadResult *a3)
{
  Microsoft::Diagnostics::ReadResult *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult(v4);
      v4 = (Microsoft::Diagnostics::ReadResult *)((char *)v4 + 136);
    }
    while ( v4 != a3 );
  }
}
