/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180007AD4
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180007A20 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18041BF00 (-StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(CEdgeInvoker *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  int v4; // eax
  bool v5; // al
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+18h]
  int fullScreen; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManagerPriv> fullScreenManager; // [rsp+50h] [rbp+30h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    v7 = 195;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", Service);
    goto LABEL_10;
  }
  Service = monitor.ptr_->GetDisplayRect(monitor.ptr_, &this->_rcMonitor);
  v3 = Service;
  if ( Service < 0 )
  {
    v7 = 196;
    goto LABEL_15;
  }
  Service = monitor.ptr_->GetWorkArea(monitor.ptr_, &this->_rcWorkArea);
  v3 = Service;
  if ( Service < 0 )
  {
    v7 = 197;
    goto LABEL_15;
  }
  fullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
  v4 = IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)&fullScreenManager.ptr_);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xC8u, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", v4);
  }
  else
  {
    v5 = fullScreenManager.ptr_->HasFullScreenApp(fullScreenManager.ptr_, monitor.ptr_, &fullScreen) >= 0 && fullScreen;
    this->_fHasFullscreenApp = v5;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v3;
}
