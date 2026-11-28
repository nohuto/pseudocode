/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180267ED0
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::AsimovEventBuffer___Microsoft::Diagnostics::AsimovEventBuffer___std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::dtor$0 @ 0x1802C73C7 (_std--_Uninitialized_move_Microsoft--Diagnostics--AsimovEventBuffer___Microsoft--Diagnostics--As.c)
 * Callees:
 *     <none>
 */

DeflateStream **__fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovEventBuffer *>(
        DeflateStream ***a1)
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(*a1, a1[1]);
}
