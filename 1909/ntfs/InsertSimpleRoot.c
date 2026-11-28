/*
 * XREFs of InsertSimpleRoot @ 0x1C0140F50
 * Callers:
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0140EBC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01411E8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, __int64 a3, PVOID *a4)
{
  __int64 v7; // r12
  LARGE_INTEGER *v8; // r13
  PVOID v9; // r14
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  LARGE_INTEGER result; // rax
  void **v17; // [rsp+E8h] [rbp-48h]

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
    *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL),
    (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v11 + 96) + 360LL),
    a4 + 2);
  if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1, a3, v8, v9, v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1317725,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141B5DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317725LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317725LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  if ( a4[6] )
  {
    v14 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v15 = *((unsigned int *)a4[4] + 4);
  }
  else
  {
    v13 = *(_QWORD *)(a2 + 168);
    v14 = *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
    v15 = *(unsigned int *)(v13 + 8);
  }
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
             *(_DWORD *)(v7 + 360));
  v8[1] = result;
  return result;
}
