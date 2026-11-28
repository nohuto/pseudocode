/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064
 * Callers:
 *     _lambda_2c5270caf2b13082ebd4f76027b05427_::operator() @ 0x1802D5BA0 (_lambda_2c5270caf2b13082ebd4f76027b05427_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802D9AB4 (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1802D9D20 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802DA66C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8__&___ptr64___lambda_da18d0180434a35009e4aa6a53ebf4a8__&___ptr64_ @ 0x1802D32D4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da18d0180434a.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  unsigned int m_popupTaskContext; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> > *v3; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> *ptr; // rcx
  HRESULT v6; // ebx
  ModalExperienceDialog::RefreshModalState::__l2::<lambda_da18d0180434a35009e4aa6a53ebf4a8> serializedRefreshFn; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> > result; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+80h] [rbp+30h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spThis);
  serializedRefreshFn.__this = this;
  serializedRefreshFn.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&serializedRefreshFn.spThis);
  m_popupTaskContext = this->m_popupTaskContext;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8______ptr64___lambda_da18d0180434a35009e4aa6a53ebf4a8______ptr64_(
         &result,
         &serializedRefreshFn);
  pTask = v3->ptr_;
  v12.ptr_ = v3->ptr_;
  v3->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         m_popupTaskContext,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xAFEu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    ModalExperienceDialog::DismissExperience(this);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&serializedRefreshFn.spThis);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
  return 0LL;
}
