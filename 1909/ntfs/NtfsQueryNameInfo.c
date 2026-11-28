/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00E4150
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C001B11C (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C00508E8 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C0057E68 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E470C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  unsigned int v9; // r12d
  const void **v10; // rsi
  char v11; // dl
  __int64 v12; // rcx
  const void **v13; // r8
  unsigned __int16 v14; // dx
  unsigned int v15; // edx
  int v16; // r15d
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // ebx
  _WORD *v21; // r14
  _WORD *v22; // r14
  unsigned int v23; // ebx
  unsigned int v24; // r13d
  _WORD *v25; // r14
  unsigned int v26; // ebx
  __int16 v27; // ax
  _WORD *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int16 *v32; // rax
  const void **v33; // rcx
  unsigned __int16 v34; // ax
  _QWORD *v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // rsi
  void *v39; // rcx
  __int64 NextParentLcb; // rax
  char v41; // r8
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // ebx
  _QWORD *v45; // [rsp+28h] [rbp-F0h]
  char v46; // [rsp+30h] [rbp-E8h]
  char v47; // [rsp+31h] [rbp-E7h]
  char v48; // [rsp+32h] [rbp-E6h] BYREF
  char v49; // [rsp+33h] [rbp-E5h]
  unsigned int v50; // [rsp+34h] [rbp-E4h]
  __int64 v51; // [rsp+38h] [rbp-E0h]
  unsigned __int16 *v52; // [rsp+40h] [rbp-D8h] BYREF
  const void **v53; // [rsp+48h] [rbp-D0h]
  __int64 v54; // [rsp+50h] [rbp-C8h]
  __int64 v55; // [rsp+58h] [rbp-C0h]
  void *Src; // [rsp+60h] [rbp-B8h]
  _WORD *v57; // [rsp+68h] [rbp-B0h]
  _QWORD *v58; // [rsp+70h] [rbp-A8h]
  _QWORD v59[3]; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v60[10]; // [rsp+90h] [rbp-88h] BYREF

  v54 = a2;
  v51 = a1;
  v59[0] = 0LL;
  v59[1] = 0LL;
  v9 = 0;
  v10 = 0LL;
  v58 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  Src = 0LL;
  v46 = 0;
  v47 = 0;
  v52 = 0LL;
  v11 = 0;
  v49 = 0;
  v48 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 987152LL);
      a1 = v51;
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 987152LL);
  }
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v41 = 1;
    v46 = 1;
    if ( a7 )
    {
      v42 = *(_QWORD *)(a7 + 80);
      if ( v42 && *(_DWORD *)(v42 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v42 || !*(_QWORD *)(v42 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 4LL) & 0x200000) != 0 )
      {
        v47 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) == 0 )
        goto LABEL_80;
      v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 24LL);
      if ( v43 )
      {
        if ( (*(_DWORD *)(v43 + 16) & 2) == 0 )
          goto LABEL_80;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 176) + 2160LL)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v51, 3221225688LL, 987228LL);
        NtfsRaiseStatusInternal(v51, -1073741608, 0, 0, 987228LL);
      }
      v49 = 1;
    }
    else
    {
      TxfCheckForDefaultReader(v54, a3, (__int64 *)&v52);
      if ( v52 )
      {
        TxfDereferenceTxfVscb(v52);
        v41 = 0;
        v46 = 0;
        v47 = 1;
        v52 = 0LL;
        goto LABEL_80;
      }
    }
    v41 = 1;
LABEL_80:
    if ( v41 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
      v46 = 0;
    }
    v11 = v49;
  }
  if ( !a4 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (const void **)(a7 + 16);
    v58 = (_QWORD *)(a7 + 16);
  }
  if ( !v10 )
  {
    v36 = 0LL;
    memset(v60, 0, 0x44uLL);
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v51, 3221225506LL, 987313LL);
        NtfsRaiseStatusInternal(v51, -1073741790, 0, 0, 987313LL);
      }
      v37 = *(_QWORD *)(a7 + 72);
      if ( !v37 || (*(_DWORD *)(v37 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL);
          if ( v37 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v37 + 132), 4, 4) == 2 )
            {
              v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL) + 80LL) + 168LL);
              v60[0] = *(_QWORD *)(v37 + 8);
              LOBYTE(v60[8]) = 1;
              v36 = v60;
            }
          }
        }
      }
      else
      {
        v36 = *(_QWORD **)(v37 + 192);
      }
    }
    if ( !v36 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v51, 3221225485LL, 987380LL);
        NtfsRaiseStatusInternal(v51, -1073741811, 0, 0, 987380LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(v37, *(_QWORD *)(a3 + 168), 0LL);
      if ( NextParentLcb )
        v36 = *(_QWORD **)(NextParentLcb + 192);
    }
    v45 = v36;
    v38 = v51;
    LODWORD(v54) = NtfsBuildNormalizedNameWithSystemSpecialCases(v51, a3, v59, &v48, 1, v45);
    if ( (int)v54 < 0 )
    {
      v44 = v54;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v38, (unsigned int)v54, 987413LL);
      NtfsRaiseStatusInternal(v38, v44, 0, 0, 987413LL);
    }
    v10 = (const void **)v59;
    v58 = v59;
  }
  *(_DWORD *)a5 = *(unsigned __int16 *)v10;
  if ( v47
    && (v31 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v31 + 24) & 0x10) != 0
    && (v32 = (unsigned __int16 *)TxfCurrentCommittedVersion(v31, v46, 1), (v52 = v32) != 0LL) )
  {
    v33 = (const void **)(v32 + 68);
    v34 = v32[68];
    if ( v34 )
    {
      *(_DWORD *)a5 += v34 + 2;
      v13 = v33;
      v53 = v33;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = (const void **)(a3 + 248);
    v14 = *(_WORD *)(a3 + 248);
    if ( v14 && (*(_DWORD *)(a3 + 240) != 160 || v14 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v14 + 2;
      v53 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v13 = v53;
LABEL_13:
  v15 = *(_DWORD *)(a3 + 240);
  if ( v15 == 128
    || v15 == 160 && ((v27 = *(_WORD *)(a3 + 248)) == 0 || v27 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    LOWORD(v16) = v55;
  }
  else
  {
    v28 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4640LL) + 160LL * ((v15 >> 4) - 1));
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v16 = (unsigned __int16)(2 * v29);
    LOWORD(v55) = 2 * v29;
    WORD1(v55) = 2 * v29;
    Src = v28;
    v30 = v16 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v30;
    if ( !v13 )
      *(_DWORD *)a5 = v30 + 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987497LL);
    v9 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
    LOWORD(v16) = v55;
  }
  *a6 = v18 - v17;
  v19 = v17;
  if ( *(unsigned __int16 *)v10 <= v17 )
    v19 = *(unsigned __int16 *)v10;
  v50 = v19;
  if ( v19 )
    memmove((void *)(a5 + 4), v10[1], v19);
  v20 = v17 - v19;
  v50 = v20;
  if ( v20 )
  {
    v21 = (_WORD *)(*(unsigned __int16 *)v10 + a5 + 4);
    *v21 = 58;
    v22 = v21 + 1;
    v57 = v22;
    v23 = v20 - 2;
    v50 = v23;
    if ( v53 && v23 )
    {
      v24 = *(unsigned __int16 *)v53;
      if ( v23 < v24 )
        v24 = v23;
      memmove(v22, v53[1], v24);
      v23 -= v24;
      v50 = v23;
      v22 += (unsigned __int64)v24 >> 1;
      v57 = v22;
    }
    if ( Src && v23 )
    {
      *v22 = 58;
      v25 = v22 + 1;
      v57 = v25;
      v26 = v23 - 2;
      v50 = v26;
      if ( v26 >= (unsigned __int16)v16 )
        v26 = (unsigned __int16)v16;
      memmove(v25, Src, v26);
    }
  }
  if ( v52 )
    TxfDereferenceTxfVscb(v52);
  if ( v48 )
  {
    v39 = (void *)v10[1];
    if ( v39 )
      ExFreePoolWithTag(v39, 0);
  }
  return v9;
}
