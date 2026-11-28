/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C01036D4
 * Callers:
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C0103FE0 (OlmUpdateTcpInterfaceParameters.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 308);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 308) = result | 0x100;
    OlmReferenceInterface(a1, 4044LL);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 232);
  }
  return result;
}
