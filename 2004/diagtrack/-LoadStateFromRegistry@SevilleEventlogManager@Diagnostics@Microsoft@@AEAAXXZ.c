/*
 * XREFs of ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180265550
 * Callers:
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180180340 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180032294 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1438 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  __m128i v2; // [rsp+20h] [rbp-20h] BYREF
  __m128i v3; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(__m128i *)&off_1802DF600;
  v3 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, &v2, this);
  v3 = *(__m128i *)&off_1802DF5E0;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 4);
  v3 = *(__m128i *)&off_1802DF5B0;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 8);
  v3 = *(__m128i *)&off_1802DF5A0;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 16);
  v3 = *(__m128i *)&off_1802DF5D0;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 20);
  v3 = *(__m128i *)&off_1802DF5C0;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 24);
  v3 = *(__m128i *)&off_1802DF580;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v2.m128i_i8,
    (__int128 *)v3.m128i_i8,
    (bool *)this + 28);
  v3 = *(__m128i *)&off_1802DF570;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 32);
  v3 = *(__m128i *)&off_1802DF590;
  v2 = *(__m128i *)&off_1802DF5F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 36);
}
