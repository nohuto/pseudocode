/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076790
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171B0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMonitor::QueryService(
        CImmersiveMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v8; // rax
  __int64 result; // rax
  HRESULT Service; // r15d
  char *p_celem; // r12
  bool v12; // bl
  IImmersiveMonitorInternal *ptr; // rcx
  IImmersiveMonitorInternal *v14; // rcx
  IImmersiveMonitor *v15; // rcx
  IImmersiveMonitorInternal *v16; // rcx
  IImmersiveMonitorManager *v17; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxy; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonMan; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spProxyInternal; // [rsp+98h] [rbp+48h] BYREF

  v20 = -2LL;
  *ppvObj = 0LL;
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v8 )
    return (**(__int64 (__fastcall ***)(unsigned int *, const _GUID *, void **))&this[-1]._dwTaskPoolContext)(
             &this[-1]._dwTaskPoolContext,
             riid,
             ppvObj);
  result = AgileProfferServiceImpl::QueryService(
             (AgileProfferServiceImpl *)&this[-1]._rgdwConnectedObjectsCookies._celemCapacity,
             guidService,
             riid,
             ppvObj);
  Service = result;
  if ( (int)result < 0 )
  {
    spMonMan.ptr_ = 0LL;
    p_celem = (char *)&this[-1]._connectedObjects._rgspCallbacks._celem;
    spProxyInternal.ptr_ = 0LL;
    (*(void (__fastcall **)(char *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *))(*(_QWORD *)p_celem
                                                                                                + 32LL))(
      p_celem,
      &GUID_00000000_0000_0000_c000_000000000046,
      &spProxyInternal);
    v12 = spProxyInternal.ptr_->QueryInterface(
            spProxyInternal.ptr_,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&spMonMan) >= 0;
    ptr = spProxyInternal.ptr_;
    if ( spProxyInternal.ptr_ )
    {
      spProxyInternal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v12 )
    {
      spProxy.ptr_ = 0LL;
      Service = spMonMan.ptr_->GetImmersiveProxyMonitor(spMonMan.ptr_, (IImmersiveMonitor **)&spProxy);
      if ( Service >= 0 )
      {
        spProxyInternal.ptr_ = 0LL;
        Service = spProxy.ptr_->QueryInterface(
                    spProxy.ptr_,
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    (void **)&spProxyInternal);
        if ( Service >= 0 )
          Service = spProxyInternal.ptr_->QueryConnectedObjects(spProxyInternal.ptr_, guidService, riid, ppvObj);
        v14 = spProxyInternal.ptr_;
        if ( spProxyInternal.ptr_ )
        {
          spProxyInternal.ptr_ = 0LL;
          v14->Release(v14);
        }
      }
      v15 = spProxy.ptr_;
      if ( spProxy.ptr_ )
      {
        spProxy.ptr_ = 0LL;
        v15->Release(v15);
      }
    }
    if ( Service < 0 )
    {
      spProxyInternal.ptr_ = 0LL;
      (*(void (__fastcall **)(char *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *))(*(_QWORD *)p_celem
                                                                                                  + 32LL))(
        p_celem,
        &GUID_00000000_0000_0000_c000_000000000046,
        &spProxyInternal);
      Service = IUnknown_QueryService(spProxyInternal.ptr_, guidService, riid, ppvObj);
      v16 = spProxyInternal.ptr_;
      if ( spProxyInternal.ptr_ )
      {
        spProxyInternal.ptr_ = 0LL;
        v16->Release(v16);
      }
    }
    v17 = spMonMan.ptr_;
    if ( spMonMan.ptr_ )
    {
      spMonMan.ptr_ = 0LL;
      v17->Release(v17);
    }
    return (unsigned int)Service;
  }
  return result;
}
