/*
 * XREFs of ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x180423C78
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x18029E26C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageActivationSettings(
        const wchar_t *pszPackageFullName,
        PACKAGEACTIVATIONSETTINGS *pSettings)
{
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned int cbData; // [rsp+58h] [rbp+10h] BYREF
  unsigned int dwSettings; // [rsp+60h] [rbp+18h] BYREF
  HKEY__ *hkeyUser; // [rsp+68h] [rbp+20h] BYREF

  *pSettings = PAS_DEFAULT;
  v4 = RegOpenCurrentUser(0x20019u, &hkeyUser);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    cbData = 4;
    if ( !RegGetValueW(
            hkeyUser,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\PackageActivate",
            pszPackageFullName,
            0x18u,
            0LL,
            &dwSettings,
            &cbData) )
      *pSettings = dwSettings;
    RegCloseKey(hkeyUser);
  }
  return 0LL;
}
