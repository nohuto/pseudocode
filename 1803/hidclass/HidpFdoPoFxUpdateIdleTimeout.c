/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0015904
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  char v6; // [rsp+30h] [rbp-18h]

  v4 = a2 / 0x2710;
  v6 = v4;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qd(a1[75], v4, 9, 46, (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids, *a1, v6);
  return PoFxSetDeviceIdleTimeout(a1[78], a2);
}
