/*
 * XREFs of RssRunLoadDistribution @ 0x1C0233100
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C008E830 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C0083330 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qhqq @ 0x1C01A0D20 (McTemplateK0qhqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01A11EC (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C01A1224 (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C01A12FC (RssUpdateMatch.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01A1A50 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0233B34 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C02340FC (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C02341C8 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C02350C4 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  int v2; // r14d
  int v3; // r12d
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  char v7; // r15
  __int64 v8; // rcx
  char *v9; // rdi
  char *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 *i; // rax
  __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r12
  unsigned __int8 v18; // si
  unsigned __int8 v19; // r11
  char v20; // al
  unsigned __int8 *v21; // r8
  unsigned __int16 v22; // r10
  __int64 v23; // r9
  unsigned __int16 v24; // cx
  __int64 v25; // r9
  unsigned __int64 v26; // r9
  unsigned __int8 v27; // cl
  unsigned __int64 v28; // rcx
  unsigned __int8 v29; // al
  char *v30; // r13
  unsigned __int8 v31; // al
  unsigned __int8 v32; // r14
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  char ProcessorForAdapter; // al
  __int64 v39; // r12
  unsigned __int16 v40; // si
  unsigned __int16 v41; // cx
  unsigned __int64 v42; // r10
  int v43; // eax
  unsigned __int64 v44; // rcx
  unsigned __int16 v45; // di
  unsigned __int8 v46; // r14
  char v47; // dl
  unsigned __int64 v48; // r13
  unsigned __int8 v49; // r15
  __int16 v50; // r12
  unsigned __int16 v51; // ax
  __int64 v52; // rax
  char *v53; // rdx
  unsigned __int64 v54; // r8
  __int64 v55; // rcx
  unsigned __int64 v56; // r8
  int v57; // edx
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rax
  unsigned int v60; // r9d
  char v61; // al
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v62; // rcx
  unsigned __int64 v63; // [rsp+28h] [rbp-E0h]
  char v64; // [rsp+48h] [rbp-C0h]
  char v65; // [rsp+49h] [rbp-BFh]
  unsigned __int16 v66; // [rsp+4Ah] [rbp-BEh]
  __int16 v67; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 v68; // [rsp+4Eh] [rbp-BAh]
  char v69; // [rsp+4Fh] [rbp-B9h]
  int v70; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v71[2]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h]
  char *v73; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v74; // [rsp+68h] [rbp-A0h]
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  char *v76; // [rsp+78h] [rbp-90h]
  int v77; // [rsp+80h] [rbp-88h] BYREF
  __int64 v78; // [rsp+88h] [rbp-80h]
  char *v79; // [rsp+90h] [rbp-78h]
  __int64 v80; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v81; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-60h]
  GUID v83; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v84[128]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((unsigned __int8 *)a1 + 2);
  v5 = *a1;
  v6 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 6;
  v7 = a2;
  v69 = a2;
  v64 = v3;
  v8 = (unsigned int)RssGroupStartingIndex[v5];
  LOBYTE(v2) = 0;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v8 + v6;
  v81 = 0LL;
  LOWORD(v70) = 0;
  v82 = 0LL;
  v77 = 0;
  v65 = 0;
  LODWORD(v72) = v2;
  v73 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v8;
  v79 = (char *)RssProcessorBusyArray + v8;
  v76 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v84, &v80, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v84, &v80);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v80) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( _InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
    goto LABEL_120;
  v10 = v79;
  v9[38] = 0;
  v10[v3] = v7 != 0;
  v11 = v9[40];
  if ( v11 )
    v9[40] = v11 - 1;
  v12 = v9[41];
  if ( v12 )
    v9[41] = v12 - 1;
  if ( v7 && (unsigned __int64)(8 * v80) < *((_QWORD *)v9 + 1) )
  {
    v9[38] = 1;
    KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
    for ( i = (__int64 *)RssAdapterList; i != &RssAdapterList; i = (__int64 *)*i )
      ;
    KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
  }
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  v14 = *((_QWORD *)v9 + 3);
  if ( !v14 )
    goto LABEL_119;
  if ( *(_DWORD *)(v14 + 152) == 5 )
  {
    if ( *(unsigned __int8 *)(v14 + 160) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v9 + 3)) )
    {
      v65 = v15;
    }
    else
    {
      v65 = v15 + 1;
      if ( *(_BYTE *)(v14 + 163) == (_BYTE)v3 )
      {
        v2 = 0;
        if ( v9[40] == (_BYTE)v15 )
          v2 = v15 + 1;
        LODWORD(v72) = v2;
      }
    }
  }
  if ( !v7 && !(_BYTE)v2 )
    goto LABEL_119;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v82 = *(_QWORD *)(v14 + 96);
  BYTE1(v70) = RssGetControlHandleFromBinding(v82, 0LL, &v77);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v16 = 0LL;
  if ( !BYTE1(v70) )
    goto LABEL_119;
  v17 = *(_QWORD *)(v14 + 104);
  v78 = v17;
  if ( *(_DWORD *)(v14 + 152) == 3 )
  {
    v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
    v78 = v17;
  }
  v18 = 0;
  v66 = *(_WORD *)(v14 + 120);
  v19 = 0;
  if ( !v66 )
    goto LABEL_117;
  v20 = v64;
  LOWORD(v21) = *(_WORD *)(v14 + 120);
  v22 = 0;
  v23 = 128LL;
  do
  {
    if ( *(_BYTE *)(v14 + v19 + 168) == v20 )
    {
      v24 = v22 + (_WORD)v21;
      if ( (unsigned __int16)(v22 + (_WORD)v21) < 0x80u )
      {
        v25 = v84[v19];
        do
        {
          v25 += v84[v24];
          v84[v19] = v25;
          LOWORD(v21) = *(_WORD *)(v14 + 120);
          v24 += (unsigned __int16)v21;
        }
        while ( v24 < 0x80u );
      }
      v26 = v84[v19];
      v27 = v18 + 1;
      if ( !v26 )
        v27 = v18;
      v18 = v27;
      if ( v66 == (_WORD)v21 || v26 > v84[v66] )
        v66 = v22;
      if ( RssPartitionAvailableMoveCount[v19] < 4u )
      {
        v28 = RssPartitionMoveActivityLevel[v19];
        do
        {
          if ( v26 >= v28 )
            break;
          v29 = ++RssPartitionAvailableMoveCount[v19];
          v28 = (v28 >> 2) + 1;
          RssPartitionMoveActivityLevel[v19] = v28;
        }
        while ( v29 < 4u );
      }
      v20 = v64;
      v23 = 128LL;
    }
    v21 = (unsigned __int8 *)*(unsigned __int16 *)(v14 + 120);
    v22 = ++v19;
  }
  while ( v19 < (unsigned __int16)v21 );
  v30 = v73;
  v16 = 0LL;
  if ( !v18 )
  {
LABEL_117:
    if ( (_BYTE)v2 )
    {
      LOBYTE(v16) = v64;
      RssTransferProcessor(*(unsigned __int16 *)(v14 + 158), v16, 0LL);
    }
    goto LABEL_119;
  }
  if ( v18 < 2u && !(_BYTE)v2 )
    goto LABEL_119;
  v31 = *(_BYTE *)(v14 + 162);
  v32 = 64;
  HIBYTE(v67) = 64;
  v33 = 0LL;
  v74 = 0LL;
  if ( !v31 )
    goto LABEL_70;
  v21 = (unsigned __int8 *)(v14 + 24);
  v23 = v31;
  do
  {
    v34 = *v21;
    if ( _bittest64(&v17, v34) )
    {
      if ( (_BYTE)v34 != v64 && !v79[(unsigned __int8)v34] )
      {
        v35 = (unsigned __int64)(unsigned __int8)v34 << 6;
        if ( !v73[v35 + 41]
          && (!v65 || (_BYTE)v34 != *(_BYTE *)(v14 + 163))
          && (v32 == 64 || *(_QWORD *)&v73[v35] < *(_QWORD *)&v73[64 * (unsigned __int64)v32]) )
        {
          v32 = *v21;
          HIBYTE(v67) = *v21;
        }
      }
      v36 = (unsigned __int64)(unsigned __int8)v34 << 6;
      if ( *(_QWORD *)&v73[v36] > v33 )
        v33 = *(_QWORD *)&v73[v36];
    }
    ++v21;
    --v23;
  }
  while ( v23 );
  v9 = v76;
  v7 = v69;
  v74 = v33;
  v68 = v32;
  if ( v32 == 64 )
  {
LABEL_70:
    if ( !v7 || v18 < 2u )
      goto LABEL_119;
    if ( *(_DWORD *)(v14 + 152) == 3
      && (RssReclaimQueue(v14, *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)), v21, v23),
          *(_DWORD *)(v14 + 152) == 3) )
    {
      v37 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
    }
    else
    {
      v37 = -1LL;
    }
    ProcessorForAdapter = RssFindProcessorForAdapter(v14, v37, (char *)&v67 + 1);
    v39 = *(_QWORD *)(v14 + 104);
    v78 = v39;
    LOBYTE(v70) = ProcessorForAdapter;
    if ( *(_DWORD *)(v14 + 152) == 3 )
      v78 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)) & v39;
    if ( !ProcessorForAdapter )
      goto LABEL_119;
    v32 = HIBYTE(v67);
    v33 = v74;
    v68 = HIBYTE(v67);
  }
  v40 = *(_WORD *)(v14 + 120);
  v41 = v40;
  v42 = v33 - (v33 >> 3);
  v71[0] = v40;
  v74 = v42;
  v43 = 0;
  LODWORD(v75) = 0;
  if ( !v40 )
    goto LABEL_104;
  v44 = (unsigned __int64)v32 << 6;
  v45 = 0;
  v46 = 0;
  v76 = (char *)v44;
  v47 = v72;
  do
  {
    if ( RssPartitionAvailableMoveCount[v46] && *(_BYTE *)(v14 + v46 + 168) == v64 )
    {
      v48 = v84[v46];
      if ( !v48 && !v47 )
        goto LABEL_101;
      v49 = byte_1C01E5362[4 * v46];
      v50 = RssPartitionNaturalProcessor[2 * v46];
      v51 = v66;
      if ( !v65 || v45 == v66 )
      {
        v53 = v73;
      }
      else
      {
        v52 = *(unsigned __int8 *)(v14 + 163);
        v53 = v73;
        if ( !v79[v52] )
        {
          v54 = (unsigned __int64)*(unsigned __int8 *)(v14 + 163) << 6;
          if ( !v73[v54 + 41] && (_BYTE)v52 != v64 )
          {
            RssUpdateMatch(&v75, 1, *(_QWORD *)&v73[v54], v42, v48, v45, &v81, v71);
            v44 = (unsigned __int64)v76;
            v42 = v74;
            v53 = v73;
          }
        }
        v51 = v66;
      }
      if ( (_BYTE)v72 || v45 != v51 )
        RssUpdateMatch(&v75, 2, *(_QWORD *)&v53[v44], v42, v48, v45, &v81, v71);
      if ( v50 != *(_WORD *)(v14 + 158) || v64 == v49 || (v55 = v78, !_bittest64(&v55, v49)) || v79[v49] )
      {
        v47 = v72;
        v42 = v74;
        v44 = (unsigned __int64)v76;
LABEL_101:
        v30 = v73;
        goto LABEL_102;
      }
      v56 = (unsigned __int64)v49 << 6;
      if ( v73[v56 + 41] )
      {
        v42 = v74;
        v30 = v73;
      }
      else
      {
        v57 = 4;
        if ( v65 && v49 == *(_BYTE *)(v14 + 163) )
          v57 = 3;
        v63 = v48;
        v30 = v73;
        RssUpdateMatch(&v75, v57, *(_QWORD *)&v73[v56], v74, v63, v45, &v81, v71);
        v42 = v58;
      }
      v47 = v72;
      v44 = (unsigned __int64)v76;
    }
LABEL_102:
    v45 = ++v46;
  }
  while ( v46 < v40 );
  v41 = *(_WORD *)(v14 + 120);
  v40 = v71[0];
  v43 = v75;
  v32 = v68;
LABEL_104:
  if ( v40 == v41 )
  {
    v61 = v70;
LABEL_115:
    if ( !v61 )
      goto LABEL_119;
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    RssQueueUpdateAdapterAtDpcLevel(v14);
    goto LABEL_120;
  }
  if ( v43 == 1 )
  {
    v32 = *(_BYTE *)(v14 + 163);
    goto LABEL_110;
  }
  if ( v43 == 2 )
  {
LABEL_110:
    v59 = v84[v40];
    --RssPartitionAvailableMoveCount[v40];
    RssPartitionMoveActivityLevel[v40] = (v59 >> 2) + 1;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
    {
      v60 = *(_DWORD *)(v14 + 124);
      *(_QWORD *)&v83.Data1 = &unk_1C01E55A4;
      *(_QWORD *)v83.Data4 = v60;
      McTemplateK0qhqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int8 *)(v40 + v14 + 168),
        &v83,
        v60,
        v40,
        *(_BYTE *)(v40 + v14 + 168),
        v32);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v30[64 * (unsigned __int64)v32 + 41] = 2;
    v61 = 1;
    goto LABEL_115;
  }
  if ( (unsigned int)(v43 - 3) <= 1 )
  {
    v32 = byte_1C01E5362[4 * v40];
    goto LABEL_110;
  }
LABEL_119:
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_120:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( BYTE1(v70) )
  {
    if ( v77 )
      v62 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v82 + 24);
    else
      v62 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v82 + 40);
    ExReleaseRundownProtectionCacheAware(v62);
  }
}
