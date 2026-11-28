/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F270
 * Callers:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(_QWORD **p, unsigned int *pData)
{
  if ( *((_DWORD *)p + 9) )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*p[2] + 232LL))(p[2], pData[2]);
  return 1LL;
}
