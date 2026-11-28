/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C00CB014
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CB3F4 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020E480 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r13
  _OWORD *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r8
  unsigned int ObjectIdInternal; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // [rsp+40h] [rbp-A8h]
  unsigned int v23; // [rsp+44h] [rbp-A4h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-90h]
  __int64 v27; // [rsp+60h] [rbp-88h] BYREF
  __int64 v28; // [rsp+68h] [rbp-80h] BYREF
  UUID Uuid[4]; // [rsp+70h] [rbp-78h] BYREF

  memset(Uuid, 0, sizeof(Uuid));
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v27,
                       &v28,
                       (__int64)&v24,
                       (__int64)&v25,
                       1)
     - 2 > 1 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474203LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474204LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v20);
    return v18;
  }
  v5 = v25;
  if ( v25 && (*(_DWORD *)(v25 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474215LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474216LL;
    goto LABEL_72;
  }
  v6 = v27;
  if ( !*(_QWORD *)(v27 + 160) )
  {
    v18 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474226LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474227LL;
    goto LABEL_72;
  }
  v7 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v21 = *((_QWORD *)a2 + 1);
    if ( !v21 )
    {
      v18 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474251LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v20 = 3474252LL;
        goto LABEL_72;
      }
      return v18;
    }
    v7 = (*(_BYTE *)(v21 + 10) & 5) != 0
       ? *(_OWORD **)(v21 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474245LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v20 = 3474246LL;
      goto LABEL_72;
    }
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v5 + 100);
    v8 = v24;
    v9 = v28;
    NtfsAcquireFcbWithPaging(a1, v28, v24, 0);
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v22 = -1073741202;
        goto LABEL_38;
      }
      v16 = 3474287LL;
    }
    else
    {
      LOBYTE(v10) = 1;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, v9, v10, v7);
      v12 = ObjectIdInternal;
      v22 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(v7 + 1, P, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v17 = 3474425LL;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v17);
            }
LABEL_30:
            v22 = -1073741662;
            goto LABEL_38;
          }
          v7[1] = *(_OWORD *)(v6 + 4880);
          v7[2] = *v7;
          v12 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v22 = v12;
          if ( !v12 )
            NtfsUpdateFileTimestampsForChange(v9, v25, 0LL);
        }
LABEL_11:
        if ( !v12 )
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v12, 0);
LABEL_38:
        if ( NtfsStatusDebugFlags && v22 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 3474470LL);
        v18 = v22;
        NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, v22 >= 0);
        return v18;
      }
      v13 = 0;
      while ( 1 )
      {
        v23 = v13 + 1;
        v26 = v13 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v9);
        ExUuidCreate(Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        v14 = v24;
        NtfsAcquireFcbWithPaging(a1, v9, v24, 0);
        if ( (*(_DWORD *)(v14 + 496) & 0x10000) != 0 )
          break;
        LOBYTE(v15) = 1;
        v12 = NtfsGetObjectIdInternal(a1, v9, v15, v7);
        v22 = v12;
        if ( v12 == -1073741072 )
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v17 = 3474361LL;
            goto LABEL_29;
          }
          Uuid[1] = *(UUID *)(v6 + 4880);
          Uuid[2] = Uuid[0];
          Uuid[3] = 0uLL;
          v12 = NtfsSetObjectIdInternal(a1, v9, v6, (unsigned int)Uuid, 1);
          v22 = v12;
          if ( !v12 )
          {
            *v7 = Uuid[0];
            v7[1] = Uuid[1];
            v7[2] = Uuid[2];
            v7[3] = Uuid[3];
            NtfsUpdateFileTimestampsForChange(v9, v5, 0LL);
          }
        }
        if ( v12 == -1073741635 )
        {
          v13 = v23;
          if ( v23 <= 0x10 )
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
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474261LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 3474262LL;
    goto LABEL_72;
  }
  return v18;
}
