/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180161D9C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x1801633C0 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804318BC (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180431D74 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  signed int IsComponentUiHostWindowForeground; // edi
  UINT v3; // r8d
  const wchar_t *pszAppId; // rbx
  HWND ForegroundWindow; // rax
  HWND__ *callerWindow; // rcx
  IServiceProvider *ptr; // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  int isSystemInputApp; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITouchKeyboardExperienceManager> touchKeyboardExperienceManager; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> shellServiceProvider; // [rsp+80h] [rbp+40h] BYREF

  if ( (unsigned int)(this->_callerUIContext - 1) > 1 )
  {
    IsComponentUiHostWindowForeground = -2147024891;
    v3 = 11513;
LABEL_16:
    OriginateErrorWithResourceString(IsComponentUiHostWindowForeground, (HINSTANCE)&CLSID_OpenControlPanel, v3);
    return (unsigned int)IsComponentUiHostWindowForeground;
  }
  IsComponentUiHostWindowForeground = 0;
  if ( !this->_fSuppressForegroundPolicyCheck )
  {
    pszAppId = this->_pszAppId;
    ForegroundWindow = GetForegroundWindow();
    if ( !CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
            RequiresShowingInSwitchers,
            pszAppId,
            ForegroundWindow) )
    {
      IsComponentUiHostWindowForeground = -2147024891;
      callerWindow = this->_callerWindow;
      if ( !callerWindow
        || (IsComponentUiHostWindowForeground = CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(callerWindow),
            IsComponentUiHostWindowForeground < 0) )
      {
        shellServiceProvider.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellServiceProvider);
        if ( CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&shellServiceProvider.ptr_) >= 0 )
        {
          touchKeyboardExperienceManager.ptr_ = 0LL;
          ptr = shellServiceProvider.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchKeyboardExperienceManager);
          if ( ptr->QueryService(
                 ptr,
                 &IID_ITouchKeyboardExperienceManager,
                 &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
                 (void **)&touchKeyboardExperienceManager.ptr_) >= 0 )
          {
            isSystemInputApp = 0;
            v8 = touchKeyboardExperienceManager.ptr_->GetIsSystemInputApp(
                   touchKeyboardExperienceManager.ptr_,
                   this->_pszAppId,
                   &isSystemInputApp);
            if ( v8 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x828u,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                v8);
            if ( isSystemInputApp )
              IsComponentUiHostWindowForeground = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchKeyboardExperienceManager);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellServiceProvider);
        if ( IsComponentUiHostWindowForeground < 0 )
        {
          v3 = 11514;
          goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)IsComponentUiHostWindowForeground;
}
