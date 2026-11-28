/*
 * XREFs of NtfsRearrangeFile @ 0x1C0221328
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsMoveAllocationRange @ 0x1C01EC238 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, _QWORD *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // r8
  unsigned int v9; // edi
  __int64 v10; // r8
  BOOLEAN v11; // al
  __int64 v12; // r9
  unsigned int v13; // ecx
  __int128 *v14; // rcx
  __int128 *v15; // r12
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r8
  __int64 v20; // r14
  int v21; // edx
  signed __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r8
  __int64 QuadPart; // rdi
  __int64 v26; // rsi
  __int64 v27; // r14
  BOOLEAN v28; // r15
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 v31; // r14
  BOOLEAN v32; // r15
  __int64 j; // rax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // r14
  FILE_LOCK *v37; // rcx
  __int64 v38; // rdx
  signed __int64 v39; // rax
  signed __int64 v40; // r15
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rcx
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // r9
  char v53; // [rsp+51h] [rbp-E7h]
  char v54; // [rsp+52h] [rbp-E6h]
  unsigned int v55; // [rsp+54h] [rbp-E4h]
  __int64 v56; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-C8h]
  signed __int64 v58; // [rsp+78h] [rbp-C0h]
  __int128 v59; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v60; // [rsp+90h] [rbp-A8h]
  int v61[38]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v62; // [rsp+148h] [rbp+10h] BYREF
  LARGE_INTEGER v63; // [rsp+150h] [rbp+18h] BYREF
  __int64 v64; // [rsp+158h] [rbp+20h] BYREF

  memset(v61, 0, 0x58uLL);
  v64 = 0LL;
  v62 = 0LL;
  v63.QuadPart = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v53 = 0;
  v54 = 0;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v4 = Irp[23];
  v57 = v4;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v64,
                       &v62,
                       (__int64)&v63,
                       (__int64)&v56,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219655LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1219656LL;
LABEL_215:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219684LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219685LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v64 + 24) & 0x40000) != 0 )
  {
    v9 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1219696LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1219697LL;
    goto LABEL_17;
  }
  v11 = IoIs32bitProcess((PIRP)Irp);
  v13 = *(_DWORD *)(v4 + 16);
  if ( v11 )
  {
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219712LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1219713LL;
      goto LABEL_17;
    }
    v14 = (__int128 *)Irp[3];
    v59 = *v14;
    *(_QWORD *)&v60 = *((unsigned int *)v14 + 4);
    *((_QWORD *)&v60 + 1) = *(_QWORD *)((char *)v14 + 20);
    v15 = &v59;
  }
  else
  {
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219734LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1219735LL;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    v15 = (__int128 *)Irp[3];
  }
  if ( *((_QWORD *)v15 + 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1219750LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741637, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219751LL);
    return 3221225659LL;
  }
  v16 = *((unsigned int *)v15 + 6);
  v17 = *(_QWORD *)v15;
  v18 = *(_QWORD *)v15 + v16;
  v58 = v18;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL
    || (v19 = *((_QWORD *)v15 + 1), v19 > 0x7FFFFFFFFFFFFFFFLL)
    || v18 > 0x7FFFFFFFFFFFFFFFLL
    || (v20 = v64, v21 = *(_DWORD *)(v64 + 480), ((unsigned int)v17 & v21) != 0)
    || (v21 & (unsigned int)v19) != 0
    || (v21 & (unsigned int)v16) != 0
    || v18 < v17
    || (v22 = *(_QWORD *)(v64 + 7824), (__int64)v18 > v22)
    || (__int64)v19 > v22 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219773LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1219774LL;
    goto LABEL_215;
  }
  if ( !(_DWORD)v16 || v17 == v19 )
  {
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, 0, v16, 1);
    return 0LL;
  }
  if ( (*(_DWORD *)(v64 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1219794LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741662, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1219795LL;
    goto LABEL_17;
  }
  NtfsAcquireSharedVcb(a1, v64, 1);
  v23 = *(_DWORD *)(v20 + 4);
  if ( (v23 & 0x8000823) != 1 )
  {
    if ( (v23 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1219807LL);
      v55 = -1073741431;
    }
    else
    {
      if ( (v23 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1219813LL;
          goto LABEL_62;
        }
        goto LABEL_63;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1219821LL);
      v55 = -1073741202;
    }
    goto LABEL_180;
  }
  QuadPart = v63.QuadPart;
  v26 = v62;
  if ( !*(_QWORD *)(v63.QuadPart + 16) )
    goto LABEL_89;
  v27 = 0LL;
  v28 = 0;
  if ( *(_WORD *)v62 == 1794 )
  {
    v27 = v62;
  }
  else if ( *(_QWORD *)(v62 + 16) )
  {
    v27 = *(_QWORD *)(v62 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v27 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2168LL)) )
    {
      if ( v28 )
        ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_80;
    }
    if ( v28 )
      break;
LABEL_80:
    v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
    if ( !v28 )
      goto LABEL_88;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v30 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v30 || v30 == v26 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v26;
      break;
    }
  }
LABEL_88:
  v53 = 1;
LABEL_89:
  NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
  v54 = 1;
  if ( v53 || !*(_QWORD *)(QuadPart + 16) )
    goto LABEL_113;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
  v31 = 0LL;
  v32 = 0;
  if ( *(_WORD *)v26 == 1794 )
  {
    v31 = v26;
  }
  else if ( *(_QWORD *)(v26 + 16) )
  {
    v31 = *(_QWORD *)(v26 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v31 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 96) + 2168LL)) )
    {
      if ( v32 )
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v31 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_104:
      v32 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v31 + 112), 1u);
      if ( !v32 )
        goto LABEL_112;
      continue;
    }
    break;
  }
  if ( !v32 )
    goto LABEL_104;
  for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
  {
    v34 = *(_QWORD *)(a1 + 8 * j + 40);
    if ( !v34 || v34 == v26 )
    {
      *(_QWORD *)(a1 + 8 * j + 40) = v26;
      break;
    }
  }
LABEL_112:
  v53 = 1;
  NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
  v54 = 1;
LABEL_113:
  v35 = *(_DWORD *)(QuadPart + 496);
  if ( (v35 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219854LL);
    v55 = -1073741533;
    goto LABEL_117;
  }
  v6 = 2LL;
  if ( (v35 & 2) != 0 && v56 && (*(_DWORD *)(v56 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1219862LL;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( (*(_DWORD *)(v26 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v26, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v26 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
  }
  if ( *(_DWORD *)(QuadPart + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(QuadPart + 168) + 4LL) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v47 = 1219891LL;
      goto LABEL_178;
    }
LABEL_179:
    v55 = -1073741811;
    goto LABEL_180;
  }
  v36 = v57;
  if ( (*(_DWORD *)(v26 + 176) & 1) == 0 || (*(_BYTE *)(v57 + 2) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(QuadPart + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, QuadPart, 0LL);
    if ( *(_QWORD *)(QuadPart + 40) != *(_QWORD *)(QuadPart + 32)
      || (v37 = *(FILE_LOCK **)(QuadPart + 552)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v37)
      || *(_QWORD *)(QuadPart + 512)
      || FsRtlCurrentOplock((POPLOCK)(QuadPart + 88))
      || (*(_WORD *)(QuadPart + 444) & 0xC0FF) != 0
      || (*(_DWORD *)(v64 + 4512) & 0x70) != 0 && (*(_DWORD *)(QuadPart + 496) & 0x80u) != 0 && *(_QWORD *)(v26 + 120) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219927LL);
      v55 = -1073741637;
      goto LABEL_180;
    }
    v39 = *(_QWORD *)(QuadPart + 32);
    if ( *(_QWORD *)v15 < v39 )
    {
      v40 = v58;
      if ( v58 <= v39 && *((_QWORD *)v15 + 1) <= v39 )
      {
        v41 = *(_DWORD *)(v36 - 64);
        if ( v41 == -1 )
        {
          *(_DWORD *)(v36 - 64) = 0;
          v41 = 0;
        }
        v42 = v41 + 1;
        *(_DWORD *)(v36 - 64) = v42;
        if ( v42 <= 0xA )
        {
          if ( (*(_DWORD *)(QuadPart + 184) & 8) != 0 )
          {
            memset(v61, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(QuadPart + 168),
                    (_DWORD *)(*(_QWORD *)(QuadPart + 168) + 8LL),
                    *(_DWORD *)(QuadPart + 240),
                    (PCUNICODE_STRING)(QuadPart + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v61)
              && (*(_DWORD *)(QuadPart + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1219974,
                v43,
                (int *)(*(_QWORD *)(QuadPart + 168) + 8LL),
                *(_QWORD *)(QuadPart + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129D86LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219974LL);
              NtfsRaiseStatusInternal(
                a1,
                -1073741566,
                *(_QWORD *)(QuadPart + 168) + 8,
                *(_QWORD *)(QuadPart + 168),
                1219974LL);
            }
            NtfsConvertToNonresident(a1, *(_QWORD *)(QuadPart + 168), *(__int64 *)v61, 1, (__int64 *)v61);
            NtfsCleanupAttributeContext(v44, v61);
          }
          v45 = *((_QWORD *)v15 + 1);
          if ( *(_QWORD *)v15 < v45 )
            v45 = *(_QWORD *)v15;
          v55 = NtfsCacheCoherencyFlush(a1, v38, QuadPart, v45, *(_QWORD *)(QuadPart + 32) - v45, 1, 0);
          if ( (v55 & 0x80000000) == 0 )
          {
            v46 = *(unsigned int *)(v64 + 480);
            NtfsMoveAllocationRange(
              a1,
              QuadPart,
              (v46 + *(_QWORD *)v15) >> *(_BYTE *)(v64 + 488),
              (v46 + *((_QWORD *)v15 + 1)) >> *(_BYTE *)(v64 + 488),
              ((v46 + v40) >> *(_BYTE *)(v64 + 488)) - ((v46 + *(_QWORD *)v15) >> *(_BYTE *)(v64 + 488)));
            NtfsCommitCurrentTransaction(a1);
            v6 = 2LL;
            goto LABEL_181;
          }
          if ( NtfsStatusDebugFlags
            && v55 < 0xFFFFFFED
            && v55 != -1073741802
            && v55 + 2147483643 > 1
            && v55 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v55, 1219999LL);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1219958LL);
          v55 = -1073741740;
        }
LABEL_117:
        v6 = 2LL;
        goto LABEL_180;
      }
      v6 = 2LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v47 = 1219940LL;
LABEL_178:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v47);
      goto LABEL_179;
    }
    goto LABEL_179;
  }
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1219897LL;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
  }
LABEL_63:
  v55 = -1073741790;
LABEL_180:
  v26 = v62;
  QuadPart = v63.QuadPart;
LABEL_181:
  if ( v53 )
  {
    if ( a1 && *(_DWORD *)(a1 + 20) )
    {
      v48 = 0LL;
      v49 = (_QWORD *)(a1 + 40);
      while ( *v49 && *v49 != v26 )
      {
        v48 = (unsigned int)(v48 + 1);
        ++v49;
        if ( (unsigned int)v48 >= 2 )
          goto LABEL_197;
      }
      *(_QWORD *)(a1 + 8 * v48 + 40) = v26;
    }
    else
    {
      v50 = v26;
      if ( *(_WORD *)v26 != 1794 )
        v50 = *(_QWORD *)(v26 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
      if ( a1 )
      {
        v51 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v51 == v26 )
            *v51 = 0LL;
          ++v51;
          --v6;
        }
        while ( v6 );
      }
    }
  }
LABEL_197:
  if ( v54 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
  NtfsReleaseVcb(a1, v64);
  v9 = v55;
  if ( NtfsStatusDebugFlags
    && v55 != 294
    && v55
    && v55 - 298 > 1
    && v55 < 0xFFFFFFED
    && v55 != -1073741608
    && v55 != -1073741802
    && v55 + 2147483643 > 1
    && v55 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v55, 1220041LL);
  }
  LOBYTE(v52) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, v55, v52, (v55 & 0x80000000) == 0);
  return v9;
}
