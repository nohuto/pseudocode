/*
 * XREFs of ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x180359E04
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180359C58 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft.c)
 * Callees:
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180292830 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x18035A060 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 *     ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18035B6CC (-GetStateCache@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVStateCache@@P6AXPEA.c)
 *     ?close_reset@?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@SAXPEAVStateCache@@@Z @ 0x18035CCB8 (-close_reset@-$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1-VerbRelease@@YAX0@ZU-$integral_con.c)
 */

CAvailabilityVerbBase *__fastcall CAvailabilityVerbBase::CAvailabilityVerbBase(CAvailabilityVerbBase *this)
{
  _QWORD *v2; // rdi
  CAvailabilityVerbBase *StateCache; // rax
  CAvailabilityVerbBase *v4; // rbx
  __int64 v5; // rbp
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CSyncRootCommandStateBase::`vftable';
  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CAvailabilityVerbBase *)((char *)this + 16));
  *((_BYTE *)this + 152) = 1;
  *((_QWORD *)this + 2) = &CAvailabilityVerbBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)this = &CAvailabilityVerbBase::`vftable';
  *((_QWORD *)this + 3) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 4) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  v2 = (_QWORD *)((char *)this + 160);
  *((_QWORD *)this + 5) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 20) = 0LL;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (CAvailabilityVerbBase *)((char *)this + 168),
    (__int64)"MakeAvailableOffline");
  *((_QWORD *)this + 21) = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  *((_QWORD *)this + 60) = 0LL;
  StateCache = (CAvailabilityVerbBase *)GetStateCache(&v9);
  v4 = StateCache;
  if ( (CAvailabilityVerbBase *)((char *)this + 160) != StateCache )
  {
    v5 = *(_QWORD *)StateCache;
    if ( *v2 )
      wil::details::resource_policy<StateCache *,void (*)(StateCache *),&void VerbRelease(StateCache *),wistd::integral_constant<unsigned __int64,0>,StateCache *,0,std::nullptr_t>::close_reset();
    *v2 = v5;
    *(_QWORD *)v4 = 0LL;
  }
  v6 = v9;
  if ( v9 )
  {
    AcquireSRWLockExclusive(v9 + 4);
    if ( LODWORD(v6->Ptr)-- == 1 )
      v6[1].Ptr = 0LL;
    if ( v6 != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(v6 + 4);
  }
  return this;
}
