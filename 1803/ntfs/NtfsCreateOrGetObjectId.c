/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C011AF94
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C64C (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DA230 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // r13
  UUID *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int ObjectIdInternal; // eax
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // [rsp+40h] [rbp-A8h]
  unsigned int v24; // [rsp+44h] [rbp-A4h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-98h] BYREF
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  __int64 v28; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v29; // [rsp+68h] [rbp-80h]
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  UUID v31; // [rsp+80h] [rbp-68h]
  UUID v32; // [rsp+90h] [rbp-58h]
  UUID v33; // [rsp+A0h] [rbp-48h]

  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v28,
                       &v27,
                       (__int64)&v25,
                       (__int64)&v26,
                       1)
     - 2 > 1 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474201LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 3474202LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v21);
    return v19;
  }
  v6 = v26;
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474213LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 3474214LL;
    goto LABEL_72;
  }
  v7 = v28;
  if ( !*(_QWORD *)(v28 + 160) )
  {
    v19 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474224LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 3474225LL;
    goto LABEL_72;
  }
  v8 = (UUID *)a2[3];
  if ( !v8 )
  {
    v22 = a2[1];
    if ( !v22 )
    {
      v19 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474249LL);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v21 = 3474250LL;
        goto LABEL_72;
      }
      return v19;
    }
    v8 = (*(_BYTE *)(v22 + 10) & 5) != 0
       ? *(UUID **)(v22 + 24)
       : (UUID *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v8 )
    {
      v19 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474243LL);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v19;
      v21 = 3474244LL;
      goto LABEL_72;
    }
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v6 + 100);
    v9 = v25;
    v10 = v27;
    NtfsAcquireFcbWithPaging(a1, v27, v25, 0);
    v29 = (_DWORD *)(v9 + 496);
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v23 = -1073741202;
        goto LABEL_38;
      }
      v17 = 3474285LL;
    }
    else
    {
      LOBYTE(v11) = 1;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, v10, v11, v8);
      v14 = ObjectIdInternal;
      v23 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(&v8[1], P, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v18 = 3474423LL;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v18);
            }
LABEL_30:
            v23 = -1073741662;
            goto LABEL_38;
          }
          v8[1] = *(UUID *)(v7 + 4864);
          v8[2] = *v8;
          v14 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v23 = v14;
          if ( !v14 )
          {
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v14 = 0;
          }
        }
LABEL_11:
        if ( !v14 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v14, 0);
LABEL_38:
        if ( NtfsStatusDebugFlags && v23 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 3474468LL);
        v19 = v23;
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v23, v12, v23 >= 0);
        return v19;
      }
      v15 = 0;
      while ( 1 )
      {
        v24 = v15 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v10);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v10, v25, 0);
        if ( (*v29 & 0x10000) != 0 )
          break;
        LOBYTE(v16) = 1;
        v14 = NtfsGetObjectIdInternal(a1, v10, v16, v8);
        v23 = v14;
        if ( v14 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v18 = 3474359LL;
            goto LABEL_29;
          }
          v31 = *(UUID *)(v7 + 4864);
          v32 = Uuid;
          v33 = (UUID)0LL;
          v14 = NtfsSetObjectIdInternal(a1, 1);
          v23 = v14;
          if ( !v14 )
          {
            *v8 = Uuid;
            v8[1] = v31;
            v8[2] = v32;
            v8[3] = v33;
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v6 = v26;
            v10 = v27;
            v7 = v28;
            v14 = 0;
          }
        }
        if ( v14 == -1073741635 )
        {
          v15 = v24;
          if ( v24 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v17 = 3474344LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v17);
    goto LABEL_26;
  }
  v19 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474259LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v21 = 3474260LL;
    goto LABEL_72;
  }
  return v19;
}
