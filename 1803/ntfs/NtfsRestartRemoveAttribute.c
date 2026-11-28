/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00B03C8
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     NtfsRepairSwapAttributes @ 0x1C01F1F28 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // r8d

  v3 = a1 + a2;
  v4 = *(_DWORD *)(a1 + 24) - *(_DWORD *)(v3 + 4);
  *(_DWORD *)(a1 + 24) = v4;
  if ( (*(_BYTE *)(v3 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove((void *)v3, (const void *)(v3 + *(unsigned int *)(v3 + 4)), v4 - a2);
}
