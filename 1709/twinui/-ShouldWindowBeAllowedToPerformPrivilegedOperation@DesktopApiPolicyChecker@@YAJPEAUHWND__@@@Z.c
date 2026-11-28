/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18024C9D4
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18024CBC0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18024CD80 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1801A38D8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18024B86C (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18024BECC (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804903B0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180490824 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND parentWindow)
{
  const char *v2; // r9
  AppModelPolicy_Type v4; // edx
  int LastError; // edi
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int Policy_Internal; // eax
  wchar_t *m_ptr; // rbx
  int AppIdFromProcessId; // eax
  HRESULT IsAppBeingDebugged; // eax
  unsigned int v12; // edx
  HWND ForegroundWindow; // rax
  const char *v14; // r9
  DWORD v15; // ecx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  _PS_PKG_CLAIM AttributesPresent; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *p_processToken; // [rsp+48h] [rbp-18h]
  void *ptr; // [rsp+50h] [rbp-10h] BYREF
  char v21; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int pid; // [rsp+88h] [rbp+28h] BYREF
  unsigned int foregroundProcessId; // [rsp+90h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > callerAumid; // [rsp+98h] [rbp+38h] BYREF

  v17 = -2LL;
  if ( !GetWindowThreadProcessId(parentWindow, &pid) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x13u,
             "internal\\shell\\inc\\desktopapipolicychecker.h",
             v2);
  processToken.m_ptr = 0LL;
  p_processToken = &processToken;
  ptr = 0LL;
  v21 = 1;
  LastError = UMgrOpenProcessTokenForQuery(pid, &ptr);
  if ( v21 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_processToken,
      ptr);
  if ( LastError >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                        processToken.m_ptr,
                        v4,
                        (AppModelPolicy_PolicyValue *)&foregroundProcessId,
                        &AttributesPresent,
                        (unsigned __int64 *)&callerAumid);
    LastError = Policy_Internal;
    if ( Policy_Internal < 0 )
    {
      v6 = Policy_Internal;
      v7 = 27;
      goto LABEL_9;
    }
    m_ptr = 0LL;
    callerAumid.m_ptr = 0LL;
    if ( foregroundProcessId != 196608 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &callerAumid,
        0LL);
      AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId(pid, &callerAumid.m_ptr);
      m_ptr = callerAumid.m_ptr;
      if ( AppIdFromProcessId >= 0 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                               callerAumid.m_ptr,
                               (int *)&foregroundProcessId);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v12 = 33;
LABEL_17:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v12,
            "internal\\shell\\inc\\desktopapipolicychecker.h",
            IsAppBeingDebugged);
          goto LABEL_26;
        }
        if ( !foregroundProcessId )
        {
          IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(m_ptr);
          LastError = IsAppBeingDebugged;
          if ( IsAppBeingDebugged < 0 )
          {
            v12 = 38;
            goto LABEL_17;
          }
        }
        goto LABEL_25;
      }
    }
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowThreadProcessId(ForegroundWindow, &foregroundProcessId) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x31u,
                    "internal\\shell\\inc\\desktopapipolicychecker.h",
                    v14);
      goto LABEL_26;
    }
    v15 = pid;
    if ( pid == foregroundProcessId )
    {
      if ( IsWindowVisible(parentWindow) )
        goto LABEL_25;
      v15 = pid;
    }
    if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v15) )
    {
      LastError = -2147024891;
      goto LABEL_26;
    }
LABEL_25:
    LastError = 0;
LABEL_26:
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    goto LABEL_28;
  }
  v6 = LastError;
  v7 = 24;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "internal\\shell\\inc\\desktopapipolicychecker.h", v6);
LABEL_28:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return (unsigned int)LastError;
}
