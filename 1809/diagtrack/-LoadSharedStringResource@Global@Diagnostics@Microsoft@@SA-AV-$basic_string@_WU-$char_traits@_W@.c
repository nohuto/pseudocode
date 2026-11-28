/*
 * XREFs of ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801D7F34
 * Callers:
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800C1180 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800EAB20 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D7E94 (-LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Global::LoadSharedStringResource(char *a1, UINT uID)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v3 = Microsoft::Diagnostics::Utils::Os::LoadFromResource(uID, a1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      49LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\globals\\serviceglobal.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return a1;
}
