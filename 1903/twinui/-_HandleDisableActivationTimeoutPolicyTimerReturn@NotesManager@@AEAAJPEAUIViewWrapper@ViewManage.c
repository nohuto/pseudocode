/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FD280
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802FAD80 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1801144CC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1801144CC.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB70 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5074 (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802E8FB0 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FAB98 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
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
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rax
  int v13; // ebx
  HRESULT v14; // r9d
  unsigned int v15; // edx
  int v16; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> v18; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk2; // [rsp+30h] [rbp-D8h]
  CAutoSRWSharedLock readLock; // [rsp+38h] [rbp-D0h]
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  punk2 = viewWrapper;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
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
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->m_disableActivationTimeoutPolicyTimer,
      0LL);
    if ( !v7 )
    {
      ptr = 0LL;
      v18.ptr_ = 0LL;
      activity.__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn_vtbl *)&this->m_viewInfosLock;
      AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      Myfirst = this->m_viewInfos._Myfirst;
      if ( Myfirst != this->m_viewInfos._Mylast && (unsigned int)SHIsSameObject(Myfirst->_Ptr->m_view.ptr_, punk2) )
      {
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
          &v18,
          (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&this->m_viewInfos._Myfirst->_Ptr->m_view);
        v9 = 1;
        ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v18.ptr_;
      }
      if ( this != (NotesManager *)-344LL )
        ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      if ( ptr )
      {
        v16 = NotesManager::_DisableActivationTimeout(this, ptr, v11);
        v13 = v16;
        if ( v16 >= 0 )
        {
          NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
            (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder,
            v6,
            v8,
            v9);
          goto LABEL_15;
        }
        v14 = v16;
        v15 = 6546;
      }
      else
      {
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
          (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&activity.m_callbackHolder,
          v6,
          v8,
          v9);
        v13 = -2147418113;
        v14 = -2147418113;
        v15 = 6544;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
      v5 = v13;
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v18);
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
