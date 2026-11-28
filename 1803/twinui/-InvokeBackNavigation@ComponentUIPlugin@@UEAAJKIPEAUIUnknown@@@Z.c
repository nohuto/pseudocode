/*
 * XREFs of ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x18012F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::InvokeBackNavigation(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13[2]; // [rsp+38h] [rbp-19h] BYREF
  LPVOID v14[10]; // [rsp+48h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v16; // [rsp+B8h] [rbp+67h] BYREF

  v13[1] = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  CUITelemetry::WatchCurrentThread(
    (__int64)v14,
    (__int64)"ComponentUIPlugin::InvokeBackNavigation",
    "HostPid:%I32X componentVid:%I32X",
    a2,
    a3);
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
            a4,
            &GUID_067c572c_3d80_58c9_807a_311aafdc58b6,
            &v16);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v13[0] + 400LL))(
              v13[0],
              v16);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 460LL;
    }
    else
    {
      v11 = 458LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    455LL,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v14);
  return v9;
}
