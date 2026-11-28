/*
 * XREFs of NtfsQueryDirectory @ 0x1C00D1BC0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00D1078 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C000D820 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0025770 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C00A5AC0 (NtfsCanContinueIndexEnumeration.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D4170 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsFileNameIsInExpression @ 0x1C0119594 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0119780 (NtfsFileNameIsEqual.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D6F4 (NtfsReinitializeIndexContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E008 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E06C (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // r15d
  unsigned __int16 *v7; // rsi
  __int64 v8; // r12
  unsigned __int16 *v9; // r13
  int v11; // ecx
  char v12; // bl
  char v13; // di
  unsigned __int8 v14; // bl
  int v15; // eax
  int v16; // ecx
  __int64 v17; // r12
  void *v18; // rcx
  bool v19; // al
  WCHAR *v20; // rax
  char v21; // bl
  WCHAR *v22; // r12
  WCHAR *v23; // rbx
  unsigned __int16 v24; // di
  char v25; // r10
  char v26; // bl
  unsigned int v27; // r11d
  unsigned __int16 v28; // r8
  _WORD *v29; // rax
  unsigned __int64 v30; // rbx
  __int64 v31; // rsi
  void *v32; // rcx
  __int64 v33; // rdi
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // eax
  void *v37; // rcx
  bool v38; // zf
  NTSTATUS v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  WCHAR *v42; // r12
  unsigned __int8 v43; // cl
  WCHAR *v44; // rax
  int v45; // ebx
  char v46; // al
  _QWORD *v47; // r8
  char *v48; // r12
  __int64 v49; // r9
  __int64 v50; // rdi
  unsigned __int8 *OtherFileName; // r13
  __int64 v52; // r8
  int v53; // eax
  unsigned __int16 v54; // ax
  __int64 v55; // rcx
  struct _ERESOURCE *v56; // rcx
  unsigned int j; // ebx
  unsigned __int64 v58; // r12
  void *v59; // rcx
  void *v60; // rcx
  void *v61; // rcx
  void *v62; // rcx
  __int64 QueryFileName; // rax
  const WCHAR *v64; // rcx
  char IsEqual; // al
  __int64 v66; // rbx
  unsigned int v67; // eax
  int v68; // r8d
  char *v69; // r12
  char *v70; // rbx
  __int64 v71; // rcx
  struct _ERESOURCE *v72; // rcx
  unsigned int v73; // r12d
  void *v74; // rcx
  void *v75; // rcx
  void *v76; // rcx
  void *v77; // rcx
  char *v78; // rax
  unsigned __int64 v79; // rcx
  __int64 v80; // r12
  char *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r13
  __int64 v84; // rcx
  struct _ERESOURCE *v85; // rcx
  unsigned int k; // ebx
  unsigned __int64 v87; // r12
  void *v88; // rcx
  void *v89; // rcx
  void *v90; // rcx
  void *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r8
  int v94; // eax
  __int64 Fcb; // rdi
  __int64 v96; // rcx
  __int64 v97; // rdx
  unsigned int v98; // ecx
  unsigned int v99; // r8d
  __int64 v100; // rax
  __int64 v101; // rax
  int v102; // ecx
  char *v103; // rbx
  __int64 v104; // rcx
  unsigned __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rbx
  int v108; // r8d
  unsigned __int16 v109; // cx
  int v110; // edx
  char *v111; // rax
  int v112; // edx
  char *v113; // rax
  int v114; // edx
  char *v115; // r8
  __int64 v116; // rdi
  int v117; // ebx
  unsigned int v118; // r8d
  __int64 v119; // rbx
  int v120; // edx
  int v121; // edx
  __int64 v122; // rcx
  struct _ERESOURCE *v123; // rcx
  unsigned int m; // edi
  unsigned __int64 v125; // rbx
  void *v126; // rcx
  unsigned __int16 *v127; // rcx
  void *v128; // rcx
  void *v129; // rcx
  void *v130; // rcx
  __int64 v131; // rdi
  __int64 v132; // rbx
  __int64 v133; // rcx
  struct _ERESOURCE *v134; // rcx
  unsigned int n; // esi
  unsigned __int64 v136; // rdi
  void *v137; // rcx
  void *v138; // rcx
  void *v139; // rcx
  void *v140; // rcx
  NTSTATUS v141; // ebx
  bool v142; // sf
  __int64 v143; // [rsp+0h] [rbp-278h] BYREF
  char v144; // [rsp+50h] [rbp-228h]
  char v145; // [rsp+51h] [rbp-227h]
  char v146; // [rsp+52h] [rbp-226h]
  char v147; // [rsp+53h] [rbp-225h]
  unsigned __int8 v148; // [rsp+54h] [rbp-224h]
  char restarted; // [rsp+55h] [rbp-223h]
  char v150; // [rsp+56h] [rbp-222h]
  _BYTE v151[9]; // [rsp+57h] [rbp-221h] BYREF
  char v152; // [rsp+60h] [rbp-218h]
  char v153; // [rsp+61h] [rbp-217h]
  char v154; // [rsp+62h] [rbp-216h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-210h]
  NTSTATUS Status; // [rsp+70h] [rbp-208h]
  char v157; // [rsp+74h] [rbp-204h]
  char v158; // [rsp+75h] [rbp-203h]
  char v159; // [rsp+76h] [rbp-202h]
  char v160; // [rsp+77h] [rbp-201h]
  size_t Size; // [rsp+78h] [rbp-200h]
  char *v162; // [rsp+80h] [rbp-1F8h]
  unsigned int v163; // [rsp+88h] [rbp-1F0h]
  int v164; // [rsp+8Ch] [rbp-1ECh]
  bool v165; // [rsp+90h] [rbp-1E8h]
  char v166; // [rsp+91h] [rbp-1E7h]
  char v167; // [rsp+92h] [rbp-1E6h]
  __int64 v168; // [rsp+98h] [rbp-1E0h]
  __int64 v169; // [rsp+A0h] [rbp-1D8h]
  unsigned int v170; // [rsp+A8h] [rbp-1D0h]
  WCHAR *v171; // [rsp+B0h] [rbp-1C8h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-1C0h]
  unsigned int v173; // [rsp+C0h] [rbp-1B8h]
  unsigned int v174; // [rsp+C4h] [rbp-1B4h]
  unsigned int v175; // [rsp+C8h] [rbp-1B0h]
  int v176; // [rsp+CCh] [rbp-1ACh]
  __int64 v177; // [rsp+D8h] [rbp-1A0h]
  void *v178; // [rsp+E0h] [rbp-198h]
  __int64 v179; // [rsp+E8h] [rbp-190h] BYREF
  __int64 v180; // [rsp+F0h] [rbp-188h]
  int v181; // [rsp+F8h] [rbp-180h]
  unsigned int v182; // [rsp+FCh] [rbp-17Ch]
  int v183; // [rsp+100h] [rbp-178h]
  int v184; // [rsp+104h] [rbp-174h]
  char *v185; // [rsp+108h] [rbp-170h]
  PVOID P; // [rsp+110h] [rbp-168h]
  unsigned __int8 *v187; // [rsp+118h] [rbp-160h]
  unsigned int v188; // [rsp+120h] [rbp-158h]
  unsigned int v189; // [rsp+124h] [rbp-154h]
  int i; // [rsp+128h] [rbp-150h]
  unsigned int v191; // [rsp+12Ch] [rbp-14Ch]
  int v192; // [rsp+130h] [rbp-148h]
  _UNICODE_STRING Name; // [rsp+138h] [rbp-140h] BYREF
  unsigned __int8 *v194; // [rsp+148h] [rbp-130h]
  void *v195; // [rsp+150h] [rbp-128h]
  char v196[8]; // [rsp+158h] [rbp-120h] BYREF
  __int64 v197; // [rsp+170h] [rbp-108h]
  __int64 v198; // [rsp+178h] [rbp-100h]
  __int64 v199; // [rsp+180h] [rbp-F8h]
  __int64 *v200; // [rsp+188h] [rbp-F0h]
  __int64 Buffer; // [rsp+1A0h] [rbp-D8h] BYREF
  _QWORD v202[11]; // [rsp+1B0h] [rbp-C8h] BYREF
  char v203[104]; // [rsp+210h] [rbp-68h] BYREF
  __int64 v205; // [rsp+290h] [rbp+18h]
  __int64 v206; // [rsp+298h] [rbp+20h]

  v206 = a4;
  v205 = a3;
  v200 = &v143;
  v199 = a2;
  v197 = a3;
  v144 = 0;
  v159 = 0;
  v6 = 0;
  P = 0LL;
  v7 = 0LL;
  ListEntry = 0LL;
  v168 = 0LL;
  v147 = 0;
  v160 = 0;
  v151[2] = 0;
  v176 = 0;
  PoolWithTag = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  v187 = (unsigned __int8 *)v8;
  v9 = *(unsigned __int16 **)(v8 + 16);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    LOBYTE(a3) = 1;
    return NtfsPostRequest((_DWORD *)a1, a2, a3, 0);
  }
  v173 = *(_DWORD *)(v8 + 8);
  v182 = v173;
  if ( v173 >= 0x10000 && *(_DWORD *)(a3 + 348) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  v11 = *(_DWORD *)(v8 + 24);
  v164 = v11;
  v183 = v11;
  v12 = *(_BYTE *)(v8 + 2);
  v13 = v12 & 1;
  v154 = v12 & 1;
  v167 = v12 & 2;
  v14 = v12 & 4;
  v148 = v14;
  switch ( v11 )
  {
    case 1:
      v15 = 64;
      goto LABEL_16;
    case 2:
      v15 = 68;
      goto LABEL_16;
    case 3:
      v15 = 94;
      goto LABEL_16;
    case 12:
      v15 = 12;
      goto LABEL_16;
    case 37:
      v15 = 104;
      goto LABEL_16;
    case 38:
      v15 = 80;
      goto LABEL_16;
    case 50:
      v15 = 92;
      goto LABEL_16;
    case 60:
      v15 = 88;
      goto LABEL_16;
    case 63:
      v15 = 114;
LABEL_16:
      v163 = v15;
      v192 = v15;
      if ( v11 == 50 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
        a4 = v206;
      }
      v16 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL);
      v17 = a5;
      if ( (v16 & 2) == 0 )
      {
        NtfsAcquireIndexCcb(a4, a5, v203);
        v160 = 1;
      }
      v18 = *(void **)(a5 + 152);
      v178 = v18;
      v195 = v18;
      v19 = v9 && *v9;
      v165 = v19;
      if ( !v18 || v19 && (v13 || v14) )
      {
        if ( !v19 )
        {
          v181 = 68;
          v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
          v171 = v22;
          *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v206 + 168) + 8LL);
          v22[32] = 1;
          v23 = v22 + 33;
          v22[33] = 42;
          goto LABEL_59;
        }
        v24 = *v9;
        if ( *v9 <= 0x1FEu )
        {
          v25 = 1;
          v166 = 1;
          v26 = 1;
          v157 = 1;
          if ( !v24 || (v24 & 1) != 0 )
          {
            v157 = 0;
          }
          else
          {
            v27 = v24 >> 1;
            a4 = 0LL;
            for ( i = 0; ; i = a4 )
            {
              if ( (unsigned int)a4 >= v27 )
                goto LABEL_47;
              v28 = *(_WORD *)(*((_QWORD *)v9 + 1) + 2LL * (unsigned int)a4);
              LOWORD(v170) = v28;
              if ( v28 <= 0xFFu && (v28 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v28) & 0xC) == 0 )
                break;
              if ( v28 == 58 || v28 == 92 )
                break;
              if ( v28 != 46 )
                v25 = 0;
              v166 = v25;
              a4 = (unsigned int)(a4 + 1);
            }
            v26 = 0;
            v157 = 0;
LABEL_47:
            if ( v25 && v27 - 1 <= 1 )
            {
              v26 = 0;
              v157 = 0;
            }
            if ( v26 )
              goto LABEL_58;
            v18 = v178;
          }
        }
        if ( !v18
          || (unsigned __int16)(v24 - 1) > 3u
          || (v29 = (_WORD *)*((_QWORD *)v9 + 1), *v29 != 46)
          || v24 == 4 && v29[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852730LL);
          Status = -1073741773;
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_377;
        }
LABEL_58:
        v30 = *v9;
        v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v30 + 66), 0x6446744Eu);
        v171 = v22;
        memmove(v22 + 33, *((const void **)v9 + 1), (unsigned int)v30);
        v181 = v30 + 66;
        *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v206 + 168) + 8LL);
        v22[32] = (unsigned __int8)(v30 >> 1);
        v13 = v154;
        v23 = v22 + 33;
LABEL_59:
        if ( v178 )
        {
          if ( v148 )
          {
            P = v171;
            v21 = 0;
            v146 = 0;
            goto LABEL_76;
          }
          v31 = a5;
          v32 = *(void **)(a5 + 152);
          if ( (*(_DWORD *)(a5 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v32);
          else
            ExFreePoolWithTag(v32, 0);
          *(_QWORD *)(a5 + 152) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFEFFFFFF);
        }
        else
        {
          v31 = a5;
        }
        _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFEFFFFFF);
        *(_QWORD *)(v31 + 152) = v171;
        *(_DWORD *)(v31 + 144) = v181;
        Name.Length = 2 * *((unsigned __int8 *)v22 + 64);
        Name.MaximumLength = Name.Length;
        Name.Buffer = v23;
        _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFFCFF);
        v21 = v13;
        v146 = v13;
        if ( v206 == *(_QWORD *)(v205 + 32) )
          goto LABEL_75;
        if ( FsRtlDoesNameContainWildCards(&Name) )
        {
          if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C0086018, 0LL, 0LL) )
          {
LABEL_74:
            v21 = v13;
            v146 = v13;
LABEL_75:
            v7 = (unsigned __int16 *)ListEntry;
            goto LABEL_76;
          }
        }
        else
        {
          v21 = v13;
          v146 = v13;
          if ( Name.Length != word_1C0086018 )
            goto LABEL_75;
          v146 = v13;
          if ( memcmp(Name.Buffer, Buf2, Name.Length) )
            goto LABEL_75;
        }
        _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0x300u);
        goto LABEL_74;
      }
      v20 = 0LL;
      if ( (*(_DWORD *)(a5 + 4) & 0x1000000) == 0 )
        v20 = (WCHAR *)v18;
      v171 = v20;
      v21 = v13;
      v146 = v13;
LABEL_76:
      *(_QWORD *)(a2 + 56) = 0LL;
      v33 = a5;
      if ( *(_QWORD *)(a5 + 176) )
      {
        NtfsAcquireSharedVcb(a1, v205, 1);
        v147 = 1;
        Buffer = *(_QWORD *)(a5 + 176);
        ExAcquirePushLockSharedEx(v205 + 640, 0LL);
        v34 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v205 + 1328), &Buffer);
        if ( v34 )
        {
          v168 = v34[1];
          _InterlockedIncrement((volatile signed __int32 *)(v168 + 28));
          v7 = (unsigned __int16 *)ListEntry;
          v21 = v146;
        }
        ExReleasePushLockEx(v205 + 640, 0LL);
        if ( v168 )
          NtfsAcquireSharedFcb(a1, v168, 0LL, 1);
        v33 = a5;
        *(_QWORD *)(a5 + 176) = 0LL;
      }
      if ( !v147 && (v164 == 60 || v164 == 63) )
      {
        while ( 1 )
        {
          v35 = *(_DWORD *)(a1 + 256);
          if ( !v35 )
            break;
          v36 = v35 - 1;
          *(_DWORD *)(a1 + 256) = v36;
          v37 = *(void **)(a1 + 16 * (v36 + 17LL));
          if ( v37 )
          {
            CcUnpinData(v37);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v205 + 2152), *(_BYTE *)(a1 + 8) & 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
        }
        v147 = 1;
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v206 + 168), v206, 0);
      v151[2] = 1;
      if ( (*(_BYTE *)(v33 + 4) & 1) == 0
        || (v38 = (*(_DWORD *)(*(_QWORD *)(v206 + 168) + 16LL) & 0x400) == 0, v148 = 1, !v38) )
      {
        v148 = 0;
      }
      Status = TxfSetupTransactionContextFromCcb(a1, *((_QWORD *)v187 + 6), 0, 0);
      if ( Status )
      {
        v39 = Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 852940LL);
        ExRaiseStatus(v39);
      }
      v40 = *(_QWORD *)(v33 + 80);
      if ( !v40 || (*(_DWORD *)(v40 + 4) & 2) == 0 || (v41 = 1, !*(_DWORD *)(v40 + 36)) )
        v41 = 0;
      v176 = v41;
      if ( v147 && v164 != 60 && v164 != 63 )
      {
        ExReleaseResourceLite((PERESOURCE)(v205 + 2152));
        v147 = 0;
      }
      if ( (*(_DWORD *)(v206 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 852969LL);
        Status = -1073741202;
        v7 = (unsigned __int16 *)ListEntry;
        v17 = a5;
        goto LABEL_377;
      }
      v162 = (char *)NtfsMapUserBuffer(a2, 16);
      if ( !v178 || v21 )
      {
        v150 = 1;
        v145 = 0;
        _InterlockedAnd((volatile signed __int32 *)(v33 + 4), 0xFFFFF3FF);
        goto LABEL_124;
      }
      if ( P )
      {
        v150 = 1;
        v145 = 1;
        v42 = v171;
        v43 = *((_BYTE *)v171 + 64);
        if ( v43 > 2u || v171[33] != 46 )
        {
          _InterlockedOr((volatile signed __int32 *)(v33 + 4), 0xC00u);
          goto LABEL_124;
        }
        if ( v43 == 1 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v33 + 4), 0xFFFFF7FF);
          _InterlockedOr((volatile signed __int32 *)(v33 + 4), 0x400u);
          v42[33] = 42;
          v145 = 0;
LABEL_124:
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_125;
        }
        v44 = v171;
        if ( v171[34] == 46 )
        {
          _InterlockedOr((volatile signed __int32 *)(v33 + 4), 0xC00u);
          v44[34] = 42;
          v42[33] = 42;
          v145 = 0;
          goto LABEL_124;
        }
      }
      else
      {
        v150 = 0;
        v145 = 0;
      }
LABEL_125:
      v184 = 0;
      v45 = 0;
      *(_DWORD *)&v151[5] = 0;
      v154 = v171[33] == 42 && ((v46 = *((_BYTE *)v171 + 64), v46 == 1) || v46 == 3 && v171[34] == 46 && v171[35] == 42);
      while ( 1 )
      {
        while ( 1 )
        {
          v47 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_QWORD *)PoolWithTag = 0LL;
            v47[1] = 0LL;
            *((_DWORD *)v47 + 4) = 0;
          }
          if ( v7 && (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
            v7[165] &= ~1u;
          }
          v48 = 0LL;
          v187 = 0LL;
          if ( v150 )
          {
            if ( v159 )
              v49 = *(_QWORD *)(v33 + 168) + 16LL;
            else
              v49 = (__int64)v171;
            restarted = NtfsRestartIndexEnumeration(
                          a1,
                          v33,
                          v206,
                          v49,
                          v148,
                          v145,
                          (unsigned __int16 **)&v179,
                          v168,
                          (__int64)PoolWithTag);
            v150 = 0;
            v159 = 0;
          }
          else
          {
            restarted = NtfsContinueIndexEnumeration(a1, v33, (__int64)&v179, (__int64)PoolWithTag);
          }
          if ( v167 && v45 )
            goto LABEL_161;
          v50 = 0LL;
          v180 = 0LL;
          OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
          v194 = (unsigned __int8 *)&NtfsDotDotName;
          v52 = v206;
          v169 = *(_QWORD *)(v206 + 168) + 112LL;
          v145 = 0;
          v151[1] = 0;
          v53 = *(_DWORD *)(a5 + 4);
          if ( (v53 & 0x400) == 0 && (v53 & 0x100) != 0 )
          {
            LODWORD(Size) = 2;
            restarted = 1;
            _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x400u);
            v50 = *(_QWORD *)(*(_QWORD *)(v206 + 168) + 8LL);
            v180 = v50;
LABEL_148:
            v151[1] = 1;
            if ( v164 == 50 )
              memset(PoolWithTag, 0, 0x60uLL);
            v7 = (unsigned __int16 *)ListEntry;
            v45 = *(_DWORD *)&v151[5];
LABEL_151:
            a4 = (unsigned int)Size;
            break;
          }
          if ( (v53 & 0x800) == 0 && (v53 & 0x200) != 0 )
          {
            LODWORD(Size) = 4;
            restarted = 1;
            _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x800u);
            goto LABEL_148;
          }
          if ( !restarted )
            goto LABEL_151;
          v50 = *(_QWORD *)v179;
          v180 = *(_QWORD *)v179;
          OtherFileName = (unsigned __int8 *)(v179 + 16);
          v194 = (unsigned __int8 *)(v179 + 16);
          v54 = *(_WORD *)(v179 + 10);
          if ( v54 < 0x42u
            || (a4 = 2 * (unsigned int)*(unsigned __int8 *)(v179 + 80), LODWORD(Size) = a4, (_DWORD)a4 != v54 - 66) )
          {
            if ( v7 && (v7[165] & 1) != 0 )
            {
              NtfsReleaseFcbTable(v179, *(_QWORD *)(a1 + 64));
              v7[165] &= ~1u;
              v52 = v206;
            }
            NtfsAttachRepairInfo_IndexOffset(a1, 0, v52, *(_QWORD *)(a5 + 136), 0LL, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853274LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v206 + 168) + 8, *(_QWORD *)(v206 + 168), 853274LL);
          }
          v169 = v179 + 24;
          v145 = 1;
          if ( (unsigned int)v50 >= 0x10 )
            break;
          v33 = a5;
        }
        if ( !restarted )
          break;
        if ( (OtherFileName[65] & 3) != 2 )
          goto LABEL_207;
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
            v55 = *((_QWORD *)v7 + 44);
            if ( *(_WORD *)v55 == 1794 )
              v56 = (struct _ERESOURCE *)(*(_QWORD *)(v55 + 96) + 64LL);
            else
              v56 = *(struct _ERESOURCE **)(v55 + 8);
            ExReleaseResourceLite(v56);
            *((_QWORD *)v7 + 44) = 0LL;
            v7 = (unsigned __int16 *)ListEntry;
          }
          for ( j = 0; ; ++j )
          {
            v191 = j;
            if ( j >= v7[164] )
              break;
            v58 = (unsigned __int64)j << 6;
            v59 = *(void **)(v58 + *((_QWORD *)v7 + 12));
            if ( v59 )
            {
              CcUnpinData(v59);
              *(_QWORD *)(v58 + *((_QWORD *)v7 + 12)) = 0LL;
            }
          }
          v60 = (void *)*((_QWORD *)v7 + 2);
          if ( v60 )
          {
            CcUnpinData(v60);
            *((_QWORD *)v7 + 2) = 0LL;
          }
          v61 = (void *)*((_QWORD *)v7 + 5);
          if ( v61 )
          {
            CcUnpinData(v61);
            *((_QWORD *)v7 + 5) = 0LL;
          }
          v62 = (void *)*((_QWORD *)v7 + 9);
          if ( v62 )
          {
            CcUnpinData(v62);
            *((_QWORD *)v7 + 9) = 0LL;
          }
          memset(v7, 0, 0x58uLL);
        }
        else
        {
          v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          ListEntry = (PSLIST_ENTRY)v7;
          memset(v7, 0, 0x170uLL);
          *((_QWORD *)v7 + 12) = v7 + 56;
          v7[164] = 3;
        }
        if ( v154 )
          goto LABEL_199;
        v48 = (char *)OtherFileName;
        v187 = OtherFileName;
        OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                             a1,
                                             (_QWORD *)a5,
                                             v206,
                                             (__int64 *)v179,
                                             (__int64)v7,
                                             v168,
                                             v151);
        v194 = OtherFileName;
        if ( OtherFileName )
        {
          QueryFileName = NtfsGetQueryFileName(a5);
          v64 = *(const WCHAR **)(v197 + 768);
          if ( (*(_DWORD *)(a5 + 4) & 4) != 0 )
            IsEqual = NtfsFileNameIsInExpression(v64, QueryFileName, OtherFileName, v148);
          else
            IsEqual = NtfsFileNameIsEqual(v64);
          if ( IsEqual )
          {
            v45 = *(_DWORD *)&v151[5];
            v33 = a5;
          }
          else
          {
            a4 = 2 * (unsigned int)OtherFileName[64];
            LODWORD(Size) = 2 * OtherFileName[64];
LABEL_207:
            v174 = v173 - *(_DWORD *)&v151[5];
            v170 = a4 + v192;
            if ( *(_DWORD *)&v151[5] && ((int)a4 + v192 > v173 - *(_DWORD *)&v151[5] || v173 < *(_DWORD *)&v151[5]) )
            {
              Status = 0;
              v7 = (unsigned __int16 *)ListEntry;
              v17 = a5;
              goto LABEL_377;
            }
            LODWORD(v180) = a4 + v192;
            v144 = 1;
            v66 = *(_DWORD *)&v151[5] + v163;
            memset(&v162[*(_QWORD *)(a2 + 56)], 0, v66 - *(_QWORD *)(a2 + 56));
            if ( v174 < v170 )
              v67 = v174 - v163;
            else
              v67 = Size;
            v175 = v67;
            v198 = v67;
            memmove(&v162[v66], OtherFileName + 66, v67);
            v144 = 0;
            v68 = v164;
            switch ( v164 )
            {
              case 1:
                v69 = v162;
                v107 = v169;
                goto LABEL_346;
              case 2:
                goto LABEL_340;
              case 3:
                v102 = *(_DWORD *)&v151[5];
                goto LABEL_316;
              case 12:
                v144 = 1;
                v185 = &v162[*(unsigned int *)&v151[5]];
                *((_DWORD *)v185 + 2) = Size;
                v107 = v169;
                goto LABEL_361;
              case 37:
                v102 = *(_DWORD *)&v151[5];
                *(_QWORD *)&v162[*(unsigned int *)&v151[5] + 96] = v50;
                v144 = 0;
LABEL_316:
                v103 = &v162[v102];
                v185 = v103;
                if ( (OtherFileName[65] & 3) != 1 )
                {
LABEL_340:
                  v69 = v162;
                  goto LABEL_330;
                }
                if ( v7 )
                {
                  NtfsReinitializeIndexContext(a1, v7);
                }
                else
                {
                  v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                if ( v48
                  || (v48 = NtfsRetrieveOtherFileName(a1, (_QWORD *)a5, v206, (__int64 *)v179, (__int64)v7, v168, v151)) != 0LL )
                {
                  v105 = 2LL * (unsigned __int8)v48[64];
                  if ( v105 > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v104, *(_QWORD *)(a1 + 64));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, 0, v206, *(_QWORD *)(a5 + 136), 0LL, 0LL, 0LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853861LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v206 + 168) + 8,
                      *(_QWORD *)(v206 + 168),
                      853861LL);
                  }
                  v144 = 1;
                  v103[68] = v105;
                  memmove(v103 + 70, v48 + 66, (char)v105);
                }
                else if ( v151[0] )
                {
                  if ( !*(_QWORD *)(a2 + 56) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853902LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853902LL);
                  }
                  Status = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  v17 = a5;
                  goto LABEL_377;
                }
                v69 = v162;
                goto LABEL_329;
              case 38:
                v69 = v162;
                *(_QWORD *)&v162[*(unsigned int *)&v151[5] + 72] = v50;
                v144 = 0;
                goto LABEL_330;
              case 50:
                v113 = &v162[*(unsigned int *)&v151[5]];
                v185 = v113;
                v144 = 1;
                v107 = v169;
                *((_QWORD *)v113 + 1) = *(_QWORD *)v169;
                *((_QWORD *)v113 + 2) = *(_QWORD *)(v107 + 24);
                *((_QWORD *)v113 + 3) = *(_QWORD *)(v107 + 8);
                *((_QWORD *)v113 + 4) = *(_QWORD *)(v107 + 16);
                v114 = *(_DWORD *)(v107 + 48) & 0x5AFFB7;
                *((_DWORD *)v113 + 14) = v114;
                if ( v151[1] )
                {
                  v114 &= ~0x400u;
                  *((_DWORD *)v113 + 14) = v114;
                }
                if ( (*(_DWORD *)(v107 + 48) & 0x30000000) != 0 )
                {
                  v114 |= 0x10u;
                  *((_DWORD *)v113 + 14) = v114;
                }
                if ( !v114 )
                  *((_DWORD *)v113 + 14) = 128;
                *((_DWORD *)v113 + 15) = Size;
                *((_QWORD *)v113 + 5) = *(_QWORD *)(v107 + 40);
                *((_QWORD *)v113 + 6) = *(_QWORD *)(v107 + 32);
                *((_QWORD *)v113 + 8) = v50;
                v115 = (char *)PoolWithTag;
                *((_DWORD *)v113 + 22) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)(v113 + 72) = *(_OWORD *)(v115 + 4);
                goto LABEL_361;
              case 60:
                goto LABEL_253;
              case 63:
                v70 = &v162[*(unsigned int *)&v151[5]];
                v185 = v70;
                if ( (OtherFileName[65] & 3) != 1 )
                  goto LABEL_253;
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
                    v71 = *((_QWORD *)v7 + 44);
                    if ( *(_WORD *)v71 == 1794 )
                      v72 = (struct _ERESOURCE *)(*(_QWORD *)(v71 + 96) + 64LL);
                    else
                      v72 = *(struct _ERESOURCE **)(v71 + 8);
                    ExReleaseResourceLite(v72);
                    *((_QWORD *)v7 + 44) = 0LL;
                    v7 = (unsigned __int16 *)ListEntry;
                    v70 = v185;
                  }
                  v73 = 0;
                  v188 = 0;
                  while ( v73 < v7[164] )
                  {
                    v74 = *(void **)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v73 << 6));
                    if ( v74 )
                    {
                      CcUnpinData(v74);
                      *(_QWORD *)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v73 << 6)) = 0LL;
                    }
                    v188 = ++v73;
                  }
                  v75 = (void *)*((_QWORD *)v7 + 2);
                  if ( v75 )
                  {
                    CcUnpinData(v75);
                    *((_QWORD *)v7 + 2) = 0LL;
                  }
                  v76 = (void *)*((_QWORD *)v7 + 5);
                  if ( v76 )
                  {
                    CcUnpinData(v76);
                    *((_QWORD *)v7 + 5) = 0LL;
                  }
                  v77 = (void *)*((_QWORD *)v7 + 9);
                  if ( v77 )
                  {
                    CcUnpinData(v77);
                    *((_QWORD *)v7 + 9) = 0LL;
                  }
                  memset(v7, 0, 0x58uLL);
                }
                else
                {
                  ++dword_1C008BF94;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C008BF98;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008BFB0)(
                                               (unsigned int)dword_1C008BFA4,
                                               (unsigned int)dword_1C008BFAC,
                                               (unsigned int)dword_1C008BFA8);
                  }
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v78 = (char *)v187;
                v17 = a5;
                if ( v187
                  || (v78 = NtfsRetrieveOtherFileName(a1, (_QWORD *)a5, v206, (__int64 *)v179, (__int64)v7, v168, v151)) != 0LL )
                {
                  v79 = 2LL * (unsigned __int8)v78[64];
                  if ( v79 > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v79, *(_QWORD *)(a1 + 64));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, 0, v206, *(_QWORD *)(a5 + 136), 0LL, 0LL, 0LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853556LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v206 + 168) + 8,
                      *(_QWORD *)(v206 + 168),
                      853556LL);
                  }
                  v144 = 1;
                  v70[88] = v79;
                  memmove(v70 + 90, v78 + 66, (char)v79);
                }
                else if ( v151[0] )
                {
                  if ( !*(_QWORD *)(a2 + 56) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853597LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853597LL);
                  }
                  Status = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  goto LABEL_377;
                }
LABEL_253:
                v144 = 1;
                v80 = *(unsigned int *)&v151[5];
                v81 = v162;
                *(_QWORD *)&v162[*(unsigned int *)&v151[5] + 72] = v50;
                v82 = v169;
                if ( (*(_DWORD *)(v169 + 48) & 0x400) == 0
                  || (*(_DWORD *)&v81[v80 + 68] = *(_DWORD *)(v169 + 52), (*(_DWORD *)(v82 + 48) & 0x40000) == 0)
                  || !(_DWORD)v50 )
                {
                  v69 = v162;
                  goto LABEL_313;
                }
                v177 = 0LL;
                v153 = 0;
                v158 = 0;
                v152 = 0;
                if ( !v7 )
                {
                  ++dword_1C008BF94;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C008BF98;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008BFB0)(
                                               (unsigned int)dword_1C008BFA4,
                                               (unsigned int)dword_1C008BFAC,
                                               (unsigned int)dword_1C008BFA8);
                  }
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7, 0, 0x170uLL);
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v83 = *((_QWORD *)v7 + 44);
                if ( v83 && *(_QWORD *)(v83 + 8) == v50 )
                {
                  v177 = *((_QWORD *)v7 + 44);
                  goto LABEL_295;
                }
                if ( (v7[165] & 1) != 0 )
                {
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  v7[165] &= ~1u;
                  v83 = *((_QWORD *)v7 + 44);
                }
                if ( v83 )
                {
                  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                  v84 = *((_QWORD *)v7 + 44);
                  if ( *(_WORD *)v84 == 1794 )
                    v85 = (struct _ERESOURCE *)(*(_QWORD *)(v84 + 96) + 64LL);
                  else
                    v85 = *(struct _ERESOURCE **)(v84 + 8);
                  ExReleaseResourceLite(v85);
                  *((_QWORD *)v7 + 44) = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                for ( k = 0; ; ++k )
                {
                  v189 = k;
                  if ( k >= v7[164] )
                    break;
                  v87 = (unsigned __int64)k << 6;
                  v88 = *(void **)(v87 + *((_QWORD *)v7 + 12));
                  if ( v88 )
                  {
                    CcUnpinData(v88);
                    *(_QWORD *)(v87 + *((_QWORD *)v7 + 12)) = 0LL;
                  }
                }
                v89 = (void *)*((_QWORD *)v7 + 2);
                if ( v89 )
                {
                  CcUnpinData(v89);
                  *((_QWORD *)v7 + 2) = 0LL;
                }
                v90 = (void *)*((_QWORD *)v7 + 5);
                if ( v90 )
                {
                  CcUnpinData(v90);
                  *((_QWORD *)v7 + 5) = 0LL;
                }
                v91 = (void *)*((_QWORD *)v7 + 9);
                if ( v91 )
                {
                  CcUnpinData(v91);
                  *((_QWORD *)v7 + 9) = 0LL;
                }
                memset(v7, 0, 0x58uLL);
                v92 = *(_QWORD *)(v206 + 168);
                v93 = *(_QWORD *)(v92 + 288);
                if ( !v93 )
                  v93 = *(_QWORD *)(*(_QWORD *)(v92 + 88) + 5944LL);
                v94 = 32;
                if ( (*(_DWORD *)(v169 + 48) & 0x30000000) != 0 )
                  v94 = 34;
                Fcb = NtfsCreateFcb(a1, v205, v93, v50, v94, (__int64)v196);
                v177 = Fcb;
                v152 = 1;
                if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                  goto LABEL_293;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v206 + 168), 0);
                v151[2] = 0;
                NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                v153 = 1;
                NtfsAcquireSharedFcb(a1, *(_QWORD *)(v206 + 168), v206, 0);
                v151[2] = 1;
                if ( !NtfsCanContinueIndexEnumeration(v96, a5, v206) )
                {
                  local_unwind_0();
LABEL_293:
                  v153 = 1;
                }
                ExAcquirePushLockSharedEx(v205 + 640, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                ExReleasePushLockEx(v205 + 640, 0LL);
                v152 = 0;
                v7 = (unsigned __int16 *)ListEntry;
                v83 = v177;
                LODWORD(v80) = *(_DWORD *)&v151[5];
LABEL_295:
                memset(v202, 0, sizeof(v202));
                v158 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v83, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v202)
                  && (v97 = *(unsigned __int16 *)(v202[0] + 20LL), (v98 = *(_DWORD *)(v97 + v202[0] + 4)) != 0) )
                {
                  v99 = *(unsigned __int16 *)(v97 + v202[0]);
                  if ( v98 < v99 || v98 > v99 + 0xFFFF )
                  {
                    v101 = (unsigned int)v80;
                    v69 = v162;
                    *(_DWORD *)&v162[v101 + 64] = v99 + 4;
                  }
                  else
                  {
                    v100 = (unsigned int)v80;
                    v69 = v162;
                    *(_DWORD *)&v162[v100 + 64] = v98;
                  }
                }
                else
                {
                  v69 = v162;
                }
                if ( v158 )
                {
                  if ( v202[2] )
                  {
                    CcUnpinData((PVOID)v202[2]);
                    v202[2] = 0LL;
                  }
                  if ( v202[5] )
                  {
                    CcUnpinData((PVOID)v202[5]);
                    v202[5] = 0LL;
                  }
                  if ( v202[9] )
                  {
                    CcUnpinData((PVOID)v202[9]);
                    v202[9] = 0LL;
                  }
                }
                if ( v83 && v153 )
                {
                  NtfsReleaseFcbEx(a1, v83, 0);
                  v144 = 0;
                  goto LABEL_329;
                }
LABEL_313:
                v144 = 0;
LABEL_329:
                v68 = v164;
LABEL_330:
                v106 = *(unsigned int *)&v151[5];
                v144 = 1;
                v107 = v169;
                if ( !v151[1] )
                {
                  if ( (*(_DWORD *)(v169 + 48) & 0x400) != 0 )
                  {
                    if ( v68 != 60 && v68 != 63 )
                      *(_DWORD *)&v69[*(unsigned int *)&v151[5] + 64] = *(_DWORD *)(v169 + 52);
                  }
                  else
                  {
                    v108 = *(unsigned __int16 *)(v169 + 52);
                    *(_DWORD *)&v69[*(unsigned int *)&v151[5] + 64] = v108;
                    if ( *(_WORD *)(v107 + 52) )
                    {
                      v109 = *(_WORD *)(v107 + 54);
                      v110 = v109;
                      if ( v109 <= 4u )
                        v110 = 4;
                      *(_DWORD *)&v69[v106 + 64] = v108 + v110;
                    }
                  }
                }
LABEL_346:
                v111 = &v69[*(unsigned int *)&v151[5]];
                v185 = v111;
                v144 = 1;
                *((_QWORD *)v111 + 1) = *(_QWORD *)v107;
                *((_QWORD *)v111 + 2) = *(_QWORD *)(v107 + 24);
                *((_QWORD *)v111 + 3) = *(_QWORD *)(v107 + 8);
                *((_QWORD *)v111 + 4) = *(_QWORD *)(v107 + 16);
                v112 = *(_DWORD *)(v107 + 48) & 0x5AFFB7;
                *((_DWORD *)v111 + 14) = v112;
                if ( v151[1] )
                {
                  v112 &= ~0x400u;
                  *((_DWORD *)v111 + 14) = v112;
                }
                if ( (*(_DWORD *)(v107 + 48) & 0x30000000) != 0 )
                {
                  v112 |= 0x10u;
                  *((_DWORD *)v111 + 14) = v112;
                }
                if ( !v112 )
                  *((_DWORD *)v111 + 14) = 128;
                *((_DWORD *)v111 + 15) = Size;
                *((_QWORD *)v111 + 5) = *(_QWORD *)(v107 + 40);
                *((_QWORD *)v111 + 6) = *(_QWORD *)(v107 + 32);
LABEL_361:
                if ( v174 < v170 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 854097LL);
                  Status = -2147483643;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v116 = v168;
                v17 = a5;
                if ( v168 && v107 != *(_QWORD *)(v206 + 168) + 112LL && *(_DWORD *)v179 == *(_DWORD *)(a5 + 176) )
                {
                  ExAcquirePushLockSharedEx(v205 + 640, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v116 + 28));
                  ExReleasePushLockEx(v205 + 640, 0LL);
                  NtfsReleaseFcbEx(a1, v168, 0);
                  v168 = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v117 = *(_DWORD *)&v151[5];
                *(_DWORD *)&v162[v184] = *(_DWORD *)&v151[5] - v184;
                v144 = 0;
                a4 = a2;
                v118 = v163;
                *(_QWORD *)(a2 + 56) = v163 + v198 + ((*(_QWORD *)(a2 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
                if ( Status < 0 )
                  goto LABEL_377;
                v184 = v117;
                v45 = ((v118 + v175 + 7) & 0xFFFFFFF8) + v117;
                *(_DWORD *)&v151[5] = v45;
                v33 = a5;
                break;
              default:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854084LL);
                Status = -1073741821;
                v7 = (unsigned __int16 *)ListEntry;
                v17 = a5;
                goto LABEL_377;
            }
          }
        }
        else
        {
          if ( v151[0] )
          {
            if ( !*(_QWORD *)(a2 + 56) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853412LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853412LL);
            }
            Status = 0;
            v7 = (unsigned __int16 *)ListEntry;
            v17 = a5;
            goto LABEL_377;
          }
LABEL_199:
          v45 = *(_DWORD *)&v151[5];
          v33 = a5;
        }
      }
      if ( v45 )
      {
LABEL_161:
        Status = 0;
        v17 = a5;
      }
      else if ( v178 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 853333LL);
        Status = -2147483642;
        v7 = (unsigned __int16 *)ListEntry;
        v17 = a5;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853330LL);
        Status = -1073741809;
        v7 = (unsigned __int16 *)ListEntry;
        v17 = a5;
      }
LABEL_377:
      v119 = *(_QWORD *)(a1 + 104);
      if ( a1 != v119 && *(_BYTE *)(a1 + 28) == 3 )
        v119 = a1;
      v120 = *(_DWORD *)(v119 + 20);
      if ( v120 < 0 )
        NtfsRaiseStatusInternal(a1, v120, 0, 0, 0LL);
      if ( Status < 0 && *(_DWORD *)(v119 + 24) )
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v121 = *(_DWORD *)(v119 + 20);
        if ( v121 < 0 )
          NtfsRaiseStatusInternal(a1, v121, 0, 0, 0LL);
      }
      if ( (*(_DWORD *)(v17 + 4) & 0x40) == 0 && (dword_1C0087614 & 1) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v206 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
        *(_DWORD *)(*(_QWORD *)(v206 + 168) + 168LL) |= 0x20000000u;
        v7 = (unsigned __int16 *)ListEntry;
      }
      if ( v147 )
        ExReleaseResourceLite((PERESOURCE)(v205 + 2152));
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
          v122 = *((_QWORD *)v7 + 44);
          if ( *(_WORD *)v122 == 1794 )
            v123 = (struct _ERESOURCE *)(*(_QWORD *)(v122 + 96) + 64LL);
          else
            v123 = *(struct _ERESOURCE **)(v122 + 8);
          ExReleaseResourceLite(v123);
          *((_QWORD *)v7 + 44) = 0LL;
          v7 = (unsigned __int16 *)ListEntry;
        }
        for ( m = 0; m < v7[164]; ++m )
        {
          v125 = (unsigned __int64)m << 6;
          v126 = *(void **)(v125 + *((_QWORD *)v7 + 12));
          if ( v126 )
          {
            CcUnpinData(v126);
            *(_QWORD *)(v125 + *((_QWORD *)v7 + 12)) = 0LL;
          }
        }
        v127 = (unsigned __int16 *)*((_QWORD *)v7 + 12);
        if ( v127 != v7 + 56 )
          ExFreePoolWithTag(v127, 0);
        v128 = (void *)*((_QWORD *)v7 + 2);
        if ( v128 )
        {
          CcUnpinData(v128);
          *((_QWORD *)v7 + 2) = 0LL;
        }
        v129 = (void *)*((_QWORD *)v7 + 5);
        if ( v129 )
        {
          CcUnpinData(v129);
          *((_QWORD *)v7 + 5) = 0LL;
        }
        v130 = (void *)*((_QWORD *)v7 + 9);
        if ( v130 )
        {
          CcUnpinData(v130);
          *((_QWORD *)v7 + 9) = 0LL;
        }
        ++dword_1C008BF9C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C008BF90 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, (PSLIST_ENTRY)v7);
        }
        else
        {
          ++dword_1C008BFA0;
          ((void (__fastcall *)(unsigned __int16 *))qword_1C008BFB8)(v7);
        }
      }
      v131 = v168;
      if ( v168 )
      {
        ExAcquirePushLockSharedEx(v205 + 640, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v131 + 28));
        ExReleasePushLockEx(v205 + 640, 0LL);
        NtfsReleaseFcbEx(a1, v168, 0);
      }
      if ( v151[2] )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v206 + 168), 0);
      v132 = *(_QWORD *)(v17 + 136);
      if ( v132 )
      {
        if ( (*(_BYTE *)(v132 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          *(_WORD *)(v132 + 330) &= ~1u;
        }
        if ( *(_QWORD *)(v132 + 352) )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v132 + 352) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          v133 = *(_QWORD *)(v132 + 352);
          if ( *(_WORD *)v133 == 1794 )
            v134 = (struct _ERESOURCE *)(*(_QWORD *)(v133 + 96) + 64LL);
          else
            v134 = *(struct _ERESOURCE **)(v133 + 8);
          ExReleaseResourceLite(v134);
          *(_QWORD *)(v132 + 352) = 0LL;
        }
        for ( n = 0; n < *(unsigned __int16 *)(v132 + 328); ++n )
        {
          v136 = (unsigned __int64)n << 6;
          v137 = *(void **)(v136 + *(_QWORD *)(v132 + 96));
          if ( v137 )
          {
            CcUnpinData(v137);
            *(_QWORD *)(v136 + *(_QWORD *)(v132 + 96)) = 0LL;
          }
        }
        v138 = *(void **)(v132 + 16);
        if ( v138 )
        {
          CcUnpinData(v138);
          *(_QWORD *)(v132 + 16) = 0LL;
        }
        v139 = *(void **)(v132 + 40);
        if ( v139 )
        {
          CcUnpinData(v139);
          *(_QWORD *)(v132 + 40) = 0LL;
        }
        v140 = *(void **)(v132 + 72);
        if ( v140 )
        {
          CcUnpinData(v140);
          *(_QWORD *)(v132 + 72) = 0LL;
        }
        memset((void *)v132, 0, 0x58uLL);
      }
      if ( v176 )
        TxfDereferenceForDefaultReader(v17);
      if ( v160 )
        NtfsReleaseIndexCcb(v206, v17);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      v141 = Status;
      if ( NtfsStatusDebugFlags )
      {
        v142 = Status < 0;
        if ( Status )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 854269LL);
          goto LABEL_448;
        }
      }
      else
      {
LABEL_448:
        v142 = v141 < 0;
      }
      LOBYTE(v6) = !v142;
      LOBYTE(a4) = v199 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v141, a4, v6);
      return (unsigned int)v141;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852637LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225475LL, 852638LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741821, a4, 0);
      return 3221225475LL;
  }
}
