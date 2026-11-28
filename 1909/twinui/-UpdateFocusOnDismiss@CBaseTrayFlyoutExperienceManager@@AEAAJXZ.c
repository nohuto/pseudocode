/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022226C
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802211A0 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180221220 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18004AC04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18004AC30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800C02AC (_lambda_9941d16ec76cf661e6419a6b5a09a9ab_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1801F7DF0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18021FA08 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18021FC98 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180224E90 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  __int64 *v2; // rdi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v3; // rcx
  HWND ForegroundWindow; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  IUnknown *v9; // rcx
  IUnknown *v11; // rcx
  TaskbarHelpers *v12; // rax
  HMONITOR v13; // rdx
  HWND TrayWindowForMonitor; // rax
  void *v15; // rdi
  __int64 v16; // rbx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  IUnknown *pUnk; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-41h] BYREF
  WCHAR ClassName[56]; // [rsp+58h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v21[2] = -2LL;
  v2 = (__int64 *)((char *)this + 432);
  *((_QWORD *)this + 54) = 0LL;
  v3 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 55);
  if ( v3 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 1);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, ClassName, 50)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( ForegroundWindow != ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 12), v5) )
      return 0LL;
    LODWORD(pUnk) = 0;
    v21[0] = this;
    v21[1] = &pUnk;
    lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator()(v21);
    if ( (_DWORD)pUnk )
    {
      pUnk = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, IUnknown **))(**((_QWORD **)this + 45) + 24LL))(
             *((_QWORD *)this + 45),
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &pUnk);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v11 = pUnk;
          if ( pUnk )
          {
            pUnk = 0LL;
            ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
          }
          return 0LL;
        }
        v8 = 895LL;
      }
      else
      {
        v8 = 894LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v6);
      v9 = pUnk;
      if ( pUnk )
      {
        pUnk = 0LL;
        ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
      }
      return v7;
    }
    if ( !IsUserOOBEOrCredentialReset() )
    {
      LODWORD(pUnk) = 0;
      SHRegGetBOOLWithREGSAM(
        HKEY_CURRENT_USER,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Fullscreen",
        (const WCHAR *)L"FullscreenCXHRunning",
        0,
        (int *)&pUnk);
      if ( !(_DWORD)pUnk )
      {
        v12 = (TaskbarHelpers *)MonitorFromRect((LPCRECT)((char *)this + 376), 1u);
        TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v12, v13);
        if ( SetForegroundWindow(TrayWindowForMonitor) )
          return 0LL;
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39B,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          (const char *)0x80004005LL);
        return v7;
      }
    }
    pUnk = 0LL;
    v15 = &unk_18052DBC8;
    if ( !IsCredentialReset() )
      v15 = &unk_18052DBD8;
    v16 = *((_QWORD *)this + 45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v17 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, IUnknown **))(*(_QWORD *)v16 + 24LL))(
            v16,
            v15,
            &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
            &pUnk);
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v17 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].Release)(pUnk);
      v18 = retaddr;
      if ( v17 >= 0 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        return 0LL;
      }
      v19 = 906LL;
    }
    else
    {
      v19 = 903LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      (void *)v19,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_29;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow((CBaseTrayFlyoutExperienceManager::DebounceDetection *)v2);
  return 0LL;
}
