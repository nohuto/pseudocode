/*
 * XREFs of _anonymous_namespace_::TerminateStickyApplication @ 0x1802F9018
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___::Run @ 0x1802E3D10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DBDBC (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802DFCBC (_anonymous_namespace_--GetApplicationState.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::TerminateStickyApplication(wchar_t *appName)
{
  HRESULT ApplicationState; // eax
  HRESULT v2; // eax
  int v3; // ebx
  int Instance; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> serviceHost; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<StubImmersiveApplication> stubApp; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+10h]
  wchar_t *v12; // [rsp+70h] [rbp+18h] BYREF
  PLM_APPLICATION_STATE appState; // [rsp+78h] [rbp+20h] BYREF
  PLM_TASKCOMPLETION_CATEGORY_FLAGS flags; // [rsp+80h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> plmControl; // [rsp+88h] [rbp+30h] BYREF

  v12 = appName;
  v10 = -2LL;
  appState = PAS_UNKNOWN;
  ApplicationState = anonymous_namespace_::GetApplicationState(appName, &appState);
  if ( ApplicationState < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x475u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ApplicationState);
  if ( (unsigned int)(appState - 4) > 1 )
  {
    stubApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stubApp);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
           &stubApp.ptr_,
           (const wchar_t **)&v12);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x47Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v2);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stubApp);
      return (unsigned int)v3;
    }
    flags = PT_TC_NONE;
    serviceHost.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
    Instance = CoCreateInstance(
                 &CLSID_ShellServiceHost,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceHost.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x483u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        Instance);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
      goto LABEL_13;
    }
    plmControl.ptr_ = 0LL;
    ptr = serviceHost.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
    v6 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ProcessLifetimeManagerControl,
           &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
           (void **)&plmControl.ptr_);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x486u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
      goto LABEL_12;
    }
    v3 = plmControl.ptr_->TerminateApplication(plmControl.ptr_, stubApp.ptr_, PTF_DEFERFORVISIBLEDEBOUNCE, &flags);
    if ( v3 < 0 )
      goto LABEL_11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmControl);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stubApp);
  }
  return 0LL;
}
