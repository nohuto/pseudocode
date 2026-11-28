/*
 * XREFs of NtfsDeleteFile @ 0x1C00D9620
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000DA30 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011A038 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C011AB80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B4B8 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021F8C0 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r13
  _QWORD *i; // rbx
  unsigned int v10; // r14d
  unsigned int v11; // ebx
  int v12; // edi
  char v13; // al
  int v14; // r9d
  bool v15; // dl
  int *v16; // rbx
  char v17; // cl
  PVOID v18; // rcx
  int v19; // edi
  int v20; // r9d
  __int64 v21; // rax
  int v22; // eax
  unsigned __int8 v23; // cl
  __int64 Scb; // rbx
  unsigned __int8 *v25; // rbx
  unsigned __int8 v26; // dl
  void *v27; // rcx
  int v28; // ebx
  _QWORD *v29; // rdx
  unsigned int k; // ecx
  unsigned int v31; // edi
  _QWORD *v32; // rax
  char v33; // cl
  __int64 v34; // rcx
  __int64 v35; // r14
  unsigned int v36; // r8d
  _QWORD *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  volatile signed __int32 *NextParentLcbUnsafe; // rbx
  __int64 v43; // rcx
  _BYTE *v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  _DWORD *v49; // r12
  __int64 v50; // rcx
  _DWORD *v51; // r13
  int *v52; // rsi
  _QWORD *v53; // rdi
  __int64 v54; // rcx
  bool v55; // zf
  __int64 *v56; // r15
  __int64 *v57; // r14
  __int64 v58; // rdi
  int v59; // edx
  bool v60; // zf
  signed __int64 v61; // rsi
  __int64 v62; // r15
  _QWORD *v63; // rbx
  unsigned int v64; // edi
  _QWORD *m; // rdx
  _QWORD *v66; // rax
  _QWORD *v67; // r8
  __int64 v68; // r8
  __int64 v69; // rdi
  __int64 v70; // rsi
  int v71; // [rsp+20h] [rbp-2B8h]
  int v72; // [rsp+20h] [rbp-2B8h]
  size_t v73; // [rsp+38h] [rbp-2A0h]
  char v74; // [rsp+50h] [rbp-288h]
  char v75; // [rsp+51h] [rbp-287h]
  char v76; // [rsp+52h] [rbp-286h]
  char v77; // [rsp+53h] [rbp-285h]
  char v78; // [rsp+54h] [rbp-284h]
  char v79; // [rsp+55h] [rbp-283h]
  __int64 v80; // [rsp+58h] [rbp-280h]
  int v81; // [rsp+64h] [rbp-274h]
  __int64 v82; // [rsp+68h] [rbp-270h]
  unsigned int v83; // [rsp+74h] [rbp-264h]
  char v84; // [rsp+78h] [rbp-260h]
  __int64 v85; // [rsp+80h] [rbp-258h]
  bool j; // [rsp+8Ch] [rbp-24Ch]
  int v87; // [rsp+94h] [rbp-244h] BYREF
  int v88; // [rsp+98h] [rbp-240h]
  int v89; // [rsp+9Ch] [rbp-23Ch]
  int v90; // [rsp+A0h] [rbp-238h]
  int v91; // [rsp+A4h] [rbp-234h]
  int v92; // [rsp+A8h] [rbp-230h]
  int *v93; // [rsp+B0h] [rbp-228h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-220h] BYREF
  int v95[2]; // [rsp+C0h] [rbp-218h]
  _QWORD *v96; // [rsp+C8h] [rbp-210h]
  _BYTE *v97; // [rsp+D0h] [rbp-208h]
  __int64 v98; // [rsp+D8h] [rbp-200h]
  int *v99[12]; // [rsp+E0h] [rbp-1F8h] BYREF
  _BYTE *v100; // [rsp+140h] [rbp-198h]
  _QWORD *v101; // [rsp+148h] [rbp-190h]
  _QWORD *v102; // [rsp+150h] [rbp-188h]
  __int64 v103; // [rsp+158h] [rbp-180h]
  int *v104; // [rsp+160h] [rbp-178h]
  __int64 v105; // [rsp+168h] [rbp-170h]
  __int64 v106; // [rsp+170h] [rbp-168h]
  __int64 v107; // [rsp+178h] [rbp-160h]
  __int64 v108; // [rsp+180h] [rbp-158h]
  __int64 v109; // [rsp+188h] [rbp-150h]
  __int16 v110; // [rsp+190h] [rbp-148h] BYREF
  char *v111; // [rsp+198h] [rbp-140h]
  int v112; // [rsp+1A0h] [rbp-138h]
  int *v113; // [rsp+1A8h] [rbp-130h]
  PVOID v114; // [rsp+1B0h] [rbp-128h]
  _OWORD *v115; // [rsp+1C0h] [rbp-118h]
  __int64 v116[3]; // [rsp+1C8h] [rbp-110h] BYREF
  PVOID v117; // [rsp+1E0h] [rbp-F8h]
  char Buffer[16]; // [rsp+1F0h] [rbp-E8h] BYREF
  int v119; // [rsp+200h] [rbp-D8h]
  __int64 v120; // [rsp+204h] [rbp-D4h]
  int v121; // [rsp+270h] [rbp-68h] BYREF
  __int64 v122; // [rsp+274h] [rbp-64h]
  _BYTE v123[24]; // [rsp+280h] [rbp-58h] BYREF

  v97 = a4;
  *(_QWORD *)v95 = a3;
  v106 = a2;
  v107 = a1;
  v108 = a1;
  v109 = a2;
  v98 = a6;
  v8 = v123;
  v100 = v123;
  v83 = 0;
  v84 = 0;
  v78 = 0;
  v75 = 0;
  v74 = 0;
  v77 = 0;
  v79 = 0;
  v76 = 0;
  memset(v123, 0, sizeof(v123));
  v82 = *(_QWORD *)(a2 + 88);
  v103 = v82;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v90 = *(_DWORD *)(a2 + 160);
  v92 = *(_DWORD *)(a2 + 164);
  v91 = v92;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 72), i, 2LL, i[3]);
    }
  }
  if ( *(int *)(a2 + 160) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 288));
  v10 = 1;
  v11 = 0;
LABEL_9:
  if ( v10 <= 3 )
  {
    v12 = 0;
    v81 = 0;
    memset(v99, 0, 0x58uLL);
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
    v15 = v99[5] != 0LL;
    for ( j = v99[5] != 0LL; ; v15 = j )
    {
      if ( !v13 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LODWORD(v99[8]) - LODWORD(v99[7])) <= 0x1000 )
            v10 = 2;
          else
            NtfsCheckpointCurrentTransaction(a1);
        }
        if ( v99[2] )
        {
          CcUnpinData(v99[2]);
          v11 = 0;
          v99[2] = 0LL;
        }
        else
        {
          v11 = 0;
        }
        if ( v99[5] )
        {
          CcUnpinData(v99[5]);
          v99[5] = 0LL;
        }
        if ( v99[9] )
        {
          CcUnpinData(v99[9]);
          v99[9] = 0LL;
        }
        ++v10;
        goto LABEL_9;
      }
      v16 = v99[0];
      v104 = v99[0];
      if ( *v99[0] == 192 )
      {
        v17 = 1;
        v75 = 1;
        if ( v10 != 3 )
          goto LABEL_26;
        v18 = 0LL;
        v93 = 0LL;
        Bcb = 0LL;
        v87 = 0;
        if ( *((_BYTE *)v99[0] + 8) )
        {
          if ( *((__int64 *)v99[0] + 6) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206049, v14, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, (_LIST_ENTRY *)0x3B000324E1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206049LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206049LL);
          }
          NtfsMapAttributeValue(a1, a2, &v93, &v87, &Bcb, v99);
          v19 = *v93;
          v88 = *v93;
          v18 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v18 = 0LL;
            Bcb = 0LL;
          }
        }
        else
        {
          v93 = (int *)((char *)v99[0] + *((unsigned __int16 *)v99[0] + 10));
          v19 = *v93;
          v88 = *v93;
        }
        v121 = v19;
        v122 = *(_QWORD *)(a2 + 8);
        v113 = &v121;
        v112 = 12;
        v114 = v18;
        v117 = v18;
        v78 = 1;
        if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v82 + 152), (__int64)v116, (__int64)v18) < 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206110, v20, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C0003251ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206110LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206110LL);
        }
        NtOfsDeleteRecords(a1, *(_QWORD *)(v82 + 152));
        v12 = v81;
        v15 = j;
      }
      v17 = v75;
LABEL_26:
      if ( *((_BYTE *)v16 + 8) == 1 )
      {
        if ( !*((_QWORD *)v16 + 2) && *((_QWORD *)v16 + 5) )
        {
          if ( v10 == 1 )
          {
            if ( *v16 != 80 && *v16 != 192 )
            {
              LOBYTE(v71) = v15;
              NtfsDeleteAllocationFromRecord(a1, a2, v99, 1LL, v71);
              v81 = v12 + 1;
              if ( (unsigned int)(v12 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v81 = 0;
              }
              v16 = v99[0];
              v104 = v99[0];
            }
          }
          else if ( v10 == 3 && (*v16 == 80 || *v16 == 192) )
          {
            LOBYTE(v71) = v15;
            NtfsDeleteAllocationFromRecord(a1, a2, v99, 0LL, v71);
            v16 = v99[0];
            v104 = v99[0];
          }
        }
      }
      else if ( *v16 == 16 && v10 == 3 )
      {
        if ( !*v97 )
          goto LABEL_46;
        if ( !*(_QWORD *)(a2 + 200) && !v17 && !v74 )
          goto LABEL_55;
        if ( !*v97 )
        {
LABEL_46:
          NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v95, 0);
          *v97 = 1;
        }
        if ( v74 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 160), 0);
          v79 = 1;
        }
        if ( v75 && !v77 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 152), 0);
          v77 = 1;
        }
        if ( (unsigned int)v16[4] >= 0x48 && *(_QWORD *)(a2 + 200) )
        {
          v105 = -*(_QWORD *)((char *)v16 + *((unsigned __int16 *)v16 + 10) + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_55:
      if ( *v16 == 64 )
      {
        if ( v10 == 1 )
        {
          v74 = 1;
        }
        else if ( v10 == 3 )
        {
          v21 = v98;
          if ( v98 )
          {
            *(_BYTE *)(v98 + 72) = 1;
            v115 = (_OWORD *)((char *)v16 + *((unsigned __int16 *)v16 + 10));
            *(_OWORD *)(v21 + 8) = *v115;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v22 = *v16;
      if ( v10 == 2 )
      {
        if ( v22 == 128 )
        {
          v23 = *((_BYTE *)v16 + 9);
          if ( v23 )
          {
            v111 = (char *)v16 + *((unsigned __int16 *)v16 + 5);
            v110 = 2 * v23;
            Scb = NtfsCreateScb(a1, a2, *v16, (unsigned int)&v110, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v99);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v10 == 3 )
      {
        if ( v22 == 48 )
        {
          v25 = (unsigned __int8 *)v16 + *((unsigned __int16 *)v16 + 10);
          if ( a5 )
          {
            if ( (v25[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v25 + 66, 2LL * v25[64]);
                *(_WORD *)a5 = 2 * v25[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              v26 = v25[64];
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v26 )
              {
                v27 = *(void **)(a5 + 24);
                if ( v27 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v27, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                  v26 = v25[64];
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v26, 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v25[64];
                v26 = v25[64];
              }
              memmove(*(void **)(a5 + 24), v25 + 66, 2LL * v26);
              *(_WORD *)(a5 + 16) = 2 * v25[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v95[0], (int)v25, a2 + 8, 0, 0LL);
        }
        if ( v99[5] )
          v28 = v99[4][4];
        else
          v28 = *(_DWORD *)(a2 + 8);
        v29 = v8;
        v96 = v8;
        while ( v29 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v29 + k + 2) == v28 )
            {
              v28 = 0;
              break;
            }
          }
          v29 = (_QWORD *)*v29;
          v96 = v29;
        }
        if ( v28 )
        {
          v31 = v83;
          if ( v83 > 3 )
          {
            v32 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v96 = v32;
            v32[1] = 0LL;
            v32[2] = 0LL;
            *v32 = v8;
            v8 = v32;
            v100 = v32;
            v31 = 0;
          }
          *((_DWORD *)v8 + v31 + 2) = v28;
          v83 = v31 + 1;
        }
      }
      else if ( v22 == 16 && v99[5] )
      {
        v33 = v84;
        if ( *((_BYTE *)v99[6] + 8) )
          v33 = 1;
        v84 = v33;
      }
      if ( v99[5] )
      {
        LODWORD(v73) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v73, (__int64)v99);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
      }
      v12 = v81;
    }
  }
  if ( v84 )
  {
    memset(v99, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
    LOBYTE(v72) = 0;
    NtfsDeleteAllocationFromRecord(a1, a2, v99, 0LL, v72);
    NtfsCleanupAttributeContext(v34, v99);
  }
  v35 = *(_QWORD *)v95;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) != *(_QWORD *)v95 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( v11 < 4 )
    {
      v36 = *((_DWORD *)v8 + v11 + 2);
      if ( v36 )
        NtfsDeallocateMftRecord(a1, v82, v36);
      ++v11;
    }
    v37 = (_QWORD *)*v8;
    v96 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v123 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v37;
    v100 = v37;
    v11 = 0;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v75 )
  {
    v38 = *(_QWORD *)(a2 + 304);
    if ( v38 )
    {
      if ( (*(_DWORD *)(v38 + 4) & 1) != 0 )
      {
        v39 = *(_QWORD *)(a2 + 8);
        v119 = v92;
        v120 = v39;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v82 + 5560), Buffer);
      }
    }
  }
  if ( v35 )
  {
    v40 = *(_QWORD *)(v35 + 168);
    *(_QWORD *)(v40 + 128) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v40 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 208200LL);
    v41 = *(_QWORD *)(v40 + 128);
    *(_QWORD *)(v40 + 120) = v41;
    *(_QWORD *)(v40 + 176) = v41;
    *(_DWORD *)(v40 + 168) |= 0xA0000010;
  }
  NextParentLcbUnsafe = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    NextParentLcbUnsafe = (volatile signed __int32 *)NtfsGetNextParentLcbUnsafe(v43, a2, NextParentLcbUnsafe);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    if ( !NextParentLcbUnsafe )
      break;
    if ( *((_QWORD *)NextParentLcbUnsafe + 3) == v35 )
    {
      v44 = v97;
      if ( !*v97 )
      {
        NtfsAcquireExclusiveScbEx(a1, v35, 0);
        *v44 = 1;
      }
      NtfsRemovePrefix(NextParentLcbUnsafe);
      _InterlockedOr(NextParentLcbUnsafe + 1, 2u);
      *((_DWORD *)NextParentLcbUnsafe + 45) = 0;
      *((_DWORD *)NextParentLcbUnsafe + 39) = 0;
    }
  }
  *(_DWORD *)(a2 + 168) = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 206675LL);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 206678LL);
  *(_DWORD *)(a2 + 4) |= 1u;
  v45 = a2 + 56;
  v98 = a2 + 56;
  v46 = *(_QWORD *)(a2 + 56);
  v47 = v46 - 152;
  if ( v46 == a2 + 56 )
    v47 = 0LL;
  v80 = v47;
  while ( v47 )
  {
    v48 = *(_QWORD *)(v47 + 152);
    if ( v48 == v45 )
      v85 = 0LL;
    else
      v85 = v48 - 152;
    if ( v85 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v85 + 196));
      v76 = 1;
      v47 = v80;
    }
    v49 = (_DWORD *)(v47 + 496);
    v50 = *(_DWORD *)(v47 + 496) & 0xFFFFE1FF;
    *(_DWORD *)(v47 + 496) = v50;
    v51 = (_DWORD *)(v47 + 240);
    if ( *(_DWORD *)(v47 + 240) == 128 && *(_QWORD *)(v47 + 576) )
    {
      NtfsDeleteReservedBitmap(v47);
      v50 = (unsigned int)*v49;
    }
    if ( (v50 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(v47 + 444) || (v50 & 1) != 0 )
        *(_QWORD *)(v47 + 448) = 0LL;
      *(_QWORD *)(v47 + 24) = 0LL;
      v52 = (int *)(v47 + 184);
      if ( (*(_DWORD *)(v47 + 184) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 206745LL);
        v47 = v80;
      }
      if ( (*v52 & 0x20000) != 0 )
      {
        v53 = (_QWORD *)(v47 + 448);
        v54 = *(_QWORD *)(v47 + 448);
        if ( v54 < 0 )
        {
          v55 = (*v52 & 0x200) == 0;
LABEL_176:
          if ( !v55 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 206745LL);
            v47 = v80;
          }
          goto LABEL_180;
        }
        if ( *(__int64 *)(v47 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) || v54 > 0) )
        {
          if ( (*v52 & 0x200) != 0 )
          {
            v55 = v54 == 0;
            goto LABEL_176;
          }
LABEL_180:
          *v53 = 0LL;
        }
      }
      v56 = (__int64 *)(v47 + 40);
      *(_QWORD *)(v47 + 40) = 0LL;
      v50 = (unsigned int)*v52;
      if ( (v50 & 0x20000) != 0 && *(__int64 *)(v47 + 32) < 0 )
      {
        v57 = (__int64 *)(v47 + 448);
        v58 = 0LL;
        if ( *(__int64 *)(v47 + 448) <= 0 )
          v58 = *(_QWORD *)(v47 + 448);
        if ( v58 > 0 )
        {
          if ( (v50 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 206746LL);
            v47 = v80;
          }
          v59 = *v52;
          if ( (*v52 & 0x20000) != 0 )
          {
            v50 = *v57;
            if ( *v57 < v58 )
            {
              v60 = (*v52 & 0x200) == 0;
LABEL_205:
              if ( !v60 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 206746LL);
                v47 = v80;
              }
              goto LABEL_209;
            }
            if ( *v56 > v58 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) || v58 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v59 & 0x200) != 0 )
                {
                  v60 = v50 == v58;
                  goto LABEL_205;
                }
LABEL_209:
                *v57 = v58;
              }
              else
              {
                v61 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v61 < v50 )
                {
                  if ( (v59 & 0x200) != 0 && v50 != v61 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 206746LL);
                    v47 = v80;
                  }
                  *v57 = v61;
                }
              }
            }
          }
          *v56 = v58;
        }
      }
      *(_QWORD *)(v47 + 32) = 0LL;
      *v51 = 0;
      *v49 |= 0x40u;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) )
      NtfsPurgeCacheSection(v50, v47, 0LL, 0, 0);
    if ( v76 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v85 + 196));
      v76 = 0;
    }
    v47 = v85;
    v80 = v85;
    v45 = v98;
  }
  v62 = v106;
  if ( *(_DWORD *)(v106 + 252) )
  {
    v63 = (_QWORD *)(v82 + 8016);
    v101 = (_QWORD *)(v82 + 8016);
    v64 = 0;
    v89 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v82 + 8032));
    for ( m = *(_QWORD **)(v82 + 8016); ; m = (_QWORD *)*m )
    {
      v102 = m;
      if ( m == (_QWORD *)(v82 + 8016) )
        break;
      if ( *(_QWORD *)(*(m - 5) + 168LL) == v62 )
      {
        v89 = ++v64;
        v66 = (_QWORD *)m[1];
        if ( v66 == v63 )
        {
          v63 = m;
          v101 = m;
        }
        else
        {
          v67 = (_QWORD *)*m;
          if ( *(_QWORD **)(*m + 8LL) != m || (_QWORD *)*v66 != m )
            __fastfail(3u);
          *v66 = v67;
          v67[1] = v66;
          v68 = *v63;
          if ( *(_QWORD **)(*v63 + 8LL) != v63 )
            __fastfail(3u);
          *m = v68;
          m[1] = v63;
          *(_QWORD *)(v68 + 8) = m;
          *v63 = m;
          v63 = m;
          v101 = m;
          m = v66;
          v102 = v66;
        }
        if ( v64 >= *(_DWORD *)(v62 + 252) )
          break;
      }
    }
    v69 = v82;
    *(_BYTE *)(v82 + 8002) = 1;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v82 + 8032));
  }
  else
  {
    v69 = v82;
  }
  if ( v99[2] )
  {
    CcUnpinData(v99[2]);
    v99[2] = 0LL;
  }
  if ( v99[5] )
  {
    CcUnpinData(v99[5]);
    v99[5] = 0LL;
  }
  if ( v99[9] )
  {
    CcUnpinData(v99[9]);
    v99[9] = 0LL;
  }
  v70 = v107;
  *(_DWORD *)(v107 + 8) &= ~0x400u;
  if ( v77 )
    NtfsReleaseFcbEx(v70, *(_QWORD *)(*(_QWORD *)(v69 + 152) + 168LL), 0);
  if ( v78 && v117 )
    CcUnpinData(v117);
  if ( v79 )
    NtfsReleaseFcbEx(v70, *(_QWORD *)(*(_QWORD *)(v69 + 160) + 168LL), 0);
}
