/*
 * XREFs of ?GetIids@CHostExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802058A0
 * Callers:
 *     ?GetIids@CHostExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0690 (-GetIids@CHostExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CHostExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D06A0 (-GetIids@CHostExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::GetIids(CHostExperienceManager *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_2410129c_64a0_4b85_9e61_12caec38d6ef;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_fdae1e57_9570_4461_bab5_532c0f899149;
    v6[3] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
    v6[4] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
