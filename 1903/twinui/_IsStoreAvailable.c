/*
 * XREFs of _IsStoreAvailable @ 0x1801282E4
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180127A70 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

bool __fastcall IsStoreAvailable(bool *attemptRemediation)
{
  bool v2; // bl
  unsigned int cPackageNames; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int appxPackageStatus; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int cchBuffer; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin packageOrigin; // [rsp+3Ch] [rbp-C4h] BYREF
  const wchar_t *pszPackageFullName; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szBuffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  cPackageNames = 1;
  cchBuffer = 128;
  v2 = 0;
  *attemptRemediation = 0;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &cPackageNames,
          (PWSTR *)&pszPackageFullName,
          &cchBuffer,
          szBuffer)
    && cPackageNames == 1 )
  {
    packageOrigin = PackageOrigin_Unknown;
    appxPackageStatus = 0;
    if ( !GetStagedPackageOrigin(pszPackageFullName, &packageOrigin) )
    {
      if ( !(unsigned int)GetEffectivePackageStatusForUser(0LL, pszPackageFullName, &appxPackageStatus) )
        v2 = (appxPackageStatus & 0x39F) == 0;
      *attemptRemediation = 1;
    }
  }
  return v2;
}
