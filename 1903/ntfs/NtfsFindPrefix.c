/*
 * XREFs of NtfsFindPrefix @ 0x1C010F090
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 * Callees:
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C0015A60 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0015B60 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C0015E60 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C005EFA4 (FsLibLookupElementGenericTableAvl.c)
 *     TxfUseCurrentFileInfo @ 0x1C010EAD4 (TxfUseCurrentFileInfo.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C013AA28 (NtfsLookupOpenReparseEcp.c)
 *     TxfGetTransFileInfo @ 0x1C022F828 (TxfGetTransFileInfo.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 Scb,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  _QWORD *v9; // r13
  bool v10; // r15
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD *v16; // rdi
  int v17; // r12d
  __int64 v18; // r15
  __int64 v19; // r13
  bool v20; // bl
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // r12
  __int64 v25; // rcx
  unsigned int CurrentFileInfo; // eax
  bool v27; // cl
  bool v28; // al
  __int64 v29; // rax
  unsigned int v30; // eax
  bool v31; // cl
  bool v32; // al
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // [rsp+40h] [rbp-118h]
  int v42; // [rsp+50h] [rbp-108h] BYREF
  int v43; // [rsp+54h] [rbp-104h] BYREF
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-100h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-F8h] BYREF
  _UNICODE_STRING FirstName; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+80h] [rbp-D8h]
  _BYTE v48[4]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v49[4]; // [rsp+8Ch] [rbp-CCh] BYREF
  __int64 v50; // [rsp+90h] [rbp-C8h]
  _QWORD *v51; // [rsp+98h] [rbp-C0h]
  __int64 v52; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-B0h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v55; // [rsp+C0h] [rbp-98h] BYREF
  _OWORD v56[4]; // [rsp+D0h] [rbp-88h] BYREF

  v51 = a4;
  v9 = 0LL;
  *(_QWORD *)&FirstName.Length = 0LL;
  FirstName.Buffer = 0LL;
  *(_QWORD *)&RemainingName.Length = 0LL;
  RemainingName.Buffer = 0LL;
  memset(&v56[1], 0, 0x30uLL);
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(Scb + 240) != 160 || *a6->Buffer == 58 )
    return 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 96);
  if ( !*(_QWORD *)(v11 + 320) || TxfUseCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 1, *(_QWORD *)(a3 + 184)) )
  {
    v12 = *(_DWORD *)(v11 + 176);
    v42 = v12;
  }
  else
  {
    TxfGetTransFileInfo(v11, &v42, v48);
    LOWORD(v12) = v42;
  }
  if ( (v12 & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
    NtfsLookupOpenReparseEcp(a1, a3, CurrentFileInfo, 0LL);
    v27 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
    v28 = !a6->Length || *a6->Buffer == 58;
    if ( !v27 )
    {
      if ( v28 )
      {
        v36 = *(_QWORD *)(a3 + 216);
        v37 = *(_QWORD *)(a3 + 176);
        if ( v36 )
        {
          if ( ((*(_DWORD *)(v37 + 16) & 0x200000) == 0 || (*(_DWORD *)(v36 + 20) & 0x40) != 0)
            && (*(_DWORD *)(v36 + 20) & 0x20) != 0 )
          {
            return 0LL;
          }
        }
        else
        {
          v10 = (*(_DWORD *)(v37 + 16) & 0x200000) == 0;
        }
      }
      else
      {
        v29 = *(_QWORD *)(a3 + 216);
        if ( !v29 || (*(_DWORD *)(v29 + 20) & 0x10) != 0 )
          return 0LL;
      }
    }
  }
  if ( !v10 )
  {
    while ( 1 )
    {
      Path = *a6;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length )
      {
        if ( *RemainingName.Buffer == 92 )
          break;
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
      v56[1] = FirstName;
      v13 = *(unsigned int *)(a3 + 156);
      if ( (v13 & 0x20) == 0 || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
      {
        LODWORD(v13) = v13 | 0x1000;
        *(_DWORD *)(a3 + 156) = v13;
        v14 = FsLibLookupElementGenericTableAvl(Scb + 664, v13, (__int64)&v56[2]);
      }
      else
      {
        v14 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v13, (__int64)&v56[2], &v52);
      }
      if ( !v14 )
      {
        ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
        return v9;
      }
      do
      {
        v16 = (_QWORD *)(v14 - 88);
        ExistingLcb = (_QWORD *)(v14 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0 )
          memmove(FirstName.Buffer, (const void *)v16[10], FirstName.Length);
        *a6 = RemainingName;
        v56[0] = FirstName;
        if ( v9 && (*(_BYTE *)(v9[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v17 = 16;
        }
        else
        {
          v17 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v18 = v16[6];
        v47 = v18;
        v19 = *(_QWORD *)(Scb + 168);
        v53 = v19;
        v50 = v19;
        v40 = *(_BYTE *)(v16[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v18, 0LL, v17 | 2u) )
        {
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
          NtfsReleaseScbWithPaging(a1, Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
          if ( *(_QWORD *)(v18 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, Scb);
          NtfsAcquireFcbWithPaging(a1, v18, 0LL, v17);
          *(_QWORD *)(a3 + 96) = v18;
          ExistingLcb = NtfsFindExistingLcb(v34, v19, v18, (const void **)&FirstName, v40, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          v16 = ExistingLcb;
          if ( !ExistingLcb )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1769999LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769999LL);
          }
        }
        v9 = v16;
        *v51 = v16;
        *(_QWORD *)(a3 + 96) = v18;
        if ( (*(_DWORD *)(v18 + 4) & 8) == 0 || (*(_DWORD *)(v18 + 176) & 0x10000000) == 0 || !a6->Length )
          return v16;
        v20 = 0;
        if ( !*(_QWORD *)(v18 + 320) || TxfUseCurrentFileInfo(a1, v18, 1, *(_QWORD *)(a3 + 184)) )
        {
          v21 = *(_DWORD *)(v18 + 176);
          v43 = v21;
        }
        else
        {
          TxfGetTransFileInfo(v18, &v43, v49);
          LOWORD(v21) = v43;
        }
        if ( (v21 & 0x400) != 0 )
        {
          v30 = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
          NtfsLookupOpenReparseEcp(a1, a3, v30, 0LL);
          v31 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
             && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
          v32 = !a6->Length || *a6->Buffer == 58;
          if ( !v31 )
          {
            if ( v32 )
            {
              v38 = *(_QWORD *)(a3 + 216);
              v39 = *(_QWORD *)(a3 + 176);
              if ( v38 )
              {
                if ( ((*(_DWORD *)(v39 + 16) & 0x200000) == 0 || (*(_DWORD *)(v38 + 20) & 0x40) != 0)
                  && (*(_DWORD *)(v38 + 20) & 0x20) != 0 )
                {
                  return v16;
                }
              }
              else
              {
                v20 = (*(_DWORD *)(v39 + 16) & 0x200000) == 0;
              }
            }
            else
            {
              v33 = *(_QWORD *)(a3 + 216);
              if ( !v33 || (*(_DWORD *)(v33 + 20) & 0x10) != 0 )
                return v16;
            }
          }
        }
        if ( v20 )
          return v16;
        Scb = v16[17];
        if ( !Scb )
        {
          if ( !v17 )
            Scb = NtfsCreateScb(a1, v18, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          if ( !Scb )
            goto LABEL_44;
        }
        if ( !*(_WORD *)(Scb + 624) )
          goto LABEL_43;
        v55 = *a6;
        FsRtlDissectName(&v55, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
          return 0LL;
        ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
        v16 = 0LL;
        ExistingLcb = 0LL;
        v56[1] = FirstName;
        v22 = *(unsigned int *)(a3 + 156);
        if ( (v22 & 0x20) == 0 || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v22) = v22 | 0x1000;
          *(_DWORD *)(a3 + 156) = v22;
          v14 = FsLibLookupElementGenericTableAvl(Scb + 664, v22, (__int64)&v56[2]);
        }
        else
        {
          v14 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v22, (__int64)&v56[2], &v52);
        }
      }
      while ( v14 );
      ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 336LL, 0LL);
LABEL_43:
      if ( !v16 || !*(_WORD *)(Scb + 624) && *(_WORD *)(v9[3] + 624LL) )
      {
LABEL_44:
        if ( v17 )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          if ( Scb )
          {
            v23 = Scb + 196;
            _InterlockedIncrement((volatile signed __int32 *)(Scb + 196));
          }
          else
          {
            v23 = 196LL;
          }
          v24 = a1;
          NtfsReleaseFcbWithPaging(a1, v18);
          NtfsAcquireFcbWithPaging(a1, v18, 0LL, 0);
          if ( Scb )
            _InterlockedDecrement((volatile signed __int32 *)v23);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
          *(_DWORD *)(a3 + 156) &= ~0x400u;
          v9 = NtfsFindExistingLcb(v25, v53, v18, (const void **)v56, v40, 0);
          if ( !v9 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1770235LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770235LL);
          }
          v16 = ExistingLcb;
        }
        else
        {
          v24 = a1;
        }
        if ( Scb )
          NtfsSnapshotScb(v24, Scb);
        else
          Scb = NtfsCreateScb(v24, v18, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( !*(_WORD *)(Scb + 624) )
        {
          v35 = v9[3];
          if ( *(_WORD *)(v35 + 624) )
          {
            NtfsAcquireFcbWithPaging(v24, *(_QWORD *)(v35 + 168), 0LL, 0);
            NtfsUpdateNormalizedName(v24, 0);
            NtfsReleaseScbWithPaging(v24, v9[3]);
          }
        }
        if ( !v16 )
          return v9;
        continue;
      }
    }
  }
  return 0LL;
}
