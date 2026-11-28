/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x1C0013300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 25, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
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
