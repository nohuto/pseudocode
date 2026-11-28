/*
 * XREFs of WfpVpnCalloutInit @ 0x1C013B92C
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C013B1B0 (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

__int64 WfpVpnCalloutInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-40h] BYREF
  GUID v5; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h]
  void *v7; // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v8)(); // [rsp+48h] [rbp-18h]
  __int64 (__fastcall *v9)(__int64, unsigned int, __int64); // [rsp+50h] [rbp-10h]

  v0 = 0LL;
  v6 = 0LL;
  v4 = 0;
  v7 = WfpVpnCalloutClassifyV4;
  v8 = WfpVpnCalloutNotifyV4;
  v9 = WfpVpnCalloutFlowDeleteV6;
  v5 = calloutKey;
  v1 = FwpsCalloutRegisterWithoutDevice0(&v5, &v4);
  if ( v1 < 0
    || (vpnFlowCalloutIdv4 = v4,
        vpnFlowTrackingCalloutV4Init = 1,
        v7 = WfpVpnCalloutClassifyV6,
        v8 = WfpVpnCalloutNotifyV6,
        v9 = WfpVpnCalloutFlowDeleteV6,
        v5 = stru_1C01D4BA0,
        v1 = FwpsCalloutRegisterWithoutDevice0(&v5, &v4),
        v1 < 0) )
  {
    v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpsCalloutRegisterWithoutDevice0", v1);
  }
  else
  {
    vpnFlowCalloutIdv6 = v4;
    qword_1C020A660 = (__int64)&qword_1C020A658;
    qword_1C020A658 = (__int64)&qword_1C020A658;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  if ( v0 )
    WfpReportError(v0, (int)"WfpVpnCalloutInit");
  return v0;
}
