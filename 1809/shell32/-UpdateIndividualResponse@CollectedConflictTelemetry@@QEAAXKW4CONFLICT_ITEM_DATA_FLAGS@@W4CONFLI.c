/*
 * XREFs of ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180447094
 * Callers:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180443E7C (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLA.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180446B28 (-UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804470E0 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

void __fastcall CollectedConflictTelemetry::UpdateIndividualResponse(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int updated; // eax
  __int64 v6; // r10
  __int64 v7; // r11

  if ( a2 < *(_DWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)a1 )
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)a1 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v7 + 4 * v6) = updated;
    }
  }
}
