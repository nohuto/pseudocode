/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00AE8E0
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AE840 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSCleanupQoSProfile @ 0x1C0175258 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C01754BC (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C0174740 (EQoSDeleteQoSFlow.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0174BA4 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)Entry + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow(v2);
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
