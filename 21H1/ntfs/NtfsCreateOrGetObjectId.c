/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C014274C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsSetObjectIdInternal @ 0x1C013230C (NtfsSetObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0142B40 (NtfsGetObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023632C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r12
  __int64 v7; // r13
  _OWORD *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r9
  unsigned int ObjectIdInternal; // eax
  unsigned int v13; // edi
  unsigned int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned int v18; // edi
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // [rsp+40h] [rbp-A8h]
  unsigned int v24; // [rsp+44h] [rbp-A4h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-98h] BYREF
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  __int64 v28; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-80h]
  UUID Uuid[4]; // [rsp+70h] [rbp-78h] BYREF

  v27 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(Uuid, 0, sizeof(Uuid));
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v27,
                       &v28,
                       (__int64)&v25,
                       (__int64)&v26,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474203LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 3474204LL;
    goto LABEL_67;
  }
  v6 = v26;
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474215LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 3474216LL;
    goto LABEL_67;
  }
  v7 = v27;
  if ( !*(_QWORD *)(v27 + 160) )
  {
    v18 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474226LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v21 = 3474227LL;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v21);
    return v18;
  }
  v8 = (_OWORD *)a2[3];
  if ( v8 )
    goto LABEL_6;
  v22 = a2[1];
  if ( !v22 )
  {
    v18 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474251LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v21 = 3474252LL;
    goto LABEL_81;
  }
  if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
    v8 = *(_OWORD **)(v22 + 24);
  else
    v8 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v8 )
  {
    v18 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474245LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v21 = 3474246LL;
    goto LABEL_81;
  }
LABEL_6:
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v6 + 100);
    v9 = v25;
    v10 = v28;
    NtfsAcquireFcbWithPaging(a1, v28, v25, 0);
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v23 = -1073741202;
        goto LABEL_38;
      }
      v16 = 3474287LL;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal(a1);
      v13 = ObjectIdInternal;
      v23 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(v8 + 1, Source2, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v17 = 3474425LL;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v17);
            }
LABEL_30:
            v23 = -1073741662;
            goto LABEL_38;
          }
          v8[1] = *(_OWORD *)(v7 + 4952);
          v8[2] = *v8;
          v13 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v23 = v13;
          if ( !v13 )
            NtfsUpdateFileTimestampsForChange(v10, v26, 0LL);
        }
LABEL_11:
        if ( !v13 )
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v13, 0);
LABEL_38:
        v18 = v23;
        if ( NtfsStatusDebugFlags
          && v23
          && v23 != 294
          && v23 - 298 > 1
          && v23 < 0xFFFFFFED
          && v23 != -1073741608
          && v23 != -1073741802
          && v23 + 2147483643 > 1
          && v23 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v23, 3474471LL);
        }
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v23, v11, (v23 & 0x80000000) == 0);
        return v18;
      }
      v14 = 0;
      while ( 1 )
      {
        v24 = v14 + 1;
        v29 = v14 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v10);
        ExUuidCreate(Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        v15 = v25;
        NtfsAcquireFcbWithPaging(a1, v10, v25, 0);
        if ( (*(_DWORD *)(v15 + 496) & 0x10000) != 0 )
          break;
        v13 = NtfsGetObjectIdInternal(a1);
        v23 = v13;
        if ( v13 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v17 = 3474361LL;
            goto LABEL_29;
          }
          Uuid[1] = *(UUID *)(v7 + 4952);
          Uuid[2] = Uuid[0];
          Uuid[3] = 0LL;
          v13 = NtfsSetObjectIdInternal(a1, v10, v7, Uuid, 1);
          v23 = v13;
          if ( !v13 )
          {
            *v8 = Uuid[0];
            v8[1] = Uuid[1];
            v8[2] = Uuid[2];
            v8[3] = Uuid[3];
            NtfsUpdateFileTimestampsForChange(v10, v6, 0LL);
          }
        }
        if ( v13 == -1073741635 )
        {
          v14 = v24;
          if ( v24 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v16 = 3474346LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v16);
    goto LABEL_26;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474261LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 3474262LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
  }
  return 3221225485LL;
}
