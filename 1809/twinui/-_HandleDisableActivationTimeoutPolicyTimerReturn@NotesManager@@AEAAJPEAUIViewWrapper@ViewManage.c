/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DCDB4
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802DA860 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002C488 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F27A4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1800F27A4.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFE18 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C6DBC (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802CA618 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DA678 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(char *pv, struct IUnknown *a2)
{
  __int64 v4; // rdx
  char v5; // r12
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  signed __int32 v8; // ebx
  char v9; // r14
  char v10; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h]
  char *v20; // [rsp+38h] [rbp-D0h]
  _QWORD v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v19 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"DisableActivationTimeoutTimerReturn");
  v21[0] = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21);
  v4 = *((_QWORD *)pv + 79);
  v5 = v4 == 0;
  _m_prefetchw(pv + 216);
  v6 = *((_DWORD *)pv + 54);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)pv + 54, v6, v6);
  }
  while ( v7 != v6 );
  v8 = v6;
  v9 = v6 != 0;
  v10 = 0;
  if ( !v4
    || (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)pv + 79,
          0LL),
        v8) )
  {
    NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21,
      v5,
      v9,
      0);
    v13 = 0;
    goto LABEL_18;
  }
  v11 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v20 = pv + 328;
  AcquireSRWLockShared((PSRWLOCK)pv + 41);
  v12 = *((_QWORD *)pv + 43);
  if ( v12 != *((_QWORD *)pv + 44) && (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)v12 + 24LL), a2) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (__int64 *)v18,
      (__int64 *)(**((_QWORD **)pv + 43) + 24LL));
    v10 = 1;
    v11 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v18;
  }
  if ( pv != (char *)-328LL )
    ReleaseSRWLockShared((PSRWLOCK)pv + 41);
  if ( v11 )
  {
    v16 = NotesManager::_DisableActivationTimeout((_TP_TIMER **)pv, v11);
    v13 = v16;
    if ( v16 >= 0 )
    {
      NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21,
        v5,
        v9,
        v10);
      v13 = 0;
      goto LABEL_16;
    }
    v14 = (unsigned int)v16;
    v15 = 6156LL;
  }
  else
  {
    NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21,
      v5,
      v9,
      v10);
    v13 = -2147418113;
    v14 = 2147549183LL;
    v15 = 6154LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v14);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v18);
LABEL_18:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21);
  return v13;
}
