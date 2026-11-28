/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180268F40
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::ReadResult___Microsoft::Diagnostics::ReadResult___std::allocator_Microsoft::Diagnostics::ReadResult____::_1_::dtor$0 @ 0x1802CA1CE (_std--_Uninitialized_move_Microsoft--Diagnostics--ReadResult___Microsoft--Diagnostics--ReadResul.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::ReadResult *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::ReadResult *>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
    *(char ***)a1,
    *(Microsoft::Diagnostics::ReadResult **)(a1 + 8));
}
