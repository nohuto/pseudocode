/*
 * XREFs of NtfsFindPrefix @ 0x1C00D6790
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00E9920 (NtfsFindStartingNode.c)
 * Callees:
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C0002380 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0002490 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C00027C0 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C0063E8C (FsLibLookupElementGenericTableAvl.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D6060 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D61FC (TxfUseCurrentFileInfo.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  __int64 Scb; // rbx
  __int64 v8; // r12
  _QWORD *v9; // r13
  bool v10; // r14
  __int64 v11; // r9
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v19; // rsi
  __int64 v20; // rax
  int v21; // r12d
  __int64 v22; // r14
  __int64 v23; // r13
  bool v24; // bl
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // eax
  bool v33; // cl
  bool v34; // al
  __int64 v35; // rcx
  int CurrentFileInfo; // eax
  bool v37; // cl
  bool v38; // al
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // edx
  int v44; // edx
  char v45; // [rsp+40h] [rbp-118h]
  int v47; // [rsp+50h] [rbp-108h] BYREF
  int v48; // [rsp+54h] [rbp-104h] BYREF
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-100h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-F8h] BYREF
  _UNICODE_STRING FirstName; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v52; // [rsp+80h] [rbp-D8h]
  _BYTE v53[4]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v54[4]; // [rsp+8Ch] [rbp-CCh] BYREF
  __int64 v55; // [rsp+90h] [rbp-C8h]
  _QWORD *v56; // [rsp+98h] [rbp-C0h]
  __int64 v57; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-B0h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v60; // [rsp+C0h] [rbp-98h] BYREF
  _UNICODE_STRING v61; // [rsp+D0h] [rbp-88h] BYREF
  _UNICODE_STRING v62; // [rsp+E0h] [rbp-78h]
  _BYTE v63[32]; // [rsp+F0h] [rbp-68h] BYREF

  v56 = a4;
  Scb = a2;
  v8 = a1;
  v9 = 0LL;
  FirstName = 0LL;
  RemainingName = 0LL;
  v62 = 0LL;
  memset(v63, 0, sizeof(v63));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 240) != 160 || *a6->Buffer == 58 )
    return 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 184);
  v12 = *(_QWORD *)(a3 + 96);
  v47 = 0;
  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo(a1, v12, 1, v11) )
  {
    v13 = *(_DWORD *)(v12 + 176);
    v47 = v13;
  }
  else
  {
    TxfGetTransFileInfo(v12, &v47, v53);
    LOWORD(v13) = v47;
  }
  if ( (v13 & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(v8, *(_QWORD *)(a3 + 96), 0, 1u, *(_QWORD *)(a3 + 184));
    NtfsLookupOpenReparseEcp(v8, a3, CurrentFileInfo, 0LL);
    v37 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
    v38 = !a6->Length || *a6->Buffer == 58;
    if ( !v37 )
    {
      v39 = *(_QWORD *)(a3 + 216);
      if ( v38 )
      {
        v43 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( v39 )
        {
          if ( (!v43 || (*(_DWORD *)(v39 + 20) & 0x40) != 0) && (*(_DWORD *)(v39 + 20) & 0x20) != 0 )
            return 0LL;
        }
        else
        {
          v10 = v43 == 0;
        }
      }
      else if ( !v39 || (*(_DWORD *)(v39 + 20) & 0x10) != 0 )
      {
        return 0LL;
      }
    }
  }
  if ( !v10 )
  {
LABEL_8:
    while ( 1 )
    {
      Path = *a6;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length )
      {
        if ( *RemainingName.Buffer == 92 )
          break;
      }
      v14 = *(_QWORD *)(a3 + 232);
      if ( v14
        && *(_WORD *)v14 >= 8u
        && (*(_DWORD *)(v14 + 4) & 0x10) != 0
        && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221226682LL, 1769874LL);
        NtfsRaiseStatusInternal(v8, -1073740614, 0, 0, 1769874LL);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
      v62 = FirstName;
      v15 = *(unsigned int *)(a3 + 156);
      if ( (v15 & 0x20) != 0
        && ((v16 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v16 >= 8u && (*(_DWORD *)(v16 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v15) = v15 | 0x1000;
          *(_DWORD *)(a3 + 156) = v15;
        }
        v17 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v15, (__int64)v63, &v57);
      }
      else
      {
        LODWORD(v15) = v15 | 0x1000;
        *(_DWORD *)(a3 + 156) = v15;
        v17 = FsLibLookupElementGenericTableAvl(Scb + 664, v15, (__int64)v63);
      }
      if ( !v17 )
      {
        ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
        return v9;
      }
      while ( 1 )
      {
        v19 = (_QWORD *)(v17 - 88);
        ExistingLcb = (_QWORD *)(v17 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v20 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v20 >= 8u && (*(_DWORD *)(v20 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)v19[10], FirstName.Length);
        }
        *a6 = RemainingName;
        v61 = FirstName;
        if ( v9 && (*(_BYTE *)(v9[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v21 = 16;
        }
        else
        {
          v21 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v22 = v19[6];
        v52 = v22;
        v23 = *(_QWORD *)(Scb + 168);
        v58 = v23;
        v55 = v23;
        v45 = *(_BYTE *)(v19[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v22, 0LL, v21 | 2u) )
        {
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
          NtfsReleaseScbWithPaging(a1, Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
          if ( *(_QWORD *)(v22 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, Scb);
          NtfsAcquireFcbWithPaging(a1, v22, 0LL, v21);
          *(_QWORD *)(a3 + 96) = v22;
          ExistingLcb = NtfsFindExistingLcb(v41, v23, v22, (const void **)&FirstName, v45, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
          v19 = ExistingLcb;
          if ( !ExistingLcb )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770081LL);
        }
        v9 = v19;
        *v56 = v19;
        *(_QWORD *)(a3 + 96) = v22;
        if ( (*(_DWORD *)(v22 + 4) & 8) == 0 || (*(_DWORD *)(v22 + 176) & 0x10000000) == 0 || !a6->Length )
          return v19;
        v24 = 0;
        v25 = *(_QWORD *)(a3 + 184);
        v48 = 0;
        if ( !*(_QWORD *)(v22 + 320) || TxfUseCurrentFileInfo(a1, v22, 1, v25) )
        {
          v26 = *(_DWORD *)(v22 + 176);
          v48 = v26;
        }
        else
        {
          TxfGetTransFileInfo(v22, &v48, v54);
          LOWORD(v26) = v48;
        }
        if ( (v26 & 0x400) != 0 )
        {
          v32 = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1u, *(_QWORD *)(a3 + 184));
          NtfsLookupOpenReparseEcp(a1, a3, v32, 0LL);
          v33 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
             && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
          v34 = !a6->Length || *a6->Buffer == 58;
          if ( !v33 )
          {
            v35 = *(_QWORD *)(a3 + 216);
            if ( v34 )
            {
              v44 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
              if ( v35 )
              {
                if ( (!v44 || (*(_DWORD *)(v35 + 20) & 0x40) != 0) && (*(_DWORD *)(v35 + 20) & 0x20) != 0 )
                  return v19;
              }
              else
              {
                v24 = v44 == 0;
              }
            }
            else if ( !v35 || (*(_DWORD *)(v35 + 20) & 0x10) != 0 )
            {
              return v19;
            }
          }
        }
        if ( v24 )
          return v19;
        Scb = v19[17];
        if ( !Scb )
        {
          if ( !v21 )
            Scb = NtfsCreateScb(a1, v22, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          if ( !Scb )
            break;
        }
        v27 = *(_QWORD *)(a3 + 232);
        if ( v27
          && *(_WORD *)v27 >= 8u
          && (*(_DWORD *)(v27 + 4) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226682LL, 1770175LL);
          NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770175LL);
        }
        if ( !*(_WORD *)(Scb + 624) )
          goto LABEL_50;
        v60 = *a6;
        FsRtlDissectName(&v60, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225523LL, 1770205LL);
          NtfsRaiseStatusInternal(a1, -1073741773, 0, 0, 1770205LL);
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
        v19 = 0LL;
        ExistingLcb = 0LL;
        v62 = FirstName;
        v28 = *(unsigned int *)(a3 + 156);
        if ( (v28 & 0x20) != 0
          && ((v29 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v29 >= 8u && (*(_DWORD *)(v29 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v28) = v28 | 0x1000;
            *(_DWORD *)(a3 + 156) = v28;
          }
          v17 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v28, (__int64)v63, &v57);
        }
        else
        {
          LODWORD(v28) = v28 | 0x1000;
          *(_DWORD *)(a3 + 156) = v28;
          v17 = FsLibLookupElementGenericTableAvl(Scb + 664, v28, (__int64)v63);
        }
        if ( !v17 )
        {
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
LABEL_50:
          if ( v19 && (*(_WORD *)(Scb + 624) || !*(_WORD *)(v9[3] + 624LL)) )
          {
            v8 = a1;
            goto LABEL_8;
          }
          break;
        }
      }
      if ( v21 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
        if ( Scb )
        {
          v30 = Scb + 196;
          _InterlockedIncrement((volatile signed __int32 *)(Scb + 196));
        }
        else
        {
          v30 = 196LL;
        }
        v8 = a1;
        NtfsReleaseFcbWithPaging(a1, v22);
        NtfsAcquireFcbWithPaging(a1, v22, 0LL, 0);
        if ( Scb )
          _InterlockedDecrement((volatile signed __int32 *)v30);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v22 + 96) + 656LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v9 = NtfsFindExistingLcb(v31, v58, v22, (const void **)&v61, v45, 0);
        if ( !v9 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770355LL);
        v19 = ExistingLcb;
      }
      else
      {
        v8 = a1;
      }
      if ( Scb )
      {
        NtfsSnapshotScb(v8, Scb);
      }
      else
      {
        Scb = NtfsCreateScb(v8, v22, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( Scb )
        {
          v40 = *(_QWORD *)(a3 + 232);
          if ( v40 )
          {
            if ( *(_WORD *)v40 >= 8u
              && (*(_DWORD *)(v40 + 4) & 0x10) != 0
              && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v8, 3221226682LL, 1770384LL);
              NtfsRaiseStatusInternal(v8, -1073740614, 0, 0, 1770384LL);
            }
          }
        }
      }
      if ( !*(_WORD *)(Scb + 624) )
      {
        v42 = v9[3];
        if ( *(_WORD *)(v42 + 624) )
        {
          NtfsAcquireFcbWithPaging(v8, *(_QWORD *)(v42 + 168), 0LL, 0);
          NtfsUpdateNormalizedName(v8, v9[3], Scb, 0LL, 0);
          NtfsReleaseScbWithPaging(v8, v9[3]);
        }
      }
      if ( !v19 )
        return v9;
    }
  }
  return 0LL;
}
