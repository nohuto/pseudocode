/*
 * XREFs of NtfsCleanChildFileRecord @ 0x1C01ECCF4
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01ED0E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00428B8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanAttributeList @ 0x1C01EC940 (NtfsCleanAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanDirectory @ 0x1C022E83C (NtfsCleanDirectory.c)
 *     NtfsCleanIndexRoot @ 0x1C022F4C8 (NtfsCleanIndexRoot.c)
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
  __int64 v15; // rax
  _BYTE *v16; // r9
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rdx
  size_t v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r9
  size_t v22; // r8
  _BYTE *v23; // rbx
  size_t v24; // r8
  int v25; // ebp
  char v26; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  v26 = 0;
  v10 = a3 + *(unsigned int *)(v4 + 360);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v25 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226450, (_DWORD)a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18C00037492LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226450LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v25, a2, 226450LL);
  }
  for ( i = v7 + 8; ; i = v14 + 8 )
  {
    if ( i > v10 || *(_DWORD *)v7 != -1 && ((v12 = *(unsigned int *)(v7 + 4), !(_DWORD)v12) || v7 + v12 > v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226481, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x191000374B1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226481LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226481LL);
    }
    v13 = *(unsigned int *)(v7 + 4);
    if ( *(_DWORD *)v7 == -1 )
      break;
    v14 = v7 + v13;
    v15 = *(unsigned __int8 *)(v7 + 9);
    if ( (_BYTE)v15 )
    {
      v16 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2 * v15);
      if ( *(_BYTE *)(v7 + 8) )
        v17 = *(_WORD *)(v7 + 32);
      else
        v17 = *(_WORD *)(v7 + 20);
      v18 = v7 + v17;
      if ( v18 < (unsigned __int64)v16 || v18 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226538, (_DWORD)v16, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x192000374EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226538LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226538LL);
      }
      if ( !NtfsIsZeroMemory(v16, (unsigned int)(v18 - (_DWORD)v16)) )
      {
        memset(a4, 0, v19);
        v5 = 1;
        v26 = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v20 = v7 + *(unsigned __int16 *)(v7 + 20);
      v21 = v20 + *(unsigned int *)(v7 + 16);
      if ( v21 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226575, v21, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x1930003750FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226575LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226575LL);
      }
      if ( !NtfsIsZeroMemory((_BYTE *)(v20 + *(unsigned int *)(v7 + 16)), (unsigned int)(v14 - v21)) )
      {
        memset(a4, 0, v22);
        v5 = 1;
        v26 = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v26);
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2);
LABEL_28:
      v5 = v26;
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
  v23 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v23, (unsigned int)(v10 - (_DWORD)v23)) )
  {
    memset(v23, 0, v24);
    v5 = 1;
  }
  if ( v5 )
    CcSetDirtyPinnedData(a4, 0LL);
}
