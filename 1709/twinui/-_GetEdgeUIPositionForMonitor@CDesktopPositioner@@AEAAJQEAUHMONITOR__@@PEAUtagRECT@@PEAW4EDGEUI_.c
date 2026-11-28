/*
 * XREFs of ?_GetEdgeUIPositionForMonitor@CDesktopPositioner@@AEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1803E4BBC
 * Callers:
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540 (-_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::_GetEdgeUIPositionForMonitor(
        CDesktopPositioner *this,
        HMONITOR__ *const hMonitor,
        tagRECT *rc,
        EDGEUI_TRAYSTUCKPLACE *edge)
{
  unsigned int v8; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUI; // [rsp+68h] [rbp+20h] BYREF

  *edge = EUITSP_UNKNOWN;
  if ( SetRectEmpty(rc) )
  {
    spEdgeUI.ptr_ = 0LL;
    ptr = this->_spMonManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUI);
    v10 = ptr->QueryService(
            ptr,
            hMonitor,
            (const _GUID *)&SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            (void **)&spEdgeUI.ptr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = spEdgeUI.ptr_->GetTrayStuckPlace(spEdgeUI.ptr_, edge);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v10 = spEdgeUI.ptr_->GetTrayRect(spEdgeUI.ptr_, rc);
        v8 = v10;
        if ( v10 >= 0 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        v11 = 1030;
      }
      else
      {
        v11 = 1029;
      }
    }
    else
    {
      v11 = 1027;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v10);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUI);
    return v8;
  }
  v8 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x400u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    -2147024809);
  return v8;
}
