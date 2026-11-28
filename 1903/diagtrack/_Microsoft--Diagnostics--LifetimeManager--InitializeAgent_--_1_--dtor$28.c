/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$28 @ 0x180078619
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor_28(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[39].Data4, a2, a3);
}
