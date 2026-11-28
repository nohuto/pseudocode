/*
 * XREFs of ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801613E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DB650 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801DCB9C (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

char __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::GetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this)
{
  char v1; // bl
  unsigned int v2; // r9d
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HKEY v5; // [rsp+50h] [rbp+18h] BYREF

  v1 = 1;
  if ( OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &v5) >= 0
    && (int)SHRegGetBOOLWithREGSAM(
              v5,
              (const WCHAR *)L"LockScreen",
              (const WCHAR *)L"HideLogonBackgroundImage",
              v2,
              &v4) >= 0 )
  {
    return v4 == 0;
  }
  return v1;
}
