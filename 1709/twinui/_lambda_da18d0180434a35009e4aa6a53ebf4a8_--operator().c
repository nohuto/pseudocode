/*
 * XREFs of _lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator() @ 0x1802D6110
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8__&___ptr64_::Run @ 0x1802DA630 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802D6C3C (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802D70C4 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802DA310 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator()(ModalExperienceDialog *const *a1)
{
  ModalExperienceDialog *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  CSRWLock *v6; // rbx
  int v7; // r14d
  ModalExperienceDialog *v8; // rax
  ModalExperienceDialog *v9; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *v13; // rcx
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_targetOwnerChainLink; // rcx
  unsigned __int8 popupsAllowed[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> newTargetOwnerChainLink; // [rsp+28h] [rbp-48h] BYREF
  wil::details::ScopeExitFn<<lambda_cc4ff17b97e89df62f95fb8e44151901> > dismissOnFailure; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  CAutoSRWExclusiveLock lock; // [rsp+48h] [rbp-28h]
  Windows::Internal::Shell::Popups::ClientIdentifier hostIdentifier; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v19 = -2LL;
  v2 = *a1;
  dismissOnFailure.m_exitFunctor.__this = *a1;
  dismissOnFailure.m_shouldRun = 1;
  v3 = (*a1)->m_popupClient.ptr_->get_CanShowPopups((*a1)->m_popupClient.ptr_, popupsAllowed);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2737;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v3);
    goto LABEL_35;
  }
  v3 = (*a1)->m_popupClient.ptr_->get_TopLevelHost((*a1)->m_popupClient.ptr_, &hostIdentifier);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 2740;
    goto LABEL_5;
  }
  v6 = (CSRWLock *)&(*a1)->gap10[*(int *)(*(_QWORD *)(*a1)->gap10 + 4LL)];
  lock._psrwLock = v6;
  AcquireSRWLockExclusive(&v6->m_SRWLock);
  if ( ((*a1)->m_dialogSuppressionFlags & 8) == 0 || (*a1)->m_isChainInitialized )
  {
    v8 = *a1;
    if ( popupsAllowed[0] )
      v8->m_dialogSuppressionFlags &= ~2u;
    else
      v8->m_dialogSuppressionFlags |= 2u;
    v9 = *a1;
    if ( hostIdentifier.windowId )
      v9->m_dialogSuppressionFlags &= ~4u;
    else
      v9->m_dialogSuppressionFlags |= 4u;
    v7 = (*a1)->m_dialogSuppressionFlags == None;
  }
  else
  {
    v7 = 2;
  }
  if ( v6 )
    ReleaseSRWLockExclusive(&v6->m_SRWLock);
  if ( v7 == 2 )
  {
    v4 = 0;
    goto LABEL_35;
  }
  ptr = 0LL;
  newTargetOwnerChainLink.ptr_ = 0LL;
  if ( v7 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newTargetOwnerChainLink);
    v11 = ModalExperienceDialog::ComputeNewTargetOwner(*a1, hostIdentifier.windowId, &newTargetOwnerChainLink.ptr_);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 2781;
      goto LABEL_32;
    }
    ptr = newTargetOwnerChainLink.ptr_;
  }
  v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)(*a1)->m_targetOwnerChainLink.ptr_;
  if ( !v13 && !ptr
    || (unsigned int)SHIsSameObject_4(
                       v13,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)ptr) )
  {
    goto LABEL_33;
  }
  p_m_targetOwnerChainLink = (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&(*a1)->m_targetOwnerChainLink;
  if ( p_m_targetOwnerChainLink->ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      p_m_targetOwnerChainLink,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&newTargetOwnerChainLink);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*(Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> **)a1);
  }
  if ( !ptr
    || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&(*a1)->m_targetOwnerChainLink,
          (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&newTargetOwnerChainLink),
        v11 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
                *(Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> **)a1,
                ptr),
        v4 = v11,
        v11 >= 0) )
  {
LABEL_33:
    dismissOnFailure.m_shouldRun = 0;
    v4 = 0;
    goto LABEL_34;
  }
  v12 = 2805;
LABEL_32:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v11);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newTargetOwnerChainLink);
LABEL_35:
  if ( dismissOnFailure.m_shouldRun )
  {
    dismissOnFailure.m_shouldRun = 0;
    ModalExperienceDialog::DismissExperience(v2);
  }
  return v4;
}
