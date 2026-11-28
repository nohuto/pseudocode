/*
 * XREFs of NtfsQueryDirectory @ 0x1C0100530
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00FFA38 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsGetQueryFileName @ 0x1C00156D0 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C00B0D58 (NtfsCanContinueIndexEnumeration.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00FF7B0 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCleanupAfterEnumeration @ 0x1C00FF830 (NtfsCleanupAfterEnumeration.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C0102690 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseIndexCcb @ 0x1C01449A8 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0144F78 (NtfsAcquireIndexCcb.c)
 *     NtfsFileNameIsInExpression @ 0x1C0146BBC (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C014B70C (NtfsFileNameIsEqual.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C01E7338 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C01E738C (DeallocateLocalIndexCcb.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r9
  __int64 v7; // rdx
  _UNICODE_STRING *v8; // r15
  char v9; // al
  char v10; // r14
  bool v11; // r13
  bool v12; // bl
  __int64 v13; // r8
  bool v14; // di
  __int64 v15; // r8
  char v16; // bl
  _IRP *v17; // r13
  _QWORD *v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // rdi
  unsigned __int16 v21; // cx
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // r14
  char *v27; // r14
  volatile signed __int32 *v28; // rdi
  __int64 v29; // rcx
  bool v30; // al
  char v31; // al
  _WORD *v32; // r13
  _QWORD *v33; // rcx
  unsigned __int8 *OtherFileName; // r14
  __int64 v35; // rsi
  _DWORD *v36; // r15
  int v37; // ecx
  __int64 v38; // rdi
  unsigned __int16 v39; // ax
  unsigned int v40; // ebx
  unsigned int v41; // r13d
  unsigned int v42; // r12d
  __int64 v43; // r15
  size_t v44; // rax
  char *v45; // rbx
  char *v46; // r15
  __int64 v47; // rbx
  unsigned int v48; // edx
  char v49; // al
  int v50; // r15d
  char v51; // r8
  int v52; // eax
  char v53; // r12
  _QWORD *v54; // rcx
  __int64 v55; // r14
  char v56; // cl
  __int64 v57; // rax
  volatile signed __int32 *v58; // r8
  __int64 v59; // rdi
  __int64 v60; // rdx
  unsigned int v61; // ecx
  unsigned int v62; // r8d
  char v63; // al
  char *v64; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // r9
  char *v67; // r14
  __int64 v68; // r15
  char *v69; // rax
  unsigned __int64 v70; // rcx
  PVOID v71; // rbx
  __int64 v72; // rax
  NTSTATUS v73; // ebx
  __int64 v74; // rsi
  unsigned __int8 v75; // al
  __int64 v76; // rcx
  int v77; // eax
  char *v78; // rcx
  unsigned __int64 Length; // rbx
  _WORD *v80; // rsi
  WCHAR *v81; // r12
  volatile signed __int32 *v82; // rdi
  _DWORD *v83; // rcx
  volatile signed __int32 *v84; // rbx
  _QWORD *v85; // rdi
  int v86; // eax
  PWCH v87; // rax
  __int64 v88; // rdi
  __int64 v89; // rdi
  PVOID v90; // rbx
  int v91; // ebx
  bool v92; // sf
  __int64 v94; // [rsp+0h] [rbp-258h] BYREF
  char v95[8]; // [rsp+20h] [rbp-238h]
  char v96; // [rsp+50h] [rbp-208h]
  char v97; // [rsp+51h] [rbp-207h]
  char v98; // [rsp+52h] [rbp-206h]
  char v99; // [rsp+53h] [rbp-205h]
  char v100; // [rsp+54h] [rbp-204h]
  char restarted; // [rsp+55h] [rbp-203h]
  _WORD v102[5]; // [rsp+56h] [rbp-202h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-1F8h]
  unsigned __int8 v104; // [rsp+68h] [rbp-1F0h]
  char v105; // [rsp+69h] [rbp-1EFh]
  char v106; // [rsp+6Ah] [rbp-1EEh]
  char v107; // [rsp+6Bh] [rbp-1EDh]
  char v108; // [rsp+6Ch] [rbp-1ECh]
  bool v109; // [rsp+6Dh] [rbp-1EBh]
  char v110; // [rsp+6Eh] [rbp-1EAh]
  int v111; // [rsp+70h] [rbp-1E8h]
  unsigned int v112; // [rsp+74h] [rbp-1E4h]
  PVOID LocalIndexCcb; // [rsp+78h] [rbp-1E0h]
  int v114; // [rsp+80h] [rbp-1D8h]
  unsigned int v115; // [rsp+84h] [rbp-1D4h]
  bool v116; // [rsp+88h] [rbp-1D0h]
  unsigned int v117; // [rsp+8Ch] [rbp-1CCh]
  char v118; // [rsp+90h] [rbp-1C8h]
  __int64 v119; // [rsp+98h] [rbp-1C0h]
  unsigned int v120; // [rsp+A0h] [rbp-1B8h]
  unsigned int v121; // [rsp+A4h] [rbp-1B4h]
  PVOID PoolWithTag; // [rsp+A8h] [rbp-1B0h]
  __int64 QueryFileName; // [rsp+B0h] [rbp-1A8h]
  int v124; // [rsp+B8h] [rbp-1A0h]
  __int64 v125; // [rsp+C0h] [rbp-198h]
  __int64 v126; // [rsp+C8h] [rbp-190h] BYREF
  unsigned int v127; // [rsp+D0h] [rbp-188h]
  int v128; // [rsp+D4h] [rbp-184h]
  unsigned int v129; // [rsp+D8h] [rbp-180h]
  int v130; // [rsp+DCh] [rbp-17Ch]
  unsigned int v131; // [rsp+E0h] [rbp-178h]
  __int64 v132; // [rsp+E8h] [rbp-170h]
  __int64 v133; // [rsp+F0h] [rbp-168h]
  PVOID P; // [rsp+F8h] [rbp-160h]
  _UNICODE_STRING Name; // [rsp+100h] [rbp-158h] BYREF
  unsigned int v136; // [rsp+110h] [rbp-148h]
  int v137; // [rsp+114h] [rbp-144h]
  unsigned __int8 *v138; // [rsp+118h] [rbp-140h]
  __int64 v139; // [rsp+120h] [rbp-138h]
  char *v140; // [rsp+128h] [rbp-130h]
  unsigned __int8 *v141; // [rsp+130h] [rbp-128h]
  __int64 v142; // [rsp+138h] [rbp-120h]
  __int64 v143; // [rsp+140h] [rbp-118h]
  int v144; // [rsp+150h] [rbp-108h] BYREF
  size_t v145; // [rsp+158h] [rbp-100h]
  _QWORD Buffer[6]; // [rsp+160h] [rbp-F8h] BYREF
  _QWORD v147[12]; // [rsp+190h] [rbp-C8h] BYREF
  _BYTE v148[104]; // [rsp+1F0h] [rbp-68h] BYREF

  Buffer[2] = &v94;
  v5 = a3;
  v7 = a1;
  LocalIndexCcb = a5;
  P = 0LL;
  Entry = 0LL;
  v119 = 0LL;
  PoolWithTag = 0LL;
  v96 = 0;
  v108 = 0;
  v99 = 0;
  v110 = 0;
  HIBYTE(v102[1]) = 0;
  v109 = 0;
  v132 = *((_QWORD *)a2 + 23);
  v143 = v132;
  v8 = *(_UNICODE_STRING **)(v132 + 16);
  v9 = *(_BYTE *)(v132 + 2);
  v10 = v9 & 1;
  v118 = v9 & 2;
  v11 = (v9 & 4) != 0;
  v12 = (v9 & 0x10) != 0;
  v121 = *(_DWORD *)(v132 + 8);
  v127 = v121;
  v13 = *(unsigned int *)(v132 + 24);
  v115 = v13;
  v128 = v13;
  v14 = v8 && v8->Length;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( (v9 & 0x10) == 0 )
      goto LABEL_351;
    if ( (v9 & 2) != 0 )
      goto LABEL_4;
    if ( !v14 || FsRtlDoesNameContainWildCards(v8) )
    {
LABEL_351:
      LOBYTE(v13) = 1;
      *(_DWORD *)&v102[3] = NtfsPostRequest((_DWORD *)a1, (__int64)a2, v13, 0);
      v91 = *(_DWORD *)&v102[3];
      if ( NtfsStatusDebugFlags && *(_DWORD *)&v102[3] )
        NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v102[3], 852608LL);
      return (unsigned int)v91;
    }
    v7 = a1;
    v13 = v115;
    v5 = a3;
  }
LABEL_4:
  if ( v12 )
  {
    if ( a5[10] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863962LL, 852630LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1072103334, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 852631LL);
      return 3222863962LL;
    }
    LocalIndexCcb = (PVOID)AllocateLocalIndexCcb(a5, v7, v13, v5);
    v7 = a1;
    LODWORD(v13) = v115;
    v5 = a3;
  }
  if ( v121 >= 0x10000 && *(_DWORD *)(v5 + 356) < 0x10000u )
    *(_DWORD *)(v7 + 4) |= 0x2000000u;
  if ( (_DWORD)v13 != 63 )
  {
    switch ( (int)v13 )
    {
      case 1:
        v112 = 64;
        goto LABEL_8;
      case 2:
        v112 = 68;
        goto LABEL_8;
      case 3:
        v112 = 94;
        goto LABEL_8;
      case 12:
        v112 = 12;
        goto LABEL_8;
      case 37:
        v112 = 104;
        goto LABEL_8;
      case 38:
        v112 = 80;
        goto LABEL_8;
      case 50:
        v112 = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
        goto LABEL_8;
      case 60:
        v112 = 88;
        goto LABEL_8;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852727LL);
        *(_DWORD *)&v102[3] = -1073741821;
        goto LABEL_324;
    }
  }
  v112 = 114;
LABEL_8:
  v136 = v112;
  if ( (*(_DWORD *)(*(_QWORD *)(v132 + 48) + 80LL) & 2) == 0 )
  {
    if ( v12 )
    {
LABEL_269:
      v100 = 1;
      goto LABEL_270;
    }
    memset(v148, 0, 0x28uLL);
    NtfsAcquireIndexCcb(a4, LocalIndexCcb, v148);
    v110 = 1;
  }
  if ( v12 || !*((_QWORD *)LocalIndexCcb + 19) )
    goto LABEL_269;
  v100 = 0;
  if ( v14 && (v10 || v11) )
  {
LABEL_270:
    if ( v14 )
    {
      if ( v8->Length > 0x1FEu || (LOBYTE(v7) = 1, !(unsigned __int8)NtfsIsFileNameValid(v8, v7)) )
      {
        if ( v100
          || (unsigned __int16)(v8->Length - 1) > 3u
          || (v87 = v8->Buffer, *v87 != 46)
          || v8->Length == 4 && v87[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852813LL);
          *(_DWORD *)&v102[3] = -1073741773;
LABEL_324:
          v17 = a2;
          v27 = (char *)Entry;
          goto LABEL_326;
        }
      }
      Length = v8->Length;
      v80 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(Length + 66), 0x6446744Eu);
      QueryFileName = (__int64)v80;
      v81 = v80 + 33;
      memmove(v80 + 33, v8->Buffer, (unsigned int)Length);
      v130 = Length + 66;
      *(_QWORD *)v80 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
      v80[32] = (unsigned __int8)(Length >> 1);
    }
    else
    {
      v130 = 68;
      v80 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
      QueryFileName = (__int64)v80;
      *(_QWORD *)v80 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
      v80[32] = 1;
      v81 = v80 + 33;
      v80[33] = 42;
    }
    if ( !v100 && v11 )
    {
      P = (PVOID)QueryFileName;
      v16 = 0;
      goto LABEL_288;
    }
    *(_QWORD *)&Name.Length = 0LL;
    Name.Buffer = 0LL;
    if ( !v100 )
    {
      v84 = (volatile signed __int32 *)LocalIndexCcb;
      v85 = (char *)LocalIndexCcb + 152;
      if ( (*((_DWORD *)LocalIndexCcb + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(*((_QWORD **)LocalIndexCcb + 19));
      else
        ExFreePoolWithTag(*((PVOID *)LocalIndexCcb + 19), 0);
      *v85 = 0LL;
      if ( (v84[1] & 0x1000000) != 0 )
        _InterlockedAnd(v84 + 1, 0xFEFFFFFF);
    }
    v82 = (volatile signed __int32 *)LocalIndexCcb;
    if ( (*((_DWORD *)LocalIndexCcb + 1) & 0x1000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)LocalIndexCcb + 1, 0xFEFFFFFF);
    v83 = LocalIndexCcb;
    *((_QWORD *)LocalIndexCcb + 19) = QueryFileName;
    v83[36] = v130;
    Name.Length = 2 * *((unsigned __int8 *)v80 + 64);
    Name.MaximumLength = Name.Length;
    Name.Buffer = v81;
    if ( (v82[1] & 0x300) != 0 )
      _InterlockedAnd(v82 + 1, 0xFFFFFCFF);
    v16 = v10;
    v98 = v10;
    if ( a4 == *(_QWORD *)(a3 + 32) )
      goto LABEL_13;
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C008E018, 0LL, 0LL)
        || (v82[1] & 0x300) == 0x300 )
      {
        goto LABEL_287;
      }
    }
    else
    {
      v98 = v10;
      if ( Name.Length != word_1C008E018 )
        goto LABEL_13;
      v16 = v10;
      v98 = v10;
      if ( memcmp(Name.Buffer, Buf2, Name.Length) )
        goto LABEL_13;
      v86 = v82[1] & 0x300;
      v98 = v10;
      if ( v86 == 768 )
        goto LABEL_13;
    }
    _InterlockedOr(v82 + 1, 0x300u);
LABEL_287:
    v16 = v10;
LABEL_288:
    v98 = v16;
    goto LABEL_13;
  }
  QueryFileName = NtfsGetQueryFileName((__int64)LocalIndexCcb);
  v16 = v10;
  v98 = v10;
LABEL_13:
  v17 = a2;
  *((_QWORD *)a2 + 7) = 0LL;
  Buffer[0] = 0LL;
  Buffer[1] = 0LL;
  v18 = LocalIndexCcb;
  if ( *((_QWORD *)LocalIndexCcb + 22) )
  {
    LOBYTE(v15) = 1;
    NtfsAcquireSharedVcb(a1, a3, v15);
    v99 = 1;
    Buffer[0] = v18[22];
    ExAcquirePushLockSharedEx(a3 + 648, 0LL);
    v19 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1336), Buffer);
    if ( v19 )
    {
      v119 = v19[1];
      _InterlockedIncrement((volatile signed __int32 *)(v119 + 28));
      v16 = v98;
    }
    ExReleasePushLockEx(a3 + 648, 0LL);
    v20 = a1;
    if ( v119 )
      NtfsAcquireSharedFcb(a1, v119, 0LL, 1);
    v18[22] = 0LL;
  }
  else
  {
    v20 = a1;
  }
  if ( !v99 && (v115 == 63 || v115 == 60) )
  {
    LOBYTE(v15) = 1;
    NtfsAcquireSharedVcb(v20, a3, v15);
    v99 = 1;
  }
  v26 = a4;
  NtfsAcquireSharedFcb(v20, *(_QWORD *)(a4 + 168), a4, 0);
  HIBYTE(v102[1]) = 1;
  v28 = (volatile signed __int32 *)LocalIndexCcb;
  v104 = (*((_DWORD *)LocalIndexCcb + 1) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 16LL) & 0x400) == 0;
  *(_DWORD *)&v102[3] = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v132 + 48), 0, 0, 0LL);
  if ( *(_DWORD *)&v102[3] )
  {
    v73 = *(_DWORD *)&v102[3];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v102[3], 853029LL);
    ExRaiseStatus(v73);
  }
  v29 = *((_QWORD *)LocalIndexCcb + 10);
  v30 = v29 && (*(_DWORD *)(v29 + 4) & 2) != 0 && *(_DWORD *)(v29 + 36);
  v109 = v30;
  if ( v99 && v115 != 63 && v115 != 60 )
  {
    ExReleaseResourceLite((PERESOURCE)(a3 + 2160));
    v99 = 0;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 853058LL);
    *(_DWORD *)&v102[3] = -1073741202;
    v27 = (char *)Entry;
    goto LABEL_326;
  }
  v140 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
  if ( v100 || v16 )
  {
    HIBYTE(v102[0]) = 1;
    v97 = 0;
    if ( (v28[1] & 0xC00) != 0 )
      _InterlockedAnd(v28 + 1, 0xFFFFF3FF);
  }
  else if ( P )
  {
    HIBYTE(v102[0]) = 1;
    v97 = 1;
    v74 = QueryFileName;
    v75 = *(_BYTE *)(QueryFileName + 64);
    if ( v75 <= 2u && *(_WORD *)(QueryFileName + 66) == 46 )
    {
      if ( v75 == 1 )
      {
        if ( (v28[1] & 0x800) != 0 )
          _InterlockedAnd(v28 + 1, 0xFFFFF7FF);
        if ( (v28[1] & 0x400) == 0 )
          _InterlockedOr(v28 + 1, 0x400u);
        *(_WORD *)(v74 + 66) = 42;
        v97 = 0;
      }
      else
      {
        v76 = QueryFileName;
        if ( *(_WORD *)(QueryFileName + 68) == 46 )
        {
          if ( (v28[1] & 0xC00) != 0xC00 )
            _InterlockedOr(v28 + 1, 0xC00u);
          *(_WORD *)(v76 + 68) = 42;
          *(_WORD *)(v74 + 66) = 42;
          v97 = 0;
        }
      }
    }
    else if ( (v28[1] & 0xC00) != 0xC00 )
    {
      _InterlockedOr(v28 + 1, 0xC00u);
    }
  }
  else
  {
    HIBYTE(v102[0]) = 0;
    v97 = 0;
  }
  v129 = 0;
  v117 = 0;
  v116 = *(_WORD *)(QueryFileName + 66) == 42
      && ((v31 = *(_BYTE *)(QueryFileName + 64), v31 == 1)
       || v31 == 3 && *(_WORD *)(QueryFileName + 68) == 46 && *(_WORD *)(QueryFileName + 70) == 42);
  while ( 2 )
  {
    v32 = Entry;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v33 = PoolWithTag;
            if ( PoolWithTag )
            {
              *(_QWORD *)PoolWithTag = 0LL;
              v33[1] = 0LL;
              *((_DWORD *)v33 + 4) = 0;
            }
            if ( v32 && (v32[165] & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
              v32[165] &= ~1u;
            }
            v138 = 0LL;
            if ( HIBYTE(v102[0]) )
            {
              if ( v108 )
                v66 = *((_QWORD *)LocalIndexCcb + 21) + 16LL;
              else
                v66 = QueryFileName;
              restarted = NtfsRestartIndexEnumeration(
                            a1,
                            (__int64)LocalIndexCcb,
                            v26,
                            v66,
                            v104,
                            v97,
                            (unsigned __int16 **)&v126,
                            v119,
                            (__int64)PoolWithTag);
              HIBYTE(v102[0]) = 0;
              v108 = 0;
            }
            else
            {
              restarted = NtfsContinueIndexEnumeration(a1, (int)LocalIndexCcb, (__int64)&v126, (__int64)PoolWithTag);
            }
            if ( v118 && v117 )
              goto LABEL_138;
            v133 = 0LL;
            OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
            v141 = (unsigned __int8 *)&NtfsDotDotName;
            v35 = *(_QWORD *)(a4 + 168) + 128LL;
            v142 = v35;
            v97 = 0;
            LOBYTE(v102[1]) = 0;
            v36 = LocalIndexCcb;
            v37 = *((_DWORD *)LocalIndexCcb + 1);
            if ( (v37 & 0x500) == 0x100 )
            {
              v40 = 2;
              v114 = 2;
              restarted = 1;
              if ( (*((_DWORD *)LocalIndexCcb + 1) & 0x400) == 0 )
                _InterlockedOr((volatile signed __int32 *)LocalIndexCcb + 1, 0x400u);
              v38 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
              v133 = v38;
              LOBYTE(v102[1]) = 1;
              if ( v115 == 50 )
                memset(PoolWithTag, 0, 0x60uLL);
              v32 = Entry;
              break;
            }
            if ( (v37 & 0xA00) == 0x200 )
            {
              v40 = 4;
              v114 = 4;
              restarted = 1;
              if ( (*((_DWORD *)LocalIndexCcb + 1) & 0x800) == 0 )
                _InterlockedOr((volatile signed __int32 *)LocalIndexCcb + 1, 0x800u);
              LOBYTE(v102[1]) = 1;
              if ( v115 == 50 )
                memset(PoolWithTag, 0, 0x60uLL);
              v38 = v133;
              v32 = Entry;
              break;
            }
            if ( !restarted )
              goto LABEL_158;
            v38 = *(_QWORD *)v126;
            v133 = *(_QWORD *)v126;
            OtherFileName = (unsigned __int8 *)(v126 + 16);
            v141 = (unsigned __int8 *)(v126 + 16);
            v39 = *(_WORD *)(v126 + 10);
            if ( v39 < 0x42u || (v40 = 2 * *(unsigned __int8 *)(v126 + 80), v114 = v40, v40 != v39 - 66) )
            {
              if ( v32 && (v32[165] & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
                v32[165] &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(a1, 0, a4, *((_QWORD *)LocalIndexCcb + 17), 0LL, 0LL, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853368LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853368LL);
            }
            v35 = v126 + 24;
            v142 = v126 + 24;
            v97 = 1;
            if ( (unsigned int)v38 >= 0x10 )
              break;
            v26 = a4;
          }
          if ( !restarted )
          {
LABEL_158:
            if ( v117 )
            {
LABEL_138:
              *(_DWORD *)&v102[3] = 0;
              v27 = (char *)Entry;
              v17 = a2;
            }
            else if ( v100 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853424LL);
              *(_DWORD *)&v102[3] = -1073741809;
              v27 = (char *)Entry;
              v17 = a2;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 853427LL);
              *(_DWORD *)&v102[3] = -2147483642;
              v27 = (char *)Entry;
              v17 = a2;
            }
            goto LABEL_326;
          }
          if ( (OtherFileName[65] & 3) != 2 )
            goto LABEL_72;
          if ( v32 )
          {
            NtfsReinitializeIndexContext(a1, (__int64)v32);
          }
          else
          {
            v32 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            Entry = v32;
            memset(v32 + 44, 0, 0x118uLL);
            memset(v32, 0, 0x58uLL);
            *((_QWORD *)v32 + 12) = v32 + 56;
            v32[164] = 3;
          }
          if ( !v116 )
            break;
          v26 = a4;
        }
        v138 = OtherFileName;
        v71 = LocalIndexCcb;
        OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                             a1,
                                             (__int64)LocalIndexCcb,
                                             (__int64 *)a4,
                                             v126,
                                             (__int64)v32,
                                             v119,
                                             v102);
        v141 = OtherFileName;
        if ( OtherFileName )
          break;
        if ( LOBYTE(v102[0]) )
        {
          v17 = a2;
          if ( !*((_QWORD *)a2 + 7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853510LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853510LL);
          }
          *(_DWORD *)&v102[3] = 0;
          v27 = (char *)Entry;
          goto LABEL_326;
        }
LABEL_184:
        v26 = a4;
      }
      if ( (v36[1] & 4) != 0 )
      {
        v72 = NtfsGetQueryFileName((__int64)v71);
        if ( !(unsigned __int8)NtfsFileNameIsInExpression(*(_QWORD *)(a3 + 776), v72, OtherFileName, v104) )
          break;
        goto LABEL_184;
      }
      NtfsGetQueryFileName((__int64)LocalIndexCcb);
      if ( !(unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(a3 + 776)) )
        break;
      v26 = a4;
    }
    v40 = 2 * OtherFileName[64];
    v114 = v40;
LABEL_72:
    v41 = v121 - v117;
    v137 = v121 - v117;
    if ( v117 )
    {
      v42 = v40 + v112;
      v120 = v40 + v112;
      if ( v40 + v112 > v41 || (v131 = v40 + v112, v121 < v117) )
      {
        *(_DWORD *)&v102[3] = 0;
        v27 = (char *)Entry;
        v17 = a2;
        break;
      }
    }
    else
    {
      v42 = v40 + v136;
      v120 = v40 + v136;
      v131 = v40 + v136;
    }
    v96 = 1;
    v43 = v117 + v112;
    memset(&v140[*((_QWORD *)a2 + 7)], 0, v43 - *((_QWORD *)a2 + 7));
    if ( v41 < v42 )
      v44 = v41 - v112;
    else
      v44 = v40;
    v111 = v44;
    v145 = v44;
    v45 = v140;
    memmove(&v140[v43], OtherFileName + 66, v44);
    v46 = &v45[v117];
    v47 = (__int64)v46;
    v139 = (__int64)v46;
    v96 = 0;
    v48 = v115;
    if ( v115 == 63 )
    {
      v49 = OtherFileName[65] & 3;
      v27 = (char *)Entry;
      if ( v49 == 1 )
      {
        if ( Entry )
        {
          NtfsReinitializeIndexContext(a1, (__int64)Entry);
        }
        else
        {
          v27 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          Entry = v27;
          memset(v27 + 88, 0, 0x118uLL);
          memset(v27, 0, 0x58uLL);
          *((_QWORD *)v27 + 12) = v27 + 112;
          *((_WORD *)v27 + 164) = 3;
        }
        v64 = (char *)v138;
        if ( v138
          || (v64 = NtfsRetrieveOtherFileName(a1, (__int64)LocalIndexCcb, (__int64 *)a4, v126, (__int64)v27, v119, v102)) != 0LL )
        {
          v65 = 2LL * (unsigned __int8)v64[64];
          if ( v65 > 0x18 )
          {
            if ( (v27[330] & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
              *((_WORD *)v27 + 165) &= ~1u;
            }
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a4, *((_QWORD *)LocalIndexCcb + 17), 0LL, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853660LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853660LL);
          }
          v96 = 1;
          v46[88] = v65;
          memmove(v46 + 90, v64 + 66, (char)v65);
        }
        else if ( LOBYTE(v102[0]) )
        {
          v17 = a2;
          if ( !*((_QWORD *)a2 + 7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853701LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853701LL);
          }
          *(_DWORD *)&v102[3] = 0;
          v27 = (char *)Entry;
          break;
        }
      }
LABEL_79:
      v96 = 1;
      *((_QWORD *)v46 + 9) = v38;
      if ( (*(_DWORD *)(v35 + 48) & 0x400) != 0
        && (*((_DWORD *)v46 + 17) = *(_DWORD *)(v35 + 52), (*(_DWORD *)(v35 + 48) & 0x40000) != 0)
        && (_DWORD)v38 )
      {
        v125 = 0LL;
        v106 = 0;
        v107 = 0;
        v53 = 0;
        v105 = 0;
        memset(v147, 0, 0x58uLL);
        v54 = Entry;
        if ( !Entry )
        {
          v67 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          Entry = v67;
          memset(v67 + 88, 0, 0x118uLL);
          memset(v67, 0, 0x58uLL);
          v54 = v67;
          *((_QWORD *)v67 + 12) = v67 + 112;
          *((_WORD *)v67 + 164) = 3;
        }
        v55 = v54[44];
        if ( v55 && *(_QWORD *)(v55 + 8) == v38 )
        {
          v125 = v54[44];
        }
        else
        {
          v55 = a1;
          NtfsReinitializeIndexContext(a1, (__int64)v54);
          if ( (*(_DWORD *)(v35 + 48) & 0x30000000) != 0 )
            v56 = 34;
          else
            v56 = 32;
          v47 = a4;
          v57 = *(_QWORD *)(a4 + 168);
          v58 = *(volatile signed __int32 **)(v57 + 312);
          if ( !v58 )
            v58 = *(volatile signed __int32 **)(*(_QWORD *)(v57 + 96) + 6224LL);
          v53 = a3;
          v59 = NtfsCreateFcb(a1, a3, v58, v38, v56, &v144);
          v125 = v59;
          v105 = 1;
          if ( NtfsAcquireSharedFcb(a1, v59, 0LL, 3) )
          {
            v106 = 1;
            goto LABEL_103;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
          HIBYTE(v102[1]) = 0;
          NtfsAcquireSharedFcb(a1, v59, 0LL, 1);
          v106 = 1;
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
          HIBYTE(v102[1]) = 1;
          *(_QWORD *)v95 = 0LL;
          if ( !NtfsCanContinueIndexEnumeration(a1, (__int64)LocalIndexCcb, a4) )
          {
            local_unwind_0();
            goto LABEL_124;
          }
LABEL_103:
          ExAcquirePushLockSharedEx(a3 + 648, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v59 + 28));
          ExReleasePushLockEx(a3 + 648, 0LL);
          v53 = 0;
          v105 = 0;
          v47 = v139;
          v55 = v125;
        }
        memset(v147, 0, 0x58uLL);
        v107 = 1;
        v59 = a1;
        if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v55, 0LL, 0LL, 0, 0LL, 0, (__int64)v147) )
        {
          v60 = *(unsigned __int16 *)(v147[0] + 20LL);
          v61 = *(_DWORD *)(v60 + v147[0] + 4);
          if ( v61 )
          {
            v62 = *(unsigned __int16 *)(v60 + v147[0]);
            if ( v61 < v62 || v61 > v62 + 0xFFFF )
LABEL_124:
              *((_DWORD *)v46 + 16) = v62 + 4;
            else
              *((_DWORD *)v46 + 16) = v61;
          }
        }
        v50 = v111;
        if ( v53 )
        {
          ExAcquirePushLockSharedEx(a3 + 648, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v55 + 28));
          ExReleasePushLockEx(a3 + 648, 0LL);
          v47 = v139;
          v55 = v125;
        }
        if ( v107 )
          NtfsCleanupAttributeContext(v59, v147);
        if ( v55 && v106 )
          NtfsReleaseFcbEx(v59, v55, 0);
        v42 = v120;
        v27 = (char *)Entry;
      }
      else
      {
        v50 = v111;
      }
      v96 = 0;
      v48 = v115;
    }
    else
    {
      switch ( v115 )
      {
        case 1u:
          v50 = v111;
          v51 = v102[1];
          v27 = (char *)Entry;
          goto LABEL_21;
        case 2u:
          goto LABEL_233;
        case 3u:
          goto LABEL_110;
        case 0xCu:
          v96 = 1;
          *((_DWORD *)v46 + 2) = v114;
          v50 = v111;
          v27 = (char *)Entry;
          goto LABEL_28;
        case 0x25u:
          *((_QWORD *)v46 + 12) = v38;
          v96 = 0;
LABEL_110:
          v63 = OtherFileName[65] & 3;
          v27 = (char *)Entry;
          if ( v63 != 1 )
            goto LABEL_111;
          if ( Entry )
          {
            v68 = a1;
            NtfsReinitializeIndexContext(a1, (__int64)Entry);
          }
          else
          {
            v27 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            Entry = v27;
            memset(v27 + 88, 0, 0x118uLL);
            memset(v27, 0, 0x58uLL);
            *((_QWORD *)v27 + 12) = v27 + 112;
            *((_WORD *)v27 + 164) = 3;
            v68 = a1;
          }
          v69 = (char *)v138;
          if ( v138
            || (v69 = NtfsRetrieveOtherFileName(
                        v68,
                        (__int64)LocalIndexCcb,
                        (__int64 *)a4,
                        v126,
                        (__int64)v27,
                        v119,
                        v102)) != 0LL )
          {
            v70 = 2LL * (unsigned __int8)v69[64];
            if ( v70 > 0x18 )
            {
              if ( (v27[330] & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(v68 + 96) + 648LL, 0LL);
                *((_WORD *)v27 + 165) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(v68, 0, a4, *((_QWORD *)LocalIndexCcb + 17), 0LL, 0LL, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v68, 3221225730LL, 853963LL);
              NtfsRaiseStatusInternal(v68, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 853963LL);
            }
            v96 = 1;
            *(_BYTE *)(v47 + 68) = v70;
            memmove((void *)(v47 + 70), v69 + 66, (char)v70);
          }
          else if ( LOBYTE(v102[0]) )
          {
            v17 = a2;
            if ( !*((_QWORD *)a2 + 7) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v68, 3221225688LL, 854004LL);
              NtfsRaiseStatusInternal(v68, -1073741608, 0, 0, 854004LL);
            }
            *(_DWORD *)&v102[3] = 0;
            v27 = (char *)Entry;
            goto LABEL_326;
          }
          v48 = v115;
LABEL_111:
          v50 = v111;
          break;
        case 0x26u:
          *((_QWORD *)v46 + 9) = v38;
          v96 = 0;
LABEL_233:
          v27 = (char *)Entry;
          v50 = v111;
          break;
        case 0x32u:
          v96 = 1;
          *((_QWORD *)v46 + 1) = *(_QWORD *)v35;
          *((_QWORD *)v46 + 2) = *(_QWORD *)(v35 + 24);
          v77 = *(_DWORD *)(v35 + 48) & 0x5AFFB7;
          *((_DWORD *)v46 + 14) = v77;
          if ( LOBYTE(v102[1]) )
            *((_DWORD *)v46 + 14) = v77 & 0xFFFFFBFF;
          *((_QWORD *)v46 + 3) = *(_QWORD *)(v35 + 8);
          *((_QWORD *)v46 + 4) = *(_QWORD *)(v35 + 16);
          if ( (*(_DWORD *)(v35 + 48) & 0x30000000) != 0 )
            *((_DWORD *)v46 + 14) |= 0x10u;
          if ( !*((_DWORD *)v46 + 14) )
            *((_DWORD *)v46 + 14) = 128;
          *((_DWORD *)v46 + 15) = v114;
          *((_QWORD *)v46 + 5) = *(_QWORD *)(v35 + 40);
          *((_QWORD *)v46 + 6) = *(_QWORD *)(v35 + 32);
          *((_QWORD *)v46 + 8) = v38;
          v78 = (char *)PoolWithTag;
          *((_DWORD *)v46 + 22) = *(_DWORD *)PoolWithTag;
          *(_OWORD *)(v46 + 72) = *(_OWORD *)(v78 + 4);
          v50 = v111;
          v27 = (char *)Entry;
          goto LABEL_28;
        case 0x3Cu:
          v27 = (char *)Entry;
          goto LABEL_79;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854187LL);
          *(_DWORD *)&v102[3] = -1073741821;
          v27 = (char *)Entry;
          v17 = a2;
          goto LABEL_326;
      }
    }
    v96 = 1;
    v51 = v102[1];
    if ( !LOBYTE(v102[1]) )
    {
      if ( (*(_DWORD *)(v35 + 48) & 0x400) != 0 )
      {
        if ( v48 != 63 && v48 != 60 )
          *(_DWORD *)(v47 + 64) = *(_DWORD *)(v35 + 52);
      }
      else
      {
        v52 = *(unsigned __int16 *)(v35 + 52);
        *(_DWORD *)(v47 + 64) = v52;
        if ( *(_WORD *)(v35 + 52) )
        {
          v21 = *(_WORD *)(v35 + 54);
          if ( v21 <= 4u )
            v22 = 4;
          else
            v22 = v21;
          *(_DWORD *)(v47 + 64) = v22 + v52;
        }
      }
    }
LABEL_21:
    v96 = 1;
    *(_QWORD *)(v47 + 8) = *(_QWORD *)v35;
    *(_QWORD *)(v47 + 16) = *(_QWORD *)(v35 + 24);
    v124 = 0;
    v23 = *(_DWORD *)(v35 + 48);
    v24 = v23 & 0x5AFFB7;
    v124 = v23 & 0x5AFFB7;
    if ( (v23 & 0x30000000) != 0 )
    {
      v24 = v23 & 0x5AFFA7 | 0x10;
      v124 = v24;
    }
    if ( !v24 )
    {
      v24 = 128;
      v124 = 128;
    }
    *(_DWORD *)(v47 + 56) = v24;
    if ( v51 )
      *(_DWORD *)(v47 + 56) = v24 & 0xFFFFFBFF;
    *(_QWORD *)(v47 + 24) = *(_QWORD *)(v35 + 8);
    *(_QWORD *)(v47 + 32) = *(_QWORD *)(v35 + 16);
    *(_DWORD *)(v47 + 60) = v114;
    *(_QWORD *)(v47 + 40) = *(_QWORD *)(v35 + 40);
    *(_QWORD *)(v47 + 48) = *(_QWORD *)(v35 + 32);
LABEL_28:
    if ( v41 < v42 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 854200LL);
      *(_DWORD *)&v102[3] = -2147483643;
      v27 = (char *)Entry;
    }
    v25 = v119;
    if ( v119 && v35 != *(_QWORD *)(a4 + 168) + 128LL && *(_DWORD *)v126 == *((_DWORD *)LocalIndexCcb + 44) )
    {
      ExAcquirePushLockSharedEx(a3 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
      ExReleasePushLockEx(a3 + 648, 0LL);
      NtfsReleaseFcbEx(a1, v119, 0);
      v119 = 0LL;
      v27 = (char *)Entry;
    }
    *(_DWORD *)&v140[v129] = v117 - v129;
    v96 = 0;
    v17 = a2;
    *((_QWORD *)a2 + 7) = v145 + ((*((_QWORD *)a2 + 7) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v112;
    if ( *(int *)&v102[3] >= 0 )
    {
      v129 = v117;
      v117 += (v50 + v112 + 7) & 0xFFFFFFF8;
      v26 = a4;
      continue;
    }
    break;
  }
LABEL_326:
  NtfsCleanupTransaction(a1, *(unsigned int *)&v102[3], 0);
  NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v132 + 48), *(_QWORD *)(a4 + 168), (__int64)LocalIndexCcb);
  if ( v99 )
    ExReleaseResourceLite((PERESOURCE)(a3 + 2160));
  if ( v27 )
  {
    NtfsCleanupIndexContext(a1, (__int64)v27);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, v27);
  }
  v88 = v119;
  if ( v119 )
  {
    ExAcquirePushLockSharedEx(a3 + 648, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v88 + 28));
    ExReleasePushLockEx(a3 + 648, 0LL);
    v89 = a1;
    NtfsReleaseFcbEx(a1, v119, 0);
  }
  else
  {
    v89 = a1;
  }
  if ( HIBYTE(v102[1]) )
    NtfsReleaseFcbEx(v89, *(_QWORD *)(a4 + 168), 0);
  v90 = LocalIndexCcb;
  NtfsCleanupAfterEnumeration(v89, (__int64)LocalIndexCcb);
  if ( v109 )
    TxfDereferenceForDefaultReader((__int64)v90);
  if ( v110 )
    NtfsReleaseIndexCcb(a4, LocalIndexCcb);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( LocalIndexCcb != a5 )
    DeallocateLocalIndexCcb(LocalIndexCcb);
  v91 = *(_DWORD *)&v102[3];
  if ( NtfsStatusDebugFlags )
  {
    v92 = *(int *)&v102[3] < 0;
    if ( *(_DWORD *)&v102[3] )
    {
      NtfsStatusTraceAndDebugInternal(v89, *(unsigned int *)&v102[3], 854371LL);
      goto LABEL_345;
    }
  }
  else
  {
LABEL_345:
    v92 = v91 < 0;
  }
  NtfsExtendedCompleteRequestInternal(v89, v17, v91, v17 != 0LL, !v92);
  return (unsigned int)v91;
}
