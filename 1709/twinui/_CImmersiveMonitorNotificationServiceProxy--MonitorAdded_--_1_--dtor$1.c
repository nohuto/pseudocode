/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$1 @ 0x1802E4B0F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 5);
}
