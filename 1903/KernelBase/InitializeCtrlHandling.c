/*
 * XREFs of InitializeCtrlHandling @ 0x1800150C8
 * Callers:
 *     ConsoleCommitState @ 0x18001391C (ConsoleCommitState.c)
 *     ConsoleInitialize @ 0x180014E68 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

PVOID InitializeCtrlHandling()
{
  PVOID result; // rax

  HandlerListLength = 1;
  AllocatedHandlerListLength = 1;
  if ( HandlerList && HandlerList != &SingleHandler )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, HandlerList);
  HandlerList = &SingleHandler;
  result = RtlEncodePointer(DefaultHandler);
  SingleHandler = (__int64)result;
  return result;
}
