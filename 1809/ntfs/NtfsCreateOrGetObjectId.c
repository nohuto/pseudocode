/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C00EF410
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r12
  __int64 v7; // r13
  _OWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int ObjectIdInternal; // eax
  unsigned int v14; // esi
  unsigned int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  unsigned int v20; // esi
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // [rsp+40h] [rbp-A8h]
  unsigned int v26; // [rsp+44h] [rbp-A4h]
  __int64 v27; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-98h]
  __int64 v29; // [rsp+58h] [rbp-90h] BYREF
  __int64 v30; // [rsp+60h] [rbp-88h] BYREF
  __int64 v31; // [rsp+68h] [rbp-80h] BYREF
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  __int128 v33; // [rsp+80h] [rbp-68h]
  UUID v34; // [rsp+90h] [rbp-58h]
  __int128 v35; // [rsp+A0h] [rbp-48h]

  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v30,
                       &v31,
                       (__int64)&v27,
                       (__int64)&v29,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474203LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474204LL;
    goto LABEL_66;
  }
  v6 = v29;
  if ( v29 && (*(_DWORD *)(v29 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474215LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474216LL;
    goto LABEL_66;
  }
  v7 = v30;
  if ( !*(_QWORD *)(v30 + 160) )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474226LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474227LL;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v23);
    return v20;
  }
  v8 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( v8 )
    goto LABEL_6;
  v24 = *((_QWORD *)a2 + 1);
  if ( !v24 )
  {
    v20 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474251LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474252LL;
    goto LABEL_74;
  }
  if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
    v8 = *(_OWORD **)(v24 + 24);
  else
    v8 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v8 )
  {
    v20 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474245LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474246LL;
    goto LABEL_74;
  }
LABEL_6:
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v6 + 100);
    v9 = v27;
    v10 = v31;
    NtfsAcquireFcbWithPaging(a1, v31, v27, 0);
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v25 = -1073741202;
        goto LABEL_38;
      }
      v18 = 3474287LL;
    }
    else
    {
      LOBYTE(v11) = 1;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, v10, v11, v8);
      v14 = ObjectIdInternal;
      v25 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(v8 + 1, P, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v19 = 3474425LL;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v19);
            }
LABEL_30:
            v25 = -1073741662;
            goto LABEL_38;
          }
          v8[1] = *(_OWORD *)(v7 + 4864);
          v8[2] = *v8;
          v14 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v25 = v14;
          if ( !v14 )
            NtfsUpdateFileTimestampsForChange(v10, v6);
        }
LABEL_11:
        if ( !v14 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v14, 0);
LABEL_38:
        if ( NtfsStatusDebugFlags )
        {
          if ( v25 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 3474470LL);
        }
        v20 = v25;
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v25, v12, v25 >= 0);
        return v20;
      }
      v15 = 0;
      while ( 1 )
      {
        v26 = v15 + 1;
        v28 = v15 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v10);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        v16 = v27;
        NtfsAcquireFcbWithPaging(a1, v10, v27, 0);
        if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
          break;
        LOBYTE(v17) = 1;
        v14 = NtfsGetObjectIdInternal(a1, v10, v17, v8);
        v25 = v14;
        if ( v14 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v19 = 3474361LL;
            goto LABEL_29;
          }
          v33 = *(_OWORD *)(v7 + 4864);
          v34 = Uuid;
          v35 = 0uLL;
          v14 = NtfsSetObjectIdInternal(a1, 1);
          v25 = v14;
          if ( !v14 )
          {
            *v8 = Uuid;
            v8[1] = v33;
            v8[2] = v34;
            v8[3] = v35;
            NtfsUpdateFileTimestampsForChange(v10, v6);
          }
        }
        if ( v14 == -1073741635 )
        {
          v15 = v26;
          if ( v26 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v18 = 3474346LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v18);
    goto LABEL_26;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474261LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v22 = 3474262LL;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
  }
  return 3221225485LL;
}
