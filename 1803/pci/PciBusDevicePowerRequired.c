/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C0013810
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C0014824 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 776),
    4,
    5,
    14,
    (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
