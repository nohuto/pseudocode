/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01C6B10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00403EC (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00E9E08 (NtfsInitializeMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C01C6720 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01C71BC (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r12
  char v6; // r13
  int v7; // r9d
  __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  char *v12; // rdx
  char *v13; // rax
  char *v14; // r10
  size_t v15; // r8
  void *v16; // r10
  void *v17; // rcx
  void *v18; // r9
  PVOID v19; // rcx
  int v20; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v24; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-DCh]
  PVOID v26[2]; // [rsp+70h] [rbp-D8h] BYREF
  char *v27; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v28; // [rsp+88h] [rbp-C0h]
  void *v29; // [rsp+90h] [rbp-B8h]
  PVOID v30; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-A8h]
  _QWORD v32[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v32, 0, 0x58uLL);
  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v26[1] = (PVOID)v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 226772LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 226772LL);
  }
  NtfsPinMftRecord(a1, v4, (_QWORD *)(a2 + 8), 1, &BcbVoid, v26, 0LL);
  if ( (*((_BYTE *)v26[0] + 22) & 1) == 0 )
  {
    if ( *(_DWORD *)v26[0] == FileSignature )
    {
      v12 = (char *)v26[0] + *(unsigned int *)(v4 + 360);
      v13 = (char *)v26[0] + *((unsigned __int16 *)v26[0] + 10);
      v14 = v13 + 8;
      v27 = v13 + 8;
      if ( v13 >= v12 || v14 > v12 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226899, v26[0], a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600037653LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226899LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226899LL);
      }
      if ( *(_DWORD *)v13 != -1 || *((_DWORD *)v13 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, a2 + 8, (__int64)v26[0], BcbVoid, 0);
        goto LABEL_40;
      }
      if ( NtfsIsZeroMemory(v13 + 8, (unsigned int)((_DWORD)v12 - (_DWORD)v14)) )
        goto LABEL_40;
      v17 = v16;
    }
    else
    {
      if ( NtfsIsZeroMemory((_BYTE *)v26[0], *(unsigned int *)(v4 + 360)) )
        goto LABEL_40;
      v17 = v18;
    }
    memset(v17, 0, v15);
    v5 = 1;
    goto LABEL_40;
  }
  v6 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226815, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x194000375FFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226815LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226815LL);
  }
  if ( v32[6] )
  {
    v8 = *(_QWORD *)(a1 + 472);
    v29 = *(void **)(v8 + 96);
    v25 = *(_DWORD *)(v8 + 104);
    v24 = 0;
    v28 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 492);
    memset(v29, 0, 8LL * v25);
    v10 = v32[7];
    v31 = v32[7];
    v11 = v32[8];
    v27 = (char *)v32[8];
    while ( v10 < v11 )
    {
      if ( v10 + 28 > v11 || !*(_WORD *)(v10 + 4) || (*(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFuLL) >= v28 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226854, v9, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500037626LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226854LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226854LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v25, (_DWORD)v29, (unsigned int)&v24, v10 + 16) )
      {
        NtfsPinMftRecord(a1, v4, (_QWORD *)(v10 + 16), 0, &Bcb, &v30, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v30, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v10 += *(unsigned __int16 *)(v10 + 4);
      v31 = v10;
      v11 = (unsigned __int64)v27;
    }
    v5 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v26[0], BcbVoid);
  }
LABEL_40:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v19 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v19, v32);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 16);
    if ( (v20 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v20 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v4 + 648, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v4 + 648, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
