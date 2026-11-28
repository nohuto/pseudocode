/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18029BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800B7F80 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299614 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029BA20 (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1802A9F30 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        HWND a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IUnknown **a7)
{
  int WorkerWindow; // eax
  unsigned int v11; // edi
  UINT v13; // eax
  IUnknown **v14; // rdi
  int Instance; // eax
  unsigned int v16; // esi
  ComponentUIHostedActivationManager *v17; // rsi
  HRESULT v18; // ebx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  int inited; // eax
  __int64 v23; // rdx
  IUnknown *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v27[1] = -2LL;
  *a7 = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 112), a2);
  v11 = WorkerWindow;
  if ( WorkerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)WorkerWindow);
    return v11;
  }
  v13 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)(a1 + 120), v13, 1u, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)(a1 + 224),
    (__int64)a2);
  if ( *(_QWORD *)(a1 + 232) != a6 )
  {
    v26 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
    v26 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 232) = a6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  GetWindowRect(a3, &Rect);
  MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
  *(tagRECT *)(a1 + 128) = Rect;
  v14 = (IUnknown **)(a1 + 336);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 336));
  Instance = ComponentUIHostedAppFrame_CreateInstance((struct IHostedApplicationFrameWindow **)(a1 + 336));
  v16 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v16;
  }
  v17 = (ComponentUIHostedActivationManager *)(a1 - 32);
  v18 = IUnknown_SetSite(*v14, (IUnknown *)(a1 - 32));
  if ( v18 >= 0 )
  {
    v18 = ((__int64 (__fastcall *)(IUnknown *, tagRECT *, HWND))(*v14)->__vftable[1].QueryInterface)(*v14, &Rect, a3);
    if ( v18 < 0 )
    {
      v19 = 91LL;
      goto LABEL_9;
    }
    v27[0] = 0LL;
    v20 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v14, v27);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 93LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
      return (unsigned int)v18;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v27[0] + 32LL))(v27[0], a3, &Rect);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 94LL;
      goto LABEL_16;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v14)->QueryInterface)(
               *v14,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               &v25);
    v18 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, a5);
      v18 = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(v17);
        v18 = inited;
        if ( inited >= 0 )
        {
          v24 = *v14;
          if ( *v14 )
          {
            ((void (__fastcall *)(IUnknown *))v24->AddRef)(v24);
            v24 = *v14;
          }
          *a7 = v24;
          v18 = 0;
          goto LABEL_27;
        }
        v23 = 101LL;
      }
      else
      {
        v23 = 98LL;
      }
    }
    else
    {
      v23 = 97LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)inited);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_28;
  }
  v19 = 90LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v18);
  return (unsigned int)v18;
}
