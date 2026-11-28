/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$0 @ 0x1802DA8A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
