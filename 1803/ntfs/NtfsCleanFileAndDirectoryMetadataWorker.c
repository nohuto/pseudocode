/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C0198A30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003AF94 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C019908C (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r12
  char v6; // r13
  _DWORD *v7; // r15
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  char *v14; // rdx
  _DWORD *v15; // rax
  char *v16; // r10
  size_t v17; // r8
  void *v18; // r10
  void *v19; // rcx
  void *v20; // r9
  PVOID v21; // rcx
  int v22; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v26; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-DCh]
  PVOID v28[2]; // [rsp+70h] [rbp-D8h] BYREF
  _DWORD *v29; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v30; // [rsp+88h] [rbp-C0h]
  void *v31; // [rsp+90h] [rbp-B8h]
  PVOID v32; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-A8h]
  _QWORD v34[19]; // [rsp+B0h] [rbp-98h] BYREF

  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 88);
  v28[1] = (PVOID)v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 225554LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225554LL);
  }
  v7 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, v4, (_QWORD *)(a2 + 8), 1, &BcbVoid, v28, 0LL);
  if ( (*((_BYTE *)v28[0] + 22) & 1) == 0 )
  {
    v13 = *(unsigned int *)(v4 + 352);
    if ( *(_DWORD *)v28[0] == FileSignature )
    {
      v14 = (char *)v28[0] + v13;
      v15 = (char *)v28[0] + *((unsigned __int16 *)v28[0] + 10);
      v16 = (char *)(v15 + 2);
      v29 = v15 + 2;
      if ( v15 >= (_DWORD *)((char *)v28[0] + v13) || v16 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225681, v28[0], (__int64)v7, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600037191LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225681LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 225681LL);
      }
      if ( *v15 != -1 || v15[1] != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, (__int64)v7, (__int64)v28[0], BcbVoid, 0);
        goto LABEL_40;
      }
      if ( NtfsIsZeroMemory((_BYTE *)v15 + 8, (unsigned int)((_DWORD)v14 - (_DWORD)v16)) )
        goto LABEL_40;
      v19 = v18;
    }
    else
    {
      if ( NtfsIsZeroMemory((_BYTE *)v28[0], v13) )
        goto LABEL_40;
      v19 = v20;
    }
    memset(v19, 0, v17);
    v5 = 1;
    goto LABEL_40;
  }
  memset(v34, 0, 0x58uLL);
  v6 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, v7, 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225597, v8, (__int64)v7, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1940003713DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225597LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 225597LL);
  }
  if ( v34[6] )
  {
    v9 = *(_QWORD *)(a1 + 440);
    v31 = *(void **)(v9 + 96);
    v27 = *(_DWORD *)(v9 + 104);
    v26 = 0;
    v30 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 484);
    memset(v31, 0, 8LL * v27);
    v11 = v34[7];
    v33 = v34[7];
    v12 = v34[8];
    v29 = (_DWORD *)v34[8];
    while ( v11 < v12 )
    {
      if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225636, v10, (__int64)v7, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500037164LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225636LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 225636LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v27, (_DWORD)v31, (unsigned int)&v26, v11 + 16) )
      {
        NtfsPinMftRecord(a1, v4, (_QWORD *)(v11 + 16), 0, &Bcb, &v32, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v32, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v11 += *(unsigned __int16 *)(v11 + 4);
      v33 = v11;
      v12 = (unsigned __int64)v29;
    }
    v5 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v28[0], BcbVoid);
  }
LABEL_40:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v21 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v21, v34);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v22 = *(_DWORD *)(a2 + 16);
    if ( (v22 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v22 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v4 + 640, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v4 + 640, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
