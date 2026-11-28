/*
 * XREFs of NtfsDeleteFile @ 0x1C00E23C0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0101CD0 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014DF90 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017FB18 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FE388 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0254B38 (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // esi
  unsigned int v12; // r12d
  __int64 v13; // r14
  char v14; // al
  char v15; // cl
  __int64 v16; // rbx
  int v17; // ebx
  _QWORD *v18; // rdx
  __int64 j; // rcx
  unsigned int v20; // ecx
  unsigned __int8 *v21; // rbx
  __int64 v22; // r9
  unsigned __int8 v23; // dl
  __int64 v24; // r14
  void *v25; // rcx
  PVOID PoolWithTag; // rax
  __int64 v27; // r14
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
  __int64 v61; // rdx
  __int64 v62; // rax
  int v63; // r9d
  PVOID v64; // rcx
  int v65; // r14d
  __int64 v66; // r8
  int v67; // r9d
  unsigned __int8 v68; // cl
  __int64 Scb; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  _QWORD *v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rbx
  _QWORD *v76; // r12
  _QWORD *v77; // r12
  __int64 v78; // rdx
  __int64 *v79; // r9
  __int64 v80; // rdx
  int v81; // r8d
  signed __int64 v82; // rcx
  signed __int64 v83; // rsi
  __int64 v84; // r13
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  size_t Size; // [rsp+38h] [rbp-2A0h]
  char v88; // [rsp+50h] [rbp-288h]
  char v89; // [rsp+51h] [rbp-287h]
  char v90; // [rsp+52h] [rbp-286h]
  char v91; // [rsp+53h] [rbp-285h]
  char v92; // [rsp+54h] [rbp-284h]
  char v93; // [rsp+55h] [rbp-283h]
  char v94; // [rsp+56h] [rbp-282h]
  __int64 v95; // [rsp+58h] [rbp-280h]
  char v96; // [rsp+60h] [rbp-278h] BYREF
  char v97; // [rsp+61h] [rbp-277h]
  char v98; // [rsp+62h] [rbp-276h]
  char v99; // [rsp+63h] [rbp-275h]
  __int64 v100; // [rsp+68h] [rbp-270h]
  int v101[3]; // [rsp+70h] [rbp-268h]
  unsigned int v102; // [rsp+7Ch] [rbp-25Ch]
  int v103; // [rsp+80h] [rbp-258h]
  __int64 *v104; // [rsp+88h] [rbp-250h]
  __int64 v105; // [rsp+90h] [rbp-248h]
  unsigned int v106; // [rsp+98h] [rbp-240h]
  int v107; // [rsp+9Ch] [rbp-23Ch]
  int v108; // [rsp+A0h] [rbp-238h]
  int v109; // [rsp+A4h] [rbp-234h]
  int v110; // [rsp+A8h] [rbp-230h]
  int v111; // [rsp+ACh] [rbp-22Ch]
  int v112; // [rsp+B0h] [rbp-228h]
  int *v113; // [rsp+B8h] [rbp-220h]
  PVOID v114; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v115; // [rsp+C8h] [rbp-210h]
  _QWORD *v116; // [rsp+D0h] [rbp-208h]
  _BYTE *v117; // [rsp+D8h] [rbp-200h]
  __int64 v118; // [rsp+E0h] [rbp-1F8h] BYREF
  __int64 v119[12]; // [rsp+F0h] [rbp-1E8h] BYREF
  _QWORD *v120; // [rsp+150h] [rbp-188h]
  __int64 v121; // [rsp+158h] [rbp-180h]
  __int64 v122; // [rsp+160h] [rbp-178h]
  __int64 v123; // [rsp+168h] [rbp-170h]
  __int64 v124; // [rsp+170h] [rbp-168h]
  __int64 v125; // [rsp+178h] [rbp-160h] BYREF
  __int64 v126; // [rsp+180h] [rbp-158h]
  __int64 v127; // [rsp+188h] [rbp-150h]
  __int64 v128; // [rsp+190h] [rbp-148h]
  __int64 v129; // [rsp+198h] [rbp-140h]
  __int64 v130; // [rsp+1A0h] [rbp-138h]
  _QWORD v131[4]; // [rsp+1A8h] [rbp-130h] BYREF
  __int64 v132[4]; // [rsp+1C8h] [rbp-110h] BYREF
  _OWORD *v133; // [rsp+1E8h] [rbp-F0h]
  _BYTE v134[32]; // [rsp+1F0h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+210h] [rbp-C8h] BYREF
  _QWORD v136[2]; // [rsp+270h] [rbp-68h] BYREF
  _QWORD Entry[3]; // [rsp+280h] [rbp-58h] BYREF

  v117 = a4;
  v115 = a3;
  v128 = a1;
  v129 = a1;
  v130 = a2;
  v100 = a5;
  v118 = a6;
  memset(v119, 0, 0x58uLL);
  v8 = Entry;
  v120 = Entry;
  v9 = 0LL;
  v102 = 0;
  memset(v132, 0, sizeof(v132));
  v98 = 0;
  v93 = 0;
  v89 = 0;
  v91 = 0;
  v90 = 0;
  v94 = 0;
  v122 = 0LL;
  v88 = 0;
  v96 = 0;
  v99 = 0;
  v123 = 0LL;
  memset(Entry, 0, sizeof(Entry));
  *(_QWORD *)v101 = *(_QWORD *)(a2 + 96);
  v121 = *(_QWORD *)v101;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v109 = *(_DWORD *)(a2 + 176);
  LODWORD(v104) = *(_DWORD *)(a2 + 180);
  v110 = (int)v104;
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
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 104), NextChildScb, 2LL, NextChildScb[3], &v96);
        if ( v96 )
        {
          v123 = *(_QWORD *)(v9 + 24);
          v122 = v9;
        }
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v11 = 1;
LABEL_5:
  v108 = v11;
  if ( v11 <= 3 )
  {
    v12 = v9;
    v106 = v9;
    memset(v119, 0, 0x58uLL);
    v13 = a2 + 8;
    v14 = NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            0,
            (PCUNICODE_STRING)v9,
            v9,
            0,
            (void *)v9,
            v9,
            (__int64)v119);
    v97 = v14;
    v15 = 0;
    v92 = 0;
    if ( v119[5] )
    {
      v15 = 1;
      v92 = 1;
    }
    while ( 1 )
    {
      if ( !v14 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v119[8]) - LODWORD(v119[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1, v10);
          }
          else
          {
            v11 = 2;
            v108 = 2;
          }
        }
        if ( v119[2] )
        {
          CcUnpinData((PVOID)v119[2]);
          v119[2] = v9;
        }
        if ( v119[5] )
        {
          CcUnpinData((PVOID)v119[5]);
          v119[5] = v9;
        }
        if ( v119[9] )
        {
          CcUnpinData((PVOID)v119[9]);
          v119[9] = v9;
        }
        ++v11;
        goto LABEL_5;
      }
      v16 = v119[0];
      v124 = v119[0];
      if ( *(_DWORD *)v119[0] == 192 )
      {
        v89 = 1;
        if ( v11 == 3 )
        {
          memset(v131, 0, sizeof(v131));
          memset(v134, 0, sizeof(v134));
          memset(v136, 0, 12);
          v64 = 0LL;
          v113 = 0LL;
          v114 = 0LL;
          v112 = 0;
          if ( *(_BYTE *)(v119[0] + 8) )
          {
            if ( *(__int64 *)(v119[0] + 48) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206406, v63, v13, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032646LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206406LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v13, a2, 206406LL);
            }
            NtfsMapAttributeValue(a1, (__int64)&v114, (__int64)v119);
            v65 = *v113;
            v111 = *v113;
            v64 = v114;
            if ( v114 )
            {
              CcUnpinData(v114);
              v64 = 0LL;
              v114 = 0LL;
            }
          }
          else
          {
            v113 = (int *)(v119[0] + *(unsigned __int16 *)(v119[0] + 20));
            v65 = *v113;
            v111 = *v113;
          }
          LODWORD(v136[0]) = v65;
          *(_QWORD *)((char *)v136 + 4) = *(_QWORD *)(a2 + 8);
          v131[1] = v136;
          LODWORD(v131[0]) = 12;
          v131[2] = v64;
          v132[3] = (__int64)v64;
          v93 = 1;
          if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(*(_QWORD *)v101 + 152LL), (__int64)v132, (__int64)v64) < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206467, v67, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C00032683LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206467LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206467LL);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)v101 + 152LL), v66, (int)v131);
          v15 = v92;
          v13 = a2 + 8;
        }
      }
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, v15);
              v106 = ++v12;
              if ( v12 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1, v61);
                v12 = 0;
                v106 = 0;
              }
              v16 = v119[0];
              v124 = v119[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, v15);
            v16 = v119[0];
            v124 = v119[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v11 == 3 )
      {
        if ( !*v117 )
          goto LABEL_36;
        if ( !v91 && !*(_QWORD *)(a2 + 120) && !v89 )
          goto LABEL_12;
        if ( !*v117 )
        {
LABEL_36:
          NtfsAcquireExclusiveScbEx(a1, v115, 0);
          *v117 = 1;
        }
        if ( v91 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)v101 + 160LL), 0);
          v94 = 1;
        }
        if ( v89 && !v90 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)v101 + 152LL), 0);
          v90 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v127 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v11 == 1 )
        {
          v91 = 1;
        }
        else if ( v11 == 3 )
        {
          v62 = v118;
          if ( v118 )
          {
            *(_BYTE *)(v118 + 72) = 1;
            v133 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            *(_OWORD *)(v62 + 8) = *v133;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v11 == 2 )
      {
        if ( *(_DWORD *)v16 == 128 )
        {
          v68 = *(_BYTE *)(v16 + 9);
          if ( v68 )
          {
            v125 = 0LL;
            v126 = 0LL;
            v126 = v16 + *(unsigned __int16 *)(v16 + 10);
            v125 = (unsigned __int16)(2 * v68);
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v125, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (PVOID *)v119);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1, v70);
          }
        }
      }
      else if ( v11 == 3 )
      {
        if ( *(_DWORD *)v16 == 48 )
        {
          v21 = (unsigned __int8 *)(*(unsigned __int16 *)(v16 + 20) + v16);
          v22 = v100;
          if ( v100 )
          {
            if ( (v21[65] & 2) != 0 )
            {
              if ( !*(_WORD *)v100 )
              {
                memmove(*(void **)(v100 + 8), v21 + 66, 2LL * v21[64]);
                *(_WORD *)v100 = 2 * v21[64];
              }
            }
            else if ( !*(_WORD *)(v100 + 16) )
            {
              v23 = v21[64];
              if ( *(unsigned __int16 *)(v100 + 18) < 2 * (unsigned __int64)v23 )
              {
                v24 = v100 + 56;
                v25 = *(void **)(v100 + 24);
                if ( v25 != (void *)(v100 + 56) )
                {
                  ExFreePoolWithTag(v25, 0);
                  v71 = v100;
                  *(_QWORD *)(v100 + 24) = v24;
                  *(_WORD *)(v71 + 18) = 52;
                  v23 = v21[64];
                }
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v23, 0x4146744Eu);
                v22 = v100;
                *(_QWORD *)(v100 + 24) = PoolWithTag;
                *(_WORD *)(v22 + 18) = 2 * v21[64];
                v23 = v21[64];
                v13 = a2 + 8;
              }
              memmove(*(void **)(v22 + 24), v21 + 66, 2LL * v23);
              *(_WORD *)(v100 + 16) = 2 * v21[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v115, (int)v21, a2 + 8, 0, 0LL);
        }
        if ( v119[5] )
          v17 = *(_DWORD *)(v119[4] + 16);
        else
          v17 = *(_DWORD *)(a2 + 8);
        v107 = v17;
        v18 = v8;
        v116 = v8;
        while ( v18 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v103 = j;
            if ( (unsigned int)j >= 4 )
              break;
            if ( *((_DWORD *)v18 + j + 2) == v17 )
            {
              v17 = 0;
              v107 = 0;
              break;
            }
          }
          v18 = (_QWORD *)*v18;
          v116 = v18;
        }
        if ( v17 )
        {
          v20 = v102;
          if ( v102 > 3 )
          {
            v72 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v116 = v72;
            v20 = 0;
            v72[1] = 0LL;
            v72[2] = 0LL;
            *v72 = v8;
            v8 = v72;
            v120 = v72;
            v102 = 0;
          }
          *((_DWORD *)v8 + v20 + 2) = v17;
          v102 = v20 + 1;
        }
      }
      else if ( *(_DWORD *)v16 == 16 )
      {
        if ( !v119[5] )
        {
LABEL_26:
          v9 = 0LL;
          v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v119);
          goto LABEL_27;
        }
        if ( *(_BYTE *)(v119[6] + 8) )
          v98 = 1;
      }
      if ( !v119[5] )
        goto LABEL_26;
      v9 = 0LL;
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v119);
LABEL_27:
      v97 = v14;
      v15 = v92;
    }
  }
  if ( v98 )
  {
    memset(v119, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, (PCUNICODE_STRING)v9, v9, 0, (void *)v9, v9, (__int64)v119);
    NtfsDeleteAllocationFromRecord(a1, 0);
    NtfsCleanupAttributeContext(v73, v119);
  }
  v27 = v115;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v115 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000200, 0, v9, v9, (_QWORD *)v9);
  while ( v8 )
  {
    while ( 1 )
    {
      v103 = v9;
      if ( (unsigned int)v9 >= 4 )
        break;
      if ( *((_DWORD *)v8 + (unsigned int)v9 + 2) )
        NtfsDeallocateMftRecord(a1, v101[0]);
      LODWORD(v9) = v9 + 1;
    }
    v46 = (_QWORD *)*v8;
    v116 = (_QWORD *)*v8;
    if ( v8 != Entry )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v46;
    v120 = v46;
    v9 = 0LL;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( (v28 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v28 & 0xFFFFFFEF;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 206977LL);
    v99 = 1;
  }
  NtfsCheckpointCurrentTransaction(a1, v10);
  if ( v89 )
  {
    v74 = *(_QWORD *)(a2 + 320);
    if ( v74 )
    {
      if ( (*(_DWORD *)(v74 + 4) & 1) != 0 )
      {
        v75 = *(_QWORD *)(a2 + 8);
        memset(Buffer, 0, 0x58uLL);
        Buffer[4] = (_DWORD)v104;
        *(_QWORD *)&Buffer[5] = v75;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v101 + 5840LL), Buffer);
        v9 = 0LL;
      }
    }
  }
  if ( v27 )
  {
    v29 = *(_QWORD *)(v27 + 168);
    v118 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(v29, &v118);
    if ( (v31 & 2) == 0 )
      *(_QWORD *)(v29 + 136) = v30;
    if ( (v31 & 4) == 0 )
      *(_QWORD *)(v29 + 144) = v30;
    if ( (v31 & 1) == 0 )
      *(_QWORD *)(v29 + 192) = v30;
    *(_DWORD *)(v29 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209191LL);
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
    if ( *(_QWORD *)(v9 + 24) == v27 )
    {
      v47 = v117;
      if ( !*v117 )
      {
        NtfsAcquireExclusiveScbEx(a1, v27, 0);
        *v47 = 1;
      }
      NtfsRemovePrefix(v9);
      v48 = *(_DWORD *)(v9 + 4);
      if ( (v48 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 4904LL, *(unsigned int *)(v9 + 184), v9);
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
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 207046LL);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 207049LL);
  *(_DWORD *)(a2 + 4) |= 1u;
  v34 = *(_QWORD *)(a2 + 64);
  if ( v34 == a2 + 64 )
    v35 = 0LL;
  else
    v35 = v34 - 152;
  v95 = v35;
  while ( v35 )
  {
    v36 = *(_QWORD *)(v35 + 152);
    if ( v36 == a2 + 64 )
      v105 = 0LL;
    else
      v105 = v36 - 152;
    if ( v105 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v105 + 196));
      v88 = 1;
      v35 = v95;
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
        v76 = (_QWORD *)(v35 + 448);
        if ( *(__int64 *)(v35 + 448) > 0 )
        {
          if ( (v41 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207111LL);
            v35 = v95;
          }
          *v76 = 0LL;
        }
      }
      *(_QWORD *)(v35 + 24) = 0LL;
      if ( (*v40 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207112LL);
        v35 = v95;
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
          v79 = (__int64 *)(v35 + 448);
          v104 = (__int64 *)(v35 + 448);
          v80 = 0LL;
          if ( *(__int64 *)(v35 + 448) <= 0 )
            v80 = *(_QWORD *)(v35 + 448);
          v100 = v80;
          if ( v80 > 0 )
          {
            if ( (v44 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207113LL);
                v80 = v100;
                v79 = v104;
              }
              v35 = v95;
            }
            v81 = *v40;
            if ( (*v40 & 0x20000) != 0 )
            {
              v82 = *v79;
              if ( *v79 < v80 )
              {
                if ( (v81 & 0x200) != 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_258;
LABEL_257:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207113LL);
                  v80 = v100;
                  v79 = v104;
                  goto LABEL_258;
                }
                goto LABEL_259;
              }
              if ( *v43 > v80 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
                {
                  if ( (v81 & 0x200) != 0 && v82 != v80 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_258;
                    goto LABEL_257;
                  }
                  goto LABEL_259;
                }
                if ( v80 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v81 & 0x200) != 0 && v82 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( NtfsStatusDebugFlags )
                      goto LABEL_257;
LABEL_258:
                    v35 = v95;
                  }
LABEL_259:
                  *v79 = v80;
                }
                else
                {
                  v83 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v83 < v82 )
                  {
                    if ( (v81 & 0x200) != 0 && v82 != v83 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207113LL);
                        v80 = v100;
                        v79 = v104;
                      }
                      v35 = v95;
                    }
                    *v79 = v83;
                  }
                }
              }
            }
            *v43 = v80;
          }
        }
        *(_QWORD *)(v35 + 32) = 0LL;
        *v39 = 0;
        *v37 |= 0x40u;
        goto LABEL_116;
      }
      v77 = (_QWORD *)(v35 + 448);
      v78 = *(_QWORD *)(v35 + 448);
      if ( v78 >= 0 )
      {
        if ( *(__int64 *)(v35 + 40) <= 0 )
          goto LABEL_114;
        if ( *(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
        {
          if ( v78 <= 0 )
            goto LABEL_114;
          if ( (v42 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              goto LABEL_224;
LABEL_225:
            v35 = v95;
          }
        }
        else if ( (v42 & 0x200) != 0 && v78 )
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
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207112LL);
        goto LABEL_225;
      }
      *v77 = 0LL;
      goto LABEL_114;
    }
LABEL_116:
    v45 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v35 + 272) + 16LL);
    if ( v45->DataSectionObject )
      CcPurgeCacheSection(v45, 0LL, 0, 0);
    if ( v88 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v105 + 196));
      v88 = 0;
    }
    v35 = v105;
    v95 = v105;
  }
  v49 = *(_QWORD *)v101;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v101 + 8320LL));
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
  if ( v119[2] )
  {
    CcUnpinData((PVOID)v119[2]);
    v119[2] = 0LL;
  }
  if ( v119[5] )
  {
    CcUnpinData((PVOID)v119[5]);
    v119[5] = 0LL;
  }
  if ( v119[9] )
  {
    CcUnpinData((PVOID)v119[9]);
    v119[9] = 0LL;
  }
  v84 = v128;
  *(_DWORD *)(v128 + 12) &= ~0x400u;
  if ( v90 )
    NtfsReleaseFcbEx(v84, *(_QWORD *)(*(_QWORD *)(v49 + 152) + 168LL), 0);
  if ( v93 && v132[3] )
    CcUnpinData((PVOID)v132[3]);
  if ( v94 )
    NtfsReleaseFcbEx(v84, *(_QWORD *)(*(_QWORD *)(v49 + 160) + 168LL), 0);
}
