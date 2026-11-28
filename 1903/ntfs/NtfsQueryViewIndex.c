/*
 * XREFs of NtfsQueryViewIndex @ 0x1C016DDFC
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00FFA38 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A9D0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00FF7B0 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsReleaseIndexCcb @ 0x1C01449A8 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0144F78 (NtfsAcquireIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C016E9A0 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C016EAC0 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C0184B4C (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C02319A0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C0238E80 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v16; // r14
  const void **v17; // r12
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // edx
  char *v21; // rcx
  __int64 v22; // rdx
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
  GUID *v39; // [rsp+20h] [rbp-2A8h]
  char v40; // [rsp+61h] [rbp-267h]
  char v41; // [rsp+62h] [rbp-266h]
  char v42; // [rsp+63h] [rbp-265h]
  char v43; // [rsp+64h] [rbp-264h]
  unsigned int v44; // [rsp+68h] [rbp-260h]
  unsigned int v46; // [rsp+78h] [rbp-250h]
  unsigned int v47; // [rsp+80h] [rbp-248h]
  unsigned int v48; // [rsp+84h] [rbp-244h]
  int v49; // [rsp+88h] [rbp-240h] BYREF
  unsigned int v50; // [rsp+8Ch] [rbp-23Ch]
  int v51; // [rsp+90h] [rbp-238h] BYREF
  unsigned int v52; // [rsp+94h] [rbp-234h]
  __int64 v53; // [rsp+98h] [rbp-230h]
  unsigned int *v54; // [rsp+A0h] [rbp-228h]
  __int64 v55; // [rsp+A8h] [rbp-220h]
  _IRP *v56; // [rsp+B0h] [rbp-218h]
  __int64 v57; // [rsp+B8h] [rbp-210h]
  __int64 v58; // [rsp+C0h] [rbp-208h]
  __int64 v59; // [rsp+C8h] [rbp-200h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1F8h]
  char *v61; // [rsp+D8h] [rbp-1F0h]
  __int64 v62; // [rsp+E0h] [rbp-1E8h]
  __int64 v63; // [rsp+E8h] [rbp-1E0h] BYREF
  int v64; // [rsp+F0h] [rbp-1D8h]
  unsigned int v65; // [rsp+F4h] [rbp-1D4h]
  unsigned int v66; // [rsp+F8h] [rbp-1D0h] BYREF
  void *v67; // [rsp+100h] [rbp-1C8h]
  _QWORD v68[3]; // [rsp+108h] [rbp-1C0h] BYREF
  __int64 v69; // [rsp+120h] [rbp-1A8h] BYREF
  PVOID P; // [rsp+128h] [rbp-1A0h]
  __int64 v71; // [rsp+130h] [rbp-198h]
  _RTL_AVL_TABLE *v72; // [rsp+138h] [rbp-190h]
  void *v73; // [rsp+140h] [rbp-188h]
  __int64 v74; // [rsp+148h] [rbp-180h] BYREF
  __int64 v75; // [rsp+150h] [rbp-178h]
  __int64 v76; // [rsp+158h] [rbp-170h] BYREF
  _QWORD v77[3]; // [rsp+160h] [rbp-168h] BYREF
  _IRP *v78; // [rsp+178h] [rbp-150h]
  _QWORD v79[7]; // [rsp+188h] [rbp-140h] BYREF
  _BYTE v80[48]; // [rsp+1C0h] [rbp-108h] BYREF
  _QWORD v81[18]; // [rsp+1F0h] [rbp-D8h] BYREF

  v62 = a3;
  v56 = a2;
  v58 = a1;
  v77[2] = a2;
  v78 = a2;
  v68[2] = a4;
  v68[1] = a5;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v49 = 0;
  v51 = 0;
  v7 = 0;
  v65 = 0;
  v48 = 0;
  v50 = 0;
  v77[0] = 0LL;
  v69 = 0LL;
  P = 0LL;
  v54 = 0LL;
  v68[0] = 0LL;
  v63 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v53 = 0LL;
  Table = 0LL;
  v72 = 0LL;
  memset(v81, 0, sizeof(v81));
  memset(v79, 0, sizeof(v79));
  v57 = 0LL;
  v40 = 0;
  v9 = *((_QWORD *)a2 + 23);
  v55 = v9;
  v77[1] = v9;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)a1, (__int64)a2, v8, 0);
  }
  v52 = *(_DWORD *)(v9 + 8);
  v10 = *(_BYTE **)(v9 + 16);
  v11 = *(_BYTE *)(v9 + 2) & 1;
  v64 = *(_BYTE *)(v9 + 2) & 2;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    memset(v80, 0, 0x28uLL);
    NtfsAcquireIndexCcb(a4, a5, (__int64)v80);
    v42 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951458LL);
    v44 = -1073741202;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v9 + 24) == 29 )
  {
    v59 = *(_QWORD *)(v62 + 160);
    v71 = v59;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v62 + 5944));
    v37 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v37 = (_RTL_AVL_TABLE *)(v62 + 5944);
    Table = v37;
    v72 = v37;
    v46 = 72;
    v47 = 16;
    v67 = NtOfsCollateUlongs;
    v73 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
    {
LABEL_12:
      v9 = v55;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2951496LL;
      goto LABEL_98;
    }
LABEL_99:
    v44 = -1073741811;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v9 + 24) != 32 )
  {
    if ( *(_DWORD *)(v9 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_95:
        v44 = -1073741821;
        goto LABEL_91;
      }
      v34 = 2951557LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v34);
      goto LABEL_95;
    }
    v59 = *(_QWORD *)(v62 + 152);
    v71 = v59;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v62 + 5840));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v62 + 5840);
    Table = v13;
    v72 = v13;
    v46 = 16;
    v47 = 12;
    v67 = NtOfsCollateUlongs;
    v73 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2951549LL;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
      goto LABEL_99;
    }
    goto LABEL_99;
  }
  v59 = *(_QWORD *)(v62 + 136);
  v71 = v59;
  v46 = 56;
  v47 = 4;
  v67 = NtOfsCollateUlong;
  v73 = NtOfsCollateUlong;
  if ( v10 && *(_WORD *)v10 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_99;
    v35 = 2951520LL;
    goto LABEL_98;
  }
LABEL_13:
  if ( v59 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v34 = 2951567LL;
    goto LABEL_94;
  }
  v44 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v9 + 48), 0, 0, v39);
  if ( v44 )
    goto LABEL_91;
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v41 = v15;
  v44 = NtfsInitializeViewIndexSearchKey(&v69, *(unsigned int *)(v9 + 24), v10, v47, v11, a5, &v66);
  if ( v44 )
    goto LABEL_87;
  v81[0] = a4;
  v81[1] = a5;
  v81[2] = v77;
  v81[3] = &v69;
  v43 = 1;
  v79[0] = &v69;
  v61 = (char *)NtfsMapUserBuffer((__int64)v56, 16);
  v16 = v55;
  v17 = (const void **)v68[0];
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
            if ( v40 && !v49 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v57 + 168), 0);
              v40 = 0;
            }
            v18 = 0;
            if ( !v51 )
              NtfsGetNextViewEntry(a1, &v63, &v74, v81);
            if ( Table && !v49 )
            {
              v57 = v59;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v59 + 168), v59, 0);
              v40 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v53 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v25 = *(_QWORD *)(a1 + 392);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v25 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v19 = v53;
LABEL_24:
            if ( !v54 && !v63 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v19,
              *(_QWORD *)(a1 + 392),
              (_DWORD)v67,
              (_DWORD)v54,
              v75,
              (__int64)&v49,
              v63,
              v74,
              (__int64)&v51,
              (__int64)v68,
              (__int64)&v76);
            v17 = (const void **)v68[0];
          }
          while ( !v68[0] );
          if ( v7 >= v52 )
            goto LABEL_28;
          v20 = v52 - v7;
          if ( v46 > v52 - v7 || v64 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v16 + 24) != 29 )
            break;
          if ( *(_DWORD *)v76 == 56 && *(_DWORD *)v68[0] == v47 )
          {
            v31 = &v61[v7];
            v32 = *(_QWORD *)(v76 + 8);
            *(_QWORD *)v31 = *(_QWORD *)v32;
            *(_OWORD *)(v31 + 24) = *(_OWORD *)(v32 + 8);
            *(_OWORD *)(v31 + 40) = *(_OWORD *)(v32 + 24);
            *(_OWORD *)(v31 + 56) = *(_OWORD *)(v32 + 40);
            memmove(v31 + 8, v17[1], *(unsigned int *)v17);
            v18 = v46;
            goto LABEL_41;
          }
          *(_DWORD *)(v62 + 4628) |= 1u;
        }
        if ( *(_DWORD *)(v16 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v16 + 24) != 33 )
          goto LABEL_41;
        v21 = &v61[v7];
        v22 = *(_QWORD *)(v68[0] + 8LL);
        if ( *(_DWORD *)v68[0] == 12 )
        {
          *((_DWORD *)v21 + 2) = *(_DWORD *)v22;
          *(_QWORD *)v21 = *(_QWORD *)(v22 + 4);
          v18 = v46;
          goto LABEL_41;
        }
      }
      v26 = v61;
      v27 = &v61[v7];
      v28 = (_DWORD *)v76;
      v29 = *(_QWORD *)(v76 + 8);
    }
    while ( (*(_DWORD *)(v29 + 4) & 4) != 0 );
    v18 = *(_DWORD *)v76 - 8;
    if ( v18 < v46 )
      v18 = v46;
    if ( v7 && v18 > v20 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v76 > 0x30u )
      {
        if ( *(_DWORD *)v76 - 8 <= v20 )
          v20 = *(_DWORD *)v76 - 8;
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
        v26 = v61;
      }
      if ( v7 )
        *(_DWORD *)&v26[v48] = v7 - v48;
    }
LABEL_41:
    v23 = v18 + v7;
    if ( v18 + v7 > v52 )
      goto LABEL_80;
    if ( !v18 )
      break;
    v48 = v7;
    v50 = v18;
    v7 = (v23 + 7) & 0xFFFFFFF8;
    v65 = v7;
  }
  if ( v23 <= v52 )
    goto LABEL_28;
LABEL_80:
  v48 = 0;
  v50 = v52;
LABEL_28:
  if ( v17 && v17 == (const void **)v54 )
    memmove(*(void **)(v77[0] + 376LL), v17[1], *(unsigned int *)v17);
  if ( v7 )
  {
    if ( v63 || v54 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    }
    else if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    }
    v44 = 0;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2952123LL);
    v44 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v44 = v66;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *((_QWORD *)v56 + 7) = v50 + v48;
  v9 = v16;
  if ( v44 != -1073741592 )
  {
LABEL_87:
    v33 = a4;
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v9 + 48), *(_QWORD *)(a4 + 168), a5);
    goto LABEL_115;
  }
LABEL_91:
  v33 = a4;
LABEL_115:
  if ( v40 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v57 + 168), 0);
  if ( v41 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v33 + 168), 0);
  if ( v42 )
    NtfsReleaseIndexCcb(v33, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v81[3] && v43 && *(_QWORD *)v81[2] )
    NtOfsFreeReadContext(*(_QWORD **)v81[2]);
  if ( NtfsStatusDebugFlags )
  {
    if ( v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 2952242LL);
  }
  NtfsExtendedCompleteRequestInternal(a1, v56, v44, v78 != 0LL, (v44 & 0x80000000) == 0);
  return v44;
}
