/*
 * XREFs of NtOfsUpdateRecord @ 0x1C02225A0
 * Callers:
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DA230 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DC030 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DD65C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01DE794 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01DF120 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D6F4 (NtfsReinitializeIndexContext.c)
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
  __int64 v21; // r8
  const void **v22; // rbx
  __int64 v23; // rbx
  int v24; // [rsp+70h] [rbp-208h]
  unsigned __int16 *v25; // [rsp+78h] [rbp-200h]
  __int64 *v26; // [rsp+78h] [rbp-200h]
  __int64 v27; // [rsp+90h] [rbp-1E8h]
  __int64 v28[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v24 = 1;
  v27 = *(_QWORD *)(a2 + 176);
  memset(v28, 0, sizeof(v28));
  v28[12] = (__int64)&v28[14];
  LOWORD(v28[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 640) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v28[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v28[19] = v12;
      v13 = v12;
    }
    else
    {
      v28[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(void **)(a6 + 16), 2, 0LL, (PVOID *)&v28[14]);
      v10 = v28[15];
      v13 = *(_QWORD *)(a6 + 8);
      v12 = v28[19];
      v11 = (void *)v28[14];
    }
    if ( v13 == v12 )
    {
      v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v25 = v14;
      if ( (unsigned int)v14[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950538LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950538LL);
      }
      v15 = (__int64 *)((char *)v14 + *v14);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)&v28[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v28[14],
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
        *(_QWORD *)(a7 + 24) = v28[14];
        v28[14] = 0LL;
      }
      goto LABEL_35;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v28[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v28);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v28, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226098LL, 2950847LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950847LL);
    }
    v16 = v28[38];
    v17 = *(unsigned __int16 **)(v28[38] + 24);
    if ( (unsigned int)v17[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950676LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950676LL);
    }
    v26 = (__int64 *)((char *)v17 + *v17);
    if ( v28[38] == v28[12] )
    {
      v18 = *(_QWORD *)(a2 + 168);
      if ( v28[6] )
        v19 = *(unsigned int *)(v28[4] + 16);
      else
        v19 = *(unsigned int *)(v18 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
        (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(v18 + 88) + 352LL),
        (PVOID *)&v28[2]);
      v20 = *(_QWORD *)(a2 + 168);
      if ( v28[6] )
        v21 = *(unsigned int *)(v28[4] + 16);
      else
        v21 = *(unsigned int *)(v20 + 8);
      v22 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v27 + 48),
        (void *)v28[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v26,
        *(_DWORD *)(a4 + 16),
        v21 << *(_BYTE *)(*(_QWORD *)(v20 + 88) + 484LL),
        LOWORD(v28[0]) - LOWORD(v28[1]),
        (_WORD)v17 - LOWORD(v28[0]),
        *(_DWORD *)(v27 + 352));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v23 = *(_QWORD *)(v28[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v23 + 16) << *(_BYTE *)(a2 + 709)),
        *(_DWORD *)(a2 + 704),
        (PVOID *)v28[38]);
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
        *(_QWORD *)(v23 + 16) << *(_BYTE *)(a2 + 709),
        0,
        *(_WORD *)(v16 + 24) - v23,
        *(_DWORD *)(a2 + 704));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 640);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v16 + 24) - *(_DWORD *)(v16 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
      }
      v22 = (const void **)(a4 + 24);
    }
    memmove((char *)v17 + *v17, *v22, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)v28);
    a4 += 32LL;
    --v24;
  }
  while ( v24 );
LABEL_35:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v28);
}
