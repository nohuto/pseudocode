/*
 * XREFs of ?_Destroy@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0@Z @ 0x18004FB5C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&___ptr64_unsigned_long_&___ptr64_Microsoft::Diagnostics::StorageBufferType_&___ptr64__::_1_::catch$31 @ 0x1800566D0 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_1800566D0.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C7AC (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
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
