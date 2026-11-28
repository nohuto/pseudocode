/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CBE90 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___ @ 0x1800BD1CC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C5A54 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802CAE40 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CE6CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802CED2C (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802CEE4C (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        HWND modalWindow,
        HWND ownerWindow,
        ShellExperienceHelpers::ModalWindowHelper::StartModalFlags flags,
        IPrivilegedWindowOwnershipOperations *privilegedOwnershipOperations,
        IPrivilegedForegroundOperations *privilegedForegroundOperations)
{
  char v6; // r14
  HRESULT v9; // eax
  HRESULT v10; // ebx
  unsigned int v11; // edx
  Windows::Internal::Shell::Popups::IPopupClientStatics *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClient> *p_m_popupClient; // r15
  __int64 result; // rax
  HRESULT v15; // eax
  __int64 v16; // rcx
  unsigned int UniqueContext; // eax
  HRESULT v18; // ecx
  HWND ForegroundWindow; // rax
  ShellExperienceHelpers::ModalWindowHelper *v20; // rcx
  unsigned int v21; // edx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v24; // rax
  HWND hwnd; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> popupClientStatics; // [rsp+50h] [rbp-29h] BYREF
  IPrivilegedForegroundOperations *v28; // [rsp+58h] [rbp-21h] BYREF
  __int128 host; // [rsp+60h] [rbp-19h] OVERLAPPED BYREF
  IPrivilegedForegroundOperations **v30; // [rsp+70h] [rbp-9h]
  HSTRING__ *activatableClassId; // [rsp+78h] [rbp-1h]
  void *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = flags;
  v28 = privilegedForegroundOperations;
  hWnd = modalWindow;
  hwnd = ownerWindow;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)modalWindow,
    (unsigned __int64)ownerWindow);
  if ( (v6 & 1) == 0 )
  {
    popupClientStatics.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&host,
      RuntimeClass_Windows_Internal_Shell_Popups_PopupClient,
      0x2Au,
      0x29u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
           activatableClassId,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> >)&popupClientStatics);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 264;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupClientStatics);
      return (unsigned int)v10;
    }
    ptr = popupClientStatics.ptr_;
    p_m_popupClient = &this->m_popupClient;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_popupClient);
    v9 = ptr->GetForWindowId(ptr, (unsigned int)hwnd, &this->m_popupClient.ptr_);
    v10 = v9;
    if ( v9 != -2147024891 )
    {
      if ( v9 < 0 )
      {
        v11 = 271;
        goto LABEL_9;
      }
      v9 = p_m_popupClient->ptr_->get_TopLevelHost(
             p_m_popupClient->ptr_,
             (Windows::Internal::Shell::Popups::ClientIdentifier *)&host);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 274;
        goto LABEL_9;
      }
      if ( DWORD1(host) )
        hwnd = GetAncestor((HWND)DWORD1(host), 2u);
      v15 = p_m_popupClient->ptr_->NotifyPopupShowing(p_m_popupClient->ptr_);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x11Cu,
          "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
          v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&popupClientStatics);
  }
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hwnd) )
  {
    if ( privilegedOwnershipOperations )
    {
      v10 = privilegedOwnershipOperations->SetWindowOwner(privilegedOwnershipOperations, hWnd, hwnd);
      if ( v10 < 0 )
      {
        v21 = 325;
        goto LABEL_28;
      }
    }
    else
    {
      v10 = ShellExperienceHelpers::SetWindowOwner(hWnd, hwnd);
      if ( v10 < 0 )
      {
        v21 = 329;
        goto LABEL_28;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
    *(_QWORD *)&host = &hWnd;
    *((_QWORD *)&host + 1) = &hwnd;
    v30 = &v28;
    UniqueContext = SHTaskPoolGetUniqueContext(v16);
    v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___(
            v18,
            UniqueContext,
            &this->m_proxyModalWindow.ptr_,
            (const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_a94b991b71e7e8525fb71fd5e7102a72> *)&host);
    if ( v10 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      this->m_usingTopMostWorkaround = 1;
      goto LABEL_20;
    }
    if ( v10 < 0 )
    {
      v21 = 311;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        v10);
      return (unsigned int)v10;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hwnd);
  }
LABEL_20:
  if ( (v6 & 8) != 0 )
    goto LABEL_38;
  ForegroundWindow = GetForegroundWindow();
  if ( (v6 & 2) != 0 )
  {
    if ( ForegroundWindow )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(hwnd, 0LL) )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else
  {
    if ( ForegroundWindow == hwnd )
      goto LABEL_37;
    if ( ForegroundWindow )
      goto LABEL_38;
  }
  if ( (v6 & 4) == 0 )
  {
LABEL_38:
    Ancestor = GetAncestor(hwnd, 3u);
    v24 = GetForegroundWindow();
    if ( Ancestor != GetAncestor(v24, 3u) )
      FlashWindow(Ancestor, 1);
    goto LABEL_40;
  }
LABEL_37:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v20, v28, hWnd) )
    goto LABEL_38;
LABEL_40:
  if ( this->m_proxyModalWindow.ptr_ )
    this->m_proxyModalWindow.ptr_->EnableForegroundTransferring(this->m_proxyModalWindow.ptr_);
  SetPropW(hwnd, L"ModalExperienceWindowProp", hWnd);
  this->m_needToEnableOwner = 0;
  if ( (v6 & 8) == 0 )
    this->m_needToEnableOwner = !EnableWindow(hwnd, 0);
  this->m_modalWindow = hWnd;
  this->m_ownerWindow = hwnd;
  result = 0LL;
  this->m_originalOwnerWindow = ownerWindow;
  return result;
}
