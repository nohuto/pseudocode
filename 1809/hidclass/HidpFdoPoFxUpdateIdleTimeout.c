/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C001AFC4
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  char v6; // [rsp+30h] [rbp-18h]

  v4 = a2 / 0x2710;
  v6 = v4;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qd(a1[75], v4, 9, 48, (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids, *a1, v6);
  return PoFxSetDeviceIdleTimeout(a1[78], a2);
}
