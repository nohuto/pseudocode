/*
 * XREFs of TxfReadVersion @ 0x1C0230A28
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004B734 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0051318 (TxfIncrementBackupAttributeDependencies.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C00557E4 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0055934 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C02316C4 (TxfReplaceDisplacedBytes.c)
 */

__int64 __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        signed __int64 *a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r15
  int v10; // esi
  _QWORD *v11; // rdi
  __int64 v12; // rax
  char v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r13
  _QWORD *v16; // rdi
  unsigned __int64 v17; // rcx
  signed __int64 v18; // rdx
  unsigned int v19; // ebx
  unsigned __int64 v20; // rdx
  unsigned int *v21; // r14
  __int64 v22; // r9
  unsigned int v23; // edi
  __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  NTSTATUS *v27; // r14
  __int64 v28; // rdx
  __int64 v29; // rcx
  signed __int64 v30; // rdx
  unsigned int v31; // edi
  unsigned int v32; // ebx
  _QWORD *v33; // r14
  ULONG i; // r9d
  _DWORD *v35; // r15
  unsigned __int64 v36; // rdi
  unsigned int v37; // ebx
  unsigned int v38; // r9d
  __int64 *v39; // r15
  __int64 v40; // r9
  __int64 j; // rcx
  __int64 v42; // rdx
  NTSTATUS *v43; // r15
  __int64 v44; // rdx
  __int64 k; // rdx
  bool v46; // zf
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 result; // rax
  BOOLEAN v50; // [rsp+40h] [rbp-168h]
  int v51; // [rsp+44h] [rbp-164h]
  unsigned __int64 v52; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v53; // [rsp+50h] [rbp-158h]
  size_t Size; // [rsp+58h] [rbp-150h]
  __int64 *v55; // [rsp+60h] [rbp-148h]
  unsigned int v56; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v57; // [rsp+70h] [rbp-138h]
  unsigned int v58; // [rsp+74h] [rbp-134h]
  __int64 v59; // [rsp+78h] [rbp-130h]
  ULONG DeleteCount; // [rsp+80h] [rbp-128h] BYREF
  signed __int64 *v61; // [rsp+88h] [rbp-120h]
  char *v62; // [rsp+90h] [rbp-118h]
  _QWORD *v63; // [rsp+98h] [rbp-110h]
  unsigned int v64; // [rsp+A0h] [rbp-108h]
  unsigned int v65; // [rsp+A4h] [rbp-104h]
  int v66; // [rsp+A8h] [rbp-100h]
  int v67; // [rsp+ACh] [rbp-FCh]
  _QWORD *v68; // [rsp+B0h] [rbp-F8h]
  PVOID RestartKey; // [rsp+B8h] [rbp-F0h] BYREF
  _DWORD *v70; // [rsp+C0h] [rbp-E8h]
  __int64 v71; // [rsp+C8h] [rbp-E0h]
  char *v72; // [rsp+D0h] [rbp-D8h]
  __int64 v73; // [rsp+D8h] [rbp-D0h]
  _QWORD *v74; // [rsp+E0h] [rbp-C8h]
  unsigned __int64 v75; // [rsp+E8h] [rbp-C0h]
  __int64 v76; // [rsp+F0h] [rbp-B8h]
  int v77; // [rsp+F8h] [rbp-B0h]
  __int64 v78; // [rsp+100h] [rbp-A8h]
  __int64 v79; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+110h] [rbp-98h]
  __int64 v81; // [rsp+118h] [rbp-90h]
  __int64 v82; // [rsp+120h] [rbp-88h]
  __int64 v83; // [rsp+128h] [rbp-80h]
  _QWORD MatchData[3]; // [rsp+130h] [rbp-78h] BYREF
  unsigned int v85; // [rsp+148h] [rbp-60h]

  v7 = a4;
  v8 = a3;
  v73 = a2;
  v83 = a1;
  v63 = a4;
  v61 = a5;
  v10 = a6;
  v53 = a6;
  DeleteCount = 0;
  LODWORD(Size) = 0;
  v11 = *(_QWORD **)(a3 + 24);
  v12 = *(_QWORD *)(v11[21] + 312LL);
  v68 = a4;
  v55 = (__int64 *)(v12 + 280);
  v59 = 0LL;
  v74 = 0LL;
  v72 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v11[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v11);
  if ( !a7 )
    v8 = v11[33];
  v78 = v8;
  while ( 1 )
  {
    v13 = 0;
    v14 = v7[14];
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL), 1u);
      if ( v14 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v14);
        v8 = v7[15];
        v78 = v8;
        v13 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
      if ( v13 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v63 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v74 = v7;
LABEL_13:
  v15 = *(_QWORD *)(v8 + 24);
  v82 = v15;
  v16 = v68;
  v63 = v68;
  v17 = *v61;
  v18 = *(_QWORD *)(v68[33] + 16LL);
  if ( *v61 >= v18 )
  {
    LODWORD(Size) = a6;
    v10 = 0;
    v53 = 0;
  }
  else
  {
    if ( (__int64)(v17 + a6) > v18 )
    {
      LODWORD(Size) = a6 + v17 - v18;
      v10 = v18 - v17;
      v53 = v18 - v17;
    }
    if ( !a7 )
    {
      v52 = v17;
      v19 = v10;
      do
      {
        v20 = *(_QWORD *)(v15 + 32);
        if ( v17 + v19 > v20 )
        {
          if ( v17 >= v20 )
            break;
          v19 = v20 - v17;
        }
        MatchData[0] = v17 >> 12;
        v85 = (v19 + 4095LL + (v17 & 0xFFF)) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v16[32]);
        if ( (v16[1] & 0x800) != 0 )
        {
          v21 = 0LL;
          v70 = 0LL;
        }
        else
        {
          v21 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v16 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  MatchData);
          v70 = v21;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v16[32]);
        v23 = v19;
        v64 = v19;
        if ( v21 )
        {
          v24 = *(_QWORD *)v21;
          if ( *(_QWORD *)v21 <= MatchData[0] )
          {
            v25 = v24 + v21[6];
            if ( v25 >= MatchData[0] + (unsigned __int64)v85 )
              break;
            v17 = v25 << 12;
            v52 = v17;
            v19 = v10 + *(_DWORD *)v61 - v17;
            goto LABEL_42;
          }
          v23 = ((_DWORD)v24 << 12) - v52;
          v64 = v23;
        }
        if ( !v59 )
        {
          v26 = *(struct _ERESOURCE **)(*(_QWORD *)(v15 + 168) + 112LL);
          if ( v26 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v26) )
            {
              NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v15 + 168), 1u);
              v59 = v15;
            }
          }
        }
        v27 = (NTSTATUS *)(v73 + 48);
        LOBYTE(v22) = 1;
        CcCopyReadEx(v8, &v52, v23, v22, &v72[(unsigned int)(v52 - *(_DWORD *)v61)], v73 + 48, *(_QWORD *)(v73 + 152));
        v28 = (unsigned int)*v27;
        if ( (int)v28 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v28, 3413297LL);
          ExRaiseStatus(*v27);
        }
        if ( v59 )
        {
          v29 = *(_QWORD *)(v59 + 168);
          if ( *(_WORD *)v29 != 1794 )
            v29 = *(_QWORD *)(v29 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v29 + 112));
          v59 = 0LL;
        }
        v17 = v23 + v52;
        v52 = v17;
        v19 -= v23;
LABEL_42:
        v16 = v68;
      }
      while ( v19 );
    }
    v30 = *v61;
    v52 = *v61;
    v31 = v10;
    v51 = v10;
    do
    {
      v32 = v31;
      v58 = v31;
      v65 = v31;
      if ( ((v30 ^ (v31 + v30 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v32 = 0x40000 - (v30 & 0x3FFFF);
        v58 = v32;
        v65 = v32;
      }
      v71 = 0LL;
      v33 = v68;
      v63 = v68;
      do
      {
        MatchData[0] = v52 >> 12;
        v76 = v32;
        v85 = (v32 + (v52 & 0xFFF) + 4095) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v33[32]);
        for ( i = 0; (v33[1] & 0x800) == 0; i = 1 )
        {
          v35 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v33 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  i,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          v70 = v35;
          if ( !v35 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v33[32]);
          v36 = *(_QWORD *)v35 << 12;
          v75 = v36;
          v37 = v35[6] << 12;
          v57 = v37;
          if ( v52 > v36 )
          {
            v37 += v36 - v52;
            v57 = v37;
            v36 = v52;
            v75 = v52;
          }
          if ( v76 + v52 < v36 + v37 )
          {
            v37 = v52 + v76 - v36;
            v57 = v37;
          }
          do
          {
            v38 = 4096 - (v36 & 0xFFF);
            LODWORD(v62) = v38;
            if ( v38 > v37 )
              v38 = v37;
            v56 = v38;
            LODWORD(v62) = v38;
            v81 = 1LL << ((v36 >> 12) & 0x3F);
            if ( (v81 & v71) == 0 )
            {
              v62 = &v72[(unsigned int)(v36 - *(_DWORD *)v61)];
              v80 = (unsigned int)v36 - ((unsigned int)*(_QWORD *)v35 << 12);
              v77 = v80;
              v79 = v80 + (*((_QWORD *)v35 + 1) << 12);
              v39 = v55;
              v50 = NtfsAcquireScbPagingResourceShared(a1, *v55);
              if ( a1 )
              {
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v66 = j;
                  if ( (unsigned int)j >= 2 )
                    break;
                  v42 = *(_QWORD *)(a1 + 8 * j + 40);
                  if ( !v42 || v42 == *(_QWORD *)(*v39 + 168) )
                  {
                    *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v39 + 168);
                    break;
                  }
                }
              }
              v43 = (NTSTATUS *)(v73 + 48);
              LOBYTE(v40) = 1;
              CcCopyReadEx(*(_QWORD *)(*v55 + 264), &v79, v56, v40, v62, v73 + 48, *(_QWORD *)(v73 + 152));
              v44 = (unsigned int)*v43;
              if ( (int)v44 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v44, 3413649LL);
                ExRaiseStatus(*v43);
              }
              if ( v50 )
              {
                if ( a1 )
                {
                  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                  {
                    v67 = k;
                    if ( (unsigned int)k >= 2 )
                      break;
                    if ( *(_QWORD *)(a1 + 8 * k + 40) == *(_QWORD *)(*v55 + 168) )
                      *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*v55 + 16));
              }
              v35 = v70;
              TxfReplaceDisplacedBytes(v62, v80 & 0xFFF, (unsigned __int16)v56, &v70[4 * ((unsigned int)v80 >> 12) + 9]);
              v71 |= v81;
              v38 = v56;
            }
            v36 += v38;
            v75 = v36;
            v37 -= v38;
            v57 = v37;
          }
          while ( v37 );
          v85 += LODWORD(MatchData[0]) - *v35;
          MatchData[0] = *(_QWORD *)v35;
          ExAcquireFastMutex((PFAST_MUTEX)v33[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v33[32]);
        if ( v33[14] )
          break;
        v33 = (_QWORD *)v33[5];
        v63 = v33;
        v32 = v58;
      }
      while ( v33 );
      v30 = v76 + v52;
      v52 += v76;
      v46 = v51 == v58;
      v31 = v51 - v58;
      v51 -= v58;
    }
    while ( !v46 );
  }
  if ( (*(_DWORD *)(v15 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v15 + 488) = 0LL;
    if ( (*(_DWORD *)(v15 + 184) & 0x400000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v15 + 184), 0xFFBFFFFF);
    v10 = v53;
  }
  if ( v59 )
  {
    v47 = *(_QWORD *)(v59 + 168);
    if ( *(_WORD *)v47 != 1794 )
      v47 = *(_QWORD *)(v47 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
  }
  if ( v74 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v74);
  if ( (_DWORD)Size )
    memset(&v72[v10], 0, (unsigned int)Size);
  v48 = v73;
  *(_DWORD *)(v73 + 48) = 0;
  result = (unsigned int)(v10 + Size);
  *(_QWORD *)(v48 + 56) = result;
  return result;
}
