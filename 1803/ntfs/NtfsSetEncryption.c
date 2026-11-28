/*
 * XREFs of NtfsSetEncryption @ 0x1C01CF6AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsDeleteEncryptionContext @ 0x1C00195B8 (NtfsDeleteEncryptionContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003D2C8 (WPP_SF_qqq.c)
 *     NtfsEncryptStream @ 0x1C00416BC (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00C1420 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C01F7AB8 (NtfsTelemetryFailedEncryption.c)
 */

__int64 __fastcall NtfsSetEncryption(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int v6; // r15d
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v11; // rcx
  _DWORD *v13; // r12
  __int64 v14; // r9
  bool *v15; // r15
  SIZE_T v16; // rbx
  unsigned int v17; // r12d
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // r8
  _DWORD *v26; // rdi
  _DWORD *v27; // rbx
  char v28; // al
  int v29; // eax
  __int64 v30; // rcx
  volatile signed __int64 *v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v35; // r9
  char v36; // al
  __int64 v37; // rbx
  __int64 v38; // rdi
  int v39; // edx
  int v40; // edx
  __int64 v41; // rcx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v43; // rdi
  unsigned int v44; // r8d
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // r8
  int v50; // ebx
  __int64 v51; // r8
  __int64 v52; // rcx
  char v53; // al
  char v54; // dl
  int v55; // eax
  __int64 v56; // rcx
  char v57; // al
  __int64 v58; // rbx
  __int64 v59; // rdi
  int v60; // r8d
  int v61; // r8d
  __int64 v62; // r15
  __int64 v63; // r13
  volatile signed __int64 *v64; // r13
  __int64 v65; // [rsp+E8h] [rbp-2F8h]
  char v66[8]; // [rsp+100h] [rbp-2E0h]
  char v67[8]; // [rsp+100h] [rbp-2E0h]
  char v68[8]; // [rsp+100h] [rbp-2E0h]
  char v69; // [rsp+199h] [rbp-247h]
  char v70; // [rsp+19Ah] [rbp-246h]
  char v71; // [rsp+19Bh] [rbp-245h]
  char v72; // [rsp+1A4h] [rbp-23Ch]
  char v73; // [rsp+1A5h] [rbp-23Bh]
  int v74; // [rsp+1A8h] [rbp-238h]
  __int64 v75; // [rsp+1B0h] [rbp-230h] BYREF
  __int64 v76; // [rsp+1B8h] [rbp-228h] BYREF
  __int64 v77; // [rsp+1C0h] [rbp-220h] BYREF
  char v78; // [rsp+1C8h] [rbp-218h]
  char v79; // [rsp+1C9h] [rbp-217h]
  char v80; // [rsp+1CAh] [rbp-216h]
  char v81; // [rsp+1CBh] [rbp-215h]
  char v82; // [rsp+1CCh] [rbp-214h]
  int v83; // [rsp+1D0h] [rbp-210h]
  char v84; // [rsp+1D4h] [rbp-20Ch]
  char v85; // [rsp+1D5h] [rbp-20Bh]
  char v86; // [rsp+1D6h] [rbp-20Ah]
  char v87; // [rsp+1D7h] [rbp-209h]
  char v88; // [rsp+1D8h] [rbp-208h]
  int v89; // [rsp+1DCh] [rbp-204h]
  __int64 v90[2]; // [rsp+1E0h] [rbp-200h] BYREF
  int v91; // [rsp+1F4h] [rbp-1ECh]
  int v92; // [rsp+1F8h] [rbp-1E8h]
  _DWORD Length[3]; // [rsp+1FCh] [rbp-1E4h]
  _DWORD *v94; // [rsp+208h] [rbp-1D8h]
  __int64 v95; // [rsp+210h] [rbp-1D0h]
  __int64 v96; // [rsp+218h] [rbp-1C8h] BYREF
  __int64 v97; // [rsp+220h] [rbp-1C0h] BYREF
  _QWORD *v98; // [rsp+228h] [rbp-1B8h]
  __m128i *v99[12]; // [rsp+238h] [rbp-1A8h] BYREF
  int v100; // [rsp+29Ch] [rbp-144h]
  unsigned int v101; // [rsp+2A0h] [rbp-140h]
  _DWORD *v102; // [rsp+2A8h] [rbp-138h]
  __int64 v103; // [rsp+2B0h] [rbp-130h]
  __int64 v104; // [rsp+2B8h] [rbp-128h]
  _DWORD *v105; // [rsp+2C0h] [rbp-120h]
  __int64 v106; // [rsp+2D0h] [rbp-110h]
  bool *v107; // [rsp+2D8h] [rbp-108h]
  _DWORD *v108; // [rsp+2E0h] [rbp-100h]
  _QWORD v109[12]; // [rsp+2F8h] [rbp-E8h] BYREF
  __m128i v110; // [rsp+358h] [rbp-88h] BYREF
  __int64 v111; // [rsp+368h] [rbp-78h]

  v103 = a2;
  v90[1] = (__int64)a1;
  v74 = 0;
  v97 = 0LL;
  *(_QWORD *)&Length[1] = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)&Length[1];
  v82 = 0;
  v89 = 0;
  v70 = 0;
  v71 = 0;
  v69 = 0;
  v72 = 0;
  v73 = 0;
  v78 = 0;
  v79 = 0;
  v95 = -1LL;
  v83 = 0;
  v85 = 0;
  v84 = 0;
  v80 = 0;
  v81 = 0;
  v86 = 0;
  a1[2] |= 1u;
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v77, &v76, (__int64)&v75, (__int64)v90, 1);
  v91 = v6;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u )
  {
    v7 = v75;
  }
  else
  {
    v7 = v75;
    if ( (a1[3] & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
        a1,
        v75,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v6 - 2) <= 1 )
  {
    v10 = v77;
    if ( (*(_DWORD *)(v77 + 24) & 0x40000) != 0 )
    {
      v8 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226650LL, 1202907LL);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073740646, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1202908LL;
      goto LABEL_341;
    }
    if ( (*(_DWORD *)(v77 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1202917LL);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1202918LL;
      goto LABEL_341;
    }
    if ( v90[0] && (*(_DWORD *)(v90[0] + 4) & 0x2000) != 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1202929LL);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1202930LL;
      goto LABEL_341;
    }
    if ( *(_WORD *)(v7 + 248) == 20 )
    {
      v11 = *(_QWORD *)(v7 + 256);
      if ( *(_QWORD *)v11 == *(_QWORD *)L"$EfsBackup"
        && *(_QWORD *)(v11 + 8) == *(_QWORD *)L"Backup"
        && *(_DWORD *)(v11 + 16) == *(_DWORD *)L"up" )
      {
        LOBYTE(v5) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, v5, 1);
        return 0LL;
      }
    }
    v13 = *(_DWORD **)(v4 + 32);
    v105 = v13;
    v108 = v13;
    Length[0] = *(_DWORD *)(v4 + 16);
    v100 = Length[0];
    v15 = (bool *)NtfsMapUserBuffer(a2, 16);
    v107 = v15;
    v16 = *(unsigned int *)(v4 + 8);
    if ( Length[0] < 8u || v15 && !(_DWORD)v16 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1202966LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1202967LL;
      goto LABEL_341;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v13, Length[0], 1u);
      if ( v15 )
        ProbeForWrite(v15, v16, 1u);
    }
    v17 = *v13;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( v15 )
      *v15 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (a1[3] & 0x100000) == 0 )
    {
      LODWORD(v65) = v17;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
        a1,
        v65);
    }
    if ( v17 > 4 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1203010LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1203011LL;
      goto LABEL_341;
    }
    a1[58] = *(_DWORD *)(v90[0] + 100);
    if ( v17 == 3 && ((*(_DWORD *)(v7 + 184) & 0x80000) != 0 || *(_DWORD *)(v7 + 240) == 160 && *(_BYTE *)(v7 + 444)) )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1203040LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1203041LL;
      goto LABEL_341;
    }
    if ( *(_BYTE *)(v10 + 762) < 2u )
    {
      v8 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 1203050LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1203051LL;
      goto LABEL_341;
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
    {
      v8 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 1203060LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1203061LL;
      goto LABEL_341;
    }
    v18 = v76;
    v19 = *(_QWORD *)(v76 + 304);
    if ( v19 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 128), 1u);
      v79 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v18 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v90[0]) )
      {
        v24 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_82:
          v74 = v24;
          goto LABEL_308;
        }
        v25 = 1203136LL;
LABEL_81:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v24, v25);
        goto LABEL_82;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 128));
      v79 = 0;
    }
    v82 = NtfsAcquireSharedVcb((__int64)a1, v10, 1);
    if ( *(_QWORD *)(v18 + 104) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)a1, v18, 1u);
      v22 = 0;
      v101 = 0;
      while ( v22 < 2 )
      {
        v23 = *(_QWORD *)&a1[2 * v22 + 10];
        if ( !v23 || v23 == v18 )
        {
          *(_QWORD *)&a1[2 * v22 + 10] = v18;
          break;
        }
        v101 = ++v22;
      }
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v7, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      v24 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_82;
      v25 = 1203168LL;
      goto LABEL_81;
    }
    if ( (dword_1C0087210 & 0x80u) == 0 )
    {
      v24 = -1073741808;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_82;
      v25 = 1203179LL;
      goto LABEL_81;
    }
    v26 = (_DWORD *)(v7 + 240);
    v94 = (_DWORD *)(v7 + 240);
    if ( *(_DWORD *)(v7 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v7 + 704) )
        NtfsUpdateIndexScbFromAttribute((__int64)a1, v7, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, v7, 0LL, v20);
    }
    v27 = (_DWORD *)(v18 + 160);
    v102 = (_DWORD *)(v18 + 160);
    if ( (*(_DWORD *)(v18 + 160) & 0x4000) != 0 )
    {
      v89 = 2;
      v28 = v78;
      if ( (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
        v28 = 1;
      v78 = v28;
      v29 = 2;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        v29 = 3;
      v89 = v29;
    }
    v30 = *(_QWORD *)(v90[0] + 72);
    v96 = v30;
    if ( v17 - 1 <= 1 )
      NtfsPrepareForUpdateDuplicate((__int64)a1, v18, &v96, &v97, 1, 0);
    v98 = (_QWORD *)(v7 + 488);
    v106 = *(_QWORD *)(v7 + 488);
    v104 = qword_1C0087288;
    if ( !qword_1C0087288 || v17 == 4 && *(_QWORD *)(v7 + 592) == -1LL )
      goto LABEL_134;
    v74 = _guard_dispatch_icall_fptr();
    v26 = v94;
    if ( v17 == 1 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 8400), 1uLL);
    }
    else
    {
      if ( v17 != 2 )
      {
        if ( v17 == 3 )
        {
          if ( *v94 == 160 )
            v31 = (volatile signed __int64 *)(v10 + 8288);
          else
            v31 = (volatile signed __int64 *)(v10 + 8416);
        }
        else
        {
          if ( v17 != 4 )
            goto LABEL_123;
          if ( *v94 == 160 )
            v31 = (volatile signed __int64 *)(v10 + 8304);
          else
            v31 = (volatile signed __int64 *)(v10 + 8432);
        }
        _InterlockedAdd64(v31, 1uLL);
        goto LABEL_114;
      }
      if ( *v94 == 160 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 8320), 1uLL);
LABEL_114:
        v7 = v75;
        v18 = v76;
        goto LABEL_123;
      }
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 8448), 1uLL);
    }
    v7 = v75;
    v18 = v76;
LABEL_123:
    v80 = 1;
    v30 = (__int64)v98;
    if ( v74 >= 0 && !v106 && *v98 )
      *(_DWORD *)(v7 + 184) &= ~0x1000000u;
    if ( v74 < 0 )
      NtfsRaiseStatusInternal((__int64)a1, v74, 0, 0, 0LL);
    if ( v84 )
    {
      v24 = 0;
      v74 = 0;
      goto LABEL_308;
    }
    if ( v17 == 4 && !*(_QWORD *)v30 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
      v18 = v76;
      v7 = v75;
    }
    v27 = v102;
LABEL_134:
    if ( v17 == 1 )
    {
      v30 = 0x4000LL;
      if ( (*v27 & 0x4000) == 0 )
      {
        *v27 |= 0x4000u;
        *(_DWORD *)(v18 + 168) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1203447LL);
        *(_DWORD *)(v76 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1203447LL);
        a1[4] |= 1u;
        v71 = 1;
        v69 = 1;
        v7 = v75;
        v18 = v76;
      }
    }
    if ( v17 == 3 )
    {
      v30 = 0x4000LL;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
      {
        memset(v99, 0, 0x58uLL);
        v70 = 1;
        if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
          && (*(_DWORD *)(v18 + 4) & 0x10000) != 0
          && (dword_1C0087274 & 1) != 0
          && *v26 == 128 )
        {
          if ( NtfsLookupInFileRecord((__int64)a1, v18, (_DWORD *)(v18 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v99) )
          {
            *(__m128i **)&Length[1] = v99[0];
            if ( !v99[0]->m128i_i8[9] )
            {
              v33 = 0LL;
              if ( !v99[0]->m128i_i8[8] )
              {
                NtfsConvertToNonresident((__int64)a1, v18, (__int64)v99[0]->m128i_i64, 1, (__int64 *)v99);
                *(_DWORD *)(v7 + 184) &= ~v83;
                v83 = 0;
              }
              do
              {
                NextChildScb = NtfsGetNextChildScb(v18, v33, 0);
                v33 = (__int64)NextChildScb;
              }
              while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
              v32 = 0x4000LL;
              if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
                v69 |= NtfsEncryptStream((__int64)a1, v18, (__int64)NextChildScb, v99, 0);
            }
          }
          NtfsCleanupAttributeContext(v32, v99);
          memset(v99, 0, 0x58uLL);
        }
        if ( v91 == 2 )
        {
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *(_QWORD *)(v7 + 168),
                  (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                  *(_DWORD *)(v7 + 240),
                  (PCUNICODE_STRING)(v7 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v99)
            && (*(_DWORD *)(v7 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2u,
              1203560,
              v35,
              (int *)(*(_QWORD *)(v7 + 168) + 8LL),
              *(_QWORD *)(v7 + 168),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900125D68LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1203560LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v7 + 168) + 8,
              *(_QWORD *)(v7 + 168),
              1203560LL);
          }
          if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
          {
            NtfsConvertToNonresident((__int64)a1, v18, (__int64)v99[0]->m128i_i64, 1, (__int64 *)v99);
            *(_DWORD *)(v7 + 184) = *(_DWORD *)(v7 + 184);
            v83 = 0;
          }
          v36 = NtfsEncryptStream((__int64)a1, v18, v7, v99, 0);
        }
        else
        {
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  v18,
                  (_DWORD *)(v18 + 8),
                  0x90u,
                  &NtfsFileNameIndex,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v99) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              2u,
              1203616,
              0,
              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
              *(_QWORD *)(v7 + 168),
              *(_DWORD *)(v7 + 240),
              *(_WORD *)(v7 + 248) >> 1,
              *(void **)(v7 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC300125DA0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1203616LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v7 + 168) + 8,
              *(_QWORD *)(v7 + 168),
              1203616LL);
          }
          v36 = NtfsEncryptStream((__int64)a1, v18, v7, v99, 1);
        }
        v69 |= v36;
        v71 = 1;
      }
    }
    if ( v69 )
    {
      NtfsUpdateStandardInformation((__int64)a1, v18, 0LL);
      v72 = 1;
      v37 = v97;
      v38 = v96;
      if ( !NtfsUpdateDuplicateInfo((__int64)a1, v18, v96, v97) )
      {
        if ( v37 && (*(_DWORD *)(v90[0] + 4) & 8) == 0 )
        {
          v39 = *(_DWORD *)(v18 + 168) | *(_DWORD *)(v38 + 180);
          v40 = (v39 & 0x40000000) != 0 ? v39 & 0x1F4 | 8 : v39 & 0x1FC;
          v92 = v40;
          if ( v40 )
            NtfsReportDirNotify(
              (__int64)a1,
              *(_QWORD *)(v90[0] + 72),
              *(_QWORD *)(v18 + 88),
              (unsigned __int16 *)(v90[0] + 16),
              *(unsigned __int16 *)(v90[0] + 32),
              0LL,
              v40,
              3,
              *(_QWORD *)(v97 + 168),
              0LL);
        }
        NtfsUpdateLcbDuplicateInfo(v18, v96);
        v73 = 1;
      }
      v69 = 0;
    }
    if ( v70 )
    {
      NtfsCleanupAttributeContext(v30, v99);
      v70 = 0;
    }
    if ( v71 )
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
    v83 = 0;
    if ( ((v17 - 1) & 0xFFFFFFFD) == 0 )
    {
      v87 = 0;
      v88 = 0;
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v72 )
      {
        *(_DWORD *)(v18 + 4) &= ~0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 1203855LL);
        v72 = 0;
        v7 = v75;
        v18 = v76;
      }
      if ( v73 )
      {
        *(_DWORD *)(v18 + 168) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1203863LL);
        v73 = 0;
        v7 = v75;
        v18 = v76;
      }
      if ( v71 )
      {
        _InterlockedOr((volatile signed __int32 *)(v90[0] + 4), 0x600000u);
        v7 = v75;
        v18 = v76;
      }
      v71 = 0;
      if ( v17 == 3 )
      {
        memset(v109, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(
               (__int64)a1,
               *(_QWORD *)(v7 + 168),
               (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
               0x80u,
               (PCUNICODE_STRING)&NtfsEfsBackupName,
               0LL,
               0,
               0LL,
               0,
               (__int64)v109) )
        {
          Scb = NtfsCreateScb((__int64)a1, *(_QWORD *)(v7 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          *((_DWORD *)Scb + 46) |= 0x2000000u;
          *((_DWORD *)Scb + 124) |= 0x800000u;
          v43 = (const UNICODE_STRING *)(Scb + 124);
          do
          {
            NtfsDeleteAttributeRecord((__int64)a1, v18, 7, (__int64)v109);
            v44 = *((_DWORD *)Scb + 60);
            v45 = *((_QWORD *)Scb + 21);
            if ( v109[5] )
            {
              *(_DWORD *)v66 = 0;
              v46 = NtfsLookupExternalAttribute((__int64)a1, v45, v44, v43, 0LL, 0, 0LL, *(size_t *)v66, (__int64)v109);
            }
            else
            {
              v46 = NtfsLookupInFileRecord((__int64)a1, v45, 0LL, v44, v43, 0LL, 0, 0LL, 0, (__int64)v109);
            }
          }
          while ( v46 );
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *((_DWORD *)Scb + 124) |= 0x40u;
          NtfsTeardownStructures((__int64)a1, (__int64)Scb, 0LL, 0, 0LL);
        }
        NtfsCleanupAttributeContext(v41, v109);
      }
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      v7 = v75;
      v18 = v76;
    }
    v47 = *(_QWORD *)(v90[0] + 72);
    v96 = v47;
    if ( v17 != 4 && (v17 != 2 || (*(_DWORD *)(v18 + 16) & 0x100) == 0) )
      goto LABEL_252;
    if ( *(_DWORD *)(v7 + 240) == 128 && *(_QWORD *)(v7 + 592) == -1LL && v17 == 4 )
    {
      v74 = _guard_dispatch_icall_fptr();
      if ( v74 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v74, 1204083LL);
        NtfsRaiseStatusInternal((__int64)a1, v74, 0, 0, 1204083LL);
      }
    }
    NtfsDeleteEncryptionContext(v7);
    _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
    v85 = 1;
    v7 = v75;
    v47 = 0x4000LL;
    if ( (*(_WORD *)(v75 + 444) & 0x4000) == 0 )
    {
      v18 = v76;
LABEL_252:
      if ( v17 == 2 )
      {
        v55 = *(_DWORD *)(v18 + 160);
        if ( (v55 & 0x4000) != 0 )
        {
          *(_DWORD *)(v18 + 160) = v55 & 0xFFFFBFFF;
          *(_DWORD *)(v18 + 168) |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1204314LL);
          *(_DWORD *)(v76 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1204314LL);
          a1[4] |= 1u;
          v71 = 1;
          v69 = 1;
          v7 = v75;
          v18 = v76;
        }
        if ( (*(_DWORD *)(v18 + 160) & 0x4000) != 0 && (*(_DWORD *)(v18 + 16) & 0x100) == 0 )
        {
          memset(v99, 0, 0x58uLL);
          LOBYTE(v56) = NtfsLookupInFileRecord(
                          (__int64)a1,
                          v18,
                          (_DWORD *)(v18 + 8),
                          0x80u,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v99);
          while ( (_BYTE)v56 )
          {
            *(__m128i **)&Length[1] = v99[0];
            if ( (!v99[0]->m128i_i8[8] || !v99[0][1].m128i_i64[0]) && (v99[0]->m128i_i16[6] & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 1204368LL);
              NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 1204368LL);
            }
            if ( v99[5] )
            {
              *(_DWORD *)v68 = 0;
              v57 = NtfsLookupExternalAttribute((__int64)a1, v18, 0x80u, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)v99);
            }
            else
            {
              v57 = NtfsLookupInFileRecord((__int64)a1, v18, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
            }
            LOBYTE(v56) = v57;
          }
          if ( (*(_DWORD *)(v18 + 160) & 0x10000000) != 0 )
          {
            NtfsCleanupAttributeContext(v56, v99);
            memset(v99, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    v18,
                    (_DWORD *)(v18 + 8),
                    0x90u,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v99) )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1204399,
                0,
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_QWORD *)(v7 + 168),
                *(_DWORD *)(v7 + 240),
                *(_WORD *)(v7 + 248) >> 1,
                *(void **)(v7 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC2001260AFLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1204399LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v7 + 168) + 8,
                *(_QWORD *)(v7 + 168),
                1204399LL);
            }
            *(__m128i **)&Length[1] = v99[0];
            if ( (v99[0]->m128i_i16[6] & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 1204409LL);
              NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 1204409LL);
            }
          }
          NtfsCleanupAttributeContext(v56, v99);
          v70 = 0;
        }
      }
      if ( ((v17 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( v69 )
        {
          NtfsUpdateStandardInformation((__int64)a1, v18, 0LL);
          v72 = 1;
          v58 = v97;
          v59 = v96;
          if ( !NtfsUpdateDuplicateInfo((__int64)a1, v18, v96, v97) )
          {
            if ( v58 && (*(_DWORD *)(v90[0] + 4) & 8) == 0 )
            {
              v60 = *(_DWORD *)(v18 + 168) | *(_DWORD *)(v59 + 180);
              v61 = (v60 & 0x40000000) != 0 ? v60 & 0x1F4 | 8 : v60 & 0x1FC;
              v92 = v61;
              if ( v61 )
                NtfsReportDirNotify(
                  (__int64)a1,
                  *(_QWORD *)(v90[0] + 72),
                  *(_QWORD *)(v18 + 88),
                  (unsigned __int16 *)(v90[0] + 16),
                  *(unsigned __int16 *)(v90[0] + 32),
                  0LL,
                  v61,
                  3,
                  *(_QWORD *)(v97 + 168),
                  0LL);
            }
            NtfsUpdateLcbDuplicateInfo(v18, v96);
            v73 = 1;
          }
        }
      }
      if ( v70 )
        NtfsCleanupAttributeContext(v47, v99);
      if ( v71 )
        NtfsPostUsnChangeWithOverrideOption((__int64)a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v72 )
      {
        *(_DWORD *)(v18 + 4) &= ~0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 1204503LL);
        v18 = v76;
        v7 = v75;
      }
      if ( v73 )
      {
        *(_DWORD *)(v18 + 168) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1204509LL);
        v7 = v75;
      }
      if ( v71 )
      {
        _InterlockedOr((volatile signed __int32 *)(v90[0] + 4), 0x600000u);
        v7 = v75;
      }
      if ( v85 )
        *(_QWORD *)(v7 + 592) = 0LL;
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      v24 = v74;
LABEL_308:
      v62 = v76;
      v63 = v77;
      if ( v80 )
      {
        if ( v24 < 0 )
        {
          if ( NtfsTelemetryGuard(0x200u) )
          {
            LOBYTE(v20) = 0;
            NtfsTelemetryFailedEncryption(v63, v17, v24, v20, v81, (a1[1] & 0x10000000) != 0, v86);
          }
          goto LABEL_329;
        }
        if ( v17 == 1 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v77 + 8408), 1uLL);
        }
        else if ( v17 == 2 )
        {
          if ( *(_DWORD *)(v75 + 240) == 160 )
            _InterlockedAdd64((volatile signed __int64 *)(v77 + 8328), 1uLL);
          else
            _InterlockedAdd64((volatile signed __int64 *)(v77 + 8456), 1uLL);
        }
        else
        {
          if ( v17 == 3 )
          {
            if ( *(_DWORD *)(v75 + 240) == 160 )
              v64 = (volatile signed __int64 *)(v77 + 8296);
            else
              v64 = (volatile signed __int64 *)(v77 + 8424);
          }
          else
          {
            if ( v17 != 4 )
              goto LABEL_329;
            if ( *(_DWORD *)(v75 + 240) == 160 )
              v64 = (volatile signed __int64 *)(v77 + 8312);
            else
              v64 = (volatile signed __int64 *)(v77 + 8440);
          }
          _InterlockedAdd64(v64, 1uLL);
        }
        v62 = v76;
        v63 = v77;
      }
LABEL_329:
      if ( v82 )
        ExReleaseResourceLite((PERESOURCE)(v63 + 2152));
      if ( v79 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v62 + 304) + 128LL));
      if ( NtfsStatusDebugFlags && v74 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v74, 1204720LL);
      v8 = v74;
      LOBYTE(v20) = v103 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v103, v74, v20, v74 >= 0);
      return v8;
    }
    memset(v99, 0, 0x58uLL);
    v70 = 1;
    if ( v91 == 2 )
    {
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(v75 + 168),
              (_DWORD *)(*(_QWORD *)(v75 + 168) + 8LL),
              *(_DWORD *)(v75 + 240),
              (PCUNICODE_STRING)(v75 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v99)
        && (*(_DWORD *)(v7 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          1204107,
          v48,
          (int *)(*(_QWORD *)(v7 + 168) + 8LL),
          *(_QWORD *)(v7 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900125F8BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1204107LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1204107LL);
      }
    }
    else if ( v17 == 4 )
    {
      v18 = v76;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              v76,
              (_DWORD *)(v76 + 8),
              0x90u,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              0,
              (__int64)v99) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          2u,
          1204130,
          0,
          (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          *(_QWORD *)(v7 + 168),
          *(_DWORD *)(v7 + 240),
          *(_WORD *)(v7 + 248) >> 1,
          *(void **)(v7 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC400125FA2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1204130LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1204130LL);
      }
      goto LABEL_221;
    }
    v18 = v76;
LABEL_221:
    if ( v99[6] )
      v49 = v99[4][1].m128i_u32[0];
    else
      v49 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
      (LARGE_INTEGER)(v49 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v18 + 88) + 352LL),
      (PVOID *)&v99[2]);
    v50 = (int)v99[0];
    *(__m128i **)&Length[1] = v99[0];
    v110 = *v99[0];
    v111 = v99[0][1].m128i_i64[0];
    v110.m128i_i16[6] = _mm_srli_si128(v110, 8).m128i_i16[2] & 0xBFFF;
    if ( v99[6] )
      v51 = v99[4][1].m128i_u32[0];
    else
      v51 = *(unsigned int *)(v18 + 8);
    NtfsWriteLog(
      (__int64)a1,
      *(_QWORD *)(v77 + 48),
      v99[2],
      7,
      v110.m128i_i64,
      24,
      7,
      v99[0]->m128i_i64,
      24,
      v51 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL),
      LOWORD(v99[0]) - LOWORD(v99[1]),
      0,
      *(_DWORD *)(v77 + 352));
    NtfsRestartChangeValue((__int64)v99[1]->m128i_i64, v50 - LODWORD(v99[1]), 0, &v110, 0x18u, 0);
    *(_WORD *)(v7 + 444) &= ~0x4000u;
    if ( v91 != 2 )
      *(_DWORD *)(v18 + 4) &= ~0x2000u;
    NtfsCleanupAttributeContext(v52, v99);
    memset(v99, 0, 0x58uLL);
    for ( LOBYTE(v47) = NtfsLookupInFileRecord(
                          (__int64)a1,
                          v18,
                          (_DWORD *)(v18 + 8),
                          0x80u,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v99); (_BYTE)v47; LOBYTE(v47) = v53 )
    {
      *(__m128i **)&Length[1] = v99[0];
      if ( (!v99[0]->m128i_i8[8] || !v99[0][1].m128i_i64[0]) && (v99[0]->m128i_i16[6] & 0x4000) != 0 )
        break;
      if ( v99[5] )
      {
        *(_DWORD *)v67 = 0;
        v53 = NtfsLookupExternalAttribute((__int64)a1, v18, 0x80u, 0LL, 0LL, 0, 0LL, *(size_t *)v67, (__int64)v99);
      }
      else
      {
        v53 = NtfsLookupInFileRecord((__int64)a1, v18, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v99);
      }
    }
    if ( !(_BYTE)v47 && (*(_DWORD *)(v18 + 160) & 0x10000000) != 0 )
    {
      NtfsCleanupAttributeContext(v47, v99);
      memset(v99, 0, 0x58uLL);
      v54 = NtfsLookupInFileRecord(
              (__int64)a1,
              v18,
              (_DWORD *)(v18 + 8),
              0x90u,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              0,
              (__int64)v99);
      if ( !v54 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          2u,
          1204253,
          0,
          (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          *(_QWORD *)(v7 + 168),
          *(_DWORD *)(v7 + 240),
          *(_WORD *)(v7 + 248) >> 1,
          *(void **)(v7 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC50012601DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1204253LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1204253LL);
      }
      *(__m128i **)&Length[1] = v99[0];
      v47 = v99[0]->m128i_u16[6];
      LOWORD(v47) = -(v47 & 0x4000);
      LOBYTE(v47) = (_WORD)v47 != 0 ? v54 : 0;
    }
    if ( v107 )
    {
      *v107 = (_BYTE)v47 == 0;
      *(_QWORD *)(v103 + 56) = 1LL;
    }
    v71 = 1;
    goto LABEL_252;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1202897LL);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return v8;
  v9 = 1202898LL;
LABEL_341:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
