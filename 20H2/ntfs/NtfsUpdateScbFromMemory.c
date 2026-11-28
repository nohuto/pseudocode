/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00D6D24
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0234990 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebp
  char v7; // r12
  int v8; // edx
  int v9; // eax
  signed __int64 v10; // rcx
  int v11; // edi
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edi
  int v17; // eax
  __int64 result; // rax
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // r8d
  __int64 v30; // r9
  __int64 v31; // rdx
  char v32; // r8
  char v33; // al
  int v34; // ecx
  __int64 v35; // rax
  unsigned int i; // edx
  __int64 v37; // rax
  __int64 v38; // rcx
  signed __int64 v39; // r8
  signed __int64 v40; // rcx
  __int64 v41; // rax
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  signed __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // r8d
  int v49; // eax

  v6 = 0;
  v7 = 1;
  if ( *((_BYTE *)a3 + 33) )
  {
    v8 = *(_DWORD *)(a2 + 184);
    v9 = v8;
    v10 = (a3[1] + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v8 = *(_DWORD *)(a2 + 184);
        v9 = v8;
      }
      *(_QWORD *)(a2 + 448) = v10;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( (v9 & 0x200) == 0 )
    {
      if ( (v9 & 0x20000) != 0 )
      {
        v37 = a3[1];
        if ( *(_QWORD *)(a2 + 32) < v37 )
        {
          v38 = *(_QWORD *)(a2 + 448);
          if ( v37 >= v38 )
            v37 = *(_QWORD *)(a2 + 448);
          if ( v37 > *(_QWORD *)(a2 + 40) )
          {
            if ( v38 < v37 )
              *(_QWORD *)(a2 + 448) = v37;
            *(_QWORD *)(a2 + 40) = v37;
          }
        }
      }
      *(_QWORD *)(a2 + 32) = a3[1];
      if ( (v8 & 0x200) != 0 )
        v8 = *(_DWORD *)(a2 + 184);
      if ( (v8 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a2 + 448);
        v40 = a3[1];
        if ( v39 >= v40 )
        {
          if ( *(_QWORD *)(a2 + 40) > v40 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v40 == 0x7FFFFFFFFFFFFFFFLL )
            {
              v41 = a3[1];
              if ( (v8 & 0x200) != 0 && v39 != v40 )
                v41 = a3[1];
              *(_QWORD *)(a2 + 448) = v41;
            }
            else if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
            {
              if ( (v8 & 0x200) != 0 )
                v40 = a3[1];
              *(_QWORD *)(a2 + 448) = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
          }
        }
        else
        {
          if ( (v8 & 0x200) != 0 )
            v40 = a3[1];
          *(_QWORD *)(a2 + 448) = v40;
        }
      }
      v10 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 40) = a3[1];
    }
    *(_QWORD *)(a2 + 456) = v10;
    v11 = 8;
    goto LABEL_10;
  }
  v19 = *(_DWORD *)(a2 + 184);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = *(_QWORD *)(a2 + 176);
    if ( *a3 > *(_QWORD *)(v20 + 7824) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 675016LL);
      NtfsRaiseFsLimitationStatusInternal(2, a1, *(_QWORD *)(a2 + 168), *a3, 675016LL);
      __debugbreak();
    }
    v21 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v21 + 4) & 0x100) == 0 || *(_DWORD *)(v21 + 8) == 2)
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
      && (v19 & 8) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v20 + 24) & 0x40000) != 0 && *(_DWORD *)(v21 + 8) == 2 )
    {
      v42 = *(_QWORD *)(a2 + 448);
      v43 = a3[2];
      if ( v42 < v43
        || *(_QWORD *)(a2 + 40) > v43
        && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
         || v43 == 0x7FFFFFFFFFFFFFFFLL
         || (v43 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL, v43 < v42)) )
      {
        *(_QWORD *)(a2 + 448) = v43;
      }
    }
    v22 = a3[2];
    *(_QWORD *)(a2 + 40) = v22;
    if ( (v19 & 0x20000) == 0 )
      goto LABEL_33;
    v44 = a3[1];
    if ( *(_QWORD *)(a2 + 32) >= v44 )
      goto LABEL_33;
    v45 = *(_QWORD *)(a2 + 448);
    if ( v44 >= v45 )
      v44 = *(_QWORD *)(a2 + 448);
    if ( v44 <= v22 )
      goto LABEL_33;
    if ( (v19 & 0x20000) != 0 )
    {
      if ( v45 < v44 )
      {
LABEL_110:
        *(_QWORD *)(a2 + 448) = v44;
        goto LABEL_111;
      }
      if ( v22 > v44 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v44 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v46 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v46 < *(_QWORD *)(a2 + 448) )
            *(_QWORD *)(a2 + 448) = v46;
          goto LABEL_111;
        }
        goto LABEL_110;
      }
    }
LABEL_111:
    *(_QWORD *)(a2 + 40) = v44;
LABEL_33:
    *(_QWORD *)(a2 + 32) = a3[1];
    if ( *((_BYTE *)a3 + 34) )
      *(_QWORD *)(a2 + 448) = a3[2];
  }
  v23 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v23 + 4) & 0x100) == 0 || *(_DWORD *)(v23 + 8) == 2)
    && (*(_BYTE *)(a2 + 496) & 0x20) == 0
    && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
    && (*(_BYTE *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v23 + 8) == 2 )
  {
    v47 = *a3;
    if ( *(_QWORD *)(a2 + 24) > *a3 && *(_QWORD *)(a2 + 448) > v47 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
        v47 = *a3;
      *(_QWORD *)(a2 + 448) = v47;
    }
  }
  v24 = *a3;
  v6 = 8;
  *(_QWORD *)(a2 + 24) = *a3;
  *(_QWORD *)(a2 + 456) = a3[3];
  if ( (unsigned __int8)(*((_BYTE *)a3 + 32) - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << *((_BYTE *)a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
    *(_BYTE *)(a2 + 446) = *((_BYTE *)a3 + 32);
  }
  v25 = *(_QWORD *)(a2 + 176);
  v26 = *(_QWORD *)(a2 + 32);
  v27 = *(unsigned int *)(v25 + 480);
  v28 = v27 + v24;
  v29 = *(_DWORD *)(a2 + 436);
  v30 = v28 >> *(_BYTE *)(v25 + 488);
  if ( v29 )
    v31 = -v29 & (unsigned __int64)(v26 + v29 - 1);
  else
    v31 = (v26 + v27) >> *(_BYTE *)(v25 + 488);
  v11 = v30 > v31;
LABEL_10:
  v12 = *((unsigned __int16 *)a3 + 17);
  *(_WORD *)(a2 + 444) = v12;
  if ( (v12 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(a1 + 28)
      || (v48 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v48 & 0x1A7) != 0)
      || (v48 & 0x10000) != 0
      && (*(_WORD *)(a2 + 248)
       || (v49 = *(_DWORD *)(a2 + 240), v49 != 128) && (v49 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226676LL, 675135LL);
      NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 675135LL);
    }
  }
  if ( (v12 & 0x80FF) != 0 )
  {
    v32 = 4;
    if ( (v12 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 240) == 128 )
    {
      v33 = v12;
      v34 = v11 | 0x80000;
      if ( !v33 )
        v34 = v11;
      v11 = v34;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v35 = *(_QWORD *)(a2 + 176);
        for ( i = 16 << *(_DWORD *)(v35 + 488); ; i >>= 1 )
        {
          *(_BYTE *)(a2 + 446) = v32;
          *(_DWORD *)(a2 + 436) = i;
          if ( i <= *(_DWORD *)(v35 + 4816) )
            break;
          --v32;
        }
      }
    }
  }
  v13 = *(_QWORD *)(a2 + 168);
  if ( ((*(_DWORD *)(*(_QWORD *)(v13 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v13 + 4) & 0x100) == 0 || *(_DWORD *)(v13 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
     && (*(_BYTE *)(a2 + 184) & 8) == 0
     && *(_DWORD *)(a2 + 240) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v13 + 8) == 2)
    && (v11 & 8) == 0
    && (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v14 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v14 + 16)
      || (v15 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v15 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v15 + 40) )
    {
      v7 = 2;
    }
  }
  else
  {
    v7 = 0;
  }
  v16 = v11 | 0x230;
  v17 = v16 & *(_DWORD *)(a2 + 184);
  *(_BYTE *)(a2 + 5) = v7;
  if ( v17 != v16 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v16);
  result = *(unsigned int *)(a2 + 184);
  if ( ((unsigned int)result & v6) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v6);
  return result;
}
