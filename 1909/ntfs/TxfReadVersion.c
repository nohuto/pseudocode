/*
 * XREFs of TxfReadVersion @ 0x1C023BB74
 * Callers:
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004B648 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0050DB4 (TxfIncrementBackupAttributeDependencies.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0055340 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0055494 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C023C828 (TxfReplaceDisplacedBytes.c)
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
  int v11; // esi
  _QWORD *v12; // rdi
  __int64 v13; // rax
  char v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r13
  _QWORD *v17; // rdi
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  signed __int64 v20; // rdx
  unsigned int v21; // ebx
  unsigned __int64 v22; // rdx
  unsigned int *v23; // r14
  __int64 v24; // r9
  unsigned int v25; // edi
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  struct _ERESOURCE *v28; // rcx
  NTSTATUS *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rcx
  signed __int64 v32; // rdx
  unsigned int v33; // edi
  unsigned int v34; // ebx
  _QWORD *v35; // r14
  ULONG i; // r9d
  _DWORD *v37; // r15
  unsigned __int64 v38; // rdi
  unsigned int v39; // ebx
  unsigned int v40; // r9d
  __int64 *v41; // r15
  __int64 v42; // r9
  __int64 j; // rcx
  __int64 v44; // rdx
  NTSTATUS *v45; // r15
  __int64 v46; // rdx
  __int64 k; // rdx
  bool v48; // zf
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 result; // rax
  BOOLEAN v52; // [rsp+40h] [rbp-168h]
  int v53; // [rsp+44h] [rbp-164h]
  unsigned __int64 v54; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v55; // [rsp+50h] [rbp-158h]
  size_t Size; // [rsp+58h] [rbp-150h]
  __int64 *v57; // [rsp+60h] [rbp-148h]
  unsigned int v58; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v59; // [rsp+70h] [rbp-138h]
  unsigned int v60; // [rsp+74h] [rbp-134h]
  __int64 v61; // [rsp+78h] [rbp-130h]
  ULONG DeleteCount; // [rsp+80h] [rbp-128h] BYREF
  signed __int64 *v63; // [rsp+88h] [rbp-120h]
  char *v64; // [rsp+90h] [rbp-118h]
  _QWORD *v65; // [rsp+98h] [rbp-110h]
  unsigned int v66; // [rsp+A0h] [rbp-108h]
  unsigned int v67; // [rsp+A4h] [rbp-104h]
  int v68; // [rsp+A8h] [rbp-100h]
  int v69; // [rsp+ACh] [rbp-FCh]
  _QWORD *v70; // [rsp+B0h] [rbp-F8h]
  PVOID RestartKey; // [rsp+B8h] [rbp-F0h] BYREF
  _DWORD *v72; // [rsp+C0h] [rbp-E8h]
  __int64 v73; // [rsp+C8h] [rbp-E0h]
  char *v74; // [rsp+D0h] [rbp-D8h]
  __int64 v75; // [rsp+D8h] [rbp-D0h]
  _QWORD *v76; // [rsp+E0h] [rbp-C8h]
  __int64 v77; // [rsp+E8h] [rbp-C0h]
  unsigned __int64 v78; // [rsp+F0h] [rbp-B8h]
  __int64 v79; // [rsp+F8h] [rbp-B0h]
  int v80; // [rsp+100h] [rbp-A8h]
  __int64 v81; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v82; // [rsp+110h] [rbp-98h]
  __int64 v83; // [rsp+118h] [rbp-90h]
  __int64 v84; // [rsp+120h] [rbp-88h]
  __int64 v85; // [rsp+128h] [rbp-80h]
  _QWORD MatchData[7]; // [rsp+130h] [rbp-78h] BYREF

  v7 = a4;
  v75 = a2;
  v85 = a1;
  v65 = a4;
  v63 = a5;
  v11 = a6;
  v55 = a6;
  DeleteCount = 0;
  memset(MatchData, 0, 0x34uLL);
  LODWORD(Size) = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[21] + 312LL);
  v70 = v7;
  v57 = (__int64 *)(v13 + 280);
  v61 = 0LL;
  v76 = 0LL;
  v74 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v12[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v12);
  if ( !a7 )
    a3 = v12[33];
  v77 = a3;
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        a3 = v7[15];
        v77 = a3;
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL));
      if ( v14 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v65 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v76 = v7;
LABEL_13:
  v16 = *(_QWORD *)(a3 + 24);
  v84 = v16;
  v17 = v70;
  v65 = v70;
  v18 = v70[33];
  v19 = *v63;
  v20 = *(_QWORD *)(v18 + 16);
  if ( *v63 >= v20 )
  {
    LODWORD(Size) = a6;
    v11 = 0;
    v55 = 0;
  }
  else
  {
    if ( (__int64)(v19 + a6) > v20 )
    {
      LODWORD(Size) = a6 + v19 - *(_DWORD *)(v18 + 16);
      v11 = a6 - Size;
      v55 = a6 - Size;
    }
    if ( !a7 )
    {
      v54 = v19;
      v21 = v11;
      do
      {
        v22 = *(_QWORD *)(v16 + 32);
        if ( v19 + v21 > v22 )
        {
          if ( v19 >= v22 )
            break;
          v21 = v22 - v19;
        }
        MatchData[0] = v19 >> 12;
        LODWORD(MatchData[3]) = (v21 + 4095LL + (v19 & 0xFFF)) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        if ( (v17[1] & 0x800) != 0 )
        {
          v23 = 0LL;
          v72 = 0LL;
        }
        else
        {
          v23 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v17 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  MatchData);
          v72 = v23;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v25 = v21;
        v66 = v21;
        if ( v23 )
        {
          v26 = *(_QWORD *)v23;
          if ( *(_QWORD *)v23 <= MatchData[0] )
          {
            v27 = v23[6] + v26;
            if ( v27 >= MatchData[0] + (unsigned __int64)LODWORD(MatchData[3]) )
              break;
            v19 = v27 << 12;
            v54 = v19;
            v21 = v11 + *(_DWORD *)v63 - v19;
            goto LABEL_42;
          }
          v25 = ((_DWORD)v26 << 12) - v54;
          v66 = v25;
        }
        if ( !v61 )
        {
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v16 + 168) + 112LL);
          if ( v28 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v28) )
            {
              NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v16 + 168), 1u);
              v61 = v16;
            }
          }
        }
        v29 = (NTSTATUS *)(v75 + 48);
        LOBYTE(v24) = 1;
        CcCopyReadEx(a3, &v54, v25, v24, &v74[(unsigned int)(v54 - *(_DWORD *)v63)], v75 + 48, *(_QWORD *)(v75 + 152));
        v30 = (unsigned int)*v29;
        if ( (int)v30 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v30, 3413297LL);
          ExRaiseStatus(*v29);
        }
        if ( v61 )
        {
          v31 = *(_QWORD *)(v61 + 168);
          if ( *(_WORD *)v31 != 1794 )
            v31 = *(_QWORD *)(v31 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
          v61 = 0LL;
        }
        v19 = v25 + v54;
        v54 = v19;
        v21 -= v25;
LABEL_42:
        v17 = v70;
      }
      while ( v21 );
    }
    v32 = *v63;
    v54 = *v63;
    v33 = v11;
    v53 = v11;
    do
    {
      v34 = v33;
      v60 = v33;
      v67 = v33;
      if ( ((v32 ^ (v33 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v34 = 0x40000 - (v54 & 0x3FFFF);
        v60 = v34;
        v67 = v34;
      }
      v73 = 0LL;
      v35 = v70;
      v65 = v70;
      do
      {
        MatchData[0] = v54 >> 12;
        v79 = v34;
        LODWORD(MatchData[3]) = (v34 + (v54 & 0xFFF) + 4095) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        for ( i = 0; (v35[1] & 0x800) == 0; i = 1 )
        {
          v37 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v35 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  i,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          v72 = v37;
          if ( !v37 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
          v38 = *(_QWORD *)v37 << 12;
          v78 = v38;
          v39 = v37[6] << 12;
          v59 = v39;
          if ( v54 > v38 )
          {
            v39 += v38 - v54;
            v59 = v39;
            v38 = v54;
            v78 = v54;
          }
          if ( v79 + v54 < v38 + v39 )
          {
            v39 = v54 + v79 - v38;
            v59 = v39;
          }
          do
          {
            v40 = 4096 - (v38 & 0xFFF);
            LODWORD(v64) = v40;
            if ( v40 > v39 )
              v40 = v39;
            v58 = v40;
            LODWORD(v64) = v40;
            v83 = 1LL << ((v38 >> 12) & 0x3F);
            if ( (v83 & v73) == 0 )
            {
              v64 = &v74[(unsigned int)(v38 - *(_DWORD *)v63)];
              v82 = (unsigned int)v38 - ((unsigned int)*(_QWORD *)v37 << 12);
              v80 = v82;
              v81 = v82 + (*((_QWORD *)v37 + 1) << 12);
              v41 = v57;
              v52 = NtfsAcquireScbPagingResourceShared(a1, *v57);
              if ( a1 )
              {
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v68 = j;
                  if ( (unsigned int)j >= 2 )
                    break;
                  v44 = *(_QWORD *)(a1 + 8 * j + 40);
                  if ( !v44 || v44 == *(_QWORD *)(*v41 + 168) )
                  {
                    *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v41 + 168);
                    break;
                  }
                }
              }
              v45 = (NTSTATUS *)(v75 + 48);
              LOBYTE(v42) = 1;
              CcCopyReadEx(*(_QWORD *)(*v57 + 264), &v81, v58, v42, v64, v75 + 48, *(_QWORD *)(v75 + 152));
              v46 = (unsigned int)*v45;
              if ( (int)v46 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v46, 3413649LL);
                ExRaiseStatus(*v45);
              }
              if ( v52 )
              {
                if ( a1 )
                {
                  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                  {
                    v69 = k;
                    if ( (unsigned int)k >= 2 )
                      break;
                    if ( *(_QWORD *)(a1 + 8 * k + 40) == *(_QWORD *)(*v57 + 168) )
                      *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*v57 + 16));
              }
              v37 = v72;
              TxfReplaceDisplacedBytes(v64, v82 & 0xFFF, (unsigned __int16)v58, &v72[4 * ((unsigned int)v82 >> 12) + 9]);
              v73 |= v83;
              v40 = v58;
            }
            v38 += v40;
            v78 = v38;
            v39 -= v40;
            v59 = v39;
          }
          while ( v39 );
          LODWORD(MatchData[3]) += LODWORD(MatchData[0]) - *v37;
          MatchData[0] = *(_QWORD *)v37;
          ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
        if ( v35[14] )
          break;
        v35 = (_QWORD *)v35[5];
        v65 = v35;
        v34 = v60;
      }
      while ( v35 );
      v32 = v79 + v54;
      v54 += v79;
      v48 = v53 == v60;
      v33 = v53 - v60;
      v53 -= v60;
    }
    while ( !v48 );
  }
  if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFBFFFFF);
    v11 = v55;
  }
  if ( v61 )
  {
    v49 = *(_QWORD *)(v61 + 168);
    if ( *(_WORD *)v49 != 1794 )
      v49 = *(_QWORD *)(v49 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
  }
  if ( v76 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v76);
  if ( (_DWORD)Size )
    memset(&v74[v11], 0, (unsigned int)Size);
  v50 = v75;
  *(_DWORD *)(v75 + 48) = 0;
  result = (unsigned int)(v11 + Size);
  *(_QWORD *)(v50 + 56) = result;
  return result;
}
