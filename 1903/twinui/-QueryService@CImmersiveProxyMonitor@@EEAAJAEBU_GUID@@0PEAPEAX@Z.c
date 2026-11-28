/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800738A0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171B0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  int v8; // ebx
  __int64 v9; // rax
  int Service; // ebx
  __int64 v11; // rax
  __int64 v12; // r13
  IImmersiveMonitorInternal *ptr; // rcx
  IUnknown *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spHostMonitor; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(
                (AgileProfferServiceImpl *)&this[-1]._rgdwConnectedObjectsCookies._celemCapacity,
                guidService,
                riid,
                ppvObj);
    if ( Service >= 0 )
      return (unsigned int)Service;
    spHostMonitor.ptr_ = 0LL;
    AcquireSRWLockShared(&g_MMLock);
    v11 = *(_QWORD *)&this->gap10;
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *))(v12 + 16))(
                    *(_QWORD *)(v12 + 16),
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &spHostMonitor);
    }
    ReleaseSRWLockShared(&g_MMLock);
    ptr = spHostMonitor.ptr_;
    if ( spHostMonitor.ptr_ )
    {
      Service = spHostMonitor.ptr_->QueryConnectedObjects(spHostMonitor.ptr_, guidService, riid, ppvObj);
      ptr = spHostMonitor.ptr_;
    }
    if ( Service < 0 )
    {
      punk[0] = 0LL;
      (*(void (__fastcall **)(unsigned __int64 *, GUID *, IUnknown **))(this[-1]._connectedObjects._rgspCallbacks._celem
                                                                      + 32))(
        &this[-1]._connectedObjects._rgspCallbacks._celem,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
      Service = IUnknown_QueryService(punk[0], guidService, riid, ppvObj);
      v14 = punk[0];
      if ( punk[0] )
      {
        punk[0] = 0LL;
        v14->Release(v14);
      }
      ptr = spHostMonitor.ptr_;
    }
  }
  else
  {
    AcquireSRWLockShared(&g_MMLock);
    spHostMonitor.ptr_ = 0LL;
    v15 = *(_QWORD *)&this->gap10;
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 8);
      if ( v16 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *))(v16 + 16))(
               *(_QWORD *)(v16 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &spHostMonitor);
    }
    ReleaseSRWLockShared(&g_MMLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(spHostMonitor.ptr_, guidService, riid, ppvObj), Service < 0) )
      Service = (**(__int64 (__fastcall ***)(unsigned int *, const _GUID *, void **))&this[-1]._dwTaskPoolContext)(
                  &this[-1]._dwTaskPoolContext,
                  riid,
                  ppvObj);
    ptr = spHostMonitor.ptr_;
  }
  if ( ptr )
  {
    spHostMonitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)Service;
}
