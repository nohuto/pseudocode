/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C02418A8
 * Callers:
 *     TxfRedoAddFileName @ 0x1C024505C (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C0250D64 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0007098 (TxfRaiseOnTempTransLock.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0058594 (TxfDoTempTxLock.c)
 *     NtfsRenameLcb @ 0x1C00CA268 (NtfsRenameLcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00D0DB8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C0231968 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0236A90 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0236DB8 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0239208 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C023BFB0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        __int16 *a7)
{
  char v11; // di
  __int64 v12; // r12
  char v13; // dl
  __int16 v14; // ax
  char v15; // cl
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v24; // r15
  __int16 v25; // cx
  bool v26; // zf
  unsigned __int16 v27; // cx
  WCHAR *v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // edi
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  char matched; // al
  char v42; // dl
  int v43; // eax
  const char *v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // ecx
  char v50; // r8
  int v51; // ecx
  const char *v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // ecx
  _QWORD *v58; // rbx
  _QWORD *v59; // rax
  unsigned __int8 v60; // dl
  __int64 v61; // r8
  __int64 v62; // r9
  char v63; // di
  __m128i v64; // xmm2
  unsigned __int64 v65; // rdi
  __int64 v66; // r15
  __int64 *v67; // rbx
  __int64 v68; // rdi
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // rdx
  char v72; // r9
  const CLFS_LSN *v73; // r12
  ULONGLONG ullOffset; // rax
  __int64 v75; // r9
  __int64 v76; // rax
  char v77; // cl
  __int64 v78; // rbx
  int v79; // eax
  int v80; // eax
  __int16 v81; // ax
  __int16 v82; // ax
  unsigned __int16 v83; // ax
  void *v84; // rcx
  __int16 *v85; // rax
  __int16 *v86; // rax
  __int64 v87; // rcx
  int plsn2; // [rsp+20h] [rbp-258h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-258h]
  int plsn2b; // [rsp+20h] [rbp-258h]
  int v91; // [rsp+28h] [rbp-250h]
  char v92; // [rsp+70h] [rbp-208h]
  char v93; // [rsp+71h] [rbp-207h]
  char i; // [rsp+71h] [rbp-207h]
  char v96; // [rsp+73h] [rbp-205h]
  char v97; // [rsp+76h] [rbp-202h]
  char v98; // [rsp+77h] [rbp-201h]
  char v99; // [rsp+78h] [rbp-200h]
  int v100[2]; // [rsp+80h] [rbp-1F8h]
  _QWORD *P; // [rsp+88h] [rbp-1F0h]
  __int16 *v102; // [rsp+90h] [rbp-1E8h] BYREF
  _QWORD *v103; // [rsp+98h] [rbp-1E0h]
  const void *v104; // [rsp+A0h] [rbp-1D8h] BYREF
  void *Src; // [rsp+A8h] [rbp-1D0h]
  int v106[2]; // [rsp+B0h] [rbp-1C8h]
  __int64 v107; // [rsp+B8h] [rbp-1C0h] BYREF
  void *v108; // [rsp+C0h] [rbp-1B8h]
  const CLFS_LSN *v109; // [rsp+C8h] [rbp-1B0h]
  CLFS_LSN v110; // [rsp+D0h] [rbp-1A8h] BYREF
  _QWORD *v111; // [rsp+D8h] [rbp-1A0h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-198h] BYREF
  CLFS_LSN *v113; // [rsp+E8h] [rbp-190h]
  void *v114; // [rsp+F0h] [rbp-188h] BYREF
  _QWORD *v115; // [rsp+F8h] [rbp-180h]
  __int64 v116; // [rsp+100h] [rbp-178h]
  unsigned __int16 v117; // [rsp+108h] [rbp-170h]
  unsigned __int16 v118; // [rsp+10Ah] [rbp-16Eh]
  WCHAR *v119; // [rsp+110h] [rbp-168h]
  unsigned __int16 v120; // [rsp+118h] [rbp-160h]
  unsigned __int16 v121; // [rsp+11Ah] [rbp-15Eh]
  void *v122; // [rsp+120h] [rbp-158h]
  __int128 v123; // [rsp+128h] [rbp-150h]
  __m128i v124; // [rsp+138h] [rbp-140h]
  __int128 v125; // [rsp+148h] [rbp-130h]
  __int64 v126; // [rsp+158h] [rbp-120h]
  CLFS_WRITE_ENTRY v127; // [rsp+160h] [rbp-118h] BYREF
  __int64 v128; // [rsp+170h] [rbp-108h]
  int v129; // [rsp+178h] [rbp-100h]
  _QWORD *v130; // [rsp+180h] [rbp-F8h]
  PVOID v131[12]; // [rsp+190h] [rbp-E8h] BYREF
  _OWORD v132[5]; // [rsp+1F0h] [rbp-88h] BYREF

  v109 = a2;
  v116 = a1;
  v113 = a6;
  v102 = a7;
  v11 = 0;
  v112 = 0LL;
  v111 = 0LL;
  v104 = 0LL;
  Src = 0LL;
  v103 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v106 = 0LL;
  P = 0LL;
  memset(v131, 0, 0x58uLL);
  v97 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v96 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v98 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v96 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v98 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
    v15 = 0;
  v93 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
    v11 = 1;
  if ( v15 || (v92 = 0, v11) )
    v92 = 1;
  v16 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 80, 0LL, 2, 0, 0LL, &v114, &v112);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *(_QWORD *)(v112 + 24);
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    v118 = v27;
    v117 = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v119 = v28;
    if ( v93 )
    {
      WORD1(v104) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v104) = WORD1(v104);
      if ( WORD1(v104) )
      {
        v29 = *(unsigned __int16 *)(a3 + 170);
LABEL_48:
        v30 = (void *)(a3 + v29);
LABEL_50:
        Src = v30;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_51:
        v31 = TxfOpenByNameInParentWithHandle(
                a1,
                (__int64)v109,
                v114,
                v28,
                v27 >> 1,
                v91,
                (HANDLE *)v102,
                (PVOID *)&v111);
        v32 = 0;
        for ( i = 0; ; i = 1 )
        {
          v33 = *(_QWORD *)(a1 + 96);
          if ( v32 )
            NtfsAcquireExclusiveVcb(a1, v33, 1);
          else
            NtfsAcquireSharedVcb(a1, v33, 1);
          if ( v111 )
          {
            v103 = (_QWORD *)v111[3];
            v130 = v103;
            v12 = v103[21];
            *(_QWORD *)v106 = v12;
            NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v24, 0);
          v34 = TxfComputeChildOpenResultCode(
                  v31,
                  (const CLFS_LSN *)v12,
                  *(const CLFS_LSN **)(v24 + 168),
                  (_QWORD *)(a3 + 8),
                  v113);
          v35 = v34;
          if ( (unsigned __int16)v34 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v36 = (unsigned int)(v31 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v38 = (unsigned int)(v31 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_185;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v34,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v34 >> 15) & 6);
          v42 = matched;
          v99 = matched;
          if ( (matched & 1) != 0 )
          {
            v43 = v31;
            if ( v35 )
              v43 = v35;
            v44 = "CCORC";
            if ( !v35 )
              v44 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26257, v44, v43);
            if ( v31 == -1073741801
              || (v45 = (unsigned int)(v31 + 1073741697), (unsigned int)v45 <= 0x22)
              && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v47 = (unsigned int)(v31 + 1073741667), (unsigned int)v47 <= 0x23)
                   && (v48 = 0x800000041LL, _bittest64(&v48, v47))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237522LL);
            goto LABEL_185;
          }
          v50 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v51 = v31;
            if ( v35 )
              v51 = v35;
            v52 = "CCORC";
            if ( !v35 )
              v52 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26266, v52, v51);
            v42 = v99;
            v50 = a4;
          }
          if ( v31 == -1073741801
            || (v53 = (unsigned int)(v31 + 1073741697), (unsigned int)v53 <= 0x22)
            && (v54 = 0x408000001LL, _bittest64(&v54, v53)) )
          {
            if ( v50 && (v42 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v55 = (unsigned int)(v31 + 1073741667), (unsigned int)v55 <= 0x23)
                 && (v56 = 0x800000041LL, _bittest64(&v56, v55))
                 || (unsigned int)(v31 + 1073741811) <= 0x15 && (v57 = 2097219, _bittest(&v57, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v50 && (v42 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v31 = 0;
          if ( (v42 & 4) != 0 )
            goto LABEL_185;
          if ( i || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0 || (_QWORD *)v103[76] == v103 + 76 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
          NtfsReleaseFcbEx(a1, v12, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
          v32 = 1;
        }
        v58 = *(_QWORD **)(v111[4] + 72LL);
        v103 = v58;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 168) + 320LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v24, v109, 0LL);
        v59 = NtfsLookupLcbByFlags(v12, 2);
        v115 = v59;
        v63 = v92;
        if ( v59 && v92 )
          NtfsRenameLcb(a1, (__int64)v59, &v104, v60, 1);
        *(_QWORD *)v100 = v58[3];
        v123 = *(_OWORD *)(v12 + 128);
        v124 = *(__m128i *)(v12 + 144);
        v64 = v124;
        v125 = *(_OWORD *)(v12 + 160);
        v126 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v64, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3237679LL);
        if ( (v126 & 0xA00) != 0 )
        {
          *(_DWORD *)(v12 + 176) |= v126 & 0xA00;
          if ( (v126 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3237684LL);
          }
        }
        if ( v92 )
        {
          v65 = (unsigned __int16)v104;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v104 + 68LL, 0x4D667854u);
          memset(P, 0, v65 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(P + 1) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(P + 3) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(P + 5) = *(_OWORD *)(a3 + 136);
          P[7] = *(_QWORD *)(a3 + 152);
          v66 = *(_QWORD *)v100;
          *P = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v100 + 168LL) + 8LL);
          memmove((char *)P + 66, Src, (unsigned int)v65);
          *((_BYTE *)P + 64) = v65 >> 1;
          v63 = v92;
        }
        else
        {
          v66 = *(_QWORD *)v100;
        }
        v67 = v103 + 24;
        v26 = v63 == 0;
        v68 = *(_QWORD *)v106;
        if ( v26 )
        {
          v69 = v66;
          v70 = a1;
          plsn2a = (CLFS_LSN *)v103[24];
          v71 = *(_QWORD *)v106;
          if ( v96 )
            v72 = *(_BYTE *)(a3 + 174);
          else
            v72 = 0;
        }
        else
        {
          if ( *(_BYTE *)(v103[24] + 65LL) == 1 )
            goto LABEL_148;
          plsn2a = (CLFS_LSN *)v103[24];
          v72 = 1;
          v69 = v66;
          v71 = *(_QWORD *)v106;
          v70 = a1;
        }
        NtfsUpdateFileNameFlags(v70, v71, v69, v72, (__int64)plsn2a, 0);
LABEL_148:
        if ( v98 )
          NtfsRemoveLinkViaFlags(a1, v68, v66, 2, 0LL, 0LL);
        if ( v92 )
        {
          memset(v131, 0, 0x58uLL);
          v97 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v68,
            48,
            0LL,
            (char *)P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            0,
            *(_QWORD *)(v66 + 168) + 8LL,
            1,
            v131);
          NtfsAddIndexEntry(a1, v66, (__int64)P, 2 * *((unsigned __int8 *)P + 64) + 66, (_QWORD *)(v68 + 8), 0LL, 0LL);
        }
        *(_OWORD *)(v12 + 128) = v123;
        *(__m128i *)(v12 + 144) = v124;
        *(_OWORD *)(v12 + 160) = v125;
        *(_QWORD *)(v12 + 176) = v126;
        v73 = v109;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(a1, v109, 2, 1) )
          {
            memset(v132, 0, sizeof(v132));
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v66 + 168));
            v132[0] = *(_OWORD *)a3;
            v132[1] = *(_OWORD *)(a3 + 16);
            v132[2] = *(_OWORD *)(a3 + 32);
            v132[3] = *(_OWORD *)(a3 + 48);
            v132[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v132[0]) = 65;
            v127.Buffer = v132;
            v127.ByteLength = 80;
            v128 = a3 + 80;
            v129 = *(_DWORD *)(a3 + 64) - 80;
            v110 = TxfTransWriteLogArray(
                     (__int64)v73,
                     &v127,
                     2u,
                     ~(unsigned __int8)(v73[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v66 + 168) + 320LL), (const CLFS_LSN *)&v73[42].ullOffset);
            goto LABEL_158;
          }
          ullOffset = v73[37].ullOffset;
        }
        else
        {
          ullOffset = v113->ullOffset;
        }
        v110.ullOffset = ullOffset;
LABEL_158:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v68,
          v61,
          v62,
          plsn2,
          0,
          (*(_DWORD *)(v68 + 4) & 0x100000) == 0,
          (__int64 *)&v110,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v66 + 168),
          0LL,
          v75,
          plsn2b,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v66 + 168) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64 *)&v110,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v76 = *v67;
        if ( v96 )
        {
          *(_BYTE *)(v76 + 65) = *(_BYTE *)(a3 + 174);
          v77 = v92;
        }
        else
        {
          v77 = v92;
          *(_BYTE *)(v76 + 65) = v92;
        }
        v78 = (__int64)v115;
        if ( v115 )
        {
          if ( v77 )
          {
            NtfsRenameLcb(a1, (__int64)v115, &v104, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix((__int64)v115);
            v79 = *(_DWORD *)(v78 + 4);
            if ( (v79 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 48) + 96LL) + 4904LL),
                *(_DWORD *)(v78 + 184),
                v78);
              *(_DWORD *)(v78 + 184) = 0;
              *(_DWORD *)(v78 + 4) &= ~0x20u;
              v79 = *(_DWORD *)(v78 + 4);
            }
            *(_DWORD *)(v78 + 4) = v79 | 2;
            *(_DWORD *)(v78 + 180) = 0;
            *(_DWORD *)(v78 + 156) = 0;
          }
        }
        if ( v96 )
        {
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
            *(_DWORD *)(v68 + 4) |= 0x20u;
        }
        else
        {
          v80 = *(_DWORD *)(v68 + 4);
          if ( (v80 & 0x20) != 0 )
            *(_DWORD *)(v68 + 4) = v80 & 0xFFFFFFDF;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
        {
          v107 = 0LL;
          v108 = 0LL;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 136LL), 1u);
          v81 = *(_WORD *)(a3 + 172);
          if ( (v81 & 0x80u) == 0 )
          {
            v82 = *(_WORD *)(a3 + 100);
            v26 = 2 * v82 == 0;
            v83 = 2 * v82;
            v121 = v83;
            v120 = v83;
            if ( v26 )
              v84 = 0LL;
            else
              v84 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v122 = v84;
            LOWORD(v107) = 0;
            WORD1(v107) = (unsigned __int8)(v83 >> 1);
            v108 = v84;
            v85 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v107, 0, 0LL, &v102);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v85 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v73,
              (__int64)v85,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              2);
            v81 = *(_WORD *)(a3 + 172);
          }
          if ( (v81 & 0x10) != 0 )
          {
            LOWORD(v107) = 0;
            WORD1(v107) = (unsigned __int8)((unsigned __int16)v104 >> 1);
            v108 = Src;
            v86 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v107, 0, 0LL, &v102);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v102 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v73,
              (__int64)v86,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 136LL));
        }
LABEL_185:
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v97 )
          NtfsCleanupAttributeContext(v87, v131);
        return 0LL;
      }
      WORD1(v104) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v104) = WORD1(v104);
      if ( WORD1(v104) )
      {
        v29 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_48;
      }
    }
    v30 = 0LL;
    goto LABEL_50;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26123, "Status", v16);
  if ( v17 == -1073741801
    || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
    && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v17 == -1072037845
         || v17 == -1073741202
         || v17 == -1073741435
         || v17 == -1073741496
         || (v20 = (unsigned int)(v17 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || (unsigned int)(v17 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
         || v17 == -2147483626
         || v17 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237388LL);
  return 3221225730LL;
}
