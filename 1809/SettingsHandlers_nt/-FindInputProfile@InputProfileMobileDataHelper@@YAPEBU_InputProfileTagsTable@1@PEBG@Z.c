/*
 * XREFs of ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z @ 0x18007BAF4
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___ @ 0x18007B8E4 (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const_____ptr64_InputProf.c)
 */

LPCWCH *__fastcall InputProfileMobileDataHelper::FindInputProfile(LPCWCH lpString2, const unsigned __int16 *a2)
{
  LPCWCH *v3; // rax
  LPCWCH *v4; // rbx
  LPCWCH v6[5]; // [rsp+30h] [rbp-28h] BYREF

  v6[0] = lpString2;
  v6[1] = 0LL;
  v6[2] = 0LL;
  v3 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___(
         (LPCWCH *)&off_1802A0D30,
         (__int64)&ThemeAppModelWrapper::c_themeCatalogId,
         v6);
  v4 = v3;
  if ( v3 == (LPCWCH *)&ThemeAppModelWrapper::c_themeCatalogId || CompareStringOrdinal(*v3, -1, lpString2, -1, 0) != 2 )
    return 0LL;
  else
    return v4;
}
