/*
 * XREFs of _std::_Default_allocator_traits_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::construct_Microsoft::Diagnostics::AsimovSyntheticEvent_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor$0 @ 0x180040AF3
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::_Default_allocator_traits_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::construct_Microsoft::Diagnostics::AsimovSyntheticEvent_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    *(const struct _GUID **)(a2 + 72),
    a3);
}
