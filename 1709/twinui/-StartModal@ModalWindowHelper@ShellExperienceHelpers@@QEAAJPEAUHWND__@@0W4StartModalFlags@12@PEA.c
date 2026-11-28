/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DC174
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D86E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x1802D4054 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802D7A44 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802DA5B8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802DAD18 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAAXPEAUI.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802DAD48 (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        HWND modalWindow,
        HWND ownerWindow,
        ShellExperienceHelpers::ModalWindowHelper::StartModalFlags privilegedOwnershipOperations,
        IPrivilegedWindowOwnershipOperations *privilegedForegroundOperations,
        IPrivilegedForegroundOperations *modalWindow_0)
{
  HRESULT v8; // ecx
  HRESULT v9; // ebx
  HWND ForegroundWindow; // rax
  HWND v11; // rcx
  BOOL v12; // eax
  unsigned int v14; // edx
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  HWND v16; // [rsp+48h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_faea6b891c660376365fea88cb2b00b4> options; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  hWnd = modalWindow;
  v16 = ownerWindow;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)modalWindow,
    (unsigned __int64)ownerWindow);
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(v16) )
  {
    if ( privilegedForegroundOperations )
    {
      v9 = privilegedForegroundOperations->SetWindowOwner(privilegedForegroundOperations, hWnd, v16);
      if ( v9 >= 0 )
        goto LABEL_5;
      v14 = 297;
    }
    else
    {
      v9 = ShellExperienceHelpers::SetWindowOwner(hWnd, v16);
      if ( v9 >= 0 )
        goto LABEL_5;
      v14 = 301;
    }
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  options.tParam1 = &hWnd;
  options.tParam2 = &v16;
  v9 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___(
         v8,
         _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
         &this->m_proxyModalWindow.ptr_,
         &options);
  if ( v9 != -2147024891 )
  {
    if ( v9 >= 0 )
    {
      ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, v16);
      goto LABEL_5;
    }
    v14 = 283;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
      v9);
    return (unsigned int)v9;
  }
  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  this->m_usingTopMostWorkaround = 1;
LABEL_5:
  ForegroundWindow = GetForegroundWindow();
  v11 = v16;
  if ( ForegroundWindow == v16 )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
      (ShellExperienceHelpers::ModalWindowHelper *)v16,
      modalWindow_0,
      hWnd);
    v11 = v16;
  }
  SetPropW(v11, L"ModalExperienceWindowProp", hWnd);
  v12 = EnableWindow(v16, 0);
  this->m_originalOwnerWindow = ownerWindow;
  this->m_needToEnableOwner = !v12;
  this->m_modalWindow = hWnd;
  this->m_ownerWindow = v16;
  return 0LL;
}
