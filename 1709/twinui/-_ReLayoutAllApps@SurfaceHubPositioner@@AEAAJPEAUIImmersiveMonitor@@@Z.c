/*
 * XREFs of ?_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E2CA4
 * Callers:
 *     ?DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803E20C0 (-DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090 (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SurfaceHubPositioner::_ReLayoutAllApps(SurfaceHubPositioner *this, IImmersiveMonitor *monitor)
{
  IShellPositionerManager *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int i; // edi
  IObjectArray *v9; // rbx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int viewCount; // [rsp+60h] [rbp+20h] BYREF
  int showInSwitchers; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+78h] [rbp+38h] BYREF

  v13 = -2LL;
  viewArray.ptr_ = 0LL;
  ptr = this->m_shellPositionerManager.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  v5 = ptr->GetViewsForPositioner(ptr, SPT_SURFACEHUB, monitor, &viewArray.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 521;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v5);
    goto LABEL_14;
  }
  v5 = viewArray.ptr_->GetCount(viewArray.ptr_, &viewCount);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 523;
    goto LABEL_5;
  }
  for ( i = 0; i < viewCount; ++i )
  {
    view.ptr_ = 0LL;
    v9 = viewArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( v9->GetAt(v9, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0
      && view.ptr_->GetShowInSwitchers(view.ptr_, &showInSwitchers) >= 0 )
    {
      if ( showInSwitchers )
      {
        v10 = SurfaceHubPositioner::_SetDefaultLayout(this, view.ptr_, 0);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x217u,
            "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
            v10);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  v6 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v6;
}
