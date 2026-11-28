/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180113E34
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18011414C (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800564E0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        void *callerReturnAddress,
        unsigned int a2,
        const char *lineNumber)
{
  void *returnAddress; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    callerReturnAddress,
    0x3B6u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    0LL,
    0LL,
    returnAddress,
    Log,
    -2147024882);
}
