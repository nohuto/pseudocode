/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800CE8C0
 * Callers:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800CD8F8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E49A4 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801179FC (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180141EF0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x1801420C0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD8B8 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E8F00 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1801EA8EC (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C990 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023F210 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(__int64 a1, __int128 *a2, int a3)
{
  __int128 v3; // xmm0
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v6 = 913LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v4);
    return v4;
  }
  v3 = *a2;
  v7[1] = 0LL;
  v7[0] = word_1802E8084;
  v8 = v3;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(a1, (int)v7, (int)&v8, a3, 0);
  if ( (v4 & 0x80000000) != 0 )
  {
    v6 = 916LL;
    goto LABEL_6;
  }
  return v4;
}
