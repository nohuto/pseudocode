/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1802181E8
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802184B0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180218670 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x180217124 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x1802174FC (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180436DD8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804372A8 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  int LastError; // edi
  __int64 v6; // rdx
  NTSTATUS v7; // edi
  __int16 Flags; // ax
  char v9; // dl
  int v10; // ecx
  struct IUnknown *v11; // rbx
  unsigned __int16 **v12; // r8
  int AppIdFromProcessId; // eax
  int *v14; // r8
  int IsAppBeingDebugged; // eax
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  HWND ForegroundWindow; // rax
  const char *v19; // r9
  DWORD v20; // ecx
  HANDLE TokenHandle[2]; // [rsp+40h] [rbp-30h] BYREF
  void **v22; // [rsp+50h] [rbp-20h]
  void *v23; // [rsp+58h] [rbp-18h] BYREF
  char v24; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD dwProcessId; // [rsp+98h] [rbp+28h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+A0h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+38h] BYREF

  TokenHandle[1] = (HANDLE)-2LL;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
             v3);
  TokenHandle[0] = 0LL;
  v22 = TokenHandle;
  v23 = 0LL;
  v24 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, &v23);
  if ( v24 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v22,
      v23);
  if ( LastError >= 0 )
  {
    v7 = RtlQueryPackageClaims(TokenHandle[0], 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, (PULONG64)&pv);
    Flags = PkgClaim.Flags;
    if ( v7 == -1073741275 )
    {
      v9 = 0;
      Flags = 0;
      v7 = 0;
    }
    else
    {
      v9 = (char)pv;
    }
    v10 = 0;
    if ( v7 >= 0 )
    {
      if ( (v9 & 1) == 0 )
        goto LABEL_22;
      if ( (v9 & 2) == 0 || (v9 & 4) != 0 )
      {
        v10 = 196610;
        goto LABEL_24;
      }
      if ( (Flags & 0x400) != 0 )
        goto LABEL_22;
      if ( (Flags & 0x800) != 0 )
      {
        v10 = 196609;
        goto LABEL_24;
      }
      if ( (Flags & 4) != 0 )
        goto LABEL_22;
      if ( (Flags & 8) != 0 )
      {
        v10 = 196611;
        goto LABEL_24;
      }
      if ( (Flags & 0x40) != 0 )
LABEL_22:
        v10 = 196608;
      else
        v10 = ((Flags & 0x1000) == 0LL) | 0x30000;
    }
LABEL_24:
    LastError = v7 | 0x10000000;
    if ( LastError < 0 )
    {
      v6 = 27LL;
      goto LABEL_26;
    }
    v11 = 0LL;
    pv = 0LL;
    if ( v10 != 196608 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId(
                             (UserAwareCallerIdentity *)dwProcessId,
                             &pv,
                             v12);
      v11 = (struct IUnknown *)pv;
      if ( AppIdFromProcessId >= 0 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                               (CallerIdentity::ApiPolicyChecker *)pv,
                               (const unsigned __int16 *)&PkgClaim,
                               v14);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v17 = 33LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
            (const char *)(unsigned int)IsAppBeingDebugged);
          goto LABEL_43;
        }
        if ( !PkgClaim.Flags )
        {
          IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                 v11,
                                 v16);
          LastError = IsAppBeingDebugged;
          if ( IsAppBeingDebugged < 0 )
          {
            v17 = 38LL;
            goto LABEL_34;
          }
        }
        goto LABEL_42;
      }
    }
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowThreadProcessId(ForegroundWindow, (LPDWORD)&PkgClaim) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x31,
                    (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
                    v19);
      goto LABEL_43;
    }
    v20 = dwProcessId;
    if ( dwProcessId == PkgClaim.Flags )
    {
      if ( IsWindowVisible(hWnd) )
        goto LABEL_42;
      v20 = dwProcessId;
    }
    if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v20) )
    {
      LastError = -2147024891;
      goto LABEL_43;
    }
LABEL_42:
    LastError = 0;
LABEL_43:
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_45;
  }
  v6 = 24LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
    (const char *)(unsigned int)LastError);
LABEL_45:
  if ( (unsigned __int64)TokenHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(TokenHandle[0]);
  return (unsigned int)LastError;
}
