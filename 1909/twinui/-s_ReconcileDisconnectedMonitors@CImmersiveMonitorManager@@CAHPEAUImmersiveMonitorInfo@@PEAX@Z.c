/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180061E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180061E4C (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(_BYTE *p, CImmersiveMonitorManager *pData)
{
  if ( !p[32] && p[33] )
  {
    p[33] = 0;
    *(_QWORD *)p = 0LL;
    *((_DWORD *)p + 9) |= 2u;
    *((_DWORD *)p + 10) |= 0x20u;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)p + 2) + 272LL))(*((_QWORD *)p + 2));
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pData, (struct ImmersiveMonitorInfo *)p);
  return 1LL;
}
