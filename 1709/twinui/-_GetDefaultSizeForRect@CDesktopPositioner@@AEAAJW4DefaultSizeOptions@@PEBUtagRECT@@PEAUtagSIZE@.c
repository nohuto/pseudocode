/*
 * XREFs of ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x1800424B4
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x180041CB4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x180026850 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800422F0 (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18004243C (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_GetDefaultSizeForRect(
        CDesktopPositioner *this,
        DefaultSizeOptions options,
        const tagRECT *pDestRect,
        tagSIZE *pDefaultSize)
{
  CDesktopPositioner *v7; // rcx
  HRESULT TitlebarConfiguration; // eax
  unsigned int v9; // edi
  int MonitorFromRect; // eax
  int WorkAreaSizeFromRect; // eax
  __int64 v12; // rsi
  IApplicationViewTitlebarConfiguration *titlebarConfig; // rbx
  int cy; // r15d
  IWindowSizeConversionLogicalClientToWindow *ptr; // rcx
  tagSIZE v16; // rdx
  __int64 (__fastcall *ConvertForMonitorAndChromeConfiguration)(WindowSizeConverter *, tagSIZE, IImmersiveMonitor *, int, int, IApplicationViewTitlebarConfiguration *, tagSIZE *); // rax
  int v18; // eax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> spTitlebarConfig; // [rsp+48h] [rbp-21h] BYREF
  tagSIZE defaultSize; // [rsp+50h] [rbp-19h] BYREF
  tagSIZE workAreaSize; // [rsp+58h] [rbp-11h] BYREF
  __int64 v26; // [rsp+60h] [rbp-9h]
  tagSIZE s_supportedDefaultSizes[4]; // [rsp+68h] [rbp-1h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26 = -2LL;
  s_supportedDefaultSizes[0].cx = 500;
  s_supportedDefaultSizes[0].cy = 500;
  if ( options == SuppressPotential )
  {
    s_supportedDefaultSizes[1].cx = 900;
    s_supportedDefaultSizes[1].cy = 640;
  }
  else
  {
    s_supportedDefaultSizes[1].cx = 800;
    s_supportedDefaultSizes[1].cy = 600;
  }
  *(__m128i *)&s_supportedDefaultSizes[2].cx = _mm_load_si128((const __m128i *)&_xmm);
  spTitlebarConfig.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&spTitlebarConfig);
  TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(v7, 0LL, &spTitlebarConfig.ptr_);
  v9 = TitlebarConfiguration;
  if ( TitlebarConfiguration < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2CAu,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      TitlebarConfiguration);
  }
  else
  {
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(this, pDestRect, &spMonitor.ptr_);
    v9 = MonitorFromRect;
    if ( MonitorFromRect < 0 )
    {
      v20 = MonitorFromRect;
      v21 = 717;
    }
    else
    {
      WorkAreaSizeFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(this, pDestRect, &workAreaSize);
      v9 = WorkAreaSizeFromRect;
      if ( WorkAreaSizeFromRect < 0 )
      {
        v20 = WorkAreaSizeFromRect;
        v21 = 720;
      }
      else
      {
        v12 = 3LL;
        titlebarConfig = spTitlebarConfig.ptr_;
        cy = workAreaSize.cy;
        while ( 1 )
        {
          ptr = this->_spWindowSizeConverter.ptr_;
          v16 = s_supportedDefaultSizes[v12];
          ConvertForMonitorAndChromeConfiguration = (__int64 (__fastcall *)(WindowSizeConverter *, tagSIZE, IImmersiveMonitor *, int, int, IApplicationViewTitlebarConfiguration *, tagSIZE *))ptr->ConvertForMonitorAndChromeConfiguration;
          v18 = ConvertForMonitorAndChromeConfiguration == WindowSizeConverter::ConvertForMonitorAndChromeConfiguration
              ? WindowSizeConverter::ConvertForMonitorAndChromeConfiguration(
                  (WindowSizeConverter *)ptr,
                  v16,
                  spMonitor.ptr_,
                  0,
                  1,
                  titlebarConfig,
                  &defaultSize)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))ConvertForMonitorAndChromeConfiguration)(
                  (WindowSizeConverter *)ptr,
                  v16,
                  spMonitor.ptr_,
                  0,
                  1,
                  titlebarConfig,
                  &defaultSize);
          v9 = v18;
          if ( v18 < 0 )
            break;
          if ( (workAreaSize.cx < defaultSize.cx || cy < defaultSize.cy) && --v12 >= 0 )
            continue;
          *pDefaultSize = defaultSize;
          v9 = 0;
          goto LABEL_13;
        }
        v20 = v18;
        v21 = 726;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v20);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&spTitlebarConfig);
  return v9;
}
