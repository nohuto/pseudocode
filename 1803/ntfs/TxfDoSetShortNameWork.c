/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C020CD94
 * Callers:
 *     TxfRedoAddFileName @ 0x1C0210070 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C021B664 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002428C (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0053BF8 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0053E10 (TxfDoTempTxLock.c)
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfLookupIsoName @ 0x1C012E958 (TxfLookupIsoName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0202914 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0202BE4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0204F08 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0207950 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  __int64 v10; // r12
  char v11; // r8
  __int16 v12; // ax
  char v13; // cl
  char v14; // di
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v23; // r15
  __int16 v24; // cx
  bool v25; // zf
  unsigned __int16 v26; // cx
  WCHAR *v27; // r9
  __int64 v28; // rax
  void *v29; // rax
  int v30; // ebx
  char v31; // al
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  char matched; // al
  char v41; // dl
  int v42; // eax
  const char *v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // ecx
  char v49; // r8
  int v50; // ecx
  const char *v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ecx
  __int64 v57; // rbx
  HANDLE *v58; // rax
  unsigned __int8 v59; // dl
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rbx
  __m128i v63; // xmm2
  unsigned __int64 v64; // rdi
  char *v65; // rbx
  __int64 v66; // r15
  __int64 v67; // rdi
  __int64 v68; // rax
  char v69; // r9
  __int64 v70; // r8
  __int64 v71; // rbx
  unsigned __int8 *v72; // rdi
  const CLFS_LSN *v73; // r12
  ULONGLONG ullOffset; // rax
  __int64 v75; // r9
  __int64 v76; // rax
  char v77; // cl
  HANDLE *v78; // rdi
  HANDLE *v79; // rax
  int v80; // eax
  __int16 v81; // ax
  __int16 v82; // ax
  unsigned __int16 v83; // ax
  void *v84; // rcx
  __int16 *v85; // rax
  __int16 *v86; // rax
  __int64 v87; // rcx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-268h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-268h]
  int v90; // [rsp+28h] [rbp-260h]
  char v91; // [rsp+70h] [rbp-218h]
  char v92; // [rsp+71h] [rbp-217h]
  char i; // [rsp+71h] [rbp-217h]
  char v95; // [rsp+73h] [rbp-215h]
  char v96; // [rsp+76h] [rbp-212h]
  char v97; // [rsp+77h] [rbp-211h]
  char v98; // [rsp+78h] [rbp-210h]
  int v99[2]; // [rsp+80h] [rbp-208h]
  const void *v100; // [rsp+88h] [rbp-200h] BYREF
  void *Src; // [rsp+90h] [rbp-1F8h]
  PVOID P; // [rsp+98h] [rbp-1F0h]
  HANDLE *v103; // [rsp+A0h] [rbp-1E8h]
  __int64 v104; // [rsp+A8h] [rbp-1E0h]
  const CLFS_LSN *v105; // [rsp+B0h] [rbp-1D8h]
  CLFS_LSN v106; // [rsp+B8h] [rbp-1D0h] BYREF
  __int16 *v107; // [rsp+C0h] [rbp-1C8h] BYREF
  __int16 v108; // [rsp+C8h] [rbp-1C0h] BYREF
  char v109; // [rsp+CAh] [rbp-1BEh]
  char v110; // [rsp+CBh] [rbp-1BDh]
  void *v111; // [rsp+D0h] [rbp-1B8h]
  _QWORD *v112; // [rsp+D8h] [rbp-1B0h] BYREF
  __int64 v113; // [rsp+E0h] [rbp-1A8h]
  __int64 v114; // [rsp+E8h] [rbp-1A0h]
  CLFS_LSN *v115; // [rsp+F0h] [rbp-198h]
  __int64 v116; // [rsp+F8h] [rbp-190h] BYREF
  int v117; // [rsp+100h] [rbp-188h]
  void *v118; // [rsp+108h] [rbp-180h] BYREF
  __int64 v119; // [rsp+110h] [rbp-178h]
  __int64 v120; // [rsp+118h] [rbp-170h]
  __int64 v121; // [rsp+120h] [rbp-168h]
  void *v122; // [rsp+128h] [rbp-160h]
  unsigned int v123; // [rsp+130h] [rbp-158h]
  unsigned __int16 v124; // [rsp+138h] [rbp-150h]
  unsigned __int16 v125; // [rsp+13Ah] [rbp-14Eh]
  WCHAR *v126; // [rsp+140h] [rbp-148h]
  __int128 v127; // [rsp+148h] [rbp-140h]
  __m128i v128; // [rsp+158h] [rbp-130h]
  __int128 v129; // [rsp+168h] [rbp-120h]
  __int64 v130; // [rsp+178h] [rbp-110h]
  CLFS_WRITE_ENTRY v131; // [rsp+180h] [rbp-108h] BYREF
  __int64 v132; // [rsp+190h] [rbp-F8h]
  int v133; // [rsp+198h] [rbp-F0h]
  unsigned int *v134[12]; // [rsp+1A0h] [rbp-E8h] BYREF
  _OWORD v135[5]; // [rsp+200h] [rbp-88h] BYREF

  v105 = a2;
  v120 = a1;
  v115 = a6;
  v103 = a7;
  v116 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v10 = 0LL;
  v104 = 0LL;
  P = 0LL;
  v96 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v11 = 1;
    v95 = 1;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v97 = 0;
    goto LABEL_8;
  }
  v11 = 0;
  v95 = 0;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v97 = 1;
LABEL_8:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v92 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v91 = 0, v14) )
    v91 = 1;
  v15 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 80, 0LL, 2, 0, 0LL, &v118, &v116);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v116 + 24);
    v24 = *(_WORD *)(a3 + 96);
    v25 = 2 * v24 == 0;
    v26 = 2 * v24;
    v125 = v26;
    v124 = v26;
    if ( v25 )
      v27 = 0LL;
    else
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v126 = v27;
    if ( v92 )
    {
      WORD1(v100) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v100) = WORD1(v100);
      if ( WORD1(v100) )
      {
        v28 = *(unsigned __int16 *)(a3 + 170);
LABEL_48:
        v29 = (void *)(a3 + v28);
LABEL_50:
        Src = v29;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !v14 )
      {
LABEL_51:
        v30 = TxfOpenByNameInParentWithHandle(a1, (__int64)v105, v118, v27, v26 >> 1, v90, v103, (PVOID *)&v112);
        v31 = 0;
        for ( i = 0; ; i = 1 )
        {
          v32 = *(_QWORD *)(a1 + 64);
          if ( v31 )
            NtfsAcquireExclusiveVcb(a1, v32, 1);
          else
            NtfsAcquireSharedVcb(a1, v32, 1);
          if ( v112 )
          {
            v113 = v112[3];
            v10 = *(_QWORD *)(v113 + 168);
            v104 = v10;
            NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v23, 0);
          v33 = TxfComputeChildOpenResultCode(
                  v30,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v115);
          v34 = v33;
          v123 = v33;
          if ( (unsigned __int16)v33 == 0x2000 )
          {
            if ( v30 == -1073741801
              || (v35 = (unsigned int)(v30 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037845
                   || v30 == -1073741202
                   || v30 == -1073741435
                   || v30 == -1073741496
                   || (v37 = (unsigned int)(v30 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v30 + 1073741811))
                   || v30 == -2147483626
                   || v30 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_184;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v33,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v33 >> 15) & 6);
          v41 = matched;
          v98 = matched;
          if ( (matched & 1) != 0 )
          {
            v42 = v30;
            if ( v34 )
              v42 = v34;
            v43 = "CCORC";
            if ( !v34 )
              v43 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26248, v43, v42);
            if ( v30 == -1073741801
              || (v44 = (unsigned int)(v30 + 1073741697), (unsigned int)v44 <= 0x22)
              && (v45 = 0x408000001LL, _bittest64(&v45, v44)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037845
                   || v30 == -1073741202
                   || v30 == -1073741435
                   || v30 == -1073741496
                   || (v46 = (unsigned int)(v30 + 1073741667), (unsigned int)v46 <= 0x23)
                   && (v47 = 0x800000041LL, _bittest64(&v47, v46))
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v48 = 2097219, _bittest(&v48, v30 + 1073741811))
                   || v30 == -2147483626
                   || v30 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237513LL);
            goto LABEL_184;
          }
          v49 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v50 = v30;
            if ( v34 )
              v50 = v34;
            v51 = "CCORC";
            if ( !v34 )
              v51 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26257, v51, v50);
            v41 = v98;
            v49 = a4;
          }
          if ( v30 == -1073741801
            || (v52 = (unsigned int)(v30 + 1073741697), (unsigned int)v52 <= 0x22)
            && (v53 = 0x408000001LL, _bittest64(&v53, v52)) )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v30 == -1072037845
                 || v30 == -1073741202
                 || v30 == -1073741435
                 || v30 == -1073741496
                 || (v54 = (unsigned int)(v30 + 1073741667), (unsigned int)v54 <= 0x23)
                 && (v55 = 0x800000041LL, _bittest64(&v55, v54))
                 || (unsigned int)(v30 + 1073741811) <= 0x15 && (v56 = 2097219, _bittest(&v56, v30 + 1073741811))
                 || v30 == -2147483626
                 || v30 == -1072037841 )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v30 = 0;
          v117 = 0;
          if ( (v41 & 4) != 0 )
            goto LABEL_184;
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *(_QWORD *)(v113 + 608) == v113 + 608 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
          NtfsReleaseFcbEx(a1, v10, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v23 + 168), 0);
          v31 = 1;
        }
        v121 = v112[4];
        v57 = *(_QWORD *)(v121 + 72);
        v114 = v57;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 304LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v23, v105, 0LL);
        v58 = (HANDLE *)NtfsLookupLcbByFlags(v10, 2);
        v103 = v58;
        if ( v58 && v91 )
          NtfsRenameLcb(a1, (__int64)v58, &v100, v59, 1);
        v62 = *(_QWORD *)(v57 + 24);
        v119 = v62;
        *(_QWORD *)v99 = v62;
        v127 = *(_OWORD *)(v10 + 112);
        v128 = *(__m128i *)(v10 + 128);
        v63 = v128;
        v129 = *(_OWORD *)(v10 + 144);
        v130 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v63, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3237670LL);
        if ( (v130 & 0xA00) != 0 )
        {
          *(_DWORD *)(v10 + 160) |= v130 & 0xA00;
          if ( (v130 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3237675LL);
          }
        }
        if ( v91 )
        {
          v64 = (unsigned __int16)v100;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v100 + 68LL, 0x4D667854u);
          v65 = (char *)P;
          memset(P, 0, v64 + 68);
          v65[65] = 2;
          *(_OWORD *)(v65 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v65 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v65 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v65 + 7) = *(_QWORD *)(a3 + 152);
          v66 = *(_QWORD *)v99;
          *(_QWORD *)v65 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 168LL) + 8LL);
          memmove(v65 + 66, Src, (unsigned int)v64);
          v65[64] = v64 >> 1;
          v62 = v119;
        }
        else
        {
          v66 = v62;
        }
        v67 = v114;
        v68 = *(_QWORD *)(v114 + 192);
        if ( v91 )
        {
          v71 = v104;
          if ( *(_BYTE *)(v68 + 65) == 1 )
            goto LABEL_149;
          v69 = 1;
          v70 = v66;
        }
        else
        {
          if ( v95 )
            v69 = *(_BYTE *)(a3 + 174);
          else
            v69 = 0;
          v70 = v62;
          v71 = v104;
        }
        NtfsUpdateFileNameFlags(a1, v71, v70, v69, v68, 0);
LABEL_149:
        if ( v97 )
          NtfsRemoveLinkViaFlags(a1, v71, v66, 2, 0LL, 0LL);
        if ( v91 )
        {
          memset(v134, 0, 0x58uLL);
          v96 = 1;
          v72 = (unsigned __int8 *)P;
          NtfsCreateAttributeWithValue(
            a1,
            v71,
            0x30u,
            0LL,
            P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            0,
            *(_QWORD *)(v66 + 168) + 8LL,
            1,
            v134);
          NtfsAddIndexEntry(a1, v66, (__int64)v72, 2 * (unsigned int)v72[64] + 66, v71 + 8, 0LL, 0LL);
          v67 = v114;
        }
        *(_OWORD *)(v10 + 112) = v127;
        *(__m128i *)(v10 + 128) = v128;
        *(_OWORD *)(v10 + 144) = v129;
        *(_QWORD *)(v10 + 160) = v130;
        v73 = v105;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(a1, v105, 2, 1) )
          {
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v66 + 168));
            v135[0] = *(_OWORD *)a3;
            v135[1] = *(_OWORD *)(a3 + 16);
            v135[2] = *(_OWORD *)(a3 + 32);
            v135[3] = *(_OWORD *)(a3 + 48);
            v135[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v135[0]) = 65;
            v131.Buffer = v135;
            v131.ByteLength = 80;
            v132 = a3 + 80;
            v133 = *(_DWORD *)(a3 + 64) - 80;
            v106 = TxfTransWriteLogArray(
                     (__int64)v73,
                     &v131,
                     2u,
                     ~(unsigned __int8)(v73[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v66 + 168) + 304LL), (const CLFS_LSN *)&v73[42].ullOffset);
            goto LABEL_159;
          }
          ullOffset = v73[37].ullOffset;
        }
        else
        {
          ullOffset = v115->ullOffset;
        }
        v106.ullOffset = ullOffset;
LABEL_159:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v71,
          v60,
          v61,
          (__int64)plsn2,
          0,
          (*(_DWORD *)(v71 + 4) & 0x100000) == 0,
          (__int64 *)&v106,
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
          (__int64)plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v66 + 168) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64 *)&v106,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v76 = *(_QWORD *)(v67 + 192);
        if ( v95 )
        {
          *(_BYTE *)(v76 + 65) = *(_BYTE *)(a3 + 174);
          v77 = v91;
        }
        else
        {
          v77 = v91;
          *(_BYTE *)(v76 + 65) = v91;
        }
        v78 = v103;
        if ( v103 )
        {
          if ( v77 )
          {
            NtfsRenameLcb(a1, (__int64)v103, &v100, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix((__int64)v103);
            _InterlockedOr((volatile signed __int32 *)v78 + 1, 2u);
            v79 = v103;
            *((_DWORD *)v103 + 45) = 0;
            *((_DWORD *)v79 + 39) = 0;
            v66 = *(_QWORD *)v99;
          }
        }
        if ( v95 )
        {
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
            *(_DWORD *)(v71 + 4) |= 0x20u;
        }
        else
        {
          v80 = *(_DWORD *)(v71 + 4);
          if ( (v80 & 0x20) != 0 )
            *(_DWORD *)(v71 + 4) = v80 & 0xFFFFFFDF;
        }
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 128LL), 1u);
          v81 = *(_WORD *)(a3 + 172);
          if ( (v81 & 0x80u) == 0 )
          {
            v82 = *(_WORD *)(a3 + 100);
            v25 = 2 * v82 == 0;
            v83 = 2 * v82;
            WORD1(v121) = v83;
            LOWORD(v121) = v83;
            if ( v25 )
              v84 = 0LL;
            else
              v84 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v122 = v84;
            v108 = 0;
            v109 = v83 >> 1;
            v110 = 0;
            v111 = v84;
            v85 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v108, 0, 0LL, &v107);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v85 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v73,
              (__int64)v85,
              ((*((_DWORD *)v107 + 23) & 0x10000000) != 0) + 1,
              2);
            v81 = *(_WORD *)(a3 + 172);
          }
          if ( (v81 & 0x10) != 0 )
          {
            v108 = 0;
            v109 = (unsigned __int16)v100 >> 1;
            v110 = 0;
            v111 = Src;
            v86 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v108, 0, 0LL, &v107);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v107 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v73,
              (__int64)v86,
              ((*((_DWORD *)v107 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 128LL));
        }
LABEL_184:
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v96 )
          NtfsCleanupAttributeContext(v87, v134);
        return 0LL;
      }
      WORD1(v100) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v100) = WORD1(v100);
      if ( WORD1(v100) )
      {
        v28 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_48;
      }
    }
    v29 = 0LL;
    goto LABEL_50;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26114, "Status", v15);
  if ( v16 == -1073741801
    || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
    && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v16 == -1072037845
         || v16 == -1073741202
         || v16 == -1073741435
         || v16 == -1073741496
         || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
         && (v20 = 0x800000041LL, _bittest64(&v20, v19))
         || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
         || v16 == -2147483626
         || v16 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237379LL);
  return 3221225730LL;
}
