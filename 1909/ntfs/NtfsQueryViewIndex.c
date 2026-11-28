/*
 * XREFs of NtfsQueryViewIndex @ 0x1C0175BD8
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00DAA08 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0045E0C (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00DA780 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C0146AD8 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0146D88 (NtfsAcquireIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C017677C (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C017689C (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C0185FFC (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C0238718 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r13d
  __int64 v8; // rbx
  _BYTE *v9; // r14
  int v10; // r12d
  BOOLEAN v11; // al
  _RTL_AVL_TABLE *v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // r14
  const void **v16; // r12
  unsigned int v17; // ebx
  int v18; // ecx
  unsigned int v19; // edx
  char *v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v24; // rcx
  char *v25; // r11
  char *v26; // rcx
  _DWORD *v27; // r10
  __int64 v28; // r9
  unsigned int v29; // edx
  char *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r14
  __int64 v33; // r8
  __int64 v34; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v36; // rcx
  __int64 v38; // [rsp+20h] [rbp-2A8h]
  char v39; // [rsp+61h] [rbp-267h]
  char v40; // [rsp+62h] [rbp-266h]
  char v41; // [rsp+63h] [rbp-265h]
  char v42; // [rsp+64h] [rbp-264h]
  unsigned int v43; // [rsp+68h] [rbp-260h]
  unsigned int v45; // [rsp+78h] [rbp-250h]
  unsigned int v46; // [rsp+80h] [rbp-248h]
  unsigned int v47; // [rsp+84h] [rbp-244h]
  int v48; // [rsp+88h] [rbp-240h] BYREF
  unsigned int v49; // [rsp+8Ch] [rbp-23Ch]
  int v50; // [rsp+90h] [rbp-238h] BYREF
  unsigned int v51; // [rsp+94h] [rbp-234h]
  __int64 v52; // [rsp+98h] [rbp-230h]
  unsigned int *v53; // [rsp+A0h] [rbp-228h]
  __int64 v54; // [rsp+A8h] [rbp-220h]
  _IRP *v55; // [rsp+B0h] [rbp-218h]
  __int64 v56; // [rsp+B8h] [rbp-210h]
  __int64 v57; // [rsp+C0h] [rbp-208h]
  __int64 v58; // [rsp+C8h] [rbp-200h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1F8h]
  char *v60; // [rsp+D8h] [rbp-1F0h]
  __int64 v61; // [rsp+E0h] [rbp-1E8h]
  __int64 v62; // [rsp+E8h] [rbp-1E0h] BYREF
  int v63; // [rsp+F0h] [rbp-1D8h]
  unsigned int v64; // [rsp+F4h] [rbp-1D4h]
  unsigned int v65; // [rsp+F8h] [rbp-1D0h] BYREF
  void *v66; // [rsp+100h] [rbp-1C8h]
  _QWORD v67[3]; // [rsp+108h] [rbp-1C0h] BYREF
  __int64 v68; // [rsp+120h] [rbp-1A8h] BYREF
  PVOID P; // [rsp+128h] [rbp-1A0h]
  __int64 v70; // [rsp+130h] [rbp-198h]
  _RTL_AVL_TABLE *v71; // [rsp+138h] [rbp-190h]
  void *v72; // [rsp+140h] [rbp-188h]
  __int64 v73; // [rsp+148h] [rbp-180h] BYREF
  __int64 v74; // [rsp+150h] [rbp-178h]
  __int64 v75; // [rsp+158h] [rbp-170h] BYREF
  _QWORD v76[3]; // [rsp+160h] [rbp-168h] BYREF
  _IRP *v77; // [rsp+178h] [rbp-150h]
  _QWORD v78[7]; // [rsp+188h] [rbp-140h] BYREF
  _BYTE v79[48]; // [rsp+1C0h] [rbp-108h] BYREF
  _QWORD v80[18]; // [rsp+1F0h] [rbp-D8h] BYREF

  v61 = a3;
  v55 = a2;
  v57 = a1;
  v76[2] = a2;
  v77 = a2;
  v67[2] = a4;
  v67[1] = a5;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v48 = 0;
  v50 = 0;
  v7 = 0;
  v64 = 0;
  v47 = 0;
  v49 = 0;
  v76[0] = 0LL;
  v68 = 0LL;
  P = 0LL;
  v53 = 0LL;
  v67[0] = 0LL;
  v62 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  v52 = 0LL;
  Table = 0LL;
  v71 = 0LL;
  memset(v80, 0, sizeof(v80));
  memset(v78, 0, sizeof(v78));
  v56 = 0LL;
  v39 = 0;
  v8 = *((_QWORD *)a2 + 23);
  v54 = v8;
  v76[1] = v8;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, a2, 1, 0);
  v51 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v63 = *(_BYTE *)(v8 + 2) & 2;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    memset(v79, 0, 0x28uLL);
    NtfsAcquireIndexCcb(a4, a5, (__int64)v79);
    v41 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951458LL);
    v43 = -1073741202;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 24) == 29 )
  {
    v58 = *(_QWORD *)(v61 + 160);
    v70 = v58;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v61 + 5944));
    v36 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v36 = (_RTL_AVL_TABLE *)(v61 + 5944);
    Table = v36;
    v71 = v36;
    v45 = 72;
    v46 = 16;
    v66 = NtOfsCollateUlongs;
    v72 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
    {
LABEL_12:
      v8 = v54;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v34 = 2951496LL;
      goto LABEL_98;
    }
LABEL_99:
    v43 = -1073741811;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 24) != 32 )
  {
    if ( *(_DWORD *)(v8 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_95:
        v43 = -1073741821;
        goto LABEL_91;
      }
      v33 = 2951557LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v33);
      goto LABEL_95;
    }
    v58 = *(_QWORD *)(v61 + 152);
    v70 = v58;
    v11 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v61 + 5840));
    v12 = 0LL;
    if ( !v11 )
      v12 = (_RTL_AVL_TABLE *)(v61 + 5840);
    Table = v12;
    v71 = v12;
    v45 = 16;
    v46 = 12;
    v66 = NtOfsCollateUlongs;
    v72 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v34 = 2951549LL;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v34);
      goto LABEL_99;
    }
    goto LABEL_99;
  }
  v58 = *(_QWORD *)(v61 + 136);
  v70 = v58;
  v45 = 56;
  v46 = 4;
  v66 = NtOfsCollateUlong;
  v72 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_99;
    v34 = 2951520LL;
    goto LABEL_98;
  }
LABEL_13:
  if ( v58 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v33 = 2951567LL;
    goto LABEL_94;
  }
  v43 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v8 + 48), 0, 0, v38);
  if ( v43 )
    goto LABEL_91;
  v13 = *(_QWORD *)(a5 + 80);
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
    v14 = 0;
  v40 = v14;
  v43 = NtfsInitializeViewIndexSearchKey(&v68, *(unsigned int *)(v8 + 24), v9, v46, v10, a5, &v65);
  if ( v43 )
    goto LABEL_87;
  v80[0] = a4;
  v80[1] = a5;
  v80[2] = v76;
  v80[3] = &v68;
  v42 = 1;
  v78[0] = &v68;
  v60 = (char *)NtfsMapUserBuffer((__int64)v55, 16);
  v15 = v54;
  v16 = (const void **)v67[0];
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
            if ( v39 && !v48 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v56 + 168), 0);
              v39 = 0;
            }
            v17 = 0;
            if ( !v50 )
              NtfsGetNextViewEntry(a1, &v62, &v73, v80);
            if ( Table && !v48 )
            {
              v56 = v58;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v58 + 168), v58, 0);
              v39 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v18 = NextViewIsoEntry;
              v52 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v24 = *(_QWORD *)(a1 + 392);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v24 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v18 = v52;
LABEL_24:
            if ( !v53 && !v62 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v18,
              *(_QWORD *)(a1 + 392),
              (_DWORD)v66,
              (_DWORD)v53,
              v74,
              (__int64)&v48,
              v62,
              v73,
              (__int64)&v50,
              (__int64)v67,
              (__int64)&v75);
            v16 = (const void **)v67[0];
          }
          while ( !v67[0] );
          if ( v7 >= v51 )
            goto LABEL_28;
          v19 = v51 - v7;
          if ( v45 > v51 - v7 || v63 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v15 + 24) != 29 )
            break;
          if ( *(_DWORD *)v75 == 56 && *(_DWORD *)v67[0] == v46 )
          {
            v30 = &v60[v7];
            v31 = *(_QWORD *)(v75 + 8);
            *(_QWORD *)v30 = *(_QWORD *)v31;
            *(_OWORD *)(v30 + 24) = *(_OWORD *)(v31 + 8);
            *(_OWORD *)(v30 + 40) = *(_OWORD *)(v31 + 24);
            *(_OWORD *)(v30 + 56) = *(_OWORD *)(v31 + 40);
            memmove(v30 + 8, v16[1], *(unsigned int *)v16);
            v17 = v45;
            goto LABEL_41;
          }
          *(_DWORD *)(v61 + 4628) |= 1u;
        }
        if ( *(_DWORD *)(v15 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v15 + 24) != 33 )
          goto LABEL_41;
        v20 = &v60[v7];
        v21 = *(_QWORD *)(v67[0] + 8LL);
        if ( *(_DWORD *)v67[0] == 12 )
        {
          *((_DWORD *)v20 + 2) = *(_DWORD *)v21;
          *(_QWORD *)v20 = *(_QWORD *)(v21 + 4);
          v17 = v45;
          goto LABEL_41;
        }
      }
      v25 = v60;
      v26 = &v60[v7];
      v27 = (_DWORD *)v75;
      v28 = *(_QWORD *)(v75 + 8);
    }
    while ( (*(_DWORD *)(v28 + 4) & 4) != 0 );
    v17 = *(_DWORD *)v75 - 8;
    if ( v17 < v45 )
      v17 = v45;
    if ( v7 && v17 > v19 )
    {
      v17 = 0;
    }
    else
    {
      if ( *(_DWORD *)v75 > 0x30u )
      {
        if ( *(_DWORD *)v75 - 8 <= v19 )
          v19 = *(_DWORD *)v75 - 8;
        v29 = v19 - 40;
      }
      else
      {
        v29 = 0;
      }
      *(_DWORD *)v26 = 0;
      *((_QWORD *)v26 + 1) = *(_QWORD *)(v28 + 16);
      *((_QWORD *)v26 + 2) = *(_QWORD *)(v28 + 8);
      *((_QWORD *)v26 + 3) = *(_QWORD *)(v28 + 24);
      *((_QWORD *)v26 + 4) = *(_QWORD *)(v28 + 32);
      *((_DWORD *)v26 + 1) = *v27 - 48;
      if ( v29 )
      {
        memmove(v26 + 40, (const void *)(v28 + 48), v29);
        v25 = v60;
      }
      if ( v7 )
        *(_DWORD *)&v25[v47] = v7 - v47;
    }
LABEL_41:
    v22 = v17 + v7;
    if ( v17 + v7 > v51 )
      goto LABEL_80;
    if ( !v17 )
      break;
    v47 = v7;
    v49 = v17;
    v7 = (v22 + 7) & 0xFFFFFFF8;
    v64 = v7;
  }
  if ( v22 <= v51 )
    goto LABEL_28;
LABEL_80:
  v47 = 0;
  v49 = v51;
LABEL_28:
  if ( v16 && v16 == (const void **)v53 )
    memmove(*(void **)(v76[0] + 376LL), v16[1], *(unsigned int *)v16);
  if ( v7 )
  {
    if ( v62 || v53 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    }
    else if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    }
    v43 = 0;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2952123LL);
    v43 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v43 = v65;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *((_QWORD *)v55 + 7) = v49 + v47;
  v8 = v15;
  if ( v43 != -1073741592 )
  {
LABEL_87:
    v32 = a4;
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v8 + 48), *(_QWORD *)(a4 + 168), a5);
    goto LABEL_115;
  }
LABEL_91:
  v32 = a4;
LABEL_115:
  if ( v39 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v56 + 168), 0);
  if ( v40 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v32 + 168), 0);
  if ( v41 )
    NtfsReleaseIndexCcb(v32, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v80[3] && v42 && *(_QWORD *)v80[2] )
    NtOfsFreeReadContext(*(_QWORD **)v80[2]);
  if ( NtfsStatusDebugFlags )
  {
    if ( v43 )
      NtfsStatusTraceAndDebugInternal(a1, v43, 2952242LL);
  }
  NtfsExtendedCompleteRequestInternal(a1, v55, v43, v77 != 0LL, (v43 & 0x80000000) == 0);
  return v43;
}
