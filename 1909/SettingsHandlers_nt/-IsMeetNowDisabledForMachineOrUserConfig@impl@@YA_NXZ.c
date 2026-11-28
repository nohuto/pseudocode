/*
 * XREFs of ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x180049958
 * Callers:
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800498BC (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049D68 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegExists @ 0x180094CD0 (RegExists.c)
 *     RegGetDword @ 0x180094DB4 (RegGetDword.c)
 *     IsCurrentUserAssignedAccessMultiApp @ 0x18009FE24 (IsCurrentUserAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleApp @ 0x18009FE78 (IsCurrentUserAssignedAccessSingleApp.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DBCD0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800F4318 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x18011F7BC (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

bool __fastcall impl::IsMeetNowDisabledForMachineOrUserConfig(impl *this)
{
  int v1; // eax
  void *v2; // rdx
  unsigned int v3; // r8d
  BOOL ProfileType; // eax
  int v5; // eax
  unsigned int v6; // r9d
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF
  DWORD dwFlags; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)IsOS_OS_DOMAINMEMBER() )
    return 1;
  v10 = 0;
  v1 = LsaLookupUserAccountType(0LL, &v10);
  if ( v1 >= 0 )
  {
    if ( v10 == 5 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, v2, v3, (const char *)(unsigned int)v1, v8);
  }
  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData
    || (unsigned int)IsCurrentUserAssignedAccessSingleApp()
    || (unsigned int)IsCurrentUserAssignedAccessMultiApp() )
  {
    return 1;
  }
  ProfileType = GetProfileType(&dwFlags);
  v5 = ResultFromWin32Bool(ProfileType);
  if ( v5 >= 0 )
  {
    if ( (dwFlags & 1) != 0 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      116LL,
      (__int64)"internal\\shellcommondesktopbase\\inc\\meetnowhelpers.h",
      (const char *)(unsigned int)v5);
  }
  return GetSystemMetrics(67)
      || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
      && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status")
      || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) == 1
      || (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\AllUserInstallAgent",
                L"StagingInProgress",
                v6,
                (int *)&pcbData) >= 0
      && pcbData;
}
