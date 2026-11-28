/*
 * XREFs of NtfsFindPrefix @ 0x1C00FD9C0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C00160C0 (NtfsFindExistingLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C0017540 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0017640 (NtfsReleaseScbWithPaging.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C005EB44 (FsLibLookupElementGenericTableAvl.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsIsReparseRequired @ 0x1C00AD680 (NtfsIsReparseRequired.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // [rsp+40h] [rbp-118h]
  _QWORD *ExistingLcb; // [rsp+50h] [rbp-108h]
  _UNICODE_STRING RemainingName; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING FirstName; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+80h] [rbp-D8h]
  __int64 v27; // [rsp+88h] [rbp-D0h]
  _QWORD *v28; // [rsp+90h] [rbp-C8h]
  __int64 v29; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v32; // [rsp+C0h] [rbp-98h] BYREF
  _UNICODE_STRING v33; // [rsp+D0h] [rbp-88h] BYREF
  _UNICODE_STRING v34; // [rsp+E0h] [rbp-78h]
  _BYTE v35[32]; // [rsp+F0h] [rbp-68h] BYREF

  v28 = a4;
  Scb = (__int16 *)a2;
  v9 = a6;
  v10 = 0LL;
  *a6 = *a5;
  if ( a6->Length && *(_DWORD *)(a2 + 240) == 160 && *a6->Buffer != 58 && !NtfsIsReparseRequired(a1, a3, (__int64)a6) )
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
      ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
      v34 = FirstName;
      v12 = *(unsigned int *)(a3 + 156);
      if ( (v12 & 0x20) == 0 || (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) != 0 )
      {
        LODWORD(v12) = v12 | 0x1000;
        *(_DWORD *)(a3 + 156) = v12;
        v13 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 332), v12, (__int64)v35);
      }
      else
      {
        v13 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 332), v12, (__int64)v35, &v29);
      }
      if ( !v13 )
      {
        ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
        return v10;
      }
      while ( 1 )
      {
        v14 = (_QWORD *)(v13 - 88);
        ExistingLcb = (_QWORD *)(v13 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0 )
          memmove(FirstName.Buffer, (const void *)v14[10], FirstName.Length);
        *v9 = RemainingName;
        v33 = FirstName;
        if ( v10 && (*(_BYTE *)(v10[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v15 = 16;
        }
        else
        {
          v15 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v16 = v14[6];
        v26 = v16;
        v17 = *((_QWORD *)Scb + 21);
        v30 = v17;
        v27 = v17;
        v22 = *(_BYTE *)(v14[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v16, 0LL, v15 | 2u) )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
          if ( *(_QWORD *)(v16 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
          NtfsAcquireFcbWithPaging(a1, v16, 0LL, v15);
          *(_QWORD *)(a3 + 96) = v16;
          ExistingLcb = NtfsFindExistingLcb(v18, v17, v16, (const void **)&FirstName, v22, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
          v14 = ExistingLcb;
          if ( !ExistingLcb )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1769999LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769999LL);
          }
        }
        v10 = v14;
        *v28 = v14;
        *(_QWORD *)(a3 + 96) = v16;
        if ( (*(_DWORD *)(v16 + 4) & 8) == 0
          || (*(_DWORD *)(v16 + 176) & 0x10000000) == 0
          || !a6->Length
          || NtfsIsReparseRequired(a1, a3, (__int64)a6) )
        {
          return v14;
        }
        Scb = (__int16 *)v14[17];
        if ( !Scb )
        {
          if ( !v15 )
            Scb = NtfsCreateScb(a1, v16, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          if ( !Scb )
            break;
        }
        if ( !Scb[312] )
          goto LABEL_49;
        v32 = *a6;
        FsRtlDissectName(&v32, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
          return 0LL;
        ExAcquirePushLockSharedEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
        v14 = 0LL;
        ExistingLcb = 0LL;
        v34 = FirstName;
        v19 = *(unsigned int *)(a3 + 156);
        if ( (v19 & 0x20) == 0 || (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v19) = v19 | 0x1000;
          *(_DWORD *)(a3 + 156) = v19;
          v13 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 332), v19, (__int64)v35);
        }
        else
        {
          v13 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 332), v19, (__int64)v35, &v29);
        }
        if ( !v13 )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 21) + 336LL, 0LL);
LABEL_49:
          if ( v14 && (Scb[312] || !*(_WORD *)(v10[3] + 624LL)) )
          {
            v9 = a6;
            goto LABEL_7;
          }
          break;
        }
        v9 = a6;
      }
      if ( v15 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
        if ( Scb )
          _InterlockedIncrement((volatile signed __int32 *)Scb + 49);
        NtfsReleaseFcbWithPaging(a1, v16);
        NtfsAcquireFcbWithPaging(a1, v16, 0LL, 0);
        if ( Scb )
          NtfsDecrementScbCloseCount((volatile signed __int32 *)Scb);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v10 = NtfsFindExistingLcb(v20, v30, v16, (const void **)&v33, v22, 0);
        if ( !v10 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1770235LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770235LL);
        }
        v14 = ExistingLcb;
      }
      if ( Scb )
        NtfsSnapshotScb(a1, (__int64)Scb);
      else
        Scb = NtfsCreateScb(a1, v16, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[312] )
      {
        v21 = v10[3];
        if ( *(_WORD *)(v21 + 624) )
        {
          NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v21 + 168), 0LL, 0);
          NtfsUpdateNormalizedName(a1, 0);
          NtfsReleaseScbWithPaging(a1, v10[3]);
        }
      }
      v9 = a6;
      if ( !v14 )
        return v10;
    }
  }
  return 0LL;
}
