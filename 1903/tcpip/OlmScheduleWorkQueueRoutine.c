/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C00C3BF0
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C00C390C (OlmNotifyOffloadEventInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C3DFC (OlmTryToEnableRscOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C01478FC (OlmDisableRscOnInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 216);
  if ( (result & 8) == 0 )
  {
    *(_DWORD *)(a1 + 216) = result | 8;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 224));
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 160);
  }
  return result;
}
