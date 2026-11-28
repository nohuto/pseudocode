/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18013926C
 * Callers:
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180111090 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180111250 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180138930 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl
  char v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v3; // [rsp+31h] [rbp+9h]
  unsigned __int8 v4; // [rsp+33h] [rbp+Bh]

  v0 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_18039A1B8 + 72LL))(qword_18039A1B8, 7LL, &v2) >= 0 )
    return ((unsigned int)(v4 | ((HIBYTE(v3) | ((unsigned __int8)v3 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v4 | (unsigned __int16)(_byteswap_ushort(v3) << 8)) >> 8)
         + 2 * v4 > 0x400;
  return v0;
}
