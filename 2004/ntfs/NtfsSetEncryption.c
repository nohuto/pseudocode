/*
 * XREFs of NtfsSetEncryption @ 0x1C02254C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000731C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0022914 (NtfsDeleteEncryptionContext.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_qqq @ 0x1C0043D58 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     NtfsEncryptStream @ 0x1C0049B18 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00FC3C4 (NtfsRestartChangeValue.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C0103C08 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C013960C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C0215670 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C02541B8 (NtfsTelemetryFailedEncryption.c)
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
  __int64 v44; // rcx
  __int64 v45; // r8
  _QWORD *NextChildScb; // rax
  char v47; // al
  __int64 v48; // r9
  int v49; // eax
  int v50; // edi
  char v51; // al
  char v52; // si
  __int64 v53; // rdi
  __int64 v54; // rsi
  int v55; // edi
  int v56; // edi
  int IsEnabled; // eax
  unsigned __int16 *v58; // r9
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
  int v82; // ebx
  int v83; // ebx
  int v84; // eax
  unsigned __int16 *v85; // r9
  unsigned int v86; // ebx
  unsigned int v87; // ebx
  unsigned int v88; // ebx
  volatile signed __int64 *v89; // rax
  __int64 v90; // rbx
  unsigned int v91; // edi
  __int64 v92; // rax
  int v93; // ebx
  int v94; // ebx
  int v95; // ebx
  void *v96; // [rsp+F8h] [rbp-328h]
  char v97[8]; // [rsp+110h] [rbp-310h]
  char v98[8]; // [rsp+110h] [rbp-310h]
  char v99[8]; // [rsp+110h] [rbp-310h]
  void *v100; // [rsp+118h] [rbp-308h]
  void *v101; // [rsp+118h] [rbp-308h]
  __int64 v102; // [rsp+138h] [rbp-2E8h]
  char v103; // [rsp+1B8h] [rbp-268h] BYREF
  char v104; // [rsp+1B9h] [rbp-267h]
  char v105; // [rsp+1BAh] [rbp-266h]
  char v106; // [rsp+1BBh] [rbp-265h]
  char m; // [rsp+1BCh] [rbp-264h]
  char v108; // [rsp+1BDh] [rbp-263h]
  char v109; // [rsp+1BEh] [rbp-262h]
  char v110; // [rsp+1BFh] [rbp-261h]
  unsigned int v111; // [rsp+1C0h] [rbp-260h]
  __int64 v112; // [rsp+1C8h] [rbp-258h] BYREF
  char v113; // [rsp+1D0h] [rbp-250h]
  char v114[3]; // [rsp+1D1h] [rbp-24Fh] BYREF
  unsigned int v115; // [rsp+1D4h] [rbp-24Ch]
  __int64 v116; // [rsp+1D8h] [rbp-248h] BYREF
  char v117; // [rsp+1E0h] [rbp-240h]
  char v118; // [rsp+1E1h] [rbp-23Fh]
  int v119[2]; // [rsp+1E8h] [rbp-238h] BYREF
  char v120; // [rsp+1F0h] [rbp-230h]
  char v121; // [rsp+1F1h] [rbp-22Fh]
  char v122; // [rsp+1F2h] [rbp-22Eh]
  int v123; // [rsp+1F4h] [rbp-22Ch]
  char v124; // [rsp+1F8h] [rbp-228h] BYREF
  char v125; // [rsp+1F9h] [rbp-227h]
  char v126; // [rsp+1FAh] [rbp-226h]
  __int64 v127; // [rsp+200h] [rbp-220h] BYREF
  char v128; // [rsp+208h] [rbp-218h]
  char v129; // [rsp+209h] [rbp-217h]
  int v130; // [rsp+20Ch] [rbp-214h]
  unsigned int v131; // [rsp+210h] [rbp-210h]
  unsigned int v132; // [rsp+214h] [rbp-20Ch]
  __int64 v133; // [rsp+218h] [rbp-208h]
  _DWORD *v134; // [rsp+220h] [rbp-200h]
  int v135; // [rsp+22Ch] [rbp-1F4h]
  __int64 v136; // [rsp+230h] [rbp-1F0h] BYREF
  __int64 v137; // [rsp+238h] [rbp-1E8h]
  __int64 v138; // [rsp+240h] [rbp-1E0h] BYREF
  __int64 v139; // [rsp+248h] [rbp-1D8h] BYREF
  int v140; // [rsp+250h] [rbp-1D0h]
  unsigned int v141; // [rsp+254h] [rbp-1CCh]
  unsigned int v142; // [rsp+258h] [rbp-1C8h]
  unsigned int v143; // [rsp+25Ch] [rbp-1C4h]
  _DWORD *v144; // [rsp+260h] [rbp-1C0h]
  unsigned int v145; // [rsp+268h] [rbp-1B8h]
  _QWORD *v146; // [rsp+270h] [rbp-1B0h]
  __int64 v147; // [rsp+278h] [rbp-1A8h]
  int v148[24]; // [rsp+288h] [rbp-198h] BYREF
  int v149; // [rsp+2E8h] [rbp-138h] BYREF
  volatile signed __int32 *v150; // [rsp+2F0h] [rbp-130h]
  PVOID *v151; // [rsp+2F8h] [rbp-128h]
  _DWORD *v152; // [rsp+300h] [rbp-120h]
  __int64 (__fastcall *v153)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *); // [rsp+308h] [rbp-118h]
  __int64 v154; // [rsp+310h] [rbp-110h]
  _DWORD *v155; // [rsp+318h] [rbp-108h]
  bool *v156; // [rsp+320h] [rbp-100h]
  _QWORD v157[12]; // [rsp+338h] [rbp-E8h] BYREF
  __m128i v158[5]; // [rsp+398h] [rbp-88h] BYREF

  v2 = a2;
  v147 = a2;
  v133 = a1;
  v115 = 0;
  v112 = 0LL;
  *(_QWORD *)v119 = 0LL;
  v116 = 0LL;
  v127 = 0LL;
  v136 = 0LL;
  v146 = 0LL;
  v137 = *(_QWORD *)(a2 + 184);
  v4 = v137;
  v110 = 0;
  v130 = 0;
  v111 = 0;
  memset(v148, 0, 0x58uLL);
  v105 = 0;
  memset(v158, 0, 0x48uLL);
  v106 = 0;
  v104 = 0;
  v113 = 0;
  v109 = 0;
  v117 = 0;
  v118 = 0;
  v114[0] = 0;
  v103 = 0;
  v122 = 0;
  v138 = -1LL;
  v123 = 0;
  v125 = 0;
  v124 = 0;
  v120 = 0;
  v108 = 0;
  v121 = 0;
  v126 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v112, v119, (__int64)&v116, (__int64)&v127, 1);
  v135 = v5;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v7 = v116;
  }
  else
  {
    v7 = v116;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
        a1,
        v116,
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
  if ( (*(_DWORD *)(v112 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v112 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193863LL);
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193864LL;
      goto LABEL_453;
    }
    if ( v127 && (*(_DWORD *)(v127 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193875LL);
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193876LL;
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
    v152 = v13;
    v155 = v13;
    v14 = *(unsigned int *)(v4 + 16);
    v132 = v14;
    v140 = v14;
    v15 = (bool *)NtfsMapUserBuffer(v2, 16);
    v156 = v15;
    v17 = *(unsigned int *)(v4 + 8);
    if ( (unsigned int)v14 < 8 || v15 && !(_DWORD)v17 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1193912LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193913LL;
      goto LABEL_453;
    }
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v13, v14, 1u);
      if ( v15 )
        ProbeForWrite(v15, v17, 1u);
    }
    v18 = *v13;
    v131 = v18;
    v111 = v18;
    *(_QWORD *)(v2 + 56) = 0LL;
    if ( v15 )
      *v15 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v96) = v18;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
        a1,
        v96);
    }
    if ( v18 > 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193956LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193957LL;
      goto LABEL_57;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v127 + 100);
    if ( v18 == 3 && *(_BYTE *)(v7 + 444) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193983LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1193984LL;
      goto LABEL_57;
    }
    if ( *(_BYTE *)(v112 + 778) < 2u )
    {
      v9 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193993LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741156, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1193994LL;
      goto LABEL_453;
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
    {
      v9 = -1073740617;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226679LL, 1194003LL);
      LOBYTE(v16) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740617, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1194004LL;
      goto LABEL_453;
    }
    v19 = *(_QWORD *)v119;
    v20 = *(_QWORD *)(*(_QWORD *)v119 + 320LL);
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      v118 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v19 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v127) )
      {
        v27 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_83:
          v115 = v27;
LABEL_390:
          v19 = *(_QWORD *)v119;
          v7 = v116;
          v18 = v111;
          goto LABEL_391;
        }
        v28 = 1194079LL;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v27, v28);
        goto LABEL_83;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      v118 = 0;
    }
    v110 = NtfsAcquireSharedVcb(a1, v112, 1);
    if ( *(_QWORD *)(v19 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
      {
        v145 = 0;
        for ( i = 0; ; ++i )
        {
          v145 = i;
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
        v143 = 0;
        for ( j = 0; ; ++j )
        {
          v143 = j;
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
        v32 = v112;
        if ( (*(_DWORD *)(v112 + 4) & 1) == 0 )
        {
          v27 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v28 = 1194129LL;
          goto LABEL_82;
        }
        if ( (dword_1C0095350 & 0x80u) == 0 )
        {
          v27 = -1073740618;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v28 = 1194140LL;
          goto LABEL_82;
        }
        v33 = (_DWORD *)(v7 + 240);
        v134 = (_DWORD *)(v7 + 240);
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
        v144 = (_DWORD *)(v19 + 176);
        if ( (*(_DWORD *)(v19 + 176) & 0x4000) != 0 )
        {
          v22 = 2LL;
          v130 = 2;
          v36 = v117;
          if ( (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
            v36 = 1;
          v117 = v36;
          v37 = 2;
          if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
            v37 = 3;
          v130 = v37;
        }
        v21 = *(_QWORD *)(v127 + 72);
        v139 = v21;
        if ( v18 - 1 <= 1 )
          NtfsPrepareForUpdateDuplicate(a1, v19, &v139, &v136, 1, 0);
        v151 = (PVOID *)(v7 + 488);
        v154 = *(_QWORD *)(v7 + 488);
        v153 = (__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))qword_1C00953C8;
        if ( !qword_1C00953C8 || v18 == 4 && *(_QWORD *)(v7 + 600) == -1LL )
          goto LABEL_173;
        v38 = *(_QWORD *)(v112 + 224);
        v150 = (volatile signed __int32 *)(v7 + 184);
        v102 = v38;
        v39 = v152;
        v115 = v153(
                 v152,
                 v132,
                 0LL,
                 0LL,
                 v130,
                 *(unsigned __int16 *)(v127 + 104),
                 (*(_DWORD *)(v32 + 4) >> 25) & 1,
                 *(_DWORD *)(v137 + 24),
                 v19,
                 *(_QWORD *)(a1 + 104),
                 a1,
                 v112 - 336,
                 v102,
                 v7,
                 *v33 == 160,
                 1,
                 *(_QWORD *)(v19 + 208) + 28LL,
                 v7 + 248,
                 0,
                 *(int *)(v7 + 184) < 0,
                 v112 + 24,
                 v114,
                 &v103,
                 v7 + 500,
                 &v124,
                 v151);
        v18 = v131;
        if ( v131 == 1 )
        {
          if ( v103 )
          {
            v108 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8752), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8816), 1uLL);
          }
        }
        else if ( v131 == 2 )
        {
          if ( *v134 == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8736), 1uLL);
          }
          else if ( v103 )
          {
            v108 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8800), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8864), 1uLL);
          }
        }
        else
        {
          if ( v131 == 3 )
          {
            if ( *v134 == 160 )
            {
              v40 = (volatile signed __int64 *)(v112 + 8704);
            }
            else if ( v103 )
            {
              v108 = 1;
              v40 = (volatile signed __int64 *)(v112 + 8768);
            }
            else
            {
              v40 = (volatile signed __int64 *)(v112 + 8832);
            }
          }
          else
          {
            if ( v131 != 4 )
            {
LABEL_147:
              if ( v114[0] )
              {
                v121 = 1;
                _InterlockedAdd64((volatile signed __int64 *)(v112 + 8880), 1uLL);
                v19 = *(_QWORD *)v119;
                v7 = v116;
                v18 = v111;
              }
              v120 = 1;
              if ( (v115 & 0x80000000) != 0 )
                NtfsRaiseStatusInternal(a1, v115, 0, 0, 0LL);
              v34 = 0LL;
              v41 = v151;
              v42 = v150;
              if ( !v154 )
              {
                if ( *v151 )
                  *v150 &= ~0x1000000u;
                if ( !v154 )
                  goto LABEL_158;
              }
              if ( !*v41 )
              {
                v21 = 0x80000000LL;
                if ( *(int *)v42 < 0 )
                  _InterlockedAnd(v42, 0x7FFFFFFFu);
                v19 = *(_QWORD *)v119;
                v7 = v116;
                v18 = v111;
              }
              else
              {
LABEL_158:
                v21 = 0x80000000LL;
              }
              if ( v124 )
              {
                if ( v18 == 3 )
                {
                  v43 = *(_WORD *)(v7 + 444);
                  v21 = 0x4000LL;
                  if ( (v43 & 0x4000) != 0 && !*v41 )
                    *(_WORD *)(v7 + 444) = v43 & 0xBFFF;
                }
                v27 = 0;
                v115 = 0;
LABEL_389:
                v2 = v147;
                goto LABEL_390;
              }
              if ( v103 && v18 == 1 && *(_BYTE *)(v7 + 444) )
              {
                if ( *v41 )
                {
                  qword_1C0095428(v39, v132, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 224LL), v41);
                  *v42 &= ~0x80000000;
                  if ( *v41 )
                  {
                    ExFreePoolWithTag(*v41, 0);
                    *v41 = 0LL;
                  }
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194400LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1194400LL);
              }
              if ( v18 != 4 || *v41 )
              {
                v33 = v134;
                v35 = v144;
                if ( !v114[0] )
                  goto LABEL_173;
                if ( (*v42 & 0x80000000) == 0 )
                  _InterlockedOr(v42, 0x80000000);
              }
              else
              {
                v33 = v134;
                v35 = v144;
                if ( *v42 < 0 )
                  _InterlockedAnd(v42, 0x7FFFFFFFu);
              }
              v19 = *(_QWORD *)v119;
              v7 = v116;
              v18 = v111;
LABEL_173:
              v109 = 1;
              if ( v18 == 1 && (*v35 & 0x4000) == 0 )
              {
                *v35 |= 0x4000u;
                *(_DWORD *)(v19 + 184) |= 4u;
                *(_DWORD *)(*(_QWORD *)v119 + 4LL) |= 0x10u;
                *(_DWORD *)(a1 + 16) |= 4u;
                v106 = 1;
                v104 = 1;
                v19 = *(_QWORD *)v119;
                v7 = v116;
                v18 = v111;
              }
              if ( v18 != 3 && (v18 != 1 || !v103) || (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
              {
LABEL_212:
                v52 = 0;
                if ( v104 )
                {
                  NtfsUpdateStandardInformation(a1, v19, 0LL);
                  v53 = v136;
                  v54 = v139;
                  if ( !NtfsUpdateDuplicateInfo(a1, v19, v139, v136) )
                  {
                    if ( v53 && (*(_DWORD *)(v127 + 4) & 8) == 0 )
                    {
                      v55 = *(_DWORD *)(v19 + 184) | *(_DWORD *)(v54 + 180);
                      v56 = (v55 & 0x40000000) != 0 ? v55 & 0x1F4 | 8 : v55 & 0x1FC;
                      v131 = v56;
                      if ( v56 )
                      {
                        IsEnabled = Feature_Servicing_2106c_32511801__private_IsEnabled();
                        v58 = (unsigned __int16 *)(v127 + 16);
                        v100 = *(void **)(v136 + 168);
                        if ( IsEnabled )
                          NtfsReportDirNotify(
                            a1,
                            v139,
                            *(_QWORD *)(v19 + 96),
                            v58,
                            *(unsigned __int16 *)(v127 + 32),
                            0LL,
                            v56,
                            3,
                            (__int64)v100,
                            0LL);
                        else
                          NtfsReportDirNotify(
                            a1,
                            *(_QWORD *)(v127 + 72),
                            *(_QWORD *)(v19 + 96),
                            v58,
                            *(unsigned __int16 *)(v127 + 32),
                            0LL,
                            v56,
                            3,
                            (__int64)v100,
                            0LL);
                      }
                    }
                    NtfsUpdateLcbDuplicateInfo(v19, v139);
                    v113 = 1;
                  }
                  v52 = 0;
                  v104 = 0;
                }
                if ( v105 )
                {
                  NtfsCleanupAttributeContext(v21, v148);
                  v105 = 0;
                }
                if ( v106 )
                  NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
                v59 = 0;
                v123 = 0;
                if ( !v103 )
                {
LABEL_240:
                  if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
                  {
LABEL_279:
                    if ( v103 && (v59 & 0x6000000) != 0 && v18 - 3 <= 1 && *(__int64 *)(v7 + 600) >= 0 )
                    {
                      if ( v110 )
                      {
                        NtfsReleaseVcb(a1, v112);
                        v110 = 0;
                      }
                      v2 = v147;
                      v27 = NtfsEncryptDecryptOnline(a1, v147, v7, v127, v59);
                      v115 = v27;
                      if ( v27 < 0 )
                      {
LABEL_391:
                        if ( !v120 )
                        {
LABEL_422:
                          if ( v109 )
                          {
                            if ( (v130 & 2) != 0 )
                            {
                              *(_DWORD *)(v19 + 176) |= 0x4000u;
                              if ( v117 )
                                *(_DWORD *)(v19 + 4) |= 0x2000u;
                            }
                            else
                            {
                              *(_DWORD *)(v19 + 4) &= ~0x2000u;
                              *(_DWORD *)(v19 + 176) &= ~0x4000u;
                            }
                            v90 = (__int64)v152;
                            v91 = v132;
                            if ( (v130 & 1) != 0 )
                            {
                              *(_WORD *)(v7 + 444) |= 0x4000u;
                            }
                            else
                            {
                              *(_WORD *)(v7 + 444) &= ~0x4000u;
                              NtfsDeleteEncryptionContextOnError(v7, v90, v91);
                            }
                            if ( v122 )
                            {
                              v92 = (__int64)v146;
                              *((_WORD *)v146 + 222) &= ~0x4000u;
                              NtfsDeleteEncryptionContextOnError(v92, v90, v91);
                            }
                          }
                          if ( v110 )
                            NtfsReleaseVcb(a1, v112);
                          if ( v105 )
                            NtfsCleanupAttributeContext(v21, v148);
                          if ( v118 )
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v19 + 320) + 136LL));
                          v9 = v115;
                          if ( NtfsStatusDebugFlags
                            && v115
                            && v115 != 294
                            && v115 - 298 > 1
                            && v115 < 0xFFFFFFED
                            && v115 != -1073741802
                            && v115 + 2147483643 > 1
                            && v115 != 259
                            && v115 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal(a1, v115, 1195765LL);
                          }
                          LOBYTE(v22) = v2 != 0;
                          NtfsExtendedCompleteRequestInternal(a1, v2, v9, v22, (v9 & 0x80000000) == 0);
                          return v9;
                        }
                        if ( v27 < 0 )
                        {
                          if ( NtfsTelemetryGuard(0x200u) )
                          {
                            LOBYTE(v22) = v108;
                            NtfsTelemetryFailedEncryption(
                              v112,
                              v18,
                              v27,
                              v22,
                              v121,
                              (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                              v126);
                          }
                          goto LABEL_422;
                        }
                        v86 = v18 - 1;
                        if ( v86 )
                        {
                          v87 = v86 - 1;
                          if ( v87 )
                          {
                            v88 = v87 - 1;
                            if ( v88 )
                            {
                              if ( v88 != 1 )
                              {
                                v21 = 1LL;
LABEL_418:
                                if ( v114[0] )
                                {
                                  _InterlockedAdd64((volatile signed __int64 *)(v112 + 8888), 1uLL);
                                  v19 = *(_QWORD *)v119;
                                  v7 = v116;
                                }
                                goto LABEL_422;
                              }
                              if ( *(_DWORD *)(v7 + 240) == 160 )
                              {
                                v89 = (volatile signed __int64 *)(v112 + 8728);
                              }
                              else if ( v103 )
                              {
                                v89 = (volatile signed __int64 *)(v112 + 8792);
                              }
                              else
                              {
                                v89 = (volatile signed __int64 *)(v112 + 8856);
                              }
                            }
                            else if ( *(_DWORD *)(v7 + 240) == 160 )
                            {
                              v89 = (volatile signed __int64 *)(v112 + 8712);
                            }
                            else if ( v103 )
                            {
                              v89 = (volatile signed __int64 *)(v112 + 8776);
                            }
                            else
                            {
                              v89 = (volatile signed __int64 *)(v112 + 8840);
                            }
                            v21 = 1LL;
                            _InterlockedAdd64(v89, 1uLL);
                          }
                          else
                          {
                            v21 = 1LL;
                            if ( *(_DWORD *)(v7 + 240) == 160 )
                            {
                              _InterlockedAdd64((volatile signed __int64 *)(v112 + 8744), 1uLL);
                            }
                            else if ( v103 )
                            {
                              _InterlockedAdd64((volatile signed __int64 *)(v112 + 8808), 1uLL);
                            }
                            else
                            {
                              _InterlockedAdd64((volatile signed __int64 *)(v112 + 8872), 1uLL);
                            }
                          }
                        }
                        else
                        {
                          v21 = 1LL;
                          if ( v103 )
                            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8760), 1uLL);
                          else
                            _InterlockedAdd64((volatile signed __int64 *)(v112 + 8824), 1uLL);
                        }
                        v19 = *(_QWORD *)v119;
                        v7 = v116;
                        goto LABEL_418;
                      }
                      v110 = NtfsAcquireSharedVcb(a1, v112, 1);
                      v123 = 0;
                    }
                    v68 = *(_QWORD *)(v127 + 72);
                    v139 = v68;
                    if ( v18 == 4 )
                    {
                      if ( v103 )
                      {
                        if ( *(_WORD *)(v7 + 248) )
                        {
                          if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
                          {
                            v141 = 0;
                            for ( k = 0; ; ++k )
                            {
                              v141 = k;
                              if ( k >= 2 )
                                break;
                              v70 = *(_QWORD *)(a1 + 8LL * k + 40);
                              if ( !v70 || v70 == v19 )
                              {
                                *(_QWORD *)(a1 + 8LL * k + 40) = v19;
                                break;
                              }
                            }
                          }
                          NtfsAcquireExclusiveScbEx(a1, v7, 4);
                        }
                        v109 = 1;
                        *(_DWORD *)(v7 + 184) &= ~0x4000000u;
                      }
                      if ( !v103 && *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) != -1LL
                        || *(_WORD *)(v7 + 248) )
                      {
                        goto LABEL_512;
                      }
                    }
                    if ( v18 == 2
                      && ((*(_DWORD *)(v19 + 16) & 0x100) != 0
                       || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) )
                    {
LABEL_512:
                      if ( (v103 || *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 600) == -1LL) && v18 == 4 )
                      {
                        LOBYTE(v22) = 1;
                        v115 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C0095438)(
                                 a1,
                                 *(_QWORD *)(v7 + 168),
                                 v7 + 248,
                                 v22,
                                 -1LL);
                        if ( (v115 & 0x80000000) != 0 )
                        {
                          v95 = v115;
                          if ( NtfsStatusDebugFlags
                            && ((v115 - 294) & 0xFFFFFFFA) != 0
                            && v115 < 0xFFFFFFED
                            && v115 != -1073741802
                            && v115 + 2147483643 > 1
                            && v115 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal(a1, v115, 1195118LL);
                          }
                          NtfsRaiseStatusInternal(a1, v95, 0, 0, 1195118LL);
                        }
                      }
                      NtfsDeleteEncryptionContext(v7, v34);
                      v125 = 1;
                      v21 = 0x4000LL;
                      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
                      {
                        memset(v148, 0, 0x58uLL);
                        v105 = 1;
                        if ( v135 == 2 )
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
                                  (__int64)v148)
                            && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              a1,
                              2u,
                              1195141,
                              v71,
                              (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                              *(_QWORD *)(v7 + 168),
                              0);
                            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123C85LL);
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195141LL);
                            NtfsRaiseStatusInternal(
                              a1,
                              -1073741566,
                              *(_QWORD *)(v7 + 168) + 8,
                              *(_QWORD *)(v7 + 168),
                              1195141LL);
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
                                (__int64)v148);
                          if ( !m )
                          {
                            NtfsAttachCorruption_IndexAttribute(
                              a1,
                              *(_QWORD *)(v7 + 168) + 8LL,
                              1195164,
                              0,
                              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                              *(_QWORD *)(v7 + 168),
                              *(_DWORD *)(v7 + 240),
                              *(_WORD *)(v7 + 248) >> 1,
                              *(void **)(v7 + 256));
                            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123C9CLL);
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195164LL);
                            NtfsRaiseStatusInternal(
                              a1,
                              -1073741566,
                              *(_QWORD *)(v7 + 168) + 8,
                              *(_QWORD *)(v7 + 168),
                              1195164LL);
                          }
                        }
                        if ( *(_QWORD *)&v148[12] )
                          v72 = *(unsigned int *)(*(_QWORD *)&v148[8] + 16LL);
                        else
                          v72 = *(unsigned int *)(v19 + 8);
                        NtfsPinMappedData(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(v19 + 96) + 48LL),
                          (LARGE_INTEGER)(v72 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL)),
                          *(_DWORD *)(*(_QWORD *)(v19 + 96) + 360LL),
                          (PVOID *)&v148[4]);
                        v73 = v148[0];
                        v137 = *(_QWORD *)v148;
                        v158[0] = **(__m128i **)v148;
                        v158[1].m128i_i64[0] = *(_QWORD *)(*(_QWORD *)v148 + 16LL);
                        v158[0].m128i_i16[6] = _mm_srli_si128(*v158, 8).m128i_i16[2] & 0xBFFF;
                        if ( *(_QWORD *)&v148[12] )
                          v74 = *(unsigned int *)(*(_QWORD *)&v148[8] + 16LL);
                        else
                          v74 = *(unsigned int *)(v19 + 8);
                        NtfsWriteLog(
                          a1,
                          *(_QWORD *)(v112 + 48),
                          *(void **)&v148[4],
                          7,
                          v158[0].m128i_i64,
                          24,
                          7,
                          *(__int64 **)v148,
                          24,
                          v74 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL),
                          LOWORD(v148[0]) - LOWORD(v148[2]),
                          0,
                          *(_DWORD *)(v112 + 360));
                        NtfsRestartChangeValue(*(__int64 *)&v148[2], v73 - v148[2], 0, v158, 0x18u, 0);
                        *(_WORD *)(v7 + 444) &= ~0x4000u;
                        if ( v135 != 2 )
                          *(_DWORD *)(v19 + 4) &= ~0x2000u;
                        NtfsCleanupAttributeContext(v75, v148);
                        memset(v148, 0, 0x58uLL);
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
                                        (__int64)v148);
                        for ( m = v21; (_BYTE)v21; m = v76 )
                        {
                          v137 = *(_QWORD *)v148;
                          if ( (!*(_BYTE *)(*(_QWORD *)v148 + 8LL) || !*(_QWORD *)(*(_QWORD *)v148 + 16LL))
                            && (*(_WORD *)(*(_QWORD *)v148 + 12LL) & 0x4000) != 0 )
                          {
                            break;
                          }
                          if ( *(_QWORD *)&v148[10] )
                          {
                            *(_DWORD *)v98 = 0;
                            v76 = NtfsLookupExternalAttribute(
                                    a1,
                                    v19,
                                    0x80u,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    *(size_t *)v98,
                                    (__int64)v148);
                          }
                          else
                          {
                            v76 = NtfsLookupInFileRecord(a1, v19, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v148);
                          }
                          LOBYTE(v21) = v76;
                        }
                        if ( !(_BYTE)v21 && (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 )
                        {
                          NtfsCleanupAttributeContext(v21, v148);
                          memset(v148, 0, 0x58uLL);
                          v77 = NtfsLookupInFileRecord(
                                  a1,
                                  v19,
                                  (_DWORD *)(v19 + 8),
                                  0x90u,
                                  &NtfsFileNameIndex,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v148);
                          m = v77;
                          if ( !v77 )
                          {
                            NtfsAttachCorruption_IndexAttribute(
                              a1,
                              *(_QWORD *)(v7 + 168) + 8LL,
                              1195287,
                              0,
                              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                              *(_QWORD *)(v7 + 168),
                              *(_DWORD *)(v7 + 240),
                              *(_WORD *)(v7 + 248) >> 1,
                              *(void **)(v7 + 256));
                            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500123D17LL);
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195287LL);
                            NtfsRaiseStatusInternal(
                              a1,
                              -1073741566,
                              *(_QWORD *)(v7 + 168) + 8,
                              *(_QWORD *)(v7 + 168),
                              1195287LL);
                          }
                          v137 = *(_QWORD *)v148;
                          v21 = *(unsigned __int16 *)(*(_QWORD *)v148 + 12LL);
                          LOWORD(v21) = -(v21 & 0x4000);
                          LOBYTE(v21) = (_WORD)v21 != 0 ? v77 : 0;
                          m = v21;
                        }
                        if ( v156 )
                        {
                          *v156 = (_BYTE)v21 == 0;
                          *(_QWORD *)(v147 + 56) = 1LL;
                        }
                        v106 = 1;
                      }
                    }
                    if ( v18 == 2 )
                    {
                      v78 = *(_DWORD *)(v19 + 176);
                      if ( (v78 & 0x4000) != 0 )
                      {
                        *(_DWORD *)(v19 + 176) = v78 & 0xFFFFBFFF;
                        *(_DWORD *)(v19 + 184) |= 4u;
                        *(_DWORD *)(*(_QWORD *)v119 + 4LL) |= 0x10u;
                        *(_DWORD *)(a1 + 16) |= 4u;
                        v106 = 1;
                        v104 = 1;
                        v19 = *(_QWORD *)v119;
                        v7 = v116;
                        v68 = v139;
                        v18 = v111;
                      }
                      if ( v18 == 2 && (*(_DWORD *)(v19 + 176) & 0x4000) != 0 && (*(_DWORD *)(v19 + 16) & 0x100) == 0 )
                      {
                        memset(v148, 0, 0x58uLL);
                        v105 = 1;
                        LOBYTE(v79) = NtfsLookupInFileRecord(
                                        a1,
                                        v19,
                                        (_DWORD *)(v19 + 8),
                                        0x80u,
                                        0LL,
                                        0LL,
                                        0,
                                        0LL,
                                        0,
                                        (__int64)v148);
                        m = v79;
                        while ( (_BYTE)v79 )
                        {
                          v137 = *(_QWORD *)v148;
                          if ( (!*(_BYTE *)(*(_QWORD *)v148 + 8LL) || !*(_QWORD *)(*(_QWORD *)v148 + 16LL))
                            && (*(_WORD *)(*(_QWORD *)v148 + 12LL) & 0x4000) != 0 )
                          {
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195402LL);
                            NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195402LL);
                          }
                          if ( *(_QWORD *)&v148[10] )
                          {
                            *(_DWORD *)v99 = 0;
                            v80 = NtfsLookupExternalAttribute(
                                    a1,
                                    v19,
                                    0x80u,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    *(size_t *)v99,
                                    (__int64)v148);
                          }
                          else
                          {
                            v80 = NtfsLookupInFileRecord(a1, v19, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v148);
                          }
                          LOBYTE(v79) = v80;
                          m = v80;
                        }
                        if ( (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 )
                        {
                          NtfsCleanupAttributeContext(v79, v148);
                          memset(v148, 0, 0x58uLL);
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
                                (__int64)v148);
                          if ( !m )
                          {
                            NtfsAttachCorruption_IndexAttribute(
                              a1,
                              *(_QWORD *)(v7 + 168) + 8LL,
                              1195433,
                              0,
                              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                              *(_QWORD *)(v7 + 168),
                              *(_DWORD *)(v7 + 240),
                              *(_WORD *)(v7 + 248) >> 1,
                              *(void **)(v7 + 256));
                            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200123DA9LL);
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195433LL);
                            NtfsRaiseStatusInternal(
                              a1,
                              -1073741566,
                              *(_QWORD *)(v7 + 168) + 8,
                              *(_QWORD *)(v7 + 168),
                              1195433LL);
                          }
                          v137 = *(_QWORD *)v148;
                          if ( (*(_WORD *)(*(_QWORD *)v148 + 12LL) & 0x4000) != 0 )
                          {
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195443LL);
                            NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195443LL);
                          }
                        }
                        NtfsCleanupAttributeContext(v79, v148);
                        v105 = 0;
                      }
                    }
                    if ( ((v18 - 1) & 0xFFFFFFFD) != 0 && v104 )
                    {
                      NtfsUpdateStandardInformation(a1, v19, 0LL);
                      v81 = v136;
                      if ( !NtfsUpdateDuplicateInfo(a1, v19, v68, v136) )
                      {
                        if ( v81 && (*(_DWORD *)(v127 + 4) & 8) == 0 )
                        {
                          v82 = *(_DWORD *)(v19 + 184) | *(_DWORD *)(v68 + 180);
                          v83 = (v82 & 0x40000000) != 0 ? v82 & 0x1F4 | 8 : v82 & 0x1FC;
                          v131 = v83;
                          if ( v83 )
                          {
                            v84 = Feature_Servicing_2106c_32511801__private_IsEnabled();
                            v85 = (unsigned __int16 *)(v127 + 16);
                            v101 = *(void **)(v136 + 168);
                            if ( v84 )
                              NtfsReportDirNotify(
                                a1,
                                v68,
                                *(_QWORD *)(v19 + 96),
                                v85,
                                *(unsigned __int16 *)(v127 + 32),
                                0LL,
                                v83,
                                3,
                                (__int64)v101,
                                0LL);
                            else
                              NtfsReportDirNotify(
                                a1,
                                *(_QWORD *)(v127 + 72),
                                *(_QWORD *)(v19 + 96),
                                v85,
                                *(unsigned __int16 *)(v127 + 32),
                                0LL,
                                v83,
                                3,
                                (__int64)v101,
                                0LL);
                          }
                        }
                        NtfsUpdateLcbDuplicateInfo(v19, v68);
                        v113 = 1;
                      }
                      v104 = 0;
                    }
                    if ( v105 )
                    {
                      NtfsCleanupAttributeContext(v21, v148);
                      v105 = 0;
                    }
                    if ( v106 )
                      NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
                    NtfsCheckpointCurrentTransaction(a1);
                    if ( v113 )
                    {
                      *(_DWORD *)(v19 + 184) = 0;
                      v19 = *(_QWORD *)v119;
                      v7 = v116;
                    }
                    if ( v106 )
                      NtfsUpdateFileTimestampsForChange(v19, v127);
                    if ( v125 )
                      *(_QWORD *)(v7 + 600) = 0LL;
                    *(_DWORD *)(a1 + 4) |= 0x40400u;
                    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                    v109 = 0;
                    v27 = v115;
                    goto LABEL_389;
                  }
LABEL_241:
                  v60 = 0;
                  v128 = 0;
                  v129 = 0;
                  if ( v103
                    && v18 - 3 <= 1
                    && ((*(_DWORD *)(v7 + 184) & 0x6000000) != 0 && *(_QWORD *)(v7 + 40) <= v138 || !*(_QWORD *)(v7 + 40)) )
                  {
                    v52 = 1;
                    v115 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C0095438)(
                             a1,
                             *(_QWORD *)(v7 + 168),
                             v7 + 248,
                             (v59 & 0x2000000) != 0,
                             -1LL);
                    if ( (v115 & 0x80000000) != 0 )
                    {
                      v94 = v115;
                      if ( NtfsStatusDebugFlags
                        && ((v115 - 294) & 0xFFFFFFFA) != 0
                        && v115 < 0xFFFFFFED
                        && v115 != -1073741802
                        && v115 + 2147483643 > 1
                        && v115 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, v115, 1194818LL);
                      }
                      NtfsRaiseStatusInternal(a1, v94, 0, 0, 1194818LL);
                    }
                    if ( v18 == 4 )
                    {
                      v60 = 1;
                      v128 = 1;
                      v138 = -1LL;
                    }
                    else
                    {
                      v138 = 0LL;
                    }
                    v129 = 1;
                  }
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( v52 )
                  {
                    *(_DWORD *)(v7 + 184) &= ~v59;
                    v59 = 0;
                    v123 = 0;
                  }
                  if ( v60 )
                    NtfsDeleteEncryptionContext(v7, v61);
                  if ( v103 && *(_DWORD *)(v7 + 240) == 128 )
                  {
                    *(_DWORD *)(v7 + 184) |= v59;
                    if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
                    {
                      if ( v18 == 4 && !*(_WORD *)(v7 + 248) )
                        *(_DWORD *)(v19 + 16) |= 0x100u;
                    }
                    else
                    {
                      *(_DWORD *)(v19 + 16) &= ~0x100u;
                    }
                    *(_QWORD *)(v7 + 600) = v138;
                  }
                  if ( v113 )
                  {
                    *(_DWORD *)(v19 + 184) = 0;
                    v113 = 0;
                    v19 = *(_QWORD *)v119;
                    v7 = v116;
                    v18 = v111;
                  }
                  if ( v106 )
                    NtfsUpdateFileTimestampsForChange(v19, v127);
                  v106 = 0;
                  v109 = 0;
                  if ( v18 == 3 )
                  {
                    memset(v157, 0, 0x58uLL);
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
                           (__int64)v157)
                      && (!v103 || !*(_QWORD *)(v7 + 40)) )
                    {
                      Scb = NtfsCreateScb(a1, *(_QWORD *)(v7 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
                      *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
                      LODWORD(Scb[31].Next) |= 0x800000u;
                      LODWORD(Scb[31].Next) |= 0x80u;
                      v64 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
                      do
                      {
                        NtfsDeleteAttributeRecord(a1, v19, 7, (__int64)v157);
                        Next = (unsigned int)Scb[15].Next;
                        v66 = *((_QWORD *)&Scb[10].Next + 1);
                        if ( v157[5] )
                        {
                          *(_DWORD *)v97 = 0;
                          v67 = NtfsLookupExternalAttribute(
                                  a1,
                                  v66,
                                  Next,
                                  v64,
                                  0LL,
                                  0,
                                  0LL,
                                  *(size_t *)v97,
                                  (__int64)v157);
                        }
                        else
                        {
                          v67 = NtfsLookupInFileRecord(a1, v66, 0LL, Next, v64, 0LL, 0, 0LL, 0, (__int64)v157);
                        }
                      }
                      while ( v67 );
                      NtfsCheckpointCurrentTransaction(a1);
                      LODWORD(Scb[31].Next) |= 0x40u;
                      NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
                    }
                    NtfsCleanupAttributeContext(v62, v157);
                  }
                  *(_DWORD *)(a1 + 4) |= 0x40400u;
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                  v19 = *(_QWORD *)v119;
                  v7 = v116;
                  v18 = v111;
                  v59 = v123;
                  goto LABEL_279;
                }
                v149 = 0;
                if ( v18 != 2 )
                {
                  v115 = qword_1C0095430(a1, v19, v7 + 248, &v149, &v138);
                  if ( (v115 & 0x80000000) != 0 )
                  {
                    v93 = v115;
                    if ( NtfsStatusDebugFlags
                      && ((v115 - 294) & 0xFFFFFFFA) != 0
                      && v115 < 0xFFFFFFED
                      && v115 != -1073741802
                      && v115 + 2147483643 > 1
                      && v115 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v115, 1194745LL);
                    }
                    NtfsRaiseStatusInternal(a1, v93, 0, 0, 1194745LL);
                  }
                }
                if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
                {
                  v123 = 0;
                  if ( v18 != 4 || (v123 = 0, v138 == -1) )
                  {
LABEL_238:
                    if ( v103 && v18 == 4 )
                      goto LABEL_241;
                    goto LABEL_240;
                  }
                  v59 = 0x4000000;
                }
                else
                {
                  v59 = 0x2000000;
                }
                v123 = v59;
                goto LABEL_238;
              }
              memset(v148, 0, 0x58uLL);
              v21 = 1LL;
              v105 = 1;
              if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
                && (*(_DWORD *)(v19 + 4) & 0x10000) != 0
                && (dword_1C00953B4 & 1) != 0 )
              {
                v21 = 128LL;
                if ( *v33 == 128 )
                {
                  if ( NtfsLookupInFileRecord(a1, v19, (_DWORD *)(v19 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v148) )
                  {
                    v45 = *(_QWORD *)v148;
                    v137 = *(_QWORD *)v148;
                    if ( !*(_BYTE *)(*(_QWORD *)v148 + 9LL) )
                    {
                      if ( !*(_BYTE *)(*(_QWORD *)v148 + 8LL) )
                      {
                        if ( v103 )
                        {
                          *(_DWORD *)(v7 + 184) |= 0x2000000u;
                          v123 = 0x2000000;
                        }
                        NtfsConvertToNonresident(a1, v19, v45, 1, v148);
                        *(_DWORD *)(v7 + 184) &= ~v123;
                        v123 = 0;
                      }
                      do
                      {
                        NextChildScb = NtfsGetNextChildScb(v19, (__int64)v146, 0);
                        v146 = NextChildScb;
                      }
                      while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                      if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
                      {
                        v47 = NtfsEncryptStream(a1, v19, (__int64)v146, (__m128i **)v148, 0);
                        v104 |= v47;
                        v122 = 1;
                      }
                    }
                  }
                  NtfsCleanupAttributeContext(v44, v148);
                  memset(v148, 0, 0x58uLL);
                }
              }
              if ( v135 == 2 )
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
                        (__int64)v148)
                  && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2u,
                    1194568,
                    v48,
                    (int *)(*(_QWORD *)(v7 + 168) + 8LL),
                    *(_QWORD *)(v7 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123A48LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194568LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1194568LL);
                }
                v49 = *(_DWORD *)(v7 + 184);
                if ( (v49 & 8) != 0 )
                {
                  v50 = 0;
                  if ( v103 )
                  {
                    *(_DWORD *)(v7 + 184) = v49 | 0x2000000;
                    v50 = 0x2000000;
                    v123 = 0x2000000;
                  }
                  NtfsConvertToNonresident(a1, v19, *(__int64 *)v148, 1, v148);
                  *(_DWORD *)(v7 + 184) &= ~v50;
                  v123 = 0;
                }
                v51 = NtfsEncryptStream(a1, v19, v7, (__m128i **)v148, 0);
              }
              else
              {
                if ( v18 != 3 )
                {
LABEL_211:
                  v106 = 1;
                  goto LABEL_212;
                }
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
                      (__int64)v148);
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
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1194624LL);
                }
                v51 = NtfsEncryptStream(a1, v19, v7, (__m128i **)v148, 1);
              }
              v104 |= v51;
              goto LABEL_211;
            }
            if ( *v134 == 160 )
            {
              v40 = (volatile signed __int64 *)(v112 + 8720);
            }
            else if ( v103 )
            {
              v108 = 1;
              v40 = (volatile signed __int64 *)(v112 + 8784);
            }
            else
            {
              v40 = (volatile signed __int64 *)(v112 + 8848);
            }
          }
          _InterlockedAdd64(v40, 1uLL);
        }
        v19 = *(_QWORD *)v119;
        v7 = v116;
        v18 = v111;
        goto LABEL_147;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v19, 1u) )
      {
        v142 = 0;
        for ( n = 0; ; ++n )
        {
          v142 = n;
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
    NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1193853LL);
  LOBYTE(v6) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1193854LL;
LABEL_453:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
