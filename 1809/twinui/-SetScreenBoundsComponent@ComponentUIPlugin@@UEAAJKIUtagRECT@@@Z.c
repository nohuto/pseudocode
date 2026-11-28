/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1801820F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18018421C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801842C4 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+48h] [rbp-C0h]
  _OWORD v14[2]; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  _OWORD v16[4]; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v17[4]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v18[24]; // [rsp+E8h] [rbp-20h] BYREF
  int v19; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+138h] [rbp+30h] BYREF

  v15 = -2LL;
  CUITelemetry::WatchCurrentThread(
    v17,
    "ComponentUIPlugin::SetScreenBoundsComponent",
    "HostPid:%I32X componentVid:%I32X",
    a2,
    a3);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v21);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, &v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 257LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_7;
  }
  memset_0(&v12, 0, 0x40uLL);
  *(_QWORD *)&v13 = *(_QWORD *)&a4->left;
  LODWORD(v12) = a4->right - v13;
  DWORD1(v12) = a4->bottom - DWORD1(v13);
  v16[0] = v12;
  v16[1] = v13;
  v16[2] = v14[0];
  v16[3] = v14[1];
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _OWORD *))(*(_QWORD *)v21 + 496LL))(
         v21,
         v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 263LL;
    goto LABEL_5;
  }
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v21);
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  wil::details::StoredCallContextInfo::ClearMessage(v17);
  return v9;
}
