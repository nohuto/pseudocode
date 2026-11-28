/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C0141EEC
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C014156C (EQoSCleanupQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0141AB0 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C014093C (EQoSDeleteQoSFlow.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0140EB0 (ExFreeToNPagedLookasideList.c)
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
