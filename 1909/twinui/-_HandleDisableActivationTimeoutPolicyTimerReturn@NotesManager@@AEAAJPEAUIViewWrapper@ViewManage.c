/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FC2DC
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802F9DE0 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18011559C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18011559C.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCB80 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E40D4 (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802E8010 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F9BF8 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(char *pv, struct IUnknown *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // esi
  char v5; // r12
  signed __int32 v6; // ebx
  char v7; // r15
  char v8; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rdi
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v16[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct IUnknown *v17; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h]
  char *v19; // [rsp+40h] [rbp-C8h]
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18 = -2LL;
  v17 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"DisableActivationTimeoutTimerReturn");
  v20[0] = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20);
  v3 = *((_QWORD *)pv + 83);
  v4 = 0;
  v5 = v3 == 0;
  _m_prefetchw(pv + 224);
  v6 = _InterlockedOr((volatile signed __int32 *)pv + 56, 0);
  v7 = v6 != 0;
  v8 = 0;
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)pv + 83,
      0LL);
    if ( !v6 )
    {
      v9 = 0LL;
      *(_QWORD *)v16 = 0LL;
      v19 = pv + 344;
      AcquireSRWLockShared((PSRWLOCK)pv + 43);
      v10 = *((_QWORD *)pv + 45);
      if ( v10 != *((_QWORD *)pv + 46)
        && (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)v10 + 24LL), v17) )
      {
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
          (__int64 *)v16,
          (__int64 *)(**((_QWORD **)pv + 45) + 24LL));
        v8 = 1;
        v9 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v16;
      }
      if ( pv != (char *)-344LL )
        ReleaseSRWLockShared((PSRWLOCK)pv + 43);
      if ( v9 )
      {
        v14 = NotesManager::_DisableActivationTimeout((_TP_TIMER **)pv, v9);
        v11 = v14;
        if ( v14 >= 0 )
        {
          NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
            (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
            v5,
            v7,
            v8);
          goto LABEL_15;
        }
        v12 = (unsigned int)v14;
        v13 = 6546LL;
      }
      else
      {
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
          (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
          v5,
          v7,
          v8);
        v11 = -2147418113;
        v12 = 2147549183LL;
        v13 = 6544LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)v12);
      v4 = v11;
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v16);
      goto LABEL_16;
    }
  }
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
    (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
    v5,
    v7,
    0);
LABEL_16:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20);
  return v4;
}
