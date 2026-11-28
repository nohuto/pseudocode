/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$1 @ 0x1802E4A2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 6);
}
