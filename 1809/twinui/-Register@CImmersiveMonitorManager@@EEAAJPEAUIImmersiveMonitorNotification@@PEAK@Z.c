/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18002DC60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002DCA0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::Register(
        CImmersiveMonitorManager *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  result = CGITRegistrationList::Register((CImmersiveMonitorManager *)((char *)this + 208), a2, &v5);
  if ( (int)result >= 0 )
    *a3 = v5;
  return result;
}
