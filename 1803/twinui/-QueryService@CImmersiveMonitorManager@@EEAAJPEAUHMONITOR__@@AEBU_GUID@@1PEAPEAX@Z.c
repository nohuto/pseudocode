/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180028950
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800093E4 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // r14
  char v10; // al
  int v11; // edi
  IUnknown *v12; // rcx
  HRESULT Service; // ebx
  struct _DPA *v14; // rcx
  void ***v15; // rax
  void **v16; // rbx
  volatile int *v17; // rdx
  IUnknown *v18; // r10
  void (*Release)(void); // rax
  __int64 v20; // r10
  __int64 pData; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+28h] [rbp-40h]
  HMONITOR v24; // [rsp+30h] [rbp-38h]

  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v10 = *((_BYTE *)this + 272);
  v11 = 0;
  v12 = 0LL;
  if ( !v10 )
    v11 = -2147019873;
  ppvOut = 0LL;
  Service = v11;
  if ( v10 )
  {
    if ( a2 )
    {
      v14 = (struct _DPA *)*((_QWORD *)this + 17);
      ppvOut = 0LL;
      pData = 0LL;
      v23 = 0;
      v24 = a2;
      DPA_EnumCallback(v14, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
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
      v15 = (void ***)*((_QWORD *)this + 37);
      if ( v15 )
      {
        v16 = *v15;
        if ( *v15 )
        {
          (*((void (__fastcall **)(void **))*v16 + 1))(*v15);
          v12 = ppvOut;
        }
        ppvOut = (IUnknown *)v16;
        Service = v11;
        if ( v12 )
          ((void (__fastcall *)(IUnknown *))v12->Release)(v12);
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(ppvOut, a3, a4, v5);
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    Release = (void (*)(void))v18->Release;
    if ( (char *)Release != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
    {
LABEL_20:
      Release();
      return (unsigned int)Service;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details *)((char *)&v18[17].__vftable + 4),
            v17) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v20 + 80) + 40LL))(v20 + 80, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        Release = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        goto LABEL_20;
      }
    }
  }
  return (unsigned int)Service;
}
