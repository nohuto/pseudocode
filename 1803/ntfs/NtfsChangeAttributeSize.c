/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C00EFED4
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  _DWORD *v4; // r12
  _DWORD *v6; // r15
  __int64 v8; // r9
  int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbp
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = a4[1];
  v8 = *(_QWORD *)(a2 + 88);
  v10 = a2;
  if ( a4[6] )
    v11 = *((unsigned int *)a4[4] + 4);
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = *(unsigned int *)(v8 + 352);
  FileOffset.QuadPart = v11 << *(_BYTE *)(v8 + 484);
  v13 = *(_QWORD *)(v8 + 48);
  if ( FileOffset.QuadPart + v12 > *(_QWORD *)(v13 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328972, v8, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x630005050CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328972LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 328972LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v12, *(_DWORD *)(a1 + 8) & 1, a4 + 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328986LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328986LL);
  }
  if ( v6[7] - v6[6] >= a3 - v4[1] )
    return 1;
  MakeRoomForAttribute(a1, v10);
  return 0;
}
