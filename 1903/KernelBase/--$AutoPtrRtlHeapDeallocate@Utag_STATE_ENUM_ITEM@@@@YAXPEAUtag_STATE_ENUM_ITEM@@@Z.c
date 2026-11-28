/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800803BC
 * Callers:
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180007734 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094F0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___ @ 0x1800D9694 (wil--details--lambda_call__lambda_0c0772d7404248102fe597848284555b___--_lambda_call__lambda_0c07.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DBDD0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7D4 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
