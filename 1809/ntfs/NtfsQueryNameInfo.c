/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00F6EA0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C001441C (NtfsGetNextParentLcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C0050E58 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C00582A4 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00F744C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v9; // r9
  unsigned int v10; // r15d
  const void **v11; // rsi
  char v12; // dl
  __int64 v13; // rcx
  const void **v14; // r8
  unsigned __int16 v15; // dx
  unsigned int v16; // edx
  int v17; // r12d
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // ebx
  _WORD *v22; // r14
  _WORD *v23; // r14
  unsigned int v24; // ebx
  unsigned int v25; // r13d
  _WORD *v26; // r14
  unsigned int v27; // ebx
  __int16 v28; // ax
  _WORD *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  const void **v34; // rcx
  unsigned __int16 v35; // ax
  _QWORD *v37; // rsi
  __int64 NextParentLcb; // rax
  char v39; // r8
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // ebx
  char v43; // [rsp+30h] [rbp-E8h]
  char v44; // [rsp+31h] [rbp-E7h]
  char v45; // [rsp+33h] [rbp-E5h]
  unsigned __int16 *v47; // [rsp+40h] [rbp-D8h] BYREF
  const void **v48; // [rsp+48h] [rbp-D0h]
  __int64 v49; // [rsp+50h] [rbp-C8h]
  __int64 v50; // [rsp+58h] [rbp-C0h]
  void *Src; // [rsp+60h] [rbp-B8h]
  _WORD *v52; // [rsp+68h] [rbp-B0h]
  char *v53; // [rsp+70h] [rbp-A8h]
  char v54; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+80h] [rbp-98h]
  _QWORD v56[10]; // [rsp+90h] [rbp-88h] BYREF

  v49 = a2;
  v9 = a1;
  v10 = 0;
  v11 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  Src = 0LL;
  v43 = 0;
  v44 = 0;
  v47 = 0LL;
  v12 = 0;
  v45 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 986949LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 986949LL);
  }
  v55 = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v39 = 1;
    v43 = 1;
    if ( a7 )
    {
      v40 = *(_QWORD *)(a7 + 80);
      if ( v40 && *(_DWORD *)(v40 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v40 || !*(_QWORD *)(v40 + 56))
        && (v13 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL), (*(_DWORD *)(v13 + 4) & 0x200000) != 0) )
      {
        v44 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) == 0 )
        goto LABEL_77;
      v13 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL);
      v41 = *(_QWORD *)(v13 + 24);
      if ( v41 )
      {
        if ( (*(_DWORD *)(v41 + 16) & 2) == 0 )
          goto LABEL_77;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 176) + 2152LL)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 987025LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 987025LL);
      }
      v45 = 1;
    }
    else
    {
      TxfCheckForDefaultReader(v49, a3, (__int64 *)&v47);
      if ( v47 )
      {
        TxfDereferenceTxfVscb(v47);
        v39 = 0;
        v43 = 0;
        v44 = 1;
        v47 = 0LL;
        goto LABEL_77;
      }
    }
    v39 = 1;
LABEL_77:
    if ( v39 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
      v43 = 0;
    }
    v12 = v45;
    v9 = a1;
  }
  if ( !a4 && a7 && !v12 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v11 = (const void **)(a7 + 16);
    v53 = (char *)(a7 + 16);
  }
  if ( !v11 )
  {
    v37 = 0LL;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 3221225506LL, 987110LL);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 987110LL);
      }
      v13 = *(_QWORD *)(a7 + 72);
      if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v13 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL);
          if ( v13 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2 )
            {
              memset(v56, 0, 0x44uLL);
              v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL) + 80LL) + 168LL);
              v56[0] = *(_QWORD *)(v13 + 8);
              LOBYTE(v56[8]) = 1;
              v37 = v56;
              v9 = a1;
            }
          }
        }
      }
      else
      {
        v37 = *(_QWORD **)(v13 + 192);
      }
    }
    if ( !v37 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 3221225485LL, 987177LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 987177LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(v13, *(_QWORD *)(a3 + 168), 0LL);
      if ( NextParentLcb )
        v37 = *(_QWORD **)(NextParentLcb + 192);
    }
    LODWORD(v49) = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, 1, (__int64)v37);
    if ( (int)v49 < 0 )
    {
      v42 = v49;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 987210LL);
      NtfsRaiseStatusInternal(a1, v42, 0, 0, 987210LL);
    }
    v11 = (const void **)&v54;
    v53 = &v54;
  }
  *(_DWORD *)a5 = *(unsigned __int16 *)v11;
  if ( v44
    && (v32 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v32 + 24) & 0x10) != 0
    && (v33 = (unsigned __int16 *)TxfCurrentCommittedVersion(v32, v43, 1), (v47 = v33) != 0LL) )
  {
    v34 = (const void **)(v33 + 68);
    v35 = v33[68];
    if ( v35 )
    {
      *(_DWORD *)a5 += v35 + 2;
      v14 = v34;
      v48 = v34;
      goto LABEL_13;
    }
  }
  else
  {
    v14 = (const void **)(a3 + 248);
    v15 = *(_WORD *)(a3 + 248);
    if ( v15 && (*(_DWORD *)(a3 + 240) != 160 || v15 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v15 + 2;
      v48 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v14 = v48;
LABEL_13:
  v16 = *(_DWORD *)(a3 + 240);
  if ( v16 == 128
    || v16 == 160 && ((v28 = *(_WORD *)(a3 + 248)) == 0 || v28 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    LOWORD(v17) = v50;
  }
  else
  {
    v29 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4632LL) + 160LL * ((v16 >> 4) - 1));
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v17 = (unsigned __int16)(2 * v30);
    LOWORD(v50) = 2 * v30;
    WORD1(v50) = 2 * v30;
    Src = v29;
    v31 = v17 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v31;
    if ( !v14 )
      *(_DWORD *)a5 = v31 + 2;
  }
  v18 = *(_DWORD *)a5;
  v19 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987294LL);
    v10 = -2147483643;
    v19 = *a6;
    v18 = *a6 & 0xFFFFFFFE;
    LOWORD(v17) = v50;
  }
  *a6 = v19 - v18;
  v20 = v18;
  if ( *(unsigned __int16 *)v11 <= v18 )
    v20 = *(unsigned __int16 *)v11;
  if ( v20 )
    memmove((void *)(a5 + 4), v11[1], v20);
  v21 = v18 - v20;
  if ( v21 )
  {
    v22 = (_WORD *)(*(unsigned __int16 *)v11 + a5 + 4);
    *v22 = 58;
    v23 = v22 + 1;
    v52 = v23;
    v24 = v21 - 2;
    if ( v48 && v24 )
    {
      v25 = *(unsigned __int16 *)v48;
      if ( v24 < v25 )
        v25 = v24;
      memmove(v23, v48[1], v25);
      v24 -= v25;
      v23 += (unsigned __int64)v25 >> 1;
      v52 = v23;
    }
    if ( Src && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v52 = v26;
      v27 = v24 - 2;
      if ( v27 >= (unsigned __int16)v17 )
        v27 = (unsigned __int16)v17;
      memmove(v26, Src, v27);
    }
  }
  if ( v47 )
    TxfDereferenceTxfVscb(v47);
  return v10;
}
