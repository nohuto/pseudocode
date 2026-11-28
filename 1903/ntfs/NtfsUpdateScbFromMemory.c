/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C013C5A4
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // r13
  int v6; // ebp
  char v7; // r14
  int v8; // ecx
  signed __int64 v9; // rdi
  int v10; // eax
  __int16 v11; // dx
  signed __int64 v12; // r8
  int v13; // r9d
  int v14; // r9d
  int v15; // edi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edi
  int v21; // eax
  __int64 result; // rax
  int v23; // r8d
  __int64 v24; // rdx
  signed __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r10
  __int64 v30; // rdx
  __int64 v31; // r9
  int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // rdx
  char v35; // r8
  char v36; // al
  int v37; // ecx
  signed __int64 v38; // r10
  signed __int64 v39; // rbp
  signed __int64 v40; // rax
  bool v41; // zf
  signed __int64 v42; // rdi
  signed __int64 v43; // r10
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // rcx
  unsigned __int64 v47; // rax
  signed __int64 v48; // rdx
  signed __int64 v49; // rcx
  signed __int64 v50; // rcx
  signed __int64 v51; // rdx
  signed __int64 v52; // rax
  int v53; // r8d
  int v54; // eax
  __int64 v55; // rax
  unsigned int i; // edx

  v5 = a1;
  v6 = 0;
  v7 = 1;
  if ( *((_BYTE *)a3 + 33) )
  {
    v8 = *(_DWORD *)(a2 + 184);
    v9 = a3[1];
    v10 = v8;
    v11 = v8;
    if ( (v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v9 && *(_QWORD *)(a2 + 448) > v9 )
    {
      if ( (v8 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674483LL);
      v8 = *(_DWORD *)(a2 + 184);
      v10 = v8;
      v11 = v8;
      *(_QWORD *)(a2 + 448) = v9;
    }
    *(_QWORD *)(a2 + 24) = v9;
    if ( (v10 & 0x200) != 0 )
      goto LABEL_8;
    v12 = v9;
    LOWORD(v13) = v11;
    if ( (v10 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= v9 )
    {
LABEL_5:
      *(_QWORD *)(a2 + 32) = v12;
      if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 674488LL);
      v14 = *(_DWORD *)(a2 + 184);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_7;
      v43 = *(_QWORD *)(a2 + 448);
      v44 = *(_QWORD *)(a2 + 24);
      if ( v43 < v44 )
      {
        v45 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_95;
      }
      if ( *(_QWORD *)(a2 + 40) > v44 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v44 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v14 & 0x200) == 0 )
          {
LABEL_98:
            v47 = *(_QWORD *)(a2 + 24);
LABEL_99:
            *(_QWORD *)(a2 + 448) = v47;
            goto LABEL_7;
          }
          v45 = v43 == v44;
LABEL_95:
          if ( !v45 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674488LL);
          goto LABEL_98;
        }
        v46 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v46 < v43 )
        {
          if ( (v14 & 0x200) != 0 && v43 != v46 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674488LL);
          v47 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_99;
        }
      }
LABEL_7:
      v5 = a1;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
LABEL_8:
      v15 = 8;
      *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
      v7 = 1;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      goto LABEL_9;
    }
    v38 = *(_QWORD *)(a2 + 448);
    v39 = v9;
    v40 = *(_QWORD *)(a2 + 40);
    if ( v9 >= v38 )
      v39 = *(_QWORD *)(a2 + 448);
    if ( v39 <= v40 )
    {
LABEL_79:
      v6 = 0;
      goto LABEL_5;
    }
    if ( (v8 & 0x20000) != 0 )
    {
      if ( v38 < v39 )
      {
        v41 = (v8 & 0x200) == 0;
        goto LABEL_74;
      }
      if ( v40 > v39 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v42 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v42 < v38 )
          {
            if ( (v8 & 0x200) != 0 && v38 != v42 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674487LL);
            *(_QWORD *)(a2 + 448) = v42;
          }
          goto LABEL_78;
        }
        if ( (v8 & 0x200) == 0 )
          goto LABEL_77;
        v41 = v38 == v39;
LABEL_74:
        if ( !v41 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674487LL);
LABEL_77:
        *(_QWORD *)(a2 + 448) = v39;
      }
    }
LABEL_78:
    v12 = *(_QWORD *)(a2 + 24);
    v13 = *(_DWORD *)(a2 + 184);
    *(_QWORD *)(a2 + 40) = v39;
    goto LABEL_79;
  }
  v23 = *(_DWORD *)(a2 + 184);
  if ( (v23 & 0x200) == 0 )
  {
    v24 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v24 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v24 + 4) & 0x100) == 0 || *(_DWORD *)(v24 + 8) == 2)
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
      && (v23 & 8) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode
      && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
      && *(_DWORD *)(v24 + 8) == 2 )
    {
      v48 = *(_QWORD *)(a2 + 448);
      v49 = a3[2];
      if ( v48 < v49
        || *(_QWORD *)(a2 + 40) > v49
        && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
         || v49 == 0x7FFFFFFFFFFFFFFFLL
         || (v49 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL, v49 < v48)) )
      {
        *(_QWORD *)(a2 + 448) = v49;
      }
    }
    v25 = a3[2];
    *(_QWORD *)(a2 + 40) = v25;
    if ( (v23 & 0x20000) == 0 )
      goto LABEL_31;
    v50 = a3[1];
    if ( *(_QWORD *)(a2 + 32) >= v50 )
      goto LABEL_31;
    v51 = *(_QWORD *)(a2 + 448);
    if ( v50 >= v51 )
      v50 = *(_QWORD *)(a2 + 448);
    if ( v50 <= v25 )
      goto LABEL_31;
    if ( v51 >= v50 )
    {
      if ( v25 <= v50 )
      {
LABEL_125:
        *(_QWORD *)(a2 + 40) = v50;
LABEL_31:
        v5 = a1;
        *(_QWORD *)(a2 + 32) = a3[1];
        if ( *((_BYTE *)a3 + 34) )
          *(_QWORD *)(a2 + 448) = a3[2];
        goto LABEL_33;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v52 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v52 < v51 )
          *(_QWORD *)(a2 + 448) = v52;
        goto LABEL_125;
      }
    }
    *(_QWORD *)(a2 + 448) = v50;
    goto LABEL_125;
  }
LABEL_33:
  v26 = *(_QWORD *)(a2 + 168);
  if ( ((*(_DWORD *)(*(_QWORD *)(v26 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v26 + 4) & 0x100) == 0 || *(_DWORD *)(v26 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
     && (v23 & 8) == 0
     && *(_DWORD *)(a2 + 240) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v26 + 8) == 2)
    && *(_QWORD *)(a2 + 24) > *a3
    && *(_QWORD *)(a2 + 448) > *a3 )
  {
    if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 674552LL);
    *(_QWORD *)(a2 + 448) = *a3;
  }
  v6 = 8;
  *(_QWORD *)(a2 + 456) = a3[3];
  v27 = *a3;
  *(_QWORD *)(a2 + 24) = *a3;
  if ( (unsigned __int8)(*((_BYTE *)a3 + 32) - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << *((_BYTE *)a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
    *(_BYTE *)(a2 + 446) = *((_BYTE *)a3 + 32);
  }
  v28 = *(_QWORD *)(a2 + 176);
  v29 = *(_QWORD *)(a2 + 32);
  v30 = *(unsigned int *)(v28 + 480);
  v31 = v30 + v27;
  v32 = *(_DWORD *)(a2 + 436);
  v33 = v31 >> *(_BYTE *)(v28 + 488);
  if ( v32 )
    v34 = -v32 & (unsigned __int64)(v29 + v32 - 1);
  else
    v34 = (v29 + v30) >> *(_BYTE *)(v28 + 488);
  v15 = v33 > v34;
LABEL_9:
  v16 = *((unsigned __int16 *)a3 + 17);
  *(_WORD *)(a2 + 444) = v16;
  if ( (v16 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(v5 + 24)
      || (v53 = *(_DWORD *)(*(_QWORD *)(v5 + 200) + 48LL), (v53 & 0x1A7) != 0)
      || (v53 & 0x10000) != 0
      && (*(_WORD *)(a2 + 248)
       || (v54 = *(_DWORD *)(a2 + 240), v54 != 128) && (v54 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221226676LL, 674632LL);
      NtfsRaiseStatusInternal(v5, -1073740620, 0, 0, 674632LL);
    }
  }
  if ( (v16 & 0x80FF) != 0 )
  {
    v35 = 4;
    if ( (v16 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 240) == 128 )
    {
      v36 = v16;
      v37 = v15 | 0x80000;
      if ( !v36 )
        v37 = v15;
      v15 = v37;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v55 = *(_QWORD *)(a2 + 176);
        for ( i = 16 << *(_DWORD *)(v55 + 488); ; i >>= 1 )
        {
          *(_BYTE *)(a2 + 446) = v35;
          *(_DWORD *)(a2 + 436) = i;
          if ( i <= *(_DWORD *)(v55 + 4744) )
            break;
          --v35;
        }
      }
    }
  }
  v17 = *(_QWORD *)(a2 + 168);
  if ( ((*(_DWORD *)(*(_QWORD *)(v17 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v17 + 4) & 0x100) == 0 || *(_DWORD *)(v17 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
     && (*(_BYTE *)(a2 + 184) & 8) == 0
     && *(_DWORD *)(a2 + 240) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v17 + 8) == 2)
    && (v15 & 8) == 0
    && (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v18 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v18 + 16)
      || (v19 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v19 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v19 + 40) )
    {
      v7 = 2;
    }
  }
  else
  {
    v7 = 0;
  }
  v20 = v15 | 0x230;
  v21 = v20 & *(_DWORD *)(a2 + 184);
  *(_BYTE *)(a2 + 5) = v7;
  if ( v21 != v20 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v20);
  result = *(unsigned int *)(a2 + 184);
  if ( ((unsigned int)result & v6) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v6);
  return result;
}
