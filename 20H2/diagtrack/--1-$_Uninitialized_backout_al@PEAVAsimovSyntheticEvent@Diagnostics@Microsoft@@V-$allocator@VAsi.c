/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016A1FC
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::AsimovSyntheticEvent___Microsoft::Diagnostics::AsimovSyntheticEvent___std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::dtor$0 @ 0x1802B8B5F (_std--_Uninitialized_move_Microsoft--Diagnostics--AsimovSyntheticEvent___Microsoft--Diagnostics-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovSyntheticEvent *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovSyntheticEvent *>(
        __int64 (__fastcall ****a1)(_QWORD, _QWORD))
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(*a1, a1[1]);
}
