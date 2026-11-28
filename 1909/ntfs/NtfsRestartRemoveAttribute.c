/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C013C210
 * Callers:
 *     NtfsRedoAttribute @ 0x1C00B0ED4 (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223830 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     WPP_SF_DLiD @ 0x1C00404C0 (WPP_SF_DLiD.c)
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rbx
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-28h]
  unsigned int v8; // [rsp+30h] [rbp-18h]

  v3 = (unsigned int *)(a1 + a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    v8 = *v3;
    v7 = *(_DWORD *)(a1 + 44);
    WPP_SF_DLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      *(unsigned __int16 *)(a1 + 42),
      v7,
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      v8);
  }
  v5 = *(_DWORD *)(a1 + 24) - v3[1];
  *(_DWORD *)(a1 + 24) = v5;
  if ( (*((_BYTE *)v3 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove(v3, (char *)v3 + v3[1], v5 - a2);
}
