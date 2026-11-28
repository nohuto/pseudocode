/*
 * XREFs of ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180217DEC
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180217838 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::GetMonitorInformation(
        CPenWorkspaceExperienceManager *this,
        HMONITOR hmon,
        tagRECT *rcDisplay,
        tagRECT *rcWork,
        EDGEUI_TRAYSTUCKPLACE *stuckPlace)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v12; // eax
  IImmersiveMonitorManager *v13; // rbx
  int v14; // eax
  HRESULT v15; // r9d
  unsigned int v16; // edx
  int v17; // eax
  tagRECT rcMonitor; // xmm1
  tagRECT v19; // xmm0
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgy; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  tagMONITORINFO mi; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v23 = -2LL;
  v9 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    spMonitorManager.ptr_ = 0LL;
    ptr = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v12 = ptr->QueryService(
            ptr,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&spMonitorManager.ptr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x88Eu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      return v10;
    }
    edgy.ptr_ = 0LL;
    v13 = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgy);
    v14 = v13->QueryService(
            v13,
            hmon,
            (const _GUID *)&SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            (void **)&edgy.ptr_);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v17 = edgy.ptr_->GetTrayStuckPlace(edgy.ptr_, stuckPlace);
      v10 = v17;
      if ( v17 >= 0 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(hmon, &mi) )
        {
          rcMonitor = mi.rcMonitor;
          *rcDisplay = mi.rcMonitor;
          v19 = mi.rcWork;
          *rcWork = mi.rcWork;
          this->_workArea = v19;
          this->_displayArea = rcMonitor;
          v10 = 0;
          goto LABEL_13;
        }
        v10 = -2147418113;
        v15 = -2147418113;
        v16 = 2196;
      }
      else
      {
        v15 = v17;
        v16 = 2193;
      }
    }
    else
    {
      v15 = v14;
      v16 = 2192;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v15);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgy);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x88Cu,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v9);
  return v10;
}
