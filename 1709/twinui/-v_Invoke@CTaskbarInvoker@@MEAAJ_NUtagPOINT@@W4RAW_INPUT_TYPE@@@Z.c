/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180016770
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800165F0 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180018D00 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001699C (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180017EC8 (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180036B00 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180036D50 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1802354E8 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(
        CTaskbarInvoker *this,
        IImmersiveMonitor *fShow,
        tagPOINT __formal,
        RAW_INPUT_TYPE inputType)
{
  bool v5; // di
  HWND TrayWindowForMonitor; // r14
  bool v7; // si
  void (*UpdateEdgeWindowZorder)(void); // rax
  HRESULT (__fastcall *DismissedUI)(IEdgeUiManager *, EDGEUI_COMPONENT, DISMISSED_UI_FLAGS); // rax
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUiMgr; // [rsp+50h] [rbp+30h] BYREF
  RAW_INPUT_TYPE v12; // [rsp+68h] [rbp+48h] BYREF

  v12 = inputType;
  v5 = (char)fShow;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, fShow);
  if ( TrayWindowForMonitor )
  {
    v7 = 0;
    if ( v5 )
    {
      v7 = this->_fHasFullscreenApp
        || TabletModeHelpers::IsTabletMode() && TabletModeHelpers::IsTabletModeAutoHideEnabled();
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( this->_fTouchInvoke )
          v5 = 0;
        this->_fHasInvoked = 1;
      }
    }
    if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v5, v7) )
    {
      this->_fHasInvoked = v5;
      if ( v5 )
      {
        EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&v12);
        spEdgeUiMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               (void **)&spEdgeUiMgr.ptr_) >= 0 )
        {
          UpdateEdgeWindowZorder = (void (*)(void))spEdgeUiMgr.ptr_->UpdateEdgeWindowZorder;
          if ( (char *)UpdateEdgeWindowZorder == (char *)CEdgeUiManager::UpdateEdgeWindowZorder )
            CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)spEdgeUiMgr.ptr_);
          else
            UpdateEdgeWindowZorder();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
      }
    }
    if ( !this->_fHasInvoked )
    {
      spEdgeUiMgr.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             (void **)&spEdgeUiMgr.ptr_) >= 0 )
      {
        DismissedUI = spEdgeUiMgr.ptr_->DismissedUI;
        if ( (char *)DismissedUI == (char *)CEdgeUiManager::DismissedUI )
          CEdgeUiManager::DismissedUI((CEdgeUiManager *)spEdgeUiMgr.ptr_, EUICMP_TASKBAR, DUF_NONE);
        else
          ((void (__fastcall *)(IEdgeUiManager *, __int64))DismissedUI)(spEdgeUiMgr.ptr_, 3LL);
      }
      this->_fTouchInvoke = 0;
      this->_fSimulate = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
    }
  }
  return 0LL;
}
