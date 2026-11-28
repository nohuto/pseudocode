/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180025BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx

  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))*((_QWORD *)this + 38);
  result = 2147943568LL;
  if ( v2 )
  {
    v4 = *v2;
    if ( v4 )
      return (**v4)(v4, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a2);
  }
  return result;
}
