/*
 * XREFs of ?_Destroy@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0@Z @ 0x180232BF0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::catch$31 @ 0x180234FEF (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_180234FEF.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180230508 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::AsimovEventBuffer *a2,
        Microsoft::Diagnostics::AsimovEventBuffer *a3)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v4);
      v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v4 + 160);
    }
    while ( v4 != a3 );
  }
}
