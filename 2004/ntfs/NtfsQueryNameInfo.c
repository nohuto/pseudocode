/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00D8880
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0002344 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C00554B8 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C005CC44 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D8EDC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  const void **v9; // rsi
  char v10; // r13
  char v11; // dl
  __int64 v12; // rcx
  const void **v13; // r8
  int v14; // edx
  unsigned int v15; // edx
  _WORD *v16; // r13
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // ebx
  unsigned int v21; // edi
  _WORD *v22; // r14
  _WORD *v23; // r14
  unsigned int v24; // edi
  unsigned int v25; // r12d
  _WORD *v26; // r14
  unsigned int v27; // edi
  unsigned int v28; // eax
  __int16 v29; // ax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  unsigned __int16 *v34; // rcx
  int v35; // eax
  _QWORD *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rsi
  void *v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rcx
  _QWORD *NextParentLcbUnsafe; // r15
  char v44; // r9
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // ebx
  _QWORD *v49; // [rsp+28h] [rbp-F0h]
  char v50; // [rsp+30h] [rbp-E8h]
  char v51; // [rsp+31h] [rbp-E7h] BYREF
  char v52; // [rsp+32h] [rbp-E6h]
  unsigned int v53; // [rsp+34h] [rbp-E4h]
  __int64 v54; // [rsp+38h] [rbp-E0h]
  __int64 v55; // [rsp+40h] [rbp-D8h]
  unsigned __int16 *v56; // [rsp+48h] [rbp-D0h] BYREF
  const void **v57; // [rsp+50h] [rbp-C8h]
  _WORD *v58; // [rsp+58h] [rbp-C0h]
  _QWORD *v59; // [rsp+60h] [rbp-B8h]
  void *Src[2]; // [rsp+68h] [rbp-B0h]
  _QWORD v61[3]; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v62[10]; // [rsp+90h] [rbp-88h] BYREF

  v54 = a2;
  v55 = a1;
  v61[0] = 0LL;
  v9 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  *(_OWORD *)Src = 0LL;
  v50 = 0;
  v10 = 0;
  v56 = 0LL;
  v11 = 0;
  v52 = 0;
  v51 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 987311LL);
      a1 = v55;
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 987311LL);
  }
  v61[1] = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v44 = 1;
    v50 = 1;
    if ( a7 )
    {
      v45 = *(_QWORD *)(a7 + 80);
      if ( v45 && *(_DWORD *)(v45 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v45 || !*(_QWORD *)(v45 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 4LL) & 0x200000) != 0 )
      {
        v10 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 24LL);
        if ( !v46 || (*(_DWORD *)(v46 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 176) + 2168LL)) )
            NtfsRaiseStatusInternal(v55, -1073741608, 0, 0, 987387LL);
          v11 = 1;
          v52 = 1;
          v44 = 1;
          goto LABEL_84;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(v54, a3, (__int64 *)&v56);
      if ( v56 )
      {
        TxfDereferenceTxfVscb(v56);
        v44 = 0;
        v50 = 0;
        v10 = 1;
        v56 = 0LL;
        v11 = 0;
LABEL_84:
        if ( v44 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
          v50 = 0;
          v11 = v52;
        }
        goto LABEL_4;
      }
      v44 = 1;
    }
    v11 = 0;
    goto LABEL_84;
  }
LABEL_4:
  if ( !a4 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v9 = (const void **)(a7 + 16);
    v59 = (_QWORD *)(a7 + 16);
  }
  if ( !v9 )
  {
    v37 = 0LL;
    memset(v62, 0, 0x44uLL);
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v55, 3221225506LL, 987472LL);
        NtfsRaiseStatusInternal(v55, -1073741790, 0, 0, 987472LL);
      }
      v38 = *(_QWORD *)(a7 + 72);
      if ( !v38 || (*(_DWORD *)(v38 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v47 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL);
          if ( v47 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 132), 4, 4) == 2 )
            {
              v62[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL) + 80LL) + 168LL)
                                 + 8LL);
              LOBYTE(v62[8]) = 1;
              v37 = v62;
            }
          }
        }
      }
      else
      {
        v37 = *(_QWORD **)(v38 + 192);
      }
    }
    if ( !v37 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v55, 3221225485LL, 987539LL);
        NtfsRaiseStatusInternal(v55, -1073741811, 0, 0, 987539LL);
      }
      v41 = *(_QWORD *)(a3 + 168);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v42, v41, 0LL);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      if ( NextParentLcbUnsafe )
        v37 = (_QWORD *)NextParentLcbUnsafe[24];
    }
    v49 = v37;
    v39 = v55;
    LODWORD(v54) = NtfsBuildNormalizedNameWithSystemSpecialCases(v55, a3, v61, &v51, 1, v49);
    if ( (int)v54 < 0 )
    {
      v48 = v54;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v54 < 0xFFFFFFED
        && (_DWORD)v54 != -1073741802
        && (unsigned int)(v54 + 2147483643) > 1
        && (_DWORD)v54 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v39, (unsigned int)v54, 987572LL);
      }
      NtfsRaiseStatusInternal(v39, v48, 0, 0, 987572LL);
    }
    v9 = (const void **)v61;
    v59 = v61;
  }
  *(_DWORD *)a5 = *(unsigned __int16 *)v9;
  if ( v10
    && (v32 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v32 + 24) & 0x10) != 0
    && (v33 = (unsigned __int16 *)TxfCurrentCommittedVersion(v32, v50, 1), (v56 = v33) != 0LL) )
  {
    v34 = v33 + 68;
    v35 = v33[68];
    if ( (_WORD)v35 )
    {
      *(_DWORD *)a5 += v35 + 2;
      v13 = (const void **)v34;
      v57 = (const void **)v34;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = (const void **)(a3 + 248);
    v14 = *(unsigned __int16 *)(a3 + 248);
    if ( (_WORD)v14 )
    {
      if ( *(_DWORD *)(a3 + 240) != 160 || v14 != 8 )
      {
        *(_DWORD *)a5 += v14 + 2;
        v57 = (const void **)(a3 + 248);
        goto LABEL_13;
      }
      if ( **(_QWORD **)(a3 + 256) != 0x30003300490024LL )
      {
        *(_DWORD *)a5 += 10;
        v57 = (const void **)(a3 + 248);
        goto LABEL_13;
      }
    }
  }
  v13 = v57;
LABEL_13:
  v15 = *(_DWORD *)(a3 + 240);
  if ( v15 == 128
    || v15 == 160 && ((v29 = *(_WORD *)(a3 + 248)) == 0 || v29 == 8 && **(_QWORD **)(a3 + 256) == 0x30003300490024LL) )
  {
    v16 = Src[1];
    LODWORD(v54) = LOWORD(Src[0]);
  }
  else
  {
    v16 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4712LL) + 160LL * ((v15 >> 4) - 1));
    v30 = -1LL;
    do
      ++v30;
    while ( v16[v30] );
    LODWORD(v54) = (unsigned __int16)(2 * v30);
    LOWORD(Src[0]) = 2 * v30;
    WORD1(Src[0]) = 2 * v30;
    Src[1] = v16;
    v31 = v54 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v31;
    if ( !v13 )
      *(_DWORD *)a5 = v31 + 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    v19 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
    v16 = Src[1];
    LODWORD(v54) = LOWORD(Src[0]);
  }
  else
  {
    v19 = 0;
  }
  *a6 = v18 - v17;
  v20 = v17;
  if ( *(unsigned __int16 *)v9 <= v17 )
    v20 = *(unsigned __int16 *)v9;
  v53 = v20;
  if ( v20 )
    memmove((void *)(a5 + 4), v9[1], v20);
  v21 = v17 - v20;
  v53 = v21;
  if ( v21 )
  {
    v58 = 0LL;
    v22 = (_WORD *)(*(unsigned __int16 *)v9 + a5 + 4);
    *v22 = 58;
    v23 = v22 + 1;
    v58 = v23;
    v24 = v21 - 2;
    v53 = v24;
    if ( v57 && v24 )
    {
      v25 = *(unsigned __int16 *)v57;
      if ( v24 < v25 )
        v25 = v24;
      memmove(v23, v57[1], v25);
      v24 -= v25;
      v53 = v24;
      v23 += (unsigned __int64)v25 >> 1;
      v58 = v23;
    }
    if ( v16 && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v58 = v26;
      v27 = v24 - 2;
      v53 = v27;
      v28 = (unsigned __int16)v54;
      if ( v27 < (unsigned __int16)v54 )
        v28 = v27;
      memmove(v26, v16, v28);
    }
  }
  if ( v56 )
    TxfDereferenceTxfVscb(v56);
  if ( v51 )
  {
    v40 = (void *)v9[1];
    if ( v40 )
      ExFreePoolWithTag(v40, 0);
  }
  return v19;
}
