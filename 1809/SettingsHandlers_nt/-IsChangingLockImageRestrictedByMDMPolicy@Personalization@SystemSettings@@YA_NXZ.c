/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801A26E0
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2670 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801DA0C4 (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 */

bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  __int64 v1; // rax
  bool v2; // di
  _WORD *v3; // rcx
  _WORD *v5; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  _WORD pvData[264]; // [rsp+48h] [rbp-C0h] BYREF

  pcbData = 260;
  v5 = 0LL;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"LockScreenImagePath",
          0LL,
          pvData,
          &pcbData) )
  {
    if ( pcbData )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( pvData[v1] );
      if ( v1 )
      {
        v2 = 1;
LABEL_7:
        v3 = v5;
        goto LABEL_8;
      }
    }
  }
  v2 = 0;
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v5) < 0 )
    goto LABEL_7;
  v3 = v5;
  if ( !v5 )
    return v2;
  v2 = *v5 != 0;
LABEL_8:
  if ( v3 )
    PolicyManager_FreeStringValue(v3);
  return v2;
}
