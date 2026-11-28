/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800593D8
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&___ptr64_unsigned_long_&___ptr64_Microsoft::Diagnostics::StorageBufferType_&___ptr64__::_1_::dtor$20 @ 0x1800566AC (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Diagnostics--As.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&___ptr64_unsigned_long_&___ptr64_Microsoft::Diagnostics::StorageBufferType_&___ptr64__::_1_::dtor$24 @ 0x1800566B8 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_1800566B8.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&___ptr64_unsigned_long_&___ptr64_Microsoft::Diagnostics::StorageBufferType_&___ptr64__::_1_::dtor$28 @ 0x1800566C4 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Di_ea_1800566C4.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C7AC (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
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
