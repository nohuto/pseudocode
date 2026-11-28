/*
 * XREFs of HidpFdoRegisterWithPoFx @ 0x1C0015970
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0015F58 (TraceLoggingPoFxRegisterDeviceFailed.c)
 */

__int64 __fastcall HidpFdoRegisterWithPoFx(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  int v4; // edx
  int v5; // edi
  _QWORD v6[12]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v7; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+3Fh]
  __int64 v9; // [rsp+B8h] [rbp+47h]

  memset(v6, 0, sizeof(v6));
  result = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a1[78] )
  {
    v7 = 0LL;
    v8 = 0LL;
    LODWORD(v9) = -1;
    v6[4] = HidpFdoPoFxDevicePowerRequiredCallback;
    v6[0] = 0x100000001LL;
    v6[5] = HidpFdoPoFxDevicePowerNotRequiredCallback;
    v6[11] = &v7;
    v3 = *a1;
    v6[7] = a1;
    LODWORD(v6[10]) = 1;
    v5 = PoFxRegisterDevice(**(_QWORD **)(v3 + 64), v6, a1 + 78);
    if ( v5 < 0 )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(a1[75], v4, 9, 45, (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids, *a1, v5);
      TraceLoggingPoFxRegisterDeviceFailed(a1, (unsigned int)v5);
    }
    else
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag((__int64)a1, 2u, 0);
      PoFxStartDevicePowerManagement(a1[78]);
    }
    return (unsigned int)v5;
  }
  return result;
}
