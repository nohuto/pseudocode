/*
 * XREFs of EQoSpUpdateTcpNSIProvider @ 0x1C020B780
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C020B6C4 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 EQoSpUpdateTcpNSIProvider()
{
  int v0; // r9d
  __int64 result; // rax
  _DWORD v2[12]; // [rsp+48h] [rbp-40h] BYREF

  memset(v2, 255, sizeof(v2));
  v2[9] = EQoSpPolicyTcpAutoTuningSetting;
  v0 = NsiSetAllParameters(1LL, 0LL, &NPI_MS_TCP_MODULEID);
  if ( v0 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7bfecec540be342263679625002dae4f_Traceguids, v0);
  }
  result = NsiSetAllParameters(1LL, 0LL, &NPI_MS_TCP_MODULEID);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0xBu,
             (__int64)&WPP_7bfecec540be342263679625002dae4f_Traceguids,
             result);
  }
  return result;
}
