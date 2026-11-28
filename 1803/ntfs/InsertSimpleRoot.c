/*
 * XREFs of InsertSimpleRoot @ 0x1C0112E38
 * Callers:
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0112DA4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01130B8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, __int64 a3, PVOID *a4)
{
  __int64 v7; // r12
  LARGE_INTEGER *v8; // r13
  PVOID v9; // r14
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // rdx
  LARGE_INTEGER result; // rax
  void **v17; // [rsp+80h] [rbp-48h]

  v7 = *(_QWORD *)(a2 + 176);
  v8 = (LARGE_INTEGER *)a4[1];
  v9 = *a4;
  v10 = *((_QWORD *)a4[12] + 3);
  v11 = *(_QWORD *)(a2 + 168);
  if ( a4[6] )
    v12 = *((unsigned int *)a4[4] + 4);
  else
    v12 = *(unsigned int *)(v11 + 8);
  v17 = a4 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 88) + 48LL),
    (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(v11 + 88) + 352LL),
    a4 + 2);
  if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1, a3, v8, v9, v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1317720,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141B58LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317720LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317720LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  v13 = *(_QWORD *)(a2 + 168);
  v14 = *(_BYTE *)(*(_QWORD *)(v13 + 88) + 484LL);
  if ( a4[6] )
    v15 = *((unsigned int *)a4[4] + 4);
  else
    v15 = *(unsigned int *)(v13 + 8);
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v7 + 48),
             *v17,
             12,
             (__int64 *)v10,
             *(unsigned __int16 *)(v10 + 8),
             13,
             0LL,
             0,
             v15 << v14,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(v7 + 352));
  v8[1] = result;
  return result;
}
