/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026B1F0
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::AsimovEventBuffer___Microsoft::Diagnostics::AsimovEventBuffer___std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::dtor$0 @ 0x1802CA357 (_std--_Uninitialized_move_Microsoft--Diagnostics--AsimovEventBuffer___Microsoft--Diagnostics--As.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(*a1, a1[1]);
}
