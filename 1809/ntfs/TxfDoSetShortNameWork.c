/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C0235FAC
 * Callers:
 *     TxfRedoAddFileName @ 0x1C023982C (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C0245380 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002AEF8 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0058408 (TxfDoTempTxLock.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C022B2A4 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C022B5CC (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C022D9E8 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0230720 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        CLFS_LSN *a2,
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
  int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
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
  int v37; // ecx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  char matched; // al
  char v41; // dl
  int v42; // eax
  const char *v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // ecx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // r8
  int v50; // ecx
  const char *v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // ecx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rbx
  HANDLE *v58; // rax
  unsigned __int8 v59; // dl
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdi
  __m128i v63; // xmm2
  unsigned __int64 v64; // rdi
  char *v65; // rbx
  __int64 v66; // r15
  __int64 v67; // rax
  char v68; // r9
  __int64 v69; // r8
  __int64 v70; // rdi
  const CLFS_LSN *v71; // r12
  ULONGLONG ullOffset; // rax
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rax
  char v76; // cl
  HANDLE *v77; // rbx
  HANDLE *v78; // rax
  int v79; // eax
  __int16 v80; // ax
  __int16 v81; // ax
  unsigned __int16 v82; // ax
  void *v83; // rcx
  __int16 *v84; // rax
  __int16 *v85; // rax
  __int64 v86; // rcx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-268h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-268h]
  int v89; // [rsp+28h] [rbp-260h]
  char v90; // [rsp+70h] [rbp-218h]
  char v91; // [rsp+71h] [rbp-217h]
  char i; // [rsp+71h] [rbp-217h]
  char v94; // [rsp+73h] [rbp-215h]
  char v95; // [rsp+76h] [rbp-212h]
  char v96; // [rsp+77h] [rbp-211h]
  char v97; // [rsp+78h] [rbp-210h]
  int v98[2]; // [rsp+80h] [rbp-208h]
  const void *v99; // [rsp+88h] [rbp-200h] BYREF
  void *Src; // [rsp+90h] [rbp-1F8h]
  PVOID P; // [rsp+98h] [rbp-1F0h]
  HANDLE *v102; // [rsp+A0h] [rbp-1E8h]
  __int64 v103; // [rsp+A8h] [rbp-1E0h]
  const CLFS_LSN *v104; // [rsp+B0h] [rbp-1D8h]
  CLFS_LSN v105; // [rsp+B8h] [rbp-1D0h] BYREF
  __int16 *v106; // [rsp+C0h] [rbp-1C8h] BYREF
  __int16 v107; // [rsp+C8h] [rbp-1C0h] BYREF
  char v108; // [rsp+CAh] [rbp-1BEh]
  char v109; // [rsp+CBh] [rbp-1BDh]
  void *v110; // [rsp+D0h] [rbp-1B8h]
  __int64 v111; // [rsp+D8h] [rbp-1B0h]
  _QWORD *v112; // [rsp+E0h] [rbp-1A8h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-1A0h]
  CLFS_LSN *v114; // [rsp+F0h] [rbp-198h]
  __int64 v115; // [rsp+F8h] [rbp-190h] BYREF
  int v116; // [rsp+100h] [rbp-188h]
  void *v117; // [rsp+108h] [rbp-180h] BYREF
  __int64 v118; // [rsp+110h] [rbp-178h]
  __int64 v119; // [rsp+118h] [rbp-170h]
  __int64 v120; // [rsp+120h] [rbp-168h]
  void *v121; // [rsp+128h] [rbp-160h]
  unsigned int v122; // [rsp+130h] [rbp-158h]
  unsigned __int16 v123; // [rsp+138h] [rbp-150h]
  unsigned __int16 v124; // [rsp+13Ah] [rbp-14Eh]
  WCHAR *v125; // [rsp+140h] [rbp-148h]
  __int128 v126; // [rsp+148h] [rbp-140h]
  __m128i v127; // [rsp+158h] [rbp-130h]
  __int128 v128; // [rsp+168h] [rbp-120h]
  __int64 v129; // [rsp+178h] [rbp-110h]
  CLFS_WRITE_ENTRY v130; // [rsp+180h] [rbp-108h] BYREF
  __int64 v131; // [rsp+190h] [rbp-F8h]
  int v132; // [rsp+198h] [rbp-F0h]
  PVOID v133[12]; // [rsp+1A0h] [rbp-E8h] BYREF
  _OWORD v134[5]; // [rsp+200h] [rbp-88h] BYREF

  v104 = a2;
  v119 = a1;
  v114 = a6;
  v102 = a7;
  v115 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v10 = 0LL;
  v103 = 0LL;
  P = 0LL;
  v95 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v11 = 1;
    v94 = 1;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x80u) == 0 )
      goto LABEL_6;
LABEL_33:
    v96 = 0;
    goto LABEL_7;
  }
  v11 = 0;
  v94 = 0;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x10) == 0 )
    goto LABEL_33;
LABEL_6:
  v96 = 1;
LABEL_7:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v91 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v90 = 0, v14) )
    v90 = 1;
  v15 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v117, &v115);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v115 + 24);
    v24 = *(_WORD *)(a3 + 96);
    v25 = 2 * v24 == 0;
    v26 = 2 * v24;
    v124 = v26;
    v123 = v26;
    if ( v25 )
      v27 = 0LL;
    else
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v125 = v27;
    if ( v91 )
    {
      WORD1(v99) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v99) = WORD1(v99);
      if ( WORD1(v99) )
      {
        v28 = *(unsigned __int16 *)(a3 + 170);
LABEL_47:
        v29 = (void *)(a3 + v28);
LABEL_49:
        Src = v29;
        goto LABEL_50;
      }
    }
    else
    {
      if ( !v14 )
      {
LABEL_50:
        v30 = TxfOpenByNameInParentWithHandle(a1, (__int64)v104, v117, v27, v26 >> 1, v89, v102, (PVOID *)&v112);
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
            v103 = v10;
            NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
          v33 = TxfComputeChildOpenResultCode(
                  v30,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v114);
          v34 = v33;
          v122 = v33;
          if ( (unsigned __int16)v33 == 0x2000 )
          {
            if ( v30 == -1073741801
              || (v35 = (unsigned int)(v30 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037841
                   || v30 == -1072037845
                   || v30 == -1073741496
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v30 + 1073741811))
                   || (v38 = (unsigned int)(v30 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || v30 == -1073741202
                   || v30 == -2147483626
                   || v30 == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_188;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v33,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v33 >> 15) & 6);
          v41 = matched;
          v97 = matched;
          if ( (matched & 1) != 0 )
          {
            v42 = v30;
            if ( v34 )
              v42 = v34;
            v43 = "CCORC";
            if ( !v34 )
              v43 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26297, v43, v42);
            if ( v30 == -1073741801
              || (v44 = (unsigned int)(v30 + 1073741697), (unsigned int)v44 <= 0x22)
              && (v45 = 0x408000001LL, _bittest64(&v45, v44)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037841
                   || v30 == -1072037845
                   || v30 == -1073741496
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v30 + 1073741811))
                   || (v47 = (unsigned int)(v30 + 1073741667), (unsigned int)v47 <= 0x23)
                   && (v48 = 0x800000041LL, _bittest64(&v48, v47))
                   || v30 == -1073741202
                   || v30 == -2147483626
                   || v30 == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237562LL);
            goto LABEL_188;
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
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26306, v51, v50);
            v41 = v97;
            v49 = a4;
          }
          if ( v30 == -1073741801
            || (v52 = (unsigned int)(v30 + 1073741697), (unsigned int)v52 <= 0x22)
            && (v53 = 0x408000001LL, _bittest64(&v53, v52)) )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v30 == -1072037841
                 || v30 == -1072037845
                 || v30 == -1073741496
                 || (unsigned int)(v30 + 1073741811) <= 0x15 && (v54 = 2097219, _bittest(&v54, v30 + 1073741811))
                 || (v55 = (unsigned int)(v30 + 1073741667), (unsigned int)v55 <= 0x23)
                 && (v56 = 0x800000041LL, _bittest64(&v56, v55))
                 || v30 == -1073741202
                 || v30 == -2147483626
                 || v30 == -1073741435 )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v30 = 0;
          v116 = 0;
          if ( (v41 & 4) != 0 )
            goto LABEL_188;
          if ( i || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 || *(_QWORD *)(v113 + 608) == v113 + 608 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
          NtfsReleaseFcbEx(a1, v10, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v23 + 168), 0);
          v31 = 1;
        }
        v120 = v112[4];
        v57 = *(_QWORD *)(v120 + 72);
        v111 = v57;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 320LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v23, v104, 0LL);
        v58 = (HANDLE *)NtfsLookupLcbByFlags(v10, 2);
        v102 = v58;
        if ( v58 && v90 )
          NtfsRenameLcb(a1, (__int64)v58, &v99, v59, 1);
        v62 = *(_QWORD *)(v57 + 24);
        v118 = v62;
        *(_QWORD *)v98 = v62;
        v126 = *(_OWORD *)(v10 + 128);
        v127 = *(__m128i *)(v10 + 144);
        v63 = v127;
        v128 = *(_OWORD *)(v10 + 160);
        v129 = *(_QWORD *)(v10 + 176);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 152) = _mm_srli_si128(v63, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 176) &= 0xFFFFF5FF;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3237719LL);
        if ( (v129 & 0xA00) != 0 )
        {
          *(_DWORD *)(v10 + 176) |= v129 & 0xA00;
          if ( (v129 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3237724LL);
          }
        }
        if ( v90 )
        {
          v64 = (unsigned __int16)v99;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v99 + 68LL, 0x4D667854u);
          v65 = (char *)P;
          memset(P, 0, v64 + 68);
          v65[65] = 2;
          *(_OWORD *)(v65 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v65 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v65 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v65 + 7) = *(_QWORD *)(a3 + 152);
          v66 = *(_QWORD *)v98;
          *(_QWORD *)v65 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 168LL) + 8LL);
          memmove(v65 + 66, Src, (unsigned int)v64);
          v65[64] = v64 >> 1;
          v62 = v118;
        }
        else
        {
          v66 = v62;
          v65 = (char *)P;
        }
        v67 = *(_QWORD *)(v111 + 192);
        if ( v90 )
        {
          v70 = v103;
          if ( *(_BYTE *)(v67 + 65) == 1 )
            goto LABEL_148;
          v68 = 1;
          v69 = v66;
        }
        else
        {
          if ( v94 )
            v68 = *(_BYTE *)(a3 + 174);
          else
            v68 = 0;
          v69 = v62;
          v70 = v103;
        }
        NtfsUpdateFileNameFlags(a1, v70, v69, v68, v67, 0);
LABEL_148:
        if ( v96 )
          NtfsRemoveLinkViaFlags(a1, v70, v66, 2, 0LL, 0LL);
        if ( v90 )
        {
          memset(v133, 0, 0x58uLL);
          v95 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v70,
            48,
            0LL,
            v65,
            2 * (unsigned __int8)v65[64] + 66,
            0,
            *(_QWORD *)(v66 + 168) + 8LL,
            1,
            v133);
          NtfsAddIndexEntry(a1, v66, (__int64)v65, 2 * (unsigned int)(unsigned __int8)v65[64] + 66, v70 + 8, 0LL, 0LL);
        }
        *(_OWORD *)(v10 + 128) = v126;
        *(__m128i *)(v10 + 144) = v127;
        *(_OWORD *)(v10 + 160) = v128;
        *(_QWORD *)(v10 + 176) = v129;
        v71 = v104;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(a1, v104, 2, 1) )
          {
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v66 + 168));
            v134[0] = *(_OWORD *)a3;
            v134[1] = *(_OWORD *)(a3 + 16);
            v134[2] = *(_OWORD *)(a3 + 32);
            v134[3] = *(_OWORD *)(a3 + 48);
            v134[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v134[0]) = 65;
            v130.Buffer = v134;
            v130.ByteLength = 80;
            v131 = a3 + 80;
            v132 = *(_DWORD *)(a3 + 64) - 80;
            v105 = TxfTransWriteLogArray(
                     (__int64)v71,
                     &v130,
                     2u,
                     ~(unsigned __int8)(v71[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v66 + 168) + 320LL), (const CLFS_LSN *)&v71[42].ullOffset);
            goto LABEL_158;
          }
          ullOffset = v71[37].ullOffset;
        }
        else
        {
          ullOffset = v114->ullOffset;
        }
        v105.ullOffset = ullOffset;
LABEL_158:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v70,
          v60,
          v61,
          (__int64)plsn2,
          0,
          (*(_DWORD *)(v70 + 4) & 0x100000) == 0,
          (__int64 *)&v105,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v66 + 168),
          v73,
          v74,
          (__int64)plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v66 + 168) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64 *)&v105,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v75 = *(_QWORD *)(v111 + 192);
        if ( v94 )
        {
          *(_BYTE *)(v75 + 65) = *(_BYTE *)(a3 + 174);
          v76 = v90;
        }
        else
        {
          v76 = v90;
          *(_BYTE *)(v75 + 65) = v90;
        }
        v77 = v102;
        if ( v102 )
        {
          if ( v76 )
          {
            NtfsRenameLcb(a1, (__int64)v102, &v99, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix((__int64)v102);
            if ( (*((_DWORD *)v77 + 1) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry((_DWORD *)(*((_QWORD *)v77[6] + 12) + 4888LL), *((_DWORD *)v77 + 46), (__int64)v77);
              *((_DWORD *)v77 + 46) = 0;
              if ( (*((_DWORD *)v77 + 1) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v77 + 1, 0xFFFFFFDF);
            }
            if ( (*((_DWORD *)v77 + 1) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)v77 + 1, 2u);
            v78 = v102;
            *((_DWORD *)v102 + 45) = 0;
            *((_DWORD *)v78 + 39) = 0;
            v66 = *(_QWORD *)v98;
          }
        }
        if ( v94 )
        {
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
            *(_DWORD *)(v70 + 4) |= 0x20u;
        }
        else
        {
          v79 = *(_DWORD *)(v70 + 4);
          if ( (v79 & 0x20) != 0 )
            *(_DWORD *)(v70 + 4) = v79 & 0xFFFFFFDF;
        }
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 136LL), 1u);
          v80 = *(_WORD *)(a3 + 172);
          if ( (v80 & 0x80u) == 0 )
          {
            v81 = *(_WORD *)(a3 + 100);
            v25 = 2 * v81 == 0;
            v82 = 2 * v81;
            WORD1(v120) = v82;
            LOWORD(v120) = v82;
            if ( v25 )
              v83 = 0LL;
            else
              v83 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v121 = v83;
            v107 = 0;
            v108 = v82 >> 1;
            v109 = 0;
            v110 = v83;
            v84 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v107, 0, 0LL, &v106);
            if ( (v71[2].offset.idxRecord & 8) == 0 )
              *v84 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v71,
              (__int64)v84,
              ((*((_DWORD *)v106 + 23) & 0x10000000) != 0) + 1,
              2);
            v80 = *(_WORD *)(a3 + 172);
          }
          if ( (v80 & 0x10) != 0 )
          {
            v107 = 0;
            v108 = (unsigned __int16)v99 >> 1;
            v109 = 0;
            v110 = Src;
            v85 = TxfLookupIsoName(*(_QWORD *)(v66 + 512), &v107, 0, 0LL, &v106);
            if ( (v71[2].offset.idxRecord & 8) == 0 )
              *v106 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v66 + 512),
              (__int64)v71,
              (__int64)v85,
              ((*((_DWORD *)v106 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 512) + 64LL) + 136LL));
        }
LABEL_188:
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v95 )
          NtfsCleanupAttributeContext(v86, v133);
        return 0LL;
      }
      WORD1(v99) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v99) = WORD1(v99);
      if ( WORD1(v99) )
      {
        v28 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_47;
      }
    }
    v29 = 0LL;
    goto LABEL_49;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26163, "Status", v15);
  if ( v16 == -1073741801
    || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
    && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v16 == -1072037841
         || v16 == -1072037845
         || v16 == -1073741496
         || (unsigned int)(v16 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v16 + 1073741811))
         || (v20 = (unsigned int)(v16 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || v16 == -1073741202
         || v16 == -2147483626
         || v16 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237428LL);
  return 3221225730LL;
}
