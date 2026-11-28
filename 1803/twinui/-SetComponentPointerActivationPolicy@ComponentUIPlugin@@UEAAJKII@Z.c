/*
 * XREFs of ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x180130720
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetComponentPointerActivationPolicy(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v8; // ebp
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  LPVOID v14[10]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // [rsp+B0h] [rbp+8h] BYREF

  CUITelemetry::WatchCurrentThread(
    (__int64)v14,
    (__int64)"ComponentUIPlugin::SetComponentPointerActivationPolicy",
    "HostPid:%I32X componentVid:%I32X",
    a2,
    a3);
  v8 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  v9 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 488LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v9);
LABEL_10:
    v8 = v10;
    goto LABEL_11;
  }
  if ( a4 )
  {
    v12 = 1LL;
    if ( a4 != 1 )
    {
      v10 = -2147418113;
      goto LABEL_10;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v16 + 512LL))(
         v16,
         v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 504LL;
    goto LABEL_8;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v14);
  return v8;
}
