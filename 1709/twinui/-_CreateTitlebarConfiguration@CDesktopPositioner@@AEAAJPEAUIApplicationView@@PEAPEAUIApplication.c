/*
 * XREFs of ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294
 * Callers:
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800147D0 (-GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplic.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x1800424B4 (-_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@.c)
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540 (-_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z.c)
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 * Callees:
 *     ??0ApplicationViewTitlebarConfiguration@@QEAA@XZ @ 0x180026D4C (--0ApplicationViewTitlebarConfiguration@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsApplicationPeopleExperienceHost @ 0x1800928A8 (IsApplicationPeopleExperienceHost.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_CreateTitlebarConfiguration(
        CDesktopPositioner *this,
        IApplicationView *view,
        IApplicationViewTitlebarConfiguration **ppTitlebarConfig)
{
  __int64 v5; // rdi
  ApplicationViewTitlebarConfiguration *v6; // rax
  ApplicationViewTitlebarConfiguration *v7; // rbx
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  bool v11; // zf
  int v12; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *ppTitlebarConfig = 0LL;
  v5 = 0LL;
  v6 = (ApplicationViewTitlebarConfiguration *)operator new(0x68uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, sizeof(ApplicationViewTitlebarConfiguration));
    ApplicationViewTitlebarConfiguration::ApplicationViewTitlebarConfiguration(v7);
    v5 = v8;
  }
  if ( !v5 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x650u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147024882);
    goto LABEL_12;
  }
  memset(&spszAppId, 0, sizeof(spszAppId));
  if ( !view )
    goto LABEL_7;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v9 = view->GetAppUserModelId(view, (wchar_t **)&spszAppId);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x655u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v9);
    goto LABEL_9;
  }
  v11 = !IsApplicationPeopleExperienceHost(spszAppId._pszStringData);
  v12 = 4;
  if ( v11 )
LABEL_7:
    v12 = 23;
  *(_DWORD *)(v5 + 56) = 1;
  *(_DWORD *)(v5 + 68) = 55;
  *(_DWORD *)(v5 + 72) = v12;
  *(_QWORD *)(v5 + 76) = 255LL;
  *(_QWORD *)(v5 + 60) = 1LL;
  *(_DWORD *)(v5 + 84) = 1;
  *(_DWORD *)(v5 + 88) = 255;
  *(_BYTE *)(v5 + 92) = 1;
  *(_DWORD *)(v5 + 96) = 0;
  *ppTitlebarConfig = (IApplicationViewTitlebarConfiguration *)v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v10 = 0;
LABEL_9:
  if ( spszAppId._pszStringData )
  {
    CoTaskMemFree(spszAppId._pszStringData);
    spszAppId._pszStringData = 0LL;
  }
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
LABEL_12:
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 52), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 136LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v10;
}
