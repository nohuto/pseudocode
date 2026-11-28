/*
 * XREFs of NtOfsUpdateRecord @ 0x1C0256D68
 * Callers:
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020DD10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C020FCEC (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C0210E60 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C021151C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C021277C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02131D0 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // r12
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // r12
  unsigned __int16 *v17; // r13
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // r9
  const void **v23; // rbx
  int v24; // [rsp+70h] [rbp-208h]
  unsigned __int16 *v25; // [rsp+78h] [rbp-200h]
  __int64 *v26; // [rsp+78h] [rbp-200h]
  __int64 v27; // [rsp+80h] [rbp-1F8h]
  __int64 v28; // [rsp+90h] [rbp-1E8h]
  __int64 v29[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v24 = 1;
  v28 = *(_QWORD *)(a2 + 176);
  memset(v29, 0, sizeof(v29));
  v29[12] = (__int64)&v29[14];
  LOWORD(v29[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v29[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v29[19] = v12;
      v13 = v12;
    }
    else
    {
      v29[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v29[14]);
      v10 = v29[15];
      v13 = *(_QWORD *)(a6 + 8);
      v12 = v29[19];
      v11 = (void *)v29[14];
    }
    if ( v13 == v12 )
    {
      v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v25 = v14;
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
        (PVOID *)&v29[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v29[14],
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
      memmove((char *)v25 + *v25, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v29[14];
        v29[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v29[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v29);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v29, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226098LL, 2950840LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950840LL);
    }
    v16 = v29[38];
    v17 = *(unsigned __int16 **)(v29[38] + 24);
    if ( (unsigned int)v17[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950669LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950669LL);
    }
    v26 = (__int64 *)((char *)v17 + *v17);
    if ( v29[38] == v29[12] )
    {
      v18 = *(_QWORD *)(a2 + 168);
      if ( v29[6] )
        v19 = *(unsigned int *)(v29[4] + 16);
      else
        v19 = *(unsigned int *)(v18 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
        (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v18 + 96) + 360LL),
        (PVOID *)&v29[2]);
      if ( v29[6] )
      {
        v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
        v22 = *(unsigned int *)(v29[4] + 16);
      }
      else
      {
        v20 = *(_QWORD *)(a2 + 168);
        v21 = *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL);
        v22 = *(unsigned int *)(v20 + 8);
      }
      v23 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v28 + 48),
        (void *)v29[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v26,
        *(_DWORD *)(a4 + 16),
        v22 << v21,
        LOWORD(v29[0]) - LOWORD(v29[1]),
        (_WORD)v17 - LOWORD(v29[0]),
        *(_DWORD *)(v28 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v27 = *(_QWORD *)(v29[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)v29[38]);
      v23 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v16,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v26,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(v16 + 24) - v27,
        *(_DWORD *)(a2 + 704));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v16 + 24) - *(_DWORD *)(v16 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
      }
    }
    memmove((char *)v17 + *v17, *v23, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v29);
    a4 += 32LL;
    --v24;
  }
  while ( v24 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v29);
}
