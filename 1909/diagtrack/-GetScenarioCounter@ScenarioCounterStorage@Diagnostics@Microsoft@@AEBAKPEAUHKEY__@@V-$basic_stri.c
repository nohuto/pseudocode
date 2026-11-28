/*
 * XREFs of ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F750
 * Callers:
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18012FE88 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18012F6B0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18012F6B0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
        __int64 a1,
        HKEY a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  unsigned int Dword; // eax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v3 = *a3;
  LODWORD(v8) = 0;
  v6 = v3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a2, &v6, &v8);
  if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      433LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)Dword);
    __debugbreak();
  }
  return (unsigned int)v8;
}
