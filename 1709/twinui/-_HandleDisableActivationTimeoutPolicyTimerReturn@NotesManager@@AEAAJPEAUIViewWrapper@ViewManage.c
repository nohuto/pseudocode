/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180332BC8
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180330760 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180164C34 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_180164C34.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316958 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031D33C (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1803208B8 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180330580 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper,
        bool a3)
{
  _TP_TIMER *m_ptr; // rdx
  unsigned int v5; // esi
  bool v6; // r12
  signed __int32 v7; // ebx
  bool v8; // r15
  bool v9; // r13
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdi
  bool v11; // r8
  int v12; // ebx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> v15; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk2; // [rsp+30h] [rbp-D8h]
  CAutoSRWSharedLock readLock; // [rsp+38h] [rbp-D0h]
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  punk2 = viewWrapper;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "DisableActivationTimeoutTimerReturn",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder);
  m_ptr = this->m_disableActivationTimeoutPolicyTimer.m_ptr;
  v5 = 0;
  v6 = m_ptr == 0LL;
  _m_prefetchw(&this->m_closeApplicationStarted);
  v7 = _InterlockedOr((volatile signed __int32 *)&this->m_closeApplicationStarted, 0);
  v8 = v7 != 0;
  v9 = 0;
  if ( m_ptr )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->m_disableActivationTimeoutPolicyTimer,
      0LL);
    if ( !v7 )
    {
      ptr = 0LL;
      v15.ptr_ = 0LL;
      activity.__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn_vtbl *)&this->m_viewInfosLock;
      AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      if ( this->m_viewInfos._Myfirst != this->m_viewInfos._Mylast
        && (unsigned int)SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->m_viewInfos._Myfirst->_Ptr->m_view.ptr_,
                           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)punk2) )
      {
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          &v15,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_viewInfos._Myfirst->_Ptr->m_view);
        v9 = 1;
        ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v15.ptr_;
      }
      if ( this != (NotesManager *)-344LL )
        ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      if ( ptr )
      {
        v13 = NotesManager::_DisableActivationTimeout(this, ptr, v11);
        v12 = v13;
        if ( v13 >= 0 )
        {
          NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
            (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder,
            v6,
            v8,
            v9);
          goto LABEL_15;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x17F9u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13);
      }
      else
      {
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
          (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder,
          v6,
          v8,
          v9);
        v12 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x17F7u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          -2147418113);
      }
      v5 = v12;
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v15);
      goto LABEL_16;
    }
  }
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
    (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder,
    v6,
    v8,
    0);
LABEL_16:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder);
  return v5;
}
