/*
 * XREFs of ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x1802DD814
 * Callers:
 *     ?_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802E0080 (-_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048D7C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F27A4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1800F27A4.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0554 (--1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C8298 (-StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802CCA60 (-Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn(NotesManager *this)
{
  unsigned int v2; // edi
  int v3; // esi
  char v4; // r15
  char v5; // r12
  const char *v6; // r9
  __int64 *v7; // rdx
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-190h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-188h] BYREF
  __int64 v12; // [rsp+40h] [rbp-178h]
  char *v13; // [rsp+48h] [rbp-170h]
  _QWORD v14[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v12 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ResetActivationTimeout");
  v14[0] = &NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
  NotesManagerTraceLogging::ResetActivationTimeout::StartActivity((NotesManagerTraceLogging::ResetActivationTimeout *)v14);
  v2 = 0;
  if ( *((_QWORD *)this + 78) )
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 78,
      0LL);
  _m_prefetchw((char *)this + 216);
  if ( _InterlockedOr((volatile signed __int32 *)this + 54, 0) )
  {
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(
      (NotesManagerTraceLogging::ResetActivationTimeout *)v14,
      1,
      0,
      1);
  }
  else
  {
    v3 = 0;
    v4 = 1;
    v5 = 0;
    *(_OWORD *)v11 = 0LL;
    try
    {
      v13 = (char *)this + 328;
      AcquireSRWLockShared((PSRWLOCK)this + 41);
      v7 = (__int64 *)*((_QWORD *)this + 43);
      if ( v7 != *((__int64 **)this + 44) )
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v11, v7);
      if ( this != (NotesManager *)-328LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 41);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1855,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
      v3 = 0;
      v4 = 1;
      v5 = 0;
    }
    if ( v11[0] && *((_QWORD *)v11[0] + 3) )
    {
      v5 = 1;
      v10 = 0LL;
      v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
             (_QWORD *)v11[0] + 3,
             &v10);
      if ( !v3 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, 0LL);
        v3 = v8;
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x185F,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
        v4 = v3 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(
      (NotesManagerTraceLogging::ResetActivationTimeout *)v14,
      0,
      v5,
      v4);
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1867,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v3);
    if ( v11[1] )
      std::_Ref_count_base::_Decref(v11[1]);
    v2 = v3;
  }
  NotesManagerTraceLogging::ResetActivationTimeout::~ResetActivationTimeout((NotesManagerTraceLogging::ResetActivationTimeout *)v14);
  return v2;
}
