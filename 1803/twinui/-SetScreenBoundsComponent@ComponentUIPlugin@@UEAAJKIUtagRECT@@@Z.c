/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x18000DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
  __int64 v11; // rdx
  __int128 v13; // [rsp+38h] [rbp-79h] BYREF
  __int128 v14; // [rsp+48h] [rbp-69h]
  __int64 v15; // [rsp+58h] [rbp-59h]
  int v16; // [rsp+60h] [rbp-51h]
  __int64 v17; // [rsp+68h] [rbp-49h]
  _OWORD v18[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v19; // [rsp+98h] [rbp-19h]
  int v20; // [rsp+A0h] [rbp-11h]
  _BYTE v21[80]; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v23; // [rsp+118h] [rbp+67h] BYREF

  v17 = -2LL;
  CUITelemetry::WatchCurrentThread(
    v21,
    "ComponentUIPlugin::SetScreenBoundsComponent",
    "HostPid:%I32X componentVid:%I32X",
    a2);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, &v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 257LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8,
      a3);
    goto LABEL_4;
  }
  memset_0(&v13, 0, 0x2CuLL);
  *(_QWORD *)&v14 = *(_QWORD *)&a4->left;
  LODWORD(v13) = a4->right - v14;
  DWORD1(v13) = a4->bottom - DWORD1(v14);
  v18[0] = v13;
  v18[1] = v14;
  v19 = v15;
  v20 = v16;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _OWORD *))(*(_QWORD *)v23 + 440LL))(
         v23,
         v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 263LL;
    goto LABEL_7;
  }
  v9 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  return v9;
}
