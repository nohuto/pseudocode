/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$99 @ 0x18009175F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor_99(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[46].Data4, a2, a3);
}
