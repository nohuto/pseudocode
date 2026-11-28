/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18023DC08
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18023CDE0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18023CF90 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x18023BAC8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--__lambda_aff36e1aab12392b96130f55af75d6fe_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023D740 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18023D740.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  DWORD TickCount; // r14d
  unsigned int m_taskContext; // r15d
  BadgeWindowController *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rbx
  HRESULT v7; // ebx
  Microsoft::WRL::ComPtr<IBadgeWindow> badgeWindow; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<BadgeWindowController> refHolder; // [rsp+48h] [rbp-29h] BYREF
  BadgeWindowController::StartCollapseTimer::__l2::<lambda_aff36e1aab12392b96130f55af75d6fe> collapseLambda; // [rsp+50h] [rbp-21h] BYREF
  DWORD v13; // [rsp+80h] [rbp+Fh]
  __int64 v14; // [rsp+88h] [rbp+17h]
  _BYTE badgePosition[24]; // [rsp+90h] [rbp+1Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v14 = -2LL;
  this->m_badgeWindow.ptr_->GetRect(this->m_badgeWindow.ptr_, (Geometry::CRect *)&badgePosition[8]);
  v10.ptr_ = (IAppLayoutItem *)this->m_badgeWindow.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
  collapseLambda.refHolder.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  badgeWindow.ptr_ = (IBadgeWindow *)this->m_targetView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&badgeWindow);
  TickCount = GetTickCount();
  *(_QWORD *)&collapseLambda.badgePosition.left = this;
  _InterlockedIncrement(&this->refcount_);
  *(_OWORD *)&collapseLambda.badgePosition.right = *(_OWORD *)&badgePosition[8];
  collapseLambda.targetView.ptr_ = (IApplicationView *)v10.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&collapseLambda.targetView);
  *(Microsoft::WRL::ComPtr<IBadgeWindow> *)&collapseLambda.timerId = badgeWindow;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&collapseLambda.timerId);
  v13 = TickCount;
  m_taskContext = this->m_taskContext;
  pTask = 0LL;
  *(_QWORD *)badgePosition = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x40uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    v6->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_::_vftable_;
    v6[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)this;
    _InterlockedIncrement(&this->refcount_);
    *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)((char *)v6 + 24) = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&collapseLambda.badgePosition.right;
    *(Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6[2].gap8 = v10;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6[2].gap8);
    v6[3].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)badgeWindow.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6[3]);
    *(_DWORD *)&v6[3].gap8 = TickCount;
    pTask = (BadgeWindowController *)v6;
  }
  refHolder.ptr_ = pTask;
  v7 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         (Windows::Internal::TaskOptions)258,
         m_taskContext,
         0x1388u,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&refHolder);
  if ( v7 >= 0 )
  {
    this->m_currentTimerId = TickCount;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x336u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v7);
  }
  lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_((__int64)&collapseLambda.badgePosition);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&badgeWindow);
  collapseLambda.refHolder.ptr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
  return (unsigned int)v7;
}
