/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18019C9F4
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D888 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8940 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 887LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v3);
    return v3;
  }
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(a1, (const unsigned __int16 *)&pwsz, a2, a3, v6);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 890LL;
    goto LABEL_5;
  }
  return v3;
}
