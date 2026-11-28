/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00DA8C0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C004CD3C (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        int *a6,
        __int64 a7)
{
  __int64 v8; // r9
  unsigned int v9; // r15d
  const void **v10; // rsi
  unsigned __int16 *v11; // r13
  char v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rcx
  const void **v15; // r8
  unsigned __int16 v16; // dx
  unsigned int v17; // edx
  int v18; // r12d
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // ebx
  _WORD *v23; // r14
  _WORD *v24; // r14
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned __int64 v27; // rdi
  _WORD *v28; // r14
  unsigned int v29; // ebx
  __int16 v30; // ax
  _WORD *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int16 *v35; // rax
  const void **v36; // rcx
  unsigned __int16 v37; // ax
  _QWORD *v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // rsi
  void *v42; // rcx
  _QWORD *NextParentLcb; // rax
  char v44; // r8
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // ebx
  _QWORD *v49; // [rsp+28h] [rbp-F0h]
  char v50; // [rsp+30h] [rbp-E8h]
  char v51; // [rsp+31h] [rbp-E7h]
  char v52; // [rsp+32h] [rbp-E6h] BYREF
  char v53; // [rsp+33h] [rbp-E5h]
  unsigned __int8 v54; // [rsp+34h] [rbp-E4h]
  unsigned int v55; // [rsp+38h] [rbp-E0h]
  __int64 v56; // [rsp+40h] [rbp-D8h]
  unsigned __int16 *v57; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+50h] [rbp-C8h]
  const void **v59; // [rsp+58h] [rbp-C0h]
  __int64 v60; // [rsp+60h] [rbp-B8h]
  void *Src; // [rsp+68h] [rbp-B0h]
  _WORD *v62; // [rsp+70h] [rbp-A8h]
  char *v63; // [rsp+78h] [rbp-A0h]
  char v64[8]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v65; // [rsp+88h] [rbp-90h]
  _QWORD v66[10]; // [rsp+90h] [rbp-88h] BYREF

  v54 = a4;
  v58 = a2;
  v8 = a1;
  v56 = a1;
  v9 = 0;
  v10 = 0LL;
  v63 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  Src = 0LL;
  v50 = 0;
  v51 = 0;
  v11 = 0LL;
  v57 = 0LL;
  v12 = 0;
  v53 = 0;
  v52 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 986500LL);
    NtfsRaiseStatusInternal(v56, -1073741533, 0, 0, 986500LL);
  }
  v65 = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 128), 1u);
    v44 = 1;
    v50 = 1;
    if ( a7 )
    {
      v45 = *(_QWORD *)(a7 + 80);
      if ( v45 && *(_DWORD *)(v45 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v45 || !*(_QWORD *)(v45 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 4LL) & 0x200000) != 0 )
      {
        v51 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 24LL);
        if ( !v46 || (*(_DWORD *)(v46 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 176) + 2152LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v56, 3221225688LL, 986578LL);
            NtfsRaiseStatusInternal(v56, -1073741608, 0, 0, 986578LL);
          }
          v12 = 1;
          v53 = 1;
          v44 = 1;
          goto LABEL_81;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(v58, a3, (__int64 *)&v57);
      v11 = v57;
      if ( v57 )
      {
        TxfDereferenceTxfVscb(v57);
        v44 = 0;
        v50 = 0;
        v51 = 1;
        v11 = 0LL;
        v57 = 0LL;
      }
      else
      {
        v44 = 1;
      }
    }
    v12 = 0;
LABEL_81:
    if ( v44 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 128LL));
      v50 = 0;
      v12 = v53;
    }
    v8 = v56;
  }
  v14 = v54;
  if ( !v54 && a7 && !v12 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (const void **)(a7 + 16);
    v63 = (char *)(a7 + 16);
  }
  if ( !v10 )
  {
    v39 = 0LL;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221225506LL, 986663LL);
        NtfsRaiseStatusInternal(v56, -1073741790, 0, 0, 986663LL);
      }
      v40 = *(_QWORD *)(a7 + 72);
      if ( !v40 || (*(_DWORD *)(v40 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v47 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL);
          if ( v47 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 132), 4, 4) == 2 )
            {
              memset(v66, 0, 0x44uLL);
              v66[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL) + 80LL) + 168LL)
                                 + 8LL);
              LOBYTE(v66[8]) = 1;
              v39 = v66;
              v14 = v54;
              v8 = v56;
            }
            v11 = v57;
          }
        }
      }
      else
      {
        v39 = *(_QWORD **)(v40 + 192);
      }
    }
    if ( !v39 )
    {
      if ( (_BYTE)v14 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221225485LL, 986730LL);
        NtfsRaiseStatusInternal(v56, -1073741811, 0, 0, 986730LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(v14, *(_QWORD *)(a3 + 168), 0LL);
      if ( NextParentLcb )
        v39 = (_QWORD *)NextParentLcb[24];
    }
    v49 = v39;
    v41 = v56;
    LODWORD(v58) = NtfsBuildNormalizedNameWithSystemSpecialCases(v56, a3, v64, &v52, 1, v49);
    if ( (int)v58 < 0 )
    {
      v48 = v58;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v41, (unsigned int)v58, 986763LL);
      NtfsRaiseStatusInternal(v41, v48, 0, 0, 986763LL);
    }
    v10 = (const void **)v64;
    v63 = v64;
  }
  *(_DWORD *)a5 = *(unsigned __int16 *)v10;
  if ( v51
    && (v34 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v34 + 24) & 0x10) != 0
    && (v35 = (unsigned __int16 *)TxfCurrentCommittedVersion(v34, v50, 1), v11 = v35, (v57 = v35) != 0LL) )
  {
    v36 = (const void **)(v35 + 68);
    v37 = v35[68];
    if ( v37 )
    {
      *(_DWORD *)a5 += v37 + 2;
      v15 = v36;
      v59 = v36;
      goto LABEL_13;
    }
  }
  else
  {
    v15 = (const void **)(a3 + 248);
    v16 = *(_WORD *)(a3 + 248);
    if ( v16 && (*(_DWORD *)(a3 + 240) != 160 || v16 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v16 + 2;
      v59 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v15 = v59;
LABEL_13:
  v17 = *(_DWORD *)(a3 + 240);
  if ( v17 == 128
    || v17 == 160 && ((v30 = *(_WORD *)(a3 + 248)) == 0 || v30 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    LOWORD(v18) = v60;
  }
  else
  {
    v31 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4632LL) + 160LL * ((v17 >> 4) - 1));
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v18 = (unsigned __int16)(2 * v32);
    LOWORD(v60) = 2 * v32;
    WORD1(v60) = 2 * v32;
    Src = v31;
    v33 = v18 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v33;
    if ( !v15 )
      *(_DWORD *)a5 = v33 + 2;
  }
  v19 = *(_DWORD *)a5;
  v20 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 986847LL);
    v9 = -2147483643;
    v20 = *a6;
    v19 = *a6 & 0xFFFFFFFE;
    LOWORD(v18) = v60;
    v11 = v57;
  }
  *a6 = v20 - v19;
  v21 = v19;
  if ( *(unsigned __int16 *)v10 <= v19 )
    v21 = *(unsigned __int16 *)v10;
  v55 = v21;
  if ( v21 )
    memmove((void *)(a5 + 4), v10[1], v21);
  v22 = v19 - v21;
  v55 = v22;
  if ( v22 )
  {
    v23 = (_WORD *)(*(unsigned __int16 *)v10 + a5 + 4);
    *v23 = 58;
    v24 = v23 + 1;
    v62 = v24;
    v25 = v22 - 2;
    v55 = v25;
    if ( v59 && v25 )
    {
      v26 = *(unsigned __int16 *)v59;
      LODWORD(v58) = v26;
      if ( v25 < v26 )
      {
        v26 = v25;
        LODWORD(v58) = v25;
      }
      v27 = v26;
      memmove(v24, v59[1], v26);
      v25 -= v58;
      v55 = v25;
      v24 += v27 >> 1;
      v62 = v24;
    }
    if ( Src && v25 )
    {
      *v24 = 58;
      v28 = v24 + 1;
      v62 = v28;
      v29 = v25 - 2;
      v55 = v29;
      if ( v29 >= (unsigned __int16)v18 )
        v29 = (unsigned __int16)v18;
      memmove(v28, Src, v29);
    }
  }
  if ( v11 )
    TxfDereferenceTxfVscb(v11);
  if ( v52 )
  {
    v42 = (void *)v10[1];
    if ( v42 )
      ExFreePoolWithTag(v42, 0);
  }
  return v9;
}
