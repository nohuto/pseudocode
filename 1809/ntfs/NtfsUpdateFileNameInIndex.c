/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00D71C0
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01C2CD8 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v11; // r12
  int v12; // r9d
  __int64 v13; // rdi
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  __int64 *v25; // rbx
  LARGE_INTEGER v26; // rdx
  unsigned int v27; // ebx
  unsigned __int16 v28; // dx
  __int64 *i; // r8
  unsigned __int64 v30; // rdi
  void *v31; // rcx
  struct _ERESOURCE *v33; // rcx
  PVOID *v34; // [rsp+28h] [rbp-250h]
  int v35; // [rsp+38h] [rbp-240h]
  int v36; // [rsp+50h] [rbp-228h]
  char v37; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  LARGE_INTEGER v41; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v42; // [rsp+90h] [rbp-1E8h]
  __int64 v43; // [rsp+98h] [rbp-1E0h]
  __int64 v44; // [rsp+A0h] [rbp-1D8h]
  __int64 v45; // [rsp+A8h] [rbp-1D0h]
  __int64 v46; // [rsp+B0h] [rbp-1C8h]
  __int64 Bcb[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v44 = a1;
  v42 = a5;
  v43 = *(_QWORD *)(a2 + 176);
  v11 = 1;
  v37 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  Bcb[12] = (__int64)&Bcb[14];
  LOWORD(Bcb[41]) = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 644) )
  {
    Bcb[19] = *(_QWORD *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(PVOID *)(a7 + 16), 2, 0LL, (PVOID *)&Bcb[14]);
    if ( *(_QWORD *)(a7 + 8) == Bcb[19] )
    {
      v41 = (LARGE_INTEGER)Bcb[15];
      v43 = Bcb[15];
      Srcb = Bcb[15];
      v13 = Bcb[15] + *(unsigned int *)(a7 + 4);
      v42 = v13;
      v14 = *(unsigned int *)(a2 + 704);
      FileOffset.QuadPart = *(_QWORD *)(Bcb[15] + 16) << *(_BYTE *)(a2 + 709);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329033, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329033LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329033LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v14, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[14]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329047LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329047LL);
      }
      NtfsWriteLog(
        a1,
        a2,
        (void *)Bcb[14],
        20,
        Src,
        56,
        20,
        (__int64 *)(v13 + 24),
        56,
        *(_QWORD *)(v41.QuadPart + 16) << *(_BYTE *)(a2 + 709),
        0,
        v13 - Srcb,
        *(_DWORD *)(a2 + 704));
      memmove((void *)(v13 + 24), Src, 0x38uLL);
      goto LABEL_41;
    }
    NtfsReinitializeIndexContext(a1, (__int64)Bcb);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)Bcb);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)Bcb, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[38];
    v16 = *(_QWORD *)(Bcb[38] + 24);
    v42 = v16;
    if ( Bcb[38] == Bcb[12] )
    {
      v17 = *(_QWORD *)(a2 + 168);
      v18 = *(_QWORD *)(v17 + 96);
      if ( Bcb[6] )
        v19 = *(unsigned int *)(Bcb[4] + 16);
      else
        v19 = *(unsigned int *)(v17 + 8);
      v20 = *(unsigned int *)(v18 + 352);
      v41.QuadPart = v19 << *(_BYTE *)(v18 + 484);
      v21 = *(_QWORD *)(v18 + 48);
      if ( v41.QuadPart + v20 > *(_QWORD *)(v21 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329033, v15, *(_QWORD *)(v21 + 168) + 8LL, *(_QWORD *)(v21 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329033LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v21 + 168) + 8, *(_QWORD *)(v21 + 168), 329033LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v21 + 264), &v41, v20, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329047LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329047LL);
      }
      v46 = Bcb[1];
      v45 = Bcb[0];
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 484LL);
      if ( Bcb[6] )
        v24 = *(unsigned int *)(Bcb[4] + 16);
      else
        v24 = *(unsigned int *)(v22 + 8);
      v25 = Src;
      NtfsWriteLog(
        a1,
        *(_QWORD *)(v43 + 48),
        (void *)Bcb[2],
        19,
        Src,
        56,
        19,
        (__int64 *)(v16 + 24),
        56,
        v24 << v23,
        LOWORD(Bcb[0]) - LOWORD(Bcb[1]),
        v16 - LOWORD(Bcb[0]),
        *(_DWORD *)(v43 + 352));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v45 = Bcb[38];
      v43 = *(_QWORD *)(Bcb[38] + 8);
      NtfsPinMappedData(a1, a2, *(_QWORD *)(v43 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), Bcb[38]);
      v25 = Src;
      NtfsWriteLog(
        a1,
        a2,
        *(void **)FileOffset.QuadPart,
        20,
        Src,
        56,
        20,
        (__int64 *)(v16 + 24),
        56,
        *(_QWORD *)(v43 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - v43,
        *(_DWORD *)(a2 + 704));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 644);
        v26 = FileOffset;
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(FileOffset.QuadPart + 24) - *(_DWORD *)(FileOffset.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v26.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v26.QuadPart + 8) + 16LL);
      }
    }
    memmove((void *)(v16 + 24), v25, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      LOBYTE(v35) = *(_WORD *)(a2 + 248) >> 1;
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 168) + 8,
        1312271,
        v15,
        *(_QWORD *)(a2 + 168) + 8LL,
        (__int64)v34,
        *(_DWORD *)(a2 + 240),
        v35,
        *(void **)(a2 + 256),
        *(_QWORD *)(a2 + 168) + 8LL,
        v36,
        v42);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F0014060FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312271LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312271LL);
    }
    v11 = 0;
    v37 = 0;
  }
LABEL_41:
  if ( (Bcb[41] & 0x10000) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    WORD1(Bcb[41]) &= ~1u;
  }
  if ( Bcb[44] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Bcb[44] + 28));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    if ( *(_WORD *)Bcb[44] == 1794 )
      v33 = (struct _ERESOURCE *)(*(_QWORD *)(Bcb[44] + 104) + 64LL);
    else
      v33 = *(struct _ERESOURCE **)(Bcb[44] + 8);
    ExReleaseResourceLite(v33);
    Bcb[44] = 0LL;
    v11 = v37;
  }
  v27 = 0;
  v28 = Bcb[41];
  for ( i = (__int64 *)Bcb[12]; v27 < v28; ++v27 )
  {
    v30 = (unsigned __int64)v27 << 6;
    v31 = *(void **)((char *)i + v30);
    if ( v31 )
    {
      CcUnpinData(v31);
      *(_QWORD *)(v30 + Bcb[12]) = 0LL;
      v28 = Bcb[41];
      i = (__int64 *)Bcb[12];
    }
  }
  if ( i != &Bcb[14] )
    ExFreePoolWithTag(i, 0);
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v11;
}
