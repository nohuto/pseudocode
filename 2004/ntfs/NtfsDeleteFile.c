/*
 * XREFs of NtfsDeleteFile @ 0x1C0143420
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0112230 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01143D0 (NtfsDeleteReservedBitmap.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B688 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0120CF4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteIndexEntry @ 0x1C014473C (NtfsDeleteIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0150120 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0201BFC (NtfsForceProactiveScan.c)
 *     NtfsRollBackPageFileSize @ 0x1C02223B0 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C027F368 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C0281688 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int128 *p_Entry; // r15
  __int64 v9; // rbx
  int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // r12d
  __int64 v13; // r14
  char v14; // al
  int v15; // r9d
  char v16; // cl
  __int64 v17; // rbx
  int v18; // eax
  int v19; // ebx
  __int128 *v20; // rdx
  __int64 j; // rcx
  unsigned int v22; // ecx
  unsigned __int8 *v23; // rbx
  __int64 v24; // r9
  unsigned __int8 v25; // dl
  __int64 v26; // r14
  void *v27; // rcx
  PVOID PoolWithTag; // rax
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // r10
  __int16 v32; // bx
  __int64 v33; // r10
  __int64 v34; // r11
  _QWORD *v35; // rcx
  _QWORD *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned int *v41; // rsi
  unsigned int v42; // edx
  _DWORD *v43; // r15
  int *v44; // rcx
  int v45; // eax
  int v46; // edx
  __int64 *v47; // r8
  int v48; // edx
  int v49; // ecx
  __int128 *v50; // rbx
  _BYTE *v51; // rsi
  __int64 v52; // rsi
  __int64 *v53; // r9
  __int64 *v54; // rcx
  __int64 ***v55; // r10
  __int64 *v56; // rax
  __int64 v57; // r8
  __int64 **v58; // rdx
  __int64 *v59; // r8
  __int64 **v60; // rdx
  __int64 **v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // ecx
  PVOID v64; // rcx
  int v65; // r14d
  __int64 v66; // r14
  __int64 v67; // rax
  _OWORD *v68; // r8
  __int16 v69; // cx
  __int64 Scb; // rbx
  __int64 v71; // rcx
  __int128 *v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rbx
  _QWORD *v76; // rdx
  _QWORD *v77; // r8
  __int64 v78; // r9
  __int64 *v79; // r10
  __int64 v80; // r9
  signed __int64 v81; // r11
  signed __int64 v82; // rcx
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  size_t v85; // [rsp+38h] [rbp-290h]
  char v86; // [rsp+50h] [rbp-278h]
  char v87; // [rsp+51h] [rbp-277h]
  char v88; // [rsp+52h] [rbp-276h]
  char v89; // [rsp+53h] [rbp-275h]
  char v90; // [rsp+54h] [rbp-274h]
  char v91; // [rsp+55h] [rbp-273h]
  char v92; // [rsp+56h] [rbp-272h]
  char v93; // [rsp+58h] [rbp-270h] BYREF
  char v94; // [rsp+59h] [rbp-26Fh]
  __int16 v95; // [rsp+5Ah] [rbp-26Eh]
  _QWORD *v96; // [rsp+60h] [rbp-268h]
  __int64 v97; // [rsp+68h] [rbp-260h]
  unsigned int v98; // [rsp+74h] [rbp-254h]
  int v99; // [rsp+78h] [rbp-250h]
  int v100; // [rsp+7Ch] [rbp-24Ch]
  __int64 v101; // [rsp+80h] [rbp-248h]
  __int64 v102; // [rsp+88h] [rbp-240h] BYREF
  int v103; // [rsp+90h] [rbp-238h]
  unsigned int v104; // [rsp+94h] [rbp-234h]
  int v105; // [rsp+98h] [rbp-230h]
  int v106; // [rsp+9Ch] [rbp-22Ch]
  __int64 v107; // [rsp+A0h] [rbp-228h]
  int v108; // [rsp+A8h] [rbp-220h] BYREF
  int v109; // [rsp+ACh] [rbp-21Ch]
  int v110; // [rsp+B0h] [rbp-218h]
  int *v111; // [rsp+B8h] [rbp-210h] BYREF
  PVOID v112; // [rsp+C0h] [rbp-208h] BYREF
  int v113; // [rsp+C8h] [rbp-200h]
  __int128 *v114; // [rsp+D0h] [rbp-1F8h]
  _BYTE *v115; // [rsp+D8h] [rbp-1F0h]
  _QWORD v116[12]; // [rsp+E0h] [rbp-1E8h] BYREF
  __int64 v117; // [rsp+140h] [rbp-188h]
  __int128 *v118; // [rsp+148h] [rbp-180h]
  __int64 v119; // [rsp+150h] [rbp-178h]
  __int64 v120; // [rsp+158h] [rbp-170h]
  __int64 v121; // [rsp+160h] [rbp-168h]
  __int64 v122; // [rsp+168h] [rbp-160h]
  __int64 v123; // [rsp+170h] [rbp-158h]
  __int64 v124; // [rsp+178h] [rbp-150h]
  __int64 v125; // [rsp+180h] [rbp-148h]
  __int128 v126; // [rsp+188h] [rbp-140h] BYREF
  __int128 v127; // [rsp+198h] [rbp-130h] BYREF
  __int128 v128; // [rsp+1A8h] [rbp-120h]
  __int64 v129[2]; // [rsp+1B8h] [rbp-110h] BYREF
  PVOID v130[2]; // [rsp+1C8h] [rbp-100h]
  _OWORD *v131; // [rsp+1D8h] [rbp-F0h]
  _OWORD v132[2]; // [rsp+1E0h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+200h] [rbp-C8h] BYREF
  _QWORD v134[2]; // [rsp+260h] [rbp-68h] BYREF
  __int128 Entry; // [rsp+270h] [rbp-58h] BYREF
  __int64 v136; // [rsp+280h] [rbp-48h]

  v115 = a4;
  v102 = a3;
  v124 = a1;
  v125 = a2;
  v107 = a5;
  v123 = a6;
  memset(v116, 0, 0x58uLL);
  p_Entry = &Entry;
  v118 = &Entry;
  v9 = 0LL;
  v98 = 0;
  *(_OWORD *)v129 = 0LL;
  *(_OWORD *)v130 = 0LL;
  LOBYTE(v10) = 0;
  v99 = v10;
  v91 = 0;
  v88 = 0;
  v90 = 0;
  v89 = 0;
  v92 = 0;
  v101 = 0LL;
  v120 = 0LL;
  v86 = 0;
  v93 = 0;
  v95 = 0;
  v121 = 0LL;
  Entry = 0LL;
  v136 = 0LL;
  v97 = *(_QWORD *)(a2 + 96);
  v119 = v97;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v113 = *(_DWORD *)(a2 + 176);
  v109 = *(_DWORD *)(a2 + 180);
  v110 = v109;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = 0LL; ; i = v9 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, i, 0);
      v96 = NextChildScb;
      v9 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
      {
        NtfsTagFileForStorageNotification(
          a1,
          *(_QWORD *)(a1 + 104),
          (__int64)NextChildScb,
          NextChildScb[3],
          (__int64)&v93);
        if ( v93 )
        {
          v121 = *(_QWORD *)(v9 + 24);
          v120 = v9;
        }
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v11 = 1;
  v106 = 1;
LABEL_5:
  if ( v11 <= 3 )
  {
    v12 = v9;
    v104 = v9;
    memset(v116, 0, 0x58uLL);
    v13 = a2 + 8;
    v14 = NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            0,
            (PCUNICODE_STRING)v9,
            (_QWORD *)v9,
            0,
            (void *)v9,
            v9,
            (__int64)v116);
    v94 = v14;
    v16 = 0;
    v87 = 0;
    if ( v116[5] )
    {
      v16 = 1;
      v87 = 1;
    }
    while ( 1 )
    {
      if ( !v14 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v116[8]) - LODWORD(v116[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v11 = 2;
            v106 = 2;
          }
        }
        if ( v116[2] )
        {
          CcUnpinData((PVOID)v116[2]);
          v116[2] = v9;
        }
        if ( v116[5] )
        {
          CcUnpinData((PVOID)v116[5]);
          v116[5] = v9;
        }
        if ( v116[9] )
        {
          CcUnpinData((PVOID)v116[9]);
          v116[9] = v9;
        }
        v106 = ++v11;
        goto LABEL_5;
      }
      v17 = v116[0];
      v117 = v116[0];
      if ( *(_DWORD *)v116[0] == 192 )
      {
        v88 = 1;
        if ( v11 == 3 )
        {
          v127 = 0LL;
          v128 = 0LL;
          memset(v132, 0, sizeof(v132));
          memset(v134, 0, 12);
          v64 = 0LL;
          v103 = 0;
          v111 = 0LL;
          v112 = 0LL;
          v108 = 0;
          if ( *(_BYTE *)(v116[0] + 8LL) )
          {
            if ( *(__int64 *)(v116[0] + 48LL) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206467, v15, v13, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3B00032683LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206467LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v13, a2, 206467LL);
            }
            NtfsMapAttributeValue(a1, a2, (PVOID *)&v111, &v108, &v112, v116);
            v65 = *v111;
            v103 = *v111;
            v64 = v112;
            if ( v112 )
            {
              CcUnpinData(v112);
              v64 = 0LL;
              v112 = 0LL;
            }
          }
          else
          {
            v111 = (int *)(v116[0] + *(unsigned __int16 *)(v116[0] + 20LL));
            v65 = *v111;
            v103 = *v111;
          }
          LODWORD(v134[0]) = v65;
          *(_QWORD *)((char *)v134 + 4) = *(_QWORD *)(a2 + 8);
          *((_QWORD *)&v127 + 1) = v134;
          LODWORD(v127) = 12;
          *(_QWORD *)&v128 = v64;
          v130[1] = v64;
          v91 = 1;
          v66 = v97;
          if ( (int)NtOfsFindRecord(
                      (_QWORD *)a1,
                      *(_QWORD *)(v97 + 152),
                      (__int64)&v127,
                      (__int64)v132,
                      (__int64)v129,
                      (__int64)v64) < 0 )
            NtfsForceProactiveScan(a1, 4098LL, 0x3C000326CBLL, 3489660978LL);
          else
            NtOfsDeleteRecords(a1, *(_QWORD *)(v66 + 152));
          v13 = a2 + 8;
          v16 = v87;
        }
      }
      if ( *(_BYTE *)(v17 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v17 + 16) && *(_QWORD *)(v17 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v17 != 80 && *(_DWORD *)v17 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v116, 1, v16);
              v104 = ++v12;
              if ( v12 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v12 = 0;
                v104 = 0;
              }
              v17 = v116[0];
              v117 = v116[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v17 == 80 || *(_DWORD *)v17 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v116, 0, v16);
            v17 = v116[0];
            v117 = v116[0];
          }
        }
      }
      else if ( *(_DWORD *)v17 == 16 && v11 == 3 )
      {
        if ( !*v115 )
          goto LABEL_36;
        if ( !*(_QWORD *)(a2 + 120) && !v88 && !v90 )
          goto LABEL_12;
        if ( !*v115 )
        {
LABEL_36:
          NtfsAcquireExclusiveScbEx(a1, v102, 0);
          *v115 = 1;
        }
        if ( v90 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v97 + 160), 0);
          v92 = 1;
        }
        if ( v88 && !v89 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v97 + 152), 0);
          v89 = 1;
        }
        if ( *(_DWORD *)(v17 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v122 = -*(_QWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v17 == 64 )
      {
        if ( v11 == 1 )
        {
          v90 = 1;
        }
        else if ( v11 == 3 )
        {
          v67 = v123;
          if ( v123 )
          {
            *(_BYTE *)(v123 + 72) = 1;
            v68 = (_OWORD *)(v17 + *(unsigned __int16 *)(v17 + 20));
            v131 = v68;
            *(_OWORD *)(v67 + 8) = *v68;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v68, (_OWORD *)(v67 + 24));
          }
          NtfsDeleteObjectIdInternal(a1, a2, v97, 0);
        }
      }
      v18 = *(_DWORD *)v17;
      if ( v11 == 2 )
      {
        if ( v18 == 128 )
        {
          v69 = *(unsigned __int8 *)(v17 + 9);
          if ( (_BYTE)v69 )
          {
            v126 = 0LL;
            *((_QWORD *)&v126 + 1) = v17 + *(unsigned __int16 *)(v17 + 10);
            LOWORD(v126) = 2 * v69;
            Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v17, (unsigned int)&v126, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (__int64)v116);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v11 == 3 )
      {
        if ( v18 == 48 )
        {
          v23 = (unsigned __int8 *)(*(unsigned __int16 *)(v17 + 20) + v17);
          v24 = v107;
          if ( v107 )
          {
            if ( (v23[65] & 2) != 0 )
            {
              if ( !*(_WORD *)v107 )
              {
                memmove(*(void **)(v107 + 8), v23 + 66, 2LL * v23[64]);
                *(_WORD *)v107 = 2 * v23[64];
              }
            }
            else if ( !*(_WORD *)(v107 + 16) )
            {
              v25 = v23[64];
              if ( *(unsigned __int16 *)(v107 + 18) < 2 * (unsigned __int64)v25 )
              {
                v26 = v107 + 56;
                v27 = *(void **)(v107 + 24);
                if ( v27 != (void *)(v107 + 56) )
                {
                  ExFreePoolWithTag(v27, 0);
                  v71 = v107;
                  *(_QWORD *)(v107 + 24) = v26;
                  *(_WORD *)(v71 + 18) = 52;
                  v25 = v23[64];
                }
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v25, 0x4146744Eu);
                v24 = v107;
                *(_QWORD *)(v107 + 24) = PoolWithTag;
                *(_WORD *)(v24 + 18) = 2 * v23[64];
                v25 = v23[64];
                v13 = a2 + 8;
              }
              memmove(*(void **)(v24 + 24), v23 + 66, 2LL * v25);
              *(_WORD *)(v107 + 16) = 2 * v23[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v102, (int)v23, a2 + 8, 0, 0LL);
        }
        if ( v116[5] )
          v19 = *(_DWORD *)(v116[4] + 16LL);
        else
          v19 = *(_DWORD *)(a2 + 8);
        v105 = v19;
        v20 = p_Entry;
        v114 = p_Entry;
        while ( v20 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v100 = j;
            if ( (unsigned int)j >= 4 )
              break;
            if ( *((_DWORD *)v20 + j + 2) == v19 )
            {
              v19 = 0;
              v105 = 0;
              break;
            }
          }
          v20 = *(__int128 **)v20;
          v114 = v20;
        }
        if ( v19 )
        {
          v22 = v98;
          if ( v98 > 3 )
          {
            v72 = (__int128 *)ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v114 = v72;
            v22 = 0;
            *v72 = 0LL;
            *((_QWORD *)v72 + 2) = 0LL;
            *(_QWORD *)v72 = p_Entry;
            p_Entry = v72;
            v118 = v72;
            v98 = 0;
          }
          *((_DWORD *)p_Entry + v22 + 2) = v19;
          v98 = v22 + 1;
        }
      }
      else if ( v18 == 16 )
      {
        if ( !v116[5] )
        {
LABEL_26:
          v9 = 0LL;
          v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v116);
          goto LABEL_27;
        }
        v49 = (unsigned __int8)v99;
        if ( *(_BYTE *)(v116[6] + 8LL) )
          v49 = 1;
        v99 = v49;
        HIBYTE(v95) = v49;
      }
      if ( !v116[5] )
        goto LABEL_26;
      v9 = 0LL;
      LODWORD(v85) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v85, (__int64)v116);
LABEL_27:
      v94 = v14;
      v16 = v87;
    }
  }
  if ( (_BYTE)v99 )
  {
    memset(v116, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      0x20u,
      (PCUNICODE_STRING)v9,
      (_QWORD *)v9,
      0,
      (void *)v9,
      v9,
      (__int64)v116);
    NtfsDeleteAllocationFromRecord(a1, a2, v116, 0, 0);
    NtfsCleanupAttributeContext(v73, v116);
  }
  v29 = v102;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v102 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, v9, v9, v9);
  while ( p_Entry )
  {
    while ( 1 )
    {
      v100 = v9;
      if ( (unsigned int)v9 >= 4 )
        break;
      if ( *((_DWORD *)p_Entry + (unsigned int)v9 + 2) )
        NtfsDeallocateMftRecord(a1, v97);
      LODWORD(v9) = v9 + 1;
    }
    v50 = *(__int128 **)p_Entry;
    v114 = *(__int128 **)p_Entry;
    if ( p_Entry != &Entry )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, p_Entry);
    p_Entry = v50;
    v118 = v50;
    v9 = 0LL;
  }
  v30 = *(_DWORD *)(a2 + 4);
  if ( (v30 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v30 & 0xFFFFFFEF;
    LOBYTE(v95) = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v88 )
  {
    v74 = *(_QWORD *)(a2 + 320);
    if ( v74 )
    {
      if ( (*(_DWORD *)(v74 + 4) & 1) != 0 )
      {
        v75 = *(_QWORD *)(a2 + 8);
        memset(Buffer, 0, 0x58uLL);
        Buffer[4] = v109;
        *(_QWORD *)&Buffer[5] = v75;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v97 + 5912), Buffer);
        v9 = 0LL;
      }
    }
  }
  if ( v29 )
  {
    v31 = *(_QWORD *)(v29 + 168);
    v102 = MEMORY[0xFFFFF78000000014];
    v32 = *(_WORD *)(*(_QWORD *)(v31 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v31, &v102);
    if ( (v32 & 2) == 0 )
      *(_QWORD *)(v33 + 136) = v34;
    if ( (v32 & 4) == 0 )
      *(_QWORD *)(v33 + 144) = v34;
    if ( (v32 & 1) == 0 )
      *(_QWORD *)(v33 + 192) = v34;
    *(_DWORD *)(v33 + 4) |= 0x10u;
    *(_DWORD *)(v33 + 184) |= 0xA0000010;
    v9 = 0LL;
  }
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v35 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v35 == v35 )
    {
LABEL_85:
      v9 = 0LL;
    }
    else
    {
      do
      {
        if ( v9 )
        {
          v36 = *(_QWORD **)(v9 + 56);
          if ( v36 == v35 )
            goto LABEL_85;
        }
        else
        {
          v36 = (_QWORD *)*v35;
        }
        v9 = (__int64)(v36 - 7);
      }
      while ( (*(_DWORD *)(v9 + 4) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v9 )
      break;
    if ( *(_QWORD *)(v9 + 24) == v29 )
    {
      v51 = v115;
      if ( !*v115 )
      {
        NtfsAcquireExclusiveScbEx(a1, v29, 0);
        *v51 = 1;
      }
      NtfsRemovePrefix(v37, v9);
      if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 4976LL, *(unsigned int *)(v9 + 184), v9);
        *(_DWORD *)(v9 + 184) = 0;
        if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 4), 2u);
      *(_DWORD *)(v9 + 180) = 0;
      *(_DWORD *)(v9 + 156) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v38 = *(_QWORD *)(a2 + 64);
  if ( v38 == a2 + 64 )
    v39 = 0LL;
  else
    v39 = v38 - 152;
  v96 = (_QWORD *)v39;
  while ( v39 )
  {
    v40 = *(_QWORD *)(v39 + 152);
    if ( v40 == a2 + 64 )
      v101 = 0LL;
    else
      v101 = v40 - 152;
    if ( v101 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v101 + 196));
      v86 = 1;
      v39 = (__int64)v96;
    }
    v41 = (unsigned int *)(v39 + 496);
    v42 = *(_DWORD *)(v39 + 496) & 0xFFFFE1FF;
    *(_DWORD *)(v39 + 496) = v42;
    v43 = (_DWORD *)(v39 + 240);
    if ( *(_DWORD *)(v39 + 240) == 128 && *(_QWORD *)(v39 + 584) )
    {
      NtfsDeleteReservedBitmap(v39);
      v42 = *v41;
    }
    if ( (v42 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(v39 + 444) != 0 || (v42 & 1) != 0 )
        *(_QWORD *)(v39 + 448) = 0LL;
      v44 = (int *)(v39 + 184);
      v45 = *(_DWORD *)(v39 + 184);
      if ( (v45 & 0x20000) != 0 && *(__int64 *)(v39 + 24) > 0 )
      {
        v76 = (_QWORD *)(v39 + 448);
        if ( *(__int64 *)(v39 + 448) > 0 )
        {
          if ( (v45 & 0x200) != 0 )
            v39 = (__int64)v96;
          *v76 = 0LL;
        }
      }
      *(_QWORD *)(v39 + 24) = 0LL;
      v46 = *v44;
      if ( (*v44 & 0x200) != 0 )
      {
        v46 = *v44;
        v39 = (__int64)v96;
      }
      if ( (v46 & 0x20000) == 0 )
      {
LABEL_107:
        v47 = (__int64 *)(v39 + 40);
        *(_QWORD *)(v39 + 40) = 0LL;
        v48 = *v44;
        if ( (*v44 & 0x20000) != 0 && *(__int64 *)(v39 + 32) < 0 )
        {
          v79 = (__int64 *)(v39 + 448);
          v80 = 0LL;
          if ( *(__int64 *)(v39 + 448) <= 0 )
            v80 = *(_QWORD *)(v39 + 448);
          if ( v80 > 0 )
          {
            if ( (v48 & 0x200) != 0 )
            {
              v48 = *v44;
              v39 = (__int64)v96;
            }
            if ( (v48 & 0x20000) != 0 )
            {
              v81 = *v79;
              if ( *v79 < v80 )
              {
                if ( (v48 & 0x200) == 0 )
                  goto LABEL_238;
LABEL_237:
                v39 = (__int64)v96;
                goto LABEL_238;
              }
              if ( *v47 > v80 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v39 + 272) + 16LL) )
                {
                  if ( v80 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v82 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v82 < v81 )
                    {
                      if ( (v48 & 0x200) != 0 )
                        v39 = (__int64)v96;
                      *v79 = v82;
                    }
                    goto LABEL_239;
                  }
                  if ( (v48 & 0x200) != 0 && v81 != 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_237;
                }
                else if ( (v48 & 0x200) != 0 && v81 != v80 )
                {
                  goto LABEL_237;
                }
LABEL_238:
                *v79 = v80;
              }
            }
LABEL_239:
            *v47 = v80;
          }
        }
        *(_QWORD *)(v39 + 32) = 0LL;
        *v43 = 0;
        *v41 |= 0x40u;
        goto LABEL_109;
      }
      v77 = (_QWORD *)(v39 + 448);
      v78 = *(_QWORD *)(v39 + 448);
      if ( v78 >= 0 )
      {
        if ( *(__int64 *)(v39 + 40) <= 0 )
          goto LABEL_107;
        if ( *(_QWORD *)(*(_QWORD *)(v39 + 272) + 16LL) )
        {
          if ( v78 <= 0 )
            goto LABEL_107;
          if ( (v46 & 0x200) == 0 )
            goto LABEL_214;
        }
        else if ( (v46 & 0x200) == 0 || !v78 )
        {
          goto LABEL_214;
        }
      }
      else if ( (v46 & 0x200) == 0 )
      {
        goto LABEL_214;
      }
      v39 = (__int64)v96;
LABEL_214:
      *v77 = 0LL;
      goto LABEL_107;
    }
LABEL_109:
    if ( *(_QWORD *)(*(_QWORD *)(v39 + 272) + 16LL) )
      NtfsPurgeCacheSection(a1, (_QWORD *)v39, 0LL, 0, 0);
    if ( v86 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v101 + 196));
      v86 = 0;
    }
    v39 = v101;
    v96 = (_QWORD *)v101;
  }
  v52 = v97;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v97 + 8440));
    if ( *(_DWORD *)(a2 + 260) )
    {
      v53 = *(__int64 **)(*(_QWORD *)(a2 + 264) + 24LL);
      do
      {
        v54 = v53;
        v55 = (__int64 ***)(v53 + 1);
        v53 = (__int64 *)v53[1];
        v56 = v54 - 2;
        v57 = *(v54 - 2);
        v58 = (__int64 **)*(v54 - 1);
        if ( *(__int64 **)(v57 + 8) != v54 - 2 )
          goto LABEL_240;
        if ( *v58 != v56 )
          goto LABEL_240;
        *v58 = (__int64 *)v57;
        *(_QWORD *)(v57 + 8) = v58;
        v59 = (__int64 *)*v54;
        v60 = *v55;
        if ( *(__int64 **)(*v54 + 8) != v54
          || *v60 != v54
          || (*v60 = v59,
              v59[1] = (__int64)v60,
              --*(_DWORD *)(a2 + 260),
              --*(_DWORD *)(v52 + 8412),
              v61 = (__int64 **)(v52 + 8384),
              v62 = *(_QWORD *)(v52 + 8384),
              *(_QWORD *)(v62 + 8) != v52 + 8384) )
        {
LABEL_240:
          __fastfail(3u);
        }
        *v56 = v62;
        v56[1] = (__int64)v61;
        *(_QWORD *)(v62 + 8) = v56;
        *v61 = v56;
        v63 = ++*(_DWORD *)(v52 + 8404);
        if ( v63 > *(_DWORD *)(v52 + 8408) )
          *(_DWORD *)(v52 + 8408) = v63;
      }
      while ( v56 != *(__int64 **)(a2 + 264) );
      *(_QWORD *)(a2 + 264) = 0LL;
      *(_BYTE *)(v52 + 8401) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v52 + 8440));
  }
  if ( v116[2] )
  {
    CcUnpinData((PVOID)v116[2]);
    v116[2] = 0LL;
  }
  if ( v116[5] )
  {
    CcUnpinData((PVOID)v116[5]);
    v116[5] = 0LL;
  }
  if ( v116[9] )
  {
    CcUnpinData((PVOID)v116[9]);
    v116[9] = 0LL;
  }
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v89 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v52 + 152) + 168LL), 0);
  if ( v91 && v130[1] )
    CcUnpinData(v130[1]);
  if ( v92 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v52 + 160) + 168LL), 0);
}
