/*
 * XREFs of NtfsQueryViewIndex @ 0x1C0199DE4
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E19E4 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048460 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C011CF88 (NtOfsFreeReadContext.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0135450 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsReleaseIndexCcb @ 0x1C016273C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0168578 (NtfsAcquireIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C019AA00 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C019AB24 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C01A988C (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025B940 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C0262E34 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r13d
  int v8; // r8d
  __int64 v9; // rbx
  _BYTE *v10; // r14
  int v11; // r12d
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  __int64 v17; // r14
  const void **v18; // r12
  unsigned int v19; // ebx
  int v20; // ecx
  unsigned int v21; // edx
  char *v22; // rcx
  char *v23; // rdx
  unsigned int v24; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v26; // rcx
  char *v27; // r11
  char *v28; // rcx
  _DWORD *v29; // r10
  __int64 v30; // r9
  unsigned int v31; // edx
  char *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r14
  __int64 v35; // r8
  __int64 v36; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v38; // rcx
  __int64 v39; // r9
  __int64 v41; // [rsp+20h] [rbp-2A8h]
  char v42; // [rsp+61h] [rbp-267h]
  char v43; // [rsp+62h] [rbp-266h]
  char v44; // [rsp+63h] [rbp-265h]
  char v45; // [rsp+64h] [rbp-264h]
  unsigned int v46; // [rsp+68h] [rbp-260h]
  unsigned int v48; // [rsp+78h] [rbp-250h]
  unsigned int v49; // [rsp+80h] [rbp-248h]
  unsigned int v50; // [rsp+84h] [rbp-244h]
  int v51; // [rsp+88h] [rbp-240h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-23Ch]
  int v53; // [rsp+90h] [rbp-238h] BYREF
  unsigned int v54; // [rsp+94h] [rbp-234h]
  unsigned int v55; // [rsp+98h] [rbp-230h] BYREF
  unsigned int *v56; // [rsp+A0h] [rbp-228h]
  __int64 v57; // [rsp+A8h] [rbp-220h]
  __int64 v58; // [rsp+B0h] [rbp-218h]
  __int64 v59; // [rsp+B8h] [rbp-210h]
  __int64 v60; // [rsp+C0h] [rbp-208h]
  __int64 v61; // [rsp+C8h] [rbp-200h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1F8h]
  char *v63; // [rsp+D8h] [rbp-1F0h]
  __int64 v64; // [rsp+E0h] [rbp-1E8h]
  __int64 v65; // [rsp+E8h] [rbp-1E0h] BYREF
  unsigned __int64 v66; // [rsp+F0h] [rbp-1D8h]
  int v67; // [rsp+F8h] [rbp-1D0h]
  unsigned int v68; // [rsp+FCh] [rbp-1CCh]
  void *v69; // [rsp+100h] [rbp-1C8h]
  const void **v70; // [rsp+108h] [rbp-1C0h] BYREF
  _QWORD v71[3]; // [rsp+110h] [rbp-1B8h] BYREF
  __int64 v72; // [rsp+128h] [rbp-1A0h] BYREF
  PVOID P; // [rsp+130h] [rbp-198h]
  __int64 v74; // [rsp+138h] [rbp-190h]
  _RTL_AVL_TABLE *v75; // [rsp+140h] [rbp-188h]
  void *v76; // [rsp+148h] [rbp-180h]
  __int64 v77; // [rsp+150h] [rbp-178h] BYREF
  __int64 v78; // [rsp+158h] [rbp-170h]
  _QWORD v79[3]; // [rsp+160h] [rbp-168h] BYREF
  __int64 v80; // [rsp+178h] [rbp-150h]
  __int128 v81; // [rsp+188h] [rbp-140h]
  __int128 v82; // [rsp+198h] [rbp-130h]
  __int128 v83; // [rsp+1A8h] [rbp-120h]
  __int64 v84; // [rsp+1B8h] [rbp-110h]
  _OWORD v85[2]; // [rsp+1C0h] [rbp-108h] BYREF
  __int64 v86; // [rsp+1E0h] [rbp-E8h]
  _QWORD v87[18]; // [rsp+1F0h] [rbp-D8h] BYREF

  v64 = a3;
  v66 = a2;
  v60 = a1;
  v79[2] = a2;
  v80 = a2;
  v71[2] = a4;
  v71[1] = a5;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v51 = 0;
  v53 = 0;
  v7 = 0;
  v68 = 0;
  v50 = 0;
  v52 = 0;
  v79[0] = 0LL;
  v72 = 0LL;
  v56 = 0LL;
  v70 = 0LL;
  v65 = 0LL;
  v71[0] = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v58 = 0LL;
  Table = 0LL;
  v75 = 0LL;
  memset(v87, 0, sizeof(v87));
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v55 = 0;
  v59 = 0LL;
  v42 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v57 = v9;
  v79[1] = v9;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)a1, a2, v8, 0);
  }
  v54 = *(_DWORD *)(v9 + 8);
  v10 = *(_BYTE **)(v9 + 16);
  v11 = *(_BYTE *)(v9 + 2) & 1;
  v67 = *(_BYTE *)(v9 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    memset(v85, 0, sizeof(v85));
    v86 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, (__int64)v85);
    v44 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951458LL);
    v46 = -1073741202;
LABEL_89:
    v34 = a4;
    goto LABEL_116;
  }
  if ( *(_DWORD *)(v9 + 24) == 29 )
  {
    v61 = *(_QWORD *)(v64 + 160);
    v74 = v61;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v64 + 6016));
    v38 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v38 = (_RTL_AVL_TABLE *)(v64 + 6016);
    Table = v38;
    v75 = v38;
    v48 = 72;
    v49 = 16;
    v69 = NtOfsCollateUlongs;
    v76 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
    {
LABEL_12:
      v9 = v57;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2951496LL;
      goto LABEL_99;
    }
LABEL_100:
    v46 = -1073741811;
    goto LABEL_89;
  }
  if ( *(_DWORD *)(v9 + 24) != 32 )
  {
    if ( *(_DWORD *)(v9 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_96:
        v46 = -1073741821;
        goto LABEL_89;
      }
      v35 = 2951557LL;
LABEL_95:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v35);
      goto LABEL_96;
    }
    v61 = *(_QWORD *)(v64 + 152);
    v74 = v61;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v64 + 5912));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v64 + 5912);
    Table = v13;
    v75 = v13;
    v48 = 16;
    v49 = 12;
    v69 = NtOfsCollateUlongs;
    v76 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2951549LL;
LABEL_99:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
      goto LABEL_100;
    }
    goto LABEL_100;
  }
  v61 = *(_QWORD *)(v64 + 136);
  v74 = v61;
  v48 = 56;
  v49 = 4;
  v69 = NtOfsCollateUlong;
  v76 = NtOfsCollateUlong;
  if ( v10 && *(_WORD *)v10 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_100;
    v36 = 2951520LL;
    goto LABEL_99;
  }
LABEL_13:
  if ( v61 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_96;
    v35 = 2951567LL;
    goto LABEL_95;
  }
  v46 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v9 + 48), 0, 0, v41);
  if ( v46 )
    goto LABEL_89;
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v43 = v15;
  v16 = NtfsInitializeViewIndexSearchKey(&v72, *(unsigned int *)(v9 + 24), v10, v49, v11, a5, &v55);
  v46 = v16;
  if ( v16 )
    goto LABEL_85;
  v87[0] = a4;
  v87[1] = a5;
  v87[2] = v79;
  v87[3] = &v72;
  v45 = 1;
  *(_QWORD *)&v81 = &v72;
  v63 = (char *)NtfsMapUserBuffer(v66, 16);
  v17 = v57;
  v18 = v70;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( v42 && !v51 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v59 + 168), 0);
              v42 = 0;
            }
            v19 = 0;
            if ( !v53 )
              NtfsGetNextViewEntry(a1, &v65, &v77, v87);
            if ( Table && !v51 )
            {
              v59 = v61;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v61 + 168), v61, 0);
              v42 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v20 = NextViewIsoEntry;
              v58 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v26 = *(_QWORD *)(a1 + 392);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v26 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v20 = v58;
LABEL_24:
            if ( !v56 && !v65 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v20,
              *(_QWORD *)(a1 + 392),
              (_DWORD)v69,
              (_DWORD)v56,
              v78,
              (__int64)&v51,
              v65,
              v77,
              (__int64)&v53,
              (__int64)&v70,
              (__int64)v71);
            v18 = v70;
          }
          while ( !v70 );
          if ( v7 >= v54 )
            goto LABEL_28;
          v21 = v54 - v7;
          if ( v48 > v54 - v7 || v67 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v17 + 24) != 29 )
            break;
          if ( *(_DWORD *)v71[0] == 56 && *(_DWORD *)v70 == v49 )
          {
            v32 = &v63[v7];
            v33 = *(_QWORD *)(v71[0] + 8LL);
            *(_QWORD *)v32 = *(_QWORD *)v33;
            *(_OWORD *)(v32 + 24) = *(_OWORD *)(v33 + 8);
            *(_OWORD *)(v32 + 40) = *(_OWORD *)(v33 + 24);
            *(_OWORD *)(v32 + 56) = *(_OWORD *)(v33 + 40);
            memmove(v32 + 8, v18[1], *(unsigned int *)v18);
            v19 = v48;
            goto LABEL_41;
          }
          *(_DWORD *)(v64 + 4700) |= 1u;
        }
        if ( *(_DWORD *)(v17 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v17 + 24) != 33 )
          goto LABEL_41;
        v22 = &v63[v7];
        v23 = (char *)v70[1];
        if ( *(_DWORD *)v70 == 12 )
        {
          *((_DWORD *)v22 + 2) = *(_DWORD *)v23;
          *(_QWORD *)v22 = *(_QWORD *)(v23 + 4);
          v19 = v48;
          goto LABEL_41;
        }
      }
      v27 = v63;
      v28 = &v63[v7];
      v29 = (_DWORD *)v71[0];
      v30 = *(_QWORD *)(v71[0] + 8LL);
    }
    while ( (*(_DWORD *)(v30 + 4) & 4) != 0 );
    v19 = *(_DWORD *)v71[0] - 8;
    if ( v19 < v48 )
      v19 = v48;
    if ( v7 && v19 > v21 )
    {
      v19 = 0;
    }
    else
    {
      if ( *(_DWORD *)v71[0] > 0x30u )
      {
        if ( *(_DWORD *)v71[0] - 8 <= v21 )
          v21 = *(_DWORD *)v71[0] - 8;
        v31 = v21 - 40;
      }
      else
      {
        v31 = 0;
      }
      *(_DWORD *)v28 = 0;
      *((_QWORD *)v28 + 1) = *(_QWORD *)(v30 + 16);
      *((_QWORD *)v28 + 2) = *(_QWORD *)(v30 + 8);
      *((_QWORD *)v28 + 3) = *(_QWORD *)(v30 + 24);
      *((_QWORD *)v28 + 4) = *(_QWORD *)(v30 + 32);
      *((_DWORD *)v28 + 1) = *v29 - 48;
      if ( v31 )
      {
        memmove(v28 + 40, (const void *)(v30 + 48), v31);
        v27 = v63;
      }
      if ( v7 )
        *(_DWORD *)&v27[v50] = v7 - v50;
    }
LABEL_41:
    v24 = v19 + v7;
    if ( v19 + v7 > v54 )
      goto LABEL_80;
    if ( !v19 )
      break;
    v50 = v7;
    v52 = v19;
    v7 = (v24 + 7) & 0xFFFFFFF8;
    v68 = v7;
  }
  if ( v24 <= v54 )
    goto LABEL_28;
LABEL_80:
  v50 = 0;
  v52 = v54;
LABEL_28:
  if ( v18 && v18 == (const void **)v56 )
    memmove(*(void **)(v79[0] + 376LL), v18[1], *(unsigned int *)v18);
  if ( v7 )
  {
    if ( v65 || v56 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    }
    else if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    }
    v46 = 0;
  }
  else if ( v19 )
  {
    v46 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v46 = v55;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *(_QWORD *)(v66 + 56) = v52 + v50;
  v9 = v17;
  v16 = v46;
  if ( v46 == -1073741592 )
    goto LABEL_89;
LABEL_85:
  if ( v16 != -1073741809 && v16 < 0 && (unsigned int)(v16 + 2147483643) > 1 )
    goto LABEL_89;
  v34 = a4;
  NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v9 + 48), *(_QWORD *)(a4 + 168), a5);
LABEL_116:
  if ( v42 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v59 + 168), 0);
  if ( v43 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 168), 0);
  if ( v44 )
    NtfsReleaseIndexCcb(v34, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v87[3] && v45 && *(_QWORD *)v87[2] )
    NtOfsFreeReadContext(*(_QWORD **)v87[2]);
  if ( NtfsStatusDebugFlags
    && v46
    && v46 != 294
    && v46 - 298 > 1
    && v46 < 0xFFFFFFED
    && v46 != -1073741608
    && v46 != -1073741802
    && v46 + 2147483643 > 1
    && v46 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v46, 2952253LL);
  }
  LOBYTE(v39) = v80 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v66, v46, v39, (v46 & 0x80000000) == 0);
  return v46;
}
