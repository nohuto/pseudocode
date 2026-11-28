/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180145004
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180145334 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18014573C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180147638 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180416D68 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180417224 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  signed int IsComponentUiHostWindowForeground; // edi
  UINT v3; // r8d
  __int64 v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rdx
  CallerIdentity::ApiPolicyChecker *v7; // rcx
  LPVOID v8; // rbx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF

  if ( (unsigned int)(*((_DWORD *)this + 14) - 1) > 1 )
  {
    IsComponentUiHostWindowForeground = -2147024891;
    v3 = 11513;
LABEL_16:
    OriginateErrorWithResourceString(IsComponentUiHostWindowForeground, (HINSTANCE)&_ImageBase, v3);
    return (unsigned int)IsComponentUiHostWindowForeground;
  }
  IsComponentUiHostWindowForeground = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    v4 = *((_QWORD *)this + 2);
    ForegroundWindow = GetForegroundWindow();
    if ( !(unsigned __int8)CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(3LL, v4, ForegroundWindow) )
    {
      IsComponentUiHostWindowForeground = -2147024891;
      v7 = (CallerIdentity::ApiPolicyChecker *)*((_QWORD *)this + 8);
      if ( !v7
        || (IsComponentUiHostWindowForeground = CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(
                                                  v7,
                                                  v6),
            IsComponentUiHostWindowForeground < 0) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
        {
          v13 = 0LL;
          v8 = ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &IID_ITouchKeyboardExperienceManager,
                 &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
                 &v13) >= 0 )
          {
            v12 = 0;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   *((_QWORD *)this + 2),
                   &v12);
            if ( v9 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7B4,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v9);
            if ( v12 )
              IsComponentUiHostWindowForeground = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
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
