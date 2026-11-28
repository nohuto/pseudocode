/*
 * XREFs of NtfsSetEncryption @ 0x1C01EEA98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014BFC (NtfsDeleteEncryptionContext.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     NtfsEncryptStream @ 0x1C00455C0 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00D8DB0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C01DD7D8 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C021FAC8 (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned int *v13; // r14
  SIZE_T v14; // r15
  bool *v15; // rdi
  __int64 v16; // r9
  SIZE_T v17; // rbx
  unsigned int v18; // r15d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // r14
  char v27; // al
  int v28; // eax
  __int64 v29; // r12
  unsigned int v30; // edi
  unsigned int *v31; // rbx
  volatile signed __int64 *v32; // rax
  void *v33; // rcx
  int v34; // eax
  int *v35; // r8
  __int64 v36; // rbx
  _QWORD *NextChildScb; // rax
  char v38; // al
  int v39; // eax
  int v40; // ebx
  char v41; // al
  char v42; // al
  int v43; // edx
  int v44; // edx
  int v45; // ebx
  char v46; // r12
  char v47; // di
  __int16 *Scb; // rbx
  const UNICODE_STRING *v49; // rdi
  unsigned int v50; // r8d
  __int64 v51; // rdx
  char v52; // al
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // r8
  int v56; // ebx
  __int64 v57; // r8
  char v58; // dl
  char v59; // al
  char v60; // r8
  int v61; // eax
  char v62; // cl
  char v63; // al
  int v64; // edx
  int v65; // edx
  unsigned int v66; // r15d
  unsigned int v67; // r15d
  unsigned int v68; // r15d
  volatile signed __int64 *v69; // rax
  void *v70; // [rsp+C0h] [rbp-2E8h]
  size_t Size; // [rsp+D8h] [rbp-2D0h]
  size_t Sizea; // [rsp+D8h] [rbp-2D0h]
  size_t Sizeb; // [rsp+D8h] [rbp-2D0h]
  char v74; // [rsp+170h] [rbp-238h] BYREF
  char v75; // [rsp+171h] [rbp-237h]
  char v76; // [rsp+172h] [rbp-236h]
  __int64 v77; // [rsp+178h] [rbp-230h] BYREF
  char v78; // [rsp+180h] [rbp-228h]
  char v79; // [rsp+181h] [rbp-227h]
  int v80[2]; // [rsp+188h] [rbp-220h] BYREF
  char v81; // [rsp+190h] [rbp-218h]
  char v82; // [rsp+191h] [rbp-217h]
  char v83; // [rsp+192h] [rbp-216h]
  unsigned int v84; // [rsp+194h] [rbp-214h]
  int v85; // [rsp+198h] [rbp-210h]
  __int64 v86; // [rsp+1A0h] [rbp-208h] BYREF
  char v87; // [rsp+1A8h] [rbp-200h]
  char v88; // [rsp+1A9h] [rbp-1FFh]
  char v89; // [rsp+1AAh] [rbp-1FEh] BYREF
  char v90; // [rsp+1ABh] [rbp-1FDh]
  char v91; // [rsp+1ACh] [rbp-1FCh]
  char v92; // [rsp+1ADh] [rbp-1FBh]
  char v93; // [rsp+1AEh] [rbp-1FAh]
  int v94; // [rsp+1B0h] [rbp-1F8h]
  char v95; // [rsp+1B4h] [rbp-1F4h] BYREF
  char v96; // [rsp+1B5h] [rbp-1F3h]
  char v97; // [rsp+1B6h] [rbp-1F2h]
  char v98; // [rsp+1B7h] [rbp-1F1h]
  char v99; // [rsp+1B8h] [rbp-1F0h]
  int v100; // [rsp+1BCh] [rbp-1ECh]
  __int64 v101; // [rsp+1C0h] [rbp-1E8h] BYREF
  __int64 v102[2]; // [rsp+1C8h] [rbp-1E0h] BYREF
  int v103; // [rsp+1D8h] [rbp-1D0h]
  int v104; // [rsp+1DCh] [rbp-1CCh]
  __int64 v105; // [rsp+1E8h] [rbp-1C0h]
  __int64 v106; // [rsp+1F0h] [rbp-1B8h]
  __int64 v107; // [rsp+1F8h] [rbp-1B0h] BYREF
  unsigned int v108; // [rsp+200h] [rbp-1A8h]
  __int64 v109; // [rsp+208h] [rbp-1A0h] BYREF
  unsigned int *v110; // [rsp+210h] [rbp-198h]
  __int64 v111[12]; // [rsp+220h] [rbp-188h] BYREF
  unsigned int v112; // [rsp+280h] [rbp-128h]
  int v113; // [rsp+284h] [rbp-124h]
  int v114; // [rsp+288h] [rbp-120h]
  unsigned int v115; // [rsp+28Ch] [rbp-11Ch]
  __int64 (__fastcall *v116)(unsigned int *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, __int64, char *, char *, __int64, char *, __int64); // [rsp+290h] [rbp-118h] BYREF
  __int64 v117; // [rsp+298h] [rbp-110h]
  bool *v118; // [rsp+2A0h] [rbp-108h]
  unsigned int *v119; // [rsp+2A8h] [rbp-100h]
  __int64 v120[12]; // [rsp+2C0h] [rbp-E8h] BYREF
  __m128i v121; // [rsp+320h] [rbp-88h] BYREF
  __int64 v122; // [rsp+330h] [rbp-78h]

  v2 = a2;
  v105 = a2;
  v102[1] = a1;
  v85 = 0;
  v109 = 0LL;
  v106 = *(_QWORD *)(a2 + 184);
  v4 = v106;
  v83 = 0;
  v100 = 0;
  v76 = 0;
  v78 = 0;
  v75 = 0;
  v87 = 0;
  v88 = 0;
  v82 = 0;
  v90 = 0;
  v91 = 0;
  v89 = 0;
  v74 = 0;
  v107 = -1LL;
  v94 = 0;
  v96 = 0;
  v95 = 0;
  v92 = 0;
  v81 = 0;
  v93 = 0;
  v97 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v86, v80, (__int64)&v77, (__int64)&v101, 1);
  v103 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
      a1,
      v77,
      *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1203356LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1203357LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v86 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1203366LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203367LL;
LABEL_468:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( (*(_DWORD *)(v86 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1203376LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203377LL;
    goto LABEL_468;
  }
  if ( v101 && (*(_DWORD *)(v101 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1203388LL);
    LOBYTE(v6) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1203389LL;
    goto LABEL_57;
  }
  if ( *(_WORD *)(v77 + 248) == 20 )
  {
    v10 = *(_QWORD *)(v77 + 256);
    v11 = *(_QWORD *)v10 - *(_QWORD *)L"$EfsBackup";
    if ( *(_QWORD *)v10 == *(_QWORD *)L"$EfsBackup" )
    {
      v11 = *(_QWORD *)(v10 + 8) - *(_QWORD *)L"Backup";
      if ( !v11 )
        v11 = *(unsigned int *)(v10 + 16) - (unsigned __int64)*(unsigned int *)L"up";
    }
    if ( !v11 )
    {
      LOBYTE(v6) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, 0, v6, 1);
      return 0LL;
    }
  }
  v13 = *(unsigned int **)(v4 + 32);
  v110 = v13;
  v119 = v13;
  v14 = *(unsigned int *)(v4 + 16);
  v108 = v14;
  v114 = v14;
  v15 = (bool *)NtfsMapUserBuffer(v2, 16);
  v118 = v15;
  v17 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v14 < 8 || v15 && !(_DWORD)v17 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1203425LL);
    LOBYTE(v16) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203426LL;
    goto LABEL_468;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v13, v14, 1u);
    if ( v15 )
      ProbeForWrite(v15, v17, 1u);
  }
  v18 = *v13;
  v84 = *v13;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v15 )
    *v15 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v70) = v18;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
      a1,
      v70);
  }
  if ( v18 > 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1203469LL);
    LOBYTE(v16) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1203470LL;
    goto LABEL_57;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v101 + 100);
  if ( v18 == 3 && *(_BYTE *)(v77 + 444) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1203496LL);
    LOBYTE(v16) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1203497LL;
    goto LABEL_57;
  }
  v19 = v86;
  if ( *(_BYTE *)(v86 + 762) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1203506LL);
    LOBYTE(v16) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741156, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203507LL;
    goto LABEL_468;
  }
  if ( (*(_DWORD *)(v77 + 496) & 0x400000) != 0 )
  {
    v8 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1203516LL);
    LOBYTE(v16) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741808, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203517LL;
    goto LABEL_468;
  }
  v20 = *(_QWORD *)(*(_QWORD *)v80 + 320LL);
  if ( !v20 )
  {
LABEL_73:
    v83 = NtfsAcquireSharedVcb(a1, v19, 1);
    if ( *(_QWORD *)(*(_QWORD *)v80 + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v80, 1u);
      v22 = 0;
      v115 = 0;
      while ( v22 < 2 )
      {
        v23 = *(_QWORD *)(a1 + 8LL * v22 + 40);
        if ( !v23 || v23 == *(_QWORD *)v80 )
        {
          *(_QWORD *)(a1 + 8LL * v22 + 40) = *(_QWORD *)v80;
          break;
        }
        v115 = ++v22;
      }
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v77, 1);
    if ( (*(_DWORD *)(v86 + 4) & 1) == 0 )
    {
      v24 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_82;
      v25 = 1203624LL;
      goto LABEL_81;
    }
    if ( (dword_1C0090350 & 0x80u) == 0 )
    {
      v24 = -1073741808;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_82;
      v25 = 1203635LL;
      goto LABEL_81;
    }
    v26 = v77;
    if ( *(_DWORD *)(v77 + 240) == 160 )
    {
      if ( *(_DWORD *)(v77 + 704) )
        goto LABEL_96;
      NtfsUpdateIndexScbFromAttribute(a1, v77, 0LL, 0);
    }
    else
    {
      if ( (*(_DWORD *)(v77 + 184) & 0x20) != 0 )
        goto LABEL_96;
      NtfsUpdateScbFromAttribute(a1, v77, 0LL, v21);
    }
    v26 = v77;
LABEL_96:
    if ( (*(_DWORD *)(*(_QWORD *)v80 + 176LL) & 0x4000) != 0 )
    {
      v100 = 2;
      v27 = v90;
      if ( (*(_DWORD *)(*(_QWORD *)v80 + 4LL) & 0x2000) != 0 )
        v27 = 1;
      v90 = v27;
      v28 = 2;
      if ( (*(_WORD *)(v26 + 444) & 0x4000) != 0 )
        v28 = 3;
      v100 = v28;
    }
    v102[0] = *(_QWORD *)(v101 + 72);
    if ( v18 - 1 <= 1 )
    {
      NtfsPrepareForUpdateDuplicate(a1, *(__int64 *)v80, v102, &v109, 1, 0);
      v26 = v77;
    }
    v117 = *(_QWORD *)(v26 + 488);
    v116 = (__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, __int64, char *, char *, __int64, char *, __int64))qword_1C00903C8;
    if ( !qword_1C00903C8 || v18 == 4 && *(_QWORD *)(v26 + 592) == -1LL )
      goto LABEL_159;
    v29 = 0LL;
    if ( v86 )
      v29 = *(_QWORD *)(v86 + 216);
    v30 = v108;
    v31 = v110;
    v85 = v116(
            v110,
            v108,
            0LL,
            0LL,
            v100,
            *(unsigned __int16 *)(v101 + 104),
            (*(_DWORD *)(v86 + 4) >> 25) & 1,
            *(_DWORD *)(v106 + 24),
            *(_QWORD *)v80,
            *(_QWORD *)(a1 + 72),
            a1,
            v86 - 336,
            v29,
            v26,
            *(_DWORD *)(v26 + 240) == 160,
            1,
            *(_QWORD *)(*(_QWORD *)v80 + 208LL) + 28LL,
            v26 + 248,
            0,
            v86 + 24,
            &v89,
            &v74,
            v26 + 500,
            &v95,
            v26 + 488);
    if ( v18 == 1 )
    {
      if ( v74 )
      {
        v81 = 1;
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8616), 1uLL);
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8680), 1uLL);
      }
    }
    else
    {
      if ( v18 != 2 )
      {
        if ( v18 == 3 )
        {
          if ( *(_DWORD *)(v77 + 240) == 160 )
          {
            v32 = (volatile signed __int64 *)(v86 + 8568);
          }
          else if ( v74 )
          {
            v81 = 1;
            v32 = (volatile signed __int64 *)(v86 + 8632);
          }
          else
          {
            v32 = (volatile signed __int64 *)(v86 + 8696);
          }
        }
        else
        {
          if ( v18 != 4 )
            goto LABEL_134;
          if ( *(_DWORD *)(v77 + 240) == 160 )
          {
            v32 = (volatile signed __int64 *)(v86 + 8584);
          }
          else if ( v74 )
          {
            v81 = 1;
            v32 = (volatile signed __int64 *)(v86 + 8648);
          }
          else
          {
            v32 = (volatile signed __int64 *)(v86 + 8712);
          }
        }
        _InterlockedAdd64(v32, 1uLL);
        goto LABEL_119;
      }
      if ( *(_DWORD *)(v77 + 240) == 160 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8600), 1uLL);
LABEL_119:
        v18 = v84;
        goto LABEL_134;
      }
      if ( v74 )
      {
        v81 = 1;
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8664), 1uLL);
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8728), 1uLL);
      }
    }
    v18 = v84;
LABEL_134:
    if ( v89 )
    {
      v93 = 1;
      _InterlockedAdd64((volatile signed __int64 *)(v86 + 8744), 1uLL);
      v18 = v84;
    }
    v92 = 1;
    if ( v85 >= 0 && !v117 )
    {
      v26 = v77;
      if ( !*(_QWORD *)(v77 + 488) )
      {
LABEL_141:
        if ( v85 < 0 )
          NtfsRaiseStatusInternal(a1, v85, 0, 0, 0LL);
        if ( v95 )
        {
          v24 = 0;
          v85 = 0;
          v2 = v105;
          v13 = v110;
          goto LABEL_416;
        }
        if ( v74 && v18 == 1 && *(_BYTE *)(v26 + 444) )
        {
          if ( *(_QWORD *)(v26 + 488) )
          {
            ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))qword_1C0090430)(
              v31,
              v30,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 168) + 96LL) + 216LL));
            *(_DWORD *)(v77 + 184) &= ~0x80000000;
            v33 = *(void **)(v77 + 488);
            if ( v33 )
            {
              ExFreePoolWithTag(v33, 0);
              *(_QWORD *)(v77 + 488) = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1203880LL);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1203880LL);
        }
        if ( v18 != 4 || *(_QWORD *)(v26 + 488) )
        {
          if ( !v89 )
            goto LABEL_159;
          if ( *(int *)(v26 + 184) >= 0 )
            _InterlockedOr((volatile signed __int32 *)(v26 + 184), 0x80000000);
        }
        else if ( *(int *)(v26 + 184) < 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v26 + 184), 0x7FFFFFFFu);
        }
        v26 = v77;
        v18 = v84;
LABEL_159:
        v82 = 1;
        if ( v18 == 1 )
        {
          v34 = *(_DWORD *)(*(_QWORD *)v80 + 176LL);
          if ( (v34 & 0x4000) == 0 )
          {
            *(_DWORD *)(*(_QWORD *)v80 + 176LL) = v34 | 0x4000;
            *(_DWORD *)(*(_QWORD *)v80 + 184LL) |= 4u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1203935LL);
            *(_DWORD *)(*(_QWORD *)v80 + 4LL) |= 0x10u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1203935LL);
            *(_DWORD *)(a1 + 12) |= 4u;
            v78 = 1;
            v75 = 1;
            v26 = v77;
            v18 = v84;
          }
        }
        if ( (v18 == 3 || v18 == 1 && v74) && (*(_WORD *)(v26 + 444) & 0x4000) == 0 )
        {
          memset(v111, 0, 0x58uLL);
          v76 = 1;
          if ( (*(_DWORD *)(v26 + 184) & 0x10) == 0
            && (*(_DWORD *)(*(_QWORD *)v80 + 4LL) & 0x10000) != 0
            && (dword_1C00903B4 & 1) != 0
            && *(_DWORD *)(v26 + 240) == 128 )
          {
            if ( NtfsLookupInFileRecord(
                   a1,
                   *(__int64 *)v80,
                   (_DWORD *)(*(_QWORD *)v80 + 8LL),
                   128,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v111) )
            {
              v35 = (int *)v111[0];
              v106 = v111[0];
              if ( !*(_BYTE *)(v111[0] + 9) )
              {
                v36 = 0LL;
                if ( !*(_BYTE *)(v111[0] + 8) )
                {
                  if ( v74 )
                  {
                    *(_DWORD *)(v77 + 184) |= 0x2000000u;
                    v94 = 0x2000000;
                  }
                  NtfsConvertToNonresident(a1, *(__int64 *)v80, v35, 1, v111);
                  *(_DWORD *)(v77 + 184) &= ~v94;
                  v94 = 0;
                }
                do
                {
                  NextChildScb = NtfsGetNextChildScb(*(__int64 *)v80, v36, 0);
                  v36 = (__int64)NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                if ( (*(_WORD *)(v77 + 444) & 0x4000) == 0 )
                {
                  v38 = NtfsEncryptStream(a1, *(__int64 *)v80, (__int64)NextChildScb, (__m128i **)v111, 0);
                  v75 |= v38;
                }
              }
            }
            NtfsCleanupAttributeContext(a1, v111);
            memset(v111, 0, 0x58uLL);
            v26 = v77;
          }
          if ( v103 == 2 )
          {
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v26 + 168),
                    (_DWORD *)(*(_QWORD *)(v26 + 168) + 8LL),
                    *(_DWORD *)(v26 + 240),
                    (PCUNICODE_STRING)(v26 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v111)
              && (*(_DWORD *)(v77 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                1204049,
                0LL,
                (int *)(*(_QWORD *)(v77 + 168) + 8LL),
                *(_QWORD *)(v77 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125F51LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204049LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v77 + 168) + 8, *(_QWORD *)(v77 + 168), 1204049LL);
            }
            v39 = *(_DWORD *)(v77 + 184);
            if ( (v39 & 8) != 0 )
            {
              v40 = 0;
              if ( v74 )
              {
                *(_DWORD *)(v77 + 184) = v39 | 0x2000000;
                v40 = 0x2000000;
                v94 = 0x2000000;
              }
              NtfsConvertToNonresident(a1, *(__int64 *)v80, (int *)v111[0], 1, v111);
              *(_DWORD *)(v77 + 184) &= ~v40;
              v94 = 0;
            }
            v41 = NtfsEncryptStream(a1, *(__int64 *)v80, v77, (__m128i **)v111, 0);
            v75 |= v41;
            v26 = v77;
          }
          else if ( v18 == 3 )
          {
            v79 = NtfsLookupInFileRecord(
                    a1,
                    *(__int64 *)v80,
                    (_DWORD *)(*(_QWORD *)v80 + 8LL),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v111);
            if ( !v79 )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2u,
                1204105,
                0,
                (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                *(_QWORD *)(v77 + 168),
                *(_DWORD *)(v77 + 240),
                *(_WORD *)(v77 + 248) >> 1,
                *(void **)(v77 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300125F89LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204105LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v77 + 168) + 8, *(_QWORD *)(v77 + 168), 1204105LL);
            }
            v42 = NtfsEncryptStream(a1, *(__int64 *)v80, v77, (__m128i **)v111, 1);
            v75 |= v42;
            v26 = v77;
          }
          v78 = 1;
        }
        if ( v75 )
        {
          NtfsUpdateStandardInformation(a1, *(__int64 *)v80, 0LL);
          v87 = 1;
          if ( !NtfsUpdateDuplicateInfo(a1, *(__int64 *)v80, v102[0], v109) )
          {
            if ( v109 && (*(_DWORD *)(v101 + 4) & 8) == 0 )
            {
              v43 = *(_DWORD *)(*(_QWORD *)v80 + 184LL) | *(_DWORD *)(v102[0] + 180);
              v44 = (v43 & 0x40000000) != 0 ? v43 & 0x1F4 | 8 : v43 & 0x1FC;
              v104 = v44;
              if ( v44 )
                NtfsReportDirNotify(
                  a1,
                  v102[0],
                  *(_QWORD *)(*(_QWORD *)v80 + 96LL),
                  (unsigned __int16 *)(v101 + 16),
                  *(unsigned __int16 *)(v101 + 32),
                  0LL,
                  v44,
                  3,
                  *(_QWORD *)(v109 + 168),
                  0LL);
            }
            NtfsUpdateLcbDuplicateInfo(*(__int64 *)v80, v102[0]);
            v88 = 1;
          }
          v75 = 0;
          v26 = v77;
        }
        if ( v76 )
        {
          NtfsCleanupAttributeContext(a1, v111);
          v76 = 0;
          v26 = v77;
        }
        if ( v78 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v26, 0x40000u, 0, 0LL, 0LL, 0LL);
          v26 = v77;
        }
        v45 = 0;
        v94 = 0;
        if ( !v74 )
        {
LABEL_236:
          if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
          {
LABEL_284:
            if ( v74 && (v45 & 0x6000000) != 0 && v18 - 3 <= 1 && *(__int64 *)(v26 + 592) >= 0 )
            {
              if ( v83 )
              {
                ExReleaseResourceLite((PERESOURCE)(v86 + 2152));
                v83 = 0;
                v26 = v77;
              }
              v2 = v105;
              v24 = NtfsEncryptDecryptOnline(a1, v105, v26, v101, v45);
              v85 = v24;
              if ( v24 < 0 )
              {
                v13 = v110;
                goto LABEL_417;
              }
              v83 = NtfsAcquireSharedVcb(a1, v86, 1);
              v94 = 0;
              v26 = v77;
            }
            else
            {
              v2 = v105;
            }
            v102[0] = *(_QWORD *)(v101 + 72);
            if ( v18 != 4 )
              goto LABEL_308;
            if ( v74 )
            {
              if ( *(_WORD *)(v26 + 248) )
              {
                NtfsAcquirePagingResourceExclusive(a1, *(__int64 *)v80, 1u);
                v53 = 0;
                v112 = 0;
                while ( v53 < 2 )
                {
                  v54 = *(_QWORD *)(a1 + 8LL * v53 + 40);
                  if ( !v54 || v54 == *(_QWORD *)v80 )
                  {
                    *(_QWORD *)(a1 + 8LL * v53 + 40) = *(_QWORD *)v80;
                    break;
                  }
                  v112 = ++v53;
                }
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v77, 1);
                v26 = v77;
              }
              v82 = 1;
              *(_DWORD *)(v26 + 184) &= ~0x4000000u;
              v26 = v77;
            }
            if ( !v74 )
              goto LABEL_310;
            if ( !*(_WORD *)(v26 + 248) )
            {
LABEL_308:
              if ( v18 != 2 || (*(_DWORD *)(*(_QWORD *)v80 + 16LL) & 0x100) == 0 )
              {
LABEL_357:
                if ( v18 == 2 )
                {
                  v61 = *(_DWORD *)(*(_QWORD *)v80 + 176LL);
                  if ( (v61 & 0x4000) != 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)v80 + 176LL) = v61 & 0xFFFFBFFF;
                    *(_DWORD *)(*(_QWORD *)v80 + 184LL) |= 4u;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1204815LL);
                    *(_DWORD *)(*(_QWORD *)v80 + 4LL) |= 0x10u;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1204815LL);
                    *(_DWORD *)(a1 + 12) |= 4u;
                    v78 = 1;
                    v75 = 1;
                    v26 = v77;
                    v18 = v84;
                  }
                  if ( v18 == 2
                    && (*(_DWORD *)(*(_QWORD *)v80 + 176LL) & 0x4000) != 0
                    && (*(_DWORD *)(*(_QWORD *)v80 + 16LL) & 0x100) == 0 )
                  {
                    memset(v111, 0, 0x58uLL);
                    v76 = 1;
                    v62 = NtfsLookupInFileRecord(
                            a1,
                            *(__int64 *)v80,
                            (_DWORD *)(*(_QWORD *)v80 + 8LL),
                            128,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v111);
                    v79 = v62;
                    while ( v62 )
                    {
                      v106 = v111[0];
                      if ( (!*(_BYTE *)(v111[0] + 8) || !*(_QWORD *)(v111[0] + 16))
                        && (*(_WORD *)(v111[0] + 12) & 0x4000) != 0 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1204869LL);
                        NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 1204869LL);
                      }
                      if ( v111[5] )
                      {
                        LODWORD(Sizeb) = 0;
                        v63 = NtfsLookupExternalAttribute(
                                a1,
                                *(__int64 *)v80,
                                0x80u,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                Sizeb,
                                (__int64)v111);
                      }
                      else
                      {
                        v63 = NtfsLookupInFileRecord(a1, *(__int64 *)v80, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
                      }
                      v62 = v63;
                      v79 = v63;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v80 + 176LL) & 0x10000000) != 0 )
                    {
                      NtfsCleanupAttributeContext(a1, v111);
                      memset(v111, 0, 0x58uLL);
                      v79 = NtfsLookupInFileRecord(
                              a1,
                              *(__int64 *)v80,
                              (_DWORD *)(*(_QWORD *)v80 + 8LL),
                              144,
                              &NtfsFileNameIndex,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v111);
                      if ( !v79 )
                      {
                        NtfsAttachCorruption_IndexAttribute(
                          a1,
                          2u,
                          1204900,
                          0,
                          (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                          *(_QWORD *)(v77 + 168),
                          *(_DWORD *)(v77 + 240),
                          *(_WORD *)(v77 + 248) >> 1,
                          *(void **)(v77 + 256));
                        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC2001262A4LL);
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204900LL);
                        NtfsRaiseStatusInternal(
                          a1,
                          -1073741566,
                          *(_QWORD *)(v77 + 168) + 8,
                          *(_QWORD *)(v77 + 168),
                          1204900LL);
                      }
                      v106 = v111[0];
                      if ( (*(_WORD *)(v111[0] + 12) & 0x4000) != 0 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1204910LL);
                        NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 1204910LL);
                      }
                    }
                    NtfsCleanupAttributeContext(a1, v111);
                    v76 = 0;
                    v26 = v77;
                  }
                }
                if ( ((v18 - 1) & 0xFFFFFFFD) != 0 && v75 )
                {
                  NtfsUpdateStandardInformation(a1, *(__int64 *)v80, 0LL);
                  v87 = 1;
                  if ( !NtfsUpdateDuplicateInfo(a1, *(__int64 *)v80, v102[0], v109) )
                  {
                    if ( v109 && (*(_DWORD *)(v101 + 4) & 8) == 0 )
                    {
                      v64 = *(_DWORD *)(*(_QWORD *)v80 + 184LL) | *(_DWORD *)(v102[0] + 180);
                      v65 = (v64 & 0x40000000) != 0 ? v64 & 0x1F4 | 8 : v64 & 0x1FC;
                      v104 = v65;
                      if ( v65 )
                        NtfsReportDirNotify(
                          a1,
                          v102[0],
                          *(_QWORD *)(*(_QWORD *)v80 + 96LL),
                          (unsigned __int16 *)(v101 + 16),
                          *(unsigned __int16 *)(v101 + 32),
                          0LL,
                          v65,
                          3,
                          *(_QWORD *)(v109 + 168),
                          0LL);
                    }
                    NtfsUpdateLcbDuplicateInfo(*(__int64 *)v80, v102[0]);
                    v88 = 1;
                  }
                  v75 = 0;
                  v26 = v77;
                }
                if ( v76 )
                {
                  NtfsCleanupAttributeContext(a1, v111);
                  v76 = 0;
                  v26 = v77;
                }
                if ( v78 )
                  NtfsPostUsnChangeWithOverrideOption(a1, v26, 0x40000u, 0, 0LL, 0LL, 0LL);
                NtfsCheckpointCurrentTransaction(a1);
                if ( v87 )
                {
                  *(_DWORD *)(*(_QWORD *)v80 + 4LL) &= ~0x10u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 1205007LL);
                }
                if ( v88 )
                {
                  *(_DWORD *)(*(_QWORD *)v80 + 184LL) = 0;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1205013LL);
                }
                if ( v78 )
                  NtfsUpdateFileTimestampsForChange(*(__int64 *)v80, v101);
                if ( v96 )
                  *(_QWORD *)(v77 + 592) = 0LL;
                *(_DWORD *)(a1 + 4) |= 0x40400u;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
                v82 = 0;
                v24 = v85;
                v2 = v105;
                v13 = v110;
                goto LABEL_416;
              }
            }
            if ( v74 )
            {
LABEL_312:
              if ( v18 == 4 )
              {
                LOBYTE(v21) = 1;
                v85 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C0090440)(
                        a1,
                        *(_QWORD *)(v26 + 168),
                        v26 + 248,
                        v21,
                        -1LL);
                if ( v85 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v85, 1204585LL);
                  NtfsRaiseStatusInternal(a1, v85, 0, 0, 1204585LL);
                }
                v26 = v77;
              }
LABEL_318:
              NtfsDeleteEncryptionContext(v26);
              v96 = 1;
              v26 = v77;
              if ( (*(_WORD *)(v77 + 444) & 0x4000) != 0 )
              {
                memset(v111, 0, 0x58uLL);
                v76 = 1;
                if ( v103 == 2 )
                {
                  if ( !NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(v77 + 168),
                          (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                          *(_DWORD *)(v77 + 240),
                          (PCUNICODE_STRING)(v77 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v111)
                    && (*(_DWORD *)(v77 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2u,
                      1204608,
                      0LL,
                      (int *)(*(_QWORD *)(v77 + 168) + 8LL),
                      *(_QWORD *)(v77 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900126180LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204608LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v77 + 168) + 8,
                      *(_QWORD *)(v77 + 168),
                      1204608LL);
                  }
                }
                else if ( v18 == 4 )
                {
                  v79 = NtfsLookupInFileRecord(
                          a1,
                          *(__int64 *)v80,
                          (_DWORD *)(*(_QWORD *)v80 + 8LL),
                          144,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v111);
                  if ( !v79 )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      2u,
                      1204631,
                      0,
                      (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                      *(_QWORD *)(v77 + 168),
                      *(_DWORD *)(v77 + 240),
                      *(_WORD *)(v77 + 248) >> 1,
                      *(void **)(v77 + 256));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400126197LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204631LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v77 + 168) + 8,
                      *(_QWORD *)(v77 + 168),
                      1204631LL);
                  }
                }
                if ( v111[6] )
                  v55 = *(unsigned int *)(v111[4] + 16);
                else
                  v55 = *(unsigned int *)(*(_QWORD *)v80 + 8LL);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v80 + 96LL) + 48LL),
                  (LARGE_INTEGER)(v55 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v80 + 96LL) + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v80 + 96LL) + 352LL),
                  (PVOID *)&v111[2]);
                v56 = v111[0];
                v106 = v111[0];
                v121 = *(__m128i *)v111[0];
                v122 = *(_QWORD *)(v111[0] + 16);
                v121.m128i_i16[6] = _mm_srli_si128(v121, 8).m128i_i16[2] & 0xBFFF;
                if ( v111[6] )
                  v57 = *(unsigned int *)(v111[4] + 16);
                else
                  v57 = *(unsigned int *)(*(_QWORD *)v80 + 8LL);
                NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v86 + 48),
                  (void *)v111[2],
                  7,
                  v121.m128i_i64,
                  24,
                  7,
                  (__int64 *)v111[0],
                  24,
                  v57 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v80 + 96LL) + 484LL),
                  LOWORD(v111[0]) - LOWORD(v111[1]),
                  0,
                  *(_DWORD *)(v86 + 352));
                NtfsRestartChangeValue(v111[1], v56 - LODWORD(v111[1]), 0, &v121, 0x18u, 0);
                *(_WORD *)(v77 + 444) &= ~0x4000u;
                if ( v103 != 2 )
                  *(_DWORD *)(*(_QWORD *)v80 + 4LL) &= ~0x2000u;
                NtfsCleanupAttributeContext(a1, v111);
                memset(v111, 0, 0x58uLL);
                v58 = NtfsLookupInFileRecord(
                        a1,
                        *(__int64 *)v80,
                        (_DWORD *)(*(_QWORD *)v80 + 8LL),
                        128,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v111);
                v79 = v58;
                while ( v58 )
                {
                  v106 = v111[0];
                  if ( (!*(_BYTE *)(v111[0] + 8) || !*(_QWORD *)(v111[0] + 16))
                    && (*(_WORD *)(v111[0] + 12) & 0x4000) != 0 )
                  {
                    goto LABEL_354;
                  }
                  if ( v111[5] )
                  {
                    LODWORD(Sizea) = 0;
                    v59 = NtfsLookupExternalAttribute(
                            a1,
                            *(__int64 *)v80,
                            0x80u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            Sizea,
                            (__int64)v111);
                  }
                  else
                  {
                    v59 = NtfsLookupInFileRecord(a1, *(__int64 *)v80, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
                  }
                  v58 = v59;
                  v79 = v59;
                }
                if ( (*(_DWORD *)(*(_QWORD *)v80 + 176LL) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(a1, v111);
                  memset(v111, 0, 0x58uLL);
                  v60 = NtfsLookupInFileRecord(
                          a1,
                          *(__int64 *)v80,
                          (_DWORD *)(*(_QWORD *)v80 + 8LL),
                          144,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v111);
                  v79 = v60;
                  if ( !v60 )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      2u,
                      1204754,
                      0,
                      (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                      *(_QWORD *)(v77 + 168),
                      *(_DWORD *)(v77 + 240),
                      *(_WORD *)(v77 + 248) >> 1,
                      *(void **)(v77 + 256));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500126212LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204754LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v77 + 168) + 8,
                      *(_QWORD *)(v77 + 168),
                      1204754LL);
                  }
                  v106 = v111[0];
                  v58 = (*(_WORD *)(v111[0] + 12) & 0x4000) != 0 ? v60 : 0;
                  v79 = v58;
                }
LABEL_354:
                if ( v118 )
                {
                  *v118 = v58 == 0;
                  *(_QWORD *)(v2 + 56) = 1LL;
                }
                v78 = 1;
                v26 = v77;
              }
              goto LABEL_357;
            }
LABEL_310:
            if ( *(_DWORD *)(v26 + 240) != 128 || *(_QWORD *)(v26 + 592) != -1LL )
              goto LABEL_318;
            goto LABEL_312;
          }
LABEL_237:
          v46 = 0;
          v98 = 0;
          v47 = 0;
          v99 = 0;
          if ( v74
            && v18 - 3 <= 1
            && ((*(_DWORD *)(v26 + 184) & 0x6000000) != 0 && *(_QWORD *)(v26 + 40) <= v107 || !*(_QWORD *)(v26 + 40)) )
          {
            v47 = 1;
            v85 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C0090440)(
                    a1,
                    *(_QWORD *)(v26 + 168),
                    v26 + 248,
                    (v45 & 0x2000000) != 0,
                    -1LL);
            if ( v85 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v85, 1204285LL);
              NtfsRaiseStatusInternal(a1, v85, 0, 0, 1204285LL);
            }
            if ( v18 == 4 )
            {
              v46 = 1;
              v98 = 1;
              v107 = -1LL;
            }
            else
            {
              v107 = 0LL;
            }
            v99 = 1;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v47 )
          {
            *(_DWORD *)(v77 + 184) &= ~v45;
            v45 = 0;
            v94 = 0;
          }
          if ( v46 )
            NtfsDeleteEncryptionContext(v77);
          if ( v74 && *(_DWORD *)(v77 + 240) == 128 )
          {
            *(_DWORD *)(v77 + 184) |= v45;
            if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
            {
              if ( v18 == 4 && !*(_WORD *)(v77 + 248) )
                *(_DWORD *)(*(_QWORD *)v80 + 16LL) |= 0x100u;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)v80 + 16LL) &= ~0x100u;
            }
            *(_QWORD *)(v77 + 592) = v107;
          }
          if ( v87 )
          {
            *(_DWORD *)(*(_QWORD *)v80 + 4LL) &= ~0x10u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 1204343LL);
            v87 = 0;
            v18 = v84;
          }
          if ( v88 )
          {
            *(_DWORD *)(*(_QWORD *)v80 + 184LL) = 0;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1204351LL);
            v88 = 0;
            v18 = v84;
          }
          if ( v78 )
            NtfsUpdateFileTimestampsForChange(*(__int64 *)v80, v101);
          v78 = 0;
          v82 = 0;
          if ( v18 == 3 )
          {
            memset(v120, 0, 0x58uLL);
            if ( NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(v77 + 168),
                   (_DWORD *)(*(_QWORD *)(v77 + 168) + 8LL),
                   128,
                   (PCUNICODE_STRING)&NtfsEfsBackupName,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v120)
              && (!v74 || !*(_QWORD *)(v77 + 40)) )
            {
              Scb = NtfsCreateScb(a1, *(_QWORD *)(v77 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
              *((_DWORD *)Scb + 46) |= 0x2000000u;
              *((_DWORD *)Scb + 124) |= 0x800000u;
              v49 = (const UNICODE_STRING *)(Scb + 124);
              do
              {
                NtfsDeleteAttributeRecord((_QWORD *)a1, *(__int64 *)v80, 7, (int **)v120);
                v50 = *((_DWORD *)Scb + 60);
                v51 = *((_QWORD *)Scb + 21);
                if ( v120[5] )
                {
                  LODWORD(Size) = 0;
                  v52 = NtfsLookupExternalAttribute(a1, v51, v50, v49, 0LL, 0, 0LL, Size, (__int64)v120);
                }
                else
                {
                  v52 = NtfsLookupInFileRecord(a1, v51, 0LL, v50, v49, 0LL, 0, 0LL, 0, (__int64)v120);
                }
              }
              while ( v52 );
              NtfsCheckpointCurrentTransaction(a1);
              *((_DWORD *)Scb + 124) |= 0x40u;
              NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
            }
            NtfsCleanupAttributeContext(a1, v120);
          }
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
          v45 = v94;
          v26 = v77;
          v18 = v84;
          goto LABEL_284;
        }
        if ( v18 != 2 )
        {
          v85 = qword_1C0090438(a1, *(_QWORD *)v80, v26 + 248, &v116, &v107);
          if ( v85 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v85, 1204212LL);
            NtfsRaiseStatusInternal(a1, v85, 0, 0, 1204212LL);
          }
          v26 = v77;
        }
        if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
        {
          v94 = 0;
          if ( v18 != 4 || (v94 = 0, v107 == -1) )
          {
LABEL_234:
            if ( v74 && v18 == 4 )
              goto LABEL_237;
            goto LABEL_236;
          }
          v45 = 0x4000000;
        }
        else
        {
          v45 = 0x2000000;
        }
        v94 = v45;
        goto LABEL_234;
      }
      *(_DWORD *)(v77 + 184) &= ~0x1000000u;
    }
    v26 = v77;
    goto LABEL_141;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
  v91 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v80 + 320LL) + 4LL) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, v101) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v80 + 320LL) + 136LL));
    v91 = 0;
    v19 = v86;
    goto LABEL_73;
  }
  v24 = -1072103362;
  if ( NtfsStatusDebugFlags )
  {
    v25 = 1203592LL;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v24, v25);
  }
LABEL_82:
  v85 = v24;
LABEL_416:
  v18 = v84;
LABEL_417:
  if ( v92 )
  {
    v113 = v24;
    if ( v24 < 0 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        LOBYTE(v21) = v81;
        NtfsTelemetryFailedEncryption(v86, v18, v24, v21, v93, (*(_DWORD *)(a1 + 4) & 0x10000000) != 0, v97);
      }
      goto LABEL_446;
    }
    v66 = v18 - 1;
    if ( v66 )
    {
      v67 = v66 - 1;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          if ( v68 != 1 )
            goto LABEL_442;
          if ( *(_DWORD *)(v77 + 240) == 160 )
          {
            v69 = (volatile signed __int64 *)(v86 + 8592);
          }
          else if ( v74 )
          {
            v69 = (volatile signed __int64 *)(v86 + 8656);
          }
          else
          {
            v69 = (volatile signed __int64 *)(v86 + 8720);
          }
        }
        else if ( *(_DWORD *)(v77 + 240) == 160 )
        {
          v69 = (volatile signed __int64 *)(v86 + 8576);
        }
        else if ( v74 )
        {
          v69 = (volatile signed __int64 *)(v86 + 8640);
        }
        else
        {
          v69 = (volatile signed __int64 *)(v86 + 8704);
        }
        _InterlockedAdd64(v69, 1uLL);
      }
      else if ( *(_DWORD *)(v77 + 240) == 160 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8608), 1uLL);
      }
      else if ( v74 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8672), 1uLL);
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(v86 + 8736), 1uLL);
      }
    }
    else if ( v74 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v86 + 8624), 1uLL);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v86 + 8688), 1uLL);
    }
LABEL_442:
    if ( v89 )
      _InterlockedAdd64((volatile signed __int64 *)(v86 + 8752), 1uLL);
  }
LABEL_446:
  if ( v82 )
  {
    if ( (v100 & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v80 + 176LL) |= 0x4000u;
      if ( v90 )
        *(_DWORD *)(*(_QWORD *)v80 + 4LL) |= 0x2000u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v80 + 4LL) &= ~0x2000u;
      *(_DWORD *)(*(_QWORD *)v80 + 176LL) &= ~0x4000u;
    }
    if ( (v100 & 1) != 0 )
    {
      *(_WORD *)(v77 + 444) |= 0x4000u;
    }
    else
    {
      *(_WORD *)(v77 + 444) &= ~0x4000u;
      NtfsDeleteEncryptionContextOnError(v77, (__int64)v13, v108);
    }
  }
  if ( v83 )
    ExReleaseResourceLite((PERESOURCE)(v86 + 2152));
  if ( v76 )
    NtfsCleanupAttributeContext(a1, v111);
  if ( v91 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v80 + 320LL) + 136LL));
  if ( NtfsStatusDebugFlags && v85 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v85, 1205207LL);
  LOBYTE(v21) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v85, v21, v85 >= 0);
  return (unsigned int)v85;
}
