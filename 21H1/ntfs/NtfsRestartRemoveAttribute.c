/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00FA524
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C00F9F10 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     DoAction @ 0x1C017863C (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F104C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01F3D74 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C024DF84 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     WPP_SF_DLiD @ 0x1C0043128 (WPP_SF_DLiD.c)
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
