/*
 * XREFs of ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180034910
 * Callers:
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019980 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     RunDll32Main @ 0x180038220 (RunDll32Main.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800C2EC8 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1801BB6F8 (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

CoInitializeWrapper *__fastcall CoInitializeWrapper::CoInitializeWrapper(CoInitializeWrapper *this)
{
  HRESULT v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\CoInitializeWrapper.h",
      (const char *)(unsigned int)v2,
      v4);
    __debugbreak();
  }
  return this;
}
