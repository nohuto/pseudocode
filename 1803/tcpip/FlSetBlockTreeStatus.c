/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C018D684
 * Callers:
 *     FlInitiateOffload @ 0x1C018D0D0 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C018D210 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C018D2D0 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C018D6F0 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C018D840 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 3221225860LL) + 8) )
    ;
  return result;
}
