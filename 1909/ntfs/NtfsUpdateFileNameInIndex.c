/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00F8440
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D4520 (NtfsAttachCorruption_Connect.c)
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
  __int64 *v13; // rdi
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // r13
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r10
  LARGE_INTEGER v24; // rbx
  unsigned int v25; // ebx
  unsigned __int16 v26; // dx
  PVOID *i; // r8
  unsigned __int64 v28; // rdi
  void *v29; // rcx
  struct _ERESOURCE *v31; // rcx
  PVOID *v32; // [rsp+28h] [rbp-250h]
  int v33; // [rsp+38h] [rbp-240h]
  int v34; // [rsp+50h] [rbp-228h]
  char v35; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  LARGE_INTEGER v39; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-1E8h]
  PVOID v41; // [rsp+98h] [rbp-1E0h]
  __int64 v42; // [rsp+A0h] [rbp-1D8h]
  PVOID v43; // [rsp+A8h] [rbp-1D0h]
  __int64 v44; // [rsp+B0h] [rbp-1C8h]
  __int64 v45[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  __int16 v48; // [rsp+208h] [rbp-70h]
  _WORD v49[19]; // [rsp+20Ah] [rbp-6Eh] BYREF

  v42 = a1;
  v40 = a5;
  v41 = *(PVOID *)(a2 + 176);
  v11 = 1;
  v35 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  memset(v49, 0, sizeof(v49));
  memset(v45, 0, sizeof(v45));
  P = &Bcb[1];
  v48 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 644) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(PVOID *)(a7 + 16), 2, 0LL, &Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v39 = (LARGE_INTEGER)Bcb[2];
      v41 = Bcb[2];
      Srcb = (__int16)Bcb[2];
      v13 = (__int64 *)((char *)Bcb[2] + *(unsigned int *)(a7 + 4));
      v40 = (__int64)v13;
      v14 = *(unsigned int *)(a2 + 704);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 709);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329059, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329059LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
      }
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        Src,
        56,
        20,
        v13 + 3,
        56,
        *(_QWORD *)(v39.QuadPart + 16) << *(_BYTE *)(a2 + 709),
        0,
        (_WORD)v13 - Srcb,
        *(_DWORD *)(a2 + 704));
      memmove(v13 + 3, Src, 0x38uLL);
      goto LABEL_41;
    }
    NtfsReinitializeIndexContext(a1, (__int64)v45);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v45);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v45, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[25];
    v16 = *((_QWORD *)Bcb[25] + 3);
    v40 = v16;
    if ( Bcb[25] == P )
    {
      v17 = *(_QWORD *)(a2 + 168);
      if ( v45[6] )
        v18 = *(unsigned int *)(v45[4] + 16);
      else
        v18 = *(unsigned int *)(v17 + 8);
      v19 = *(unsigned int *)(*(_QWORD *)(v17 + 96) + 360LL);
      v39.QuadPart = v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL);
      v20 = *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL);
      if ( v39.QuadPart + v19 > *(_QWORD *)(v20 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329059, v15, *(_QWORD *)(v20 + 168) + 8LL, *(_QWORD *)(v20 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 329059LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v20 + 264), &v39, v19, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v45[2]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
      }
      v44 = v45[1];
      v43 = (PVOID)v45[0];
      if ( v45[6] )
      {
        v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
        v23 = *(unsigned int *)(v45[4] + 16);
      }
      else
      {
        v21 = *(_QWORD *)(a2 + 168);
        v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
        v23 = *(unsigned int *)(v21 + 8);
      }
      NtfsWriteLog(
        a1,
        *((_QWORD *)v41 + 6),
        (void *)v45[2],
        19,
        Src,
        56,
        19,
        (__int64 *)(v16 + 24),
        56,
        v23 << v22,
        LOWORD(v45[0]) - LOWORD(v45[1]),
        v16 - LOWORD(v45[0]),
        *((_DWORD *)v41 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v43 = Bcb[25];
      v41 = (PVOID)*((_QWORD *)Bcb[25] + 1);
      NtfsPinMappedData(
        a1,
        a2,
        (LARGE_INTEGER)(*((_QWORD *)v41 + 2) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)Bcb[25]);
      v24 = FileOffset;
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
        *((_QWORD *)v41 + 2) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - (_WORD)v41,
        *(_DWORD *)(a2 + 704));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v24.QuadPart + 24) - *(_DWORD *)(v24.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v24.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v24.QuadPart + 8) + 16LL);
      }
    }
    memmove((void *)(v16 + 24), Src, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      LOBYTE(v33) = *(_WORD *)(a2 + 248) >> 1;
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 168) + 8,
        1312251,
        v15,
        *(_QWORD *)(a2 + 168) + 8LL,
        (__int64)v32,
        *(_DWORD *)(a2 + 240),
        v33,
        *(void **)(a2 + 256),
        *(_QWORD *)(a2 + 168) + 8LL,
        v34,
        v40);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405FBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312251LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312251LL);
    }
    v11 = 0;
    v35 = 0;
  }
LABEL_41:
  if ( (v49[0] & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    v49[0] &= ~1u;
  }
  if ( *(_QWORD *)&v49[11] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v49[11] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    if ( **(_WORD **)&v49[11] == 1794 )
      v31 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)&v49[11] + 104LL) + 64LL);
    else
      v31 = *(struct _ERESOURCE **)(*(_QWORD *)&v49[11] + 8LL);
    ExReleaseResourceLite(v31);
    *(_QWORD *)&v49[11] = 0LL;
    v11 = v35;
  }
  v25 = 0;
  v26 = v48;
  for ( i = (PVOID *)P; v25 < v26; ++v25 )
  {
    v28 = (unsigned __int64)v25 << 6;
    v29 = *(PVOID *)((char *)i + v28);
    if ( v29 )
    {
      CcUnpinData(v29);
      *(_QWORD *)((char *)P + v28) = 0LL;
      v26 = v48;
      i = (PVOID *)P;
    }
  }
  if ( i != &Bcb[1] )
    ExFreePoolWithTag(i, 0);
  if ( v45[2] )
  {
    CcUnpinData((PVOID)v45[2]);
    v45[2] = 0LL;
  }
  if ( v45[5] )
  {
    CcUnpinData((PVOID)v45[5]);
    v45[5] = 0LL;
  }
  if ( v45[9] )
    CcUnpinData((PVOID)v45[9]);
  return v11;
}
