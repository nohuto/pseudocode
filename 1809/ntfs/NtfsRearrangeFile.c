/*
 * XREFs of NtfsRearrangeFile @ 0x1C01E93B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, _IRP *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v8; // edi
  __int64 v9; // r8
  BOOLEAN v10; // al
  __int64 v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned __int64 *v14; // r12
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  __int64 v19; // r15
  int v20; // edx
  signed __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rsi
  __int64 i; // rax
  __int64 v27; // rdx
  int v28; // r9d
  __int64 j; // rax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // r15
  FILE_LOCK *v33; // rcx
  __int64 v34; // rdx
  signed __int64 v35; // rax
  int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rcx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 k; // rax
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 m; // rax
  char v48; // [rsp+51h] [rbp-E7h]
  char v49; // [rsp+52h] [rbp-E6h]
  int v50; // [rsp+54h] [rbp-E4h]
  __int64 v51; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+70h] [rbp-C8h]
  _QWORD v53[3]; // [rsp+78h] [rbp-C0h] BYREF
  int v54; // [rsp+90h] [rbp-A8h]
  int v55; // [rsp+94h] [rbp-A4h]
  int v56[38]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v57; // [rsp+148h] [rbp+10h] BYREF
  __int64 v58; // [rsp+150h] [rbp+18h] BYREF
  __int64 v59; // [rsp+158h] [rbp+20h] BYREF

  v59 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v51 = 0LL;
  v48 = 0;
  v49 = 0;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v4 = *((_QWORD *)Irp + 23);
  v52 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v59,
                       &v57,
                       (__int64)&v58,
                       (__int64)&v51,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1230017LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1230018LL;
LABEL_174:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    return 3221225485LL;
  }
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1230046LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1230047LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v59 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1230058LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1230059LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v10 = IoIs32bitProcess(Irp);
  v12 = *(_DWORD *)(v4 + 16);
  if ( v10 )
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1230074LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1230075LL;
      goto LABEL_17;
    }
    v13 = *((_QWORD *)Irp + 3);
    v53[0] = *(_QWORD *)v13;
    v53[1] = *(_QWORD *)(v13 + 8);
    v53[2] = *(unsigned int *)(v13 + 16);
    v54 = *(_DWORD *)(v13 + 20);
    v55 = *(_DWORD *)(v13 + 24);
    v14 = v53;
  }
  else
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1230096LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1230097LL;
      goto LABEL_17;
    }
    v14 = (unsigned __int64 *)*((_QWORD *)Irp + 3);
  }
  if ( !v14[2] )
  {
    v15 = *((unsigned int *)v14 + 6);
    v16 = *v14;
    v17 = *v14 + v15;
    if ( *v14 > 0x7FFFFFFFFFFFFFFFLL
      || (v18 = v14[1], v18 > 0x7FFFFFFFFFFFFFFFLL)
      || v17 > 0x7FFFFFFFFFFFFFFFLL
      || (v19 = v59, v20 = *(_DWORD *)(v59 + 472), ((unsigned int)v16 & v20) != 0)
      || ((unsigned int)v18 & v20) != 0
      || (v20 & (unsigned int)v15) != 0
      || v17 < v16
      || (v21 = *(_QWORD *)(v59 + 7704), (__int64)v17 > v21)
      || (__int64)v18 > v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1230135LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1230136LL;
      goto LABEL_174;
    }
    if ( !(_DWORD)v15 || v16 == v18 )
    {
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, v11, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v59 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1230156LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1230157LL;
      goto LABEL_17;
    }
    NtfsAcquireSharedVcb(a1, v59, 1);
    v22 = *(_DWORD *)(v19 + 4);
    if ( (v22 & 0x8000823) != 1 )
    {
      if ( (v22 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1230169LL);
        v50 = -1073741431;
        goto LABEL_145;
      }
      if ( (v22 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1230183LL);
        v50 = -1073741202;
        goto LABEL_145;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_63;
      v23 = 1230175LL;
      goto LABEL_62;
    }
    v24 = v58;
    v25 = v57;
    if ( *(_QWORD *)(v58 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v57, 1u);
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v27 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v27 || v27 == v25 )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = v25;
          break;
        }
      }
      v48 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
    v49 = 1;
    if ( !v48 && *(_QWORD *)(v24 + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
      NtfsAcquirePagingResourceExclusive(a1, v25, 1u);
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v30 = *(_QWORD *)(a1 + 8 * j + 40);
        if ( !v30 || v30 == v25 )
        {
          *(_QWORD *)(a1 + 8 * j + 40) = v25;
          break;
        }
      }
      v48 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
      v49 = 1;
    }
    v31 = *(_DWORD *)(v24 + 496);
    if ( (v31 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1230216LL);
      v50 = -1073741533;
      goto LABEL_145;
    }
    if ( (v31 & 2) != 0 && v51 && (*(_DWORD *)(v51 + 4) & 0x8000000) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_63;
      v23 = 1230224LL;
LABEL_62:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v23);
LABEL_63:
      v50 = -1073741790;
      goto LABEL_145;
    }
    if ( (*(_DWORD *)(v25 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v25, 0LL, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v25 + 96) + 4432LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
    }
    if ( *(_DWORD *)(v24 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v24 + 168) + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v42 = 1230253LL;
        goto LABEL_143;
      }
    }
    else
    {
      v32 = v52;
      if ( (*(_DWORD *)(v25 + 176) & 1) != 0 && (*(_BYTE *)(v52 + 2) & 0x40) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_63;
        v23 = 1230259LL;
        goto LABEL_62;
      }
      if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v24, 0LL, v28);
      if ( *(_QWORD *)(v24 + 40) != *(_QWORD *)(v24 + 32)
        || (v33 = *(FILE_LOCK **)(v24 + 552)) != 0LL && FsRtlAreThereCurrentOrInProgressFileLocks(v33)
        || *(_QWORD *)(v24 + 512)
        || FsRtlCurrentOplock((POPLOCK)(v24 + 88))
        || (*(_WORD *)(v24 + 444) & 0xC0FF) != 0
        || (*(_DWORD *)(v59 + 4432) & 0x70) != 0 && (*(_DWORD *)(v24 + 496) & 0x80u) != 0 && *(_QWORD *)(v25 + 120) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1230289LL);
        v50 = -1073741637;
        goto LABEL_145;
      }
      v35 = *(_QWORD *)(v24 + 32);
      if ( (__int64)*v14 < v35 && (__int64)v17 <= v35 && (__int64)v14[1] <= v35 )
      {
        v36 = *(_DWORD *)(v32 - 64);
        if ( v36 == -1 )
        {
          *(_DWORD *)(v32 - 64) = 0;
          v36 = 0;
        }
        v37 = v36 + 1;
        *(_DWORD *)(v32 - 64) = v37;
        if ( v37 <= 0xA )
        {
          if ( (*(_DWORD *)(v24 + 184) & 8) != 0 )
          {
            memset(v56, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v24 + 168),
                    (_DWORD *)(*(_QWORD *)(v24 + 168) + 8LL),
                    *(_DWORD *)(v24 + 240),
                    (PCUNICODE_STRING)(v24 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v56)
              && (*(_DWORD *)(v24 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1230336,
                v38,
                (int *)(*(_QWORD *)(v24 + 168) + 8LL),
                *(_QWORD *)(v24 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012C600LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1230336LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 1230336LL);
            }
            NtfsConvertToNonresident(a1, *(_QWORD *)(v24 + 168), *(int **)v56, 1, v56);
            NtfsCleanupAttributeContext(v39, v56);
          }
          v40 = v14[1];
          if ( *v14 < v40 )
            v40 = *v14;
          v50 = NtfsCacheCoherencyFlush(a1, v34, v24, v40, *(_QWORD *)(v24 + 32) - v40, 1, 0);
          if ( v50 >= 0 )
          {
            v41 = *(unsigned int *)(v59 + 472);
            NtfsMoveAllocationRange(
              a1,
              v24,
              (__int64)(v41 + *v14) >> *(_BYTE *)(v59 + 480),
              (__int64)(v41 + v14[1]) >> *(_BYTE *)(v59 + 480),
              ((__int64)(v41 + v17) >> *(_BYTE *)(v59 + 480)) - ((__int64)(v41 + *v14) >> *(_BYTE *)(v59 + 480)));
            NtfsCommitCurrentTransaction(a1);
LABEL_146:
            if ( v48 )
            {
              if ( a1 && *(_DWORD *)(a1 + 20) )
              {
                for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
                {
                  v44 = *(_QWORD *)(a1 + 8 * k + 40);
                  if ( !v44 || v44 == v25 )
                  {
                    *(_QWORD *)(a1 + 8 * k + 40) = v25;
                    break;
                  }
                }
              }
              else
              {
                v46 = v25;
                if ( *(_WORD *)v25 != 1794 )
                  v46 = *(_QWORD *)(v25 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
                if ( a1 )
                {
                  for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
                  {
                    if ( *(_QWORD *)(a1 + 8 * m + 40) == v25 )
                      *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
                  }
                }
              }
            }
            if ( v49 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
            ExReleaseResourceLite((PERESOURCE)(v59 + 2152));
            if ( NtfsStatusDebugFlags && v50 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v50, 1230403LL);
            v8 = v50;
            LOBYTE(v45) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal(a1, Irp, v50, v45, v50 >= 0);
            return v8;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v50, 1230361LL);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1230320LL);
          v50 = -1073741740;
        }
LABEL_145:
        v25 = v57;
        v24 = v58;
        goto LABEL_146;
      }
      if ( NtfsStatusDebugFlags )
      {
        v42 = 1230302LL;
LABEL_143:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v42);
      }
    }
    v50 = -1073741811;
    goto LABEL_145;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1230112LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, v11, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1230113LL);
  return 3221225659LL;
}
