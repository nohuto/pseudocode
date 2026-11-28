/*
 * XREFs of NtfsDeleteFile @ 0x1C01136F0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteIndexEntry @ 0x1C0114A0C (NtfsDeleteIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01204C0 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C014260C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015C690 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C015E740 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FEAC (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C02035BC (NtfsForceProactiveScan.c)
 *     NtfsRollBackPageFileSize @ 0x1C0223D20 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0280B40 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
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
  _QWORD *v39; // rbx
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
  __int16 v68; // cx
  __int64 Scb; // rbx
  __int64 v70; // rcx
  __int128 *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rbx
  _QWORD *v75; // rdx
  _QWORD *v76; // r8
  __int64 v77; // r9
  __int64 *v78; // r10
  __int64 v79; // r9
  signed __int64 v80; // r11
  signed __int64 v81; // rcx
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  int v84; // [rsp+20h] [rbp-2A8h]
  int v85; // [rsp+20h] [rbp-2A8h]
  size_t v86; // [rsp+38h] [rbp-290h]
  char v87; // [rsp+50h] [rbp-278h]
  char v88; // [rsp+51h] [rbp-277h]
  char v89; // [rsp+52h] [rbp-276h]
  char v90; // [rsp+53h] [rbp-275h]
  char v91; // [rsp+54h] [rbp-274h]
  char v92; // [rsp+55h] [rbp-273h]
  char v93; // [rsp+56h] [rbp-272h]
  char v94; // [rsp+58h] [rbp-270h] BYREF
  char v95; // [rsp+59h] [rbp-26Fh]
  __int16 v96; // [rsp+5Ah] [rbp-26Eh]
  _QWORD *v97; // [rsp+60h] [rbp-268h]
  __int64 v98; // [rsp+68h] [rbp-260h]
  unsigned int v99; // [rsp+74h] [rbp-254h]
  int v100; // [rsp+78h] [rbp-250h]
  int v101; // [rsp+7Ch] [rbp-24Ch]
  __int64 v102; // [rsp+80h] [rbp-248h]
  __int64 v103; // [rsp+88h] [rbp-240h] BYREF
  int v104; // [rsp+90h] [rbp-238h]
  unsigned int v105; // [rsp+94h] [rbp-234h]
  int v106; // [rsp+98h] [rbp-230h]
  int v107; // [rsp+9Ch] [rbp-22Ch]
  __int64 v108; // [rsp+A0h] [rbp-228h]
  int v109; // [rsp+A8h] [rbp-220h] BYREF
  int v110; // [rsp+ACh] [rbp-21Ch]
  int v111; // [rsp+B0h] [rbp-218h]
  int *v112; // [rsp+B8h] [rbp-210h] BYREF
  PVOID v113; // [rsp+C0h] [rbp-208h] BYREF
  int v114; // [rsp+C8h] [rbp-200h]
  __int128 *v115; // [rsp+D0h] [rbp-1F8h]
  _BYTE *v116; // [rsp+D8h] [rbp-1F0h]
  _QWORD v117[12]; // [rsp+E0h] [rbp-1E8h] BYREF
  __int64 v118; // [rsp+140h] [rbp-188h]
  __int128 *v119; // [rsp+148h] [rbp-180h]
  __int64 v120; // [rsp+150h] [rbp-178h]
  __int64 v121; // [rsp+158h] [rbp-170h]
  __int64 v122; // [rsp+160h] [rbp-168h]
  __int64 v123; // [rsp+168h] [rbp-160h]
  __int64 v124; // [rsp+170h] [rbp-158h]
  __int64 v125; // [rsp+178h] [rbp-150h]
  __int64 v126; // [rsp+180h] [rbp-148h]
  __int128 v127; // [rsp+188h] [rbp-140h] BYREF
  __int128 v128; // [rsp+198h] [rbp-130h]
  __int128 v129; // [rsp+1A8h] [rbp-120h]
  __int64 v130[2]; // [rsp+1B8h] [rbp-110h] BYREF
  PVOID v131[2]; // [rsp+1C8h] [rbp-100h]
  _OWORD *v132; // [rsp+1D8h] [rbp-F0h]
  __int128 v133; // [rsp+1E0h] [rbp-E8h]
  __int128 v134; // [rsp+1F0h] [rbp-D8h]
  _DWORD Buffer[24]; // [rsp+200h] [rbp-C8h] BYREF
  _QWORD v136[2]; // [rsp+260h] [rbp-68h] BYREF
  __int128 Entry; // [rsp+270h] [rbp-58h] BYREF
  __int64 v138; // [rsp+280h] [rbp-48h]

  v116 = a4;
  v103 = a3;
  v125 = a1;
  v126 = a2;
  v108 = a5;
  v124 = a6;
  memset(v117, 0, 0x58uLL);
  p_Entry = &Entry;
  v119 = &Entry;
  v9 = 0LL;
  v99 = 0;
  *(_OWORD *)v130 = 0LL;
  *(_OWORD *)v131 = 0LL;
  LOBYTE(v10) = 0;
  v100 = v10;
  v92 = 0;
  v89 = 0;
  v91 = 0;
  v90 = 0;
  v93 = 0;
  v102 = 0LL;
  v121 = 0LL;
  v87 = 0;
  v94 = 0;
  v96 = 0;
  v122 = 0LL;
  Entry = 0LL;
  v138 = 0LL;
  v98 = *(_QWORD *)(a2 + 96);
  v120 = v98;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v114 = *(_DWORD *)(a2 + 176);
  v110 = *(_DWORD *)(a2 + 180);
  v111 = v110;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = 0LL; ; i = v9 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, i, 0);
      v97 = NextChildScb;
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
          (__int64)&v94);
        if ( v94 )
        {
          v122 = *(_QWORD *)(v9 + 24);
          v121 = v9;
        }
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v11 = 1;
  v107 = 1;
LABEL_5:
  if ( v11 <= 3 )
  {
    v12 = v9;
    v105 = v9;
    memset(v117, 0, 0x58uLL);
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
            (__int64)v117);
    v95 = v14;
    v16 = 0;
    v88 = 0;
    if ( v117[5] )
    {
      v16 = 1;
      v88 = 1;
    }
    while ( 1 )
    {
      if ( !v14 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v117[8]) - LODWORD(v117[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v11 = 2;
            v107 = 2;
          }
        }
        if ( v117[2] )
        {
          CcUnpinData((PVOID)v117[2]);
          v117[2] = v9;
        }
        if ( v117[5] )
        {
          CcUnpinData((PVOID)v117[5]);
          v117[5] = v9;
        }
        if ( v117[9] )
        {
          CcUnpinData((PVOID)v117[9]);
          v117[9] = v9;
        }
        v107 = ++v11;
        goto LABEL_5;
      }
      v17 = v117[0];
      v118 = v117[0];
      if ( *(_DWORD *)v117[0] == 192 )
      {
        v89 = 1;
        if ( v11 == 3 )
        {
          v128 = 0LL;
          v129 = 0LL;
          v133 = 0LL;
          v134 = 0LL;
          memset(v136, 0, 12);
          v64 = 0LL;
          v104 = 0;
          v112 = 0LL;
          v113 = 0LL;
          v109 = 0;
          if ( *(_BYTE *)(v117[0] + 8LL) )
          {
            if ( *(__int64 *)(v117[0] + 48LL) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206402, v15, v13, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3B00032642LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206402LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v13, a2, 206402LL);
            }
            NtfsMapAttributeValue(a1, a2, &v112, &v109, &v113, v117);
            v65 = *v112;
            v104 = *v112;
            v64 = v113;
            if ( v113 )
            {
              CcUnpinData(v113);
              v64 = 0LL;
              v113 = 0LL;
            }
          }
          else
          {
            v112 = (int *)(v117[0] + *(unsigned __int16 *)(v117[0] + 20LL));
            v65 = *v112;
            v104 = *v112;
          }
          LODWORD(v136[0]) = v65;
          *(_QWORD *)((char *)v136 + 4) = *(_QWORD *)(a2 + 8);
          *((_QWORD *)&v128 + 1) = v136;
          LODWORD(v128) = 12;
          *(_QWORD *)&v129 = v64;
          v131[1] = v64;
          v92 = 1;
          v66 = v98;
          if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v98 + 152), (__int64)v130, (__int64)v64) < 0 )
            NtfsForceProactiveScan(a1, 4098LL, 0x3C0003268ALL, 3489660978LL);
          else
            NtOfsDeleteRecords(a1, *(_QWORD *)(v66 + 152));
          v13 = a2 + 8;
          v16 = v88;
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
              LOBYTE(v84) = v16;
              NtfsDeleteAllocationFromRecord(a1, a2, v117, 1LL, v84);
              v105 = ++v12;
              if ( v12 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v12 = 0;
                v105 = 0;
              }
              v17 = v117[0];
              v118 = v117[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v17 == 80 || *(_DWORD *)v17 == 192) )
          {
            LOBYTE(v84) = v16;
            NtfsDeleteAllocationFromRecord(a1, a2, v117, 0LL, v84);
            v17 = v117[0];
            v118 = v117[0];
          }
        }
      }
      else if ( *(_DWORD *)v17 == 16 && v11 == 3 )
      {
        if ( !*v116 )
          goto LABEL_36;
        if ( !*(_QWORD *)(a2 + 120) && !v89 && !v91 )
          goto LABEL_12;
        if ( !*v116 )
        {
LABEL_36:
          NtfsAcquireExclusiveScbEx(a1, v103, 0);
          *v116 = 1;
        }
        if ( v91 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v98 + 160), 0);
          v93 = 1;
        }
        if ( v89 && !v90 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v98 + 152), 0);
          v90 = 1;
        }
        if ( *(_DWORD *)(v17 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v123 = -*(_QWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v17 == 64 )
      {
        if ( v11 == 1 )
        {
          v91 = 1;
        }
        else if ( v11 == 3 )
        {
          v67 = v124;
          if ( v124 )
          {
            *(_BYTE *)(v124 + 72) = 1;
            v132 = (_OWORD *)(v17 + *(unsigned __int16 *)(v17 + 20));
            *(_OWORD *)(v67 + 8) = *v132;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v18 = *(_DWORD *)v17;
      if ( v11 == 2 )
      {
        if ( v18 == 128 )
        {
          v68 = *(unsigned __int8 *)(v17 + 9);
          if ( (_BYTE)v68 )
          {
            v127 = 0LL;
            *((_QWORD *)&v127 + 1) = v17 + *(unsigned __int16 *)(v17 + 10);
            LOWORD(v127) = 2 * v68;
            Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v17, (unsigned int)&v127, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v117);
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
          v24 = v108;
          if ( v108 )
          {
            if ( (v23[65] & 2) != 0 )
            {
              if ( !*(_WORD *)v108 )
              {
                memmove(*(void **)(v108 + 8), v23 + 66, 2LL * v23[64]);
                *(_WORD *)v108 = 2 * v23[64];
              }
            }
            else if ( !*(_WORD *)(v108 + 16) )
            {
              v25 = v23[64];
              if ( *(unsigned __int16 *)(v108 + 18) < 2 * (unsigned __int64)v25 )
              {
                v26 = v108 + 56;
                v27 = *(void **)(v108 + 24);
                if ( v27 != (void *)(v108 + 56) )
                {
                  ExFreePoolWithTag(v27, 0);
                  v70 = v108;
                  *(_QWORD *)(v108 + 24) = v26;
                  *(_WORD *)(v70 + 18) = 52;
                  v25 = v23[64];
                }
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v25, 0x4146744Eu);
                v24 = v108;
                *(_QWORD *)(v108 + 24) = PoolWithTag;
                *(_WORD *)(v24 + 18) = 2 * v23[64];
                v25 = v23[64];
                v13 = a2 + 8;
              }
              memmove(*(void **)(v24 + 24), v23 + 66, 2LL * v25);
              *(_WORD *)(v108 + 16) = 2 * v23[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v103, (int)v23, a2 + 8, 0, 0LL);
        }
        if ( v117[5] )
          v19 = *(_DWORD *)(v117[4] + 16LL);
        else
          v19 = *(_DWORD *)(a2 + 8);
        v106 = v19;
        v20 = p_Entry;
        v115 = p_Entry;
        while ( v20 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v101 = j;
            if ( (unsigned int)j >= 4 )
              break;
            if ( *((_DWORD *)v20 + j + 2) == v19 )
            {
              v19 = 0;
              v106 = 0;
              break;
            }
          }
          v20 = *(__int128 **)v20;
          v115 = v20;
        }
        if ( v19 )
        {
          v22 = v99;
          if ( v99 > 3 )
          {
            v71 = (__int128 *)ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v115 = v71;
            v22 = 0;
            *v71 = 0LL;
            *((_QWORD *)v71 + 2) = 0LL;
            *(_QWORD *)v71 = p_Entry;
            p_Entry = v71;
            v119 = v71;
            v99 = 0;
          }
          *((_DWORD *)p_Entry + v22 + 2) = v19;
          v99 = v22 + 1;
        }
      }
      else if ( v18 == 16 )
      {
        if ( !v117[5] )
        {
LABEL_26:
          v9 = 0LL;
          v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v117);
          goto LABEL_27;
        }
        v49 = (unsigned __int8)v100;
        if ( *(_BYTE *)(v117[6] + 8LL) )
          v49 = 1;
        v100 = v49;
        HIBYTE(v96) = v49;
      }
      if ( !v117[5] )
        goto LABEL_26;
      v9 = 0LL;
      LODWORD(v86) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v86, (__int64)v117);
LABEL_27:
      v95 = v14;
      v16 = v88;
    }
  }
  if ( (_BYTE)v100 )
  {
    memset(v117, 0, 0x58uLL);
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
      (__int64)v117);
    LOBYTE(v85) = 0;
    NtfsDeleteAllocationFromRecord(a1, a2, v117, 0LL, v85);
    NtfsCleanupAttributeContext(v72, v117);
  }
  v29 = v103;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v103 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, v9, v9, v9);
  while ( p_Entry )
  {
    while ( 1 )
    {
      v101 = v9;
      if ( (unsigned int)v9 >= 4 )
        break;
      if ( *((_DWORD *)p_Entry + (unsigned int)v9 + 2) )
        NtfsDeallocateMftRecord(a1, v98);
      LODWORD(v9) = v9 + 1;
    }
    v50 = *(__int128 **)p_Entry;
    v115 = *(__int128 **)p_Entry;
    if ( p_Entry != &Entry )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, p_Entry);
    p_Entry = v50;
    v119 = v50;
    v9 = 0LL;
  }
  v30 = *(_DWORD *)(a2 + 4);
  if ( (v30 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v30 & 0xFFFFFFEF;
    LOBYTE(v96) = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v89 )
  {
    v73 = *(_QWORD *)(a2 + 320);
    if ( v73 )
    {
      if ( (*(_DWORD *)(v73 + 4) & 1) != 0 )
      {
        v74 = *(_QWORD *)(a2 + 8);
        memset(Buffer, 0, 0x58uLL);
        Buffer[4] = v110;
        *(_QWORD *)&Buffer[5] = v74;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v98 + 5912), Buffer);
        v9 = 0LL;
      }
    }
  }
  if ( v29 )
  {
    v31 = *(_QWORD *)(v29 + 168);
    v103 = MEMORY[0xFFFFF78000000014];
    v32 = *(_WORD *)(*(_QWORD *)(v31 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v31, &v103);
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
      v51 = v116;
      if ( !*v116 )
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
    v39 = (_QWORD *)(v38 - 152);
  v97 = v39;
  while ( v39 )
  {
    v40 = v39[19];
    if ( v40 == a2 + 64 )
      v102 = 0LL;
    else
      v102 = v40 - 152;
    if ( v102 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v102 + 196));
      v87 = 1;
      v39 = v97;
    }
    v41 = (unsigned int *)(v39 + 62);
    v42 = v39[62] & 0xFFFFE1FF;
    *((_DWORD *)v39 + 124) = v42;
    v43 = v39 + 30;
    if ( *((_DWORD *)v39 + 60) == 128 && v39[73] )
    {
      NtfsDeleteReservedBitmap(v39);
      v42 = *v41;
    }
    if ( (v42 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v39 + 444) != 0 || (v42 & 1) != 0 )
        v39[56] = 0LL;
      v44 = (int *)(v39 + 23);
      v45 = *((_DWORD *)v39 + 46);
      if ( (v45 & 0x20000) != 0 && (__int64)v39[3] > 0 )
      {
        v75 = v39 + 56;
        if ( (__int64)v39[56] > 0 )
        {
          if ( (v45 & 0x200) != 0 )
            v39 = v97;
          *v75 = 0LL;
        }
      }
      v39[3] = 0LL;
      v46 = *v44;
      if ( (*v44 & 0x200) != 0 )
      {
        v46 = *v44;
        v39 = v97;
      }
      if ( (v46 & 0x20000) == 0 )
      {
LABEL_107:
        v47 = v39 + 5;
        v39[5] = 0LL;
        v48 = *v44;
        if ( (*v44 & 0x20000) != 0 && (__int64)v39[4] < 0 )
        {
          v78 = v39 + 56;
          v79 = 0LL;
          if ( (__int64)v39[56] <= 0 )
            v79 = v39[56];
          if ( v79 > 0 )
          {
            if ( (v48 & 0x200) != 0 )
            {
              v48 = *v44;
              v39 = v97;
            }
            if ( (v48 & 0x20000) != 0 )
            {
              v80 = *v78;
              if ( *v78 < v79 )
              {
                if ( (v48 & 0x200) == 0 )
                  goto LABEL_238;
LABEL_237:
                v39 = v97;
                goto LABEL_238;
              }
              if ( *v47 > v79 )
              {
                if ( *(_QWORD *)(v39[34] + 16LL) )
                {
                  if ( v79 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v81 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v81 < v80 )
                    {
                      if ( (v48 & 0x200) != 0 )
                        v39 = v97;
                      *v78 = v81;
                    }
                    goto LABEL_239;
                  }
                  if ( (v48 & 0x200) != 0 && v80 != 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_237;
                }
                else if ( (v48 & 0x200) != 0 && v80 != v79 )
                {
                  goto LABEL_237;
                }
LABEL_238:
                *v78 = v79;
              }
            }
LABEL_239:
            *v47 = v79;
          }
        }
        v39[4] = 0LL;
        *v43 = 0;
        *v41 |= 0x40u;
        goto LABEL_109;
      }
      v76 = v39 + 56;
      v77 = v39[56];
      if ( v77 >= 0 )
      {
        if ( (__int64)v39[5] <= 0 )
          goto LABEL_107;
        if ( *(_QWORD *)(v39[34] + 16LL) )
        {
          if ( v77 <= 0 )
            goto LABEL_107;
          if ( (v46 & 0x200) == 0 )
            goto LABEL_214;
        }
        else if ( (v46 & 0x200) == 0 || !v77 )
        {
          goto LABEL_214;
        }
      }
      else if ( (v46 & 0x200) == 0 )
      {
        goto LABEL_214;
      }
      v39 = v97;
LABEL_214:
      *v76 = 0LL;
      goto LABEL_107;
    }
LABEL_109:
    if ( *(_QWORD *)(v39[34] + 16LL) )
      NtfsPurgeCacheSection(a1, v39, 0LL, 0LL, 0);
    if ( v87 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v102 + 196));
      v87 = 0;
    }
    v39 = (_QWORD *)v102;
    v97 = (_QWORD *)v102;
  }
  v52 = v98;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v98 + 8440));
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
  if ( v117[2] )
  {
    CcUnpinData((PVOID)v117[2]);
    v117[2] = 0LL;
  }
  if ( v117[5] )
  {
    CcUnpinData((PVOID)v117[5]);
    v117[5] = 0LL;
  }
  if ( v117[9] )
  {
    CcUnpinData((PVOID)v117[9]);
    v117[9] = 0LL;
  }
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v90 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v52 + 152) + 168LL), 0);
  if ( v92 && v131[1] )
    CcUnpinData(v131[1]);
  if ( v93 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v52 + 160) + 168LL), 0);
}
