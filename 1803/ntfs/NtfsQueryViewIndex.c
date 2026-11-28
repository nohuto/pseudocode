/*
 * XREFs of NtfsQueryViewIndex @ 0x1C015598C
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00D1078 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0025770 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E008 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E06C (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     NtfsGetNextViewEntry @ 0x1C01564C0 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01565C8 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C0161830 (TxfBiasIndexResults.c)
 *     TxfGetNextViewIsoEntry @ 0x1C0204BA0 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _BYTE *v9; // r14
  int v10; // r13d
  __int64 v11; // rdx
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // r13
  const void **v17; // r14
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // edx
  char *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 NextViewIsoEntry; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  char *v28; // r11
  char *v29; // rcx
  _DWORD *v30; // r10
  __int64 v31; // r9
  unsigned int v32; // edx
  char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // r9
  __int64 v42; // [rsp+20h] [rbp-298h]
  int v43; // [rsp+20h] [rbp-298h]
  char v44; // [rsp+61h] [rbp-257h]
  char v45; // [rsp+62h] [rbp-256h]
  char v46; // [rsp+63h] [rbp-255h]
  char v47; // [rsp+64h] [rbp-254h]
  unsigned int v48; // [rsp+68h] [rbp-250h]
  unsigned int v49; // [rsp+70h] [rbp-248h]
  __int64 v50; // [rsp+78h] [rbp-240h]
  char *v51; // [rsp+78h] [rbp-240h]
  unsigned int v52; // [rsp+80h] [rbp-238h]
  unsigned int v53; // [rsp+84h] [rbp-234h]
  int v54; // [rsp+88h] [rbp-230h] BYREF
  unsigned int v55; // [rsp+8Ch] [rbp-22Ch]
  __int64 v56; // [rsp+90h] [rbp-228h]
  int v57; // [rsp+98h] [rbp-220h] BYREF
  unsigned int v58; // [rsp+9Ch] [rbp-21Ch]
  __int64 v59; // [rsp+A0h] [rbp-218h]
  unsigned int *v60; // [rsp+A8h] [rbp-210h]
  __int64 v61; // [rsp+B0h] [rbp-208h]
  __int64 v62; // [rsp+B8h] [rbp-200h]
  __int64 v63; // [rsp+C0h] [rbp-1F8h]
  __int64 v64; // [rsp+C8h] [rbp-1F0h]
  PRTL_AVL_TABLE Table; // [rsp+D0h] [rbp-1E8h]
  __int64 v66; // [rsp+D8h] [rbp-1E0h]
  __int64 v67; // [rsp+E0h] [rbp-1D8h] BYREF
  int v68; // [rsp+E8h] [rbp-1D0h]
  unsigned int v69; // [rsp+ECh] [rbp-1CCh]
  unsigned int v70; // [rsp+F0h] [rbp-1C8h] BYREF
  void *v71; // [rsp+F8h] [rbp-1C0h]
  _QWORD v72[3]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v73; // [rsp+118h] [rbp-1A0h]
  _RTL_AVL_TABLE *v74; // [rsp+120h] [rbp-198h]
  void *v75; // [rsp+128h] [rbp-190h]
  __int64 v76; // [rsp+130h] [rbp-188h] BYREF
  __int64 v77; // [rsp+138h] [rbp-180h]
  __int64 v78; // [rsp+140h] [rbp-178h] BYREF
  __int64 v79; // [rsp+148h] [rbp-170h] BYREF
  char v80[8]; // [rsp+150h] [rbp-168h] BYREF
  PVOID P; // [rsp+158h] [rbp-160h]
  __int64 v82; // [rsp+160h] [rbp-158h]
  __int64 v83; // [rsp+168h] [rbp-150h]
  _QWORD v84[7]; // [rsp+178h] [rbp-140h] BYREF
  char v85[48]; // [rsp+1B0h] [rbp-108h] BYREF
  _QWORD v86[2]; // [rsp+1E0h] [rbp-D8h] BYREF
  __int64 *v87; // [rsp+1F0h] [rbp-C8h]
  char *v88; // [rsp+1F8h] [rbp-C0h]

  v5 = a4;
  v56 = a4;
  v66 = a3;
  v61 = a2;
  v63 = a1;
  v82 = a2;
  v83 = a2;
  v72[2] = a4;
  v72[1] = a5;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v54 = 0;
  v57 = 0;
  v7 = 0;
  v69 = 0;
  v53 = 0;
  v55 = 0;
  v79 = 0LL;
  v60 = 0LL;
  v72[0] = 0LL;
  v67 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  v59 = 0LL;
  Table = 0LL;
  v74 = 0LL;
  v62 = 0LL;
  v44 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v50 = v8;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    LOBYTE(a3) = 1;
    return NtfsPostRequest((_DWORD *)a1, a2, a3, 0);
  }
  v58 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v68 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, (__int64)v85);
    v46 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951465LL);
    v48 = -1073741202;
    goto LABEL_115;
  }
  v11 = v50;
  if ( *(_DWORD *)(v50 + 24) == 29 )
  {
    v64 = *(_QWORD *)(v66 + 160);
    v73 = v64;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v66 + 5664));
    v38 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v38 = (_RTL_AVL_TABLE *)(v66 + 5664);
    Table = v38;
    v74 = v38;
    v49 = 72;
    v52 = 16;
    v71 = NtOfsCollateUlongs;
    v75 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
    {
LABEL_12:
      v5 = v56;
      v11 = v50;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2951503LL;
      goto LABEL_108;
    }
    goto LABEL_109;
  }
  if ( *(_DWORD *)(v50 + 24) != 32 )
  {
    if ( *(_DWORD *)(v50 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_95:
        v48 = -1073741821;
        goto LABEL_115;
      }
      v35 = 2951564LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v35);
      goto LABEL_95;
    }
    v64 = *(_QWORD *)(v66 + 152);
    v73 = v64;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v66 + 5560));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v66 + 5560);
    Table = v13;
    v74 = v13;
    v49 = 16;
    v52 = 12;
    v71 = NtOfsCollateUlongs;
    v75 = NtOfsCollateUlongs;
    if ( !v9 || (*v9 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2951556LL;
LABEL_108:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
      goto LABEL_109;
    }
    goto LABEL_109;
  }
  v64 = *(_QWORD *)(v66 + 136);
  v73 = v64;
  v49 = 56;
  v52 = 4;
  v71 = NtOfsCollateUlong;
  v75 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2951527LL;
      goto LABEL_108;
    }
LABEL_109:
    v48 = -1073741811;
    goto LABEL_115;
  }
LABEL_13:
  if ( v64 != v5 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v35 = 2951574LL;
    goto LABEL_94;
  }
  v48 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v11 + 48), 0, 0, v42);
  if ( v48 )
    goto LABEL_115;
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v45 = v15;
  v43 = v10;
  v16 = v50;
  v48 = NtfsInitializeViewIndexSearchKey(v80, *(unsigned int *)(v50 + 24), v9, v52, v43, a5, &v70);
  if ( v48 )
    goto LABEL_86;
  v86[0] = v5;
  v86[1] = a5;
  v87 = &v79;
  v88 = v80;
  v47 = 1;
  memset(v84, 0, sizeof(v84));
  v84[0] = v80;
  v51 = (char *)NtfsMapUserBuffer(v61, 16);
  v17 = (const void **)v72[0];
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
            if ( v44 && !v54 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v62 + 168), 0);
              v44 = 0;
            }
            v18 = 0;
            if ( !v57 )
              NtfsGetNextViewEntry(a1, &v67, &v76, v86);
            if ( Table && !v54 )
            {
              v62 = v64;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v64 + 168), v64, 0);
              v44 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v59 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v25 = *(_QWORD *)(NextViewIsoEntry + 8);
              v26 = *(_QWORD *)(a1 + 360);
              if ( v25 != v26 )
              {
                if ( v26 )
                  v27 = *(_QWORD *)(v26 + 232);
                else
                  v27 = 0LL;
                TxfReferenceTransactionForIsolation(a1, v25, v27);
              }
            }
            v19 = v59;
LABEL_24:
            if ( !v60 && !v67 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v19,
              *(_QWORD *)(a1 + 360),
              (_DWORD)v71,
              (_DWORD)v60,
              v77,
              (__int64)&v54,
              v67,
              v76,
              (__int64)&v57,
              (__int64)v72,
              (__int64)&v78);
            v17 = (const void **)v72[0];
          }
          while ( !v72[0] );
          if ( v7 >= v58 )
            goto LABEL_28;
          v20 = v58 - v7;
          if ( v49 > v58 - v7 || v68 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v16 + 24) != 29 )
            break;
          if ( *(_DWORD *)v78 == 56 && *(_DWORD *)v72[0] == v52 )
          {
            v33 = &v51[v7];
            v34 = *(_QWORD *)(v78 + 8);
            *(_QWORD *)v33 = *(_QWORD *)v34;
            *(_OWORD *)(v33 + 24) = *(_OWORD *)(v34 + 8);
            *(_OWORD *)(v33 + 40) = *(_OWORD *)(v34 + 24);
            *(_OWORD *)(v33 + 56) = *(_OWORD *)(v34 + 40);
            memmove(v33 + 8, v17[1], *(unsigned int *)v17);
            v18 = v49;
            goto LABEL_40;
          }
          *(_DWORD *)(v66 + 4620) |= 1u;
        }
        if ( *(_DWORD *)(v16 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v16 + 24) != 33 )
          goto LABEL_40;
        v21 = &v51[v7];
        v22 = *(_QWORD *)(v72[0] + 8LL);
        if ( *(_DWORD *)v72[0] == 12 )
        {
          *((_DWORD *)v21 + 2) = *(_DWORD *)v22;
          *(_QWORD *)v21 = *(_QWORD *)(v22 + 4);
          v18 = v49;
          goto LABEL_40;
        }
      }
      v28 = v51;
      v29 = &v51[v7];
      v30 = (_DWORD *)v78;
      v31 = *(_QWORD *)(v78 + 8);
    }
    while ( (*(_DWORD *)(v31 + 4) & 4) != 0 );
    v18 = *(_DWORD *)v78 - 8;
    if ( v18 < v49 )
      v18 = v49;
    if ( v7 && v18 > v20 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v78 > 0x30u )
      {
        if ( *(_DWORD *)v78 - 8 <= v20 )
          v20 = *(_DWORD *)v78 - 8;
        v32 = v20 - 40;
      }
      else
      {
        v32 = 0;
      }
      *(_DWORD *)v29 = 0;
      *((_QWORD *)v29 + 1) = *(_QWORD *)(v31 + 16);
      *((_QWORD *)v29 + 2) = *(_QWORD *)(v31 + 8);
      *((_QWORD *)v29 + 3) = *(_QWORD *)(v31 + 24);
      *((_QWORD *)v29 + 4) = *(_QWORD *)(v31 + 32);
      *((_DWORD *)v29 + 1) = *v30 - 48;
      if ( v32 )
      {
        memmove(v29 + 40, (const void *)(v31 + 48), v32);
        v28 = v51;
      }
      if ( v7 )
        *(_DWORD *)&v28[v53] = v7 - v53;
    }
LABEL_40:
    v23 = v18 + v7;
    if ( v18 + v7 > v58 )
      goto LABEL_80;
    if ( !v18 )
      break;
    v53 = v7;
    v55 = v18;
    v7 = (v23 + 7) & 0xFFFFFFF8;
    v69 = v7;
  }
  if ( v23 <= v58 )
    goto LABEL_28;
LABEL_80:
  v53 = 0;
  v55 = v58;
LABEL_28:
  if ( v17 && v17 == (const void **)v60 )
    memmove(*(void **)(v79 + 376), v17[1], *(unsigned int *)v17);
  if ( v7 )
  {
    if ( v67 || v60 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
    else
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
    v48 = 0;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2952130LL);
    v48 = -2147483643;
    _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v48 = v70;
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *(_QWORD *)(v61 + 56) = v55 + v53;
  v5 = v56;
  if ( v48 != -1073741592 )
  {
LABEL_86:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C0087614 & 1) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_115:
  if ( v44 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v62 + 168), 0);
  if ( v45 )
    TxfDereferenceForDefaultReader(a5);
  v39 = v56;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v56 + 168), 0);
  if ( v46 )
    NtfsReleaseIndexCcb(v39, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v88 && v47 && *v87 )
    NtOfsFreeReadContext((_QWORD *)*v87);
  if ( NtfsStatusDebugFlags )
  {
    if ( v48 )
      NtfsStatusTraceAndDebugInternal(a1, v48, 2952259LL);
  }
  LOBYTE(v40) = v83 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v61, v48, v40, (v48 & 0x80000000) == 0);
  return v48;
}
