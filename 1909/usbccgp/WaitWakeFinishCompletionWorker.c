/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x1C0015460
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0013E94 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C001495C (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 25, (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
  if ( Context[1362] )
  {
    if ( *((_DWORD *)Context + 144) != 2 )
    {
      FinishWaitWakeCompletionForFunctionSuspend(Context);
      return;
    }
    v2 = -1073741536;
  }
  else
  {
    v2 = 0;
  }
  CompleteAllPdoWaitWakeIrps(Context, v2);
}
