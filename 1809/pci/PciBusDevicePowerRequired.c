/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C0013FE0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C00151F0 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 808),
    4,
    5,
    14,
    (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
