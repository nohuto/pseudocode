/*
 * XREFs of ?GetIids@CMiracastBannerExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180197BA0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006D300 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::GetIids(
        CMiracastBannerExperienceManager *this,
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
    *v6 = GUID_35837f84_4000_449f_a31a_a566246f2e59;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309;
    v6[3] = GUID_d2b08b38_7c1c_41f5_aadc_463939cea269;
    v6[4] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
