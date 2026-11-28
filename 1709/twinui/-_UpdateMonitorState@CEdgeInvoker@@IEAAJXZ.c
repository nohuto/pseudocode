/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180018B20
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180018D00 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18047D200 (-StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032F40 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180039100 (-HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(CEdgeInvoker *this)
{
  HRESULT Service; // eax
  unsigned int v3; // ebx
  Geometry::CRect *p_rcMonitor; // rdx
  HRESULT (__fastcall *GetDisplayRect)(IImmersiveMonitor *, tagRECT *); // rax
  int DisplayRect; // eax
  Geometry::CRect *p_rcWorkArea; // rdx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  int v10; // eax
  HRESULT (__fastcall *HasFullScreenApp)(IFullScreenManagerPriv *, IImmersiveMonitor *, int *); // rax
  int v12; // eax
  bool v13; // al
  HRESULT v15; // r9d
  unsigned int v16; // edx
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
    v15 = Service;
    v16 = 196;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v16, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", v15);
    goto LABEL_16;
  }
  p_rcMonitor = &this->_rcMonitor;
  GetDisplayRect = monitor.ptr_->GetDisplayRect;
  if ( (char *)GetDisplayRect == (char *)CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)monitor.ptr_, p_rcMonitor);
  else
    DisplayRect = GetDisplayRect(monitor.ptr_, p_rcMonitor);
  v3 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v16 = 197;
LABEL_24:
    v15 = v3;
    goto LABEL_25;
  }
  p_rcWorkArea = &this->_rcWorkArea;
  GetWorkArea = monitor.ptr_->GetWorkArea;
  if ( (char *)GetWorkArea == (char *)CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)monitor.ptr_, p_rcWorkArea);
  else
    WorkArea = GetWorkArea(monitor.ptr_, p_rcWorkArea);
  v3 = WorkArea;
  if ( WorkArea < 0 )
  {
    v16 = 198;
    goto LABEL_24;
  }
  fullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenManager);
  v10 = IUnknown_QueryService(
          this->_spunkSite.ptr_,
          (const GUID *const)&SID_FullScreenManager,
          &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
          (void **)&fullScreenManager.ptr_);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xC9u, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", v10);
  }
  else
  {
    HasFullScreenApp = fullScreenManager.ptr_->HasFullScreenApp;
    if ( (char *)HasFullScreenApp == (char *)CFullScreenManager::HasFullScreenApp )
      v12 = CFullScreenManager::HasFullScreenApp(
              (CFullScreenManager *)fullScreenManager.ptr_,
              monitor.ptr_,
              &fullScreen);
    else
      v12 = HasFullScreenApp(fullScreenManager.ptr_, monitor.ptr_, &fullScreen);
    v13 = v12 >= 0 && fullScreen;
    this->_fHasFullscreenApp = v13;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenManager);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v3;
}
