/*
 * XREFs of ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A59C
 * Callers:
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180067180 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801590A0 (-GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180177B30 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180177A28 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v4; // [rsp+31h] [rbp+9h]
  unsigned __int8 v5; // [rsp+33h] [rbp+Bh]

  v1 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(a1, 8LL, &v3) >= 0 )
    return ((unsigned int)(v5 | ((HIBYTE(v4) | ((unsigned __int8)v4 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v5 | (unsigned __int16)(_byteswap_ushort(v4) << 8)) >> 8)
         + 2 * v5 > 0x400;
  return v1;
}
