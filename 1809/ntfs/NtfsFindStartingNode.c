/*
 * XREFs of NtfsFindStartingNode @ 0x1C00FCA40
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsIsReparseRequired @ 0x1C00AD680 (NtfsIsReparseRequired.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 *     NtfsParseNameForCreate @ 0x1C0122E8C (NtfsParseNameForCreate.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C014BCBC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01CAB5C (NtfsAcquireParentForSystemFile.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  int v11; // r10d
  __int64 v12; // rsi
  __int64 v13; // r9
  __int64 v14; // r13
  __int128 v15; // xmm0
  __int64 v16; // rdi
  char v17; // r8
  __int16 v18; // dx
  __int16 v19; // cx
  __int64 v20; // r8
  int v21; // eax
  __int64 result; // rax
  int v23; // eax
  int v24; // edx
  unsigned int v25; // edx
  int v26; // r9d
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // cx
  unsigned __int16 v29; // si
  int v30; // ecx
  __int64 v31; // r8
  char *PoolWithTag; // rax
  char *v33; // rdi
  char *v34; // rdi
  __int64 v35; // rcx
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // cx
  __int16 v38; // cx
  __int64 v39; // rdi
  int v40; // ecx
  __int64 v41; // r9
  int v42; // r9d
  __int64 v43; // rcx
  _WORD *v44; // rdx
  __int16 *Scb; // rsi
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // r8
  _QWORD *PrefixHashEntry; // rax
  __int64 v52; // rdx
  int v53; // r9d
  __int64 Prefix; // rax
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int16 v60; // ax
  __int16 v61; // cx
  unsigned __int16 v62; // cx
  int v63; // r8d
  unsigned int v64; // eax
  __int64 v65; // rdx
  _WORD *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // r9d
  __int64 v70; // rdi
  __int64 v71; // rdx
  unsigned __int16 *v72; // r8
  int v73; // edx
  __int64 v74; // rax
  __int64 v75; // r14
  __int64 v76; // rsi
  int v77; // r15d
  int v78; // r12d
  __int64 v79; // r13
  __int64 v80; // rax
  __int64 v81; // r10
  int v82; // eax
  int v83; // eax
  int v84; // [rsp+28h] [rbp-C0h]
  char v85; // [rsp+40h] [rbp-A8h]
  __int64 v86; // [rsp+48h] [rbp-A0h]
  __int64 v87; // [rsp+50h] [rbp-98h]
  __int64 v88; // [rsp+58h] [rbp-90h]
  __int64 v89; // [rsp+60h] [rbp-88h]
  __int16 *v90; // [rsp+70h] [rbp-78h]
  __int64 v91; // [rsp+78h] [rbp-70h]
  __int64 v92; // [rsp+80h] [rbp-68h]
  __int16 *v93; // [rsp+88h] [rbp-60h]
  __int64 v94; // [rsp+90h] [rbp-58h]
  __int64 v95; // [rsp+98h] [rbp-50h]
  __int128 v96[4]; // [rsp+A0h] [rbp-48h] BYREF

  v87 = *(_QWORD *)(a1 + 64);
  v88 = v87;
  v11 = 1;
  v12 = 0LL;
  v89 = 0LL;
  v92 = 0LL;
  v13 = 0LL;
  v90 = 0LL;
  v93 = 0LL;
  v14 = 0LL;
  v94 = 0LL;
  *a4 = 0;
  v15 = *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL);
  *(_OWORD *)a8 = v15;
  *((_OWORD *)a8 + 1) = v15;
  v16 = *(_QWORD *)(*((_QWORD *)a8 + 4) + 64LL);
  v86 = v16;
  v17 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v85 = v17;
  if ( v16 )
  {
    v18 = *a8;
    v19 = *a8;
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (v17 == 3 || v17 == 2) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v18 = *a8;
      v19 = *a8;
    }
    if ( v19 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 678752LL;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v13 = *(_QWORD *)(v16 + 24);
    v90 = (__int16 *)v13;
    v93 = (__int16 *)v13;
    if ( !v13 )
      goto LABEL_36;
    v87 = *(_QWORD *)(v13 + 176);
    v88 = v87;
    v14 = *(_QWORD *)(v16 + 32);
    v94 = v14;
    v12 = *(_QWORD *)(v13 + 168);
    v89 = v12;
    v92 = v12;
    v21 = *(_DWORD *)(v87 + 4);
    if ( (v21 & 1) == 0 && (!v14 || *(_BYTE *)(v14 + 88) != 4 || (v21 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v14 || (v11 = *(unsigned __int8 *)(v14 + 88), ((v11 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_36:
      if ( NtfsStatusDebugFlags )
      {
        v20 = 678770LL;
        goto LABEL_114;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 678778LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 678805LL;
          goto LABEL_114;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v13 + 248);
      *a5 = *(_DWORD *)(v13 + 240);
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v14 + 100);
    v23 = *(_DWORD *)(v14 + 4);
    if ( (v23 & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
      v23 = *(_DWORD *)(v14 + 4);
    }
    if ( (v23 & 0x20000) != 0 )
      *((_DWORD *)a8 + 39) |= 1u;
  }
  v91 = v12;
  v95 = v12;
  if ( *a8 )
  {
    if ( v11 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 678860LL;
        goto LABEL_114;
      }
      return 3221225485LL;
    }
  }
  else if ( v11 == 1 || v11 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 678851LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678851LL);
  }
  v24 = *((_DWORD *)a8 + 39);
  if ( (v24 & 0x50) != 0
    || (v24 & 0x20) == 0
    || v13
    && (unsigned __int16)(*(_WORD *)v13 - 1795) <= 1u
    && (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 16LL) & 0x400) != 0
    || !*a8
    || **((_WORD **)a8 + 1) == 58 )
  {
    goto LABEL_54;
  }
  if ( !v16 )
  {
    if ( a8[8] > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
      goto LABEL_53;
LABEL_54:
    v25 = v24 & 0xFFFFFBFF;
    goto LABEL_55;
  }
  if ( v11 != 3 )
    goto LABEL_54;
LABEL_53:
  v25 = v24 | 0x400;
LABEL_55:
  *((_DWORD *)a8 + 39) = v25;
  if ( v16 )
  {
    *((_QWORD *)a8 + 12) = v12;
    v26 = 24;
    if ( (v25 & 0x400) == 0 )
      v26 = 8;
    NtfsAcquireFcbWithPaging(a1, v12, 0LL, v26);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
  {
    v27 = *a8;
    if ( v16 )
    {
      if ( !v27 || (v28 = *(_WORD *)(v14 + 16), v28 == 2) || **((_WORD **)a8 + 1) == 58 )
      {
        v29 = 0;
        v28 = *(_WORD *)(v14 + 16);
      }
      else
      {
        v29 = 2;
      }
      v30 = v29 + v27 + v28;
      if ( (v30 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 678960LL;
          goto LABEL_246;
        }
        return 3221225523LL;
      }
      a8[8] = v30;
      a8[9] = v30;
      if ( (_WORD)v30 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v30, 0x4346744Eu);
        v33 = PoolWithTag;
        *((_QWORD *)a8 + 3) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 678983LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 678983LL);
        }
        memmove(PoolWithTag, *(const void **)(v14 + 24), *(unsigned __int16 *)(v14 + 16));
        v34 = &v33[*(unsigned __int16 *)(v14 + 16)];
        if ( v29 )
        {
          *(_WORD *)v34 = 92;
          v34 += 2;
        }
        if ( *a8 )
          memmove(v34, *((const void **)a8 + 1), *a8);
        v16 = v86;
      }
      else
      {
        *((_QWORD *)a8 + 3) = 0LL;
      }
      v12 = v89;
    }
    else
    {
      if ( !v27 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 679021LL);
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 679025LL;
          goto LABEL_114;
        }
        return 3221225485LL;
      }
    }
  }
  v35 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v35 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v35 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 679051LL;
        goto LABEL_114;
      }
      return 3221225485LL;
    }
    v36 = a8[8];
    a8[9] = v36;
    a8[34] = v36;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 679075LL;
        goto LABEL_114;
      }
      return 3221225485LL;
    }
    v37 = a8[8];
    if ( v37 != 2 || **((_WORD **)a8 + 3) != 92 )
    {
      v38 = (v37 >> 1) - 2;
      if ( v38 >= 0 )
      {
        while ( *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL * v38) != 92 )
        {
          if ( --v38 < 0 )
            goto LABEL_99;
        }
        a8[8] = 2 * v38;
      }
LABEL_99:
      if ( v38 >= 0 )
      {
        if ( !v38 )
          a8[8] = 2;
      }
      else
      {
        a8[8] = 0;
      }
    }
    if ( !v16 && (a8[8] <= 2u || *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) == 58) )
      *((_DWORD *)a8 + 39) &= ~0x400u;
  }
  *((_DWORD *)a8 + 39) |= 0x2000u;
  while ( 1 )
  {
    v39 = *((_QWORD *)a8 + 4);
    *a6 = 0LL;
    if ( (*((_DWORD *)a8 + 39) & 0x2000) != 0 )
    {
      v41 = v86;
    }
    else
    {
      if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v39 + 88, a8, a8 + 8, a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        v31 = 679159LL;
        goto LABEL_246;
      }
      v40 = *(_DWORD *)(a1 + 4);
      if ( (v40 & 0x10000) == 0 && *a4 && (unsigned __int8)(v85 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) = v40 | 0x10000;
      v41 = v86;
      if ( v86 )
      {
        if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0
          && (*((_DWORD *)a8 + 39) & 0x40) != 0
          && a8[9]
          && !a8[8]
          && **((_WORD **)a8 + 3) == 58
          && (unsigned int)(*(_DWORD *)(v12 + 8) - 12) > 3 )
        {
          *((_QWORD *)a8 + 12) = v12;
          NtfsAcquireFcbWithPaging(a1, v91, 0LL, 8);
          NtfsAcquireParentForSystemFile(a1);
        }
        else
        {
          *((_QWORD *)a8 + 12) = v12;
          if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
            v42 = 24;
          else
            v42 = 8;
          NtfsAcquireFcbWithPaging(a1, v91, 0LL, v42);
        }
        v41 = v86;
      }
    }
    *(_OWORD *)a3 = *((_OWORD *)a8 + 1);
    *((_DWORD *)a8 + 21) = 0;
    *((_DWORD *)a8 + 19) = 0;
    if ( *(_WORD *)(v39 + 88) )
    {
      v43 = *((unsigned int *)a8 + 39);
      if ( (v43 & 0x10) == 0 || **(_WORD **)(v39 + 96) == 58 )
      {
        if ( v41 )
        {
          if ( (v43 & 0x40) == 0 )
          {
            v44 = (_WORD *)(*(unsigned __int16 *)(v14 + 16) + *((_QWORD *)a3 + 1));
            *((_QWORD *)a3 + 1) = v44;
            v43 = *a3;
            LOWORD(v43) = v43 - *(_WORD *)(v14 + 16);
            *a3 = v43;
            if ( (_WORD)v43 )
            {
              if ( *v44 == 92 )
              {
                *((_QWORD *)a3 + 1) = v44 + 1;
                LOWORD(v43) = v43 - 2;
                *a3 = v43;
              }
            }
          }
          *a6 = *(_QWORD *)(v14 + 72);
          Scb = v90;
          if ( *a3 || (*((_DWORD *)a8 + 39) & 0x400) == 0 )
          {
            v48 = v87;
          }
          else
          {
            NtfsAcquireFcbTableShared(v43, v87);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            NtfsReleaseFcbTable(v46, v88);
            NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
            NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 0);
            NtfsAcquireFcbTableShared(v47, v88);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            v48 = v88;
            v87 = v88;
            NtfsReleaseFcbTable(v49, v88);
            *((_DWORD *)a8 + 39) &= ~0x400u;
            v89 = v92;
            v90 = v93;
            v14 = v94;
            v41 = v86;
          }
        }
        else
        {
          v48 = v87;
          *a6 = *(_QWORD *)(v87 + 232);
          Scb = *(__int16 **)(v87 + 32);
          *((_QWORD *)a3 + 1) += 2LL;
          *a3 -= 2;
        }
        *a7 = 0LL;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
        {
          v50 = (__int64)Scb;
          if ( !v41 )
            v50 = 0LL;
          PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (_DWORD *)(v48 + 4888), v50, v85, (__int64)a8, a3);
          if ( PrefixHashEntry )
          {
            *a6 = (__int64)PrefixHashEntry;
            *((_DWORD *)a8 + 39) |= 0x200u;
            if ( !*a3 )
              goto LABEL_169;
            Scb = (__int16 *)PrefixHashEntry[17];
            if ( !Scb )
              Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 12), 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
          }
          else if ( v86 )
          {
            *((_DWORD *)a8 + 39) |= 0x1000u;
          }
        }
        if ( *a3 && Scb )
        {
          if ( !*((_QWORD *)a8 + 12) )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(v48 + 32) + 168LL);
            *((_QWORD *)a8 + 12) = v52;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
              v53 = 16;
            else
              v53 = 0;
            NtfsAcquireFcbWithPaging(a1, v52, 0LL, v53);
          }
          v96[0] = *(_OWORD *)a3;
          Prefix = NtfsFindPrefix(a1, (__int64)v96, (__int64)a3);
          v41 = v86;
          if ( Prefix )
          {
            *a6 = Prefix;
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          else if ( v86 && **((_WORD **)a3 + 1) != 58 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 176LL) & 0x10000000) != 0 )
          {
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          goto LABEL_170;
        }
LABEL_169:
        v41 = v86;
LABEL_170:
        v55 = *((_DWORD *)a8 + 39);
        if ( (v55 & 0x400) == 0 || v85 == 1 )
          goto LABEL_186;
        if ( (v55 & 0x200) != 0 && NtfsIsReparseRequired(a1, (__int64)a8, (__int64)a3) )
        {
          v41 = v86;
LABEL_186:
          v58 = v87;
          v12 = v89;
          goto LABEL_187;
        }
        NtfsAcquireFcbTableShared(v43, v48);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
        NtfsReleaseFcbTable(v56, v88);
        NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
        NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 8);
        NtfsAcquireFcbTableShared(v57, v88);
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
        v58 = v88;
        v87 = v88;
        NtfsReleaseFcbTable(v59, v88);
        *((_DWORD *)a8 + 39) &= ~0x400u;
        v12 = v92;
        v89 = v92;
        v90 = v93;
        v14 = v94;
        v41 = v86;
        goto LABEL_187;
      }
    }
    if ( !v41 )
    {
      v58 = v87;
      *a6 = *(_QWORD *)(v87 + 232);
      *((_QWORD *)a3 + 1) += 2LL;
      *a3 -= 2;
      goto LABEL_187;
    }
    *a6 = *(_QWORD *)(v14 + 72);
    if ( !*(_WORD *)(v39 + 88) )
    {
LABEL_183:
      *a3 = 0;
      v58 = v87;
      goto LABEL_187;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v60 = *(_WORD *)(v14 + 16);
      v61 = 0;
      if ( v60 != 2 )
        v61 = 2;
      v62 = v60 + v61;
      *((_QWORD *)a3 + 1) += v62;
      if ( *a3 < v62 )
        goto LABEL_183;
      *a3 -= v62;
    }
    v58 = v87;
LABEL_187:
    if ( !*a3 )
      break;
    v63 = *((_DWORD *)a8 + 39);
    if ( (v63 & 0x2000) == 0 )
      break;
    v64 = *a3 >> 1;
    if ( !v64 )
      break;
    v65 = v64 - 1LL;
    v66 = (_WORD *)(*((_QWORD *)a3 + 1) + 2 * v65);
    while ( *v66 != 58 )
    {
      --v66;
      if ( --v65 < 0 )
        goto LABEL_193;
    }
    *((_DWORD *)a8 + 39) = v63 & 0xFFFFDFFF;
    v68 = *((_QWORD *)a8 + 12);
    if ( v68 )
    {
      NtfsReleaseFcbWithPaging(a1, v68);
      *((_QWORD *)a8 + 12) = 0LL;
    }
    *a7 = 0LL;
  }
LABEL_193:
  if ( !*((_QWORD *)a8 + 12) )
  {
    if ( v41 )
      v67 = v95;
    else
      v67 = *(_QWORD *)(*(_QWORD *)(v58 + 32) + 168LL);
    *((_QWORD *)a8 + 12) = v67;
    v69 = 24;
    if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
      v69 = 8;
    NtfsAcquireFcbWithPaging(a1, v67, 0LL, v69);
  }
  v70 = *((_QWORD *)a8 + 12);
  v71 = *a6;
  if ( (*a6
     && ((*(_DWORD *)(v71 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v71 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v71 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v70 + 188))
    && *a8
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 12)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 679636LL);
    return 3221225558LL;
  }
  v72 = a8 + 8;
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *((_OWORD *)a8 + 1);
  if ( *a3 )
  {
    if ( !*a6 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 192) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 39) |= 1u;
    return result;
  }
  v73 = *(_DWORD *)(a1 + 396);
  if ( (v73 & 0x80008) != 0 )
  {
    v81 = a1;
  }
  else if ( *a6 && (v74 = *(_QWORD *)(*a6 + 24)) != 0 && *(int *)(*(_QWORD *)(v74 + 168) + 176LL) < 0 )
  {
    v81 = a1;
LABEL_237:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v70 + 312) + 132LL), 4, 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 679682LL);
      return 3221225506LL;
    }
  }
  else
  {
    v75 = *((_QWORD *)a8 + 23);
    v76 = *(_QWORD *)(v70 + 320);
    v77 = 0;
    v78 = 0;
    v79 = 0LL;
    if ( !v75 )
      v75 = 1LL;
    if ( v76 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v76 + 136), 1u);
      if ( (*(_DWORD *)(v76 + 4) & 0x200000) != 0 )
        LOBYTE(v77) = *(_WORD *)(v70 + 188) != 0;
      v78 = *(_DWORD *)(v76 + 20);
      v80 = *(_QWORD *)(v76 + 24);
      if ( v80 )
        v79 = *(_QWORD *)(v80 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v76 + 136));
      v81 = a1;
      v73 = *(_DWORD *)(a1 + 396);
      v72 = a8 + 8;
    }
    else
    {
      v81 = a1;
    }
    if ( (v73 & 0x80008) != 0 )
    {
      v82 = *(unsigned __int16 *)(v70 + 188);
    }
    else
    {
      if ( v75 == 1 || v75 != v79 )
        v83 = *(unsigned __int16 *)(v70 + 188) - v78;
      else
        v83 = *(unsigned __int16 *)(v70 + 188);
      v82 = v83 - v77;
    }
    if ( !v82 )
      goto LABEL_237;
  }
  if ( *a4 <= 0x1FEu )
  {
    v84 = *a5;
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
      return NtfsOpenExistingPrefixFcb(v81, a2, *a6, *v72, a4, v84, (__int64)a8);
    result = NtfsOpenFcbById(v81, (__int64)a4, v84, (__int64)a8);
    if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
      *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
    return result;
  }
  if ( !NtfsStatusDebugFlags )
    return 3221225523LL;
  v31 = 679693LL;
LABEL_246:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, v31);
  return 3221225523LL;
}
