/*
 * XREFs of RssRunLoadDistribution @ 0x1C02541E0
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00C3360 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssReleaseControlHandle @ 0x1C00AFEF4 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C00AFF64 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qhqq @ 0x1C01B805C (McTemplateK0qhqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01B8314 (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C01B834C (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C01B8424 (RssUpdateMatch.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01B8978 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0255D24 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0255FEC (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C025607C (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C0256C30 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  int v2; // r14d
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  char v6; // r15
  __int64 v7; // rcx
  char v8; // r12
  char *v9; // rdi
  char *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 *i; // rax
  __int64 v14; // rbx
  unsigned int v15; // edx
  char v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r12
  unsigned __int16 v20; // r14
  unsigned __int8 v21; // si
  unsigned __int8 v22; // r11
  char v23; // al
  unsigned __int8 *v24; // r8
  unsigned __int16 v25; // r10
  __int64 v26; // r9
  unsigned __int16 v27; // cx
  __int64 v28; // r9
  unsigned __int64 v29; // r9
  unsigned __int8 v30; // cl
  unsigned __int64 v31; // rcx
  unsigned __int8 v32; // al
  char *v33; // r13
  unsigned __int8 v34; // al
  unsigned __int8 v35; // r14
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  char ProcessorForAdapter; // al
  __int64 v42; // r12
  unsigned __int16 v43; // si
  unsigned __int16 v44; // cx
  unsigned __int64 v45; // r10
  int v46; // eax
  unsigned __int64 v47; // rcx
  unsigned __int16 v48; // di
  unsigned __int8 j; // r14
  unsigned __int64 v50; // r13
  unsigned __int8 v51; // r15
  __int16 v52; // r12
  unsigned __int16 v53; // ax
  __int64 v54; // rax
  char *v55; // rdx
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  unsigned __int64 v58; // r8
  int v59; // edx
  unsigned __int64 v60; // r9
  unsigned __int64 v61; // rax
  unsigned int v62; // r9d
  char v63; // al
  unsigned __int64 v64; // [rsp+28h] [rbp-E0h]
  bool v65; // [rsp+48h] [rbp-C0h]
  char v66; // [rsp+49h] [rbp-BFh]
  char v67; // [rsp+4Ah] [rbp-BEh]
  char v68; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 v69; // [rsp+4Dh] [rbp-BBh]
  char v70; // [rsp+4Eh] [rbp-BAh]
  unsigned __int16 v71; // [rsp+50h] [rbp-B8h]
  __int16 v72; // [rsp+52h] [rbp-B6h]
  unsigned __int16 v73[2]; // [rsp+54h] [rbp-B4h] BYREF
  char *v74; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v75; // [rsp+60h] [rbp-A8h]
  __int64 v76; // [rsp+68h] [rbp-A0h] BYREF
  char *v77; // [rsp+70h] [rbp-98h]
  __int64 v78; // [rsp+78h] [rbp-90h] BYREF
  __int64 v79; // [rsp+80h] [rbp-88h]
  char *v80; // [rsp+88h] [rbp-80h]
  __int64 v81; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v82; // [rsp+98h] [rbp-70h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-68h]
  GUID v84; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v85[128]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = *((unsigned __int8 *)a1 + 2);
  v4 = *a1;
  v5 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 6;
  v6 = a2;
  v70 = a2;
  v66 = v2;
  v7 = (unsigned int)RssGroupStartingIndex[v4];
  v8 = 0;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7 + v5;
  v82 = 0LL;
  v72 = 0;
  v83 = 0LL;
  LODWORD(v78) = 0;
  v65 = 0;
  v67 = 0;
  v74 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7;
  v80 = (char *)RssProcessorBusyArray + v7;
  v77 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v85, &v81, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v85, &v81);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v81) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( _InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
    goto LABEL_118;
  v10 = v80;
  v9[38] = 0;
  v10[v2] = v6 != 0;
  v11 = v9[40];
  if ( v11 )
    v9[40] = v11 - 1;
  v12 = v9[41];
  if ( v12 )
    v9[41] = v12 - 1;
  if ( v6 && (unsigned __int64)(8 * v81) < *((_QWORD *)v9 + 1) )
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
    goto LABEL_117;
  if ( *(_DWORD *)(v14 + 152) == 5 )
  {
    v15 = RssMaximumInitialProcessors(*((_QWORD *)v9 + 3));
    v17 = *(unsigned __int8 *)(v14 + 160);
    v65 = v17 > v15;
    if ( v17 > v15 )
    {
      v65 = 1;
      if ( *(_BYTE *)(v14 + 163) == (_BYTE)v2 )
      {
        v65 = v17 > v15;
        if ( v9[40] == v16 )
        {
          v8 = 1;
          v65 = v17 > v15;
          v67 = 1;
        }
      }
    }
  }
  if ( !v6 && !v8 )
    goto LABEL_117;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v83 = *(_QWORD *)(v14 + 96);
  HIBYTE(v72) = RssGetControlHandleFromBinding(v83, 0LL, (int *)&v78);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
  v18 = 0LL;
  if ( !HIBYTE(v72) )
    goto LABEL_117;
  v19 = *(_QWORD *)(v14 + 104);
  v79 = v19;
  if ( *(_DWORD *)(v14 + 152) == 3 )
  {
    v19 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
    v79 = v19;
  }
  v20 = *(_WORD *)(v14 + 120);
  v21 = 0;
  v22 = 0;
  if ( !v20 )
    goto LABEL_115;
  v23 = v66;
  LOWORD(v24) = *(_WORD *)(v14 + 120);
  v25 = 0;
  v26 = 128LL;
  do
  {
    if ( *(_BYTE *)(v14 + v22 + 168) == v23 )
    {
      v27 = v25 + (_WORD)v24;
      if ( (unsigned __int16)(v25 + (_WORD)v24) < 0x80u )
      {
        v28 = v85[v22];
        do
        {
          v28 += v85[v27];
          v85[v22] = v28;
          LOWORD(v24) = *(_WORD *)(v14 + 120);
          v27 += (unsigned __int16)v24;
        }
        while ( v27 < 0x80u );
      }
      v29 = v85[v22];
      v30 = v21 + 1;
      if ( !v29 )
        v30 = v21;
      v21 = v30;
      if ( v20 == (_WORD)v24 || v29 > v85[v20] )
        v20 = v25;
      if ( RssPartitionAvailableMoveCount[v22] < 4u )
      {
        v31 = RssPartitionMoveActivityLevel[v22];
        do
        {
          if ( v29 >= v31 )
            break;
          v32 = ++RssPartitionAvailableMoveCount[v22];
          v31 = (v31 >> 2) + 1;
          RssPartitionMoveActivityLevel[v22] = v31;
        }
        while ( v32 < 4u );
      }
      v23 = v66;
      v26 = 128LL;
    }
    v24 = (unsigned __int8 *)*(unsigned __int16 *)(v14 + 120);
    v25 = ++v22;
  }
  while ( v22 < (unsigned __int16)v24 );
  v33 = v74;
  v18 = 0LL;
  v71 = v20;
  if ( !v21 )
  {
LABEL_115:
    if ( v67 )
    {
      LOBYTE(v18) = v66;
      RssTransferProcessor(*(unsigned __int16 *)(v14 + 158), v18, 0LL);
    }
    goto LABEL_117;
  }
  if ( v21 < 2u && !v67 )
    goto LABEL_117;
  v34 = *(_BYTE *)(v14 + 162);
  v35 = 64;
  v68 = 64;
  v36 = 0LL;
  v75 = 0LL;
  if ( !v34 )
    goto LABEL_68;
  v24 = (unsigned __int8 *)(v14 + 24);
  v26 = v34;
  do
  {
    v37 = *v24;
    if ( _bittest64(&v19, v37) )
    {
      if ( (_BYTE)v37 != v66 && !v80[(unsigned __int8)v37] )
      {
        v38 = (unsigned __int64)(unsigned __int8)v37 << 6;
        if ( !v74[v38 + 41]
          && (!v65 || (_BYTE)v37 != *(_BYTE *)(v14 + 163))
          && (v35 == 64 || *(_QWORD *)&v74[v38] < *(_QWORD *)&v74[64 * (unsigned __int64)v35]) )
        {
          v35 = *v24;
          v68 = *v24;
        }
      }
      v39 = (unsigned __int64)(unsigned __int8)v37 << 6;
      if ( *(_QWORD *)&v74[v39] > v36 )
        v36 = *(_QWORD *)&v74[v39];
    }
    ++v24;
    --v26;
  }
  while ( v26 );
  v9 = v77;
  v6 = v70;
  v75 = v36;
  v69 = v35;
  if ( v35 == 64 )
  {
LABEL_68:
    if ( !v6 || v21 < 2u )
      goto LABEL_117;
    if ( *(_DWORD *)(v14 + 152) == 3
      && (RssReclaimQueue(v14, *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)), v24, v26),
          *(_DWORD *)(v14 + 152) == 3) )
    {
      v40 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
    }
    else
    {
      v40 = -1LL;
    }
    ProcessorForAdapter = RssFindProcessorForAdapter(v14, v40, &v68);
    v42 = *(_QWORD *)(v14 + 104);
    v79 = v42;
    LOBYTE(v72) = ProcessorForAdapter;
    if ( *(_DWORD *)(v14 + 152) == 3 )
      v79 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)) & v42;
    if ( !ProcessorForAdapter )
      goto LABEL_117;
    v35 = v68;
    v36 = v75;
    v69 = v68;
  }
  v43 = *(_WORD *)(v14 + 120);
  v44 = v43;
  v45 = v36 - (v36 >> 3);
  v73[0] = v43;
  v75 = v45;
  v46 = 0;
  LODWORD(v76) = 0;
  if ( !v43 )
    goto LABEL_102;
  v47 = (unsigned __int64)v35 << 6;
  v48 = 0;
  v77 = (char *)v47;
  for ( j = 0; j < v43; v48 = ++j )
  {
    if ( RssPartitionAvailableMoveCount[j] && *(_BYTE *)(v14 + j + 168) == v66 )
    {
      v50 = v85[j];
      if ( !v50 && !v67 )
        goto LABEL_99;
      v51 = byte_1C0202142[4 * j];
      v52 = RssPartitionNaturalProcessor[2 * j];
      v53 = v71;
      if ( !v65 || v48 == v71 )
      {
        v55 = v74;
      }
      else
      {
        v54 = *(unsigned __int8 *)(v14 + 163);
        v55 = v74;
        if ( !v80[v54] )
        {
          v56 = (unsigned __int64)*(unsigned __int8 *)(v14 + 163) << 6;
          if ( !v74[v56 + 41] && (_BYTE)v54 != v66 )
          {
            RssUpdateMatch(&v76, 1, *(_QWORD *)&v74[v56], v45, v50, v48, &v82, v73);
            v47 = (unsigned __int64)v77;
            v45 = v75;
            v55 = v74;
          }
        }
        v53 = v71;
      }
      if ( v67 || v48 != v53 )
        RssUpdateMatch(&v76, 2, *(_QWORD *)&v55[v47], v45, v50, v48, &v82, v73);
      if ( v52 != *(_WORD *)(v14 + 158) || v66 == v51 || (v57 = v79, !_bittest64(&v57, v51)) || v80[v51] )
      {
        v45 = v75;
        v47 = (unsigned __int64)v77;
LABEL_99:
        v33 = v74;
        continue;
      }
      v58 = (unsigned __int64)v51 << 6;
      if ( v74[v58 + 41] )
      {
        v45 = v75;
        v33 = v74;
      }
      else
      {
        v59 = 4;
        if ( v65 && v51 == *(_BYTE *)(v14 + 163) )
          v59 = 3;
        v64 = v50;
        v33 = v74;
        RssUpdateMatch(&v76, v59, *(_QWORD *)&v74[v58], v75, v64, v48, &v82, v73);
        v45 = v60;
      }
      v47 = (unsigned __int64)v77;
    }
  }
  v44 = *(_WORD *)(v14 + 120);
  v43 = v73[0];
  v46 = v76;
  v35 = v69;
LABEL_102:
  if ( v43 == v44 )
  {
    v63 = v72;
LABEL_113:
    if ( !v63 )
      goto LABEL_117;
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    RssQueueUpdateAdapterAtDpcLevel(v14);
    goto LABEL_118;
  }
  if ( v46 == 1 )
  {
    v35 = *(_BYTE *)(v14 + 163);
    goto LABEL_108;
  }
  if ( v46 == 2 )
  {
LABEL_108:
    v61 = v85[v43];
    --RssPartitionAvailableMoveCount[v43];
    RssPartitionMoveActivityLevel[v43] = (v61 >> 2) + 1;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
    {
      v62 = *(_DWORD *)(v14 + 124);
      *(_QWORD *)&v84.Data1 = &unk_1C02023A4;
      *(_QWORD *)v84.Data4 = v62;
      McTemplateK0qhqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int8 *)(v43 + v14 + 168),
        &v84,
        v62,
        v43,
        *(_BYTE *)(v43 + v14 + 168),
        v35);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v33[64 * (unsigned __int64)v35 + 41] = 2;
    v63 = 1;
    goto LABEL_113;
  }
  if ( (unsigned int)(v46 - 3) <= 1 )
  {
    v35 = byte_1C0202142[4 * v43];
    goto LABEL_108;
  }
LABEL_117:
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_118:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( HIBYTE(v72) )
    RssReleaseControlHandle(v83, v78);
}
