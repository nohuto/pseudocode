/*
 * XREFs of NtfsCleanChildFileRecord @ 0x1C0198640
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C0198A30 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003AF94 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanAttributeList @ 0x1C0198268 (NtfsCleanAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 *     NtfsCleanIndexRoot @ 0x1C01D76E0 (NtfsCleanIndexRoot.c)
 */

void __fastcall NtfsCleanChildFileRecord(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rax
  char v5; // bp
  unsigned __int64 v7; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 i; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int8 v15; // al
  _BYTE *v16; // r9
  int v17; // eax
  int v18; // ecx
  unsigned __int64 v19; // rdx
  size_t v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r9
  size_t v23; // r8
  _BYTE *v24; // rbx
  size_t v25; // r8
  int v26; // ebp
  char v27; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  v27 = 0;
  v10 = a3 + *(unsigned int *)(v4 + 352);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v26 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225153, (_DWORD)a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18C00036F81LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225153LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v26, a2, 225153LL);
  }
  for ( i = v7 + 8; ; i = v14 + 8 )
  {
    if ( i > v10 || *(_DWORD *)v7 != -1 && ((v12 = *(unsigned int *)(v7 + 4), !(_DWORD)v12) || v7 + v12 > v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225184, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19100036FA0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225184LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225184LL);
    }
    v13 = *(unsigned int *)(v7 + 4);
    if ( *(_DWORD *)v7 == -1 )
      break;
    v14 = v13 + v7;
    v15 = *(_BYTE *)(v7 + 9);
    if ( v15 )
    {
      v16 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2LL * v15);
      if ( *(_BYTE *)(v7 + 8) )
      {
        LOWORD(v17) = *(_WORD *)(v7 + 32);
        v18 = v7 + (unsigned __int16)v17;
      }
      else
      {
        v17 = *(unsigned __int16 *)(v7 + 20);
        v18 = v7 + v17;
      }
      v19 = v7 + (unsigned __int16)v17;
      if ( v19 < (unsigned __int64)v16 || v19 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225241, (_DWORD)v16, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19200036FD9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225241LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225241LL);
      }
      if ( !NtfsIsZeroMemory(v16, (unsigned int)(v18 - (_DWORD)v16)) )
      {
        memset(a4, 0, v20);
        v5 = 1;
        v27 = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v21 = v7 + *(unsigned __int16 *)(v7 + 20);
      v22 = v21 + *(unsigned int *)(v7 + 16);
      if ( v22 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225278, v22, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19300036FFELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225278LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225278LL);
      }
      if ( !NtfsIsZeroMemory((_BYTE *)(v21 + *(unsigned int *)(v7 + 16)), (unsigned int)(v14 - v22)) )
      {
        memset(a4, 0, v23);
        v5 = 1;
        v27 = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v27);
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2);
LABEL_28:
      v5 = v27;
      goto LABEL_29;
    }
    if ( *(_DWORD *)v7 == 160 && !*(_QWORD *)(v7 + 16) && *(_QWORD *)(v7 + 40) )
      NtfsCleanDirectory(a1);
LABEL_29:
    v7 = v14;
  }
  if ( (_DWORD)v13 != 289896834 )
  {
    *(_DWORD *)(v7 + 4) = 289896834;
    v5 = 1;
  }
  v24 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v24, (unsigned int)(v10 - (_DWORD)v24)) )
  {
    memset(v24, 0, v25);
    v5 = 1;
  }
  if ( v5 )
    CcSetDirtyPinnedData(a4, 0LL);
}
