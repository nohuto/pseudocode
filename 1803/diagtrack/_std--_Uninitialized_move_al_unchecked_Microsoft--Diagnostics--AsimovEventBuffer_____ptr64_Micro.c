/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::dtor$1 @ 0x180045FF6
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    *(const struct _GUID **)(a2 + 96),
    a3);
}
