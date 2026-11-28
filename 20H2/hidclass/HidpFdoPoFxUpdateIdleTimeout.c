/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BA4
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = a2 / 0x2710;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qd(
      a1[84],
      v4,
      9,
      49,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *a1,
      (unsigned int)v2 / 0x2710);
  }
  return PoFxSetDeviceIdleTimeout(a1[87], v2);
}
