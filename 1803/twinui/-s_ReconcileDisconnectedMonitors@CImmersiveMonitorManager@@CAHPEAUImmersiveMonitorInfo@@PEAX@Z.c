/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F150
 * Callers:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 * Callees:
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180028914 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(_BYTE *p, CImmersiveMonitorManager *pData)
{
  if ( !p[32] && p[33] )
  {
    p[33] = 0;
    *(_QWORD *)p = 0LL;
    *((_DWORD *)p + 9) |= 2u;
    *((_DWORD *)p + 10) |= 0x20u;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)p + 2) + 256LL))(*((_QWORD *)p + 2));
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pData, (struct ImmersiveMonitorInfo *)p);
  return 1LL;
}
