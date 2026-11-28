/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B33F0
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802AF4F0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_fcbb1c3fda2423b49de60b2a82b318e4___ @ 0x1800ABD44 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802AE4A8 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802B1748 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802B1DD4 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802B1EF4 (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  HWND v8; // r8
  __int64 v9; // rcx
  unsigned int UniqueContext; // eax
  int v11; // ecx
  int v12; // edi
  HWND v13; // r8
  HWND ForegroundWindow; // rax
  HWND v15; // rcx
  HWND v16; // rdi
  HWND Ancestor; // rsi
  BOOL v18; // eax
  __int64 v20; // rdx
  HWND hwnd; // [rsp+40h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-28h] BYREF
  struct IPrivilegedForegroundOperations *v23; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v23 = a6;
  hWnd = (HWND)a2;
  hwnd = (HWND)a3;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService((__int64)a1, a2, a3);
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hwnd) )
  {
    if ( a5 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hwnd);
      if ( v12 < 0 )
      {
        v20 = 321LL;
        goto LABEL_15;
      }
    }
    else
    {
      v12 = ShellExperienceHelpers::SetWindowOwner(hWnd, hwnd, v8);
      if ( v12 < 0 )
      {
        v20 = 325LL;
        goto LABEL_15;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    v24[0] = &hWnd;
    v24[1] = &hwnd;
    v24[2] = &v23;
    UniqueContext = SHTaskPoolGetUniqueContext(v9);
    v12 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_fcbb1c3fda2423b49de60b2a82b318e4___(
            v11,
            UniqueContext,
            (void **)a1,
            (__int64)v24);
    if ( v12 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_5;
    }
    if ( v12 < 0 )
    {
      v20 = 307LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hwnd, v13);
  }
LABEL_5:
  ForegroundWindow = GetForegroundWindow();
  v15 = hwnd;
  v16 = ForegroundWindow;
  if ( ForegroundWindow != hwnd )
    goto LABEL_8;
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
          (ShellExperienceHelpers::ModalWindowHelper *)hwnd,
          v23,
          hWnd) )
  {
    v15 = hwnd;
LABEL_8:
    Ancestor = GetAncestor(v15, 3u);
    if ( Ancestor != GetAncestor(v16, 3u) )
      FlashWindow(Ancestor, 1);
  }
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  SetPropW(hwnd, L"ModalExperienceWindowProp", hWnd);
  v18 = EnableWindow(hwnd, 0);
  a1[3] = a3;
  *((_BYTE *)a1 + 40) = !v18;
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hwnd;
  return 0LL;
}
