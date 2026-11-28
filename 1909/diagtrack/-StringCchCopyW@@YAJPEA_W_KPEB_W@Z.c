/*
 * XREFs of ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8
 * Callers:
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x18005D610 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BAD14 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB844 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E61F4 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     TelGetStringPolicy @ 0x1801F6A58 (TelGetStringPolicy.c)
 *     TelpReadUsersPolicySetting @ 0x1801F702C (TelpReadUsersPolicySetting.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18023FCA8 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180287DDC (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18003E9D0 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCopyW(wchar_t *a1, size_t a2, wchar_t *a3)
{
  int v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringCopyWorkerW(a1, a2, (size_t *)a3, a3, v5);
  }
  return (unsigned int)v3;
}
