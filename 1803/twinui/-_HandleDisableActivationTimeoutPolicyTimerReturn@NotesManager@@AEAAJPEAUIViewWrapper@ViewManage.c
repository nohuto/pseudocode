/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275100
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180272C40 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18009E110 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18009E110.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257548 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x18025EAA8 (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x180262310 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180272A60 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=4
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
  v4 = *((_QWORD *)pv + 80);
  v5 = v4 == 0;
  _m_prefetchw(pv + 224);
  v6 = *((_DWORD *)pv + 56);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)pv + 56, v6, v6);
  }
  while ( v7 != v6 );
  v8 = v6;
  v9 = v6 != 0;
  v10 = 0;
  if ( !v4
    || (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)pv + 80,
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
  v20 = pv + 336;
  AcquireSRWLockShared((PSRWLOCK)pv + 42);
  v12 = *((_QWORD *)pv + 44);
  if ( v12 != *((_QWORD *)pv + 45) && (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)v12 + 24LL), a2) )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)v18, (__int64 *)(**((_QWORD **)pv + 44) + 24LL));
    v10 = 1;
    v11 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v18;
  }
  if ( pv != (char *)-336LL )
    ReleaseSRWLockShared((PSRWLOCK)pv + 42);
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
    v15 = 6137LL;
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
    v15 = 6135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v14);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v18);
LABEL_18:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v21);
  return v13;
}
