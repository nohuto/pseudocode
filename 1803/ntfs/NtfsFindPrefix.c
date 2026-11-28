/*
 * XREFs of NtfsFindPrefix @ 0x1C0105810
 * Callers:
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C001B6E0 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8D0 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C001BB90 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C0058584 (FsLibLookupElementGenericTableAvl.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        _DWORD *a6,
        UNICODE_STRING *a7)
{
  __int16 *Scb; // rbx
  UNICODE_STRING *v9; // rdi
  _QWORD *v10; // r13
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rsi
  int v15; // r12d
  __int64 v16; // rdi
  __int64 v17; // r13
  __int64 v18; // rcx
  UNICODE_STRING *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // [rsp+40h] [rbp-118h]
  _QWORD *ExistingLcb; // [rsp+50h] [rbp-108h]
  _UNICODE_STRING RemainingName; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING FirstName; // [rsp+70h] [rbp-E8h] BYREF
  __int64 *v28; // [rsp+80h] [rbp-D8h]
  __int64 v29; // [rsp+88h] [rbp-D0h]
  __int64 v30; // [rsp+90h] [rbp-C8h]
  _QWORD *v31; // [rsp+98h] [rbp-C0h]
  __int64 v32; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-B0h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v35; // [rsp+C0h] [rbp-98h] BYREF
  _UNICODE_STRING v36; // [rsp+D0h] [rbp-88h] BYREF
  _UNICODE_STRING v37; // [rsp+E0h] [rbp-78h]
  _BYTE v38[32]; // [rsp+F0h] [rbp-68h] BYREF

  v31 = a4;
  v28 = a3;
  Scb = (__int16 *)a2;
  v9 = a7;
  v10 = 0LL;
  *a7 = *a5;
  if ( a7->Length
    && *(_DWORD *)(a2 + 240) == 160
    && *a7->Buffer != 58
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) & 0x400) == 0 )
  {
LABEL_7:
    while ( 1 )
    {
      Path = *v9;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length )
      {
        if ( *RemainingName.Buffer == 92 )
          break;
      }
      ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
      v37 = FirstName;
      if ( (*a6 & 0x20) == 0 || (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) != 0 )
        v13 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 332), v12, (__int64)v38);
      else
        v13 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 332), v12, (__int64)v38, &v32);
      if ( !v13 )
      {
        ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
        return v10;
      }
      while ( 1 )
      {
        v14 = (_QWORD *)(v13 - 88);
        ExistingLcb = (_QWORD *)(v13 - 88);
        if ( (*a6 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0 )
          memmove(FirstName.Buffer, (const void *)v14[10], FirstName.Length);
        *v9 = RemainingName;
        v36 = FirstName;
        if ( v10 && (*(_BYTE *)(v10[24] + 65LL) & 3) == 2 )
          *a6 |= 1u;
        if ( RemainingName.Length && (*a6 & 0x400) != 0 )
        {
          v15 = 16;
        }
        else
        {
          v15 = 0;
          *a6 &= ~0x400u;
        }
        v16 = v14[6];
        v29 = v16;
        v17 = *((_QWORD *)Scb + 21);
        v33 = v17;
        v30 = v17;
        v24 = *(_BYTE *)(v14[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v16, 0LL, v15 | 2u) )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
          if ( *(_QWORD *)(v16 + 104) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
          NtfsAcquireFcbWithPaging(a1, v16, 0LL, v15);
          *v28 = v16;
          ExistingLcb = NtfsFindExistingLcb(v18, v17, v16, (const void **)&FirstName, v24, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
          v14 = ExistingLcb;
          if ( !ExistingLcb )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1769979LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769979LL);
          }
        }
        v10 = v14;
        *v31 = v14;
        *v28 = v16;
        if ( (*(_DWORD *)(v16 + 4) & 8) == 0 )
          return v14;
        if ( (*(_DWORD *)(v16 + 160) & 0x10000000) == 0 )
          return v14;
        v19 = a7;
        if ( !a7->Length )
          return v14;
        Scb = (__int16 *)v14[17];
        if ( !Scb )
        {
          if ( !v15 )
          {
            Scb = NtfsCreateScb(a1, v16, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v19 = a7;
          }
          if ( !Scb )
            break;
        }
        if ( !Scb[312] )
          goto LABEL_49;
        v35 = *v19;
        FsRtlDissectName(&v35, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
          return 0LL;
        ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
        v14 = 0LL;
        ExistingLcb = 0LL;
        v37 = FirstName;
        if ( (*a6 & 0x20) == 0 || (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) != 0 )
          v13 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 332), v20, (__int64)v38);
        else
          v13 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 332), v20, (__int64)v38, &v32);
        if ( !v13 )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 320LL, 0LL);
LABEL_49:
          if ( v14 && (Scb[312] || !*(_WORD *)(v10[3] + 624LL)) )
          {
            v9 = a7;
            goto LABEL_7;
          }
          break;
        }
        v9 = a7;
      }
      if ( v15 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
        if ( Scb )
        {
          v21 = (__int64)(Scb + 98);
          _InterlockedIncrement((volatile signed __int32 *)Scb + 49);
        }
        else
        {
          v21 = 196LL;
        }
        NtfsReleaseFcbWithPaging(a1, v16);
        NtfsAcquireFcbWithPaging(a1, v16, 0LL, 0);
        if ( Scb )
          _InterlockedDecrement((volatile signed __int32 *)v21);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 88) + 640LL, 0LL);
        *a6 &= ~0x400u;
        v10 = NtfsFindExistingLcb(v22, v33, v16, (const void **)&v36, v24, 0);
        if ( !v10 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1770203LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770203LL);
        }
        v14 = ExistingLcb;
      }
      if ( Scb )
        NtfsSnapshotScb(a1, (__int64)Scb);
      else
        Scb = NtfsCreateScb(a1, v16, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[312] )
      {
        v23 = v10[3];
        if ( *(_WORD *)(v23 + 624) )
        {
          NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v23 + 168), 0LL, 0);
          NtfsUpdateNormalizedName(a1, v10[3], (__int64)Scb, 0LL, 0);
          NtfsReleaseScbWithPaging(a1, v10[3]);
        }
      }
      v9 = a7;
      if ( !v14 )
        return v10;
    }
  }
  return 0LL;
}
