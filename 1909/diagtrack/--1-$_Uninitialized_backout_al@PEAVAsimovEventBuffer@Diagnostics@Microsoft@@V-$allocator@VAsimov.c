/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180236748
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::dtor$20 @ 0x180234FCB (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Diagnostics--As.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::dtor$24 @ 0x180234FD7 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_180234FD7.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::dtor$28 @ 0x180234FE3 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_180234FE3.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180230508 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>(
        Microsoft::Diagnostics::AsimovEventBuffer **a1)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v1; // rdi
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 160) )
    Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(i);
}
