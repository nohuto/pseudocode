/*
 * XREFs of NtfsRearrangeFile @ 0x1C01FBC98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, _IRP *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 *v10; // r15
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  __int64 v15; // r13
  int v16; // edx
  signed __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 i; // rax
  __int64 v23; // rcx
  __int64 j; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r13
  FILE_LOCK *v28; // rcx
  __int64 v29; // rdx
  signed __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 k; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 m; // rax
  char v42; // [rsp+51h] [rbp-E7h]
  char v43; // [rsp+52h] [rbp-E6h]
  int v44; // [rsp+54h] [rbp-E4h]
  __int64 v45; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-C8h]
  _QWORD v47[5]; // [rsp+78h] [rbp-C0h] BYREF
  int v48[38]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v49; // [rsp+148h] [rbp+10h] BYREF
  __int64 v50; // [rsp+150h] [rbp+18h] BYREF
  __int64 v51; // [rsp+158h] [rbp+20h] BYREF

  memset(v48, 0, 0x58uLL);
  v51 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v45 = 0LL;
  memset(v47, 0, 0x20uLL);
  v42 = 0;
  v43 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = *((_QWORD *)Irp + 23);
  v46 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v51,
                       &v49,
                       (__int64)&v50,
                       (__int64)&v45,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219348LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1219349LL;
LABEL_174:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219377LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1219378LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v51 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1219389LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219390LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x20u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219405LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1219406LL;
      goto LABEL_17;
    }
    v9 = *((_QWORD *)Irp + 3);
    v47[0] = *(_QWORD *)v9;
    v47[1] = *(_QWORD *)(v9 + 8);
    v47[2] = *(unsigned int *)(v9 + 16);
    v47[3] = *(_QWORD *)(v9 + 20);
    v10 = v47;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x20u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219427LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1219428LL;
      goto LABEL_17;
    }
    v10 = (unsigned __int64 *)*((_QWORD *)Irp + 3);
  }
  if ( !v10[2] )
  {
    v11 = *((unsigned int *)v10 + 6);
    v12 = *v10;
    v13 = *v10 + v11;
    if ( *v10 > 0x7FFFFFFFFFFFFFFFLL
      || (v14 = v10[1], v14 > 0x7FFFFFFFFFFFFFFFLL)
      || v13 > 0x7FFFFFFFFFFFFFFFLL
      || (v15 = v51, v16 = *(_DWORD *)(v51 + 480), ((unsigned int)v12 & v16) != 0)
      || ((unsigned int)v14 & v16) != 0
      || (v16 & (unsigned int)v11) != 0
      || v13 < v12
      || (v17 = *(_QWORD *)(v51 + 7704), (__int64)v13 > v17)
      || (__int64)v14 > v17 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219466LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1219467LL;
      goto LABEL_174;
    }
    if ( !(_DWORD)v11 || v12 == v14 )
    {
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, 1u, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v51 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1219487LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1219488LL;
      goto LABEL_17;
    }
    NtfsAcquireSharedVcb(a1, v51, 1);
    v18 = *(_DWORD *)(v15 + 4);
    if ( (v18 & 0x8000823) != 1 )
    {
      if ( (v18 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1219500LL);
        v44 = -1073741431;
        goto LABEL_145;
      }
      if ( (v18 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1219514LL);
        v44 = -1073741202;
        goto LABEL_145;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_63;
      v19 = 1219506LL;
      goto LABEL_62;
    }
    v20 = v50;
    v21 = v49;
    if ( *(_QWORD *)(v50 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v49, 1u);
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v23 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v23 || v23 == v21 )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = v21;
          break;
        }
      }
      v42 = 1;
    }
    NtfsAcquireExclusiveScbEx(a1, v20, 0);
    v43 = 1;
    if ( !v42 && *(_QWORD *)(v20 + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
      NtfsAcquirePagingResourceExclusive(a1, v21, 1u);
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v25 = *(_QWORD *)(a1 + 8 * j + 40);
        if ( !v25 || v25 == v21 )
        {
          *(_QWORD *)(a1 + 8 * j + 40) = v21;
          break;
        }
      }
      v42 = 1;
      NtfsAcquireExclusiveScbEx(a1, v20, 0);
      v43 = 1;
    }
    v26 = *(_DWORD *)(v20 + 496);
    if ( (v26 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219547LL);
      v44 = -1073741533;
      goto LABEL_145;
    }
    if ( (v26 & 2) != 0 && v45 && (*(_DWORD *)(v45 + 4) & 0x8000000) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_63;
      v19 = 1219555LL;
LABEL_62:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
LABEL_63:
      v44 = -1073741790;
      goto LABEL_145;
    }
    if ( (*(_DWORD *)(v21 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v21, 0LL, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 4440LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v21);
    }
    if ( *(_DWORD *)(v20 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v20 + 168) + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v37 = 1219584LL;
        goto LABEL_143;
      }
    }
    else
    {
      v27 = v46;
      if ( (*(_DWORD *)(v21 + 176) & 1) != 0 && (*(_BYTE *)(v46 + 2) & 0x40) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_63;
        v19 = 1219590LL;
        goto LABEL_62;
      }
      if ( (*(_DWORD *)(v20 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v20, 0LL);
      if ( *(_QWORD *)(v20 + 40) != *(_QWORD *)(v20 + 32)
        || (v28 = *(FILE_LOCK **)(v20 + 552)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v28)
        || *(_QWORD *)(v20 + 512)
        || FsRtlCurrentOplock((POPLOCK)(v20 + 88))
        || (*(_WORD *)(v20 + 444) & 0xC0FF) != 0
        || (*(_DWORD *)(v51 + 4440) & 0x70) != 0 && (*(_DWORD *)(v20 + 496) & 0x80u) != 0 && *(_QWORD *)(v21 + 120) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219620LL);
        v44 = -1073741637;
        goto LABEL_145;
      }
      v30 = *(_QWORD *)(v20 + 32);
      if ( (__int64)*v10 < v30 && (__int64)v13 <= v30 && (__int64)v10[1] <= v30 )
      {
        v31 = *(_DWORD *)(v27 - 64);
        if ( v31 == -1 )
        {
          *(_DWORD *)(v27 - 64) = 0;
          v31 = 0;
        }
        v32 = v31 + 1;
        *(_DWORD *)(v27 - 64) = v32;
        if ( v32 <= 0xA )
        {
          if ( (*(_DWORD *)(v20 + 184) & 8) != 0 )
          {
            memset(v48, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v20 + 168),
                    (_DWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
                    *(_DWORD *)(v20 + 240),
                    (PCUNICODE_STRING)(v20 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v48)
              && (*(_DWORD *)(v20 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1219667,
                v33,
                (int *)(*(_QWORD *)(v20 + 168) + 8LL),
                *(_QWORD *)(v20 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900129C53LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1219667LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 1219667LL);
            }
            NtfsConvertToNonresident(a1, *(_QWORD *)(v20 + 168), *(__int64 *)v48, 1, v48);
            NtfsCleanupAttributeContext(v34, v48);
          }
          v35 = v10[1];
          if ( *v10 < v35 )
            v35 = *v10;
          v44 = NtfsCacheCoherencyFlush(a1, v29, v20, v35, *(_QWORD *)(v20 + 32) - v35, 1, 0);
          if ( v44 >= 0 )
          {
            v36 = *(unsigned int *)(v51 + 480);
            NtfsMoveAllocationRange(
              a1,
              v20,
              (__int64)(v36 + *v10) >> *(_BYTE *)(v51 + 488),
              (__int64)(v36 + v10[1]) >> *(_BYTE *)(v51 + 488),
              ((__int64)(v36 + v13) >> *(_BYTE *)(v51 + 488)) - ((__int64)(v36 + *v10) >> *(_BYTE *)(v51 + 488)));
            NtfsCommitCurrentTransaction(a1);
LABEL_146:
            if ( v42 )
            {
              if ( a1 && *(_DWORD *)(a1 + 24) )
              {
                for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
                {
                  v39 = *(_QWORD *)(a1 + 8 * k + 40);
                  if ( !v39 || v39 == v21 )
                  {
                    *(_QWORD *)(a1 + 8 * k + 40) = v21;
                    break;
                  }
                }
              }
              else
              {
                v40 = v21;
                if ( *(_WORD *)v21 != 1794 )
                  v40 = *(_QWORD *)(v21 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
                if ( a1 )
                {
                  for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
                  {
                    if ( *(_QWORD *)(a1 + 8 * m + 40) == v21 )
                      *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
                  }
                }
              }
            }
            if ( v43 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
            ExReleaseResourceLite((PERESOURCE)(v51 + 2160));
            if ( NtfsStatusDebugFlags && v44 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 1219734LL);
            v7 = v44;
            NtfsExtendedCompleteRequestInternal(a1, Irp, v44, Irp != 0LL, v44 >= 0);
            return v7;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v44, 1219692LL);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1219651LL);
          v44 = -1073741740;
        }
LABEL_145:
        v21 = v49;
        v20 = v50;
        goto LABEL_146;
      }
      if ( NtfsStatusDebugFlags )
      {
        v37 = 1219633LL;
LABEL_143:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v37);
      }
    }
    v44 = -1073741811;
    goto LABEL_145;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1219443LL);
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1219444LL);
  return 3221225659LL;
}
