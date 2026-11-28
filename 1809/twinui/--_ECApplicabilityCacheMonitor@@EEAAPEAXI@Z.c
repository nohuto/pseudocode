/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x18010CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18010CC2C (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  wil::details::event_watcher_state *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  if ( *((_QWORD *)this + 3) )
    UnregisterScaleChangeEvent();
  v4 = (wil::details::event_watcher_state *)*((_QWORD *)this + 2);
  if ( v4 )
    wil::details::event_watcher_state::`scalar deleting destructor'(v4, a2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
