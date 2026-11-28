/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800EB3F4
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800EB6D4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800EBAAC (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1800ED7DC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180019978 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLKeyboardDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003B508 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLKeyboardDesktop@@@wil@@CAX_NW4Re.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180043538 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1803CB2C8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x1803CB71C (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  UINT v2; // r8d
  unsigned int v3; // ecx
  __int64 result; // rax
  __int64 v5; // rbx
  HWND ForegroundWindow; // rax
  HWND v7; // rdx
  CallerIdentity::ApiPolicyChecker *v8; // rcx
  __int64 v9; // r8
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v11[2]; // [rsp+30h] [rbp-11h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-1h] BYREF
  struct DiagnosticsInfo v13; // [rsp+50h] [rbp+Fh] BYREF
  const char *v14; // [rsp+58h] [rbp+17h]
  __int64 v15; // [rsp+60h] [rbp+1Fh]
  __int16 v16; // [rsp+68h] [rbp+27h]
  _BYTE v17[8]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+84h] [rbp+43h]
  struct DiagnosticsInfo retaddr; // [rsp+A0h] [rbp+5Fh]
  int IsComponentUiHostWindowForeground; // [rsp+A8h] [rbp+67h] BYREF

  if ( (unsigned int)(*((_DWORD *)this + 14) - 1) > 1 )
  {
    IsComponentUiHostWindowForeground = -2147024891;
    v2 = 11513;
    v3 = -2147024891;
LABEL_12:
    OriginateErrorWithResourceString(v3, (HINSTANCE)&_ImageBase, v2);
    return (unsigned int)IsComponentUiHostWindowForeground;
  }
  result = 0LL;
  IsComponentUiHostWindowForeground = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    v5 = *((_QWORD *)this + 2);
    ForegroundWindow = GetForegroundWindow();
    if ( (unsigned __int8)CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(3LL, v5, ForegroundWindow) )
    {
      IsComponentUiHostWindowForeground = 0;
    }
    else
    {
      IsComponentUiHostWindowForeground = -2147024891;
      v8 = (CallerIdentity::ApiPolicyChecker *)*((_QWORD *)this + 8);
      if ( v8 )
        IsComponentUiHostWindowForeground = CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v8, v7);
    }
    v12[0] = &IsComponentUiHostWindowForeground;
    v12[1] = this;
    v13 = retaddr;
    v14 = "shell\\twinui\\associationlaunch\\lib\\launcher.cpp";
    v15 = 0LL;
    v16 = 1742;
    wil::Feature<__WilFeatureTraits_Feature_XAMLKeyboardDesktop>::ReportUsageToService((__int64)v8, (__int64)v7, v9);
    v11[0] = off_18040E458;
    v11[1] = v12;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v17, 10804502, &v13);
    wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v17, v10);
    if ( v18 )
      *(_DWORD *)(v18 + 16) = v19;
    result = (unsigned int)IsComponentUiHostWindowForeground;
    if ( IsComponentUiHostWindowForeground < 0 )
    {
      v2 = 11514;
      v3 = IsComponentUiHostWindowForeground;
      goto LABEL_12;
    }
  }
  return result;
}
