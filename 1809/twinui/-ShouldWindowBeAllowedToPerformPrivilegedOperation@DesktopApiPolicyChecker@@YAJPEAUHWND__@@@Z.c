/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1801FB1C8
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FB3F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801FB5B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180138ABC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801FA020 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x1801FA4B0 (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180416F78 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180417448 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  __int64 v5; // rdx
  int LastError; // edi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int Policy_Internal; // eax
  struct IUnknown *v10; // rbx
  unsigned __int16 **v11; // r8
  int AppIdFromProcessId; // eax
  int *v13; // r8
  int IsAppBeingDebugged; // eax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  HWND ForegroundWindow; // rax
  const char *v18; // r9
  DWORD v19; // ecx
  HANDLE hObject[2]; // [rsp+30h] [rbp-30h] BYREF
  _PS_PKG_CLAIM v21; // [rsp+40h] [rbp-20h] BYREF
  void **v22; // [rsp+48h] [rbp-18h]
  void *v23; // [rsp+50h] [rbp-10h] BYREF
  char v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  DWORD dwProcessId; // [rsp+88h] [rbp+28h] BYREF
  DWORD v27; // [rsp+90h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+38h] BYREF

  hObject[1] = (HANDLE)-2LL;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
             v3);
  hObject[0] = 0LL;
  v22 = hObject;
  v23 = 0LL;
  v24 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, &v23);
  if ( v24 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v22,
      v23);
  if ( LastError >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(hObject[0], v5, (int *)&v27, &v21, (unsigned __int64 *)&pv);
    LastError = Policy_Internal;
    if ( Policy_Internal < 0 )
    {
      v7 = (unsigned int)Policy_Internal;
      v8 = 27LL;
      goto LABEL_9;
    }
    v10 = 0LL;
    pv = 0LL;
    if ( v27 != 196608 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId(
                             (UserAwareCallerIdentity *)dwProcessId,
                             &pv,
                             v11);
      v10 = (struct IUnknown *)pv;
      if ( AppIdFromProcessId >= 0 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                               (CallerIdentity::ApiPolicyChecker *)pv,
                               (const unsigned __int16 *)&v27,
                               v13);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v16 = 33LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
            (const char *)(unsigned int)IsAppBeingDebugged);
          goto LABEL_26;
        }
        if ( !v27 )
        {
          IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                 v10,
                                 v15);
          LastError = IsAppBeingDebugged;
          if ( IsAppBeingDebugged < 0 )
          {
            v16 = 38LL;
            goto LABEL_17;
          }
        }
        goto LABEL_25;
      }
    }
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowThreadProcessId(ForegroundWindow, &v27) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x31,
                    (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
                    v18);
      goto LABEL_26;
    }
    v19 = dwProcessId;
    if ( dwProcessId == v27 )
    {
      if ( IsWindowVisible(hWnd) )
        goto LABEL_25;
      v19 = dwProcessId;
    }
    if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v19) )
    {
      LastError = -2147024891;
      goto LABEL_26;
    }
LABEL_25:
    LastError = 0;
LABEL_26:
    if ( v10 )
      CoTaskMemFree(v10);
    goto LABEL_28;
  }
  v7 = (unsigned int)LastError;
  v8 = 24LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\shell\\inc\\desktopapipolicychecker.h",
    (const char *)v7);
LABEL_28:
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return (unsigned int)LastError;
}
