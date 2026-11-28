/*
 * XREFs of WfpVpnCalloutInit @ 0x1C013372C
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C013304C (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 WfpVpnCalloutInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v5[3]; // [rsp+28h] [rbp-38h] BYREF

  v0 = 0LL;
  memset(v5, 0, sizeof(v5));
  *((_QWORD *)&v5[1] + 1) = WfpVpnCalloutClassifyV4;
  *(_QWORD *)&v5[2] = WfpVpnCalloutNotifyV4;
  *((_QWORD *)&v5[2] + 1) = WfpVpnCalloutFlowDeleteV6;
  v5[0] = calloutKey;
  v1 = FwpsCalloutRegisterWithoutDevice0(v5, &v4);
  if ( v1 < 0
    || (vpnFlowCalloutIdv4 = v4,
        vpnFlowTrackingCalloutV4Init = 1,
        *((_QWORD *)&v5[1] + 1) = WfpVpnCalloutClassifyV6,
        *(_QWORD *)&v5[2] = WfpVpnCalloutNotifyV6,
        *((_QWORD *)&v5[2] + 1) = WfpVpnCalloutFlowDeleteV6,
        v5[0] = stru_1C01BBC30,
        v1 = FwpsCalloutRegisterWithoutDevice0(v5, &v4),
        v1 < 0) )
  {
    v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpsCalloutRegisterWithoutDevice0", v1);
  }
  else
  {
    vpnFlowCalloutIdv6 = v4;
    qword_1C01ED6F0 = (__int64)&qword_1C01ED6E8;
    qword_1C01ED6E8 = (__int64)&qword_1C01ED6E8;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  if ( v0 )
    WfpReportError(v0, (int)"WfpVpnCalloutInit");
  return v0;
}
