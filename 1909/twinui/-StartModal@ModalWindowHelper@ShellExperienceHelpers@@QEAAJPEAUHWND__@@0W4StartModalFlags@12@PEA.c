/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802CF620
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CAE10 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___ @ 0x1800C1A1C (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C48D4 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802C9DB0 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CD674 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802CDCDC (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802CDDFC (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // r15
  __int64 result; // rax
  int v15; // eax
  HWND v16; // r8
  __int64 v17; // rcx
  unsigned int UniqueContext; // eax
  int v19; // ecx
  HWND v20; // r8
  HWND ForegroundWindow; // rax
  ShellExperienceHelpers::ModalWindowHelper *v22; // rcx
  __int64 v23; // rdx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v26; // rax
  HWND hWndInsertAfter; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  struct IPrivilegedForegroundOperations *v30; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hwnd; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v30 = a6;
  hWnd = (HWND)a2;
  hWndInsertAfter = (HWND)a3;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService((__int64)a1, a2, a3);
  if ( (a4 & 1) == 0 )
  {
    v29 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hwnd,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
           v32,
           &v29);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 264LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      return (unsigned int)v10;
    }
    v12 = v29;
    v13 = a1 + 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL))(
           v12,
           (unsigned int)hWndInsertAfter,
           a1 + 1);
    v10 = v9;
    if ( v9 != -2147024891 )
    {
      if ( v9 < 0 )
      {
        v11 = 271LL;
        goto LABEL_9;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(*(_QWORD *)*v13 + 72LL))(*v13, &hwnd);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 274LL;
        goto LABEL_9;
      }
      if ( *(_DWORD *)&hwnd.Reserved.Reserved2[4] )
        hWndInsertAfter = GetAncestor((HWND)*(unsigned int *)&hwnd.Reserved.Reserved2[4], 2u);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 56LL))(*v13);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
          (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hWndInsertAfter) )
  {
    if ( a5 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hWndInsertAfter);
      if ( v10 < 0 )
      {
        v23 = 325LL;
        goto LABEL_28;
      }
    }
    else
    {
      v10 = ShellExperienceHelpers::SetWindowOwner(hWnd, hWndInsertAfter, v16);
      if ( v10 < 0 )
      {
        v23 = 329LL;
        goto LABEL_28;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    hwnd.Reserved.Reserved1 = &hWnd;
    *(_QWORD *)&hwnd.Reserved.Reserved2[8] = &hWndInsertAfter;
    *(_QWORD *)&hwnd.Reserved.Reserved2[16] = &v30;
    UniqueContext = SHTaskPoolGetUniqueContext(v17);
    v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___(
            v19,
            UniqueContext,
            (void **)a1,
            (__int64)&hwnd);
    if ( v10 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_20;
    }
    if ( v10 < 0 )
    {
      v23 = 311LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hWndInsertAfter, v20);
  }
LABEL_20:
  if ( (a4 & 8) != 0 )
    goto LABEL_38;
  ForegroundWindow = GetForegroundWindow();
  if ( (a4 & 2) != 0 )
  {
    if ( ForegroundWindow )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(hWndInsertAfter, 0LL) )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else
  {
    if ( ForegroundWindow == hWndInsertAfter )
      goto LABEL_37;
    if ( ForegroundWindow )
      goto LABEL_38;
  }
  if ( (a4 & 4) == 0 )
  {
LABEL_38:
    Ancestor = GetAncestor(hWndInsertAfter, 3u);
    v26 = GetForegroundWindow();
    if ( Ancestor != GetAncestor(v26, 3u) )
      FlashWindow(Ancestor, 1);
    goto LABEL_40;
  }
LABEL_37:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v22, v30, hWnd) )
    goto LABEL_38;
LABEL_40:
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  SetPropW(hWndInsertAfter, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)a1 + 40) = 0;
  if ( (a4 & 8) == 0 )
    *((_BYTE *)a1 + 40) = !EnableWindow(hWndInsertAfter, 0);
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hWndInsertAfter;
  result = 0LL;
  a1[3] = a3;
  return result;
}
