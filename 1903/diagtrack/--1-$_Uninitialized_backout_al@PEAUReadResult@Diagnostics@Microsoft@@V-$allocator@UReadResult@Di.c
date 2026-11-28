/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B48C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::dtor$20 @ 0x18022AF1B (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnostics--ReadResul.c)
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::dtor$24 @ 0x18022AF27 (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnosti_ea_18022AF27.c)
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::dtor$28 @ 0x18022AF33 (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnosti_ea_18022AF33.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EFB8 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::ReadResult *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::ReadResult *>(
        Microsoft::Diagnostics::ReadResult **a1)
{
  Microsoft::Diagnostics::ReadResult *v1; // rdi
  Microsoft::Diagnostics::ReadResult *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::ReadResult *)((char *)i + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(i);
}
