/*
 * XREFs of ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DA678
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DCDB4 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048D7C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F27A4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1800F27A4.c)
 *     ??1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFDEC (--1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C6CF8 (-StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802CA364 (-Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_DisableActivationTimeout(
        _TP_TIMER **pv,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rcx
  int LastError; // ebx
  char v8; // di
  int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // [rsp+30h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  _QWORD v15[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v14 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DisableActivationTimeout");
  v15[0] = &NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeout::StartActivity((NotesManagerTraceLogging::DisableActivationTimeout *)v15);
  ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_ResetActivationTimeoutPolicyTimerCallback, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 78,
    ThreadpoolTimer);
  v6 = pv[78];
  if ( v6 )
  {
    pftDueTime = (_FILETIME)-1200000000LL;
    SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
    v8 = 0;
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v11 = 0LL;
    LastError = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                  &v12,
                  &v11);
    if ( !LastError )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 88LL))(v11, 1LL);
      LastError = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1829,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v9);
      v8 = LastError == 0;
    }
    NotesManagerTraceLogging::DisableActivationTimeout::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeout *)v15,
      v8);
    if ( LastError < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182C,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)LastError);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x181D,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v5);
  }
  NotesManagerTraceLogging::DisableActivationTimeout::~DisableActivationTimeout((NotesManagerTraceLogging::DisableActivationTimeout *)v15);
  return (unsigned int)LastError;
}
