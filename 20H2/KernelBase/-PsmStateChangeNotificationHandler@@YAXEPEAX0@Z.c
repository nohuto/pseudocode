/*
 * XREFs of ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x1800AC780
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADFA4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall PsmStateChangeNotificationHandler(char a1, void *a2, void *a3)
{
  tip::details::ShutdownTestReporter *v3; // rcx

  if ( a1 )
  {
    tip::details::ProcessTestManager::TestFailRemaining(tip::details::g_ptestsProcess, 16407LL);
    tip::details::ShutdownTestReporter::ReportCachedResults(v3);
  }
}
