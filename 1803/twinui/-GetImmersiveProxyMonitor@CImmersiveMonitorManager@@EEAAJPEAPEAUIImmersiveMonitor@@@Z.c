/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180028B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx

  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))*((_QWORD *)this + 37);
  if ( v2 && (v3 = *v2) != 0LL )
    return (**v3)(v3, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a2);
  else
    return 2147943568LL;
}
