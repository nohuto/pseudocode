/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803C0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003CBEC (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053F8C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180173628 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017E30C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::UnsubscribeFromServices(
        TabletModeController *this,
        struct IServiceProvider *a2)
{
  _DWORD *v4; // r8
  _OWORD v6[2]; // [rsp+48h] [rbp+7h] BYREF
  __int128 v7; // [rsp+68h] [rbp+27h] BYREF
  __int64 v8; // [rsp+78h] [rbp+37h]
  int v9; // [rsp+80h] [rbp+3Fh]
  __int64 v10; // [rsp+88h] [rbp+47h]
  __int64 v11; // [rsp+A8h] [rbp+67h] BYREF

  if ( *((_DWORD *)this + 39) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 39));
    *((_DWORD *)this + 39) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  if ( *((_DWORD *)this + 42) )
  {
    v11 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
                (_QWORD *)this + 20,
                &v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 42));
    *((_DWORD *)this + 42) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  if ( *((_DWORD *)this + 43) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, *((unsigned int *)this + 43));
    *((_DWORD *)this + 43) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  if ( *((_BYTE *)this + 528) )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 33);
    if ( *v4 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v6,
        (TabletModeController *)((char *)this + 216),
        (const struct wil::details::StoredCallContextInfo *)(v4 + 10));
    }
    else
    {
      memset(v6, 0, sizeof(v6));
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0;
      v10 = 0LL;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)this + 216,
      (int)a2);
    *((_BYTE *)this + 528) = 0;
    if ( v9 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v7);
    wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)v6);
  }
  if ( g_toastFactoryCookie )
  {
    CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return 0LL;
}
