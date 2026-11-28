/*
 * XREFs of ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BDE98
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BDCE4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft.c)
 * Callees:
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F2E38 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BE11C (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 *     ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1803BFD84 (-GetStateCache@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVStateCache@@P6AXPEA.c)
 *     ?close_reset@?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@SAXPEAVStateCache@@@Z @ 0x1803C1530 (-close_reset@-$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1-VerbRelease@@YAX0@ZU-$integral_con.c)
 */

CAvailabilityVerbBase *__fastcall CAvailabilityVerbBase::CAvailabilityVerbBase(CAvailabilityVerbBase *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdi
  CAvailabilityVerbBase *StateCache; // rax
  CAvailabilityVerbBase *v5; // rbx
  __int64 v6; // rbp
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-18h] BYREF

  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CAvailabilityVerbBase *)((char *)this + 16));
  *((_BYTE *)this + 152) = 1;
  *v2 = &CAvailabilityVerbBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)this = &CAvailabilityVerbBase::`vftable';
  *((_QWORD *)this + 3) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 4) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  v3 = (_QWORD *)((char *)this + 160);
  *((_QWORD *)this + 5) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 20) = 0LL;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (CAvailabilityVerbBase *)((char *)this + 168),
    (__int64)"MakeAvailableOffline");
  *((_QWORD *)this + 21) = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  *((_QWORD *)this + 60) = 0LL;
  StateCache = (CAvailabilityVerbBase *)GetStateCache(&v10);
  v5 = StateCache;
  if ( (CAvailabilityVerbBase *)((char *)this + 160) != StateCache )
  {
    v6 = *(_QWORD *)StateCache;
    if ( *v3 )
      wil::details::resource_policy<StateCache *,void (*)(StateCache *),&void VerbRelease(StateCache *),wistd::integral_constant<unsigned __int64,0>,StateCache *,StateCache *,0,std::nullptr_t>::close_reset();
    *v3 = v6;
    *(_QWORD *)v5 = 0LL;
  }
  v7 = v10;
  if ( v10 )
  {
    AcquireSRWLockExclusive(v10 + 4);
    if ( LODWORD(v7->Ptr)-- == 1 )
      v7[1].Ptr = 0LL;
    if ( v7 != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(v7 + 4);
  }
  return this;
}
