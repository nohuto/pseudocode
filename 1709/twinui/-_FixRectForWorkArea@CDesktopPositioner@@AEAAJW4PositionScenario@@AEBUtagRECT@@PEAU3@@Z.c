/*
 * XREFs of ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180042CA0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x1803E3AB0 (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540 (-_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_FixRectForWorkArea(
        CDesktopPositioner *this,
        PositionScenario scenario,
        const tagRECT *destRect,
        tagRECT *pFixedRect)
{
  int left; // ecx
  int top; // edx
  int v10; // esi
  tagRECT v11; // xmm0
  __int64 result; // rax
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  CDesktopPositioner *v16; // rcx
  HRESULT TitlebarConfiguration; // eax
  int v18; // edx
  int v19; // eax
  int v20; // edx
  int v21; // r8d
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp-49h] BYREF
  tagSIZE logicalSize; // [rsp+50h] [rbp-41h] BYREF
  tagSIZE windowSize; // [rsp+58h] [rbp-39h]
  tagPOINT ptTopLeft; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-29h] BYREF
  _BYTE rcWindow[48]; // [rsp+70h] [rbp-21h] OVERLAPPED BYREF
  _BYTE rcFixed[24]; // [rsp+A0h] [rbp+Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_QWORD *)rcWindow = -2LL;
  SetRectEmpty(pFixedRect);
  left = destRect->left;
  *(_DWORD *)&rcWindow[8] = destRect->left;
  top = destRect->top;
  *(_DWORD *)&rcWindow[12] = top;
  *(_DWORD *)&rcWindow[16] = destRect->right;
  *(_DWORD *)&rcWindow[20] = destRect->bottom;
  v10 = 0;
  if ( scenario == PreferredLaunch )
  {
    spMonitor.ptr_ = (IImmersiveMonitor *)__PAIR64__(top, left);
    v26 = __PAIR64__(top, left);
    logicalSize = 0LL;
    ptr = this->_spMonManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
    v14 = ptr->QueryServiceFromPoint(
            ptr,
            (const tagPOINT *)&v26,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&logicalSize);
    v15 = v14;
    if ( v14 >= 0 )
    {
      windowSize.cx = *(_DWORD *)&rcWindow[16] - *(_DWORD *)&rcWindow[8];
      windowSize.cy = *(_DWORD *)&rcWindow[20] - *(_DWORD *)&rcWindow[12];
      spMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&spMonitor);
      TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(
                                v16,
                                0LL,
                                (IApplicationViewTitlebarConfiguration **)&spMonitor);
      v15 = TitlebarConfiguration;
      if ( TitlebarConfiguration >= 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))this->_spWindowSizeConverter.ptr_->ConvertForMonitorAndChromeConfiguration)(
          this->_spWindowSizeConverter.ptr_,
          windowSize,
          logicalSize,
          0LL,
          1,
          spMonitor.ptr_,
          &ptTopLeft);
        *(_DWORD *)&rcWindow[16] = ptTopLeft.x + *(_DWORD *)&rcWindow[8];
        *(_DWORD *)&rcWindow[20] = ptTopLeft.y + *(_DWORD *)&rcWindow[12];
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&spMonitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
        goto LABEL_2;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x501u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        TitlebarConfiguration);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&spMonitor);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4FAu,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
    return v15;
  }
LABEL_2:
  *(_OWORD *)&rcWindow[24] = 0LL;
  if ( CDesktopPositioner::_GetWorkAreaFromRect(this, (const tagRECT *)&rcWindow[8], (tagRECT *)&rcWindow[24]) < 0
    && CDesktopPositioner::_GetWorkAreaFromRect(this, 0LL, (tagRECT *)&rcWindow[24]) < 0
    || (*(_QWORD *)&rcWindow[40] = 0LL,
        *(_QWORD *)rcFixed = 0LL,
        UnionRect((LPRECT)&rcWindow[40], (const RECT *)&rcWindow[8], (const RECT *)&rcWindow[24]),
        EqualRect((const RECT *)&rcWindow[40], (const RECT *)&rcWindow[24])) )
  {
    v11 = *(tagRECT *)&rcWindow[8];
LABEL_5:
    result = 0LL;
    *pFixedRect = v11;
    return result;
  }
  if ( *(_DWORD *)&rcWindow[16] - *(_DWORD *)&rcWindow[8] <= *(_DWORD *)&rcWindow[32] - *(_DWORD *)&rcWindow[24]
    && *(_DWORD *)&rcWindow[20] - *(_DWORD *)&rcWindow[12] <= *(_DWORD *)&rcWindow[36] - *(_DWORD *)&rcWindow[28] )
  {
    v18 = *(_DWORD *)&rcWindow[24] - *(_DWORD *)&rcWindow[8];
    if ( *(_DWORD *)&rcWindow[24] - *(_DWORD *)&rcWindow[8] < 0 )
      v18 = 0;
    v19 = 0;
    if ( *(_DWORD *)&rcWindow[32] - *(_DWORD *)&rcWindow[16] < 0 )
      v19 = *(_DWORD *)&rcWindow[32] - *(_DWORD *)&rcWindow[16];
    v20 = v19 + v18;
    v21 = *(_DWORD *)&rcWindow[28] - *(_DWORD *)&rcWindow[12];
    if ( *(_DWORD *)&rcWindow[28] - *(_DWORD *)&rcWindow[12] < 0 )
      v21 = 0;
    if ( *(_DWORD *)&rcWindow[36] - *(_DWORD *)&rcWindow[20] < 0 )
      v10 = *(_DWORD *)&rcWindow[36] - *(_DWORD *)&rcWindow[20];
    *(_OWORD *)&rcFixed[8] = *(_OWORD *)&rcWindow[8];
    OffsetRect((LPRECT)&rcFixed[8], v20, v10 + v21);
    v11 = *(tagRECT *)&rcFixed[8];
    goto LABEL_5;
  }
  return 2147942487LL;
}
