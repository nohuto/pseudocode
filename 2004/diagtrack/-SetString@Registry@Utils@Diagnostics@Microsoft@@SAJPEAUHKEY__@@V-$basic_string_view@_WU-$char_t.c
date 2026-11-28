/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800DC2B4
 * Callers:
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E77C0 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EFB14 (-SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024A084 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-48h]
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024809;
    v7 = 182LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v5,
      v8);
    return v5;
  }
  v3 = *a3;
  v9[1] = 0LL;
  v4 = *a2;
  v9[0] = word_1802EBAA0;
  v10 = v3;
  v11 = v4;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetString(a1, (int)v9, (int)&v11, (int)&v10, 0);
  if ( (v5 & 0x80000000) != 0 )
  {
    v7 = 185LL;
    goto LABEL_6;
  }
  return v5;
}
