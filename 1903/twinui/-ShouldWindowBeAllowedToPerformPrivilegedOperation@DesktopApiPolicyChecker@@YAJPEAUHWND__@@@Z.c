/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802145F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x180213284 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18021365C (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND parentWindow)
{
  const char *v2; // r9
  HRESULT LastError; // edi
  unsigned int v5; // edx
  NTSTATUS v6; // edi
  __int16 v7; // ax
  char m_ptr; // dl
  int v9; // ecx
  wchar_t *v10; // rbx
  int AppIdFromProcessId; // eax
  HRESULT IsAppBeingDebugged; // eax
  unsigned int v13; // edx
  HWND ForegroundWindow; // rax
  const char *v15; // r9
  DWORD v16; // ecx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *p_processToken; // [rsp+50h] [rbp-20h]
  void *ptr; // [rsp+58h] [rbp-18h] BYREF
  char v21; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int pid; // [rsp+98h] [rbp+28h] BYREF
  _PS_PKG_CLAIM foregroundProcessId; // [rsp+A0h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > callerAumid; // [rsp+A8h] [rbp+38h] BYREF

  v18 = -2LL;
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
    v6 = RtlQueryPackageClaims(
           processToken.m_ptr,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           &foregroundProcessId,
           (PULONG64)&callerAumid);
    v7 = (__int16)foregroundProcessId;
    if ( v6 == -1073741275 )
    {
      m_ptr = 0;
      v7 = 0;
      v6 = 0;
    }
    else
    {
      m_ptr = (char)callerAumid.m_ptr;
    }
    v9 = 0;
    if ( v6 >= 0 )
    {
      if ( (m_ptr & 1) == 0 )
        goto LABEL_22;
      if ( (m_ptr & 2) == 0 || (m_ptr & 4) != 0 )
      {
        v9 = 196610;
        goto LABEL_24;
      }
      if ( (v7 & 0x400) != 0 )
        goto LABEL_22;
      if ( (v7 & 0x800) != 0 )
      {
        v9 = 196609;
        goto LABEL_24;
      }
      if ( (v7 & 4) != 0 )
        goto LABEL_22;
      if ( (v7 & 8) != 0 )
      {
        v9 = 196611;
        goto LABEL_24;
      }
      if ( (v7 & 0x40) != 0 )
LABEL_22:
        v9 = 196608;
      else
        v9 = ((v7 & 0x1000) == 0LL) | 0x30000;
    }
LABEL_24:
    LastError = v6 | 0x10000000;
    if ( LastError < 0 )
    {
      v5 = 27;
      goto LABEL_26;
    }
    v10 = 0LL;
    callerAumid.m_ptr = 0LL;
    if ( v9 != 196608 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &callerAumid,
        0LL);
      AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId(pid, &callerAumid.m_ptr);
      v10 = callerAumid.m_ptr;
      if ( AppIdFromProcessId >= 0 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                               callerAumid.m_ptr,
                               (int *)&foregroundProcessId);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v13 = 33;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            "internal\\shell\\inc\\desktopapipolicychecker.h",
            IsAppBeingDebugged);
          goto LABEL_43;
        }
        if ( !*(_DWORD *)&foregroundProcessId )
        {
          IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(v10);
          LastError = IsAppBeingDebugged;
          if ( IsAppBeingDebugged < 0 )
          {
            v13 = 38;
            goto LABEL_34;
          }
        }
        goto LABEL_42;
      }
    }
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowThreadProcessId(ForegroundWindow, (LPDWORD)&foregroundProcessId) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x31u,
                    "internal\\shell\\inc\\desktopapipolicychecker.h",
                    v15);
      goto LABEL_43;
    }
    v16 = pid;
    if ( pid == foregroundProcessId )
    {
      if ( IsWindowVisible(parentWindow) )
        goto LABEL_42;
      v16 = pid;
    }
    if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v16) )
    {
      LastError = -2147024891;
      goto LABEL_43;
    }
LABEL_42:
    LastError = 0;
LABEL_43:
    if ( v10 )
      CoTaskMemFree(v10);
    goto LABEL_45;
  }
  v5 = 24;
LABEL_26:
  wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\shell\\inc\\desktopapipolicychecker.h", LastError);
LABEL_45:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return (unsigned int)LastError;
}
