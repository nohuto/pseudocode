/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C0173DFC
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C0173410 (EQoSCleanupQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01739A4 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C01727D4 (EQoSDeleteQoSFlow.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0172CE8 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    if ( (unsigned __int64)(*((_QWORD *)Entry + 4) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow();
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
