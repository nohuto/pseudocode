/*
 * XREFs of UcxEndpointEventHandler_OkToResetControllerAndPauseSM @ 0x1C00161C0
 * Callers:
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C00168D0 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointEventHandler_OkToResetControllerAndPauseSM(__int64 a1)
{
  __int64 v1; // rcx

  *(_BYTE *)(a1 + 675) = 1;
  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1020), 0xFFFFFFFF) == 1 )
    StateMachineEngine_EventAdd((_QWORD *)(v1 + 504), 0xEBE40081);
  return 3957325856LL;
}
