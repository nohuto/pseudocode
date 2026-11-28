/*
 * XREFs of ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802129F8
 * Callers:
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085920 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  __m128i v2; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v3; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v4; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v5; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v6; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v7; // [rsp+70h] [rbp-90h] BYREF
  __m128i v8; // [rsp+80h] [rbp-80h] BYREF
  __int128 v9; // [rsp+90h] [rbp-70h] BYREF
  __m128i v10; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v12; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v13; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v14; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v15; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v16; // [rsp+100h] [rbp+0h] BYREF
  __int128 v17; // [rsp+110h] [rbp+10h] BYREF
  __m128i v18; // [rsp+120h] [rbp+20h] BYREF
  __int128 v19; // [rsp+130h] [rbp+30h] BYREF

  v2 = *(__m128i *)&off_180271AC0;
  v3 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, &v2, this);
  v4 = *(__m128i *)&off_180271AB0;
  v5 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v5, &v4, (char *)this + 4);
  v6 = *(__m128i *)&off_180271A90;
  v7 = *(__m128i *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v7, &v6, (char *)this + 8);
  v8 = *(__m128i *)&off_180271A70;
  v9 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v9, &v8, (char *)this + 16);
  v10 = *(__m128i *)&off_180271A80;
  v11 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v11, &v10, (char *)this + 20);
  v12 = *(__m128i *)&off_180271A50;
  v13 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v13, &v12, (char *)this + 24);
  v14 = *(__m128i *)&off_180271A60;
  v15 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v15, &v14, (bool *)this + 28);
  v16 = *(__m128i *)&off_180271A30;
  v17 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v17, &v16, (char *)this + 32);
  v18 = *(__m128i *)&off_180271A40;
  v19 = *(_OWORD *)&off_180271AA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v18, (char *)this + 36);
}
