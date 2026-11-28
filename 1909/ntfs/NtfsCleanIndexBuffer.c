/*
 * XREFs of NtfsCleanIndexBuffer @ 0x1C020A764
 * Callers:
 *     NtfsCleanDirectory @ 0x1C020A308 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00403EC (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCleanIndexEntry @ 0x1C020AB88 (NtfsCleanIndexEntry.c)
 */

void __fastcall NtfsCleanIndexBuffer(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, PVOID BcbVoid, char a6)
{
  char v9; // r14
  char v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int16 v15; // ax
  void *v16; // rbx
  size_t v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rax
  size_t v22; // r8
  void *v23; // r9
  size_t v24; // r8
  int v25; // [rsp+28h] [rbp-49h]
  __int64 v26[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+6Fh] BYREF

  v27 = a4;
  memset(v26, 0, sizeof(v26));
  LOBYTE(v27) = 0;
  if ( a6 )
  {
    v9 = 1;
    if ( *(_DWORD *)(a2 + 648) == 48 )
    {
      v10 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
        return;
      v10 = 0;
    }
    v11 = *(unsigned int *)(a2 + 704);
    v12 = *(unsigned int *)(a3 + 28) + a3 + 24;
    v26[3] = 0LL;
    v13 = *(unsigned int *)(a3 + 24) + a3 + 24;
    v26[1] = a3;
    v14 = a3 + v11;
    v26[0] = (__int64)BcbVoid;
    v26[4] = *(_QWORD *)(a3 + 16);
    v26[5] = *(_QWORD *)(a3 + 8);
    *(_OWORD *)&v26[6] = 0LL;
    v26[2] = a3 + 24;
    if ( *(_DWORD *)a3 != IndexSignature || v12 > v14 || v13 >= v12 || v13 + 16 >= v12 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v13, (_LIST_ENTRY *)0x1A1001427D5LL, 0, v25, a2, 0LL, v26, 0LL, a3);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320917LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320917LL);
    }
    v26[3] = v13;
    while ( 1 )
    {
      v15 = *(_WORD *)(v13 + 8);
      if ( !v15 )
      {
LABEL_15:
        NtfsAttachRepairInfo_IndexOffset(a1, v13, (_LIST_ENTRY *)0x1A2001427EBLL, 0, v25, a2, 0LL, v26, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320939LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320939LL);
      }
      v16 = (void *)(v13 + v15);
      if ( (unsigned __int64)v16 > v12 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v13, (_LIST_ENTRY *)0x1A3001427FALL, 0, v25, a2, 0LL, v26, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320954LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320954LL);
      }
      if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
        break;
      NtfsCleanIndexEntry(a1, *(_QWORD *)(a2 + 168), (__int64)v26, v13, (__int64)v16, v10, (__int64)&v27);
      v26[3] = (__int64)v16;
      v13 = (unsigned __int64)v16;
      if ( (unsigned __int64)v16 + 16 > v12 )
        goto LABEL_15;
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v13 + v15), (unsigned int)(v14 - (_DWORD)v16)) )
      v9 = v27;
    else
      memset(v16, 0, v17);
    goto LABEL_39;
  }
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 704)) )
      return;
    memset((void *)a3, 0, v24);
    v9 = 1;
LABEL_39:
    if ( !v9 )
      return;
    goto LABEL_40;
  }
  v18 = *(unsigned int *)(a3 + 24);
  v19 = *(unsigned int *)(a2 + 704) + a3;
  v20 = *(unsigned int *)(a3 + 28) + a3 + 24;
  v21 = v18 + a3 + 24;
  if ( v21 >= v20 || v21 + 16 > v20 || v20 > v19 || (unsigned int)v18 <= 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      1321019,
      v20,
      (int *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A40014283BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1321019LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1321019LL);
  }
  if ( !NtfsIsZeroMemory((_BYTE *)(*(unsigned int *)(a3 + 28) + a3 + 24), (unsigned int)(v19 - v20)) )
  {
    memset(v23, 0, v22);
LABEL_40:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
