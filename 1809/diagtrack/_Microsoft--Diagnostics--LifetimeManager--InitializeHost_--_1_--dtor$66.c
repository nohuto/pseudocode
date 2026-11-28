/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$66 @ 0x180090AC3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor_66(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[205], a2, a3);
}
