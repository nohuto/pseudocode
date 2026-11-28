/*
 * XREFs of _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$8 @ 0x1800CC020
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 160),
    (const struct _GUID *)(*(_QWORD *)(a2 + 144) + 16LL),
    a3);
}
