/*
 * XREFs of ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x1800BBEE0
 * Callers:
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BC148 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005BB84 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BF5DC (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegExists @ 0x180230894 (RegExists.c)
 *     RegGetDword @ 0x180230978 (RegGetDword.c)
 *     IsUserAssignedAccessSingleApp @ 0x180231394 (IsUserAssignedAccessSingleApp.c)
 *     IsCurrentUserAssignedAccessMultiApp @ 0x180231404 (IsCurrentUserAssignedAccessMultiApp.c)
 */

bool __fastcall impl::IsMeetNowDisabledForMachineOrUserConfig(impl *this)
{
  int v1; // eax
  int v2; // ecx
  int v3; // eax
  void *v4; // rdx
  unsigned int v5; // r8d
  signed int LastError; // eax
  __int64 v7; // r9
  int phkResult; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  HKEY BufferType; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF
  LPWSTR NameBuffer; // [rsp+80h] [rbp+28h] BYREF
  DWORD dwFlags; // [rsp+88h] [rbp+30h] BYREF

  v1 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)&BufferType) )
    {
      v2 = 0;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v2 = (int)BufferType;
    }
    v1 = (v2 != 3) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v1;
  }
  if ( v1 == 1 )
    return 1;
  v12 = 0;
  v3 = LsaLookupUserAccountType(0LL, &v12);
  if ( v3 >= 0 )
  {
    if ( v12 == 5 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, v4, v5, (const char *)(unsigned int)v3, phkResult);
  }
  LODWORD(BufferType) = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &NameBuffer,
    (LPDWORD)&BufferType);
  if ( (_DWORD)NameBuffer
    || (unsigned int)IsUserAssignedAccessSingleApp(-4LL)
    || (unsigned int)IsCurrentUserAssignedAccessMultiApp() )
  {
    return 1;
  }
  if ( GetProfileType(&dwFlags) )
  {
    if ( (dwFlags & 1) == 0 )
      goto LABEL_22;
    return 1;
  }
  LastError = GetLastError();
  v7 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v7 = (unsigned int)LastError;
  if ( (int)v7 >= 0 )
    v7 = 2147500037LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x74,
    (__int64)"internal\\shellcommondesktopbase\\inc\\MeetNowHelpers.h",
    (const char *)v7);
LABEL_22:
  if ( GetSystemMetrics(67)
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
    return 1;
  }
  BufferType = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &BufferType)
    && BufferType )
  {
    RegCloseKey(BufferType);
    SetLastError(0);
    return 1;
  }
  SetLastError(0);
  return (int)SHRegGetBOOL(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\AllUserInstallAgent",
                (const WCHAR *)L"StagingInProgress",
                (int *)&BufferType) >= 0
      && (_DWORD)BufferType;
}
