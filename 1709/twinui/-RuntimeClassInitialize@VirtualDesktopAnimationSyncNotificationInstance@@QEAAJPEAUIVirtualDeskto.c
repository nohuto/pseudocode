/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18044B2AC
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x18044AC30 (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimation.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1802E1AA4 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x1803EA670 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ??$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@@WRL@Microsoft@@XZ @ 0x18044ABAC (--$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA-AV-.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_ @ 0x18044AD64 (Windows--Internal--ComTaskPool--QueueTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__-___ptr64_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(
        VirtualDesktopAnimationSyncNotificationInstance *this,
        IAppLayoutItem *pDesktopOld,
        IAppLayoutItem *pDesktopNew,
        IObjectArray *pCallbacks,
        unsigned int taskPoolContext)
{
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *ptr; // rbx
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *v10; // rcx
  unsigned int v11; // edi
  _RTL_SRWLOCK *p_m_lock; // rdi
  Windows::Internal::TaskOptions v13; // edx
  Windows::Internal::TaskApartment v14; // ecx
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> > marshalledData; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize::__l2::<lambda_a03409e3e5b2de80c07209d3a7c9ea65> backgroundTaskLambda; // [rsp+50h] [rbp+8h] BYREF

  v18 = -2LL;
  CreateRefCountedObj<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&marshalledData);
  ptr = marshalledData.ptr_;
  if ( this->m_marshalledData.ptr_ != marshalledData.ptr_ )
  {
    backgroundTaskLambda.marshalledData.ptr_ = marshalledData.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&backgroundTaskLambda);
    v10 = this->m_marshalledData.ptr_;
    this->m_marshalledData.ptr_ = ptr;
    if ( v10 )
      v10->Release(v10);
  }
  if ( this->m_marshalledData.ptr_ )
  {
    p_m_lock = &ptr->lock.m_lock;
    AcquireSRWLockExclusive(&ptr->lock.m_lock);
    if ( &this->m_exclusivelock != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&backgroundTaskLambda )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &this->m_exclusivelock,
        &ptr->lock.m_lock);
      p_m_lock = 0LL;
    }
    if ( p_m_lock )
      ReleaseSRWLockExclusive(p_m_lock);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&ptr->oldDesktop, pDesktopOld);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&ptr->newDesktop, pDesktopNew);
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&ptr->callbacks, pCallbacks);
    backgroundTaskLambda.marshalledData.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&backgroundTaskLambda);
    v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65______ptr64_(
            v14,
            v13,
            taskPoolContext,
            &backgroundTaskLambda);
    v11 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Du,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v15);
    if ( ptr )
      ptr->Release(ptr);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      -2147024882);
  }
  if ( ptr )
    ptr->Release(ptr);
  return v11;
}
