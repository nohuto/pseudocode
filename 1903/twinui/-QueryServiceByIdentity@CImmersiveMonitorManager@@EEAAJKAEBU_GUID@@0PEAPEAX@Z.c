/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1802D8DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801E9E44 (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802D9D8C (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        unsigned int identity,
        const _GUID *guidService,
        const _GUID *riid,
        IUnknown *ppvService)
{
  void **v5; // rsi
  HRESULT ImmersiveMonitor; // ebx
  const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *Ptr; // rdx
  unsigned int pFindData; // [rsp+58h] [rbp+10h] BYREF

  pFindData = identity;
  v5 = (void **)&ppvService->__vftable;
  ppvService->__vftable = 0LL;
  AcquireSRWLockExclusive(&g_MMLock);
  ppvService = 0LL;
  if ( LOBYTE(this->_spFilter.ptr_) )
  {
    ImmersiveMonitor = 0;
    if ( pFindData )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppvService);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (CImmersiveMonitorManager *)((char *)this - 96),
                           FMH_BYIDENTITY,
                           &pFindData,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           (void **)&ppvService);
    }
    else
    {
      Ptr = (const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *)this->_displayChangeListeners._lock.Ptr;
      if ( Ptr )
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
          (Microsoft::WRL::ComPtr<IUnknown> *)&ppvService,
          Ptr);
    }
  }
  else
  {
    ImmersiveMonitor = -2147019873;
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(ppvService, guidService, riid, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppvService);
  return (unsigned int)ImmersiveMonitor;
}
