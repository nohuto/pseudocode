/*
 * XREFs of ?InitOnceXboxUseCS3_0Events@Diagnostics@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18008DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::InitOnceXboxUseCS3_0Events(PINIT_ONCE a1, bool *a2, PVOID *a3)
{
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = *(__m128i *)&off_18026EF80;
  v5 = *(_OWORD *)&off_180267710;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v5, &v4, a2);
  return 1LL;
}
