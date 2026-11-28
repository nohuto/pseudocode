/*
 * XREFs of NtfsSetEncryption @ 0x1C0226E30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00062B4 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C00155A4 (NtfsDeleteEncryptionContext.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qqq @ 0x1C00444B8 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0044584 (WPP_SF_qD.c)
 *     NtfsEncryptStream @ 0x1C004A278 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004E51C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00FA47C (NtfsRestartChangeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01099B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C0217030 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0255AC8 (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rcx
  _DWORD *v13; // rsi
  SIZE_T v14; // r12
  bool *v15; // rdi
  __int64 v16; // r9
  SIZE_T v17; // rbx
  unsigned int v18; // ebx
  __int64 v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned int i; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // r8
  unsigned int j; // eax
  unsigned int n; // eax
  __int64 v31; // rcx
  __int64 v32; // rdi
  _DWORD *v33; // rsi
  __int64 v34; // rdx
  _DWORD *v35; // r14
  char v36; // al
  int v37; // eax
  __int64 v38; // r14
  _DWORD *v39; // r14
  volatile signed __int64 *v40; // rax
  PVOID *v41; // rsi
  volatile signed __int32 *v42; // rdi
  __int16 v43; // ax
  char v44; // si
  __int64 v45; // rdi
  __int64 v46; // rsi
  int v47; // edx
  int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // r8
  _QWORD *NextChildScb; // rax
  char v52; // al
  __int64 v53; // r9
  int v54; // eax
  int v55; // edi
  char v56; // al
  char v57; // al
  int v58; // edi
  char v59; // r14
  __int64 v60; // rdx
  __int64 v61; // rcx
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v63; // rdi
  unsigned int Next; // r8d
  __int64 v65; // rdx
  char v66; // al
  __int64 v67; // r14
  unsigned int k; // eax
  __int64 v69; // rcx
  __int64 v70; // r9
  __int64 v71; // r8
  int v72; // edi
  __int64 v73; // rdx
  __int64 v74; // rcx
  char v75; // al
  char v76; // dl
  int v77; // eax
  __int64 v78; // rcx
  char v79; // al
  __int64 v80; // rdi
  int v81; // edx
  int v82; // edx
  unsigned int v83; // ebx
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  volatile signed __int64 *v86; // rax
  __int64 v87; // rbx
  unsigned int v88; // edi
  __int64 v89; // rax
  int v90; // ebx
  int v91; // ebx
  int v92; // ebx
  void *v93; // [rsp+F8h] [rbp-328h]
  char v94[8]; // [rsp+110h] [rbp-310h]
  char v95[8]; // [rsp+110h] [rbp-310h]
  char v96[8]; // [rsp+110h] [rbp-310h]
  __int64 v97; // [rsp+138h] [rbp-2E8h]
  char v98; // [rsp+1B8h] [rbp-268h] BYREF
  char v99; // [rsp+1B9h] [rbp-267h]
  char v100; // [rsp+1BAh] [rbp-266h]
  char v101; // [rsp+1BBh] [rbp-265h]
  char m; // [rsp+1BCh] [rbp-264h]
  char v103; // [rsp+1BDh] [rbp-263h]
  char v104; // [rsp+1BEh] [rbp-262h]
  char v105; // [rsp+1BFh] [rbp-261h]
  unsigned int v106; // [rsp+1C0h] [rbp-260h]
  __int64 v107; // [rsp+1C8h] [rbp-258h] BYREF
  char v108; // [rsp+1D0h] [rbp-250h]
  char v109[3]; // [rsp+1D1h] [rbp-24Fh] BYREF
  unsigned int v110; // [rsp+1D4h] [rbp-24Ch]
  __int64 v111; // [rsp+1D8h] [rbp-248h] BYREF
  char v112; // [rsp+1E0h] [rbp-240h]
  char v113; // [rsp+1E1h] [rbp-23Fh]
  int v114[2]; // [rsp+1E8h] [rbp-238h] BYREF
  char v115; // [rsp+1F0h] [rbp-230h]
  char v116; // [rsp+1F1h] [rbp-22Fh]
  char v117; // [rsp+1F2h] [rbp-22Eh]
  int v118; // [rsp+1F4h] [rbp-22Ch]
  char v119; // [rsp+1F8h] [rbp-228h] BYREF
  char v120; // [rsp+1F9h] [rbp-227h]
  char v121; // [rsp+1FAh] [rbp-226h]
  char v122; // [rsp+1FBh] [rbp-225h]
  char v123; // [rsp+1FCh] [rbp-224h]
  int v124; // [rsp+200h] [rbp-220h]
  __int64 v125; // [rsp+208h] [rbp-218h] BYREF
  unsigned int v126; // [rsp+210h] [rbp-210h]
  unsigned int v127; // [rsp+214h] [rbp-20Ch]
  __int64 v128; // [rsp+218h] [rbp-208h]
  _DWORD *v129; // [rsp+220h] [rbp-200h]
  int v130; // [rsp+22Ch] [rbp-1F4h]
  __int64 v131; // [rsp+230h] [rbp-1F0h]
  __int64 v132; // [rsp+238h] [rbp-1E8h] BYREF
  unsigned int v133; // [rsp+240h] [rbp-1E0h]
  int v134; // [rsp+244h] [rbp-1DCh]
  unsigned int v135; // [rsp+248h] [rbp-1D8h]
  unsigned int v136; // [rsp+24Ch] [rbp-1D4h]
  unsigned int v137; // [rsp+250h] [rbp-1D0h]
  _DWORD *v138; // [rsp+258h] [rbp-1C8h]
  __int64 v139; // [rsp+260h] [rbp-1C0h] BYREF
  __int64 v140; // [rsp+268h] [rbp-1B8h] BYREF
  _QWORD *v141; // [rsp+270h] [rbp-1B0h]
  __int64 v142; // [rsp+278h] [rbp-1A8h]
  int v143[24]; // [rsp+288h] [rbp-198h] BYREF
  int v144; // [rsp+2E8h] [rbp-138h] BYREF
  volatile signed __int32 *v145; // [rsp+2F0h] [rbp-130h]
  PVOID *v146; // [rsp+2F8h] [rbp-128h]
  _DWORD *v147; // [rsp+300h] [rbp-120h]
  __int64 (__fastcall *v148)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *); // [rsp+308h] [rbp-118h]
  __int64 v149; // [rsp+310h] [rbp-110h]
  _DWORD *v150; // [rsp+318h] [rbp-108h]
  bool *v151; // [rsp+320h] [rbp-100h]
  _QWORD v152[12]; // [rsp+338h] [rbp-E8h] BYREF
  __m128i v153[5]; // [rsp+398h] [rbp-88h] BYREF

  v2 = a2;
  v142 = a2;
  v128 = a1;
  v110 = 0;
  v107 = 0LL;
  *(_QWORD *)v114 = 0LL;
  v111 = 0LL;
  v125 = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  v131 = *(_QWORD *)(a2 + 184);
  v4 = v131;
  v105 = 0;
  v124 = 0;
  v106 = 0;
  memset(v143, 0, 0x58uLL);
  v100 = 0;
  memset(v153, 0, 0x48uLL);
  v101 = 0;
  v99 = 0;
  v108 = 0;
  v104 = 0;
  v112 = 0;
  v113 = 0;
  v109[0] = 0;
  v98 = 0;
  v117 = 0;
  v132 = -1LL;
  v118 = 0;
  v120 = 0;
  v119 = 0;
  v115 = 0;
  v103 = 0;
  v116 = 0;
  v121 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v107, v114, (__int64)&v111, (__int64)&v125, 1);
  v130 = v5;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v7 = v111;
  }
  else
  {
    v7 = v111;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids,
        a1,
        v111,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193839LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1193840LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v107 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v107 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193859LL);
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193860LL;
      goto LABEL_447;
    }
    if ( v125 && (*(_DWORD *)(v125 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193871LL);
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193872LL;
      goto LABEL_57;
    }
    if ( *(_WORD *)(v7 + 248) == 20 )
    {
      v11 = *(_QWORD *)(v7 + 256);
      if ( *(_QWORD *)v11 == 0x73006600450024LL
        && *(_QWORD *)(v11 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v11 + 16) == 7340149 )
      {
        LOBYTE(v6) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, 0, v6, 1);
        return 0LL;
      }
    }
    v13 = *(_DWORD **)(v4 + 32);
    v147 = v13;
    v150 = v13;
    v14 = *(unsigned int *)(v4 + 16);
    v127 = v14;
    v134 = v14;
    v15 = (bool *)NtfsMapUserBuffer(v2, 16);
    v151 = v15;
    v17 = *(unsigned int *)(v4 + 8);
    if ( (unsigned int)v14 < 8 || v15 && !(_DWORD)v17 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1193908LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193909LL;
      goto LABEL_447;
    }
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v13, v14, 1u);
      if ( v15 )
        ProbeForWrite(v15, v17, 1u);
    }
    v18 = *v13;
    v126 = v18;
    v106 = v18;
    *(_QWORD *)(v2 + 56) = 0LL;
    if ( v15 )
      *v15 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v93) = v18;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids,
        a1,
        v93);
    }
    if ( v18 > 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193952LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193953LL;
      goto LABEL_57;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v125 + 100);
    if ( v18 == 3 && *(_BYTE *)(v7 + 444) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193979LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193980LL;
      goto LABEL_57;
    }
    if ( *(_BYTE *)(v107 + 778) < 2u )
    {
      v9 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193989LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741156, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193990LL;
      goto LABEL_447;
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
    {
      v9 = -1073740617;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226679LL, 1193999LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740617, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1194000LL;
      goto LABEL_447;
    }
    v19 = *(_QWORD *)v114;
    v20 = *(_QWORD *)(*(_QWORD *)v114 + 320LL);
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      v113 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v19 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v125) )
      {
        v27 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_83:
          v110 = v27;
LABEL_384:
          v19 = *(_QWORD *)v114;
          v7 = v111;
          v18 = v106;
          goto LABEL_385;
        }
        v28 = 1194075LL;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v27, v28);
        goto LABEL_83;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      v113 = 0;
    }
    v105 = NtfsAcquireSharedVcb(a1, v107, 1);
    if ( *(_QWORD *)(v19 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
      {
        v133 = 0;
        for ( i = 0; ; ++i )
        {
          v133 = i;
          if ( i >= 2 )
            break;
          v25 = i;
          v26 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v26 || v26 == v19 )
            goto LABEL_98;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 4);
      if ( !*(_QWORD *)(v19 + 112) )
        goto LABEL_100;
      if ( NtfsAcquirePagingResourceExclusive(a1, v19, 0) )
      {
        v137 = 0;
        for ( j = 0; ; ++j )
        {
          v137 = j;
          if ( j >= 2 )
            break;
          v21 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v21 || v21 == v19 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v19;
            break;
          }
        }
LABEL_100:
        v32 = v107;
        if ( (*(_DWORD *)(v107 + 4) & 1) == 0 )
        {
          v27 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v28 = 1194125LL;
          goto LABEL_82;
        }
        if ( (dword_1C0096350 & 0x80u) == 0 )
        {
          v27 = -1073740618;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v28 = 1194136LL;
          goto LABEL_82;
        }
        v33 = (_DWORD *)(v7 + 240);
        v129 = (_DWORD *)(v7 + 240);
        if ( *(_DWORD *)(v7 + 240) == 160 )
        {
          v34 = 0LL;
          if ( *(_DWORD *)(v7 + 704) )
            goto LABEL_112;
          NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
        }
        else if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v7, 0LL);
        }
        v34 = 0LL;
LABEL_112:
        v35 = (_DWORD *)(v19 + 176);
        v138 = (_DWORD *)(v19 + 176);
        if ( (*(_DWORD *)(v19 + 176) & 0x4000) != 0 )
        {
          v22 = 2LL;
          v124 = 2;
          v36 = v112;
          if ( (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
            v36 = 1;
          v112 = v36;
          v37 = 2;
          if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
            v37 = 3;
          v124 = v37;
        }
        v21 = *(_QWORD *)(v125 + 72);
        v139 = v21;
        if ( v18 - 1 <= 1 )
          NtfsPrepareForUpdateDuplicate(a1, v19, &v139, &v140, 1, 0);
        v146 = (PVOID *)(v7 + 488);
        v149 = *(_QWORD *)(v7 + 488);
        v148 = (__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))qword_1C00963C8;
        if ( !qword_1C00963C8 || v18 == 4 && *(_QWORD *)(v7 + 600) == -1LL )
          goto LABEL_173;
        v38 = *(_QWORD *)(v107 + 224);
        v145 = (volatile signed __int32 *)(v7 + 184);
        v97 = v38;
        v39 = v147;
        v110 = v148(
                 v147,
                 v127,
                 0LL,
                 0LL,
                 v124,
                 *(unsigned __int16 *)(v125 + 104),
                 (*(_DWORD *)(v32 + 4) >> 25) & 1,
                 *(_DWORD *)(v131 + 24),
                 v19,
                 *(_QWORD *)(a1 + 104),
                 a1,
                 v107 - 336,
                 v97,
                 v7,
                 *v33 == 160,
                 1,
                 *(_QWORD *)(v19 + 208) + 28LL,
                 v7 + 248,
                 0,
                 *(int *)(v7 + 184) < 0,
                 v107 + 24,
                 v109,
                 &v98,
                 v7 + 500,
                 &v119,
                 v146);
        v18 = v126;
        if ( v126 == 1 )
        {
          if ( v98 )
          {
            v103 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8752), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8816), 1uLL);
          }
        }
        else if ( v126 == 2 )
        {
          if ( *v129 == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8736), 1uLL);
          }
          else if ( v98 )
          {
            v103 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8800), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8864), 1uLL);
          }
        }
        else
        {
          if ( v126 == 3 )
          {
            if ( *v129 == 160 )
            {
              v40 = (volatile signed __int64 *)(v107 + 8704);
            }
            else if ( v98 )
            {
              v103 = 1;
              v40 = (volatile signed __int64 *)(v107 + 8768);
            }
            else
            {
              v40 = (volatile signed __int64 *)(v107 + 8832);
            }
          }
          else
          {
            if ( v126 != 4 )
            {
LABEL_147:
              if ( v109[0] )
              {
                v116 = 1;
                _InterlockedAdd64((volatile signed __int64 *)(v107 + 8880), 1uLL);
                v19 = *(_QWORD *)v114;
                v7 = v111;
                v18 = v106;
              }
              v115 = 1;
              if ( (v110 & 0x80000000) != 0 )
                NtfsRaiseStatusInternal(a1, v110, 0, 0, 0LL);
              v34 = 0LL;
              v41 = v146;
              v42 = v145;
              if ( !v149 )
              {
                if ( *v146 )
                  *v145 &= ~0x1000000u;
                if ( !v149 )
                  goto LABEL_158;
              }
              if ( !*v41 )
              {
                v21 = 0x80000000LL;
                if ( *(int *)v42 < 0 )
                  _InterlockedAnd(v42, 0x7FFFFFFFu);
                v19 = *(_QWORD *)v114;
                v7 = v111;
                v18 = v106;
              }
              else
              {
LABEL_158:
                v21 = 0x80000000LL;
              }
              if ( v119 )
              {
                if ( v18 == 3 )
                {
                  v43 = *(_WORD *)(v7 + 444);
                  v21 = 0x4000LL;
                  if ( (v43 & 0x4000) != 0 && !*v41 )
                    *(_WORD *)(v7 + 444) = v43 & 0xBFFF;
                }
                v27 = 0;
                v110 = 0;
LABEL_383:
                v2 = v142;
                goto LABEL_384;
              }
              if ( v98 && v18 == 1 && *(_BYTE *)(v7 + 444) )
              {
                if ( *v41 )
                {
                  qword_1C0096428(v39, v127, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 224LL), v41);
                  *v42 &= ~0x80000000;
                  if ( *v41 )
                  {
                    ExFreePoolWithTag(*v41, 0);
                    *v41 = 0LL;
                  }
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194396LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1194396LL);
              }
              if ( v18 != 4 || *v41 )
              {
                v33 = v129;
                v35 = v138;
                if ( !v109[0] )
                  goto LABEL_173;
                if ( (*v42 & 0x80000000) == 0 )
                  _InterlockedOr(v42, 0x80000000);
              }
              else
              {
                v33 = v129;
                v35 = v138;
                if ( *v42 < 0 )
                  _InterlockedAnd(v42, 0x7FFFFFFFu);
              }
              v19 = *(_QWORD *)v114;
              v7 = v111;
              v18 = v106;
LABEL_173:
              v104 = 1;
              if ( v18 == 1 && (*v35 & 0x4000) == 0 )
              {
                *v35 |= 0x4000u;
                *(_DWORD *)(v19 + 184) |= 4u;
                *(_DWORD *)(*(_QWORD *)v114 + 4LL) |= 0x10u;
                *(_DWORD *)(a1 + 12) |= 4u;
                v101 = 1;
                v99 = 1;
                v19 = *(_QWORD *)v114;
                v7 = v111;
                v18 = v106;
              }
              if ( (v18 == 3 || v18 == 1 && v98) && (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
              {
                memset(v143, 0, 0x58uLL);
                v21 = 1LL;
                v100 = 1;
                if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
                  && (*(_DWORD *)(v19 + 4) & 0x10000) != 0
                  && (dword_1C00963B4 & 1) != 0 )
                {
                  v21 = 128LL;
                  if ( *v33 == 128 )
                  {
                    if ( NtfsLookupInFileRecord(a1, v19, (_DWORD *)(v19 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v143) )
                    {
                      v50 = *(_QWORD *)v143;
                      v131 = *(_QWORD *)v143;
                      if ( !*(_BYTE *)(*(_QWORD *)v143 + 9LL) )
                      {
                        if ( !*(_BYTE *)(*(_QWORD *)v143 + 8LL) )
                        {
                          if ( v98 )
                          {
                            *(_DWORD *)(v7 + 184) |= 0x2000000u;
                            v118 = 0x2000000;
                          }
                          NtfsConvertToNonresident(a1, v19, v50, 1, (__int64 *)v143);
                          *(_DWORD *)(v7 + 184) &= ~v118;
                          v118 = 0;
                        }
                        do
                        {
                          NextChildScb = NtfsGetNextChildScb(v19, (__int64)v141, 0);
                          v141 = NextChildScb;
                        }
                        while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                        if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
                        {
                          v52 = NtfsEncryptStream(a1, v19, (__int64)v141, (__m128i **)v143, 0);
                          v99 |= v52;
                          v117 = 1;
                        }
                      }
                    }
                    NtfsCleanupAttributeContext(v49, v143);
                    memset(v143, 0, 0x58uLL);
                  }
                }
                if ( v130 == 2 )
                {
                  if ( !NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(v7 + 168),
                          (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                          *(_DWORD *)(v7 + 240),
                          (PCUNICODE_STRING)(v7 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v143)
                    && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2u,
                      1194564,
                      v53,
                      (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                      *(_QWORD *)(v7 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123A44LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194564LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v7 + 168) + 8,
                      *(_QWORD *)(v7 + 168),
                      1194564LL);
                  }
                  v54 = *(_DWORD *)(v7 + 184);
                  if ( (v54 & 8) != 0 )
                  {
                    v55 = 0;
                    if ( v98 )
                    {
                      *(_DWORD *)(v7 + 184) = v54 | 0x2000000;
                      v55 = 0x2000000;
                      v118 = 0x2000000;
                    }
                    NtfsConvertToNonresident(a1, v19, *(__int64 *)v143, 1, (__int64 *)v143);
                    *(_DWORD *)(v7 + 184) &= ~v55;
                    v118 = 0;
                  }
                  v56 = NtfsEncryptStream(a1, v19, v7, (__m128i **)v143, 0);
                  v99 |= v56;
                }
                else if ( v18 == 3 )
                {
                  m = NtfsLookupInFileRecord(
                        a1,
                        v19,
                        (_DWORD *)(v19 + 8),
                        0x90u,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v143);
                  if ( !m )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v7 + 168) + 8LL,
                      1194620,
                      0,
                      (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                      *(_QWORD *)(v7 + 168),
                      *(_DWORD *)(v7 + 240),
                      *(_WORD *)(v7 + 248) >> 1,
                      *(void **)(v7 + 256));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123A7CLL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194620LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v7 + 168) + 8,
                      *(_QWORD *)(v7 + 168),
                      1194620LL);
                  }
                  v57 = NtfsEncryptStream(a1, v19, v7, (__m128i **)v143, 1);
                  v99 |= v57;
                }
                v101 = 1;
              }
              v44 = 0;
              if ( v99 )
              {
                NtfsUpdateStandardInformation(a1, v19, 0LL);
                v45 = v140;
                v46 = v139;
                if ( !NtfsUpdateDuplicateInfo(a1, v19, v139, v140) )
                {
                  if ( v45 && (*(_DWORD *)(v125 + 4) & 8) == 0 )
                  {
                    v47 = *(_DWORD *)(v19 + 184) | *(_DWORD *)(v46 + 180);
                    v48 = (v47 & 0x40000000) != 0 ? v47 & 0x1F4 | 8 : v47 & 0x1FC;
                    v126 = v48;
                    if ( v48 )
                      NtfsReportDirNotify(
                        a1,
                        *(_QWORD *)(v125 + 72),
                        *(_QWORD *)(v19 + 96),
                        (unsigned __int16 *)(v125 + 16),
                        *(unsigned __int16 *)(v125 + 32),
                        0LL,
                        v48,
                        3,
                        *(_QWORD *)(v140 + 168),
                        0LL);
                  }
                  NtfsUpdateLcbDuplicateInfo(v19, v139);
                  v108 = 1;
                }
                v44 = 0;
                v99 = 0;
              }
              if ( v100 )
              {
                NtfsCleanupAttributeContext(v21, v143);
                v100 = 0;
              }
              if ( v101 )
                NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
              v58 = 0;
              v118 = 0;
              if ( !v98 )
              {
LABEL_236:
                if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
                {
LABEL_275:
                  if ( v98 && (v58 & 0x6000000) != 0 && v18 - 3 <= 1 && *(__int64 *)(v7 + 600) >= 0 )
                  {
                    if ( v105 )
                    {
                      NtfsReleaseVcb(a1, v107);
                      v105 = 0;
                    }
                    v2 = v142;
                    v27 = NtfsEncryptDecryptOnline(a1, v142, v7, v125, v58);
                    v110 = v27;
                    if ( v27 < 0 )
                    {
LABEL_385:
                      if ( !v115 )
                      {
LABEL_416:
                        if ( v104 )
                        {
                          if ( (v124 & 2) != 0 )
                          {
                            *(_DWORD *)(v19 + 176) |= 0x4000u;
                            if ( v112 )
                              *(_DWORD *)(v19 + 4) |= 0x2000u;
                          }
                          else
                          {
                            *(_DWORD *)(v19 + 4) &= ~0x2000u;
                            *(_DWORD *)(v19 + 176) &= ~0x4000u;
                          }
                          v87 = (__int64)v147;
                          v88 = v127;
                          if ( (v124 & 1) != 0 )
                          {
                            *(_WORD *)(v7 + 444) |= 0x4000u;
                          }
                          else
                          {
                            *(_WORD *)(v7 + 444) &= ~0x4000u;
                            NtfsDeleteEncryptionContextOnError(v7, v87, v88);
                          }
                          if ( v117 )
                          {
                            v89 = (__int64)v141;
                            *((_WORD *)v141 + 222) &= ~0x4000u;
                            NtfsDeleteEncryptionContextOnError(v89, v87, v88);
                          }
                        }
                        if ( v105 )
                          NtfsReleaseVcb(a1, v107);
                        if ( v100 )
                          NtfsCleanupAttributeContext(v21, v143);
                        if ( v113 )
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v19 + 320) + 136LL));
                        v9 = v110;
                        if ( NtfsStatusDebugFlags
                          && v110
                          && v110 != 294
                          && v110 - 298 > 1
                          && v110 < 0xFFFFFFED
                          && v110 != -1073741802
                          && v110 + 2147483643 > 1
                          && v110 != 259
                          && v110 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, v110, 1195731LL);
                        }
                        LOBYTE(v22) = v2 != 0;
                        NtfsExtendedCompleteRequestInternal(a1, v2, v9, v22, (v9 & 0x80000000) == 0);
                        return v9;
                      }
                      if ( v27 < 0 )
                      {
                        if ( NtfsTelemetryGuard(0x200u) )
                        {
                          LOBYTE(v22) = v103;
                          NtfsTelemetryFailedEncryption(
                            v107,
                            v18,
                            v27,
                            v22,
                            v116,
                            (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                            v121);
                        }
                        goto LABEL_416;
                      }
                      v83 = v18 - 1;
                      if ( v83 )
                      {
                        v84 = v83 - 1;
                        if ( v84 )
                        {
                          v85 = v84 - 1;
                          if ( v85 )
                          {
                            if ( v85 != 1 )
                            {
                              v21 = 1LL;
LABEL_412:
                              if ( v109[0] )
                              {
                                _InterlockedAdd64((volatile signed __int64 *)(v107 + 8888), 1uLL);
                                v19 = *(_QWORD *)v114;
                                v7 = v111;
                              }
                              goto LABEL_416;
                            }
                            if ( *(_DWORD *)(v7 + 240) == 160 )
                            {
                              v86 = (volatile signed __int64 *)(v107 + 8728);
                            }
                            else if ( v98 )
                            {
                              v86 = (volatile signed __int64 *)(v107 + 8792);
                            }
                            else
                            {
                              v86 = (volatile signed __int64 *)(v107 + 8856);
                            }
                          }
                          else if ( *(_DWORD *)(v7 + 240) == 160 )
                          {
                            v86 = (volatile signed __int64 *)(v107 + 8712);
                          }
                          else if ( v98 )
                          {
                            v86 = (volatile signed __int64 *)(v107 + 8776);
                          }
                          else
                          {
                            v86 = (volatile signed __int64 *)(v107 + 8840);
                          }
                          v21 = 1LL;
                          _InterlockedAdd64(v86, 1uLL);
                        }
                        else
                        {
                          v21 = 1LL;
                          if ( *(_DWORD *)(v7 + 240) == 160 )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8744), 1uLL);
                          }
                          else if ( v98 )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8808), 1uLL);
                          }
                          else
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v107 + 8872), 1uLL);
                          }
                        }
                      }
                      else
                      {
                        v21 = 1LL;
                        if ( v98 )
                          _InterlockedAdd64((volatile signed __int64 *)(v107 + 8760), 1uLL);
                        else
                          _InterlockedAdd64((volatile signed __int64 *)(v107 + 8824), 1uLL);
                      }
                      v19 = *(_QWORD *)v114;
                      v7 = v111;
                      goto LABEL_412;
                    }
                    v105 = NtfsAcquireSharedVcb(a1, v107, 1);
                    v118 = 0;
                  }
                  v67 = *(_QWORD *)(v125 + 72);
                  v139 = v67;
                  if ( v18 == 4 )
                  {
                    if ( v98 )
                    {
                      if ( *(_WORD *)(v7 + 248) )
                      {
                        if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
                        {
                          v135 = 0;
                          for ( k = 0; ; ++k )
                          {
                            v135 = k;
                            if ( k >= 2 )
                              break;
                            v69 = *(_QWORD *)(a1 + 8LL * k + 40);
                            if ( !v69 || v69 == v19 )
                            {
                              *(_QWORD *)(a1 + 8LL * k + 40) = v19;
                              break;
                            }
                          }
                        }
                        NtfsAcquireExclusiveScbEx(a1, v7, 4);
                      }
                      v104 = 1;
                      *(_DWORD *)(v7 + 184) &= ~0x4000000u;
                    }
                    if ( !v98 && *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) != -1LL || *(_WORD *)(v7 + 248) )
                      goto LABEL_506;
                  }
                  if ( v18 == 2
                    && ((*(_DWORD *)(v19 + 16) & 0x100) != 0
                     || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) )
                  {
LABEL_506:
                    if ( (v98 || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) && v18 == 4 )
                    {
                      LOBYTE(v22) = 1;
                      v110 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C0096438)(
                               a1,
                               *(_QWORD *)(v7 + 168),
                               v7 + 248,
                               v22,
                               -1LL);
                      if ( (v110 & 0x80000000) != 0 )
                      {
                        v92 = v110;
                        if ( NtfsStatusDebugFlags
                          && ((v110 - 294) & 0xFFFFFFFA) != 0
                          && v110 < 0xFFFFFFED
                          && v110 != -1073741802
                          && v110 + 2147483643 > 1
                          && v110 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, v110, 1195099LL);
                        }
                        NtfsRaiseStatusInternal(a1, v92, 0, 0, 1195099LL);
                      }
                    }
                    NtfsDeleteEncryptionContext(v7, v34);
                    v120 = 1;
                    v21 = 0x4000LL;
                    if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
                    {
                      memset(v143, 0, 0x58uLL);
                      v100 = 1;
                      if ( v130 == 2 )
                      {
                        if ( !NtfsLookupInFileRecord(
                                a1,
                                *(_QWORD *)(v7 + 168),
                                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                                *(_DWORD *)(v7 + 240),
                                (PCUNICODE_STRING)(v7 + 248),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v143)
                          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(
                            a1,
                            2u,
                            1195122,
                            v70,
                            (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            0);
                          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123C72LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195122LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195122LL);
                        }
                      }
                      else if ( v18 == 4 )
                      {
                        m = NtfsLookupInFileRecord(
                              a1,
                              v19,
                              (_DWORD *)(v19 + 8),
                              0x90u,
                              &NtfsFileNameIndex,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v143);
                        if ( !m )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195145,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123C89LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195145LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195145LL);
                        }
                      }
                      if ( *(_QWORD *)&v143[12] )
                        v71 = *(unsigned int *)(*(_QWORD *)&v143[8] + 16LL);
                      else
                        v71 = *(unsigned int *)(v19 + 8);
                      NtfsPinMappedData(
                        a1,
                        *(_QWORD *)(*(_QWORD *)(v19 + 96) + 48LL),
                        (LARGE_INTEGER)(v71 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL)),
                        *(_DWORD *)(*(_QWORD *)(v19 + 96) + 360LL),
                        (PVOID *)&v143[4]);
                      v72 = v143[0];
                      v131 = *(_QWORD *)v143;
                      v153[0] = **(__m128i **)v143;
                      v153[1].m128i_i64[0] = *(_QWORD *)(*(_QWORD *)v143 + 16LL);
                      v153[0].m128i_i16[6] = _mm_srli_si128(*v153, 8).m128i_i16[2] & 0xBFFF;
                      if ( *(_QWORD *)&v143[12] )
                        v73 = *(unsigned int *)(*(_QWORD *)&v143[8] + 16LL);
                      else
                        v73 = *(unsigned int *)(v19 + 8);
                      NtfsWriteLog(
                        a1,
                        *(_QWORD *)(v107 + 48),
                        *(void **)&v143[4],
                        7,
                        v153[0].m128i_i64,
                        24,
                        7,
                        *(__int64 **)v143,
                        24,
                        v73 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL),
                        LOWORD(v143[0]) - LOWORD(v143[2]),
                        0,
                        *(_DWORD *)(v107 + 360));
                      NtfsRestartChangeValue(*(__int64 *)&v143[2], v72 - v143[2], 0, v153, 0x18u, 0);
                      *(_WORD *)(v7 + 444) &= ~0x4000u;
                      if ( v130 != 2 )
                        *(_DWORD *)(v19 + 4) &= ~0x2000u;
                      NtfsCleanupAttributeContext(v74, v143);
                      memset(v143, 0, 0x58uLL);
                      LOBYTE(v21) = NtfsLookupInFileRecord(
                                      a1,
                                      v19,
                                      (_DWORD *)(v19 + 8),
                                      0x80u,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v143);
                      for ( m = v21; (_BYTE)v21; m = v75 )
                      {
                        v131 = *(_QWORD *)v143;
                        if ( (!*(_BYTE *)(*(_QWORD *)v143 + 8LL) || !*(_QWORD *)(*(_QWORD *)v143 + 16LL))
                          && (*(_WORD *)(*(_QWORD *)v143 + 12LL) & 0x4000) != 0 )
                        {
                          break;
                        }
                        if ( *(_QWORD *)&v143[10] )
                        {
                          *(_DWORD *)v95 = 0;
                          v75 = NtfsLookupExternalAttribute(
                                  a1,
                                  v19,
                                  0x80u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  *(size_t *)v95,
                                  (__int64)v143);
                        }
                        else
                        {
                          v75 = NtfsLookupInFileRecord(a1, v19, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v143);
                        }
                        LOBYTE(v21) = v75;
                      }
                      if ( !(_BYTE)v21 && (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 )
                      {
                        NtfsCleanupAttributeContext(v21, v143);
                        memset(v143, 0, 0x58uLL);
                        v76 = NtfsLookupInFileRecord(
                                a1,
                                v19,
                                (_DWORD *)(v19 + 8),
                                0x90u,
                                &NtfsFileNameIndex,
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v143);
                        m = v76;
                        if ( !v76 )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195268,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500123D04LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195268LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195268LL);
                        }
                        v131 = *(_QWORD *)v143;
                        v21 = *(unsigned __int16 *)(*(_QWORD *)v143 + 12LL);
                        LOWORD(v21) = -(v21 & 0x4000);
                        LOBYTE(v21) = (_WORD)v21 != 0 ? v76 : 0;
                        m = v21;
                      }
                      if ( v151 )
                      {
                        *v151 = (_BYTE)v21 == 0;
                        *(_QWORD *)(v142 + 56) = 1LL;
                      }
                      v101 = 1;
                    }
                  }
                  if ( v18 == 2 )
                  {
                    v77 = *(_DWORD *)(v19 + 176);
                    if ( (v77 & 0x4000) != 0 )
                    {
                      *(_DWORD *)(v19 + 176) = v77 & 0xFFFFBFFF;
                      *(_DWORD *)(v19 + 184) |= 4u;
                      *(_DWORD *)(*(_QWORD *)v114 + 4LL) |= 0x10u;
                      *(_DWORD *)(a1 + 12) |= 4u;
                      v101 = 1;
                      v99 = 1;
                      v19 = *(_QWORD *)v114;
                      v7 = v111;
                      v67 = v139;
                      v18 = v106;
                    }
                    if ( v18 == 2 && (*(_DWORD *)(v19 + 176) & 0x4000) != 0 && (*(_DWORD *)(v19 + 16) & 0x100) == 0 )
                    {
                      memset(v143, 0, 0x58uLL);
                      v100 = 1;
                      LOBYTE(v78) = NtfsLookupInFileRecord(
                                      a1,
                                      v19,
                                      (_DWORD *)(v19 + 8),
                                      0x80u,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v143);
                      m = v78;
                      while ( (_BYTE)v78 )
                      {
                        v131 = *(_QWORD *)v143;
                        if ( (!*(_BYTE *)(*(_QWORD *)v143 + 8LL) || !*(_QWORD *)(*(_QWORD *)v143 + 16LL))
                          && (*(_WORD *)(*(_QWORD *)v143 + 12LL) & 0x4000) != 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195383LL);
                          NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195383LL);
                        }
                        if ( *(_QWORD *)&v143[10] )
                        {
                          *(_DWORD *)v96 = 0;
                          v79 = NtfsLookupExternalAttribute(
                                  a1,
                                  v19,
                                  0x80u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  *(size_t *)v96,
                                  (__int64)v143);
                        }
                        else
                        {
                          v79 = NtfsLookupInFileRecord(a1, v19, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v143);
                        }
                        LOBYTE(v78) = v79;
                        m = v79;
                      }
                      if ( (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 )
                      {
                        NtfsCleanupAttributeContext(v78, v143);
                        memset(v143, 0, 0x58uLL);
                        m = NtfsLookupInFileRecord(
                              a1,
                              v19,
                              (_DWORD *)(v19 + 8),
                              0x90u,
                              &NtfsFileNameIndex,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v143);
                        if ( !m )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195414,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200123D96LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195414LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195414LL);
                        }
                        v131 = *(_QWORD *)v143;
                        if ( (*(_WORD *)(*(_QWORD *)v143 + 12LL) & 0x4000) != 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195424LL);
                          NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195424LL);
                        }
                      }
                      NtfsCleanupAttributeContext(v78, v143);
                      v100 = 0;
                    }
                  }
                  if ( ((v18 - 1) & 0xFFFFFFFD) != 0 && v99 )
                  {
                    NtfsUpdateStandardInformation(a1, v19, 0LL);
                    v80 = v140;
                    if ( !NtfsUpdateDuplicateInfo(a1, v19, v67, v140) )
                    {
                      if ( v80 && (*(_DWORD *)(v125 + 4) & 8) == 0 )
                      {
                        v81 = *(_DWORD *)(v19 + 184) | *(_DWORD *)(v67 + 180);
                        v82 = (v81 & 0x40000000) != 0 ? v81 & 0x1F4 | 8 : v81 & 0x1FC;
                        v126 = v82;
                        if ( v82 )
                          NtfsReportDirNotify(
                            a1,
                            *(_QWORD *)(v125 + 72),
                            *(_QWORD *)(v19 + 96),
                            (unsigned __int16 *)(v125 + 16),
                            *(unsigned __int16 *)(v125 + 32),
                            0LL,
                            v82,
                            3,
                            *(_QWORD *)(v140 + 168),
                            0LL);
                      }
                      NtfsUpdateLcbDuplicateInfo(v19, v67);
                      v108 = 1;
                    }
                    v99 = 0;
                  }
                  if ( v100 )
                  {
                    NtfsCleanupAttributeContext(v21, v143);
                    v100 = 0;
                  }
                  if ( v101 )
                    NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( v108 )
                  {
                    *(_DWORD *)(v19 + 184) = 0;
                    v19 = *(_QWORD *)v114;
                    v7 = v111;
                  }
                  if ( v101 )
                    NtfsUpdateFileTimestampsForChange(v19, v125);
                  if ( v120 )
                    *(_QWORD *)(v7 + 600) = 0LL;
                  *(_DWORD *)(a1 + 4) |= 0x40400u;
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                  v104 = 0;
                  v27 = v110;
                  goto LABEL_383;
                }
LABEL_237:
                v59 = 0;
                v122 = 0;
                v123 = 0;
                if ( v98
                  && v18 - 3 <= 1
                  && ((*(_DWORD *)(v7 + 184) & 0x6000000) != 0 && *(_QWORD *)(v7 + 40) <= v132 || !*(_QWORD *)(v7 + 40)) )
                {
                  v44 = 1;
                  v110 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C0096438)(
                           a1,
                           *(_QWORD *)(v7 + 168),
                           v7 + 248,
                           (v58 & 0x2000000) != 0,
                           -1LL);
                  if ( (v110 & 0x80000000) != 0 )
                  {
                    v91 = v110;
                    if ( NtfsStatusDebugFlags
                      && ((v110 - 294) & 0xFFFFFFFA) != 0
                      && v110 < 0xFFFFFFED
                      && v110 != -1073741802
                      && v110 + 2147483643 > 1
                      && v110 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v110, 1194799LL);
                    }
                    NtfsRaiseStatusInternal(a1, v91, 0, 0, 1194799LL);
                  }
                  if ( v18 == 4 )
                  {
                    v59 = 1;
                    v122 = 1;
                    v132 = -1LL;
                  }
                  else
                  {
                    v132 = 0LL;
                  }
                  v123 = 1;
                }
                NtfsCheckpointCurrentTransaction(a1);
                if ( v44 )
                {
                  *(_DWORD *)(v7 + 184) &= ~v58;
                  v58 = 0;
                  v118 = 0;
                }
                if ( v59 )
                  NtfsDeleteEncryptionContext(v7, v60);
                if ( v98 && *(_DWORD *)(v7 + 240) == 128 )
                {
                  *(_DWORD *)(v7 + 184) |= v58;
                  if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
                  {
                    if ( v18 == 4 && !*(_WORD *)(v7 + 248) )
                      *(_DWORD *)(v19 + 16) |= 0x100u;
                  }
                  else
                  {
                    *(_DWORD *)(v19 + 16) &= ~0x100u;
                  }
                  *(_QWORD *)(v7 + 600) = v132;
                }
                if ( v108 )
                {
                  *(_DWORD *)(v19 + 184) = 0;
                  v108 = 0;
                  v19 = *(_QWORD *)v114;
                  v7 = v111;
                  v18 = v106;
                }
                if ( v101 )
                  NtfsUpdateFileTimestampsForChange(v19, v125);
                v101 = 0;
                v104 = 0;
                if ( v18 == 3 )
                {
                  memset(v152, 0, 0x58uLL);
                  if ( NtfsLookupInFileRecord(
                         a1,
                         *(_QWORD *)(v7 + 168),
                         (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                         0x80u,
                         (PCUNICODE_STRING)&NtfsEfsBackupName,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v152)
                    && (!v98 || !*(_QWORD *)(v7 + 40)) )
                  {
                    Scb = NtfsCreateScb(a1, *(_QWORD *)(v7 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
                    *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
                    LODWORD(Scb[31].Next) |= 0x800000u;
                    LODWORD(Scb[31].Next) |= 0x80u;
                    v63 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
                    do
                    {
                      NtfsDeleteAttributeRecord(a1, v19, 7, (__int64)v152);
                      Next = (unsigned int)Scb[15].Next;
                      v65 = *((_QWORD *)&Scb[10].Next + 1);
                      if ( v152[5] )
                      {
                        *(_DWORD *)v94 = 0;
                        v66 = NtfsLookupExternalAttribute(
                                a1,
                                v65,
                                Next,
                                v63,
                                0LL,
                                0,
                                0LL,
                                *(size_t *)v94,
                                (__int64)v152);
                      }
                      else
                      {
                        v66 = NtfsLookupInFileRecord(a1, v65, 0LL, Next, v63, 0LL, 0, 0LL, 0, (__int64)v152);
                      }
                    }
                    while ( v66 );
                    NtfsCheckpointCurrentTransaction(a1);
                    LODWORD(Scb[31].Next) |= 0x40u;
                    NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
                  }
                  NtfsCleanupAttributeContext(v61, v152);
                }
                *(_DWORD *)(a1 + 4) |= 0x40400u;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                v19 = *(_QWORD *)v114;
                v7 = v111;
                v18 = v106;
                v58 = v118;
                goto LABEL_275;
              }
              v144 = 0;
              if ( v18 != 2 )
              {
                v110 = qword_1C0096430(a1, v19, v7 + 248, &v144, &v132);
                if ( (v110 & 0x80000000) != 0 )
                {
                  v90 = v110;
                  if ( NtfsStatusDebugFlags
                    && ((v110 - 294) & 0xFFFFFFFA) != 0
                    && v110 < 0xFFFFFFED
                    && v110 != -1073741802
                    && v110 + 2147483643 > 1
                    && v110 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v110, 1194726LL);
                  }
                  NtfsRaiseStatusInternal(a1, v90, 0, 0, 1194726LL);
                }
              }
              if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
              {
                v118 = 0;
                if ( v18 != 4 || (v118 = 0, v132 == -1) )
                {
LABEL_234:
                  if ( v98 && v18 == 4 )
                    goto LABEL_237;
                  goto LABEL_236;
                }
                v58 = 0x4000000;
              }
              else
              {
                v58 = 0x2000000;
              }
              v118 = v58;
              goto LABEL_234;
            }
            if ( *v129 == 160 )
            {
              v40 = (volatile signed __int64 *)(v107 + 8720);
            }
            else if ( v98 )
            {
              v103 = 1;
              v40 = (volatile signed __int64 *)(v107 + 8784);
            }
            else
            {
              v40 = (volatile signed __int64 *)(v107 + 8848);
            }
          }
          _InterlockedAdd64(v40, 1uLL);
        }
        v19 = *(_QWORD *)v114;
        v7 = v111;
        v18 = v106;
        goto LABEL_147;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
      {
        v136 = 0;
        for ( n = 0; ; ++n )
        {
          v136 = n;
          if ( n >= 2 )
            break;
          v25 = n;
          v31 = *(_QWORD *)(a1 + 8LL * n + 40);
          if ( !v31 || v31 == v19 )
          {
LABEL_98:
            *(_QWORD *)(a1 + 8 * v25 + 40) = v19;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveScbEx(a1, v7, 4);
    goto LABEL_100;
  }
  v9 = -1073740646;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1193849LL);
  LOBYTE(v6) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1193850LL;
LABEL_447:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
