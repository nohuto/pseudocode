/*
 * XREFs of NtfsSetEncryption @ 0x1C0201A34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014A84 (NtfsDeleteEncryptionContext.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqq @ 0x1C0041D3C (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     NtfsEncryptStream @ 0x1C0047604 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A9D0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E6778 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C01F09E8 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C022AB8C (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  int v5; // r12d
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  _DWORD *v11; // r13
  SIZE_T v12; // r15
  bool *v13; // rdi
  SIZE_T v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int i; // eax
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // r15
  char v24; // al
  int v25; // eax
  __int64 v26; // r12
  unsigned int v27; // ebx
  __int16 v28; // ax
  void *v29; // rcx
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rbx
  _QWORD *NextChildScb; // rax
  char v34; // al
  int v35; // eax
  int v36; // ebx
  char v37; // al
  char v38; // al
  int v39; // edx
  int v40; // edx
  int v41; // ebx
  char v42; // si
  char v43; // di
  __int64 v44; // rdx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v46; // rdi
  __int64 v47; // rdx
  char v48; // al
  unsigned int j; // eax
  __int64 v50; // rcx
  int v51; // r13d
  __int64 v52; // r8
  int v53; // ebx
  __int64 v54; // r8
  char v55; // dl
  char v56; // al
  char v57; // r8
  int v58; // eax
  char v59; // cl
  char v60; // al
  int v61; // edx
  int v62; // edx
  int v63; // r9d
  void *v64; // [rsp+D0h] [rbp-2E8h]
  size_t Size; // [rsp+E8h] [rbp-2D0h]
  size_t Sizea; // [rsp+E8h] [rbp-2D0h]
  size_t Sizeb; // [rsp+E8h] [rbp-2D0h]
  char v68; // [rsp+190h] [rbp-228h] BYREF
  char v69; // [rsp+191h] [rbp-227h]
  char v70; // [rsp+192h] [rbp-226h]
  __int64 v71; // [rsp+198h] [rbp-220h] BYREF
  char v72; // [rsp+1A0h] [rbp-218h]
  char k; // [rsp+1A1h] [rbp-217h]
  int v74[2]; // [rsp+1A8h] [rbp-210h] BYREF
  unsigned int v75; // [rsp+1B0h] [rbp-208h]
  char v76; // [rsp+1B4h] [rbp-204h]
  char v77; // [rsp+1B5h] [rbp-203h]
  char v78; // [rsp+1B6h] [rbp-202h]
  int v79; // [rsp+1B8h] [rbp-200h]
  __int64 v80; // [rsp+1C0h] [rbp-1F8h] BYREF
  char v81; // [rsp+1C8h] [rbp-1F0h]
  char v82; // [rsp+1C9h] [rbp-1EFh] BYREF
  char v83; // [rsp+1CAh] [rbp-1EEh]
  char v84; // [rsp+1CBh] [rbp-1EDh]
  char v85; // [rsp+1CCh] [rbp-1ECh]
  char v86; // [rsp+1CDh] [rbp-1EBh]
  int v87; // [rsp+1D0h] [rbp-1E8h]
  char v88; // [rsp+1D4h] [rbp-1E4h] BYREF
  char v89; // [rsp+1D5h] [rbp-1E3h]
  char v90; // [rsp+1D6h] [rbp-1E2h]
  char v91; // [rsp+1D7h] [rbp-1E1h]
  char v92; // [rsp+1D8h] [rbp-1E0h]
  int v93; // [rsp+1DCh] [rbp-1DCh]
  int v94; // [rsp+1E0h] [rbp-1D8h]
  __int64 v95[2]; // [rsp+1E8h] [rbp-1D0h] BYREF
  unsigned int v96; // [rsp+1F8h] [rbp-1C0h]
  __int64 v97; // [rsp+200h] [rbp-1B8h] BYREF
  int v98; // [rsp+20Ch] [rbp-1ACh]
  __int64 v99; // [rsp+210h] [rbp-1A8h]
  __int64 v100; // [rsp+218h] [rbp-1A0h] BYREF
  __int64 v101; // [rsp+220h] [rbp-198h]
  __int64 v102; // [rsp+228h] [rbp-190h] BYREF
  __int64 v103[12]; // [rsp+230h] [rbp-188h] BYREF
  int v104; // [rsp+290h] [rbp-128h]
  int v105; // [rsp+294h] [rbp-124h]
  unsigned int v106; // [rsp+298h] [rbp-120h]
  unsigned int v107; // [rsp+29Ch] [rbp-11Ch]
  _DWORD *v108; // [rsp+2A0h] [rbp-118h]
  __int64 (__fastcall *v109)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+2A8h] [rbp-110h] BYREF
  __int64 v110; // [rsp+2B0h] [rbp-108h]
  bool *v111; // [rsp+2B8h] [rbp-100h]
  _DWORD *v112; // [rsp+2C0h] [rbp-F8h]
  __int64 v113[12]; // [rsp+2D0h] [rbp-E8h] BYREF
  __m128i v114[5]; // [rsp+330h] [rbp-88h] BYREF

  v2 = a2;
  v101 = a2;
  v95[1] = a1;
  v79 = 0;
  v102 = 0LL;
  v99 = *(_QWORD *)(a2 + 184);
  v4 = v99;
  v78 = 0;
  v93 = 0;
  memset(v103, 0, 0x58uLL);
  v70 = 0;
  memset(v114, 0, 0x48uLL);
  v72 = 0;
  v69 = 0;
  v81 = 0;
  v77 = 0;
  v83 = 0;
  v84 = 0;
  v82 = 0;
  v68 = 0;
  v100 = -1LL;
  v87 = 0;
  v89 = 0;
  v88 = 0;
  v85 = 0;
  v76 = 0;
  v86 = 0;
  v90 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v80, v74, (__int64)&v71, (__int64)v95, 1);
  v94 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
      a1,
      v71,
      *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193740LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193741LL;
LABEL_465:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  if ( (*(_DWORD *)(v80 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1193750LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193751LL;
    goto LABEL_465;
  }
  if ( (*(_DWORD *)(v80 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193760LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193761LL;
    goto LABEL_465;
  }
  if ( v95[0] && (*(_DWORD *)(v95[0] + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193772LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193773LL;
    goto LABEL_465;
  }
  if ( *(_WORD *)(v71 + 248) == 20 )
  {
    v8 = *(_QWORD *)(v71 + 256);
    v9 = *(_QWORD *)v8 - *(_QWORD *)L"$EfsBackup";
    if ( *(_QWORD *)v8 == *(_QWORD *)L"$EfsBackup" )
    {
      v9 = *(_QWORD *)(v8 + 8) - *(_QWORD *)L"Backup";
      if ( !v9 )
        v9 = *(unsigned int *)(v8 + 16) - (unsigned __int64)*(unsigned int *)L"up";
    }
    if ( !v9 )
    {
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, 0, v2 != 0, 1);
      return 0LL;
    }
  }
  v11 = *(_DWORD **)(v4 + 32);
  v108 = v11;
  v112 = v11;
  v12 = *(unsigned int *)(v4 + 16);
  v96 = v12;
  v105 = v12;
  v13 = (bool *)NtfsMapUserBuffer(v2, 16);
  v111 = v13;
  v14 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v12 < 8 || v13 && !(_DWORD)v14 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1193809LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193810LL;
    goto LABEL_465;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v11, v12, 1u);
    if ( v13 )
      ProbeForWrite(v13, v14, 1u);
  }
  v75 = *v11;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v13 )
    *v13 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v64) = v75;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
      a1,
      v64);
  }
  if ( v75 > 4 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193853LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193854LL;
    goto LABEL_465;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v95[0] + 100);
  if ( v75 == 3 && *(_BYTE *)(v71 + 444) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193880LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193881LL;
    goto LABEL_465;
  }
  v15 = v80;
  if ( *(_BYTE *)(v80 + 770) < 2u )
  {
    v6 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193890LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741156, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193891LL;
    goto LABEL_465;
  }
  if ( (*(_DWORD *)(v71 + 496) & 0x400000) != 0 )
  {
    v6 = -1073740617;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226679LL, 1193900LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740617, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1193901LL;
    goto LABEL_465;
  }
  v16 = *(_QWORD *)(*(_QWORD *)v74 + 320LL);
  if ( !v16 )
  {
LABEL_71:
    v78 = NtfsAcquireSharedVcb(a1, v15, 1);
    if ( *(_QWORD *)(*(_QWORD *)v74 + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v74, 1u);
      for ( i = 0; ; ++i )
      {
        v106 = i;
        if ( i >= 2 )
          break;
        v18 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v18 || v18 == *(_QWORD *)v74 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)v74;
          break;
        }
      }
    }
    NtfsAcquireExclusiveScbEx(a1, v71, 1);
    if ( (*(_DWORD *)(v80 + 4) & 1) == 0 )
    {
      v19 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v20 = 1194008LL;
      goto LABEL_79;
    }
    if ( (dword_1C008F250 & 0x80u) == 0 )
    {
      v19 = -1073740618;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v20 = 1194019LL;
      goto LABEL_79;
    }
    v23 = v71;
    if ( *(_DWORD *)(v71 + 240) == 160 )
    {
      if ( *(_DWORD *)(v71 + 704) )
        goto LABEL_94;
      NtfsUpdateIndexScbFromAttribute(a1, v71, 0LL, 0);
    }
    else
    {
      if ( (*(_DWORD *)(v71 + 184) & 0x20) != 0 )
        goto LABEL_94;
      NtfsUpdateScbFromAttribute(a1, v71, 0LL);
    }
    v23 = v71;
LABEL_94:
    if ( (*(_DWORD *)(*(_QWORD *)v74 + 176LL) & 0x4000) != 0 )
    {
      v93 = 2;
      v24 = v83;
      if ( (*(_DWORD *)(*(_QWORD *)v74 + 4LL) & 0x2000) != 0 )
        v24 = 1;
      v83 = v24;
      v25 = 2;
      if ( (*(_WORD *)(v23 + 444) & 0x4000) != 0 )
        v25 = 3;
      v93 = v25;
    }
    v97 = *(_QWORD *)(v95[0] + 72);
    if ( v75 - 1 <= 1 )
    {
      NtfsPrepareForUpdateDuplicate(a1, *(__int64 *)v74, &v97, &v102, 1, 0);
      v23 = v71;
    }
    v110 = *(_QWORD *)(v23 + 488);
    v109 = (__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, __int64))qword_1C008F2C8;
    if ( qword_1C008F2C8 && (v75 != 4 || *(_QWORD *)(v23 + 592) != -1LL) )
    {
      v26 = 0LL;
      if ( v80 )
        v26 = *(_QWORD *)(v80 + 224);
      v27 = v96;
      v11 = v108;
      v79 = v109(
              v108,
              v96,
              0LL,
              0LL,
              v93,
              *(unsigned __int16 *)(v95[0] + 104),
              (*(_DWORD *)(v80 + 4) >> 25) & 1,
              *(_DWORD *)(v99 + 24),
              *(_QWORD *)v74,
              *(_QWORD *)(a1 + 104),
              a1,
              v80 - 336,
              v26,
              v23,
              *(_DWORD *)(v23 + 240) == 160,
              1,
              *(_QWORD *)(*(_QWORD *)v74 + 208LL) + 28LL,
              v23 + 248,
              0,
              *(int *)(v23 + 184) < 0,
              v80 + 24,
              &v82,
              &v68,
              v23 + 500,
              &v88,
              v23 + 488);
      switch ( v75 )
      {
        case 1u:
          if ( v68 )
          {
            v76 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8624), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8688), 1uLL);
          }
          break;
        case 2u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8608), 1uLL);
          }
          else if ( v68 )
          {
            v76 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8672), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8736), 1uLL);
          }
          break;
        case 3u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8576), 1uLL);
          }
          else if ( v68 )
          {
            v76 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8640), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8704), 1uLL);
          }
          break;
        case 4u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8592), 1uLL);
          }
          else if ( v68 )
          {
            v76 = 1;
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8656), 1uLL);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v80 + 8720), 1uLL);
          }
          break;
      }
      if ( v82 )
      {
        v86 = 1;
        _InterlockedAdd64((volatile signed __int64 *)(v80 + 8752), 1uLL);
      }
      v85 = 1;
      if ( v79 < 0 )
        NtfsRaiseStatusInternal(a1, v79, 0, 0, 0LL);
      v21 = 0LL;
      v23 = v71;
      if ( v110 )
        goto LABEL_469;
      if ( *(_QWORD *)(v71 + 488) )
      {
        *(_DWORD *)(v71 + 184) &= ~0x1000000u;
        v23 = v71;
      }
      if ( v110 )
      {
LABEL_469:
        if ( !*(_QWORD *)(v23 + 488) )
        {
          if ( *(int *)(v23 + 184) < 0 )
            _InterlockedAnd((volatile signed __int32 *)(v23 + 184), 0x7FFFFFFFu);
          v23 = v71;
        }
      }
      if ( v88 )
      {
        if ( v75 == 3 )
        {
          v28 = *(_WORD *)(v23 + 444);
          if ( (v28 & 0x4000) != 0 && !*(_QWORD *)(v23 + 488) )
            *(_WORD *)(v23 + 444) = v28 & 0xBFFF;
        }
        v19 = 0;
        v79 = 0;
        v2 = v101;
        LODWORD(v12) = v96;
        goto LABEL_415;
      }
      if ( v68 && v75 == 1 && *(_BYTE *)(v23 + 444) )
      {
        if ( *(_QWORD *)(v23 + 488) )
        {
          ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))qword_1C008F328)(
            v11,
            v27,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 168) + 96LL) + 224LL));
          *(_DWORD *)(v71 + 184) &= ~0x80000000;
          v29 = *(void **)(v71 + 488);
          if ( v29 )
          {
            ExFreePoolWithTag(v29, 0);
            *(_QWORD *)(v71 + 488) = 0LL;
          }
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194279LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1194279LL);
      }
      if ( v75 != 4 || *(_QWORD *)(v23 + 488) || v79 < 0 )
      {
        v5 = v94;
        if ( !v82 )
          goto LABEL_162;
        if ( (*(_DWORD *)(v23 + 184) & 0x80000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v23 + 184), 0x80000000);
      }
      else
      {
        v5 = v94;
        if ( (*(_DWORD *)(v23 + 184) & 0x80000000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v23 + 184), 0x7FFFFFFFu);
      }
      v23 = v71;
    }
LABEL_162:
    v77 = 1;
    if ( v75 == 1 )
    {
      v30 = *(_DWORD *)(*(_QWORD *)v74 + 176LL);
      if ( (v30 & 0x4000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)v74 + 176LL) = v30 | 0x4000;
        *(_DWORD *)(*(_QWORD *)v74 + 184LL) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1194334LL);
        *(_DWORD *)(*(_QWORD *)v74 + 4LL) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1194334LL);
        *(_DWORD *)(a1 + 12) |= 4u;
        v72 = 1;
        v69 = 1;
        v23 = v71;
      }
    }
    if ( (v75 == 3 || v75 == 1 && v68) && (*(_WORD *)(v23 + 444) & 0x4000) == 0 )
    {
      memset(v103, 0, 0x58uLL);
      v70 = 1;
      if ( (*(_DWORD *)(v23 + 184) & 0x10) == 0
        && (*(_DWORD *)(*(_QWORD *)v74 + 4LL) & 0x10000) != 0
        && (dword_1C008F2B4 & 1) != 0
        && *(_DWORD *)(v23 + 240) == 128 )
      {
        if ( NtfsLookupInFileRecord(
               a1,
               *(__int64 *)v74,
               (_DWORD *)(*(_QWORD *)v74 + 8LL),
               128,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v103) )
        {
          v31 = v103[0];
          v99 = v103[0];
          if ( !*(_BYTE *)(v103[0] + 9) )
          {
            v32 = 0LL;
            if ( !*(_BYTE *)(v103[0] + 8) )
            {
              if ( v68 )
              {
                *(_DWORD *)(v71 + 184) |= 0x2000000u;
                v87 = 0x2000000;
              }
              NtfsConvertToNonresident(a1, *(__int64 *)v74, v31, 1, v103);
              *(_DWORD *)(v71 + 184) &= ~v87;
              v87 = 0;
            }
            do
            {
              NextChildScb = NtfsGetNextChildScb(*(__int64 *)v74, v32, 0);
              v32 = (__int64)NextChildScb;
            }
            while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
            if ( (*(_WORD *)(v71 + 444) & 0x4000) == 0 )
            {
              v34 = NtfsEncryptStream(a1, *(__int64 *)v74, (__int64)NextChildScb, (__m128i **)v103, 0);
              v69 |= v34;
            }
          }
        }
        NtfsCleanupAttributeContext(a1, v103);
        memset(v103, 0, 0x58uLL);
        v23 = v71;
      }
      if ( v5 == 2 )
      {
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v23 + 168),
                (_DWORD *)(*(_QWORD *)(v23 + 168) + 8LL),
                *(_DWORD *)(v23 + 240),
                (PCUNICODE_STRING)(v23 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v103)
          && (*(_DWORD *)(v71 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1194448,
            0LL,
            (int *)(*(_QWORD *)(v71 + 168) + 8LL),
            *(_QWORD *)(v71 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9001239D0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194448LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v71 + 168) + 8, *(_QWORD *)(v71 + 168), 1194448LL);
        }
        v35 = *(_DWORD *)(v71 + 184);
        if ( (v35 & 8) != 0 )
        {
          v36 = 0;
          if ( v68 )
          {
            *(_DWORD *)(v71 + 184) = v35 | 0x2000000;
            v36 = 0x2000000;
            v87 = 0x2000000;
          }
          NtfsConvertToNonresident(a1, *(__int64 *)v74, v103[0], 1, v103);
          *(_DWORD *)(v71 + 184) &= ~v36;
          v87 = 0;
        }
        v37 = NtfsEncryptStream(a1, *(__int64 *)v74, v71, (__m128i **)v103, 0);
        v69 |= v37;
        v23 = v71;
      }
      else if ( v75 == 3 )
      {
        k = NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v74,
              (_DWORD *)(*(_QWORD *)v74 + 8LL),
              144,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              0,
              (__int64)v103);
        if ( !k )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2LL,
            1194504,
            0,
            (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
            *(_QWORD *)(v71 + 168),
            *(_DWORD *)(v71 + 240),
            *(_WORD *)(v71 + 248) >> 1,
            *(void **)(v71 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123A08LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194504LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v71 + 168) + 8, *(_QWORD *)(v71 + 168), 1194504LL);
        }
        v38 = NtfsEncryptStream(a1, *(__int64 *)v74, v71, (__m128i **)v103, 1);
        v69 |= v38;
        v23 = v71;
      }
      v72 = 1;
    }
    if ( v69 )
    {
      NtfsUpdateStandardInformation(a1, *(__int64 *)v74, 0LL);
      if ( !NtfsUpdateDuplicateInfo(a1, *(__int64 *)v74, v97, v102) )
      {
        if ( v102 && (*(_DWORD *)(v95[0] + 4) & 8) == 0 )
        {
          v39 = *(_DWORD *)(*(_QWORD *)v74 + 184LL) | *(_DWORD *)(v97 + 180);
          v40 = (v39 & 0x40000000) != 0 ? v39 & 0x1F4 | 8 : v39 & 0x1FC;
          v98 = v40;
          if ( v40 )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(v95[0] + 72),
              *(_QWORD *)(*(_QWORD *)v74 + 96LL),
              (unsigned __int16 *)(v95[0] + 16),
              *(unsigned __int16 *)(v95[0] + 32),
              0LL,
              v40,
              3,
              *(_QWORD *)(v102 + 168),
              0LL);
        }
        NtfsUpdateLcbDuplicateInfo(*(__int64 *)v74, v97);
        v81 = 1;
      }
      v69 = 0;
      v23 = v71;
    }
    if ( v70 )
    {
      NtfsCleanupAttributeContext(a1, v103);
      v70 = 0;
      v23 = v71;
    }
    if ( v72 )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v23, 0x40000u, 0, 0LL, 0LL, 0LL);
      v23 = v71;
    }
    v41 = 0;
    v87 = 0;
    if ( !v68 )
      goto LABEL_238;
    if ( v75 != 2 )
    {
      v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))qword_1C008F330)(
              a1,
              *(_QWORD *)v74,
              v23 + 248,
              &v109,
              &v100);
      if ( v79 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 1194610LL);
        NtfsRaiseStatusInternal(a1, v79, 0, 0, 1194610LL);
      }
      v23 = v71;
    }
    if ( ((v75 - 1) & 0xFFFFFFFD) != 0 )
    {
      v87 = 0;
      if ( v75 != 4 || (v87 = 0, v100 == -1) )
      {
LABEL_238:
        if ( v68 && v75 == 4 || ((v75 - 1) & 0xFFFFFFFD) == 0 )
        {
          v42 = 0;
          v91 = 0;
          v43 = 0;
          v92 = 0;
          if ( v68
            && v75 - 3 <= 1
            && ((*(_DWORD *)(v23 + 184) & 0x6000000) != 0 && *(_QWORD *)(v23 + 40) <= v100 || !*(_QWORD *)(v23 + 40)) )
          {
            v43 = 1;
            v79 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C008F338)(
                    a1,
                    *(_QWORD *)(v23 + 168),
                    v23 + 248,
                    (v41 & 0x2000000) != 0,
                    -1LL);
            if ( v79 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 1194683LL);
              NtfsRaiseStatusInternal(a1, v79, 0, 0, 1194683LL);
            }
            if ( v75 == 4 )
            {
              v42 = 1;
              v91 = 1;
              v100 = -1LL;
            }
            else
            {
              v100 = 0LL;
            }
            v92 = 1;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v43 )
          {
            *(_DWORD *)(v71 + 184) &= ~v41;
            v41 = 0;
            v87 = 0;
          }
          if ( v42 )
            NtfsDeleteEncryptionContext(v71, v44);
          if ( v68 && *(_DWORD *)(v71 + 240) == 128 )
          {
            *(_DWORD *)(v71 + 184) |= v41;
            if ( ((v75 - 1) & 0xFFFFFFFD) != 0 )
            {
              if ( v75 == 4 && !*(_WORD *)(v71 + 248) )
                *(_DWORD *)(*(_QWORD *)v74 + 16LL) |= 0x100u;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)v74 + 16LL) &= ~0x100u;
            }
            *(_QWORD *)(v71 + 592) = v100;
          }
          if ( v81 )
          {
            *(_DWORD *)(*(_QWORD *)v74 + 184LL) = 0;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1194741LL);
            v81 = 0;
          }
          if ( v72 )
            NtfsUpdateFileTimestampsForChange(*(__int64 *)v74, v95[0]);
          v72 = 0;
          v77 = 0;
          if ( v75 == 3 )
          {
            memset(v113, 0, 0x58uLL);
            if ( NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(v71 + 168),
                   (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
                   128,
                   (PCUNICODE_STRING)&NtfsEfsBackupName,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v113)
              && (!v68 || !*(_QWORD *)(v71 + 40)) )
            {
              Scb = NtfsCreateScb(a1, *(_QWORD *)(v71 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
              *((_DWORD *)Scb + 46) |= 0x100u;
              *((_DWORD *)Scb + 124) |= 0x800000u;
              v46 = (const UNICODE_STRING *)(Scb + 124);
              do
              {
                NtfsDeleteAttributeRecord(a1, *(__int64 *)v74, 7, (PVOID *)v113);
                v47 = *((_QWORD *)Scb + 21);
                if ( v113[5] )
                {
                  LODWORD(Size) = 0;
                  v48 = NtfsLookupExternalAttribute(
                          a1,
                          v47,
                          *((_DWORD *)Scb + 60),
                          v46,
                          0LL,
                          0,
                          0LL,
                          Size,
                          (__int64)v113);
                }
                else
                {
                  v48 = NtfsLookupInFileRecord(a1, v47, 0LL, *((_DWORD *)Scb + 60), v46, 0LL, 0, 0LL, 0, (__int64)v113);
                }
              }
              while ( v48 );
              NtfsCheckpointCurrentTransaction(a1);
              *((_DWORD *)Scb + 124) |= 0x40u;
              NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
            }
            NtfsCleanupAttributeContext(a1, v113);
          }
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
          v41 = v87;
          v23 = v71;
        }
        if ( v68 && (v41 & 0x6000000) != 0 && v75 - 3 <= 1 && *(__int64 *)(v23 + 592) >= 0 )
        {
          if ( v78 )
          {
            ExReleaseResourceLite((PERESOURCE)(v80 + 2160));
            v78 = 0;
            v23 = v71;
          }
          v2 = v101;
          v19 = NtfsEncryptDecryptOnline(a1, v101, v23, v95[0], v41);
          v79 = v19;
          if ( v19 < 0 )
            goto LABEL_414;
          v78 = NtfsAcquireSharedVcb(a1, v80, 1);
          v87 = 0;
          v23 = v71;
        }
        else
        {
          v2 = v101;
        }
        v97 = *(_QWORD *)(v95[0] + 72);
        if ( v75 != 4 )
          goto LABEL_309;
        if ( v68 )
        {
          if ( *(_WORD *)(v23 + 248) )
          {
            NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v74, 1u);
            for ( j = 0; ; ++j )
            {
              v107 = j;
              if ( j >= 2 )
                break;
              v50 = *(_QWORD *)(a1 + 8LL * j + 40);
              if ( !v50 || v50 == *(_QWORD *)v74 )
              {
                *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v74;
                break;
              }
            }
            NtfsAcquireExclusiveScbEx(a1, v71, 1);
            v23 = v71;
          }
          v77 = 1;
          *(_DWORD *)(v23 + 184) &= ~0x4000000u;
          v23 = v71;
        }
        if ( v75 != 4 )
          goto LABEL_309;
        if ( !v68 )
        {
LABEL_311:
          if ( *(_DWORD *)(v23 + 240) != 128 || *(_QWORD *)(v23 + 592) != -1LL )
          {
LABEL_319:
            NtfsDeleteEncryptionContext(v23, v21);
            v89 = 1;
            v23 = v71;
            if ( (*(_WORD *)(v71 + 444) & 0x4000) != 0 )
            {
              memset(v103, 0, 0x58uLL);
              v70 = 1;
              v51 = v94;
              if ( v94 == 2 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v71 + 168),
                        (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
                        *(_DWORD *)(v71 + 240),
                        (PCUNICODE_STRING)(v71 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v103)
                  && (*(_DWORD *)(v71 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2u,
                    1194998,
                    0LL,
                    (int *)(*(_QWORD *)(v71 + 168) + 8LL),
                    *(_QWORD *)(v71 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123BF6LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1194998LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(v71 + 168) + 8,
                    *(_QWORD *)(v71 + 168),
                    1194998LL);
                }
              }
              else if ( v75 == 4 )
              {
                k = NtfsLookupInFileRecord(
                      a1,
                      *(__int64 *)v74,
                      (_DWORD *)(*(_QWORD *)v74 + 8LL),
                      144,
                      &NtfsFileNameIndex,
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v103);
                if ( !k )
                {
                  NtfsAttachCorruption_IndexAttribute(
                    a1,
                    2LL,
                    1195021,
                    0,
                    (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
                    *(_QWORD *)(v71 + 168),
                    *(_DWORD *)(v71 + 240),
                    *(_WORD *)(v71 + 248) >> 1,
                    *(void **)(v71 + 256));
                  NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123C0DLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195021LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(v71 + 168) + 8,
                    *(_QWORD *)(v71 + 168),
                    1195021LL);
                }
              }
              if ( v103[6] )
                v52 = *(unsigned int *)(v103[4] + 16);
              else
                v52 = *(unsigned int *)(*(_QWORD *)v74 + 8LL);
              NtfsPinMappedData(
                a1,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 48LL),
                (LARGE_INTEGER)(v52 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 492LL)),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 360LL),
                (PVOID *)&v103[2]);
              v53 = v103[0];
              v99 = v103[0];
              v114[0] = *(__m128i *)v103[0];
              v114[1].m128i_i64[0] = *(_QWORD *)(v103[0] + 16);
              v114[0].m128i_i16[6] = _mm_srli_si128(*v114, 8).m128i_i16[2] & 0xBFFF;
              if ( v103[6] )
                v54 = *(unsigned int *)(v103[4] + 16);
              else
                v54 = *(unsigned int *)(*(_QWORD *)v74 + 8LL);
              NtfsWriteLog(
                a1,
                *(_QWORD *)(v80 + 48),
                (void *)v103[2],
                7,
                v114[0].m128i_i64,
                24,
                7,
                (__int64 *)v103[0],
                24,
                v54 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 492LL),
                LOWORD(v103[0]) - LOWORD(v103[1]),
                0,
                *(_DWORD *)(v80 + 360));
              NtfsRestartChangeValue(v103[1], v53 - LODWORD(v103[1]), 0, v114, 0x18u, 0);
              *(_WORD *)(v71 + 444) &= ~0x4000u;
              if ( v51 != 2 )
                *(_DWORD *)(*(_QWORD *)v74 + 4LL) &= ~0x2000u;
              NtfsCleanupAttributeContext(a1, v103);
              memset(v103, 0, 0x58uLL);
              v55 = NtfsLookupInFileRecord(
                      a1,
                      *(__int64 *)v74,
                      (_DWORD *)(*(_QWORD *)v74 + 8LL),
                      128,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v103);
              for ( k = v55; v55; k = v56 )
              {
                v99 = v103[0];
                if ( (!*(_BYTE *)(v103[0] + 8) || !*(_QWORD *)(v103[0] + 16))
                  && (*(_WORD *)(v103[0] + 12) & 0x4000) != 0 )
                {
                  break;
                }
                if ( v103[5] )
                {
                  LODWORD(Sizea) = 0;
                  v56 = NtfsLookupExternalAttribute(a1, *(__int64 *)v74, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v103);
                }
                else
                {
                  v56 = NtfsLookupInFileRecord(a1, *(__int64 *)v74, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v103);
                }
                v55 = v56;
              }
              if ( !v55 && (*(_DWORD *)(*(_QWORD *)v74 + 176LL) & 0x10000000) != 0 )
              {
                NtfsCleanupAttributeContext(a1, v103);
                memset(v103, 0, 0x58uLL);
                v57 = NtfsLookupInFileRecord(
                        a1,
                        *(__int64 *)v74,
                        (_DWORD *)(*(_QWORD *)v74 + 8LL),
                        144,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v103);
                k = v57;
                if ( !v57 )
                {
                  NtfsAttachCorruption_IndexAttribute(
                    a1,
                    2LL,
                    1195144,
                    0,
                    (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
                    *(_QWORD *)(v71 + 168),
                    *(_DWORD *)(v71 + 240),
                    *(_WORD *)(v71 + 248) >> 1,
                    *(void **)(v71 + 256));
                  NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500123C88LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195144LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(v71 + 168) + 8,
                    *(_QWORD *)(v71 + 168),
                    1195144LL);
                }
                v99 = v103[0];
                v55 = (*(_WORD *)(v103[0] + 12) & 0x4000) != 0 ? v57 : 0;
                k = v55;
              }
              if ( v111 )
              {
                *v111 = v55 == 0;
                *(_QWORD *)(v2 + 56) = 1LL;
              }
              v72 = 1;
              v23 = v71;
            }
            goto LABEL_358;
          }
LABEL_313:
          if ( v75 == 4 )
          {
            LOBYTE(v22) = 1;
            v79 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C008F338)(
                    a1,
                    *(_QWORD *)(v23 + 168),
                    v23 + 248,
                    v22,
                    -1LL);
            if ( v79 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 1194975LL);
              NtfsRaiseStatusInternal(a1, v79, 0, 0, 1194975LL);
            }
            v23 = v71;
          }
          goto LABEL_319;
        }
        if ( !*(_WORD *)(v23 + 248) )
        {
LABEL_309:
          if ( v75 != 2 || (*(_DWORD *)(*(_QWORD *)v74 + 16LL) & 0x100) == 0 )
          {
LABEL_358:
            if ( v75 == 2 )
            {
              v58 = *(_DWORD *)(*(_QWORD *)v74 + 176LL);
              if ( (v58 & 0x4000) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)v74 + 176LL) = v58 & 0xFFFFBFFF;
                *(_DWORD *)(*(_QWORD *)v74 + 184LL) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1195205LL);
                *(_DWORD *)(*(_QWORD *)v74 + 4LL) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1195205LL);
                *(_DWORD *)(a1 + 12) |= 4u;
                v72 = 1;
                v69 = 1;
                v23 = v71;
              }
              if ( v75 == 2
                && (*(_DWORD *)(*(_QWORD *)v74 + 176LL) & 0x4000) != 0
                && (*(_DWORD *)(*(_QWORD *)v74 + 16LL) & 0x100) == 0 )
              {
                memset(v103, 0, 0x58uLL);
                v70 = 1;
                v59 = NtfsLookupInFileRecord(
                        a1,
                        *(__int64 *)v74,
                        (_DWORD *)(*(_QWORD *)v74 + 8LL),
                        128,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v103);
                k = v59;
                while ( v59 )
                {
                  v99 = v103[0];
                  if ( (!*(_BYTE *)(v103[0] + 8) || !*(_QWORD *)(v103[0] + 16))
                    && (*(_WORD *)(v103[0] + 12) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195259LL);
                    NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195259LL);
                  }
                  if ( v103[5] )
                  {
                    LODWORD(Sizeb) = 0;
                    v60 = NtfsLookupExternalAttribute(
                            a1,
                            *(__int64 *)v74,
                            0x80u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            Sizeb,
                            (__int64)v103);
                  }
                  else
                  {
                    v60 = NtfsLookupInFileRecord(a1, *(__int64 *)v74, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v103);
                  }
                  v59 = v60;
                  k = v60;
                }
                if ( (*(_DWORD *)(*(_QWORD *)v74 + 176LL) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(a1, v103);
                  memset(v103, 0, 0x58uLL);
                  k = NtfsLookupInFileRecord(
                        a1,
                        *(__int64 *)v74,
                        (_DWORD *)(*(_QWORD *)v74 + 8LL),
                        144,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v103);
                  if ( !k )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      2LL,
                      1195290,
                      0,
                      (_DWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
                      *(_QWORD *)(v71 + 168),
                      *(_DWORD *)(v71 + 240),
                      *(_WORD *)(v71 + 248) >> 1,
                      *(void **)(v71 + 256));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200123D1ALL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1195290LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v71 + 168) + 8,
                      *(_QWORD *)(v71 + 168),
                      1195290LL);
                  }
                  v99 = v103[0];
                  if ( (*(_WORD *)(v103[0] + 12) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221226680LL, 1195300LL);
                    NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1195300LL);
                  }
                }
                NtfsCleanupAttributeContext(a1, v103);
                v70 = 0;
                v23 = v71;
              }
            }
            if ( ((v75 - 1) & 0xFFFFFFFD) != 0 && v69 )
            {
              NtfsUpdateStandardInformation(a1, *(__int64 *)v74, 0LL);
              if ( !NtfsUpdateDuplicateInfo(a1, *(__int64 *)v74, v97, v102) )
              {
                if ( v102 && (*(_DWORD *)(v95[0] + 4) & 8) == 0 )
                {
                  v61 = *(_DWORD *)(*(_QWORD *)v74 + 184LL) | *(_DWORD *)(v97 + 180);
                  v62 = (v61 & 0x40000000) != 0 ? v61 & 0x1F4 | 8 : v61 & 0x1FC;
                  v98 = v62;
                  if ( v62 )
                    NtfsReportDirNotify(
                      a1,
                      *(_QWORD *)(v95[0] + 72),
                      *(_QWORD *)(*(_QWORD *)v74 + 96LL),
                      (unsigned __int16 *)(v95[0] + 16),
                      *(unsigned __int16 *)(v95[0] + 32),
                      0LL,
                      v62,
                      3,
                      *(_QWORD *)(v102 + 168),
                      0LL);
                }
                NtfsUpdateLcbDuplicateInfo(*(__int64 *)v74, v97);
                v81 = 1;
              }
              v69 = 0;
              v23 = v71;
            }
            if ( v70 )
            {
              NtfsCleanupAttributeContext(a1, v103);
              v70 = 0;
              v23 = v71;
            }
            if ( v72 )
              NtfsPostUsnChangeWithOverrideOption(a1, v23, 0x40000u, 0, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            if ( v81 )
            {
              *(_DWORD *)(*(_QWORD *)v74 + 184LL) = 0;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1195398LL);
            }
            if ( v72 )
              NtfsUpdateFileTimestampsForChange(*(__int64 *)v74, v95[0]);
            if ( v89 )
              *(_QWORD *)(v71 + 592) = 0LL;
            *(_DWORD *)(a1 + 4) |= 0x40400u;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
            v77 = 0;
            v19 = v79;
LABEL_414:
            LODWORD(v12) = v96;
            v11 = v108;
            goto LABEL_415;
          }
        }
        if ( v68 )
          goto LABEL_313;
        goto LABEL_311;
      }
      v41 = 0x4000000;
    }
    else
    {
      v41 = 0x2000000;
    }
    v87 = v41;
    goto LABEL_238;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
  v84 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 320LL) + 4LL) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, v95[0]) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v74 + 320LL) + 136LL));
    v84 = 0;
    v15 = v80;
    goto LABEL_71;
  }
  v19 = -1072103362;
  if ( NtfsStatusDebugFlags )
  {
    v20 = 1193976LL;
LABEL_79:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, v20);
  }
LABEL_80:
  v79 = v19;
LABEL_415:
  if ( v85 )
  {
    v104 = v19;
    if ( v19 < 0 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        LOBYTE(v63) = v76;
        NtfsTelemetryFailedEncryption(v80, v75, v19, v63, v86, (*(_DWORD *)(a1 + 4) & 0x10000000) != 0, v90);
      }
    }
    else
    {
      switch ( v75 )
      {
        case 1u:
          if ( v68 )
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8632));
          else
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8696));
          break;
        case 2u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8616));
          }
          else if ( v68 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8680));
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8744));
          }
          break;
        case 3u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8584));
          }
          else if ( v68 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8648));
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8712));
          }
          break;
        case 4u:
          if ( *(_DWORD *)(v71 + 240) == 160 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8600));
          }
          else if ( v68 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8664));
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8728));
          }
          break;
      }
      if ( v82 )
        _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8760));
    }
  }
  if ( v77 )
  {
    if ( (v93 & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v74 + 176LL) |= 0x4000u;
      if ( v83 )
        *(_DWORD *)(*(_QWORD *)v74 + 4LL) |= 0x2000u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v74 + 4LL) &= ~0x2000u;
      *(_DWORD *)(*(_QWORD *)v74 + 176LL) &= ~0x4000u;
    }
    if ( (v93 & 1) != 0 )
    {
      *(_WORD *)(v71 + 444) |= 0x4000u;
    }
    else
    {
      *(_WORD *)(v71 + 444) &= ~0x4000u;
      NtfsDeleteEncryptionContextOnError(v71, (__int64)v11, v12);
    }
  }
  if ( v78 )
    ExReleaseResourceLite((PERESOURCE)(v80 + 2160));
  if ( v70 )
    NtfsCleanupAttributeContext(a1, v103);
  if ( v84 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v74 + 320LL) + 136LL));
  if ( NtfsStatusDebugFlags && v79 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 1195592LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v79, v2 != 0, v79 >= 0);
  return (unsigned int)v79;
}
