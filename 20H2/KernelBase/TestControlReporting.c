/*
 * XREFs of TestControlReporting @ 0x1800B23D0
 * Callers:
 *     TestReport @ 0x1800B2660 (TestReport.c)
 * Callees:
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x1800AB9BC (-FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ADA58 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 */

void __fastcall TestControlReporting(RTL_SRWLOCK *a1)
{
  int v1; // ecx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (_DWORD)a1 )
  {
    v1 = (_DWORD)a1 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
        _InterlockedIncrement((volatile signed __int32 *)&tip::details::g_testSuspendReportingCounter);
    }
    else
    {
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0x18D,
        (unsigned int)"mincore\\testinproduction\\include\\tip_api_impl.h",
        (const char *)(tip::details::g_testSuspendReportingCounter == 0),
        (void *)"Cannot resume reporting on a test that is not silenced",
        v2);
      _InterlockedDecrement((volatile signed __int32 *)&tip::details::g_testSuspendReportingCounter);
    }
  }
  else if ( tip::details::g_pshutdownTestReporter )
  {
    tip::details::ShutdownTestReporter::SaveCachedResults(a1);
  }
}
