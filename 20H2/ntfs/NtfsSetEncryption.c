/*
 * XREFs of NtfsSetEncryption @ 0x1C0226580
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00065DC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0016464 (NtfsDeleteEncryptionContext.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qqq @ 0x1C0043EE8 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     NtfsEncryptStream @ 0x1C0049CA8 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DF4C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00FB494 (NtfsRestartChangeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01029E0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C012032C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012FE00 (NtfsReportDirNotify.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014F058 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C0216730 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0255438 (NtfsTelemetryFailedEncryption.c)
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
  __int64 v11; // r9
  __int64 v12; // rcx
  _DWORD *v14; // rsi
  SIZE_T v15; // r12
  bool *v16; // rdi
  __int64 v17; // r9
  SIZE_T v18; // rbx
  unsigned int v19; // ebx
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned int i; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // r8
  unsigned int j; // eax
  unsigned int n; // eax
  __int64 v32; // rcx
  __int64 v33; // rdi
  _DWORD *v34; // rsi
  __int64 v35; // rdx
  _DWORD *v36; // r14
  char v37; // al
  int v38; // eax
  __int64 v39; // r14
  _DWORD *v40; // r14
  volatile signed __int64 *v41; // rax
  PVOID *v42; // rsi
  volatile signed __int32 *v43; // rdi
  __int16 v44; // ax
  char v45; // si
  __int64 v46; // rdi
  __int64 v47; // rsi
  int v48; // r8d
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // r8
  _QWORD *NextChildScb; // rax
  char v53; // al
  __int64 v54; // r9
  int v55; // eax
  int v56; // edi
  char v57; // al
  char v58; // al
  int v59; // edi
  char v60; // r14
  __int64 v61; // rdx
  __int64 v62; // rcx
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v64; // rdi
  unsigned int Next; // r8d
  __int64 v66; // rdx
  char v67; // al
  __int64 v68; // r14
  unsigned int k; // eax
  __int64 v70; // rcx
  __int64 v71; // r9
  __int64 v72; // r8
  int v73; // edi
  __int64 v74; // rdx
  __int64 v75; // rcx
  char v76; // al
  char v77; // dl
  int v78; // eax
  __int64 v79; // rcx
  char v80; // al
  __int64 v81; // rdi
  int v82; // edx
  int v83; // edx
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  unsigned int v86; // ebx
  volatile signed __int64 *v87; // rax
  __int64 v88; // rbx
  unsigned int v89; // edi
  __int64 v90; // rax
  int v91; // ebx
  int v92; // ebx
  int v93; // ebx
  void *v94; // [rsp+F8h] [rbp-328h]
  char v95[8]; // [rsp+110h] [rbp-310h]
  char v96[8]; // [rsp+110h] [rbp-310h]
  char v97[8]; // [rsp+110h] [rbp-310h]
  __int64 v98; // [rsp+138h] [rbp-2E8h]
  char v99; // [rsp+1B8h] [rbp-268h] BYREF
  char v100; // [rsp+1B9h] [rbp-267h]
  char v101; // [rsp+1BAh] [rbp-266h]
  char v102; // [rsp+1BBh] [rbp-265h]
  char m; // [rsp+1BCh] [rbp-264h]
  char v104; // [rsp+1BDh] [rbp-263h]
  char v105; // [rsp+1BEh] [rbp-262h]
  char v106; // [rsp+1BFh] [rbp-261h]
  unsigned int v107; // [rsp+1C0h] [rbp-260h]
  __int64 v108; // [rsp+1C8h] [rbp-258h] BYREF
  char v109; // [rsp+1D0h] [rbp-250h]
  char v110[3]; // [rsp+1D1h] [rbp-24Fh] BYREF
  unsigned int v111; // [rsp+1D4h] [rbp-24Ch]
  __int64 v112; // [rsp+1D8h] [rbp-248h] BYREF
  char v113; // [rsp+1E0h] [rbp-240h]
  char v114; // [rsp+1E1h] [rbp-23Fh]
  int v115[2]; // [rsp+1E8h] [rbp-238h] BYREF
  char v116; // [rsp+1F0h] [rbp-230h]
  char v117; // [rsp+1F1h] [rbp-22Fh]
  char v118; // [rsp+1F2h] [rbp-22Eh]
  int v119; // [rsp+1F4h] [rbp-22Ch]
  char v120; // [rsp+1F8h] [rbp-228h] BYREF
  char v121; // [rsp+1F9h] [rbp-227h]
  char v122; // [rsp+1FAh] [rbp-226h]
  char v123; // [rsp+1FBh] [rbp-225h]
  char v124; // [rsp+1FCh] [rbp-224h]
  int v125; // [rsp+200h] [rbp-220h]
  __int64 v126; // [rsp+208h] [rbp-218h] BYREF
  unsigned int v127; // [rsp+210h] [rbp-210h]
  unsigned int v128; // [rsp+214h] [rbp-20Ch]
  __int64 v129; // [rsp+218h] [rbp-208h]
  _DWORD *v130; // [rsp+220h] [rbp-200h]
  int v131; // [rsp+22Ch] [rbp-1F4h]
  __int64 v132; // [rsp+230h] [rbp-1F0h]
  __int64 v133; // [rsp+238h] [rbp-1E8h] BYREF
  __int64 v134; // [rsp+240h] [rbp-1E0h] BYREF
  unsigned int v135; // [rsp+248h] [rbp-1D8h]
  int v136; // [rsp+24Ch] [rbp-1D4h]
  unsigned int v137; // [rsp+250h] [rbp-1D0h]
  unsigned int v138; // [rsp+254h] [rbp-1CCh]
  unsigned int v139; // [rsp+258h] [rbp-1C8h]
  _DWORD *v140; // [rsp+260h] [rbp-1C0h]
  __int64 v141; // [rsp+268h] [rbp-1B8h] BYREF
  _QWORD *v142; // [rsp+270h] [rbp-1B0h]
  __int64 v143; // [rsp+278h] [rbp-1A8h]
  int v144[24]; // [rsp+288h] [rbp-198h] BYREF
  int v145; // [rsp+2E8h] [rbp-138h] BYREF
  volatile signed __int32 *v146; // [rsp+2F0h] [rbp-130h]
  PVOID *v147; // [rsp+2F8h] [rbp-128h]
  _DWORD *v148; // [rsp+300h] [rbp-120h]
  __int64 (__fastcall *v149)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *); // [rsp+308h] [rbp-118h]
  __int64 v150; // [rsp+310h] [rbp-110h]
  _DWORD *v151; // [rsp+318h] [rbp-108h]
  bool *v152; // [rsp+320h] [rbp-100h]
  _QWORD v153[12]; // [rsp+338h] [rbp-E8h] BYREF
  __m128i v154[5]; // [rsp+398h] [rbp-88h] BYREF

  v2 = a2;
  v143 = a2;
  v129 = a1;
  v111 = 0;
  v108 = 0LL;
  *(_QWORD *)v115 = 0LL;
  v112 = 0LL;
  v126 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v132 = *(_QWORD *)(a2 + 184);
  v4 = v132;
  v106 = 0;
  v125 = 0;
  v107 = 0;
  memset(v144, 0, 0x58uLL);
  v101 = 0;
  memset(v154, 0, 0x48uLL);
  v102 = 0;
  v100 = 0;
  v109 = 0;
  v105 = 0;
  v113 = 0;
  v114 = 0;
  v110[0] = 0;
  v99 = 0;
  v118 = 0;
  v133 = -1LL;
  v119 = 0;
  v121 = 0;
  v120 = 0;
  v116 = 0;
  v104 = 0;
  v117 = 0;
  v122 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v108, v115, (__int64)&v112, (__int64)&v126, 1);
  v131 = v5;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v7 = v112;
  }
  else
  {
    v7 = v112;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
        a1,
        v112,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193843LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1193844LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v108 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v108 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193863LL);
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193864LL;
      goto LABEL_447;
    }
    v11 = v126;
    if ( v126 && (*(_DWORD *)(v126 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193875LL);
      LOBYTE(v11) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193876LL;
      goto LABEL_57;
    }
    if ( *(_WORD *)(v7 + 248) == 20 )
    {
      v12 = *(_QWORD *)(v7 + 256);
      if ( *(_QWORD *)v12 == 0x73006600450024LL
        && *(_QWORD *)(v12 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v12 + 16) == 7340149 )
      {
        LOBYTE(v11) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, 0, v11, 1);
        return 0LL;
      }
    }
    v14 = *(_DWORD **)(v4 + 32);
    v148 = v14;
    v151 = v14;
    v15 = *(unsigned int *)(v4 + 16);
    v128 = v15;
    v136 = v15;
    v16 = (bool *)NtfsMapUserBuffer(v2, 16);
    v152 = v16;
    v18 = *(unsigned int *)(v4 + 8);
    if ( (unsigned int)v15 < 8 || v16 && !(_DWORD)v18 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1193912LL);
      LOBYTE(v17) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193913LL;
      goto LABEL_447;
    }
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v14, v15, 1u);
      if ( v16 )
        ProbeForWrite(v16, v18, 1u);
    }
    v19 = *v14;
    v127 = v19;
    v107 = v19;
    *(_QWORD *)(v2 + 56) = 0LL;
    if ( v16 )
      *v16 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v94) = v19;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
        a1,
        v94);
    }
    if ( v19 > 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193956LL);
      LOBYTE(v17) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193957LL;
      goto LABEL_57;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v126 + 100);
    if ( v19 == 3 && *(_BYTE *)(v7 + 444) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193983LL);
      LOBYTE(v17) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193984LL;
      goto LABEL_57;
    }
    if ( *(_BYTE *)(v108 + 778) < 2u )
    {
      v9 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193993LL);
      LOBYTE(v17) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741156, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193994LL;
      goto LABEL_447;
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
    {
      v9 = -1073740617;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226679LL, 1194003LL);
      LOBYTE(v17) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740617, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1194004LL;
      goto LABEL_447;
    }
    v20 = *(_QWORD *)v115;
    v21 = *(_QWORD *)(*(_QWORD *)v115 + 320LL);
    if ( v21 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
      v114 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v20 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v126) )
      {
        v28 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_83:
          v111 = v28;
LABEL_384:
          v20 = *(_QWORD *)v115;
          v7 = v112;
          v19 = v107;
          goto LABEL_385;
        }
        v29 = 1194079LL;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, v29);
        goto LABEL_83;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
      v114 = 0;
    }
    v106 = NtfsAcquireSharedVcb(a1, v108, 1);
    if ( *(_QWORD *)(v20 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
      {
        v135 = 0;
        for ( i = 0; ; ++i )
        {
          v135 = i;
          if ( i >= 2 )
            break;
          v26 = i;
          v27 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v27 || v27 == v20 )
            goto LABEL_98;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 4);
      if ( !*(_QWORD *)(v20 + 112) )
        goto LABEL_100;
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 0) )
      {
        v139 = 0;
        for ( j = 0; ; ++j )
        {
          v139 = j;
          if ( j >= 2 )
            break;
          v22 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v22 || v22 == v20 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v20;
            break;
          }
        }
LABEL_100:
        v33 = v108;
        if ( (*(_DWORD *)(v108 + 4) & 1) == 0 )
        {
          v28 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v29 = 1194129LL;
          goto LABEL_82;
        }
        if ( (dword_1C0096350 & 0x80u) == 0 )
        {
          v28 = -1073740618;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v29 = 1194140LL;
          goto LABEL_82;
        }
        v34 = (_DWORD *)(v7 + 240);
        v130 = (_DWORD *)(v7 + 240);
        if ( *(_DWORD *)(v7 + 240) == 160 )
        {
          v35 = 0LL;
          if ( *(_DWORD *)(v7 + 704) )
            goto LABEL_112;
          NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
        }
        else if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v7, 0LL);
        }
        v35 = 0LL;
LABEL_112:
        v36 = (_DWORD *)(v20 + 176);
        v140 = (_DWORD *)(v20 + 176);
        if ( (*(_DWORD *)(v20 + 176) & 0x4000) != 0 )
        {
          v23 = 2LL;
          v125 = 2;
          v37 = v113;
          if ( (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
            v37 = 1;
          v113 = v37;
          v38 = 2;
          if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
            v38 = 3;
          v125 = v38;
        }
        v22 = *(_QWORD *)(v126 + 72);
        v134 = v22;
        if ( v19 - 1 <= 1 )
          NtfsPrepareForUpdateDuplicate(a1, v20, &v134, &v141, 1, 0);
        v147 = (PVOID *)(v7 + 488);
        v150 = *(_QWORD *)(v7 + 488);
        v149 = (__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))qword_1C00963C8;
        if ( !qword_1C00963C8 || v19 == 4 && *(_QWORD *)(v7 + 600) == -1LL )
          goto LABEL_173;
        v39 = *(_QWORD *)(v108 + 224);
        v146 = (volatile signed __int32 *)(v7 + 184);
        v98 = v39;
        v40 = v148;
        v111 = v149(
                 v148,
                 v128,
                 0LL,
                 0LL,
                 v125,
                 *(unsigned __int16 *)(v126 + 104),
                 (*(_DWORD *)(v33 + 4) >> 25) & 1,
                 *(_DWORD *)(v132 + 24),
                 v20,
                 *(_QWORD *)(a1 + 104),
                 a1,
                 v108 - 336,
                 v98,
                 v7,
                 *v34 == 160,
                 1,
                 *(_QWORD *)(v20 + 208) + 28LL,
                 v7 + 248,
                 0,
                 *(int *)(v7 + 184) < 0,
                 v108 + 24,
                 v110,
                 &v99,
                 v7 + 500,
                 &v120,
                 v147);
        v19 = v127;
        if ( v127 == 1 )
        {
          if ( v99 )
          {
            v104 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8752), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8816), 1uLL);
          }
        }
        else if ( v127 == 2 )
        {
          if ( *v130 == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8736), 1uLL);
          }
          else if ( v99 )
          {
            v104 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8800), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8864), 1uLL);
          }
        }
        else
        {
          if ( v127 == 3 )
          {
            if ( *v130 == 160 )
            {
              v41 = (volatile signed __int64 *)(v108 + 8704);
            }
            else if ( v99 )
            {
              v104 = 1;
              v41 = (volatile signed __int64 *)(v108 + 8768);
            }
            else
            {
              v41 = (volatile signed __int64 *)(v108 + 8832);
            }
          }
          else
          {
            if ( v127 != 4 )
            {
LABEL_147:
              if ( v110[0] )
              {
                v117 = 1;
                _InterlockedAdd64((volatile signed __int64 *)(v108 + 8880), 1uLL);
                v20 = *(_QWORD *)v115;
                v7 = v112;
                v19 = v107;
              }
              v116 = 1;
              if ( (v111 & 0x80000000) != 0 )
                NtfsRaiseStatusInternal(a1, v111, 0, 0, 0LL);
              v35 = 0LL;
              v42 = v147;
              v43 = v146;
              if ( !v150 )
              {
                if ( *v147 )
                  *v146 &= ~0x1000000u;
                if ( !v150 )
                  goto LABEL_158;
              }
              if ( !*v42 )
              {
                v22 = 0x80000000LL;
                if ( *(int *)v43 < 0 )
                  _InterlockedAnd(v43, 0x7FFFFFFFu);
                v20 = *(_QWORD *)v115;
                v7 = v112;
                v19 = v107;
              }
              else
              {
LABEL_158:
                v22 = 0x80000000LL;
              }
              if ( v120 )
              {
                if ( v19 == 3 )
                {
                  v44 = *(_WORD *)(v7 + 444);
                  v22 = 0x4000LL;
                  if ( (v44 & 0x4000) != 0 && !*v42 )
                    *(_WORD *)(v7 + 444) = v44 & 0xBFFF;
                }
                v28 = 0;
                v111 = 0;
LABEL_383:
                v2 = v143;
                goto LABEL_384;
              }
              if ( v99 && v19 == 1 && *(_BYTE *)(v7 + 444) )
              {
                if ( *v42 )
                {
                  qword_1C0096428(v40, v128, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 224LL), v42);
                  *v43 &= ~0x80000000;
                  if ( *v42 )
                  {
                    ExFreePoolWithTag(*v42, 0);
                    *v42 = 0LL;
                  }
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194400LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1194400LL);
              }
              if ( v19 != 4 || *v42 )
              {
                v34 = v130;
                v36 = v140;
                if ( !v110[0] )
                  goto LABEL_173;
                if ( (*v43 & 0x80000000) == 0 )
                  _InterlockedOr(v43, 0x80000000);
              }
              else
              {
                v34 = v130;
                v36 = v140;
                if ( *v43 < 0 )
                  _InterlockedAnd(v43, 0x7FFFFFFFu);
              }
              v20 = *(_QWORD *)v115;
              v7 = v112;
              v19 = v107;
LABEL_173:
              v105 = 1;
              if ( v19 == 1 && (*v36 & 0x4000) == 0 )
              {
                *v36 |= 0x4000u;
                *(_DWORD *)(v20 + 184) |= 4u;
                *(_DWORD *)(*(_QWORD *)v115 + 4LL) |= 0x10u;
                *(_DWORD *)(a1 + 16) |= 4u;
                v102 = 1;
                v100 = 1;
                v20 = *(_QWORD *)v115;
                v7 = v112;
                v19 = v107;
              }
              if ( (v19 == 3 || v19 == 1 && v99) && (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
              {
                memset(v144, 0, 0x58uLL);
                v22 = 1LL;
                v101 = 1;
                if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
                  && (*(_DWORD *)(v20 + 4) & 0x10000) != 0
                  && (dword_1C00963B4 & 1) != 0 )
                {
                  v22 = 128LL;
                  if ( *v34 == 128 )
                  {
                    if ( NtfsLookupInFileRecord(a1, v20, (_DWORD *)(v20 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v144) )
                    {
                      v51 = *(_QWORD *)v144;
                      v132 = *(_QWORD *)v144;
                      if ( !*(_BYTE *)(*(_QWORD *)v144 + 9LL) )
                      {
                        if ( !*(_BYTE *)(*(_QWORD *)v144 + 8LL) )
                        {
                          if ( v99 )
                          {
                            *(_DWORD *)(v7 + 184) |= 0x2000000u;
                            v119 = 0x2000000;
                          }
                          NtfsConvertToNonresident(a1, v20, v51, 1, v144);
                          *(_DWORD *)(v7 + 184) &= ~v119;
                          v119 = 0;
                        }
                        do
                        {
                          NextChildScb = NtfsGetNextChildScb(v20, (__int64)v142, 0);
                          v142 = NextChildScb;
                        }
                        while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                        if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
                        {
                          v53 = NtfsEncryptStream(a1, v20, (__int64)v142, (__m128i **)v144, 0);
                          v100 |= v53;
                          v118 = 1;
                        }
                      }
                    }
                    NtfsCleanupAttributeContext(v50, v144);
                    memset(v144, 0, 0x58uLL);
                  }
                }
                if ( v131 == 2 )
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
                          (__int64)v144)
                    && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2u,
                      1194568,
                      v54,
                      (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                      *(_QWORD *)(v7 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123A48LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194568LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v7 + 168) + 8,
                      *(_QWORD *)(v7 + 168),
                      1194568LL);
                  }
                  v55 = *(_DWORD *)(v7 + 184);
                  if ( (v55 & 8) != 0 )
                  {
                    v56 = 0;
                    if ( v99 )
                    {
                      *(_DWORD *)(v7 + 184) = v55 | 0x2000000;
                      v56 = 0x2000000;
                      v119 = 0x2000000;
                    }
                    NtfsConvertToNonresident(a1, v20, *(__int64 *)v144, 1, v144);
                    *(_DWORD *)(v7 + 184) &= ~v56;
                    v119 = 0;
                  }
                  v57 = NtfsEncryptStream(a1, v20, v7, (__m128i **)v144, 0);
                  v100 |= v57;
                }
                else if ( v19 == 3 )
                {
                  m = NtfsLookupInFileRecord(
                        a1,
                        v20,
                        (_DWORD *)(v20 + 8),
                        0x90u,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v144);
                  if ( !m )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v7 + 168) + 8LL,
                      1194624,
                      0,
                      (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                      *(_QWORD *)(v7 + 168),
                      *(_DWORD *)(v7 + 240),
                      *(_WORD *)(v7 + 248) >> 1,
                      *(void **)(v7 + 256));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123A80LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194624LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v7 + 168) + 8,
                      *(_QWORD *)(v7 + 168),
                      1194624LL);
                  }
                  v58 = NtfsEncryptStream(a1, v20, v7, (__m128i **)v144, 1);
                  v100 |= v58;
                }
                v102 = 1;
              }
              v45 = 0;
              if ( v100 )
              {
                NtfsUpdateStandardInformation(a1, v20, 0LL);
                v46 = v141;
                v47 = v134;
                if ( !NtfsUpdateDuplicateInfo(a1, v20, v134, v141) )
                {
                  if ( v46 && (*(_DWORD *)(v126 + 4) & 8) == 0 )
                  {
                    v48 = *(_DWORD *)(v20 + 184) | *(_DWORD *)(v47 + 180);
                    v49 = (v48 & 0x40000000) != 0 ? v48 & 0x1F4 | 8 : v48 & 0x1FC;
                    v127 = v49;
                    if ( v49 )
                      NtfsReportDirNotify(
                        a1,
                        v134,
                        *(_QWORD *)(v20 + 96),
                        (unsigned __int16 *)(v126 + 16),
                        *(unsigned __int16 *)(v126 + 32),
                        0LL,
                        v49,
                        3,
                        *(_QWORD *)(v141 + 168),
                        0LL);
                  }
                  NtfsUpdateLcbDuplicateInfo(v20, v134);
                  v109 = 1;
                }
                v45 = 0;
                v100 = 0;
              }
              if ( v101 )
              {
                NtfsCleanupAttributeContext(v22, v144);
                v101 = 0;
              }
              if ( v102 )
                NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
              v59 = 0;
              v119 = 0;
              if ( !v99 )
              {
LABEL_236:
                if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
                {
LABEL_275:
                  if ( v99 && (v59 & 0x6000000) != 0 && v19 - 3 <= 1 && *(__int64 *)(v7 + 600) >= 0 )
                  {
                    if ( v106 )
                    {
                      NtfsReleaseVcb(a1, v108);
                      v106 = 0;
                    }
                    v2 = v143;
                    v28 = NtfsEncryptDecryptOnline(a1, v143, v7, v126, v59);
                    v111 = v28;
                    if ( v28 < 0 )
                    {
LABEL_385:
                      if ( !v116 )
                      {
LABEL_416:
                        if ( v105 )
                        {
                          if ( (v125 & 2) != 0 )
                          {
                            *(_DWORD *)(v20 + 176) |= 0x4000u;
                            if ( v113 )
                              *(_DWORD *)(v20 + 4) |= 0x2000u;
                          }
                          else
                          {
                            *(_DWORD *)(v20 + 4) &= ~0x2000u;
                            *(_DWORD *)(v20 + 176) &= ~0x4000u;
                          }
                          v88 = (__int64)v148;
                          v89 = v128;
                          if ( (v125 & 1) != 0 )
                          {
                            *(_WORD *)(v7 + 444) |= 0x4000u;
                          }
                          else
                          {
                            *(_WORD *)(v7 + 444) &= ~0x4000u;
                            NtfsDeleteEncryptionContextOnError(v7, v88, v89);
                          }
                          if ( v118 )
                          {
                            v90 = (__int64)v142;
                            *((_WORD *)v142 + 222) &= ~0x4000u;
                            NtfsDeleteEncryptionContextOnError(v90, v88, v89);
                          }
                        }
                        if ( v106 )
                          NtfsReleaseVcb(a1, v108);
                        if ( v101 )
                          NtfsCleanupAttributeContext(v22, v144);
                        if ( v114 )
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v20 + 320) + 136LL));
                        v9 = v111;
                        if ( NtfsStatusDebugFlags
                          && v111
                          && v111 != 294
                          && v111 - 298 > 1
                          && v111 < 0xFFFFFFED
                          && v111 != -1073741802
                          && v111 + 2147483643 > 1
                          && v111 != 259
                          && v111 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, v111, 1195735LL);
                        }
                        LOBYTE(v23) = v2 != 0;
                        NtfsExtendedCompleteRequestInternal(a1, v2, v9, v23, (v9 & 0x80000000) == 0);
                        return v9;
                      }
                      if ( v28 < 0 )
                      {
                        if ( NtfsTelemetryGuard(0x200u) )
                        {
                          LOBYTE(v23) = v104;
                          NtfsTelemetryFailedEncryption(
                            v108,
                            v19,
                            v28,
                            v23,
                            v117,
                            (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                            v122);
                        }
                        goto LABEL_416;
                      }
                      v84 = v19 - 1;
                      if ( v84 )
                      {
                        v85 = v84 - 1;
                        if ( v85 )
                        {
                          v86 = v85 - 1;
                          if ( v86 )
                          {
                            if ( v86 != 1 )
                            {
                              v22 = 1LL;
LABEL_412:
                              if ( v110[0] )
                              {
                                _InterlockedAdd64((volatile signed __int64 *)(v108 + 8888), 1uLL);
                                v20 = *(_QWORD *)v115;
                                v7 = v112;
                              }
                              goto LABEL_416;
                            }
                            if ( *(_DWORD *)(v7 + 240) == 160 )
                            {
                              v87 = (volatile signed __int64 *)(v108 + 8728);
                            }
                            else if ( v99 )
                            {
                              v87 = (volatile signed __int64 *)(v108 + 8792);
                            }
                            else
                            {
                              v87 = (volatile signed __int64 *)(v108 + 8856);
                            }
                          }
                          else if ( *(_DWORD *)(v7 + 240) == 160 )
                          {
                            v87 = (volatile signed __int64 *)(v108 + 8712);
                          }
                          else if ( v99 )
                          {
                            v87 = (volatile signed __int64 *)(v108 + 8776);
                          }
                          else
                          {
                            v87 = (volatile signed __int64 *)(v108 + 8840);
                          }
                          v22 = 1LL;
                          _InterlockedAdd64(v87, 1uLL);
                        }
                        else
                        {
                          v22 = 1LL;
                          if ( *(_DWORD *)(v7 + 240) == 160 )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8744), 1uLL);
                          }
                          else if ( v99 )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8808), 1uLL);
                          }
                          else
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v108 + 8872), 1uLL);
                          }
                        }
                      }
                      else
                      {
                        v22 = 1LL;
                        if ( v99 )
                          _InterlockedAdd64((volatile signed __int64 *)(v108 + 8760), 1uLL);
                        else
                          _InterlockedAdd64((volatile signed __int64 *)(v108 + 8824), 1uLL);
                      }
                      v20 = *(_QWORD *)v115;
                      v7 = v112;
                      goto LABEL_412;
                    }
                    v106 = NtfsAcquireSharedVcb(a1, v108, 1);
                    v119 = 0;
                  }
                  v68 = *(_QWORD *)(v126 + 72);
                  v134 = v68;
                  if ( v19 == 4 )
                  {
                    if ( v99 )
                    {
                      if ( *(_WORD *)(v7 + 248) )
                      {
                        if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
                        {
                          v137 = 0;
                          for ( k = 0; ; ++k )
                          {
                            v137 = k;
                            if ( k >= 2 )
                              break;
                            v70 = *(_QWORD *)(a1 + 8LL * k + 40);
                            if ( !v70 || v70 == v20 )
                            {
                              *(_QWORD *)(a1 + 8LL * k + 40) = v20;
                              break;
                            }
                          }
                        }
                        NtfsAcquireExclusiveScbEx(a1, v7, 4);
                      }
                      v105 = 1;
                      *(_DWORD *)(v7 + 184) &= ~0x4000000u;
                    }
                    if ( !v99 && *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) != -1LL || *(_WORD *)(v7 + 248) )
                      goto LABEL_506;
                  }
                  if ( v19 == 2
                    && ((*(_DWORD *)(v20 + 16) & 0x100) != 0
                     || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) )
                  {
LABEL_506:
                    if ( (v99 || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) && v19 == 4 )
                    {
                      LOBYTE(v23) = 1;
                      v111 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C0096438)(
                               a1,
                               *(_QWORD *)(v7 + 168),
                               v7 + 248,
                               v23,
                               -1LL);
                      if ( (v111 & 0x80000000) != 0 )
                      {
                        v93 = v111;
                        if ( NtfsStatusDebugFlags
                          && ((v111 - 294) & 0xFFFFFFFA) != 0
                          && v111 < 0xFFFFFFED
                          && v111 != -1073741802
                          && v111 + 2147483643 > 1
                          && v111 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, v111, 1195103LL);
                        }
                        NtfsRaiseStatusInternal(a1, v93, 0, 0, 1195103LL);
                      }
                    }
                    NtfsDeleteEncryptionContext(v7, v35);
                    v121 = 1;
                    v22 = 0x4000LL;
                    if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
                    {
                      memset(v144, 0, 0x58uLL);
                      v101 = 1;
                      if ( v131 == 2 )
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
                                (__int64)v144)
                          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(
                            a1,
                            2u,
                            1195126,
                            v71,
                            (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            0);
                          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123C76LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195126LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195126LL);
                        }
                      }
                      else if ( v19 == 4 )
                      {
                        m = NtfsLookupInFileRecord(
                              a1,
                              v20,
                              (_DWORD *)(v20 + 8),
                              0x90u,
                              &NtfsFileNameIndex,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v144);
                        if ( !m )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195149,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123C8DLL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195149LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195149LL);
                        }
                      }
                      if ( *(_QWORD *)&v144[12] )
                        v72 = *(unsigned int *)(*(_QWORD *)&v144[8] + 16LL);
                      else
                        v72 = *(unsigned int *)(v20 + 8);
                      NtfsPinMappedData(
                        a1,
                        *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
                        (LARGE_INTEGER)(v72 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL)),
                        *(_DWORD *)(*(_QWORD *)(v20 + 96) + 360LL),
                        (PVOID *)&v144[4]);
                      v73 = v144[0];
                      v132 = *(_QWORD *)v144;
                      v154[0] = **(__m128i **)v144;
                      v154[1].m128i_i64[0] = *(_QWORD *)(*(_QWORD *)v144 + 16LL);
                      v154[0].m128i_i16[6] = _mm_srli_si128(*v154, 8).m128i_i16[2] & 0xBFFF;
                      if ( *(_QWORD *)&v144[12] )
                        v74 = *(unsigned int *)(*(_QWORD *)&v144[8] + 16LL);
                      else
                        v74 = *(unsigned int *)(v20 + 8);
                      NtfsWriteLog(
                        a1,
                        *(_QWORD *)(v108 + 48),
                        *(void **)&v144[4],
                        7,
                        v154[0].m128i_i64,
                        24,
                        7,
                        *(__int64 **)v144,
                        24,
                        v74 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
                        LOWORD(v144[0]) - LOWORD(v144[2]),
                        0,
                        *(_DWORD *)(v108 + 360));
                      NtfsRestartChangeValue(*(__int64 *)&v144[2], v73 - v144[2], 0, v154, 0x18u, 0);
                      *(_WORD *)(v7 + 444) &= ~0x4000u;
                      if ( v131 != 2 )
                        *(_DWORD *)(v20 + 4) &= ~0x2000u;
                      NtfsCleanupAttributeContext(v75, v144);
                      memset(v144, 0, 0x58uLL);
                      LOBYTE(v22) = NtfsLookupInFileRecord(
                                      a1,
                                      v20,
                                      (_DWORD *)(v20 + 8),
                                      0x80u,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v144);
                      for ( m = v22; (_BYTE)v22; m = v76 )
                      {
                        v132 = *(_QWORD *)v144;
                        if ( (!*(_BYTE *)(*(_QWORD *)v144 + 8LL) || !*(_QWORD *)(*(_QWORD *)v144 + 16LL))
                          && (*(_WORD *)(*(_QWORD *)v144 + 12LL) & 0x4000) != 0 )
                        {
                          break;
                        }
                        if ( *(_QWORD *)&v144[10] )
                        {
                          *(_DWORD *)v96 = 0;
                          v76 = NtfsLookupExternalAttribute(
                                  a1,
                                  v20,
                                  0x80u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  *(size_t *)v96,
                                  (__int64)v144);
                        }
                        else
                        {
                          v76 = NtfsLookupInFileRecord(a1, v20, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v144);
                        }
                        LOBYTE(v22) = v76;
                      }
                      if ( !(_BYTE)v22 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
                      {
                        NtfsCleanupAttributeContext(v22, v144);
                        memset(v144, 0, 0x58uLL);
                        v77 = NtfsLookupInFileRecord(
                                a1,
                                v20,
                                (_DWORD *)(v20 + 8),
                                0x90u,
                                &NtfsFileNameIndex,
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v144);
                        m = v77;
                        if ( !v77 )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195272,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500123D08LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195272LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195272LL);
                        }
                        v132 = *(_QWORD *)v144;
                        v22 = *(unsigned __int16 *)(*(_QWORD *)v144 + 12LL);
                        LOWORD(v22) = -(v22 & 0x4000);
                        LOBYTE(v22) = (_WORD)v22 != 0 ? v77 : 0;
                        m = v22;
                      }
                      if ( v152 )
                      {
                        *v152 = (_BYTE)v22 == 0;
                        *(_QWORD *)(v143 + 56) = 1LL;
                      }
                      v102 = 1;
                    }
                  }
                  if ( v19 == 2 )
                  {
                    v78 = *(_DWORD *)(v20 + 176);
                    if ( (v78 & 0x4000) != 0 )
                    {
                      *(_DWORD *)(v20 + 176) = v78 & 0xFFFFBFFF;
                      *(_DWORD *)(v20 + 184) |= 4u;
                      *(_DWORD *)(*(_QWORD *)v115 + 4LL) |= 0x10u;
                      *(_DWORD *)(a1 + 16) |= 4u;
                      v102 = 1;
                      v100 = 1;
                      v20 = *(_QWORD *)v115;
                      v7 = v112;
                      v68 = v134;
                      v19 = v107;
                    }
                    if ( v19 == 2 && (*(_DWORD *)(v20 + 176) & 0x4000) != 0 && (*(_DWORD *)(v20 + 16) & 0x100) == 0 )
                    {
                      memset(v144, 0, 0x58uLL);
                      v101 = 1;
                      LOBYTE(v79) = NtfsLookupInFileRecord(
                                      a1,
                                      v20,
                                      (_DWORD *)(v20 + 8),
                                      0x80u,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v144);
                      m = v79;
                      while ( (_BYTE)v79 )
                      {
                        v132 = *(_QWORD *)v144;
                        if ( (!*(_BYTE *)(*(_QWORD *)v144 + 8LL) || !*(_QWORD *)(*(_QWORD *)v144 + 16LL))
                          && (*(_WORD *)(*(_QWORD *)v144 + 12LL) & 0x4000) != 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195387LL);
                          NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195387LL);
                        }
                        if ( *(_QWORD *)&v144[10] )
                        {
                          *(_DWORD *)v97 = 0;
                          v80 = NtfsLookupExternalAttribute(
                                  a1,
                                  v20,
                                  0x80u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  *(size_t *)v97,
                                  (__int64)v144);
                        }
                        else
                        {
                          v80 = NtfsLookupInFileRecord(a1, v20, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v144);
                        }
                        LOBYTE(v79) = v80;
                        m = v80;
                      }
                      if ( (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
                      {
                        NtfsCleanupAttributeContext(v79, v144);
                        memset(v144, 0, 0x58uLL);
                        m = NtfsLookupInFileRecord(
                              a1,
                              v20,
                              (_DWORD *)(v20 + 8),
                              0x90u,
                              &NtfsFileNameIndex,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v144);
                        if ( !m )
                        {
                          NtfsAttachCorruption_IndexAttribute(
                            a1,
                            *(_QWORD *)(v7 + 168) + 8LL,
                            1195418,
                            0,
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_QWORD *)(v7 + 168),
                            *(_DWORD *)(v7 + 240),
                            *(_WORD *)(v7 + 248) >> 1,
                            *(void **)(v7 + 256));
                          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200123D9ALL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195418LL);
                          NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            *(_QWORD *)(v7 + 168) + 8,
                            *(_QWORD *)(v7 + 168),
                            1195418LL);
                        }
                        v132 = *(_QWORD *)v144;
                        if ( (*(_WORD *)(*(_QWORD *)v144 + 12LL) & 0x4000) != 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195428LL);
                          NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195428LL);
                        }
                      }
                      NtfsCleanupAttributeContext(v79, v144);
                      v101 = 0;
                    }
                  }
                  if ( ((v19 - 1) & 0xFFFFFFFD) != 0 && v100 )
                  {
                    NtfsUpdateStandardInformation(a1, v20, 0LL);
                    v81 = v141;
                    if ( !NtfsUpdateDuplicateInfo(a1, v20, v68, v141) )
                    {
                      if ( v81 && (*(_DWORD *)(v126 + 4) & 8) == 0 )
                      {
                        v82 = *(_DWORD *)(v20 + 184) | *(_DWORD *)(v68 + 180);
                        v83 = (v82 & 0x40000000) != 0 ? v82 & 0x1F4 | 8 : v82 & 0x1FC;
                        v127 = v83;
                        if ( v83 )
                          NtfsReportDirNotify(
                            a1,
                            v68,
                            *(_QWORD *)(v20 + 96),
                            (unsigned __int16 *)(v126 + 16),
                            *(unsigned __int16 *)(v126 + 32),
                            0LL,
                            v83,
                            3,
                            *(_QWORD *)(v141 + 168),
                            0LL);
                      }
                      NtfsUpdateLcbDuplicateInfo(v20, v68);
                      v109 = 1;
                    }
                    v100 = 0;
                  }
                  if ( v101 )
                  {
                    NtfsCleanupAttributeContext(v22, v144);
                    v101 = 0;
                  }
                  if ( v102 )
                    NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( v109 )
                  {
                    *(_DWORD *)(v20 + 184) = 0;
                    v20 = *(_QWORD *)v115;
                    v7 = v112;
                  }
                  if ( v102 )
                    NtfsUpdateFileTimestampsForChange(v20, v126);
                  if ( v121 )
                    *(_QWORD *)(v7 + 600) = 0LL;
                  *(_DWORD *)(a1 + 4) |= 0x40400u;
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                  v105 = 0;
                  v28 = v111;
                  goto LABEL_383;
                }
LABEL_237:
                v60 = 0;
                v123 = 0;
                v124 = 0;
                if ( v99
                  && v19 - 3 <= 1
                  && ((*(_DWORD *)(v7 + 184) & 0x6000000) != 0 && *(_QWORD *)(v7 + 40) <= v133 || !*(_QWORD *)(v7 + 40)) )
                {
                  v45 = 1;
                  v111 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C0096438)(
                           a1,
                           *(_QWORD *)(v7 + 168),
                           v7 + 248,
                           (v59 & 0x2000000) != 0,
                           -1LL);
                  if ( (v111 & 0x80000000) != 0 )
                  {
                    v92 = v111;
                    if ( NtfsStatusDebugFlags
                      && ((v111 - 294) & 0xFFFFFFFA) != 0
                      && v111 < 0xFFFFFFED
                      && v111 != -1073741802
                      && v111 + 2147483643 > 1
                      && v111 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v111, 1194803LL);
                    }
                    NtfsRaiseStatusInternal(a1, v92, 0, 0, 1194803LL);
                  }
                  if ( v19 == 4 )
                  {
                    v60 = 1;
                    v123 = 1;
                    v133 = -1LL;
                  }
                  else
                  {
                    v133 = 0LL;
                  }
                  v124 = 1;
                }
                NtfsCheckpointCurrentTransaction(a1);
                if ( v45 )
                {
                  *(_DWORD *)(v7 + 184) &= ~v59;
                  v59 = 0;
                  v119 = 0;
                }
                if ( v60 )
                  NtfsDeleteEncryptionContext(v7, v61);
                if ( v99 && *(_DWORD *)(v7 + 240) == 128 )
                {
                  *(_DWORD *)(v7 + 184) |= v59;
                  if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
                  {
                    if ( v19 == 4 && !*(_WORD *)(v7 + 248) )
                      *(_DWORD *)(v20 + 16) |= 0x100u;
                  }
                  else
                  {
                    *(_DWORD *)(v20 + 16) &= ~0x100u;
                  }
                  *(_QWORD *)(v7 + 600) = v133;
                }
                if ( v109 )
                {
                  *(_DWORD *)(v20 + 184) = 0;
                  v109 = 0;
                  v20 = *(_QWORD *)v115;
                  v7 = v112;
                  v19 = v107;
                }
                if ( v102 )
                  NtfsUpdateFileTimestampsForChange(v20, v126);
                v102 = 0;
                v105 = 0;
                if ( v19 == 3 )
                {
                  memset(v153, 0, 0x58uLL);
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
                         (__int64)v153)
                    && (!v99 || !*(_QWORD *)(v7 + 40)) )
                  {
                    Scb = NtfsCreateScb(a1, *(_QWORD *)(v7 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
                    *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
                    LODWORD(Scb[31].Next) |= 0x800000u;
                    LODWORD(Scb[31].Next) |= 0x80u;
                    v64 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
                    do
                    {
                      NtfsDeleteAttributeRecord(a1, v20, 7, (__int64)v153);
                      Next = (unsigned int)Scb[15].Next;
                      v66 = *((_QWORD *)&Scb[10].Next + 1);
                      if ( v153[5] )
                      {
                        *(_DWORD *)v95 = 0;
                        v67 = NtfsLookupExternalAttribute(
                                a1,
                                v66,
                                Next,
                                v64,
                                0LL,
                                0,
                                0LL,
                                *(size_t *)v95,
                                (__int64)v153);
                      }
                      else
                      {
                        v67 = NtfsLookupInFileRecord(a1, v66, 0LL, Next, v64, 0LL, 0, 0LL, 0, (__int64)v153);
                      }
                    }
                    while ( v67 );
                    NtfsCheckpointCurrentTransaction(a1);
                    LODWORD(Scb[31].Next) |= 0x40u;
                    NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
                  }
                  NtfsCleanupAttributeContext(v62, v153);
                }
                *(_DWORD *)(a1 + 4) |= 0x40400u;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                v20 = *(_QWORD *)v115;
                v7 = v112;
                v19 = v107;
                v59 = v119;
                goto LABEL_275;
              }
              v145 = 0;
              if ( v19 != 2 )
              {
                v111 = qword_1C0096430(a1, v20, v7 + 248, &v145, &v133);
                if ( (v111 & 0x80000000) != 0 )
                {
                  v91 = v111;
                  if ( NtfsStatusDebugFlags
                    && ((v111 - 294) & 0xFFFFFFFA) != 0
                    && v111 < 0xFFFFFFED
                    && v111 != -1073741802
                    && v111 + 2147483643 > 1
                    && v111 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v111, 1194730LL);
                  }
                  NtfsRaiseStatusInternal(a1, v91, 0, 0, 1194730LL);
                }
              }
              if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
              {
                v119 = 0;
                if ( v19 != 4 || (v119 = 0, v133 == -1) )
                {
LABEL_234:
                  if ( v99 && v19 == 4 )
                    goto LABEL_237;
                  goto LABEL_236;
                }
                v59 = 0x4000000;
              }
              else
              {
                v59 = 0x2000000;
              }
              v119 = v59;
              goto LABEL_234;
            }
            if ( *v130 == 160 )
            {
              v41 = (volatile signed __int64 *)(v108 + 8720);
            }
            else if ( v99 )
            {
              v104 = 1;
              v41 = (volatile signed __int64 *)(v108 + 8784);
            }
            else
            {
              v41 = (volatile signed __int64 *)(v108 + 8848);
            }
          }
          _InterlockedAdd64(v41, 1uLL);
        }
        v20 = *(_QWORD *)v115;
        v7 = v112;
        v19 = v107;
        goto LABEL_147;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
      {
        v138 = 0;
        for ( n = 0; ; ++n )
        {
          v138 = n;
          if ( n >= 2 )
            break;
          v26 = n;
          v32 = *(_QWORD *)(a1 + 8LL * n + 40);
          if ( !v32 || v32 == v20 )
          {
LABEL_98:
            *(_QWORD *)(a1 + 8 * v26 + 40) = v20;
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
    NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1193853LL);
  LOBYTE(v6) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1193854LL;
LABEL_447:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
