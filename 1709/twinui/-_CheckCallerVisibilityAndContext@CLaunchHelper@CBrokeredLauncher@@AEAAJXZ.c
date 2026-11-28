/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801ACF18
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801AD46C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804901D8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x18049062C (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  unsigned int IsComponentUiHostWindowForeground; // ebx
  UINT v3; // r8d
  const wchar_t *pszAppId; // rbx
  HWND ForegroundWindow; // rax
  HWND__ *callerWindow; // rcx

  if ( (unsigned int)(this->_callerUIContext - 1) > 1 )
  {
    IsComponentUiHostWindowForeground = -2147024891;
    v3 = 11513;
LABEL_9:
    OriginateErrorWithResourceString(IsComponentUiHostWindowForeground, (HINSTANCE)&LInf, v3);
    return IsComponentUiHostWindowForeground;
  }
  IsComponentUiHostWindowForeground = 0;
  if ( !this->_fSuppressForegroundPolicyCheck )
  {
    pszAppId = this->_pszAppId;
    ForegroundWindow = GetForegroundWindow();
    if ( CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
           RequiresShowingInSwitchers,
           pszAppId,
           ForegroundWindow) )
    {
      return 0;
    }
    else
    {
      callerWindow = this->_callerWindow;
      IsComponentUiHostWindowForeground = -2147024891;
      if ( !callerWindow
        || (IsComponentUiHostWindowForeground = CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(callerWindow),
            (IsComponentUiHostWindowForeground & 0x80000000) != 0) )
      {
        v3 = 11514;
        goto LABEL_9;
      }
    }
  }
  return IsComponentUiHostWindowForeground;
}
