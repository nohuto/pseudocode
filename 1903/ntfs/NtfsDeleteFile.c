/*
 * XREFs of NtfsDeleteFile @ 0x1C0107510
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00B36E4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BDC1C (NtfsDeallocateMftRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CB558 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FE304 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C011B430 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014D3A0 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FEAFC (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0255170 (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // r14
  char v13; // al
  char v14; // cl
  __int64 v15; // rbx
  int v16; // ebx
  _QWORD *v17; // rdx
  __int64 j; // rcx
  unsigned int v19; // ecx
  unsigned __int8 *v20; // rbx
  __int64 v21; // r9
  unsigned __int8 v22; // dl
  __int64 v23; // r14
  void *v24; // rcx
  PVOID PoolWithTag; // rax
  __int64 v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // r10
  char v31; // r11
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rax
  _DWORD *v37; // r14
  __int64 v38; // rdx
  _DWORD *v39; // r13
  int *v40; // rsi
  int v41; // eax
  int v42; // ecx
  __int64 *v43; // r12
  int v44; // ecx
  SECTION_OBJECT_POINTERS *v45; // rcx
  _QWORD *v46; // rbx
  _BYTE *v47; // rsi
  int v48; // eax
  __int64 v49; // rsi
  __int64 *v50; // r9
  __int64 *v51; // rcx
  __int64 ***v52; // r10
  __int64 *v53; // rax
  __int64 v54; // r8
  __int64 **v55; // rdx
  __int64 *v56; // r8
  __int64 **v57; // rdx
  __int64 **v58; // rcx
  __int64 v59; // rdx
  unsigned int v60; // ecx
  __int64 v61; // rax
  int v62; // r9d
  PVOID v63; // rcx
  int v64; // r14d
  __int64 v65; // r8
  int v66; // r9d
  _OWORD *v67; // r8
  unsigned __int8 v68; // cl
  __int64 Scb; // rbx
  __int64 v70; // rcx
  _QWORD *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rbx
  _QWORD *v75; // r12
  _QWORD *v76; // r12
  __int64 v77; // rdx
  __int64 *v78; // r9
  __int64 v79; // rdx
  int v80; // r8d
  signed __int64 v81; // rcx
  signed __int64 v82; // rsi
  __int64 v83; // r13
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  size_t Size; // [rsp+38h] [rbp-2A0h]
  char v87; // [rsp+50h] [rbp-288h]
  char v88; // [rsp+51h] [rbp-287h]
  char v89; // [rsp+52h] [rbp-286h]
  char v90; // [rsp+53h] [rbp-285h]
  char v91; // [rsp+54h] [rbp-284h]
  char v92; // [rsp+55h] [rbp-283h]
  char v93; // [rsp+56h] [rbp-282h]
  __int64 v94; // [rsp+58h] [rbp-280h]
  char v95; // [rsp+60h] [rbp-278h] BYREF
  char v96; // [rsp+61h] [rbp-277h]
  char v97; // [rsp+62h] [rbp-276h]
  char v98; // [rsp+63h] [rbp-275h]
  __int64 v99; // [rsp+68h] [rbp-270h]
  __int64 v100; // [rsp+70h] [rbp-268h]
  unsigned int v101; // [rsp+7Ch] [rbp-25Ch]
  int v102; // [rsp+80h] [rbp-258h]
  __int64 *v103; // [rsp+88h] [rbp-250h]
  __int64 v104; // [rsp+90h] [rbp-248h]
  unsigned int v105; // [rsp+98h] [rbp-240h]
  int v106; // [rsp+9Ch] [rbp-23Ch]
  int v107; // [rsp+A0h] [rbp-238h]
  int v108; // [rsp+A4h] [rbp-234h]
  int v109; // [rsp+A8h] [rbp-230h]
  int v110; // [rsp+ACh] [rbp-22Ch]
  int v111; // [rsp+B0h] [rbp-228h] BYREF
  int *v112; // [rsp+B8h] [rbp-220h] BYREF
  PVOID v113; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v114; // [rsp+C8h] [rbp-210h]
  _QWORD *v115; // [rsp+D0h] [rbp-208h]
  _BYTE *v116; // [rsp+D8h] [rbp-200h]
  __int64 v117; // [rsp+E0h] [rbp-1F8h] BYREF
  __int64 v118[12]; // [rsp+F0h] [rbp-1E8h] BYREF
  _QWORD *v119; // [rsp+150h] [rbp-188h]
  __int64 v120; // [rsp+158h] [rbp-180h]
  __int64 v121; // [rsp+160h] [rbp-178h]
  __int64 v122; // [rsp+168h] [rbp-170h]
  __int64 v123; // [rsp+170h] [rbp-168h]
  __int64 v124; // [rsp+178h] [rbp-160h] BYREF
  __int64 v125; // [rsp+180h] [rbp-158h]
  __int64 v126; // [rsp+188h] [rbp-150h]
  __int64 v127; // [rsp+190h] [rbp-148h]
  __int64 v128; // [rsp+198h] [rbp-140h]
  __int64 v129; // [rsp+1A0h] [rbp-138h]
  _QWORD v130[4]; // [rsp+1A8h] [rbp-130h] BYREF
  __int64 v131[5]; // [rsp+1C8h] [rbp-110h] BYREF
  _BYTE v132[32]; // [rsp+1F0h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+210h] [rbp-C8h] BYREF
  _QWORD v134[2]; // [rsp+270h] [rbp-68h] BYREF
  _QWORD Entry[3]; // [rsp+280h] [rbp-58h] BYREF

  v116 = a4;
  v114 = a3;
  v127 = a1;
  v128 = a1;
  v129 = a2;
  v99 = a5;
  v117 = a6;
  memset(v118, 0, 0x58uLL);
  v8 = Entry;
  v119 = Entry;
  v9 = 0LL;
  v101 = 0;
  memset(v131, 0, 0x20uLL);
  v97 = 0;
  v92 = 0;
  v88 = 0;
  v90 = 0;
  v89 = 0;
  v93 = 0;
  v121 = 0LL;
  v87 = 0;
  v95 = 0;
  v98 = 0;
  v122 = 0LL;
  memset(Entry, 0, sizeof(Entry));
  v100 = *(_QWORD *)(a2 + 96);
  v120 = v100;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v108 = *(_DWORD *)(a2 + 176);
  LODWORD(v103) = *(_DWORD *)(a2 + 180);
  v109 = (int)v103;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = 0LL; ; i = v9 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, i, 0);
      v9 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
      {
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 104), NextChildScb, 2LL, NextChildScb[3], &v95);
        if ( v95 )
        {
          v122 = *(_QWORD *)(v9 + 24);
          v121 = v9;
        }
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v10 = 1;
LABEL_5:
  v107 = v10;
  if ( v10 <= 3 )
  {
    v11 = v9;
    v105 = v9;
    memset(v118, 0, 0x58uLL);
    v12 = a2 + 8;
    v13 = NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            0,
            (PCUNICODE_STRING)v9,
            v9,
            0,
            (void *)v9,
            v9,
            (__int64)v118);
    v96 = v13;
    v14 = 0;
    v91 = 0;
    if ( v118[5] )
    {
      v14 = 1;
      v91 = 1;
    }
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LODWORD(v118[8]) - LODWORD(v118[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v10 = 2;
            v107 = 2;
          }
        }
        if ( v118[2] )
        {
          CcUnpinData((PVOID)v118[2]);
          v118[2] = v9;
        }
        if ( v118[5] )
        {
          CcUnpinData((PVOID)v118[5]);
          v118[5] = v9;
        }
        if ( v118[9] )
        {
          CcUnpinData((PVOID)v118[9]);
          v118[9] = v9;
        }
        ++v10;
        goto LABEL_5;
      }
      v15 = v118[0];
      v123 = v118[0];
      if ( *(_DWORD *)v118[0] == 192 )
      {
        v88 = 1;
        if ( v10 == 3 )
        {
          memset(v130, 0, sizeof(v130));
          memset(v132, 0, sizeof(v132));
          memset(v134, 0, 12);
          v63 = 0LL;
          v112 = 0LL;
          v113 = 0LL;
          v111 = 0;
          if ( *(_BYTE *)(v118[0] + 8) )
          {
            if ( *(__int64 *)(v118[0] + 48) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206399, v62, v12, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x3B0003263FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206399LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 206399LL);
            }
            NtfsMapAttributeValue(a1, a2, (unsigned int)&v112, (unsigned int)&v111, (__int64)&v113, (__int64)v118);
            v64 = *v112;
            v110 = *v112;
            v63 = v113;
            if ( v113 )
            {
              CcUnpinData(v113);
              v63 = 0LL;
              v113 = 0LL;
            }
          }
          else
          {
            v112 = (int *)(v118[0] + *(unsigned __int16 *)(v118[0] + 20));
            v64 = *v112;
            v110 = *v112;
          }
          LODWORD(v134[0]) = v64;
          *(_QWORD *)((char *)v134 + 4) = *(_QWORD *)(a2 + 8);
          v130[1] = v134;
          LODWORD(v130[0]) = 12;
          v130[2] = v63;
          v131[3] = (__int64)v63;
          v92 = 1;
          if ( (int)NtOfsFindRecord(
                      a1,
                      *(_QWORD *)(v100 + 152),
                      (__int64)v130,
                      (__int64)v132,
                      (__int64)v131,
                      (__int64)v63) < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206460, v66, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C0003267CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206460LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206460LL);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(v100 + 152), v65, (int)v130);
          v14 = v91;
          v12 = a2 + 8;
        }
      }
      if ( *(_BYTE *)(v15 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v15 + 16) && *(_QWORD *)(v15 + 40) )
        {
          if ( v10 == 1 )
          {
            if ( *(_DWORD *)v15 != 80 && *(_DWORD *)v15 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v118, 1, v14);
              v105 = ++v11;
              if ( v11 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v11 = 0;
                v105 = 0;
              }
              v15 = v118[0];
              v123 = v118[0];
            }
          }
          else if ( v10 == 3 && (*(_DWORD *)v15 == 80 || *(_DWORD *)v15 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v118, 0, v14);
            v15 = v118[0];
            v123 = v118[0];
          }
        }
      }
      else if ( *(_DWORD *)v15 == 16 && v10 == 3 )
      {
        if ( !*v116 )
          goto LABEL_36;
        if ( !v90 && !*(_QWORD *)(a2 + 120) && !v88 )
          goto LABEL_12;
        if ( !*v116 )
        {
LABEL_36:
          NtfsAcquireExclusiveScbEx(a1, v114, 0);
          *v116 = 1;
        }
        if ( v90 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v100 + 160), 0);
          v93 = 1;
        }
        if ( v88 && !v89 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v100 + 152), 0);
          v89 = 1;
        }
        if ( *(_DWORD *)(v15 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v126 = -*(_QWORD *)(*(unsigned __int16 *)(v15 + 20) + v15 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v15 == 64 )
      {
        if ( v10 == 1 )
        {
          v90 = 1;
        }
        else if ( v10 == 3 )
        {
          v61 = v117;
          if ( v117 )
          {
            *(_BYTE *)(v117 + 72) = 1;
            v67 = (_OWORD *)(v15 + *(unsigned __int16 *)(v15 + 20));
            v131[4] = (__int64)v67;
            *(_OWORD *)(v61 + 8) = *v67;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v67, (_OWORD *)(v61 + 24));
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v10 == 2 )
      {
        if ( *(_DWORD *)v15 == 128 )
        {
          v68 = *(_BYTE *)(v15 + 9);
          if ( v68 )
          {
            v124 = 0LL;
            v125 = 0LL;
            v125 = v15 + *(unsigned __int16 *)(v15 + 10);
            v124 = (unsigned __int16)(2 * v68);
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v124, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (PVOID *)v118);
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
        if ( *(_DWORD *)v15 == 48 )
        {
          v20 = (unsigned __int8 *)(*(unsigned __int16 *)(v15 + 20) + v15);
          v21 = v99;
          if ( v99 )
          {
            if ( (v20[65] & 2) != 0 )
            {
              if ( !*(_WORD *)v99 )
              {
                memmove(*(void **)(v99 + 8), v20 + 66, 2LL * v20[64]);
                *(_WORD *)v99 = 2 * v20[64];
              }
            }
            else if ( !*(_WORD *)(v99 + 16) )
            {
              v22 = v20[64];
              if ( *(unsigned __int16 *)(v99 + 18) < 2 * (unsigned __int64)v22 )
              {
                v23 = v99 + 56;
                v24 = *(void **)(v99 + 24);
                if ( v24 != (void *)(v99 + 56) )
                {
                  ExFreePoolWithTag(v24, 0);
                  v70 = v99;
                  *(_QWORD *)(v99 + 24) = v23;
                  *(_WORD *)(v70 + 18) = 52;
                  v22 = v20[64];
                }
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v22, 0x4146744Eu);
                v21 = v99;
                *(_QWORD *)(v99 + 24) = PoolWithTag;
                *(_WORD *)(v21 + 18) = 2 * v20[64];
                v22 = v20[64];
                v12 = a2 + 8;
              }
              memmove(*(void **)(v21 + 24), v20 + 66, 2LL * v22);
              *(_WORD *)(v99 + 16) = 2 * v20[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v114, (int)v20, a2 + 8, 0, 0LL);
        }
        if ( v118[5] )
          v16 = *(_DWORD *)(v118[4] + 16);
        else
          v16 = *(_DWORD *)(a2 + 8);
        v106 = v16;
        v17 = v8;
        v115 = v8;
        while ( v17 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v102 = j;
            if ( (unsigned int)j >= 4 )
              break;
            if ( *((_DWORD *)v17 + j + 2) == v16 )
            {
              v16 = 0;
              v106 = 0;
              break;
            }
          }
          v17 = (_QWORD *)*v17;
          v115 = v17;
        }
        if ( v16 )
        {
          v19 = v101;
          if ( v101 > 3 )
          {
            v71 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v115 = v71;
            v19 = 0;
            v71[1] = 0LL;
            v71[2] = 0LL;
            *v71 = v8;
            v8 = v71;
            v119 = v71;
            v101 = 0;
          }
          *((_DWORD *)v8 + v19 + 2) = v16;
          v101 = v19 + 1;
        }
      }
      else if ( *(_DWORD *)v15 == 16 )
      {
        if ( !v118[5] )
        {
LABEL_26:
          v9 = 0LL;
          v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v118);
          goto LABEL_27;
        }
        if ( *(_BYTE *)(v118[6] + 8) )
          v97 = 1;
      }
      if ( !v118[5] )
        goto LABEL_26;
      v9 = 0LL;
      LODWORD(Size) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v118);
LABEL_27:
      v96 = v13;
      v14 = v91;
    }
  }
  if ( v97 )
  {
    memset(v118, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, (PCUNICODE_STRING)v9, v9, 0, (void *)v9, v9, (__int64)v118);
    NtfsDeleteAllocationFromRecord(a1, a2, v118, 0, 0);
    NtfsCleanupAttributeContext(v72, v118);
  }
  v26 = v114;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v114 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000200, 0, v9, v9, (_QWORD *)v9);
  while ( v8 )
  {
    while ( 1 )
    {
      v102 = v9;
      if ( (unsigned int)v9 >= 4 )
        break;
      v27 = *((_DWORD *)v8 + (unsigned int)v9 + 2);
      if ( v27 )
        NtfsDeallocateMftRecord(a1, v100, v27);
      LODWORD(v9) = v9 + 1;
    }
    v46 = (_QWORD *)*v8;
    v115 = (_QWORD *)*v8;
    if ( v8 != Entry )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v46;
    v119 = v46;
    v9 = 0LL;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( (v28 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v28 & 0xFFFFFFEF;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 206970LL);
    v98 = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v88 )
  {
    v73 = *(_QWORD *)(a2 + 320);
    if ( v73 )
    {
      if ( (*(_DWORD *)(v73 + 4) & 1) != 0 )
      {
        v74 = *(_QWORD *)(a2 + 8);
        memset(Buffer, 0, 0x58uLL);
        Buffer[4] = (_DWORD)v103;
        *(_QWORD *)&Buffer[5] = v74;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v100 + 5840), Buffer);
        v9 = 0LL;
      }
    }
  }
  if ( v26 )
  {
    v29 = *(_QWORD *)(v26 + 168);
    v117 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(v29, &v117);
    if ( (v31 & 2) == 0 )
      *(_QWORD *)(v29 + 136) = v30;
    if ( (v31 & 4) == 0 )
      *(_QWORD *)(v29 + 144) = v30;
    if ( (v31 & 1) == 0 )
      *(_QWORD *)(v29 + 192) = v30;
    *(_DWORD *)(v29 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209182LL);
    *(_DWORD *)(v29 + 184) |= 0xA0000010;
    v9 = 0LL;
  }
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v32 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v32 == v32 )
    {
LABEL_86:
      v9 = 0LL;
    }
    else
    {
      do
      {
        if ( v9 )
        {
          v33 = *(_QWORD **)(v9 + 56);
          if ( v33 == v32 )
            goto LABEL_86;
        }
        else
        {
          v33 = (_QWORD *)*v32;
        }
        v9 = (__int64)(v33 - 7);
      }
      while ( (*(_DWORD *)(v9 + 4) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v9 )
      break;
    if ( *(_QWORD *)(v9 + 24) == v26 )
    {
      v47 = v116;
      if ( !*v116 )
      {
        NtfsAcquireExclusiveScbEx(a1, v26, 0);
        *v47 = 1;
      }
      NtfsRemovePrefix(v9);
      v48 = *(_DWORD *)(v9 + 4);
      if ( (v48 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 4904LL),
          *(_DWORD *)(v9 + 184),
          v9);
        *(_DWORD *)(v9 + 184) = 0;
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        v48 = *(_DWORD *)(v9 + 4);
      }
      *(_DWORD *)(v9 + 4) = v48 | 2;
      *(_DWORD *)(v9 + 180) = 0;
      *(_DWORD *)(v9 + 156) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 207039LL);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 207042LL);
  *(_DWORD *)(a2 + 4) |= 1u;
  v34 = *(_QWORD *)(a2 + 64);
  if ( v34 == a2 + 64 )
    v35 = 0LL;
  else
    v35 = v34 - 152;
  v94 = v35;
  while ( v35 )
  {
    v36 = *(_QWORD *)(v35 + 152);
    if ( v36 == a2 + 64 )
      v104 = 0LL;
    else
      v104 = v36 - 152;
    if ( v104 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v104 + 196));
      v87 = 1;
      v35 = v94;
    }
    v37 = (_DWORD *)(v35 + 496);
    v38 = *(_DWORD *)(v35 + 496) & 0xFFFFE1FF;
    *(_DWORD *)(v35 + 496) = v38;
    v39 = (_DWORD *)(v35 + 240);
    if ( *(_DWORD *)(v35 + 240) == 128 && *(_QWORD *)(v35 + 576) )
    {
      NtfsDeleteReservedBitmap(v35, v38);
      LODWORD(v38) = *v37;
    }
    if ( (v38 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(v35 + 444) != 0 || (v38 & 1) != 0 )
        *(_QWORD *)(v35 + 448) = 0LL;
      v40 = (int *)(v35 + 184);
      v41 = *(_DWORD *)(v35 + 184);
      if ( (v41 & 0x20000) != 0 && *(__int64 *)(v35 + 24) > 0 )
      {
        v75 = (_QWORD *)(v35 + 448);
        if ( *(__int64 *)(v35 + 448) > 0 )
        {
          if ( (v41 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207104LL);
            v35 = v94;
          }
          *v75 = 0LL;
        }
      }
      *(_QWORD *)(v35 + 24) = 0LL;
      if ( (*v40 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207105LL);
        v35 = v94;
      }
      v42 = *v40;
      if ( (*v40 & 0x20000) == 0 )
      {
LABEL_114:
        v43 = (__int64 *)(v35 + 40);
        *(_QWORD *)(v35 + 40) = 0LL;
        v44 = *v40;
        if ( (*v40 & 0x20000) != 0 && *(__int64 *)(v35 + 32) < 0 )
        {
          v78 = (__int64 *)(v35 + 448);
          v103 = (__int64 *)(v35 + 448);
          v79 = 0LL;
          if ( *(__int64 *)(v35 + 448) <= 0 )
            v79 = *(_QWORD *)(v35 + 448);
          v99 = v79;
          if ( v79 > 0 )
          {
            if ( (v44 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207106LL);
                v79 = v99;
                v78 = v103;
              }
              v35 = v94;
            }
            v80 = *v40;
            if ( (*v40 & 0x20000) != 0 )
            {
              v81 = *v78;
              if ( *v78 < v79 )
              {
                if ( (v80 & 0x200) != 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_258;
LABEL_257:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207106LL);
                  v79 = v99;
                  v78 = v103;
                  goto LABEL_258;
                }
                goto LABEL_259;
              }
              if ( *v43 > v79 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
                {
                  if ( (v80 & 0x200) != 0 && v81 != v79 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_258;
                    goto LABEL_257;
                  }
                  goto LABEL_259;
                }
                if ( v79 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v80 & 0x200) != 0 && v81 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( NtfsStatusDebugFlags )
                      goto LABEL_257;
LABEL_258:
                    v35 = v94;
                  }
LABEL_259:
                  *v78 = v79;
                }
                else
                {
                  v82 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v82 < v81 )
                  {
                    if ( (v80 & 0x200) != 0 && v81 != v82 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207106LL);
                        v79 = v99;
                        v78 = v103;
                      }
                      v35 = v94;
                    }
                    *v78 = v82;
                  }
                }
              }
            }
            *v43 = v79;
          }
        }
        *(_QWORD *)(v35 + 32) = 0LL;
        *v39 = 0;
        *v37 |= 0x40u;
        goto LABEL_116;
      }
      v76 = (_QWORD *)(v35 + 448);
      v77 = *(_QWORD *)(v35 + 448);
      if ( v77 >= 0 )
      {
        if ( *(__int64 *)(v35 + 40) <= 0 )
          goto LABEL_114;
        if ( *(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
        {
          if ( v77 <= 0 )
            goto LABEL_114;
          if ( (v42 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              goto LABEL_224;
LABEL_225:
            v35 = v94;
          }
        }
        else if ( (v42 & 0x200) != 0 && v77 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_225;
          goto LABEL_224;
        }
      }
      else if ( (v42 & 0x200) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_225;
LABEL_224:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207105LL);
        goto LABEL_225;
      }
      *v76 = 0LL;
      goto LABEL_114;
    }
LABEL_116:
    v45 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v35 + 272) + 16LL);
    if ( v45->DataSectionObject )
      CcPurgeCacheSection(v45, 0LL, 0, 0);
    if ( v87 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v104 + 196));
      v87 = 0;
    }
    v35 = v104;
    v94 = v104;
  }
  v49 = v100;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v100 + 8320));
    if ( *(_DWORD *)(a2 + 260) )
    {
      v50 = *(__int64 **)(*(_QWORD *)(a2 + 264) + 24LL);
      do
      {
        v51 = v50;
        v52 = (__int64 ***)(v50 + 1);
        v50 = (__int64 *)v50[1];
        v53 = v51 - 2;
        v54 = *(v51 - 2);
        v55 = (__int64 **)*(v51 - 1);
        if ( *(__int64 **)(v54 + 8) != v51 - 2 || *v55 != v53 )
          __fastfail(3u);
        *v55 = (__int64 *)v54;
        *(_QWORD *)(v54 + 8) = v55;
        v56 = (__int64 *)*v51;
        v57 = *v52;
        if ( *(__int64 **)(*v51 + 8) != v51 || *v57 != v51 )
          __fastfail(3u);
        *v57 = v56;
        v56[1] = (__int64)v57;
        --*(_DWORD *)(a2 + 260);
        --*(_DWORD *)(v49 + 8292);
        v58 = (__int64 **)(v49 + 8264);
        v59 = *(_QWORD *)(v49 + 8264);
        if ( *(_QWORD *)(v59 + 8) != v49 + 8264 )
          __fastfail(3u);
        *v53 = v59;
        v53[1] = (__int64)v58;
        *(_QWORD *)(v59 + 8) = v53;
        *v58 = v53;
        v60 = ++*(_DWORD *)(v49 + 8284);
        if ( v60 > *(_DWORD *)(v49 + 8288) )
          *(_DWORD *)(v49 + 8288) = v60;
      }
      while ( v53 != *(__int64 **)(a2 + 264) );
      *(_QWORD *)(a2 + 264) = 0LL;
      *(_BYTE *)(v49 + 8281) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v49 + 8320));
  }
  if ( v118[2] )
  {
    CcUnpinData((PVOID)v118[2]);
    v118[2] = 0LL;
  }
  if ( v118[5] )
  {
    CcUnpinData((PVOID)v118[5]);
    v118[5] = 0LL;
  }
  if ( v118[9] )
  {
    CcUnpinData((PVOID)v118[9]);
    v118[9] = 0LL;
  }
  v83 = v127;
  *(_DWORD *)(v127 + 8) &= ~0x400u;
  if ( v89 )
    NtfsReleaseFcbEx(v83, *(_QWORD *)(*(_QWORD *)(v49 + 152) + 168LL), 0);
  if ( v92 && v131[3] )
    CcUnpinData((PVOID)v131[3]);
  if ( v93 )
    NtfsReleaseFcbEx(v83, *(_QWORD *)(*(_QWORD *)(v49 + 160) + 168LL), 0);
}
