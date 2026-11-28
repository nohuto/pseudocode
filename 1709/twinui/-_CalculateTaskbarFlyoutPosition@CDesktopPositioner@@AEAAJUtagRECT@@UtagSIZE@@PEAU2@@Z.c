/*
 * XREFs of ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540
 * Callers:
 *     ?_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1803E4CF4 (-_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetEdgeUIPositionForMonitor@CDesktopPositioner@@AEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1803E4BBC (-_GetEdgeUIPositionForMonitor@CDesktopPositioner@@AEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_CalculateTaskbarFlyoutPosition(
        CDesktopPositioner *this,
        tagRECT *itemRect,
        tagSIZE size,
        tagRECT *position)
{
  HMONITOR v8; // r12
  HRESULT EdgeUIPositionForMonitor; // eax
  unsigned int LastError; // edi
  IImmersiveMonitorManager *ptr; // rdi
  HRESULT v12; // eax
  CDesktopPositioner *v13; // rcx
  HRESULT TitlebarConfiguration; // eax
  unsigned int v15; // edx
  const char *v16; // r9
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> spTitlebarConfig; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp-51h] BYREF
  tagPOINT itemCenter; // [rsp+50h] [rbp-49h] BYREF
  EDGEUI_TRAYSTUCKPLACE edge; // [rsp+58h] [rbp-41h] BYREF
  tagSIZE windowSize; // [rsp+60h] [rbp-39h] BYREF
  __int64 v23; // [rsp+68h] [rbp-31h]
  tagRECT flyoutRect; // [rsp+70h] [rbp-29h] BYREF
  tagRECT taskbarRect; // [rsp+80h] [rbp-19h] BYREF
  tagRECT workAreaRect; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23 = -2LL;
  *(_QWORD *)&taskbarRect.left = 0LL;
  *(_QWORD *)&taskbarRect.right = 0LL;
  v8 = MonitorFromRect(itemRect, 1u);
  EdgeUIPositionForMonitor = CDesktopPositioner::_GetEdgeUIPositionForMonitor(this, v8, &taskbarRect, &edge);
  LastError = EdgeUIPositionForMonitor;
  if ( EdgeUIPositionForMonitor >= 0 )
  {
    itemCenter.x = (itemRect->left + itemRect->right) / 2;
    itemCenter.y = (itemRect->top + itemRect->bottom) / 2;
    spMonitor.ptr_ = 0LL;
    ptr = this->_spMonManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    v12 = ptr->GetFromHandle(ptr, v8, &spMonitor.ptr_);
    LastError = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x417u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v12);
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      return LastError;
    }
    spTitlebarConfig.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&spTitlebarConfig);
    TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(v13, 0LL, &spTitlebarConfig.ptr_);
    LastError = TitlebarConfiguration;
    if ( TitlebarConfiguration < 0 )
    {
      v15 = 1051;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        TitlebarConfiguration);
      goto LABEL_16;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))this->_spWindowSizeConverter.ptr_->ConvertForMonitorAndChromeConfiguration)(
      this->_spWindowSizeConverter.ptr_,
      size,
      spMonitor.ptr_,
      1,
      1,
      spTitlebarConfig.ptr_,
      &windowSize);
    if ( !CalculatePopupWindowPosition(&itemCenter, &windowSize, 0x10054u, &taskbarRect, &flyoutRect) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x424u,
                    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    v16);
LABEL_16:
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&spTitlebarConfig);
      goto LABEL_17;
    }
    if ( (unsigned int)CDesktopPositioner::_FixRectForWorkArea(this, DefaultLaunch, &flyoutRect, position) == -2147024809 )
    {
      TitlebarConfiguration = CDesktopPositioner::_GetWorkAreaFromRect(this, &flyoutRect, &workAreaRect);
      LastError = TitlebarConfiguration;
      if ( TitlebarConfiguration < 0 )
      {
        v15 = 1069;
        goto LABEL_14;
      }
      flyoutRect.top = workAreaRect.top;
      flyoutRect.bottom = workAreaRect.bottom;
      TitlebarConfiguration = CDesktopPositioner::_FixRectForWorkArea(this, DefaultLaunch, &flyoutRect, position);
      LastError = TitlebarConfiguration;
      if ( TitlebarConfiguration < 0 )
      {
        v15 = 1074;
        goto LABEL_14;
      }
    }
    LastError = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x410u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    EdgeUIPositionForMonitor);
  return LastError;
}
