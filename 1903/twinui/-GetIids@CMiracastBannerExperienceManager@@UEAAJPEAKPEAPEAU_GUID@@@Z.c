/*
 * XREFs of ?GetIids@CMiracastBannerExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180208D00
 * Callers:
 *     ?GetIids@CMiracastBannerExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0A70 (-GetIids@CMiracastBannerExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::GetIids(
        CMiracastBannerExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_ea565573_2887_4dcf_a6f7_4b52b8098df9;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309;
    v6[3] = GUID_d2b08b38_7c1c_41f5_aadc_463939cea269;
    v6[4] = GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270;
    v6[5] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *iidCount = 6;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
