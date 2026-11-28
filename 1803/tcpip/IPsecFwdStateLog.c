/*
 * XREFs of IPsecFwdStateLog @ 0x1C0227474
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C02274BC (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C0227638 (IPsecFwdStateLogNew.c)
 * Callees:
 *     WfpReportSysErrorAsWinError @ 0x1C014344C (WfpReportSysErrorAsWinError.c)
 */

__int64 __fastcall IPsecFwdStateLog(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // rcx

  v3 = 0LL;
  v4 = EtwWrite(gEtwResourceFlowLogHandle, EventDescriptor, 0LL, UserDataCount, UserData);
  if ( v4 )
    return WfpReportSysErrorAsWinError(v5, "EtwWrite", v4);
  return v3;
}
