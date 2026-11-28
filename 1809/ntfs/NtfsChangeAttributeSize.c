/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C0115F1C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     AddToIndex @ 0x1C0118964 (AddToIndex.c)
 * Callees:
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v10; // r8

  v5 = *(_QWORD *)(a2 + 96);
  v6 = a1;
  v7 = *a4;
  v8 = a4[1];
  if ( a4[6] )
    v10 = *(unsigned int *)(a4[4] + 16);
  else
    v10 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(a1, *(_QWORD *)(v5 + 48), v10 << *(_BYTE *)(v5 + 484), *(unsigned int *)(v5 + 352), a4 + 2);
  if ( *(_DWORD *)(v8 + 28) - *(_DWORD *)(v8 + 24) >= a3 - *(_DWORD *)(v7 + 4) )
    return 1;
  MakeRoomForAttribute(v6, a2);
  return 0;
}
