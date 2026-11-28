/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00FC46C
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C00FBE58 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0122398 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     DoAction @ 0x1C0178DDC (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EB424 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01EF67C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01F23A4 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C024C674 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     WPP_SF_DLiD @ 0x1C00429C8 (WPP_SF_DLiD.c)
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
