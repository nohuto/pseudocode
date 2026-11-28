/*
 * XREFs of InsertSimpleRoot @ 0x1C01049A8
 * Callers:
 *     AddToIndex @ 0x1C014EC50 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0104914 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0104C24 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // rdx
  __int64 result; // rax
  _QWORD *v17; // [rsp+80h] [rbp-48h]

  v7 = *(_QWORD *)(a2 + 176);
  v8 = a4[1];
  v9 = *a4;
  v10 = *(_QWORD *)(a4[12] + 24);
  v11 = *(_QWORD *)(a2 + 168);
  if ( a4[6] )
    v12 = *(unsigned int *)(a4[4] + 16);
  else
    v12 = *(unsigned int *)(v11 + 8);
  v17 = a4 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL),
    v12 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v11 + 96) + 360LL),
    a4 + 2);
  if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1, a3, v8, v9, v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1317839,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141BCFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317839LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317839LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  v13 = *(_QWORD *)(a2 + 168);
  v14 = *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
  if ( a4[6] )
    v15 = *(unsigned int *)(a4[4] + 16);
  else
    v15 = *(unsigned int *)(v13 + 8);
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v7 + 48),
             *v17,
             12,
             v10,
             *(unsigned __int16 *)(v10 + 8),
             13,
             0LL,
             0,
             v15 << v14,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(v7 + 360));
  *(_QWORD *)(v8 + 8) = result;
  return result;
}
