/*
 * XREFs of NtfsQueryDirectory @ 0x1C00BB800
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C0006B20 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0028758 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BE1F0 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     NtfsFileNameIsEqual @ 0x1C012E934 (NtfsFileNameIsEqual.c)
 *     NtfsFileNameIsInExpression @ 0x1C012E9AC (NtfsFileNameIsInExpression.c)
 *     NtfsReleaseIndexCcb @ 0x1C013E2B0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013E320 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C01D3A30 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C01D3A8C (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C01F7D3C (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r15d
  unsigned __int16 *v7; // rsi
  __int64 v8; // r8
  _UNICODE_STRING *v9; // r13
  char v10; // bl
  char v11; // di
  char v12; // cl
  char v13; // bl
  bool v14; // r12
  int v15; // ebx
  WCHAR *v17; // rdx
  WCHAR *v18; // rax
  __int64 v19; // r12
  WCHAR *v20; // r12
  WCHAR *v21; // r13
  USHORT Length; // di
  char v23; // r10
  char v24; // bl
  unsigned int v25; // r11d
  unsigned __int16 v26; // r8
  PWCH v27; // rax
  unsigned __int64 v28; // rbx
  PWCH v29; // rdx
  volatile signed __int32 *v30; // rbx
  void *v31; // rcx
  volatile signed __int32 *v32; // rbx
  _DWORD *v33; // rcx
  char v34; // si
  int v35; // eax
  _QWORD *v36; // rbx
  _QWORD *v37; // rax
  int v38; // eax
  unsigned int v39; // eax
  void *v40; // rcx
  __int64 v41; // r12
  volatile signed __int32 *v42; // rbx
  bool v43; // zf
  NTSTATUS v44; // ebx
  __int64 v45; // rcx
  bool v46; // al
  WCHAR *v47; // r12
  unsigned __int8 v48; // al
  WCHAR *v49; // rcx
  unsigned int v50; // ebx
  char v51; // al
  _QWORD *v52; // rcx
  __int64 v53; // r9
  char *v54; // rdi
  unsigned __int8 *OtherFileName; // r13
  __int64 v56; // r12
  int v57; // eax
  int v58; // edx
  unsigned __int16 v59; // ax
  __int64 v60; // rcx
  struct _ERESOURCE *v61; // rcx
  unsigned int j; // ebx
  unsigned __int64 v63; // r12
  void *v64; // rcx
  void *v65; // rcx
  void *v66; // rcx
  void *v67; // rcx
  _DWORD *v68; // rbx
  __int64 QueryFileName; // rax
  const WCHAR *v70; // rcx
  char IsEqual; // al
  unsigned int v72; // ebx
  __int64 v73; // r12
  size_t v74; // rax
  char *v75; // rbx
  __int64 v76; // r12
  char *v77; // rbx
  char *v78; // r8
  int v79; // edx
  __int64 v80; // rcx
  struct _ERESOURCE *v81; // rcx
  unsigned int v82; // r12d
  void *v83; // rcx
  void *v84; // rcx
  void *v85; // rcx
  void *v86; // rcx
  char *v87; // rax
  unsigned __int8 v88; // dl
  unsigned __int64 v89; // rcx
  char v90; // dl
  char *v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r13
  __int64 v94; // rcx
  struct _ERESOURCE *v95; // rcx
  unsigned int k; // ebx
  unsigned __int64 v97; // r12
  void *v98; // rcx
  void *v99; // rcx
  void *v100; // rcx
  void *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // r8
  int v104; // eax
  __int64 Fcb; // rdi
  __int64 v106; // rcx
  __int64 v107; // rcx
  unsigned int v108; // edx
  unsigned int v109; // r8d
  unsigned int v110; // edi
  char *v111; // rdx
  __int64 v112; // rcx
  char v113; // cl
  __int64 v114; // r13
  int v115; // edx
  unsigned __int16 v116; // ax
  int v117; // ecx
  int v118; // eax
  int v119; // ecx
  __int64 v120; // rcx
  int v121; // eax
  char *v122; // rcx
  __int64 v123; // r12
  unsigned int v124; // ebx
  __int64 v125; // rbx
  int v126; // edx
  int v127; // edx
  __int64 v128; // rdx
  __int64 v129; // r10
  __int16 v130; // r8
  __int64 v131; // rcx
  __int64 v132; // rcx
  struct _ERESOURCE *v133; // rcx
  unsigned int m; // edi
  unsigned __int64 v135; // rbx
  void *v136; // rcx
  unsigned __int16 *v137; // rcx
  void *v138; // rcx
  void *v139; // rcx
  void *v140; // rcx
  __int64 v141; // r12
  __int64 v142; // rbx
  __int64 v143; // rcx
  struct _ERESOURCE *v144; // rcx
  unsigned int n; // esi
  unsigned __int64 v146; // rdi
  void *v147; // rcx
  void *v148; // rcx
  void *v149; // rcx
  void *v150; // rcx
  bool v151; // sf
  __int64 v152; // [rsp+0h] [rbp-298h] BYREF
  char v153; // [rsp+50h] [rbp-248h]
  char v154; // [rsp+51h] [rbp-247h]
  char v155; // [rsp+52h] [rbp-246h]
  char v156; // [rsp+53h] [rbp-245h]
  unsigned __int8 v157; // [rsp+54h] [rbp-244h]
  char v158; // [rsp+55h] [rbp-243h]
  char v159; // [rsp+56h] [rbp-242h]
  char restarted; // [rsp+57h] [rbp-241h]
  char v161; // [rsp+58h] [rbp-240h]
  _BYTE v162[15]; // [rsp+59h] [rbp-23Fh] BYREF
  char v163; // [rsp+68h] [rbp-230h]
  char v164; // [rsp+69h] [rbp-22Fh]
  char v165; // [rsp+6Ah] [rbp-22Eh]
  char v166; // [rsp+6Bh] [rbp-22Dh]
  char v167; // [rsp+6Ch] [rbp-22Ch]
  bool v168; // [rsp+6Dh] [rbp-22Bh]
  char v169; // [rsp+6Eh] [rbp-22Ah]
  PVOID Entry; // [rsp+70h] [rbp-228h]
  unsigned int v171; // [rsp+78h] [rbp-220h]
  unsigned int Size; // [rsp+7Ch] [rbp-21Ch]
  unsigned int Size_4; // [rsp+80h] [rbp-218h]
  unsigned int v174; // [rsp+84h] [rbp-214h]
  int v175; // [rsp+88h] [rbp-210h]
  char v176; // [rsp+8Ch] [rbp-20Ch]
  char v177; // [rsp+8Dh] [rbp-20Bh]
  __int64 v178; // [rsp+90h] [rbp-208h]
  PVOID PoolWithTag; // [rsp+98h] [rbp-200h]
  unsigned int v180; // [rsp+A0h] [rbp-1F8h]
  __int64 v181; // [rsp+A8h] [rbp-1F0h]
  WCHAR *v182; // [rsp+B0h] [rbp-1E8h]
  int v183; // [rsp+BCh] [rbp-1DCh]
  unsigned int v184; // [rsp+C0h] [rbp-1D8h]
  int v185; // [rsp+C4h] [rbp-1D4h]
  __int64 v186; // [rsp+C8h] [rbp-1D0h]
  char *v187; // [rsp+D0h] [rbp-1C8h]
  __int64 v188; // [rsp+D8h] [rbp-1C0h] BYREF
  char *v189; // [rsp+E0h] [rbp-1B8h]
  int v190; // [rsp+E8h] [rbp-1B0h]
  unsigned int v191; // [rsp+ECh] [rbp-1ACh]
  int v192; // [rsp+F0h] [rbp-1A8h]
  unsigned int v193; // [rsp+F4h] [rbp-1A4h]
  unsigned int v194; // [rsp+F8h] [rbp-1A0h]
  __int64 v195; // [rsp+100h] [rbp-198h]
  PVOID P; // [rsp+108h] [rbp-190h]
  char *v197; // [rsp+110h] [rbp-188h]
  unsigned int v198; // [rsp+118h] [rbp-180h]
  int i; // [rsp+11Ch] [rbp-17Ch]
  unsigned int v200; // [rsp+120h] [rbp-178h]
  unsigned int v201; // [rsp+124h] [rbp-174h]
  unsigned int v202; // [rsp+128h] [rbp-170h]
  unsigned __int8 *v203; // [rsp+130h] [rbp-168h]
  _UNICODE_STRING Name; // [rsp+138h] [rbp-160h] BYREF
  unsigned __int8 *v205; // [rsp+148h] [rbp-150h]
  _QWORD *v206; // [rsp+150h] [rbp-148h]
  __int64 v207; // [rsp+158h] [rbp-140h]
  __int64 v208; // [rsp+160h] [rbp-138h]
  __int64 v209; // [rsp+168h] [rbp-130h]
  char v210[8]; // [rsp+178h] [rbp-120h] BYREF
  __int64 v211; // [rsp+180h] [rbp-118h]
  __int64 v212; // [rsp+188h] [rbp-110h]
  size_t v213; // [rsp+190h] [rbp-108h]
  __int64 v214; // [rsp+198h] [rbp-100h]
  __int64 *v215; // [rsp+1A0h] [rbp-F8h]
  __int64 Buffer[3]; // [rsp+1B8h] [rbp-E0h] BYREF
  _QWORD v217[12]; // [rsp+1D0h] [rbp-C8h] BYREF
  char v218[104]; // [rsp+230h] [rbp-68h] BYREF
  _IRP *v219; // [rsp+2A8h] [rbp+10h]
  __int64 v221; // [rsp+2B8h] [rbp+20h]

  v221 = a4;
  v219 = (_IRP *)a2;
  v215 = &v152;
  v214 = a2;
  v211 = a3;
  Entry = a5;
  v6 = 0;
  P = 0LL;
  v7 = 0LL;
  *(_QWORD *)&v162[7] = 0LL;
  v178 = 0LL;
  PoolWithTag = 0LL;
  v153 = 0;
  v167 = 0;
  v156 = 0;
  v169 = 0;
  v162[2] = 0;
  v168 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v195 = v8;
  v207 = v8;
  v9 = *(_UNICODE_STRING **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2);
  v11 = v10 & 1;
  v159 = v10 & 1;
  v12 = v10 & 2;
  v177 = v10 & 2;
  v157 = v10 & 4;
  v13 = v10 & 0x10;
  v180 = *(_DWORD *)(v8 + 8);
  v191 = v180;
  v175 = *(_DWORD *)(v8 + 24);
  v192 = v175;
  v14 = v9 && v9->Length;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( !v13 )
      goto LABEL_11;
    if ( !v12 )
    {
      if ( !v14 )
        goto LABEL_11;
      if ( FsRtlDoesNameContainWildCards(v9) )
      {
        a2 = (__int64)v219;
LABEL_11:
        *(_DWORD *)&v162[3] = NtfsPostRequest((_DWORD *)a1, a2, 1, 0);
        v15 = *(_DWORD *)&v162[3];
        if ( NtfsStatusDebugFlags )
        {
          if ( *(_DWORD *)&v162[3] )
            NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v162[3], 852608LL);
        }
        return (unsigned int)v15;
      }
    }
  }
  if ( v13 )
  {
    if ( a5[10] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863962LL, 852630LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v219, -1072103334, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 852631LL);
      return 3222863962LL;
    }
    Entry = (PVOID)AllocateLocalIndexCcb(a5);
  }
  v206 = Entry;
  if ( v180 >= 0x10000 && *(_DWORD *)(a3 + 348) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v195 + 48) + 80LL) & 2) == 0 && !v13 )
  {
    NtfsAcquireIndexCcb(v221, Entry, v218);
    v169 = 1;
  }
  switch ( v175 )
  {
    case 1:
      v174 = 64;
      goto LABEL_39;
    case 2:
      v174 = 68;
      goto LABEL_39;
    case 3:
      v174 = 94;
      goto LABEL_39;
    case 12:
      v174 = 12;
      goto LABEL_39;
    case 37:
      v174 = 104;
      goto LABEL_39;
    case 38:
      v174 = 80;
      goto LABEL_39;
    case 50:
      v174 = 92;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
      goto LABEL_39;
    case 60:
      v174 = 88;
      goto LABEL_39;
    case 63:
      v174 = 114;
LABEL_39:
      v201 = v174;
      if ( v13 || (v17 = (WCHAR *)*((_QWORD *)Entry + 19)) == 0LL )
      {
        v158 = 1;
        goto LABEL_48;
      }
      v158 = 0;
      if ( v14 && (v11 || v157) )
      {
LABEL_48:
        if ( !v14 )
        {
          v190 = 68;
          v20 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
          v182 = v20;
          *(_QWORD *)v20 = *(_QWORD *)(*(_QWORD *)(v221 + 168) + 8LL);
          v20[32] = 1;
          v21 = v20 + 33;
          v20[33] = 42;
          goto LABEL_76;
        }
        Length = v9->Length;
        if ( v9->Length <= 0x1FEu )
        {
          v23 = 1;
          v176 = 1;
          v24 = 1;
          v165 = 1;
          if ( !Length || (Length & 1) != 0 )
          {
            v165 = 0;
          }
          else
          {
            v25 = Length >> 1;
            a4 = 0LL;
            for ( i = 0; ; i = a4 )
            {
              if ( (unsigned int)a4 >= v25 )
                goto LABEL_64;
              v26 = v9->Buffer[(unsigned int)a4];
              LOWORD(v171) = v26;
              if ( v26 <= 0xFFu && (v26 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v26) & 0xC) == 0 )
                break;
              if ( v26 == 58 || v26 == 92 )
                break;
              if ( v26 != 46 )
                v23 = 0;
              v176 = v23;
              a4 = (unsigned int)(a4 + 1);
            }
            v24 = 0;
            v165 = 0;
LABEL_64:
            if ( v23 && v25 - 1 <= 1 )
            {
              v24 = 0;
              v165 = 0;
            }
            if ( v24 )
              goto LABEL_75;
          }
        }
        if ( v158
          || (unsigned __int16)(Length - 1) > 3u
          || (v27 = v9->Buffer, *v27 != 46)
          || Length == 4 && v27[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852812LL);
          *(_DWORD *)&v162[3] = -1073741773;
LABEL_395:
          v41 = v221;
          v7 = *(unsigned __int16 **)&v162[7];
          goto LABEL_396;
        }
LABEL_75:
        v28 = v9->Length;
        v20 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v28 + 66), 0x6446744Eu);
        v182 = v20;
        v29 = v9->Buffer;
        v21 = v20 + 33;
        memmove(v20 + 33, v29, (unsigned int)v28);
        v190 = v28 + 66;
        *(_QWORD *)v20 = *(_QWORD *)(*(_QWORD *)(v221 + 168) + 8LL);
        v20[32] = (unsigned __int8)(v28 >> 1);
        v11 = v159;
LABEL_76:
        if ( !v158 )
        {
          if ( v157 )
          {
            P = v182;
            v11 = 0;
            v155 = 0;
            v19 = a3;
            goto LABEL_100;
          }
          v30 = (volatile signed __int32 *)Entry;
          v31 = (void *)v206[19];
          if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v31);
          else
            ExFreePoolWithTag(v31, 0);
          *((_QWORD *)Entry + 19) = 0LL;
          if ( (v30[1] & 0x1000000) != 0 )
            _InterlockedAnd(v30 + 1, 0xFEFFFFFF);
        }
        v32 = (volatile signed __int32 *)Entry;
        if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)Entry + 1, 0xFEFFFFFF);
        v33 = Entry;
        *((_QWORD *)Entry + 19) = v182;
        v33[36] = v190;
        Name.Length = 2 * *((unsigned __int8 *)v20 + 64);
        Name.MaximumLength = Name.Length;
        Name.Buffer = v21;
        if ( (v32[1] & 0x300) != 0 )
          _InterlockedAnd(v32 + 1, 0xFFFFFCFF);
        v155 = v11;
        v19 = a3;
        if ( v221 == *(_QWORD *)(a3 + 32) )
          goto LABEL_99;
        if ( FsRtlDoesNameContainWildCards(&Name) )
        {
          if ( (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C008F018, 0LL, 0LL)
            && (v32[1] & 0x300) != 0x300 )
          {
            _InterlockedOr(v32 + 1, 0x300u);
          }
          v34 = v159;
        }
        else
        {
          v34 = v159;
          v11 = v159;
          v155 = v159;
          if ( Name.Length != word_1C008F018 )
            goto LABEL_99;
          v155 = v159;
          if ( memcmp(Name.Buffer, Buf2, Name.Length) )
            goto LABEL_99;
          v35 = v32[1] & 0x300;
          v155 = v34;
          if ( v35 == 768 )
            goto LABEL_99;
          _InterlockedOr(v32 + 1, 0x300u);
        }
        v155 = v34;
        v11 = v34;
LABEL_99:
        v7 = *(unsigned __int16 **)&v162[7];
        goto LABEL_100;
      }
      v18 = 0LL;
      if ( (*((_DWORD *)Entry + 1) & 0x1000000) == 0 )
        v18 = v17;
      v182 = v18;
      v155 = v11;
      v19 = a3;
LABEL_100:
      *((_QWORD *)v219 + 7) = 0LL;
      v36 = Entry;
      if ( *((_QWORD *)Entry + 22) )
      {
        LOBYTE(v8) = 1;
        NtfsAcquireSharedVcb(a1, v19, v8);
        v156 = 1;
        Buffer[0] = v36[22];
        ExAcquirePushLockSharedEx(v19 + 640, 0LL);
        v37 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1328), Buffer);
        if ( v37 )
        {
          v178 = v37[1];
          _InterlockedIncrement((volatile signed __int32 *)(v178 + 28));
          v7 = *(unsigned __int16 **)&v162[7];
          v11 = v155;
        }
        ExReleasePushLockEx(v19 + 640, 0LL);
        if ( v178 )
          NtfsAcquireSharedFcb(a1, v178, 0LL, 1);
        v36[22] = 0LL;
      }
      if ( !v156 && (v175 == 60 || v175 == 63) )
      {
        while ( 1 )
        {
          v38 = *(_DWORD *)(a1 + 256);
          if ( !v38 )
            break;
          v39 = v38 - 1;
          *(_DWORD *)(a1 + 256) = v39;
          v40 = *(void **)(a1 + 16 * (v39 + 17LL));
          if ( v40 )
          {
            CcUnpinData(v40);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2152), *(_BYTE *)(a1 + 8) & 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
        }
        v156 = 1;
      }
      v41 = v221;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v221 + 168), v221, 0);
      v162[2] = 1;
      v42 = (volatile signed __int32 *)Entry;
      if ( (*((_BYTE *)Entry + 4) & 1) == 0
        || (v43 = (*(_DWORD *)(*(_QWORD *)(v221 + 168) + 16LL) & 0x400) == 0, v157 = 1, !v43) )
      {
        v157 = 0;
      }
      *(_DWORD *)&v162[3] = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v195 + 48), 0, 0);
      if ( *(_DWORD *)&v162[3] )
      {
        v44 = *(_DWORD *)&v162[3];
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v162[3], 853028LL);
        ExRaiseStatus(v44);
      }
      v45 = *((_QWORD *)Entry + 10);
      v46 = v45 && (*(_DWORD *)(v45 + 4) & 2) != 0 && *(_DWORD *)(v45 + 36);
      v168 = v46;
      if ( v156 && v175 != 60 && v175 != 63 )
      {
        ExReleaseResourceLite((PERESOURCE)(a3 + 2152));
        v156 = 0;
      }
      if ( (*(_DWORD *)(v221 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 853057LL);
        *(_DWORD *)&v162[3] = -1073741202;
        v7 = *(unsigned __int16 **)&v162[7];
        goto LABEL_396;
      }
      v189 = (char *)NtfsMapUserBuffer((__int64)v219, 16);
      if ( v158 || v11 )
      {
        v161 = 1;
        v154 = 0;
        if ( (v42[1] & 0xC00) != 0 )
          _InterlockedAnd(v42 + 1, 0xFFFFF3FF);
      }
      else
      {
        if ( !P )
        {
          v161 = 0;
          v154 = 0;
          goto LABEL_156;
        }
        v161 = 1;
        v154 = 1;
        v47 = v182;
        v48 = *((_BYTE *)v182 + 64);
        if ( v48 <= 2u && v182[33] == 46 )
        {
          if ( v48 == 1 )
          {
            if ( (v42[1] & 0x800) != 0 )
              _InterlockedAnd(v42 + 1, 0xFFFFF7FF);
            if ( (v42[1] & 0x400) == 0 )
              _InterlockedOr(v42 + 1, 0x400u);
            v47[33] = 42;
            v154 = 0;
          }
          else
          {
            v49 = v182;
            if ( v182[34] != 46 )
              goto LABEL_156;
            if ( (v42[1] & 0xC00) != 0xC00 )
              _InterlockedOr(v42 + 1, 0xC00u);
            v49[34] = 42;
            v47[33] = 42;
            v154 = 0;
          }
        }
        else if ( (v42[1] & 0xC00) != 0xC00 )
        {
          _InterlockedOr(v42 + 1, 0xC00u);
        }
      }
      v7 = *(unsigned __int16 **)&v162[7];
LABEL_156:
      v194 = 0;
      v50 = 0;
      Size_4 = 0;
      v159 = v182[33] == 42 && ((v51 = *((_BYTE *)v182 + 64), v51 == 1) || v51 == 3 && v182[34] == 46 && v182[35] == 42);
LABEL_163:
      v41 = v221;
      while ( 1 )
      {
        v52 = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_QWORD *)PoolWithTag = 0LL;
          v52[1] = 0LL;
          *((_DWORD *)v52 + 4) = 0;
        }
        if ( v7 && (v7[165] & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          v7[165] &= ~1u;
        }
        v203 = 0LL;
        if ( v161 )
        {
          if ( v167 )
            v53 = *((_QWORD *)Entry + 21) + 16LL;
          else
            v53 = (__int64)v182;
          restarted = NtfsRestartIndexEnumeration(
                        a1,
                        (__int64)Entry,
                        v41,
                        v53,
                        v157,
                        v154,
                        (unsigned __int16 **)&v188,
                        v178,
                        (__int64)PoolWithTag);
          v161 = 0;
          v167 = 0;
        }
        else
        {
          restarted = NtfsContinueIndexEnumeration(a1, (int)Entry, (__int64)&v188, (__int64)PoolWithTag);
        }
        if ( v177 && v50 )
          goto LABEL_195;
        v54 = 0LL;
        v187 = 0LL;
        OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
        v205 = (unsigned __int8 *)&NtfsDotDotName;
        v56 = *(_QWORD *)(v41 + 168) + 128LL;
        v181 = v56;
        v154 = 0;
        v162[1] = 0;
        v57 = *((_DWORD *)Entry + 1);
        if ( (v57 & 0x400) == 0 && (v57 & 0x100) != 0 )
        {
          Size = 2;
          restarted = 1;
          if ( (*((_DWORD *)Entry + 1) & 0x400) == 0 )
            _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x400u);
          v54 = *(char **)(*(_QWORD *)(v221 + 168) + 8LL);
          v187 = v54;
LABEL_182:
          v162[1] = 1;
          if ( v175 == 50 )
            memset(PoolWithTag, 0, 0x60uLL);
          v7 = *(unsigned __int16 **)&v162[7];
          v50 = Size_4;
LABEL_185:
          v58 = Size;
          goto LABEL_186;
        }
        if ( (v57 & 0x800) == 0 && (v57 & 0x200) != 0 )
        {
          Size = 4;
          restarted = 1;
          if ( (*((_DWORD *)Entry + 1) & 0x800) == 0 )
            _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x800u);
          goto LABEL_182;
        }
        if ( !restarted )
          goto LABEL_185;
        v54 = *(char **)v188;
        v187 = *(char **)v188;
        OtherFileName = (unsigned __int8 *)(v188 + 16);
        v205 = (unsigned __int8 *)(v188 + 16);
        v59 = *(_WORD *)(v188 + 10);
        if ( v59 < 0x42u || (v58 = 2 * *(unsigned __int8 *)(v188 + 80), Size = v58, v58 != v59 - 66) )
        {
          if ( v7 && (v7[165] & 1) != 0 )
          {
            NtfsReleaseFcbTable(v188, *(_QWORD *)(a1 + 64));
            v7[165] &= ~1u;
          }
          NtfsAttachRepairInfo_IndexOffset(a1, 0, v221, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853368LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v221 + 168) + 8, *(_QWORD *)(v221 + 168), 853368LL);
        }
        v56 = v188 + 24;
        v181 = v188 + 24;
        v154 = 1;
        if ( (unsigned int)v54 < 0x10 )
          goto LABEL_163;
LABEL_186:
        v208 = v56;
        if ( !restarted )
          break;
        if ( (OtherFileName[65] & 3) != 2 )
        {
          v41 = v221;
          goto LABEL_240;
        }
        if ( v7 )
        {
          if ( (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
            v7[165] &= ~1u;
          }
          if ( *((_QWORD *)v7 + 44) )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
            ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
            v60 = *((_QWORD *)v7 + 44);
            if ( *(_WORD *)v60 == 1794 )
              v61 = (struct _ERESOURCE *)(*(_QWORD *)(v60 + 104) + 64LL);
            else
              v61 = *(struct _ERESOURCE **)(v60 + 8);
            ExReleaseResourceLite(v61);
            *((_QWORD *)v7 + 44) = 0LL;
            v7 = *(unsigned __int16 **)&v162[7];
          }
          for ( j = 0; ; ++j )
          {
            v200 = j;
            if ( j >= v7[164] )
              break;
            v63 = (unsigned __int64)j << 6;
            v64 = *(void **)(v63 + *((_QWORD *)v7 + 12));
            if ( v64 )
            {
              CcUnpinData(v64);
              *(_QWORD *)(v63 + *((_QWORD *)v7 + 12)) = 0LL;
            }
          }
          v65 = (void *)*((_QWORD *)v7 + 2);
          if ( v65 )
          {
            CcUnpinData(v65);
            *((_QWORD *)v7 + 2) = 0LL;
          }
          v66 = (void *)*((_QWORD *)v7 + 5);
          if ( v66 )
          {
            CcUnpinData(v66);
            *((_QWORD *)v7 + 5) = 0LL;
          }
          v67 = (void *)*((_QWORD *)v7 + 9);
          if ( v67 )
          {
            CcUnpinData(v67);
            *((_QWORD *)v7 + 9) = 0LL;
          }
          memset(v7, 0, 0x58uLL);
        }
        else
        {
          v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          *(_QWORD *)&v162[7] = v7;
          memset(v7, 0, 0x170uLL);
          *((_QWORD *)v7 + 12) = v7 + 56;
          v7[164] = 3;
        }
        if ( v159 )
        {
          v50 = Size_4;
          goto LABEL_163;
        }
        v203 = OtherFileName;
        v41 = v221;
        v68 = Entry;
        OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                             a1,
                                             Entry,
                                             v221,
                                             (__int64 *)v188,
                                             (__int64)v7,
                                             v178,
                                             v162);
        v205 = OtherFileName;
        if ( OtherFileName )
        {
          QueryFileName = NtfsGetQueryFileName((__int64)v206);
          v70 = *(const WCHAR **)(v211 + 768);
          if ( (v68[1] & 4) != 0 )
            IsEqual = NtfsFileNameIsInExpression(v70, QueryFileName, OtherFileName, v157);
          else
            IsEqual = NtfsFileNameIsEqual(v70);
          if ( !IsEqual )
          {
            v58 = 2 * OtherFileName[64];
            Size = v58;
LABEL_240:
            v72 = v180 - Size_4;
            v171 = v180 - Size_4;
            v184 = v58 + v201;
            if ( Size_4 && (v58 + v201 > v72 || v180 < Size_4) )
            {
              *(_DWORD *)&v162[3] = 0;
              v7 = *(unsigned __int16 **)&v162[7];
              goto LABEL_396;
            }
            v193 = v58 + v201;
            v153 = 1;
            v73 = Size_4 + v174;
            memset(&v189[*((_QWORD *)v219 + 7)], 0, (unsigned int)v73 - *((_QWORD *)v219 + 7));
            if ( v72 < v184 )
              v74 = v72 - v174;
            else
              v74 = Size;
            v185 = v74;
            v213 = v74;
            v75 = v189;
            memmove(&v189[v73], OtherFileName + 66, v74);
            v76 = Size_4;
            v212 = Size_4;
            v77 = &v75[Size_4];
            v197 = v77;
            v78 = v77;
            v187 = v77;
            v153 = 0;
            v79 = v175;
            a4 = 0x1C0000000uLL;
            switch ( v175 )
            {
              case 1:
                v114 = v181;
                v110 = v171;
                goto LABEL_359;
              case 2:
                goto LABEL_345;
              case 3:
                goto LABEL_336;
              case 12:
                v153 = 1;
                *((_DWORD *)v77 + 2) = Size;
                v114 = v181;
                goto LABEL_374;
              case 37:
                *((_QWORD *)v77 + 12) = v54;
                v153 = 0;
LABEL_336:
                if ( (OtherFileName[65] & 3) != 1 )
                  goto LABEL_345;
                if ( v7 )
                {
                  NtfsReinitializeIndexContext(a1, (__int64)v7);
                }
                else
                {
                  v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                  *(_QWORD *)&v162[7] = v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v111 = (char *)v203;
                v41 = v221;
                if ( v203
                  || (v111 = NtfsRetrieveOtherFileName(a1, Entry, v221, (__int64 *)v188, (__int64)v7, v178, v162)) != 0LL )
                {
                  v112 = (unsigned __int8)v111[64];
                  if ( (unsigned __int64)(2 * v112) > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v112, *(_QWORD *)(a1 + 64));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, 0, v221, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853965LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v221 + 168) + 8,
                      *(_QWORD *)(v221 + 168),
                      853965LL);
                  }
                  v153 = 1;
                  v113 = 2 * v112;
                  v77[68] = v113;
                  memmove(v77 + 70, v111 + 66, v113);
                }
                else if ( v162[0] )
                {
                  if ( !*((_QWORD *)v219 + 7) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 854008LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854008LL);
                  }
                  *(_DWORD *)&v162[3] = 0;
                  v7 = *(unsigned __int16 **)&v162[7];
                  goto LABEL_396;
                }
                v79 = v175;
                v78 = v77;
LABEL_345:
                v110 = v171;
                goto LABEL_346;
              case 38:
                *((_QWORD *)v77 + 9) = v54;
                v153 = 0;
                goto LABEL_345;
              case 50:
                v153 = 1;
                v114 = v181;
                *((_QWORD *)v77 + 1) = *(_QWORD *)v181;
                *((_QWORD *)v77 + 2) = *(_QWORD *)(v114 + 24);
                v121 = *(_DWORD *)(v114 + 48) & 0x5AFFB7;
                *((_DWORD *)v77 + 14) = v121;
                if ( v162[1] )
                  *((_DWORD *)v77 + 14) = v121 & 0xFFFFFBFF;
                *((_QWORD *)v77 + 3) = *(_QWORD *)(v114 + 8);
                *((_QWORD *)v77 + 4) = *(_QWORD *)(v114 + 16);
                if ( (*(_DWORD *)(v114 + 48) & 0x30000000) != 0 )
                  *((_DWORD *)v77 + 14) |= 0x10u;
                if ( !*((_DWORD *)v77 + 14) )
                  *((_DWORD *)v77 + 14) = 128;
                *((_DWORD *)v77 + 15) = Size;
                *((_QWORD *)v77 + 5) = *(_QWORD *)(v114 + 40);
                *((_QWORD *)v77 + 6) = *(_QWORD *)(v114 + 32);
                *((_QWORD *)v77 + 8) = v54;
                v122 = (char *)PoolWithTag;
                *((_DWORD *)v77 + 22) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)(v77 + 72) = *(_OWORD *)(v122 + 4);
LABEL_374:
                v110 = v171;
                goto LABEL_375;
              case 60:
                goto LABEL_277;
              case 63:
                if ( (OtherFileName[65] & 3) != 1 )
                  goto LABEL_277;
                if ( v7 )
                {
                  if ( (v7[165] & 1) != 0 )
                  {
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                    v7[165] &= ~1u;
                  }
                  if ( *((_QWORD *)v7 + 44) )
                  {
                    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                    v80 = *((_QWORD *)v7 + 44);
                    if ( *(_WORD *)v80 == 1794 )
                      v81 = (struct _ERESOURCE *)(*(_QWORD *)(v80 + 104) + 64LL);
                    else
                      v81 = *(struct _ERESOURCE **)(v80 + 8);
                    ExReleaseResourceLite(v81);
                    *((_QWORD *)v7 + 44) = 0LL;
                    v7 = *(unsigned __int16 **)&v162[7];
                    v77 = v197;
                  }
                  v82 = 0;
                  v202 = 0;
                  while ( v82 < v7[164] )
                  {
                    v83 = *(void **)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v82 << 6));
                    if ( v83 )
                    {
                      CcUnpinData(v83);
                      *(_QWORD *)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v82 << 6)) = 0LL;
                    }
                    v202 = ++v82;
                  }
                  v84 = (void *)*((_QWORD *)v7 + 2);
                  if ( v84 )
                  {
                    CcUnpinData(v84);
                    *((_QWORD *)v7 + 2) = 0LL;
                  }
                  v85 = (void *)*((_QWORD *)v7 + 5);
                  if ( v85 )
                  {
                    CcUnpinData(v85);
                    *((_QWORD *)v7 + 5) = 0LL;
                  }
                  v86 = (void *)*((_QWORD *)v7 + 9);
                  if ( v86 )
                  {
                    CcUnpinData(v86);
                    *((_QWORD *)v7 + 9) = 0LL;
                  }
                  memset(v7, 0, 0x58uLL);
                  v76 = v212;
                }
                else
                {
                  ++dword_1C0095194;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C0095198;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00951B0)(
                                               (unsigned int)dword_1C00951A4,
                                               (unsigned int)dword_1C00951AC,
                                               (unsigned int)dword_1C00951A8);
                  }
                  *(_QWORD *)&v162[7] = v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v87 = (char *)v203;
                if ( v203
                  || (v87 = NtfsRetrieveOtherFileName(a1, Entry, v221, (__int64 *)v188, (__int64)v7, v178, v162)) != 0LL )
                {
                  v88 = v87[64];
                  v89 = 2LL * v88;
                  if ( v89 > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v89, *(_QWORD *)(a1 + 64));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, 0, v221, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853660LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v221 + 168) + 8,
                      *(_QWORD *)(v221 + 168),
                      853660LL);
                  }
                  v153 = 1;
                  v90 = 2 * v88;
                  v77[88] = v90;
                  memmove(v77 + 90, v87 + 66, v90);
                }
                else if ( v162[0] )
                {
                  if ( !*((_QWORD *)v219 + 7) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853703LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853703LL);
                  }
                  *(_DWORD *)&v162[3] = 0;
                  v7 = *(unsigned __int16 **)&v162[7];
                  v41 = v221;
                  goto LABEL_396;
                }
LABEL_277:
                v153 = 1;
                v91 = v189;
                *(_QWORD *)&v189[v76 + 72] = v54;
                v92 = v181;
                if ( (*(_DWORD *)(v181 + 48) & 0x400) == 0
                  || (*(_DWORD *)&v91[v76 + 68] = *(_DWORD *)(v181 + 52), (*(_DWORD *)(v92 + 48) & 0x40000) == 0)
                  || !(_DWORD)v54 )
                {
                  v110 = v171;
                  goto LABEL_334;
                }
                v186 = 0LL;
                v164 = 0;
                v166 = 0;
                v163 = 0;
                if ( !v7 )
                {
                  ++dword_1C0095194;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C0095198;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00951B0)(
                                               (unsigned int)dword_1C00951A4,
                                               (unsigned int)dword_1C00951AC,
                                               (unsigned int)dword_1C00951A8);
                  }
                  *(_QWORD *)&v162[7] = v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v93 = *((_QWORD *)v7 + 44);
                if ( v93 && *(char **)(v93 + 8) == v54 )
                {
                  v186 = *((_QWORD *)v7 + 44);
                  goto LABEL_317;
                }
                if ( (v7[165] & 1) != 0 )
                {
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  v7[165] &= ~1u;
                  v93 = *((_QWORD *)v7 + 44);
                }
                if ( v93 )
                {
                  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  v94 = *((_QWORD *)v7 + 44);
                  if ( *(_WORD *)v94 == 1794 )
                    v95 = (struct _ERESOURCE *)(*(_QWORD *)(v94 + 104) + 64LL);
                  else
                    v95 = *(struct _ERESOURCE **)(v94 + 8);
                  ExReleaseResourceLite(v95);
                  *((_QWORD *)v7 + 44) = 0LL;
                  v7 = *(unsigned __int16 **)&v162[7];
                }
                for ( k = 0; ; ++k )
                {
                  v198 = k;
                  if ( k >= v7[164] )
                    break;
                  v97 = (unsigned __int64)k << 6;
                  v98 = *(void **)(v97 + *((_QWORD *)v7 + 12));
                  if ( v98 )
                  {
                    CcUnpinData(v98);
                    *(_QWORD *)(v97 + *((_QWORD *)v7 + 12)) = 0LL;
                  }
                }
                v99 = (void *)*((_QWORD *)v7 + 2);
                if ( v99 )
                {
                  CcUnpinData(v99);
                  *((_QWORD *)v7 + 2) = 0LL;
                }
                v100 = (void *)*((_QWORD *)v7 + 5);
                if ( v100 )
                {
                  CcUnpinData(v100);
                  *((_QWORD *)v7 + 5) = 0LL;
                }
                v101 = (void *)*((_QWORD *)v7 + 9);
                if ( v101 )
                {
                  CcUnpinData(v101);
                  *((_QWORD *)v7 + 9) = 0LL;
                }
                memset(v7, 0, 0x58uLL);
                v102 = *(_QWORD *)(v221 + 168);
                v103 = *(_QWORD *)(v102 + 312);
                if ( !v103 )
                  v103 = *(_QWORD *)(*(_QWORD *)(v102 + 96) + 6224LL);
                v104 = 32;
                if ( (*(_DWORD *)(v181 + 48) & 0x30000000) != 0 )
                  v104 = 34;
                Fcb = NtfsCreateFcb(a1, a3, v103, (_DWORD)v54, v104, (__int64)v210);
                v186 = Fcb;
                v163 = 1;
                if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                  goto LABEL_315;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v221 + 168), 0);
                v162[2] = 0;
                NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                v164 = 1;
                NtfsAcquireSharedFcb(a1, *(_QWORD *)(v221 + 168), v221, 0);
                v162[2] = 1;
                if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v106, Entry, v221) )
                {
                  local_unwind_0();
LABEL_315:
                  v164 = 1;
                }
                ExAcquirePushLockSharedEx(a3 + 640, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                ExReleasePushLockEx(a3 + 640, 0LL);
                v163 = 0;
                v7 = *(unsigned __int16 **)&v162[7];
                v77 = v197;
                v93 = v186;
LABEL_317:
                memset(v217, 0, 0x58uLL);
                v166 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v93, 0LL, 0LL, 0, 0LL, 0, (__int64)v217) )
                {
                  v107 = *(unsigned __int16 *)(v217[0] + 20LL);
                  v108 = *(_DWORD *)(v107 + v217[0] + 4);
                  if ( v108 )
                  {
                    v109 = *(unsigned __int16 *)(v107 + v217[0]);
                    if ( v108 < v109 || v108 > v109 + 0xFFFF )
                      v108 = v109 + 4;
                    *(_DWORD *)&v189[Size_4 + 64] = v108;
                  }
                }
                v110 = v171;
                if ( v166 )
                {
                  if ( v217[2] )
                  {
                    CcUnpinData((PVOID)v217[2]);
                    v217[2] = 0LL;
                  }
                  if ( v217[5] )
                  {
                    CcUnpinData((PVOID)v217[5]);
                    v217[5] = 0LL;
                  }
                  if ( v217[9] )
                  {
                    CcUnpinData((PVOID)v217[9]);
                    v217[9] = 0LL;
                  }
                }
                if ( v93 && v164 )
                {
                  NtfsReleaseFcbEx(a1, v93, 0);
                  v153 = 0;
                  v78 = v187;
                  v79 = v175;
                  goto LABEL_346;
                }
LABEL_334:
                v153 = 0;
                v78 = v187;
                v79 = v175;
LABEL_346:
                v153 = 1;
                v114 = v181;
                if ( !v162[1] )
                {
                  if ( (*(_DWORD *)(v181 + 48) & 0x400) != 0 )
                  {
                    if ( v79 != 60 && v79 != 63 )
                      *((_DWORD *)v77 + 16) = *(_DWORD *)(v181 + 52);
                  }
                  else
                  {
                    v115 = *(unsigned __int16 *)(v181 + 52);
                    *((_DWORD *)v77 + 16) = v115;
                    if ( *(_WORD *)(v114 + 52) )
                    {
                      v116 = *(_WORD *)(v114 + 54);
                      v117 = v116;
                      if ( v116 <= 4u )
                        v117 = 4;
                      *((_DWORD *)v77 + 16) = v115 + v117;
                    }
                  }
                }
LABEL_359:
                v153 = 1;
                *((_QWORD *)v77 + 1) = *(_QWORD *)v114;
                *((_QWORD *)v77 + 2) = *(_QWORD *)(v114 + 24);
                v183 = 0;
                v118 = *(_DWORD *)(v114 + 48);
                v119 = v118 & 0x5AFFB7;
                v183 = v118 & 0x5AFFB7;
                if ( (v118 & 0x30000000) != 0 )
                {
                  v119 = v118 & 0x5AFFA7 | 0x10;
                  v183 = v119;
                }
                if ( !v119 )
                  v119 = 128;
                v183 = v119;
                *((_DWORD *)v77 + 14) = v119;
                if ( v162[1] )
                  *((_DWORD *)v77 + 14) = v119 & 0xFFFFFBFF;
                v120 = v208;
                *((_QWORD *)v78 + 3) = *(_QWORD *)(v208 + 8);
                *((_QWORD *)v78 + 4) = *(_QWORD *)(v120 + 16);
                *((_DWORD *)v77 + 15) = Size;
                *((_QWORD *)v77 + 5) = *(_QWORD *)(v114 + 40);
                *((_QWORD *)v77 + 6) = *(_QWORD *)(v114 + 32);
LABEL_375:
                if ( v110 < v184 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 854204LL);
                  *(_DWORD *)&v162[3] = -2147483643;
                  v7 = *(unsigned __int16 **)&v162[7];
                }
                v123 = v178;
                if ( v178 && v114 != *(_QWORD *)(v221 + 168) + 128LL && *(_DWORD *)v188 == *((_DWORD *)Entry + 44) )
                {
                  ExAcquirePushLockSharedEx(a3 + 640, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v123 + 28));
                  ExReleasePushLockEx(a3 + 640, 0LL);
                  NtfsReleaseFcbEx(a1, v178, 0);
                  v178 = 0LL;
                  v7 = *(unsigned __int16 **)&v162[7];
                }
                v124 = Size_4;
                *(_DWORD *)&v189[v194] = Size_4 - v194;
                v153 = 0;
                *((_QWORD *)v219 + 7) = v213 + ((*((_QWORD *)v219 + 7) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v174;
                if ( *(int *)&v162[3] < 0 )
                {
                  v41 = v221;
                  goto LABEL_396;
                }
                v194 = v124;
                v50 = ((v174 + v185 + 7) & 0xFFFFFFF8) + v124;
                Size_4 = v50;
                break;
              default:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854191LL);
                *(_DWORD *)&v162[3] = -1073741821;
                v7 = *(unsigned __int16 **)&v162[7];
                v41 = v221;
                goto LABEL_396;
            }
            goto LABEL_163;
          }
        }
        else if ( v162[0] )
        {
          if ( !*((_QWORD *)v219 + 7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853510LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853510LL);
          }
          *(_DWORD *)&v162[3] = 0;
          v7 = *(unsigned __int16 **)&v162[7];
          goto LABEL_396;
        }
        v50 = Size_4;
      }
      if ( v50 )
      {
LABEL_195:
        *(_DWORD *)&v162[3] = 0;
        v41 = v221;
      }
      else if ( v158 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853424LL);
        *(_DWORD *)&v162[3] = -1073741809;
        v7 = *(unsigned __int16 **)&v162[7];
        v41 = v221;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 853427LL);
        *(_DWORD *)&v162[3] = -2147483642;
        v7 = *(unsigned __int16 **)&v162[7];
        v41 = v221;
      }
LABEL_396:
      v125 = *(_QWORD *)(a1 + 104);
      if ( a1 != v125 && *(_BYTE *)(a1 + 24) == 3 )
        v125 = a1;
      v126 = *(_DWORD *)(v125 + 16);
      if ( v126 < 0 )
        NtfsRaiseStatusInternal(a1, v126, 0, 0, 0LL);
      if ( *(int *)&v162[3] < 0 && *(_DWORD *)(v125 + 20) )
        NtfsRaiseStatusInternal(a1, *(int *)&v162[3], 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v127 = *(_DWORD *)(v125 + 16);
        if ( v127 < 0 )
          NtfsRaiseStatusInternal(a1, v127, 0, 0, 0LL);
      }
      v128 = *(_QWORD *)(v41 + 168);
      v129 = *(_QWORD *)(v195 + 48);
      v130 = *(_WORD *)(*(_QWORD *)(v128 + 104) + 4LL);
      if ( Entry
        && (*((_DWORD *)Entry + 1) & 0x40) == 0
        && ((dword_1C009075C & 1) == 0 || (v130 & 6) != 0 || (*(_DWORD *)(v128 + 4) & 0x10) != 0) )
      {
        v131 = MEMORY[0xFFFFF78000000014];
        v209 = MEMORY[0xFFFFF78000000014];
        a4 = *(unsigned __int16 *)(*(_QWORD *)(v128 + 104) + 4LL);
        if ( (a4 & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v128 + 104) + 4LL), 0xFFF8u);
          v131 = v209;
          if ( (a4 & 2) != 0 )
            *(_QWORD *)(v128 + 136) = v209;
          if ( (a4 & 4) != 0 )
            *(_QWORD *)(v128 + 144) = v131;
          if ( (a4 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (a4 & 6) != 0 || (*(_DWORD *)(v128 + 4) & 0x10) != 0) )
            *(_QWORD *)(v128 + 192) = v131;
        }
        if ( (v130 & 1) == 0 )
          *(_QWORD *)(v128 + 192) = v131;
        goto LABEL_434;
      }
      if ( (v130 & 7) != 0 )
      {
        a4 = MEMORY[0xFFFFF78000000014];
        if ( (*(_WORD *)(*(_QWORD *)(v128 + 104) + 4LL) & 7) != 0 )
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v128 + 104) + 4LL), 0xFFF8u);
        if ( (v130 & 2) != 0 )
          *(_QWORD *)(v128 + 136) = a4;
        if ( (v130 & 4) != 0 )
          *(_QWORD *)(v128 + 144) = a4;
        if ( (v130 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v130 & 6) != 0 || (*(_DWORD *)(v128 + 4) & 0x10) != 0) )
          *(_QWORD *)(v128 + 192) = a4;
LABEL_434:
        v7 = *(unsigned __int16 **)&v162[7];
      }
      *(_DWORD *)(v129 + 80) |= 0x80000u;
      if ( v156 )
        ExReleaseResourceLite((PERESOURCE)(a3 + 2152));
      if ( v7 )
      {
        if ( (v7[165] & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          v7[165] &= ~1u;
        }
        if ( *((_QWORD *)v7 + 44) )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          v132 = *((_QWORD *)v7 + 44);
          if ( *(_WORD *)v132 == 1794 )
            v133 = (struct _ERESOURCE *)(*(_QWORD *)(v132 + 104) + 64LL);
          else
            v133 = *(struct _ERESOURCE **)(v132 + 8);
          ExReleaseResourceLite(v133);
          *((_QWORD *)v7 + 44) = 0LL;
          v7 = *(unsigned __int16 **)&v162[7];
        }
        for ( m = 0; m < v7[164]; ++m )
        {
          v135 = (unsigned __int64)m << 6;
          v136 = *(void **)(v135 + *((_QWORD *)v7 + 12));
          if ( v136 )
          {
            CcUnpinData(v136);
            *(_QWORD *)(v135 + *((_QWORD *)v7 + 12)) = 0LL;
          }
        }
        v137 = (unsigned __int16 *)*((_QWORD *)v7 + 12);
        if ( v137 != v7 + 56 )
          ExFreePoolWithTag(v137, 0);
        v138 = (void *)*((_QWORD *)v7 + 2);
        if ( v138 )
        {
          CcUnpinData(v138);
          *((_QWORD *)v7 + 2) = 0LL;
        }
        v139 = (void *)*((_QWORD *)v7 + 5);
        if ( v139 )
        {
          CcUnpinData(v139);
          *((_QWORD *)v7 + 5) = 0LL;
        }
        v140 = (void *)*((_QWORD *)v7 + 9);
        if ( v140 )
        {
          CcUnpinData(v140);
          *((_QWORD *)v7 + 9) = 0LL;
        }
        ++dword_1C009519C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0095190 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, (PSLIST_ENTRY)v7);
        }
        else
        {
          ++dword_1C00951A0;
          ((void (__fastcall *)(unsigned __int16 *))qword_1C00951B8)(v7);
        }
      }
      v141 = v178;
      if ( v178 )
      {
        ExAcquirePushLockSharedEx(a3 + 640, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v141 + 28));
        ExReleasePushLockEx(a3 + 640, 0LL);
        NtfsReleaseFcbEx(a1, v178, 0);
      }
      if ( v162[2] )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v221 + 168), 0);
      v142 = *((_QWORD *)Entry + 17);
      if ( v142 )
      {
        if ( (*(_BYTE *)(v142 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          *(_WORD *)(v142 + 330) &= ~1u;
        }
        if ( *(_QWORD *)(v142 + 352) )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v142 + 352) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          v143 = *(_QWORD *)(v142 + 352);
          if ( *(_WORD *)v143 == 1794 )
            v144 = (struct _ERESOURCE *)(*(_QWORD *)(v143 + 104) + 64LL);
          else
            v144 = *(struct _ERESOURCE **)(v143 + 8);
          ExReleaseResourceLite(v144);
          *(_QWORD *)(v142 + 352) = 0LL;
        }
        for ( n = 0; n < *(unsigned __int16 *)(v142 + 328); ++n )
        {
          v146 = (unsigned __int64)n << 6;
          v147 = *(void **)(v146 + *(_QWORD *)(v142 + 96));
          if ( v147 )
          {
            CcUnpinData(v147);
            *(_QWORD *)(v146 + *(_QWORD *)(v142 + 96)) = 0LL;
          }
        }
        v148 = *(void **)(v142 + 16);
        if ( v148 )
        {
          CcUnpinData(v148);
          *(_QWORD *)(v142 + 16) = 0LL;
        }
        v149 = *(void **)(v142 + 40);
        if ( v149 )
        {
          CcUnpinData(v149);
          *(_QWORD *)(v142 + 40) = 0LL;
        }
        v150 = *(void **)(v142 + 72);
        if ( v150 )
        {
          CcUnpinData(v150);
          *(_QWORD *)(v142 + 72) = 0LL;
        }
        memset((void *)v142, 0, 0x58uLL);
      }
      if ( v168 )
        TxfDereferenceForDefaultReader((__int64)Entry);
      if ( v169 )
        NtfsReleaseIndexCcb(v221, Entry);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Entry != a5 )
        DeallocateLocalIndexCcb(Entry);
      v15 = *(_DWORD *)&v162[3];
      if ( NtfsStatusDebugFlags )
      {
        v151 = *(int *)&v162[3] < 0;
        if ( *(_DWORD *)&v162[3] )
        {
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v162[3], 854375LL);
          goto LABEL_496;
        }
      }
      else
      {
LABEL_496:
        v151 = v15 < 0;
      }
      LOBYTE(v6) = !v151;
      LOBYTE(a4) = v214 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v219, v15, a4, v6);
      return (unsigned int)v15;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852743LL);
      *(_DWORD *)&v162[3] = -1073741821;
      goto LABEL_395;
  }
}
