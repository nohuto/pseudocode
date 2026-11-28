/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0009680
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(__int64 a1)
{
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 600),
    4,
    9,
    44,
    (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
    *(_QWORD *)a1);
  HIDSM_AddEvent((char *)(a1 + 632), 2023);
}
