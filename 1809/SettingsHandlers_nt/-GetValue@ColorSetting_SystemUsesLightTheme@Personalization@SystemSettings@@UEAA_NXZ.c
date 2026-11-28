/*
 * XREFs of ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180181F80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A1CCC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

char __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this)
{
  char v1; // bl
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v4; // [rsp+39h] [rbp+11h]
  unsigned __int8 v5; // [rsp+3Ah] [rbp+12h]
  unsigned __int8 v6; // [rsp+3Bh] [rbp+13h]

  v1 = 1;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(this, 8LL, &v3) >= 0 )
    return (v6 | ((v5 | ((v4 | (v3 << 8)) << 8)) << 8)) == -1;
  return v1;
}
