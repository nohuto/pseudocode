/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x18024FC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800296E8 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x180095984 (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // r14
  char v9; // dl
  signed int ImmersiveMonitor; // ebx
  __int64 *v11; // rdx
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v9 = *((_BYTE *)this + 272);
  ppvOut = 0LL;
  ImmersiveMonitor = v9 == 0 ? 0x8007139F : 0;
  if ( v9 )
  {
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (__int64)this - 96,
                           1,
                           (__int64)&v13,
                           (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                           &ppvOut);
    }
    else
    {
      v11 = (__int64 *)*((_QWORD *)this + 37);
      if ( v11 )
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v11);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
