/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180029070
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        struct _DPA **this,
        HWND a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // rsi
  HMONITOR v9; // rbp
  __int64 (__fastcall *v10)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  char v11; // al
  HRESULT Service; // ebx
  struct _DPA *v13; // rcx
  volatile int *v14; // rdx
  IUnknown *v15; // r10
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  __int64 v17; // r10
  __int64 pData; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+38h] [rbp-30h]
  HMONITOR v21; // [rsp+40h] [rbp-28h]

  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
  v9 = MonitorFromWindow(a2, 0);
  if ( !v9 )
    return 2147943568LL;
  v10 = (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*this + 9);
  if ( v10 != CImmersiveMonitorManager::QueryService )
    return v10((CImmersiveMonitorManager *)this, v9, a3, a4, (IUnknown *)v5);
  *v5 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v11 = *((_BYTE *)this + 272);
  ppvOut = 0LL;
  if ( v11 )
  {
    v13 = this[17];
    ppvOut = 0LL;
    pData = 0LL;
    v20 = 0;
    v21 = v9;
    DPA_EnumCallback(v13, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
                  *(_QWORD *)(pData + 16),
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &ppvOut);
    else
      Service = -2147023728;
  }
  else
  {
    Service = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(ppvOut, a3, a4, v5);
  v15 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    Release = v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)((char *)&v15[17].__vftable + 4),
              v14) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 80) + 40LL))(v17 + 80, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          return (unsigned int)Service;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(IUnknown *))Release)(v15);
    }
  }
  return (unsigned int)Service;
}
