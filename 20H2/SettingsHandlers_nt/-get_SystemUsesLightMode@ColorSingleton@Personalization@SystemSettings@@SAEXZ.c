/*
 * XREFs of ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180139574
 * Callers:
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180111250 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180114370 (-GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180138930 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(void)
{
  char v0; // bl
  char v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v3; // [rsp+31h] [rbp+9h]
  unsigned __int8 v4; // [rsp+33h] [rbp+Bh]

  v0 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_18039A1B8 + 72LL))(qword_18039A1B8, 8LL, &v2) >= 0 )
    return ((unsigned int)(v4 | ((HIBYTE(v3) | ((unsigned __int8)v3 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v4 | (unsigned __int16)(_byteswap_ushort(v3) << 8)) >> 8)
         + 2 * v4 > 0x400;
  return v0;
}
