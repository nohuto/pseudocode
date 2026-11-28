/*
 * XREFs of NtfsQueryViewIndex @ 0x1C019B3E8
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E1F64 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C002238C (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00485F0 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DF4C (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E20A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C0103D78 (NtOfsFreeReadContext.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011C170 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsReleaseIndexCcb @ 0x1C016375C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0164590 (NtfsAcquireIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C019C004 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C019C128 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C01AA994 (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025CBC0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C02640B4 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r13d
  __int64 v8; // rbx
  _BYTE *v9; // r14
  int v10; // r12d
  BOOLEAN v11; // al
  _RTL_AVL_TABLE *v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  int v15; // eax
  __int64 v16; // r14
  const void **v17; // r12
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // edx
  char *v21; // rcx
  char *v22; // rdx
  unsigned int v23; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v25; // rcx
  char *v26; // r11
  char *v27; // rcx
  _DWORD *v28; // r10
  __int64 v29; // r9
  unsigned int v30; // edx
  char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // r8
  __int64 v35; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v37; // rcx
  __int64 v38; // r9
  __int64 v40; // [rsp+20h] [rbp-2A8h]
  char v41; // [rsp+61h] [rbp-267h]
  char v42; // [rsp+62h] [rbp-266h]
  char v43; // [rsp+63h] [rbp-265h]
  char v44; // [rsp+64h] [rbp-264h]
  unsigned int v45; // [rsp+68h] [rbp-260h]
  unsigned int v47; // [rsp+78h] [rbp-250h]
  unsigned int v48; // [rsp+80h] [rbp-248h]
  unsigned int v49; // [rsp+84h] [rbp-244h]
  int v50; // [rsp+88h] [rbp-240h] BYREF
  unsigned int v51; // [rsp+8Ch] [rbp-23Ch]
  int v52; // [rsp+90h] [rbp-238h] BYREF
  unsigned int v53; // [rsp+94h] [rbp-234h]
  unsigned int v54; // [rsp+98h] [rbp-230h] BYREF
  unsigned int *v55; // [rsp+A0h] [rbp-228h]
  __int64 v56; // [rsp+A8h] [rbp-220h]
  __int64 v57; // [rsp+B0h] [rbp-218h]
  __int64 v58; // [rsp+B8h] [rbp-210h]
  __int64 v59; // [rsp+C0h] [rbp-208h]
  __int64 v60; // [rsp+C8h] [rbp-200h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1F8h]
  char *v62; // [rsp+D8h] [rbp-1F0h]
  __int64 v63; // [rsp+E0h] [rbp-1E8h]
  __int64 v64; // [rsp+E8h] [rbp-1E0h] BYREF
  unsigned __int64 v65; // [rsp+F0h] [rbp-1D8h]
  int v66; // [rsp+F8h] [rbp-1D0h]
  unsigned int v67; // [rsp+FCh] [rbp-1CCh]
  void *v68; // [rsp+100h] [rbp-1C8h]
  const void **v69; // [rsp+108h] [rbp-1C0h] BYREF
  _QWORD v70[3]; // [rsp+110h] [rbp-1B8h] BYREF
  __int64 v71; // [rsp+128h] [rbp-1A0h] BYREF
  PVOID P; // [rsp+130h] [rbp-198h]
  __int64 v73; // [rsp+138h] [rbp-190h]
  _RTL_AVL_TABLE *v74; // [rsp+140h] [rbp-188h]
  void *v75; // [rsp+148h] [rbp-180h]
  __int64 v76; // [rsp+150h] [rbp-178h] BYREF
  __int64 v77; // [rsp+158h] [rbp-170h]
  _QWORD v78[3]; // [rsp+160h] [rbp-168h] BYREF
  __int64 v79; // [rsp+178h] [rbp-150h]
  __int128 v80; // [rsp+188h] [rbp-140h]
  __int128 v81; // [rsp+198h] [rbp-130h]
  __int128 v82; // [rsp+1A8h] [rbp-120h]
  __int64 v83; // [rsp+1B8h] [rbp-110h]
  _OWORD v84[2]; // [rsp+1C0h] [rbp-108h] BYREF
  __int64 v85; // [rsp+1E0h] [rbp-E8h]
  _QWORD v86[18]; // [rsp+1F0h] [rbp-D8h] BYREF

  v63 = a3;
  v65 = a2;
  v59 = a1;
  v78[2] = a2;
  v79 = a2;
  v70[2] = a4;
  v70[1] = a5;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v50 = 0;
  v52 = 0;
  v7 = 0;
  v67 = 0;
  v49 = 0;
  v51 = 0;
  v78[0] = 0LL;
  v71 = 0LL;
  v55 = 0LL;
  v69 = 0LL;
  v64 = 0LL;
  v70[0] = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  v57 = 0LL;
  Table = 0LL;
  v74 = 0LL;
  memset(v86, 0, sizeof(v86));
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v54 = 0;
  v58 = 0LL;
  v41 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v56 = v8;
  v78[1] = v8;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, a2, 1, 0);
  v53 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v66 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    memset(v84, 0, sizeof(v84));
    v85 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, (__int64)v84);
    v43 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951458LL);
    v45 = -1073741202;
LABEL_89:
    v33 = a4;
    goto LABEL_116;
  }
  if ( *(_DWORD *)(v8 + 24) == 29 )
  {
    v60 = *(_QWORD *)(v63 + 160);
    v73 = v60;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v63 + 6016));
    v37 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v37 = (_RTL_AVL_TABLE *)(v63 + 6016);
    Table = v37;
    v74 = v37;
    v47 = 72;
    v48 = 16;
    v68 = NtOfsCollateUlongs;
    v75 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
    {
LABEL_12:
      v8 = v56;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2951496LL;
      goto LABEL_99;
    }
LABEL_100:
    v45 = -1073741811;
    goto LABEL_89;
  }
  if ( *(_DWORD *)(v8 + 24) != 32 )
  {
    if ( *(_DWORD *)(v8 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_96:
        v45 = -1073741821;
        goto LABEL_89;
      }
      v34 = 2951557LL;
LABEL_95:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v34);
      goto LABEL_96;
    }
    v60 = *(_QWORD *)(v63 + 152);
    v73 = v60;
    v11 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v63 + 5912));
    v12 = 0LL;
    if ( !v11 )
      v12 = (_RTL_AVL_TABLE *)(v63 + 5912);
    Table = v12;
    v74 = v12;
    v47 = 16;
    v48 = 12;
    v68 = NtOfsCollateUlongs;
    v75 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2951549LL;
LABEL_99:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
      goto LABEL_100;
    }
    goto LABEL_100;
  }
  v60 = *(_QWORD *)(v63 + 136);
  v73 = v60;
  v47 = 56;
  v48 = 4;
  v68 = NtOfsCollateUlong;
  v75 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_100;
    v35 = 2951520LL;
    goto LABEL_99;
  }
LABEL_13:
  if ( v60 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_96;
    v34 = 2951567LL;
    goto LABEL_95;
  }
  v45 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v8 + 48), 0, 0, v40);
  if ( v45 )
    goto LABEL_89;
  v13 = *(_QWORD *)(a5 + 80);
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
    v14 = 0;
  v42 = v14;
  v15 = NtfsInitializeViewIndexSearchKey(&v71, *(unsigned int *)(v8 + 24), v9, v48, v10, a5, &v54);
  v45 = v15;
  if ( v15 )
    goto LABEL_85;
  v86[0] = a4;
  v86[1] = a5;
  v86[2] = v78;
  v86[3] = &v71;
  v44 = 1;
  *(_QWORD *)&v80 = &v71;
  v62 = (char *)NtfsMapUserBuffer(v65, 16);
  v16 = v56;
  v17 = v69;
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
            if ( v41 && !v50 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v58 + 168), 0);
              v41 = 0;
            }
            v18 = 0;
            if ( !v52 )
              NtfsGetNextViewEntry(a1, &v64, &v76, v86);
            if ( Table && !v50 )
            {
              v58 = v60;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v60 + 168), v60, 0);
              v41 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v57 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v25 = *(_QWORD *)(a1 + 392);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v25 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v19 = v57;
LABEL_24:
            if ( !v55 && !v64 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v19,
              *(_QWORD *)(a1 + 392),
              (_DWORD)v68,
              (_DWORD)v55,
              v77,
              (__int64)&v50,
              v64,
              v76,
              (__int64)&v52,
              (__int64)&v69,
              (__int64)v70);
            v17 = v69;
          }
          while ( !v69 );
          if ( v7 >= v53 )
            goto LABEL_28;
          v20 = v53 - v7;
          if ( v47 > v53 - v7 || v66 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v16 + 24) != 29 )
            break;
          if ( *(_DWORD *)v70[0] == 56 && *(_DWORD *)v69 == v48 )
          {
            v31 = &v62[v7];
            v32 = *(_QWORD *)(v70[0] + 8LL);
            *(_QWORD *)v31 = *(_QWORD *)v32;
            *(_OWORD *)(v31 + 24) = *(_OWORD *)(v32 + 8);
            *(_OWORD *)(v31 + 40) = *(_OWORD *)(v32 + 24);
            *(_OWORD *)(v31 + 56) = *(_OWORD *)(v32 + 40);
            memmove(v31 + 8, v17[1], *(unsigned int *)v17);
            v18 = v47;
            goto LABEL_41;
          }
          *(_DWORD *)(v63 + 4700) |= 1u;
        }
        if ( *(_DWORD *)(v16 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v16 + 24) != 33 )
          goto LABEL_41;
        v21 = &v62[v7];
        v22 = (char *)v69[1];
        if ( *(_DWORD *)v69 == 12 )
        {
          *((_DWORD *)v21 + 2) = *(_DWORD *)v22;
          *(_QWORD *)v21 = *(_QWORD *)(v22 + 4);
          v18 = v47;
          goto LABEL_41;
        }
      }
      v26 = v62;
      v27 = &v62[v7];
      v28 = (_DWORD *)v70[0];
      v29 = *(_QWORD *)(v70[0] + 8LL);
    }
    while ( (*(_DWORD *)(v29 + 4) & 4) != 0 );
    v18 = *(_DWORD *)v70[0] - 8;
    if ( v18 < v47 )
      v18 = v47;
    if ( v7 && v18 > v20 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v70[0] > 0x30u )
      {
        if ( *(_DWORD *)v70[0] - 8 <= v20 )
          v20 = *(_DWORD *)v70[0] - 8;
        v30 = v20 - 40;
      }
      else
      {
        v30 = 0;
      }
      *(_DWORD *)v27 = 0;
      *((_QWORD *)v27 + 1) = *(_QWORD *)(v29 + 16);
      *((_QWORD *)v27 + 2) = *(_QWORD *)(v29 + 8);
      *((_QWORD *)v27 + 3) = *(_QWORD *)(v29 + 24);
      *((_QWORD *)v27 + 4) = *(_QWORD *)(v29 + 32);
      *((_DWORD *)v27 + 1) = *v28 - 48;
      if ( v30 )
      {
        memmove(v27 + 40, (const void *)(v29 + 48), v30);
        v26 = v62;
      }
      if ( v7 )
        *(_DWORD *)&v26[v49] = v7 - v49;
    }
LABEL_41:
    v23 = v18 + v7;
    if ( v18 + v7 > v53 )
      goto LABEL_80;
    if ( !v18 )
      break;
    v49 = v7;
    v51 = v18;
    v7 = (v23 + 7) & 0xFFFFFFF8;
    v67 = v7;
  }
  if ( v23 <= v53 )
    goto LABEL_28;
LABEL_80:
  v49 = 0;
  v51 = v53;
LABEL_28:
  if ( v17 && v17 == (const void **)v55 )
    memmove(*(void **)(v78[0] + 376LL), v17[1], *(unsigned int *)v17);
  if ( v7 )
  {
    if ( v64 || v55 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    }
    else if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    }
    v45 = 0;
  }
  else if ( v18 )
  {
    v45 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v45 = v54;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *(_QWORD *)(v65 + 56) = v51 + v49;
  v8 = v16;
  v15 = v45;
  if ( v45 == -1073741592 )
    goto LABEL_89;
LABEL_85:
  if ( v15 != -1073741809 && v15 < 0 && (unsigned int)(v15 + 2147483643) > 1 )
    goto LABEL_89;
  v33 = a4;
  NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v8 + 48), *(_QWORD *)(a4 + 168), a5);
LABEL_116:
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v58 + 168), 0);
  if ( v42 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v33 + 168), 0);
  if ( v43 )
    NtfsReleaseIndexCcb(v33, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v86[3] && v44 && *(_QWORD *)v86[2] )
    NtOfsFreeReadContext(*(_QWORD **)v86[2]);
  if ( NtfsStatusDebugFlags
    && v45
    && v45 != 294
    && v45 - 298 > 1
    && v45 < 0xFFFFFFED
    && v45 != -1073741608
    && v45 != -1073741802
    && v45 + 2147483643 > 1
    && v45 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v45, 2952253LL);
  }
  LOBYTE(v38) = v79 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v65, v45, v38, (v45 & 0x80000000) == 0);
  return v45;
}
