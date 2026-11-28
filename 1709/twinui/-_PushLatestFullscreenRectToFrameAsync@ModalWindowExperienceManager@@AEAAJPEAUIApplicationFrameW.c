/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802DFE98
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18006B2D0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802DDAB8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180165354 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfb91d9e2af00b5e0f3d405adfcbd455__&___ptr64___lambda_bfb91d9e2af00b5e0f3d405adfcbd455__&___ptr64_ @ 0x1802D323C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bfb91d9e2af00.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        ModalWindowExperienceManager *this,
        IApplicationFrameWrapper *pFrame,
        ModalWindowExperienceManager::WaitOptions waitOptions)
{
  wil::critical_section *p_m_csViews; // rdi
  IImmersiveLayout *ptr; // rbx
  HRESULT v8; // ebx
  Windows::Internal::TaskOptions v9; // esi
  unsigned int v10; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> &> > *v11; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> &> *v13; // rcx
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frame; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-18h]
  ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync::__l2::<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> worker; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> &> > result; // [rsp+98h] [rbp+38h] BYREF

  v17 = -2LL;
  layoutManager.ptr_ = 0LL;
  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  lock.m_ptr = &p_m_csViews->m_cs;
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&layoutManager,
    (const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&this->m_layoutManager);
  if ( p_m_csViews )
    LeaveCriticalSection(&p_m_csViews->m_cs);
  ptr = layoutManager.ptr_;
  if ( layoutManager.ptr_ )
  {
    frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&frame);
    worker.layoutManager.ptr_ = ptr;
    ptr->AddRef(ptr);
    worker.frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&worker.frame);
    v9 = 66;
    if ( waitOptions != Telemetry )
      v9 = TraceLogging;
    if ( dword_18063862C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
    {
      Init_thread_header(&dword_18063862C);
      if ( dword_18063862C == -1 )
      {
        callingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
        Init_thread_footer(&dword_18063862C);
      }
    }
    v10 = callingContext;
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfb91d9e2af00b5e0f3d405adfcbd455______ptr64___lambda_bfb91d9e2af00b5e0f3d405adfcbd455______ptr64_(
            &result,
            &worker);
    pTask = v11->ptr_;
    v16.ptr_ = v11->ptr_;
    v11->ptr_ = 0LL;
    v13 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v13->Release(v13);
    }
    v8 = Windows::Internal::ComTaskPool::RunTask(Any, v9, v10, 0, (Windows::Internal::ComTaskPool::CThread *)pTask, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
    if ( v8 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8C6u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&worker.frame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&worker);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  return (unsigned int)v8;
}
