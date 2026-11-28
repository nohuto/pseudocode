/*
 * XREFs of InitializeCtrlHandling @ 0x180011AA8
 * Callers:
 *     ConsoleCommitState @ 0x1800105C4 (ConsoleCommitState.c)
 *     ConsoleInitialize @ 0x18001183C (ConsoleInitialize.c)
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
