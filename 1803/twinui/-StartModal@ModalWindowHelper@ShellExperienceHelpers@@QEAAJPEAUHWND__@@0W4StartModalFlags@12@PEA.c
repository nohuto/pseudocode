/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180245414
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180240CA0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x18023BCF8 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x18023FD58 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802434C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x180243DAC (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUI.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x180243DDC (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  HWND v8; // r8
  int v9; // ecx
  int v10; // ebx
  HWND v11; // r8
  HWND ForegroundWindow; // rax
  HWND v13; // rcx
  BOOL v14; // eax
  __int64 v16; // rdx
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  HWND hWndInsertAfter; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  hWnd = (HWND)a2;
  hWndInsertAfter = (HWND)a3;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService(a1, a2, a3);
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hWndInsertAfter) )
  {
    if ( a5 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hWndInsertAfter);
      if ( v10 >= 0 )
        goto LABEL_5;
      v16 = 297LL;
    }
    else
    {
      v10 = ShellExperienceHelpers::SetWindowOwner(hWnd, hWndInsertAfter, v8);
      if ( v10 >= 0 )
        goto LABEL_5;
      v16 = 301LL;
    }
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  v19[0] = &hWnd;
  v19[1] = &hWndInsertAfter;
  v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___(
          v9,
          _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
          (void **)a1,
          (__int64)v19);
  if ( v10 != -2147024891 )
  {
    if ( v10 >= 0 )
    {
      ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hWndInsertAfter, v11);
      goto LABEL_5;
    }
    v16 = 283LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  *(_BYTE *)(a1 + 41) = 1;
LABEL_5:
  ForegroundWindow = GetForegroundWindow();
  v13 = hWndInsertAfter;
  if ( ForegroundWindow == hWndInsertAfter )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
      (ShellExperienceHelpers::ModalWindowHelper *)hWndInsertAfter,
      a6,
      hWnd);
    v13 = hWndInsertAfter;
  }
  SetPropW(v13, L"ModalExperienceWindowProp", hWnd);
  v14 = EnableWindow(hWndInsertAfter, 0);
  *(_QWORD *)(a1 + 24) = a3;
  *(_BYTE *)(a1 + 40) = !v14;
  *(_QWORD *)(a1 + 16) = hWnd;
  *(_QWORD *)(a1 + 32) = hWndInsertAfter;
  return 0LL;
}
