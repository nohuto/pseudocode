/*
 * XREFs of TxfReadVersion @ 0x1C0207C08
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0046EA8 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C004D19C (TxfIncrementBackupAttributeDependencies.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0051454 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C005158C (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C0208840 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        signed __int64 *a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r13
  __int64 v9; // r12
  int v10; // r14d
  unsigned int v11; // r15d
  _QWORD *v12; // rdi
  __int64 v13; // rax
  char v14; // si
  __int64 v15; // rdi
  __int64 v16; // r8
  _QWORD *v17; // rdi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // rsi
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  __int64 v27; // rsi
  struct _ERESOURCE *v28; // rcx
  NTSTATUS *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  signed __int64 v32; // rdx
  unsigned int v33; // edi
  unsigned int v34; // r13d
  _QWORD *v35; // rsi
  unsigned __int8 v36; // bl
  _QWORD *v37; // r8
  unsigned __int64 v38; // rdi
  unsigned int v39; // ebx
  unsigned int v40; // r9d
  __int64 *v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rdx
  NTSTATUS *v44; // r12
  __int64 v45; // rdx
  __int64 i; // rdx
  __int64 v47; // rdx
  bool v48; // zf
  __int64 v49; // rcx
  __int64 v50; // rdx
  BOOLEAN v51; // [rsp+40h] [rbp-168h]
  int v52; // [rsp+44h] [rbp-164h]
  unsigned __int64 v53; // [rsp+48h] [rbp-160h] BYREF
  __int64 *v54; // [rsp+50h] [rbp-158h]
  unsigned int v55; // [rsp+5Ch] [rbp-14Ch]
  unsigned int v56; // [rsp+60h] [rbp-148h]
  unsigned int v57; // [rsp+64h] [rbp-144h]
  unsigned int v58; // [rsp+68h] [rbp-140h]
  __int64 v59; // [rsp+70h] [rbp-138h]
  ULONG DeleteCount; // [rsp+78h] [rbp-130h] BYREF
  signed __int64 *v61; // [rsp+80h] [rbp-128h]
  _QWORD *v62; // [rsp+88h] [rbp-120h]
  char *v63; // [rsp+90h] [rbp-118h]
  _QWORD *v64; // [rsp+98h] [rbp-110h]
  unsigned int v65; // [rsp+A0h] [rbp-108h]
  unsigned int v66; // [rsp+A4h] [rbp-104h]
  int v67; // [rsp+A8h] [rbp-100h]
  int v68; // [rsp+ACh] [rbp-FCh]
  _QWORD *v69; // [rsp+B0h] [rbp-F8h]
  PVOID RestartKey; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-E8h]
  __int64 v72; // [rsp+C8h] [rbp-E0h]
  __int64 v73; // [rsp+D0h] [rbp-D8h]
  char *v74; // [rsp+D8h] [rbp-D0h]
  __int64 v75; // [rsp+E0h] [rbp-C8h]
  _QWORD *v76; // [rsp+E8h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+F0h] [rbp-B8h]
  int v78; // [rsp+F8h] [rbp-B0h]
  __int64 v79; // [rsp+100h] [rbp-A8h]
  __int64 v80; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+110h] [rbp-98h]
  __int64 v82; // [rsp+118h] [rbp-90h]
  __int64 v83; // [rsp+120h] [rbp-88h]
  __int64 v84; // [rsp+128h] [rbp-80h]
  _QWORD MatchData[3]; // [rsp+130h] [rbp-78h] BYREF
  unsigned int v86; // [rsp+148h] [rbp-60h]

  v7 = a4;
  v8 = a3;
  v75 = a2;
  v9 = a1;
  v71 = a1;
  v84 = a1;
  v64 = a4;
  v61 = a5;
  v10 = a6;
  v58 = a6;
  DeleteCount = 0;
  v11 = 0;
  v57 = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[21] + 288LL);
  v69 = a4;
  v54 = (__int64 *)(v13 + 280);
  v59 = 0LL;
  v76 = 0LL;
  v74 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v12[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v9, (__int64)v12);
  if ( !a7 )
    v8 = v12[33];
  v79 = v8;
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 128LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        v8 = v7[15];
        v79 = v8;
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 128LL));
      if ( v14 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v64 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v76 = v7;
LABEL_13:
  v16 = *(_QWORD *)(v8 + 24);
  v73 = v16;
  v83 = v16;
  v17 = v69;
  v64 = v69;
  v18 = *v61;
  v19 = *(_QWORD *)(v69[33] + 16LL);
  if ( *v61 >= v19 )
  {
    v11 = a6;
    v57 = a6;
    v10 = 0;
    v58 = 0;
  }
  else
  {
    if ( (__int64)(v18 + a6) > v19 )
    {
      v11 = a6 + v18 - v19;
      v57 = v11;
      v10 = v19 - v18;
      v58 = v19 - v18;
    }
    if ( !a7 )
    {
      v53 = v18;
      v20 = v10;
      do
      {
        v21 = *(_QWORD *)(v16 + 32);
        if ( v18 + v20 > v21 )
        {
          if ( v18 >= v21 )
            break;
          v20 = v21 - v18;
        }
        MatchData[0] = v18 >> 12;
        v86 = (v20 + 4095LL + (v18 & 0xFFF)) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        if ( (v17[1] & 0x800) != 0 )
        {
          v22 = 0LL;
          v62 = 0LL;
        }
        else
        {
          v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v17 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  MatchData);
          v62 = v22;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v24 = v20;
        v65 = v20;
        if ( v22 )
        {
          v25 = *(_QWORD *)v22;
          if ( *(_QWORD *)v22 <= MatchData[0] )
          {
            v26 = v25 + v22[6];
            if ( v26 >= MatchData[0] + (unsigned __int64)v86 )
              break;
            v18 = v26 << 12;
            v53 = v18;
            v20 = v10 + *(_DWORD *)v61 - v18;
            goto LABEL_42;
          }
          v24 = ((_DWORD)v25 << 12) - v53;
          v65 = v24;
        }
        if ( !v59 )
        {
          v27 = v73;
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v73 + 168) + 104LL);
          if ( v28 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v28) )
            {
              NtfsAcquirePagingResourceExclusive(v9, *(_QWORD *)(v27 + 168), 1u);
              v59 = v27;
            }
          }
        }
        v29 = (NTSTATUS *)(v75 + 48);
        LOBYTE(v23) = 1;
        CcCopyReadEx(v8, &v53, v24, v23, &v74[(unsigned int)(v53 - *(_DWORD *)v61)], v75 + 48, *(_QWORD *)(v75 + 152));
        v30 = (unsigned int)*v29;
        if ( (int)v30 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, v30, 3413298LL);
          ExRaiseStatus(*v29);
        }
        if ( v59 )
        {
          v31 = *(_QWORD *)(v59 + 168);
          if ( *(_WORD *)v31 != 1794 )
            v31 = *(_QWORD *)(v31 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 104));
          v59 = 0LL;
        }
        v18 = v24 + v53;
        v53 = v18;
        v20 -= v24;
LABEL_42:
        v16 = v73;
        v17 = v69;
      }
      while ( v20 );
    }
    v32 = *v61;
    v53 = *v61;
    v33 = v10;
    v52 = v10;
    do
    {
      v34 = v33;
      v66 = v33;
      if ( ((v32 ^ (v33 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v34 = 0x40000 - (v32 & 0x3FFFF);
        v66 = v34;
      }
      v72 = 0LL;
      v35 = v69;
      v64 = v69;
      do
      {
        MatchData[0] = v53 >> 12;
        v86 = ((v53 & 0xFFF) + 4095 + v34) >> 12;
        RestartKey = 0LL;
        v36 = 0;
        ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        while ( (v35[1] & 0x800) == 0 )
        {
          v62 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v35 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  v36,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          if ( !v62 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
          v37 = v62;
          v38 = *v62 << 12;
          v77 = v38;
          v39 = *((_DWORD *)v62 + 6) << 12;
          v56 = v39;
          if ( v53 > v38 )
          {
            v39 += v38 - v53;
            v56 = v39;
            v38 = v53;
            v77 = v53;
          }
          if ( v34 + v53 < v38 + v39 )
          {
            v39 = v53 + v34 - v38;
            v56 = v39;
          }
          do
          {
            v40 = 4096 - (v38 & 0xFFF);
            LODWORD(v63) = v40;
            if ( v40 > v39 )
              v40 = v39;
            v55 = v40;
            LODWORD(v63) = v40;
            v82 = 1LL << ((v38 >> 12) & 0x3F);
            if ( (v82 & v72) == 0 )
            {
              v63 = &v74[(unsigned int)(v38 - *(_DWORD *)v61)];
              v81 = (unsigned int)v38 - ((unsigned int)*v37 << 12);
              v78 = v81;
              v80 = v81 + (v37[1] << 12);
              v51 = NtfsAcquireScbPagingResourceShared(v9, *v54);
              if ( v9 )
              {
                v42 = 0LL;
                v41 = v54;
                while ( 1 )
                {
                  v67 = v42;
                  if ( (unsigned int)v42 >= 2 )
                    break;
                  v43 = *(_QWORD *)(v9 + 8 * v42 + 40);
                  if ( !v43 || v43 == *(_QWORD *)(*v54 + 168) )
                  {
                    *(_QWORD *)(v9 + 8LL * (unsigned int)v42 + 40) = *(_QWORD *)(*v54 + 168);
                    break;
                  }
                  v42 = (unsigned int)(v42 + 1);
                }
              }
              v44 = (NTSTATUS *)(v75 + 48);
              LOBYTE(v41) = 1;
              CcCopyReadEx(*(_QWORD *)(*v54 + 264), &v80, v55, v41, v63, v75 + 48, *(_QWORD *)(v75 + 152));
              v45 = (unsigned int)*v44;
              if ( (int)v45 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v71, v45, 3413650LL);
                ExRaiseStatus(*v44);
              }
              v9 = v71;
              if ( v51 )
              {
                if ( v71 )
                {
                  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                  {
                    v68 = i;
                    if ( (unsigned int)i >= 2 )
                      break;
                    if ( *(_QWORD *)(v9 + 8 * i + 40) == *(_QWORD *)(*v54 + 168) )
                      *(_QWORD *)(v9 + 8 * i + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*v54 + 16));
              }
              v47 = v81;
              LOWORD(v47) = v81 & 0xFFF;
              TxfReplaceDisplacedBytes(
                v63,
                v47,
                (unsigned __int16)v55,
                (char *)&v62[2 * ((unsigned int)v81 >> 12) + 4] + 4);
              v72 |= v82;
              v40 = v55;
              v37 = v62;
            }
            v38 += v40;
            v77 = v38;
            v39 -= v40;
            v56 = v39;
          }
          while ( v39 );
          v86 += LODWORD(MatchData[0]) - *(_DWORD *)v37;
          MatchData[0] = *v37;
          v36 = 1;
          ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
        if ( v35[14] )
          break;
        v35 = (_QWORD *)v35[5];
        v64 = v35;
      }
      while ( v35 );
      v32 = v34 + v53;
      v53 = v32;
      v48 = v52 == v34;
      v33 = v52 - v34;
      v52 -= v34;
    }
    while ( !v48 );
    v16 = v73;
  }
  if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFBFFFFF);
    v11 = v57;
    v10 = v58;
  }
  if ( v59 )
  {
    v49 = *(_QWORD *)(v59 + 168);
    if ( *(_WORD *)v49 != 1794 )
      v49 = *(_QWORD *)(v49 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v49 + 104));
  }
  if ( v76 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v76);
  if ( v11 )
    memset(&v74[v10], 0, v11);
  v50 = v75;
  *(_DWORD *)(v75 + 48) = 0;
  *(_QWORD *)(v50 + 56) = v10 + v11;
}
