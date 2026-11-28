/*
 * XREFs of RssRunLoadDistribution @ 0x1C02581E0
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00BEC50 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssReleaseControlHandle @ 0x1C00903D0 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C0090440 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qhqq @ 0x1C01BB7DC (McTemplateK0qhqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01BBA94 (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C01BBACC (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C01BBBA4 (RssUpdateMatch.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01BC0F8 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0259D58 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C025A020 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C025A0B0 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C025AC9C (RssTransferProcessor.c)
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
  char v60; // al
  unsigned __int64 v61; // [rsp+28h] [rbp-E0h]
  char v62; // [rsp+48h] [rbp-C0h]
  char v63; // [rsp+49h] [rbp-BFh]
  unsigned __int16 v64; // [rsp+4Ah] [rbp-BEh]
  __int16 v65; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 v66; // [rsp+4Eh] [rbp-BAh]
  char v67; // [rsp+4Fh] [rbp-B9h]
  int v68; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v69[2]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v70; // [rsp+58h] [rbp-B0h]
  char *v71; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v72; // [rsp+68h] [rbp-A0h]
  __int64 v73; // [rsp+70h] [rbp-98h] BYREF
  char *v74; // [rsp+78h] [rbp-90h]
  int v75; // [rsp+80h] [rbp-88h] BYREF
  __int64 v76; // [rsp+88h] [rbp-80h]
  char *v77; // [rsp+90h] [rbp-78h]
  __int64 v78; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v79; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-60h]
  GUID v81; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v82[128]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((unsigned __int8 *)a1 + 2);
  v5 = *a1;
  v6 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 6;
  v7 = a2;
  v67 = a2;
  v62 = v3;
  v8 = (unsigned int)RssGroupStartingIndex[v5];
  LOBYTE(v2) = 0;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v8 + v6;
  v79 = 0LL;
  LOWORD(v68) = 0;
  v80 = 0LL;
  v75 = 0;
  v63 = 0;
  LODWORD(v70) = v2;
  v71 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v8;
  v77 = (char *)RssProcessorBusyArray + v8;
  v74 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v82, &v78, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v82, &v78);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v78) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( _InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
    goto LABEL_120;
  v10 = v77;
  v9[38] = 0;
  v10[v3] = v7 != 0;
  v11 = v9[40];
  if ( v11 )
    v9[40] = v11 - 1;
  v12 = v9[41];
  if ( v12 )
    v9[41] = v12 - 1;
  if ( v7 && (unsigned __int64)(8 * v78) < *((_QWORD *)v9 + 1) )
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
      v63 = v15;
    }
    else
    {
      v63 = v15 + 1;
      if ( *(_BYTE *)(v14 + 163) == (_BYTE)v3 )
      {
        v2 = 0;
        if ( v9[40] == (_BYTE)v15 )
          v2 = v15 + 1;
        LODWORD(v70) = v2;
      }
    }
  }
  if ( !v7 && !(_BYTE)v2 )
    goto LABEL_119;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v80 = *(_QWORD *)(v14 + 96);
  BYTE1(v68) = RssGetControlHandleFromBinding(v80, 0LL, &v75);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v16 = 0LL;
  if ( !BYTE1(v68) )
    goto LABEL_119;
  v17 = *(_QWORD *)(v14 + 104);
  v76 = v17;
  if ( *(_DWORD *)(v14 + 152) == 3 )
  {
    v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
    v76 = v17;
  }
  v18 = 0;
  v64 = *(_WORD *)(v14 + 120);
  v19 = 0;
  if ( !v64 )
    goto LABEL_117;
  v20 = v62;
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
        v25 = v82[v19];
        do
        {
          v25 += v82[v24];
          v82[v19] = v25;
          LOWORD(v21) = *(_WORD *)(v14 + 120);
          v24 += (unsigned __int16)v21;
        }
        while ( v24 < 0x80u );
      }
      v26 = v82[v19];
      v27 = v18 + 1;
      if ( !v26 )
        v27 = v18;
      v18 = v27;
      if ( v64 == (_WORD)v21 || v26 > v82[v64] )
        v64 = v22;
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
      v20 = v62;
      v23 = 128LL;
    }
    v21 = (unsigned __int8 *)*(unsigned __int16 *)(v14 + 120);
    v22 = ++v19;
  }
  while ( v19 < (unsigned __int16)v21 );
  v30 = v71;
  v16 = 0LL;
  if ( !v18 )
  {
LABEL_117:
    if ( (_BYTE)v2 )
    {
      LOBYTE(v16) = v62;
      RssTransferProcessor(*(unsigned __int16 *)(v14 + 158), v16, 0LL);
    }
    goto LABEL_119;
  }
  if ( v18 < 2u && !(_BYTE)v2 )
    goto LABEL_119;
  v31 = *(_BYTE *)(v14 + 162);
  v32 = 64;
  HIBYTE(v65) = 64;
  v33 = 0LL;
  v72 = 0LL;
  if ( !v31 )
    goto LABEL_70;
  v21 = (unsigned __int8 *)(v14 + 24);
  v23 = v31;
  do
  {
    v34 = *v21;
    if ( _bittest64(&v17, v34) )
    {
      if ( (_BYTE)v34 != v62 && !v77[(unsigned __int8)v34] )
      {
        v35 = (unsigned __int64)(unsigned __int8)v34 << 6;
        if ( !v71[v35 + 41]
          && (!v63 || (_BYTE)v34 != *(_BYTE *)(v14 + 163))
          && (v32 == 64 || *(_QWORD *)&v71[v35] < *(_QWORD *)&v71[64 * (unsigned __int64)v32]) )
        {
          v32 = *v21;
          HIBYTE(v65) = *v21;
        }
      }
      v36 = (unsigned __int64)(unsigned __int8)v34 << 6;
      if ( *(_QWORD *)&v71[v36] > v33 )
        v33 = *(_QWORD *)&v71[v36];
    }
    ++v21;
    --v23;
  }
  while ( v23 );
  v9 = v74;
  v7 = v67;
  v72 = v33;
  v66 = v32;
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
    ProcessorForAdapter = RssFindProcessorForAdapter(v14, v37, (char *)&v65 + 1);
    v39 = *(_QWORD *)(v14 + 104);
    v76 = v39;
    LOBYTE(v68) = ProcessorForAdapter;
    if ( *(_DWORD *)(v14 + 152) == 3 )
      v76 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)) & v39;
    if ( !ProcessorForAdapter )
      goto LABEL_119;
    v32 = HIBYTE(v65);
    v33 = v72;
    v66 = HIBYTE(v65);
  }
  v40 = *(_WORD *)(v14 + 120);
  v41 = v40;
  v42 = v33 - (v33 >> 3);
  v69[0] = v40;
  v72 = v42;
  v43 = 0;
  LODWORD(v73) = 0;
  if ( !v40 )
    goto LABEL_104;
  v44 = (unsigned __int64)v32 << 6;
  v45 = 0;
  v46 = 0;
  v74 = (char *)v44;
  v47 = v70;
  do
  {
    if ( RssPartitionAvailableMoveCount[v46] && *(_BYTE *)(v14 + v46 + 168) == v62 )
    {
      v48 = v82[v46];
      if ( !v48 && !v47 )
        goto LABEL_101;
      v49 = byte_1C0206062[4 * v46];
      v50 = RssPartitionNaturalProcessor[2 * v46];
      v51 = v64;
      if ( !v63 || v45 == v64 )
      {
        v53 = v71;
      }
      else
      {
        v52 = *(unsigned __int8 *)(v14 + 163);
        v53 = v71;
        if ( !v77[v52] )
        {
          v54 = (unsigned __int64)*(unsigned __int8 *)(v14 + 163) << 6;
          if ( !v71[v54 + 41] && (_BYTE)v52 != v62 )
          {
            RssUpdateMatch(&v73, 1, *(_QWORD *)&v71[v54], v42, v48, v45, &v79, v69);
            v44 = (unsigned __int64)v74;
            v42 = v72;
            v53 = v71;
          }
        }
        v51 = v64;
      }
      if ( (_BYTE)v70 || v45 != v51 )
        RssUpdateMatch(&v73, 2, *(_QWORD *)&v53[v44], v42, v48, v45, &v79, v69);
      if ( v50 != *(_WORD *)(v14 + 158) || v62 == v49 || (v55 = v76, !_bittest64(&v55, v49)) || v77[v49] )
      {
        v47 = v70;
        v42 = v72;
        v44 = (unsigned __int64)v74;
LABEL_101:
        v30 = v71;
        goto LABEL_102;
      }
      v56 = (unsigned __int64)v49 << 6;
      if ( v71[v56 + 41] )
      {
        v42 = v72;
        v30 = v71;
      }
      else
      {
        v57 = 4;
        if ( v63 && v49 == *(_BYTE *)(v14 + 163) )
          v57 = 3;
        v61 = v48;
        v30 = v71;
        RssUpdateMatch(&v73, v57, *(_QWORD *)&v71[v56], v72, v61, v45, &v79, v69);
        v42 = v58;
      }
      v47 = v70;
      v44 = (unsigned __int64)v74;
    }
LABEL_102:
    v45 = ++v46;
  }
  while ( v46 < v40 );
  v41 = *(_WORD *)(v14 + 120);
  v40 = v69[0];
  v43 = v73;
  v32 = v66;
LABEL_104:
  if ( v40 == v41 )
  {
    v60 = v68;
LABEL_115:
    if ( !v60 )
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
    v59 = v82[v40];
    --RssPartitionAvailableMoveCount[v40];
    RssPartitionMoveActivityLevel[v40] = (v59 >> 2) + 1;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x40) != 0 )
    {
      *(_DWORD *)v81.Data4 = *(_DWORD *)(v14 + 124);
      *(_DWORD *)&v81.Data4[4] = 0;
      *(_QWORD *)&v81.Data1 = &unk_1C02062A4;
      McTemplateK0qhqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int8 *)(v40 + v14 + 168),
        &v81,
        *(int *)v81.Data4,
        v40,
        *(_BYTE *)(v40 + v14 + 168),
        v32);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v30[64 * (unsigned __int64)v32 + 41] = 2;
    v60 = 1;
    goto LABEL_115;
  }
  if ( (unsigned int)(v43 - 3) <= 1 )
  {
    v32 = byte_1C0206062[4 * v40];
    goto LABEL_110;
  }
LABEL_119:
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_120:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( BYTE1(v68) )
    RssReleaseControlHandle(v80, v75);
}
