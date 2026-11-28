/*
 * XREFs of NtfsQueryViewIndex @ 0x1C016ABE8
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0028758 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C013E2B0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013E320 (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013ECD0 (TxfReferenceTransactionForIsolation.c)
 *     NtfsGetNextViewEntry @ 0x1C016B800 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C016B920 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C01811D4 (TxfBiasIndexResults.c)
 *     TxfGetNextViewIsoEntry @ 0x1C022D674 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(_DWORD *a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // r15
  unsigned int v7; // r13d
  __int64 v8; // rbx
  _BYTE *v10; // r14
  int v11; // r12d
  __int64 v12; // r8
  BOOLEAN v13; // al
  _RTL_AVL_TABLE *v14; // rcx
  __int64 v15; // r8
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v17; // rcx
  __int64 v18; // rcx
  char v19; // al
  _IRP *v20; // rbx
  const void **v21; // r12
  unsigned int v22; // r14d
  __int64 NextViewIsoEntry; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned int v28; // ebx
  char *v29; // rcx
  char *v30; // rdx
  char *v31; // r15
  _DWORD *v32; // r12
  __int64 v33; // r13
  bool v34; // zf
  unsigned int v35; // ebx
  char *v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // r14
  __int64 v40; // r9
  __int64 v41; // [rsp+20h] [rbp-2B8h]
  char v42; // [rsp+61h] [rbp-277h]
  char v43; // [rsp+62h] [rbp-276h]
  char v44; // [rsp+63h] [rbp-275h]
  char v45; // [rsp+64h] [rbp-274h]
  unsigned int v46; // [rsp+68h] [rbp-270h]
  unsigned int v48; // [rsp+78h] [rbp-260h]
  unsigned int v50; // [rsp+88h] [rbp-250h]
  unsigned int v51; // [rsp+90h] [rbp-248h]
  unsigned int v52; // [rsp+94h] [rbp-244h]
  int v53; // [rsp+98h] [rbp-240h] BYREF
  unsigned int v54; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v55; // [rsp+A0h] [rbp-238h]
  const void **v56; // [rsp+A8h] [rbp-230h] BYREF
  int v57; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-220h]
  unsigned int *v59; // [rsp+C0h] [rbp-218h]
  __int64 v60; // [rsp+C8h] [rbp-210h]
  __int64 v61; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-200h]
  _DWORD *v63; // [rsp+E0h] [rbp-1F8h]
  __int64 v64; // [rsp+E8h] [rbp-1F0h]
  PRTL_AVL_TABLE Table; // [rsp+F0h] [rbp-1E8h]
  _DWORD *v66; // [rsp+F8h] [rbp-1E0h]
  char *v67; // [rsp+100h] [rbp-1D8h]
  __int64 v68; // [rsp+108h] [rbp-1D0h]
  int v69; // [rsp+110h] [rbp-1C8h]
  unsigned int v70; // [rsp+114h] [rbp-1C4h]
  unsigned int v71; // [rsp+118h] [rbp-1C0h] BYREF
  void *v72; // [rsp+120h] [rbp-1B8h]
  __int64 v73; // [rsp+128h] [rbp-1B0h]
  __int64 v74; // [rsp+130h] [rbp-1A8h]
  __int64 v75; // [rsp+138h] [rbp-1A0h]
  _RTL_AVL_TABLE *v76; // [rsp+140h] [rbp-198h]
  void *v77; // [rsp+148h] [rbp-190h]
  __int64 v78; // [rsp+150h] [rbp-188h] BYREF
  __int64 v79; // [rsp+158h] [rbp-180h]
  __int64 v80; // [rsp+160h] [rbp-178h] BYREF
  __int64 v81; // [rsp+168h] [rbp-170h] BYREF
  char v82[8]; // [rsp+170h] [rbp-168h] BYREF
  PVOID P; // [rsp+178h] [rbp-160h]
  __int64 v84; // [rsp+180h] [rbp-158h]
  _IRP *v85; // [rsp+188h] [rbp-150h]
  _IRP *v86; // [rsp+190h] [rbp-148h]
  _QWORD v87[7]; // [rsp+1A0h] [rbp-138h] BYREF
  char v88[40]; // [rsp+1D8h] [rbp-100h] BYREF
  _QWORD v89[2]; // [rsp+200h] [rbp-D8h] BYREF
  __int64 *v90; // [rsp+210h] [rbp-C8h]
  char *v91; // [rsp+218h] [rbp-C0h]

  v5 = a4;
  v68 = a3;
  v6 = (__int64)a1;
  v66 = a1;
  v63 = a1;
  v85 = a2;
  v86 = a2;
  v74 = a4;
  v73 = a5;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v53 = 0;
  v57 = 0;
  v7 = 0;
  v48 = 0;
  v70 = 0;
  v52 = 0;
  v55 = 0;
  v81 = 0LL;
  v59 = 0LL;
  v56 = 0LL;
  v61 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  v58 = 0LL;
  Table = 0LL;
  v76 = 0LL;
  v62 = 0LL;
  v42 = 0;
  v8 = *((_QWORD *)a2 + 23);
  v60 = v8;
  v84 = v8;
  if ( (a1[2] & 1) == 0 )
    return NtfsPostRequest(a1, (__int64)a2, 1, 0);
  v54 = *(_DWORD *)(v8 + 8);
  v10 = *(_BYTE **)(v8 + 16);
  v11 = *(_BYTE *)(v8 + 2) & 1;
  v69 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, (__int64)v88);
    v44 = 1;
    v5 = a4;
  }
  NtfsAcquireSharedFcb(v6, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2951512LL);
    v46 = -1073741202;
    goto LABEL_126;
  }
  switch ( *(_DWORD *)(v8 + 24) )
  {
    case 0x1D:
      v64 = *(_QWORD *)(v68 + 160);
      v75 = v64;
      IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v68 + 5944));
      v17 = 0LL;
      if ( !IsGenericTableEmptyAvl )
        v17 = (_RTL_AVL_TABLE *)(v68 + 5944);
      Table = v17;
      v76 = v17;
      v50 = 72;
      v51 = 16;
      v72 = NtOfsCollateUlongs;
      v77 = NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v15 = 2951550LL;
        goto LABEL_22;
      }
      break;
    case 0x20:
      v64 = *(_QWORD *)(v68 + 136);
      v75 = v64;
      v50 = 56;
      v51 = 4;
      v72 = NtOfsCollateUlong;
      v77 = NtOfsCollateUlong;
      if ( v10 && *(_WORD *)v10 != 4 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v15 = 2951574LL;
        goto LABEL_22;
      }
      goto LABEL_35;
    case 0x21:
      v64 = *(_QWORD *)(v68 + 152);
      v75 = v64;
      v13 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v68 + 5840));
      v14 = 0LL;
      if ( !v13 )
        v14 = (_RTL_AVL_TABLE *)(v68 + 5840);
      Table = v14;
      v76 = v14;
      v50 = 16;
      v51 = 12;
      v72 = NtOfsCollateUlongs;
      v77 = NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_23:
          v46 = -1073741811;
          goto LABEL_126;
        }
        v15 = 2951603LL;
LABEL_22:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
        goto LABEL_23;
      }
      break;
    default:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_15:
        v46 = -1073741821;
        goto LABEL_126;
      }
      v12 = 2951611LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, v12);
      goto LABEL_15;
  }
  v8 = v60;
LABEL_35:
  if ( v64 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v12 = 2951621LL;
    goto LABEL_14;
  }
  v46 = TxfSetupTransactionContextFromCcb(v6, *(_QWORD *)(v8 + 48), 0, 0, v41);
  if ( v46 )
    goto LABEL_126;
  v18 = *(_QWORD *)(a5 + 80);
  if ( !v18 || (*(_DWORD *)(v18 + 4) & 2) == 0 || (v19 = 1, !*(_DWORD *)(v18 + 36)) )
    v19 = 0;
  v43 = v19;
  v46 = NtfsInitializeViewIndexSearchKey(v82, *(unsigned int *)(v8 + 24), v10, v51, v11, a5, &v71);
  if ( v46 )
    goto LABEL_125;
  v89[0] = a4;
  v89[1] = a5;
  v90 = &v81;
  v91 = v82;
  v45 = 1;
  memset(v87, 0, sizeof(v87));
  v87[0] = v82;
  v20 = a2;
  v67 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
  v21 = v56;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( v42 && !v53 )
        {
          NtfsReleaseFcbEx(v6, *(_QWORD *)(v62 + 168), 0);
          v42 = 0;
        }
        v22 = 0;
        if ( !v57 )
          NtfsGetNextViewEntry(v6, &v61, &v78, v89);
        if ( !Table || v53 )
          goto LABEL_58;
        v62 = v64;
        NtfsAcquireSharedFcb(v6, *(_QWORD *)(v64 + 168), v64, 0);
        v42 = 1;
        NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
        v24 = NextViewIsoEntry;
        v58 = NextViewIsoEntry;
        if ( NextViewIsoEntry )
        {
          v25 = *(_QWORD *)(NextViewIsoEntry + 8);
          v26 = *(_QWORD *)(v6 + 360);
          if ( v25 != v26 )
          {
            if ( v26 )
              v27 = *(_QWORD *)(v26 + 232);
            else
              v27 = 0LL;
            TxfReferenceTransactionForIsolation(v6, v25, v27);
          }
LABEL_58:
          v24 = v58;
        }
        if ( !v59 && !v61 )
          goto LABEL_102;
        TxfBiasIndexResults(
          v24,
          *(_QWORD *)(v6 + 360),
          (_DWORD)v72,
          (_DWORD)v59,
          v79,
          (__int64)&v53,
          v61,
          v78,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v80);
        v21 = v56;
      }
      while ( !v56 );
      if ( v7 >= v54 )
        goto LABEL_102;
      v28 = v54 - v7;
      if ( v50 > v54 - v7 || v69 && v7 )
        goto LABEL_101;
      if ( *(_DWORD *)(v60 + 24) == 29 )
        break;
      if ( *(_DWORD *)(v60 + 24) == 32 )
      {
        v31 = &v67[v7];
        v32 = (_DWORD *)v80;
        v33 = *(_QWORD *)(v80 + 8);
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails) && *v32 < 0x30u
          || (*(_DWORD *)(v33 + 4) & 4) != 0 )
        {
          v6 = (__int64)v66;
          v7 = v48;
          v21 = v56;
          goto LABEL_112;
        }
        v22 = *v32 - 8;
        if ( v22 < v50 )
          v22 = v50;
        v34 = v48 == 0;
        if ( v48 )
        {
          if ( v22 > v28 )
          {
            v22 = 0;
            v7 = v48;
LABEL_92:
            v6 = (__int64)v66;
            v21 = v56;
            goto LABEL_96;
          }
          v34 = v48 == 0;
        }
        if ( v34 )
          v28 = v54;
        if ( *v32 > 0x30u )
        {
          if ( *v32 - 8 <= v28 )
            v28 = *v32 - 8;
          v35 = v28 - 40;
        }
        else
        {
          v35 = 0;
        }
        *(_DWORD *)v31 = 0;
        *((_QWORD *)v31 + 1) = *(_QWORD *)(v33 + 16);
        *((_QWORD *)v31 + 2) = *(_QWORD *)(v33 + 8);
        *((_QWORD *)v31 + 3) = *(_QWORD *)(v33 + 24);
        *((_QWORD *)v31 + 4) = *(_QWORD *)(v33 + 32);
        *((_DWORD *)v31 + 1) = *v32 - 48;
        if ( v35 )
          memmove(v31 + 40, (const void *)(v33 + 48), v35);
        v7 = v48;
        if ( v48 )
          *(_DWORD *)&v67[v52] = v48 - v52;
        goto LABEL_92;
      }
      if ( *(_DWORD *)(v60 + 24) != 33 )
        goto LABEL_96;
      v29 = &v67[v7];
      v30 = (char *)v56[1];
      if ( *(_DWORD *)v56 == 12 )
      {
        *((_DWORD *)v29 + 2) = *(_DWORD *)v30;
        *(_QWORD *)v29 = *(_QWORD *)(v30 + 4);
        v22 = v50;
        goto LABEL_96;
      }
LABEL_112:
      v20 = a2;
    }
    if ( *(_DWORD *)v80 != 56 || *(_DWORD *)v56 != v51 )
    {
      *(_DWORD *)(v68 + 4620) |= 1u;
      goto LABEL_112;
    }
    v36 = &v67[v7];
    v37 = *(_QWORD *)(v80 + 8);
    *(_QWORD *)v36 = *(_QWORD *)v37;
    *(_OWORD *)(v36 + 24) = *(_OWORD *)(v37 + 8);
    *(_OWORD *)(v36 + 40) = *(_OWORD *)(v37 + 24);
    *(_OWORD *)(v36 + 56) = *(_OWORD *)(v37 + 40);
    memmove(v36 + 8, v21[1], *(unsigned int *)v21);
    v22 = v50;
LABEL_96:
    v38 = v22 + v7;
    if ( v22 + v7 > v54 )
      goto LABEL_100;
    if ( !v22 )
      break;
    v52 = v7;
    v55 = v22;
    v7 = (v38 + 7) & 0xFFFFFFF8;
    v48 = v7;
    v70 = v7;
    v20 = a2;
  }
  if ( v38 <= v54 )
    goto LABEL_101;
LABEL_100:
  v52 = 0;
  v55 = v54;
LABEL_101:
  v20 = a2;
LABEL_102:
  if ( v21 && v21 == (const void **)v59 )
    memmove(*(void **)(v81 + 376), v21[1], *(unsigned int *)v21);
  if ( v7 )
  {
    if ( v59 || v61 )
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
  else if ( v22 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2952190LL);
    v46 = -2147483643;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFEFF);
  }
  else
  {
    v46 = v71;
    if ( (*(_DWORD *)(a5 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x100u);
  }
  *((_QWORD *)v20 + 7) = v55 + v52;
  v8 = v60;
  if ( v46 != -1073741592 )
  {
LABEL_125:
    v39 = a4;
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v8 + 48), *(_QWORD *)(a4 + 168), a5);
    goto LABEL_127;
  }
LABEL_126:
  v39 = a4;
LABEL_127:
  if ( v42 )
    NtfsReleaseFcbEx(v6, *(_QWORD *)(v62 + 168), 0);
  if ( v43 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(v6, *(_QWORD *)(v39 + 168), 0);
  if ( v44 )
    NtfsReleaseIndexCcb(v39, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v45 && v91 && *v90 )
    NtOfsFreeReadContext((_QWORD *)*v90);
  if ( NtfsStatusDebugFlags )
  {
    if ( v46 )
      NtfsStatusTraceAndDebugInternal(v6, v46, 2952309LL);
  }
  LOBYTE(v40) = v86 != 0LL;
  NtfsExtendedCompleteRequestInternal(v6, a2, v46, v40, (v46 & 0x80000000) == 0);
  return v46;
}
