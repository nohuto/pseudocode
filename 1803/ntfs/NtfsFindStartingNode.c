/*
 * XREFs of NtfsFindStartingNode @ 0x1C01048B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00DCF08 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsParseNameForCreate @ 0x1C010E49C (NtfsParseNameForCreate.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01AFE90 (TxfCheckOpenThroughDeletedComponent.c)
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
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r13
  unsigned __int16 *v15; // rbx
  __int128 v16; // xmm0
  __int64 v17; // rsi
  char v18; // r8
  __int16 v19; // dx
  __int16 v20; // cx
  __int64 result; // rax
  int v22; // eax
  int v23; // eax
  unsigned int *v24; // r12
  int v25; // edx
  unsigned int v26; // edx
  int v27; // r9d
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // cx
  unsigned __int16 v30; // si
  int v31; // ecx
  char *PoolWithTag; // rax
  char *v33; // rbx
  char *v34; // rbx
  __int64 v35; // rcx
  unsigned __int16 v36; // ax
  __int16 v37; // cx
  __int64 *v38; // rsi
  __int64 v39; // rbx
  int v40; // ecx
  __int64 v41; // r9
  int v42; // r9d
  __int64 v43; // rcx
  _WORD *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // r9d
  __int64 Prefix; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rdx
  _WORD *v60; // rcx
  __int64 v61; // rax
  __int16 v62; // ax
  __int16 v63; // cx
  unsigned __int16 v64; // cx
  __int64 v65; // rdx
  int v66; // r9d
  __int64 v67; // rbx
  __int64 v68; // rdx
  unsigned __int16 *v69; // r8
  int v70; // edx
  __int64 v71; // rax
  __int64 v72; // r14
  __int64 v73; // rsi
  int v74; // r15d
  int v75; // r12d
  __int64 v76; // r13
  __int64 v77; // rax
  _DWORD *v78; // r10
  int v79; // eax
  int v80; // eax
  int v81; // [rsp+28h] [rbp-C0h]
  char v82; // [rsp+40h] [rbp-A8h]
  __int64 v83; // [rsp+48h] [rbp-A0h]
  __int64 v84; // [rsp+50h] [rbp-98h]
  __int64 v85; // [rsp+58h] [rbp-90h]
  __int64 v86; // [rsp+68h] [rbp-80h]
  __int64 v87; // [rsp+70h] [rbp-78h]
  __int64 v88; // [rsp+78h] [rbp-70h]
  __int64 v89; // [rsp+80h] [rbp-68h]
  __int64 v90; // [rsp+88h] [rbp-60h]
  __int64 v91; // [rsp+90h] [rbp-58h]
  __int64 v92; // [rsp+98h] [rbp-50h]
  __int128 v93[4]; // [rsp+A0h] [rbp-48h] BYREF

  v83 = *(_QWORD *)(a1 + 64);
  v85 = v83;
  v11 = 1;
  v12 = 0LL;
  v86 = 0LL;
  v89 = 0LL;
  v13 = 0LL;
  v87 = 0LL;
  v90 = 0LL;
  v14 = 0LL;
  v91 = 0LL;
  v15 = a8 + 8;
  *a4 = 0;
  v16 = *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL);
  *(_OWORD *)a8 = v16;
  *((_OWORD *)a8 + 1) = v16;
  v17 = *(_QWORD *)(*((_QWORD *)a8 + 4) + 64LL);
  v84 = v17;
  v18 = *(_BYTE *)(*((_QWORD *)a8 + 20) + 19LL);
  v82 = v18;
  if ( v17 )
  {
    v19 = *a8;
    v20 = *a8;
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (v18 == 3 || v18 == 2) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v19 = *a8;
      v20 = *a8;
    }
    if ( v20 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677673LL);
      return 3221225485LL;
    }
    v13 = *(_QWORD *)(v17 + 24);
    v87 = v13;
    v90 = v13;
    if ( !v13 )
      goto LABEL_38;
    v83 = *(_QWORD *)(v13 + 176);
    v85 = v83;
    v14 = *(_QWORD *)(v17 + 32);
    v91 = v14;
    v12 = *(_QWORD *)(v13 + 168);
    v86 = v12;
    v89 = v12;
    v22 = *(_DWORD *)(v83 + 4);
    if ( (v22 & 1) == 0 && (!v14 || *(_BYTE *)(v14 + 88) != 4 || (v22 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v14 || (v11 = *(unsigned __int8 *)(v14 + 88), ((v11 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_38:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677691LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 677699LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 20) + 2LL) & 4) != 0 || v19 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677726LL);
          return 3221225485LL;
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
      *((_DWORD *)a8 + 35) |= 0x40u;
      v23 = *(_DWORD *)(v14 + 4);
    }
    if ( (v23 & 0x20000) != 0 )
      *((_DWORD *)a8 + 35) |= 1u;
  }
  v88 = v12;
  v92 = v12;
  if ( *a8 )
  {
    if ( v11 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677781LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  else if ( v11 == 1 || v11 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677772LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677772LL);
  }
  v24 = (unsigned int *)(a8 + 70);
  v25 = *((_DWORD *)a8 + 35);
  if ( (v25 & 0x50) == 0
    && (v25 & 0x20) != 0
    && (!v13
     || (unsigned __int16)(*(_WORD *)v13 - 1795) > 1u
     || (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 16LL) & 0x400) == 0)
    && *a8
    && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v17 )
    {
      if ( v11 == 3 )
      {
LABEL_55:
        v26 = v25 | 0x400;
        goto LABEL_57;
      }
    }
    else if ( *v15 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_55;
    }
  }
  v26 = v25 & 0xFFFFFBFF;
LABEL_57:
  *v24 = v26;
  if ( v17 )
  {
    *((_QWORD *)a8 + 10) = v12;
    v27 = 24;
    if ( (v26 & 0x400) == 0 )
      v27 = 8;
    NtfsAcquireFcbWithPaging(a1, v12, 0LL, v27);
  }
  if ( (*v24 & 0x40) == 0 )
  {
    v28 = *a8;
    if ( v17 )
    {
      if ( !v28 || (v29 = *(_WORD *)(v14 + 16), v29 == 2) || **((_WORD **)a8 + 1) == 58 )
      {
        v30 = 0;
        v29 = *(_WORD *)(v14 + 16);
      }
      else
      {
        v30 = 2;
      }
      v31 = v30 + v28 + v29;
      if ( (v31 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 677878LL);
        return 3221225523LL;
      }
      *v15 = v31;
      a8[9] = v31;
      if ( (_WORD)v31 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v31, 0x4346744Eu);
        v33 = PoolWithTag;
        *((_QWORD *)a8 + 3) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 677901LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 677901LL);
        }
        memmove(PoolWithTag, *(const void **)(v14 + 24), *(unsigned __int16 *)(v14 + 16));
        v34 = &v33[*(unsigned __int16 *)(v14 + 16)];
        if ( v30 )
        {
          *(_WORD *)v34 = 92;
          v34 += 2;
        }
        if ( *a8 )
          memmove(v34, *((const void **)a8 + 1), *a8);
        v15 = a8 + 8;
      }
      else
      {
        *((_QWORD *)a8 + 3) = 0LL;
      }
      v17 = v84;
    }
    else
    {
      if ( !v28 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 677939LL);
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677943LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
    }
  }
  v35 = *((_QWORD *)a8 + 20);
  if ( (*(_BYTE *)(v35 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v35 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677969LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v36 = *v15;
    v15[1] = *v15;
    a8[34] = v36;
    if ( *a8 && **((_WORD **)a8 + 1) != 58 )
    {
      if ( *v15 != 2 || **((_WORD **)v15 + 1) != 92 )
      {
        v37 = (*v15 >> 1) - 2;
        if ( v37 >= 0 )
        {
          while ( *(_WORD *)(*((_QWORD *)v15 + 1) + 2LL * v37) != 92 )
          {
            if ( --v37 < 0 )
              goto LABEL_104;
          }
          *v15 = 2 * v37;
        }
LABEL_104:
        if ( v37 >= 0 )
        {
          if ( !v37 )
            *v15 = 2;
        }
        else
        {
          *v15 = 0;
        }
      }
      if ( !v17 && (*v15 <= 2u || *(_WORD *)(*((_QWORD *)v15 + 1) + 2LL) == 58) )
        *v24 &= ~0x400u;
      goto LABEL_112;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677993LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
LABEL_112:
  *v24 |= 0x2000u;
  v38 = a6;
  while ( 1 )
  {
    v39 = *((_QWORD *)a8 + 4);
    *v38 = 0LL;
    if ( (*v24 & 0x2000) != 0 )
    {
      v41 = v84;
    }
    else
    {
      if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v39 + 88, a8, a8 + 8, a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 678077LL);
        return 3221225523LL;
      }
      v40 = *(_DWORD *)(a1 + 4);
      if ( (v40 & 0x10000) == 0 && *a4 && (unsigned __int8)(v82 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) = v40 | 0x10000;
      v41 = v84;
      if ( v84 )
      {
        if ( (*(_DWORD *)(v86 + 4) & 0x100) != 0
          && (*v24 & 0x40) != 0
          && a8[9]
          && !a8[8]
          && **((_WORD **)a8 + 3) == 58
          && (unsigned int)(*(_DWORD *)(v86 + 8) - 12) > 3 )
        {
          *((_QWORD *)a8 + 10) = v86;
          NtfsAcquireFcbWithPaging(a1, v88, 0LL, 8);
          NtfsAcquireParentForSystemFile(a1, v86);
        }
        else
        {
          *((_QWORD *)a8 + 10) = v86;
          if ( (*v24 & 0x400) != 0 )
            v42 = 24;
          else
            v42 = 8;
          NtfsAcquireFcbWithPaging(a1, v88, 0LL, v42);
        }
        v41 = v84;
      }
    }
    *(_OWORD *)a3 = *((_OWORD *)a8 + 1);
    if ( *(_WORD *)(v39 + 88) )
    {
      v43 = *v24;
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
          *v38 = *(_QWORD *)(v14 + 72);
          v45 = v87;
          if ( !*a3 && (*v24 & 0x400) != 0 )
          {
            NtfsAcquireFcbTableShared(v43, v83);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 10) + 28LL));
            NtfsReleaseFcbTable(v46, v85);
            NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 10));
            NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 10), 0LL, 0);
            NtfsAcquireFcbTableShared(v47, v85);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 10) + 28LL));
            v83 = v85;
            NtfsReleaseFcbTable(v48, v85);
            *v24 &= ~0x400u;
            v86 = v89;
            v87 = v90;
            v14 = v91;
            v41 = v84;
          }
          v49 = v83;
        }
        else
        {
          v49 = v83;
          *v38 = *(_QWORD *)(v83 + 232);
          v45 = *(_QWORD *)(v83 + 32);
          *((_QWORD *)a3 + 1) += 2LL;
          *a3 -= 2;
        }
        *a7 = 0LL;
        if ( *a3 && v45 )
        {
          if ( !*((_QWORD *)a8 + 10) )
          {
            v50 = *(_QWORD *)(*(_QWORD *)(v49 + 32) + 168LL);
            *((_QWORD *)a8 + 10) = v50;
            if ( (*v24 & 0x400) != 0 )
              v51 = 16;
            else
              v51 = 0;
            NtfsAcquireFcbWithPaging(a1, v50, 0LL, v51);
          }
          v93[0] = *(_OWORD *)a3;
          Prefix = NtfsFindPrefix(a1, v45, (int)a8 + 80, (_DWORD)a7, (__int64)v93, (__int64)(a8 + 70), (__int64)a3);
          v41 = v84;
          if ( Prefix )
          {
            v38 = a6;
            *a6 = Prefix;
            *v24 |= 0x200u;
            goto LABEL_164;
          }
          if ( v84 && **((_WORD **)a3 + 1) != 58 )
          {
            v53 = *(_QWORD *)(v45 + 168);
            v38 = a6;
            if ( (*(_DWORD *)(v53 + 160) & 0x10000000) != 0 )
              *v24 |= 0x200u;
            goto LABEL_164;
          }
        }
        v38 = a6;
LABEL_164:
        if ( (*v24 & 0x400) == 0 || v82 == 1 )
          goto LABEL_170;
        NtfsAcquireFcbTableShared(v49, v83);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 10) + 28LL));
        NtfsReleaseFcbTable(v54, v85);
        NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 10));
        NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 10), 0LL, 8);
        NtfsAcquireFcbTableShared(v55, v85);
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 10) + 28LL));
        v56 = v85;
        v83 = v85;
        NtfsReleaseFcbTable(v57, v85);
        *v24 &= ~0x400u;
        v86 = v89;
        v87 = v90;
        v14 = v91;
        v41 = v84;
        goto LABEL_171;
      }
    }
    if ( !v41 )
    {
      v56 = v83;
      *v38 = *(_QWORD *)(v83 + 232);
      *((_QWORD *)a3 + 1) += 2LL;
      *a3 -= 2;
      goto LABEL_171;
    }
    *v38 = *(_QWORD *)(v14 + 72);
    if ( !*(_WORD *)(v39 + 88) )
    {
      *a3 = 0;
LABEL_170:
      v56 = v83;
      goto LABEL_171;
    }
    if ( (*v24 & 0x40) != 0 )
      goto LABEL_170;
    v62 = *(_WORD *)(v14 + 16);
    v63 = 0;
    if ( v62 != 2 )
      v63 = 2;
    v64 = v62 + v63;
    *((_QWORD *)a3 + 1) += v64;
    v56 = v83;
    if ( *a3 >= v64 )
      *a3 -= v64;
    else
      *a3 = 0;
LABEL_171:
    if ( !*a3 )
      break;
    if ( (*v24 & 0x2000) == 0 )
      break;
    v58 = *a3 >> 1;
    if ( !v58 )
      break;
    v59 = v58 - 1LL;
    v60 = (_WORD *)(*((_QWORD *)a3 + 1) + 2 * v59);
    while ( *v60 != 58 )
    {
      --v60;
      if ( --v59 < 0 )
        goto LABEL_177;
    }
    *v24 &= ~0x2000u;
    v65 = *((_QWORD *)a8 + 10);
    if ( v65 )
    {
      NtfsReleaseFcbWithPaging(a1, v65);
      *((_QWORD *)a8 + 10) = 0LL;
    }
    *a7 = 0LL;
  }
LABEL_177:
  if ( !*((_QWORD *)a8 + 10) )
  {
    if ( v41 )
      v61 = v92;
    else
      v61 = *(_QWORD *)(*(_QWORD *)(v56 + 32) + 168LL);
    *((_QWORD *)a8 + 10) = v61;
    v66 = 24;
    if ( (*((_DWORD *)a8 + 35) & 0x400) == 0 )
      v66 = 8;
    NtfsAcquireFcbWithPaging(a1, v61, 0LL, v66);
  }
  v67 = *((_QWORD *)a8 + 10);
  v68 = *v38;
  if ( (*v38
     && ((*(_DWORD *)(v68 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v68 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v68 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v67 + 172))
    && *a8
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 10)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 678452LL);
    return 3221225558LL;
  }
  v69 = a8 + 8;
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *((_OWORD *)a8 + 1);
  if ( *a3 )
  {
    if ( !*v38 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*v38 + 192) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 35) |= 1u;
    return result;
  }
  v70 = *(_DWORD *)(a1 + 396);
  if ( (v70 & 0x80008) != 0 )
  {
    v78 = (_DWORD *)a1;
  }
  else if ( *v38 && (v71 = *(_QWORD *)(*v38 + 24)) != 0 && *(int *)(*(_QWORD *)(v71 + 168) + 160LL) < 0 )
  {
    v78 = (_DWORD *)a1;
LABEL_229:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v67 + 288) + 132LL), 4, 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 678498LL);
      return 3221225506LL;
    }
  }
  else
  {
    v72 = *((_QWORD *)a8 + 21);
    v73 = *(_QWORD *)(v67 + 304);
    v74 = 0;
    v75 = 0;
    v76 = 0LL;
    if ( !v72 )
      v72 = 1LL;
    if ( v73 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v73 + 128), 1u);
      if ( (*(_DWORD *)(v73 + 4) & 0x200000) != 0 )
        LOBYTE(v74) = *(_WORD *)(v67 + 172) != 0;
      v75 = *(_DWORD *)(v73 + 20);
      v77 = *(_QWORD *)(v73 + 24);
      if ( v77 )
        v76 = *(_QWORD *)(v77 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v73 + 128));
      v78 = (_DWORD *)a1;
      v70 = *(_DWORD *)(a1 + 396);
      v69 = a8 + 8;
    }
    else
    {
      v78 = (_DWORD *)a1;
    }
    if ( (v70 & 0x80008) != 0 )
    {
      v79 = *(unsigned __int16 *)(v67 + 172);
    }
    else
    {
      if ( v72 == 1 || v72 != v76 )
        v80 = *(unsigned __int16 *)(v67 + 172) - v75;
      else
        v80 = *(unsigned __int16 *)(v67 + 172);
      v79 = v80 - v74;
    }
    if ( !v79 )
      goto LABEL_229;
  }
  if ( *a4 <= 0x1FEu )
  {
    v81 = *a5;
    if ( (*((_DWORD *)a8 + 35) & 0x40) != 0 )
    {
      result = NtfsOpenFcbById(v78, (__int64)a4, v81, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 20) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
    }
    else
    {
      return NtfsOpenExistingPrefixFcb(v78, a2, *a6, *v69, a4, v81, (__int64)a8);
    }
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225523LL;
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 678509LL);
    return 3221225523LL;
  }
  return result;
}
