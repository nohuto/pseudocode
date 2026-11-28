/*
 * XREFs of ?GetIids@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18001F6E0
 * Callers:
 *     ?GetIids@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F10 (-GetIids@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@.c)
 *     ?GetIids@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F20 (-GetIids@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAU_ea_1800A0F20.c)
 *     ?GetIids@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F30 (-GetIids@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAU_ea_1800A0F30.c)
 *     ?GetIids@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F40 (-GetIids@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F50 (-GetIids@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A0F60 (-GetIids@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A1D20 (-GetIids@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISet.c)
 *     ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A1D30 (-GetIids@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings_ea_1800A1D30.c)
 *     ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A1D40 (-GetIids@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings_ea_1800A1D40.c)
 *     ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A2690 (-GetIids@VoicePackageSetting@Speech@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A26A0 (-GetIids@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A26B0 (-GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3EA0 (-GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3EB0 (-GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3EC0 (-GetIids@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_40c037cc_d8bf_489e_8697_d66baa3221bf;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e;
    v6[3] = GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712;
    v6[4] = GUID_32572999_399d_40ff_a423_3595b4dc993b;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
