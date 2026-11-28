/*
 * XREFs of NtfsDeleteFile @ 0x1C0114170
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C012FC64 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 *     NtfsRollBackPageFileSize @ 0x1C01EBA78 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0249734 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  int v8; // eax
  _QWORD *v9; // r13
  volatile signed __int32 *NextChildScb; // rbx
  unsigned int v11; // r15d
  int v12; // edi
  char v13; // al
  int v14; // r9d
  char v15; // dl
  __int64 v16; // rbx
  char v17; // cl
  PVOID v18; // rcx
  int v19; // edi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  _OWORD *v23; // r8
  int v24; // eax
  unsigned __int8 v25; // cl
  __int16 *Scb; // rbx
  unsigned __int8 *v27; // rbx
  unsigned __int8 v28; // dl
  void *v29; // rcx
  int v30; // ebx
  _QWORD *v31; // rdx
  unsigned int i; // ecx
  unsigned int v33; // edi
  _QWORD *v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // r15
  __int64 v38; // rdi
  unsigned int j; // ebx
  unsigned int v40; // r8d
  _QWORD *v41; // rbx
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // r10
  char v47; // r11
  __int64 v48; // rbx
  _QWORD *v49; // rcx
  _QWORD *v50; // rbx
  _BYTE *v51; // rdi
  _BYTE *v52; // rcx
  __int64 v53; // rax
  volatile signed __int32 *v54; // rbx
  _BYTE *v55; // rax
  volatile signed __int32 *v56; // rax
  unsigned int *v57; // r12
  unsigned int v58; // ecx
  _DWORD *v59; // r13
  int *v60; // rsi
  _QWORD *v61; // rdi
  __int64 v62; // rcx
  bool v63; // zf
  __int64 *v64; // r15
  __int64 *v65; // r14
  __int64 v66; // rdi
  int v67; // edx
  signed __int64 v68; // rcx
  bool v69; // zf
  signed __int64 v70; // rsi
  SECTION_OBJECT_POINTERS *v71; // rcx
  __int64 v72; // rsi
  __int64 v73; // rdi
  size_t Size; // [rsp+38h] [rbp-2A0h]
  char v75; // [rsp+50h] [rbp-288h]
  char v76; // [rsp+51h] [rbp-287h]
  char v77; // [rsp+52h] [rbp-286h]
  char v78; // [rsp+53h] [rbp-285h]
  char v79; // [rsp+54h] [rbp-284h]
  char v80; // [rsp+55h] [rbp-283h]
  char v81; // [rsp+57h] [rbp-281h] BYREF
  char v82; // [rsp+58h] [rbp-280h]
  char v83; // [rsp+59h] [rbp-27Fh]
  volatile signed __int32 *v84; // [rsp+60h] [rbp-278h]
  char v85; // [rsp+68h] [rbp-270h]
  int v86; // [rsp+6Ch] [rbp-26Ch]
  bool v87; // [rsp+70h] [rbp-268h]
  unsigned int v88; // [rsp+74h] [rbp-264h]
  BOOL v89; // [rsp+78h] [rbp-260h]
  int v90; // [rsp+7Ch] [rbp-25Ch]
  unsigned int v91; // [rsp+80h] [rbp-258h]
  __int64 v92; // [rsp+88h] [rbp-250h]
  int v93; // [rsp+90h] [rbp-248h]
  int v94; // [rsp+94h] [rbp-244h]
  _BYTE *v95; // [rsp+98h] [rbp-240h]
  volatile signed __int32 *v96; // [rsp+A0h] [rbp-238h]
  int v97; // [rsp+A8h] [rbp-230h]
  int v98; // [rsp+ACh] [rbp-22Ch]
  int v99; // [rsp+B0h] [rbp-228h]
  int v100; // [rsp+B4h] [rbp-224h]
  int *v101; // [rsp+B8h] [rbp-220h] BYREF
  PVOID Bcb; // [rsp+C0h] [rbp-218h] BYREF
  int v103[2]; // [rsp+C8h] [rbp-210h]
  _QWORD *v104; // [rsp+D0h] [rbp-208h]
  int v105; // [rsp+D8h] [rbp-200h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-1F8h] BYREF
  __int64 v107[12]; // [rsp+F0h] [rbp-1E8h] BYREF
  __int64 v108; // [rsp+150h] [rbp-188h]
  _BYTE *v109; // [rsp+158h] [rbp-180h]
  __int64 v110; // [rsp+160h] [rbp-178h]
  volatile signed __int32 *v111; // [rsp+168h] [rbp-170h]
  __int64 v112; // [rsp+170h] [rbp-168h]
  __int64 v113; // [rsp+178h] [rbp-160h]
  _OWORD *v114; // [rsp+180h] [rbp-158h]
  __int64 v115; // [rsp+188h] [rbp-150h]
  __int64 v116; // [rsp+190h] [rbp-148h]
  __int64 v117; // [rsp+198h] [rbp-140h]
  const void *v118[2]; // [rsp+1A0h] [rbp-138h] BYREF
  int v119; // [rsp+1B0h] [rbp-128h] BYREF
  int *v120; // [rsp+1B8h] [rbp-120h]
  PVOID v121; // [rsp+1C0h] [rbp-118h]
  __int64 v122[3]; // [rsp+1D0h] [rbp-108h] BYREF
  PVOID v123; // [rsp+1E8h] [rbp-F0h]
  char Buffer[16]; // [rsp+1F0h] [rbp-E8h] BYREF
  int v125; // [rsp+200h] [rbp-D8h]
  __int64 v126; // [rsp+204h] [rbp-D4h]
  char v127[32]; // [rsp+250h] [rbp-88h] BYREF
  int v128; // [rsp+270h] [rbp-68h] BYREF
  __int64 v129; // [rsp+274h] [rbp-64h]
  _BYTE v130[24]; // [rsp+280h] [rbp-58h] BYREF

  v95 = a4;
  *(_QWORD *)v103 = a3;
  v115 = a1;
  v116 = a1;
  v117 = a2;
  v8 = a6;
  v106 = a6;
  v9 = v130;
  v109 = v130;
  v88 = 0;
  LOBYTE(v8) = 0;
  v90 = v8;
  v85 = 0;
  v79 = 0;
  v75 = 0;
  v76 = 0;
  v78 = 0;
  v80 = 0;
  v111 = 0LL;
  v77 = 0;
  v81 = 0;
  v83 = 0;
  v112 = 0LL;
  memset(v130, 0, sizeof(v130));
  v92 = *(_QWORD *)(a2 + 96);
  v110 = v92;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v99 = *(_DWORD *)(a2 + 176);
  v98 = *(_DWORD *)(a2 + 180);
  v100 = v98;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a2, 0LL, 0);
    v84 = NextChildScb;
    if ( NextChildScb )
    {
      do
      {
        if ( *((_DWORD *)NextChildScb + 60) == 128 )
        {
          NtfsTagFileForStorageNotification(
            a1,
            *(_QWORD *)(a1 + 72),
            NextChildScb,
            2LL,
            *((_QWORD *)NextChildScb + 3),
            &v81);
          if ( v81 )
          {
            v112 = *((_QWORD *)NextChildScb + 3);
            v111 = NextChildScb;
          }
        }
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      }
      while ( NextChildScb );
      v84 = 0LL;
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v11 = 1;
  v94 = 1;
LABEL_11:
  if ( v11 <= 3 )
  {
    v12 = 0;
    v86 = 0;
    memset(v107, 0, 0x58uLL);
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v107);
    v82 = v13;
    v15 = v107[5] != 0;
    v89 = v107[5] != 0;
    v87 = v107[5] != 0;
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v107[8]) - LODWORD(v107[7])) <= 0x1000 )
          {
            v11 = 2;
            v94 = 2;
          }
          else
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        if ( v107[2] )
        {
          CcUnpinData((PVOID)v107[2]);
          v107[2] = 0LL;
        }
        if ( v107[5] )
        {
          CcUnpinData((PVOID)v107[5]);
          v107[5] = 0LL;
        }
        if ( v107[9] )
        {
          CcUnpinData((PVOID)v107[9]);
          v107[9] = 0LL;
        }
        v94 = ++v11;
        goto LABEL_11;
      }
      v16 = v107[0];
      v108 = v107[0];
      if ( *(_DWORD *)v107[0] == 192 )
      {
        v17 = 1;
        v75 = 1;
        if ( v11 != 3 )
          goto LABEL_26;
        v18 = 0LL;
        v101 = 0LL;
        Bcb = 0LL;
        v105 = 0;
        if ( *(_BYTE *)(v107[0] + 8) )
        {
          if ( *(__int64 *)(v107[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206376, v14, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032628LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206376LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206376LL);
          }
          NtfsMapAttributeValue(a1, a2, &v101, &v105, &Bcb, (int **)v107);
          v19 = *v101;
          v97 = *v101;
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
          v101 = (int *)(v107[0] + *(unsigned __int16 *)(v107[0] + 20));
          v19 = *v101;
          v97 = *v101;
        }
        v128 = v19;
        v129 = *(_QWORD *)(a2 + 8);
        v120 = &v128;
        v119 = 12;
        v121 = v18;
        v123 = v18;
        v79 = 1;
        v20 = v92;
        if ( (int)NtOfsFindRecord(
                    (_DWORD *)a1,
                    *(_QWORD *)(v92 + 152),
                    (__int64)&v119,
                    (__int64)v127,
                    (__int64)v122,
                    (__int64)v18) < 0 )
          NtfsForceProactiveScan(a1, 4098LL, 0x3C00032670LL, 3489660978LL);
        else
          NtOfsDeleteRecords(a1, *(_QWORD *)(v20 + 152));
        v15 = v89;
        v12 = v86;
      }
      v17 = v75;
LABEL_26:
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v107, 1, v15);
              v86 = v12 + 1;
              if ( (unsigned int)(v12 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v86 = 0;
              }
              v16 = v107[0];
              v108 = v107[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v107, 0, v15);
            v16 = v107[0];
            v108 = v107[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v11 == 3 )
      {
        if ( !*v95 )
          goto LABEL_46;
        if ( !*(_QWORD *)(a2 + 120) && !v17 && !v76 )
          goto LABEL_55;
        if ( !*v95 )
        {
LABEL_46:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v103, 0);
          *v95 = 1;
        }
        v21 = v92;
        if ( v76 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v92 + 160), 0);
          v80 = 1;
        }
        if ( v75 && !v78 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v21 + 152), 0);
          v78 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v113 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_55:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v11 == 1 )
        {
          v76 = 1;
        }
        else if ( v11 == 3 )
        {
          v22 = v106;
          if ( v106
            && (!EvaluateCurrentState((_DWORD **)&g_Feature_2549317947_62694075_FeatureDescriptorDetails)
             || *(_DWORD *)(v16 + 16) == 16) )
          {
            *(_BYTE *)(v22 + 72) = 1;
            v23 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            *(_OWORD *)(v22 + 8) = *v23;
            v114 = v23;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v23, (_OWORD *)(v22 + 24));
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v24 = *(_DWORD *)v16;
      if ( v11 == 2 )
      {
        if ( v24 == 128 )
        {
          v25 = *(_BYTE *)(v16 + 9);
          if ( v25 )
          {
            v118[1] = (const void *)(v16 + *(unsigned __int16 *)(v16 + 10));
            LOWORD(v118[0]) = 2 * v25;
            Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v16, v118, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1);
            if ( Scb )
            {
              *((_DWORD *)Scb + 124) |= 0x40u;
              *((_DWORD *)Scb + 60) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v11 == 3 )
      {
        if ( v24 == 48 )
        {
          v27 = (unsigned __int8 *)(*(unsigned __int16 *)(v16 + 20) + v16);
          if ( a5 )
          {
            if ( (v27[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v27 + 66, 2LL * v27[64]);
                *(_WORD *)a5 = 2 * v27[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              v28 = v27[64];
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v28 )
              {
                v29 = *(void **)(a5 + 24);
                if ( v29 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v29, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                  v28 = v27[64];
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v28, 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v27[64];
                v28 = v27[64];
              }
              memmove(*(void **)(a5 + 24), v27 + 66, 2LL * v28);
              *(_WORD *)(a5 + 16) = 2 * v27[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v103[0], (int)v27, a2 + 8, 0, 0LL);
        }
        if ( v107[5] )
          v30 = *(_DWORD *)(v107[4] + 16);
        else
          v30 = *(_DWORD *)(a2 + 8);
        v93 = v30;
        v31 = v9;
        v104 = v9;
        while ( v31 )
        {
          for ( i = 0; ; ++i )
          {
            v91 = i;
            if ( i >= 4 )
              break;
            if ( *((_DWORD *)v31 + i + 2) == v30 )
            {
              v30 = 0;
              v93 = 0;
              break;
            }
          }
          v31 = (_QWORD *)*v31;
          v104 = v31;
        }
        if ( v30 )
        {
          v33 = v88;
          if ( v88 > 3 )
          {
            v34 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v104 = v34;
            v34[1] = 0LL;
            v34[2] = 0LL;
            *v34 = v9;
            v9 = v34;
            v109 = v34;
            v33 = 0;
            v88 = 0;
          }
          *((_DWORD *)v9 + v33 + 2) = v30;
          v88 = v33 + 1;
        }
      }
      else if ( v24 == 16 && v107[5] )
      {
        v35 = (unsigned __int8)v90;
        if ( *(_BYTE *)(v107[6] + 8) )
          v35 = 1;
        v90 = v35;
        v85 = v35;
      }
      if ( v107[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v107);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v107);
      }
      v82 = v13;
      v12 = v86;
      v15 = v89;
    }
  }
  if ( (_BYTE)v90 )
  {
    memset(v107, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v107);
    NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v107, 0, 0);
    NtfsCleanupAttributeContext(v36, v107);
  }
  v37 = *(_QWORD *)v103;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != *(_QWORD *)v103 )
    NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
  v38 = v92;
  while ( v9 )
  {
    for ( j = 0; ; ++j )
    {
      v91 = j;
      if ( j >= 4 )
        break;
      v40 = *((_DWORD *)v9 + j + 2);
      if ( v40 )
        NtfsDeallocateMftRecord(a1, v38, v40);
    }
    v41 = (_QWORD *)*v9;
    v104 = (_QWORD *)*v9;
    if ( v9 != (_QWORD *)v130 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v9);
    v9 = v41;
    v109 = v41;
  }
  v42 = *(_DWORD *)(a2 + 4);
  if ( (v42 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v42 & 0xFFFFFFEF;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 206981LL);
    v83 = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v75 )
  {
    v43 = *(_QWORD *)(a2 + 320);
    if ( v43 )
    {
      if ( (*(_DWORD *)(v43 + 4) & 1) != 0 )
      {
        v44 = *(_QWORD *)(a2 + 8);
        v125 = v98;
        v126 = v44;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v38 + 5840), Buffer);
      }
    }
  }
  if ( v37 )
  {
    v45 = *(_QWORD *)(v37 + 168);
    v106 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(v45, &v106);
    if ( (v47 & 2) == 0 )
      *(_QWORD *)(v45 + 136) = v46;
    if ( (v47 & 4) == 0 )
      *(_QWORD *)(v45 + 144) = v46;
    if ( (v47 & 1) == 0 )
      *(_QWORD *)(v45 + 192) = v46;
    *(_DWORD *)(v45 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209198LL);
    *(_DWORD *)(v45 + 184) |= 0xA0000010;
  }
  v48 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v49 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v49 == v49 )
    {
LABEL_157:
      v48 = 0LL;
    }
    else
    {
      do
      {
        if ( v48 )
        {
          v50 = *(_QWORD **)(v48 + 56);
          if ( v50 == v49 )
            goto LABEL_157;
        }
        else
        {
          v50 = (_QWORD *)*v49;
        }
        v48 = (__int64)(v50 - 7);
      }
      while ( (*(_DWORD *)(v48 + 4) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v48 )
      break;
    if ( *(_QWORD *)(v48 + 24) == v37 )
    {
      v51 = v95;
      if ( !*v95 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v37, 0);
        *v51 = 1;
      }
      NtfsRemovePrefix(v48);
      if ( (*(_DWORD *)(v48 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 48) + 96LL) + 4888LL), *(_DWORD *)(v48 + 184), v48);
        *(_DWORD *)(v48 + 184) = 0;
        if ( (*(_DWORD *)(v48 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v48 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v48 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v48 + 4), 2u);
      *(_DWORD *)(v48 + 180) = 0;
      *(_DWORD *)(v48 + 156) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 207050LL);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 207053LL);
  *(_DWORD *)(a2 + 4) |= 1u;
  v52 = (_BYTE *)(a2 + 64);
  v95 = (_BYTE *)(a2 + 64);
  v53 = *(_QWORD *)(a2 + 64);
  v54 = (volatile signed __int32 *)(v53 - 152);
  if ( v53 == a2 + 64 )
    v54 = 0LL;
  v84 = v54;
  while ( v54 )
  {
    v55 = (_BYTE *)*((_QWORD *)v54 + 19);
    if ( v55 == v52 )
    {
      v96 = 0LL;
    }
    else
    {
      v63 = v55 == (_BYTE *)152;
      v56 = (volatile signed __int32 *)(v55 - 152);
      v96 = v56;
      if ( !v63 )
      {
        _InterlockedIncrement(v56 + 49);
        v77 = 1;
        v54 = v84;
      }
    }
    v57 = (unsigned int *)(v54 + 124);
    v58 = v54[124] & 0xFFFFE1FF;
    *((_DWORD *)v54 + 124) = v58;
    v59 = v54 + 60;
    if ( *((_DWORD *)v54 + 60) == 128 && *((_QWORD *)v54 + 72) )
    {
      NtfsDeleteReservedBitmap(v54);
      v58 = *v57;
    }
    if ( (v58 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v54 + 444) || (v58 & 1) != 0 )
        *((_QWORD *)v54 + 56) = 0LL;
      *((_QWORD *)v54 + 3) = 0LL;
      v60 = (int *)(v54 + 46);
      if ( (v54[46] & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207120LL);
        v54 = v84;
      }
      if ( (*v60 & 0x20000) != 0 )
      {
        v61 = v54 + 112;
        v62 = *((_QWORD *)v54 + 56);
        if ( v62 < 0 )
        {
          v63 = (*v60 & 0x200) == 0;
LABEL_200:
          if ( !v63 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207120LL);
            v54 = v84;
          }
          goto LABEL_204;
        }
        if ( *((__int64 *)v54 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v54 + 34) + 16LL) || v62 > 0) )
        {
          if ( (*v60 & 0x200) != 0 )
          {
            v63 = v62 == 0;
            goto LABEL_200;
          }
LABEL_204:
          *v61 = 0LL;
        }
      }
      v64 = (__int64 *)(v54 + 10);
      *((_QWORD *)v54 + 5) = 0LL;
      if ( (*v60 & 0x20000) != 0 && *((__int64 *)v54 + 4) < 0 )
      {
        v65 = (__int64 *)(v54 + 112);
        v66 = 0LL;
        if ( *((__int64 *)v54 + 56) <= 0 )
          v66 = *((_QWORD *)v54 + 56);
        if ( v66 > 0 )
        {
          if ( (*v60 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 207121LL);
            v54 = v84;
          }
          v67 = *v60;
          if ( (*v60 & 0x20000) != 0 )
          {
            v68 = *v65;
            if ( *v65 < v66 )
            {
              v69 = (*v60 & 0x200) == 0;
LABEL_229:
              if ( !v69 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207121LL);
                v54 = v84;
              }
              goto LABEL_233;
            }
            if ( *v64 > v66 )
            {
              if ( !*(_QWORD *)(*((_QWORD *)v54 + 34) + 16LL) || v66 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v67 & 0x200) != 0 )
                {
                  v69 = v68 == v66;
                  goto LABEL_229;
                }
LABEL_233:
                *v65 = v66;
              }
              else
              {
                v70 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v70 < v68 )
                {
                  if ( (v67 & 0x200) != 0 && v68 != v70 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 207121LL);
                    v54 = v84;
                  }
                  *v65 = v70;
                }
              }
            }
          }
          *v64 = v66;
        }
      }
      *((_QWORD *)v54 + 4) = 0LL;
      *v59 = 0;
      *v57 |= 0x40u;
    }
    v71 = (SECTION_OBJECT_POINTERS *)(*((_QWORD *)v54 + 34) + 16LL);
    if ( v71->DataSectionObject )
      CcPurgeCacheSection(v71, 0LL, 0, 0);
    if ( v77 )
    {
      NtfsDecrementScbCloseCount(v96);
      v77 = 0;
    }
    v54 = v96;
    v84 = v96;
    v52 = v95;
  }
  if ( v107[2] )
  {
    CcUnpinData((PVOID)v107[2]);
    v107[2] = 0LL;
  }
  if ( v107[5] )
  {
    CcUnpinData((PVOID)v107[5]);
    v107[5] = 0LL;
  }
  if ( v107[9] )
  {
    CcUnpinData((PVOID)v107[9]);
    v107[9] = 0LL;
  }
  v72 = v115;
  *(_DWORD *)(v115 + 8) &= ~0x400u;
  v73 = v92;
  if ( v78 )
    NtfsReleaseFcbEx(v72, *(_QWORD *)(*(_QWORD *)(v92 + 152) + 168LL), 0);
  if ( v79 && v123 )
    CcUnpinData(v123);
  if ( v80 )
    NtfsReleaseFcbEx(v72, *(_QWORD *)(*(_QWORD *)(v73 + 160) + 168LL), 0);
}
