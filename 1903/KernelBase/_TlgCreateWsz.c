/*
 * XREFs of _TlgCreateWsz @ 0x180006E04
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180006FC0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C54 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EC4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4E4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000FE2C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18008259C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     _lambda_23a077f151e7c589e035e46abda44251_::operator() @ 0x18008E3D4 (_lambda_23a077f151e7c589e035e46abda44251_--operator().c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008EFE8 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DA934 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DAAE8 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800DAD1C (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E783C (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800EB21C (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( pwsz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( pwsz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  if ( !pwsz )
    pwsz = &word_1801ADD88;
  *(_QWORD *)pDesc = pwsz;
  *((_DWORD *)pDesc + 2) = 2 * v2 + 2;
}
