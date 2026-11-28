/*
 * XREFs of NtOfsUpdateRecord @ 0x1C02817FC
 * Callers:
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0234A1C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C02372CC (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C0238390 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0238A04 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0239CF8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023A6E4 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DAE00 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D434 (NtfsReinitializeIndexContext.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // r12
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int16 *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // r12
  unsigned __int16 *v17; // r13
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r9
  const void **v22; // rbx
  int v23; // [rsp+70h] [rbp-208h]
  unsigned __int16 *v24; // [rsp+78h] [rbp-200h]
  __int64 *v25; // [rsp+78h] [rbp-200h]
  __int64 v26; // [rsp+88h] [rbp-1F0h]
  __int64 v27; // [rsp+A0h] [rbp-1D8h]
  __int64 FileOffset[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v23 = 1;
  v27 = *(_QWORD *)(a2 + 176);
  memset(FileOffset, 0, sizeof(FileOffset));
  FileOffset[12] = (__int64)&FileOffset[14];
  LOWORD(FileOffset[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      FileOffset[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      FileOffset[19] = v12;
      v13 = v12;
    }
    else
    {
      FileOffset[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2, 0LL, (LARGE_INTEGER)&FileOffset[14]);
      v10 = FileOffset[15];
      v13 = *(_QWORD *)(a6 + 8);
      v12 = FileOffset[19];
      v11 = (void *)FileOffset[14];
    }
    if ( v13 == v12 )
    {
      v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v24 = v14;
      if ( (unsigned int)v14[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950531LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950531LL);
      }
      v15 = (__int64 *)((char *)v14 + *v14);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)&FileOffset[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)FileOffset[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v15,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 704));
      memmove((char *)v24 + *v24, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = FileOffset[14];
        FileOffset[14] = 0LL;
      }
      goto LABEL_35;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      FileOffset[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)FileOffset);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)FileOffset, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226098LL, 2950840LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950840LL);
    }
    v16 = FileOffset[38];
    v17 = *(unsigned __int16 **)(FileOffset[38] + 24);
    if ( (unsigned int)v17[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950669LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950669LL);
    }
    v25 = (__int64 *)((char *)v17 + *v17);
    if ( FileOffset[38] == FileOffset[12] )
    {
      v18 = *(_QWORD *)(a2 + 168);
      if ( FileOffset[6] )
        v19 = *(unsigned int *)(FileOffset[4] + 16);
      else
        v19 = *(unsigned int *)(v18 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
        (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v18 + 96) + 360LL),
        (PVOID *)&FileOffset[2]);
      v20 = *(_QWORD *)(a2 + 168);
      if ( FileOffset[6] )
        v21 = *(unsigned int *)(FileOffset[4] + 16);
      else
        v21 = *(unsigned int *)(v20 + 8);
      v22 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v27 + 48),
        (void *)FileOffset[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v25,
        *(_DWORD *)(a4 + 16),
        v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
        LOWORD(FileOffset[0]) - LOWORD(FileOffset[1]),
        (_WORD)v17 - LOWORD(FileOffset[0]),
        *(_DWORD *)(v27 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v26 = *(_QWORD *)(FileOffset[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)FileOffset[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v16,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v25,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(v16 + 24) - v26,
        *(_DWORD *)(a2 + 704));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v16 + 24) - *(_DWORD *)(v16 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
      }
      v22 = (const void **)(a4 + 24);
    }
    memmove((char *)v17 + *v17, *v22, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)FileOffset);
    a4 += 32LL;
    --v23;
  }
  while ( v23 );
LABEL_35:
  NtfsCleanupIndexContext((__int64)a1, (__int64)FileOffset);
}
