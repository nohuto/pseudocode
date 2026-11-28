/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C00D8C08
 * Callers:
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 * Callees:
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  __int64 v7; // r15
  __int64 v9; // r14
  __int64 v11; // r8
  int v12; // esi

  v5 = *(_QWORD *)(a2 + 96);
  v6 = a1;
  v7 = *a4;
  v9 = a4[1];
  if ( a4[6] )
    v11 = *(unsigned int *)(a4[4] + 16);
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(a1, *(_QWORD *)(v5 + 48), v11 << *(_BYTE *)(v5 + 492), *(unsigned int *)(v5 + 360), a4 + 2);
  v12 = a3 - *(_DWORD *)(v7 + 4);
  if ( *(_DWORD *)(v9 + 28) - *(_DWORD *)(v9 + 24) >= v12 )
    return 1;
  MakeRoomForAttribute(v6, a2, v12, (__int64)a4);
  return 0;
}
