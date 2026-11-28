/*
 * XREFs of GetIdleTimeoutPeriodFromRegistry @ 0x1C0025018
 * Callers:
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     GetPdoRegistryParameter @ 0x1C0026040 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetIdleTimeoutPeriodFromRegistry(_QWORD *a1)
{
  int *v1; // rdi
  int PdoRegistryParameter; // esi
  int v4; // eax
  unsigned __int16 v5; // r9
  __int64 v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  v1 = (int *)(a1 + 108);
  v9 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(a1[3], L"IdleTimeoutPeriodInMilliSec", a1 + 108, 4LL, &v8, &v9, 0);
  if ( PdoRegistryParameter >= 0 && v8 == 4 && v9 == 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = *v1;
      v5 = 23;
LABEL_8:
      LODWORD(v7) = v4;
      WPP_RECORDER_SF_qd(a1[171], 4u, 1u, v5, (__int64)&WPP_2c044961d7c0332088285b10f82b2144_Traceguids, a1[4], v7);
    }
  }
  else
  {
    v4 = 1000;
    *v1 = 1000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 22;
      goto LABEL_8;
    }
  }
  return (unsigned int)PdoRegistryParameter;
}
