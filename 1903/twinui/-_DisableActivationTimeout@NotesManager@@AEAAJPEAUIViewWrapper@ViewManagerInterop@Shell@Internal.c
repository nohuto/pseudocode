/*
 * XREFs of ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FAB98
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FD280 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067574 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1801144CC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1801144CC.c)
 *     ??1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB44 (--1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4F90 (-StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802E8CA4 (-Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_DisableActivationTimeout(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper,
        bool a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v6; // r9
  _TP_TIMER *m_ptr; // rcx
  HRESULT LastError; // ebx
  bool v9; // di
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapperPtr; // [rsp+28h] [rbp-E0h] BYREF
  _FILETIME dueTime; // [rsp+30h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-D0h] BYREF
  NotesManagerTraceLogging::DisableActivationTimeout activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1A0h] [rbp+98h]

  activity.__vftable = (NotesManagerTraceLogging::DisableActivationTimeout_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "DisableActivationTimeout",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeout::StartActivity((NotesManagerTraceLogging::DisableActivationTimeout *)&activity.m_callbackHolder);
  ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_ResetActivationTimeoutPolicyTimerCallback, this, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_resetActivationTimeoutPolicyTimer,
    ThreadpoolTimer);
  m_ptr = this->m_resetActivationTimeoutPolicyTimer.m_ptr;
  if ( m_ptr )
  {
    pftDueTime = (_FILETIME)-1200000000LL;
    SetThreadpoolTimer(m_ptr, &pftDueTime, 0, 0);
    v9 = 0;
    dueTime = (_FILETIME)viewWrapper;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&dueTime);
    viewWrapperPtr.ptr_ = 0LL;
    LastError = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                  (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&dueTime,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewWrapperPtr);
    if ( !LastError )
    {
      v10 = viewWrapperPtr.ptr_->get_IsTitleBarInputVisualSet(viewWrapperPtr.ptr_, (unsigned __int8 *)1);
      LastError = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19AFu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      v9 = LastError == 0;
    }
    NotesManagerTraceLogging::DisableActivationTimeout::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeout *)&activity.m_callbackHolder,
      v9);
    if ( LastError < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x19B2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        LastError);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapperPtr);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dueTime);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x19A3u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v6);
  }
  NotesManagerTraceLogging::DisableActivationTimeout::~DisableActivationTimeout((NotesManagerTraceLogging::DisableActivationTimeout *)&activity.m_callbackHolder);
  return (unsigned int)LastError;
}
