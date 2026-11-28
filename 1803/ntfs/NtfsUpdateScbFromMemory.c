/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00F10FC
 * Callers:
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 *a2)
{
  int v2; // r12d
  int v5; // edi
  int v6; // r15d
  char v7; // r14
  signed __int64 v8; // r8
  signed __int64 v9; // rax
  signed __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r11
  int v22; // r10d
  __int64 v23; // r11
  __int64 v24; // rdx
  char v25; // dl
  int v26; // ecx
  unsigned int v27; // eax
  signed __int64 v28; // r10
  signed __int64 v29; // rdx
  signed __int64 v30; // r11
  signed __int64 v31; // rax
  signed __int64 v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // r8
  signed __int64 v35; // rcx
  signed __int64 v36; // rcx
  signed __int64 v37; // rdx
  signed __int64 v38; // rax
  int v39; // eax

  v2 = *(_DWORD *)(a1 + 184);
  v5 = 0;
  v6 = 0;
  v7 = 1;
  if ( *((_BYTE *)a2 + 33) )
  {
    v8 = a2[1];
    *(_QWORD *)(a1 + 24) = v8;
    if ( (v2 & 0x200) != 0 )
    {
LABEL_6:
      v11 = v8 + 7;
      v5 = 8;
      v12 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 24) = v11 & 0xFFFFFFF8;
      v13 = v12;
      *(_QWORD *)(a1 + 456) = *(_QWORD *)(a1 + 24);
      goto LABEL_7;
    }
    v9 = v8;
    v10 = v8;
    if ( (v2 & 0x20000) != 0 && *(_QWORD *)(a1 + 32) < v8 )
    {
      v28 = *(_QWORD *)(a1 + 448);
      v29 = v8;
      v30 = *(_QWORD *)(a1 + 40);
      if ( v8 >= v28 )
        v29 = *(_QWORD *)(a1 + 448);
      if ( v29 > v30 )
      {
        if ( v28 >= v29 )
        {
          if ( v30 > v29 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a1 + 448) = v29;
            }
            else
            {
              v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v31 < v28 )
                *(_QWORD *)(a1 + 448) = v31;
            }
            v9 = v8;
          }
        }
        else
        {
          *(_QWORD *)(a1 + 448) = v29;
        }
        *(_QWORD *)(a1 + 40) = v29;
        v10 = v9;
      }
    }
    *(_QWORD *)(a1 + 32) = v9;
    LODWORD(v8) = v10;
    if ( (v2 & 0x20000) == 0 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 40) = v10;
      goto LABEL_6;
    }
    v32 = *(_QWORD *)(a1 + 448);
    if ( v32 >= v10 )
    {
      if ( *(_QWORD *)(a1 + 40) <= v10 )
        goto LABEL_5;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v33 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v33 < v32 )
          *(_QWORD *)(a1 + 448) = v33;
        goto LABEL_5;
      }
    }
    *(_QWORD *)(a1 + 448) = v10;
    goto LABEL_5;
  }
  if ( (v2 & 0x200) == 0 )
  {
    if ( (v2 & 0x20000) != 0 )
    {
      v34 = *(_QWORD *)(a1 + 448);
      v35 = a2[2];
      if ( v34 < v35
        || *(_QWORD *)(a1 + 40) > v35
        && (!*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL)
         || v35 == 0x7FFFFFFFFFFFFFFFLL
         || (v35 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL, v35 < v34)) )
      {
        *(_QWORD *)(a1 + 448) = v35;
      }
    }
    v17 = a2[2];
    *(_QWORD *)(a1 + 40) = v17;
    if ( (v2 & 0x20000) == 0 )
      goto LABEL_23;
    v36 = a2[1];
    if ( *(_QWORD *)(a1 + 32) >= v36 )
      goto LABEL_23;
    v37 = *(_QWORD *)(a1 + 448);
    if ( v36 >= v37 )
      v36 = *(_QWORD *)(a1 + 448);
    if ( v36 <= v17 )
      goto LABEL_23;
    if ( v37 >= v36 )
    {
      if ( v17 <= v36 )
      {
LABEL_82:
        *(_QWORD *)(a1 + 40) = v36;
LABEL_23:
        *(_QWORD *)(a1 + 32) = a2[1];
        if ( *((_BYTE *)a2 + 34) )
          *(_QWORD *)(a1 + 448) = a2[2];
        goto LABEL_25;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
          *(_QWORD *)(a1 + 448) = v38;
        goto LABEL_82;
      }
    }
    *(_QWORD *)(a1 + 448) = v36;
    goto LABEL_82;
  }
LABEL_25:
  v6 = 8;
  *(_QWORD *)(a1 + 456) = a2[3];
  v18 = *a2;
  *(_QWORD *)(a1 + 24) = *a2;
  if ( (unsigned __int8)(*((_BYTE *)a2 + 32) - 1) <= 0x1Du )
  {
    *(_DWORD *)(a1 + 436) = 1 << *((_BYTE *)a2 + 32) << *(_DWORD *)(*(_QWORD *)(a1 + 176) + 480LL);
    *(_BYTE *)(a1 + 446) = *((_BYTE *)a2 + 32);
  }
  v12 = *(_QWORD *)(a1 + 176);
  v19 = *(_QWORD *)(a1 + 32);
  v20 = *(unsigned int *)(v12 + 472);
  v21 = v18 + v20;
  v22 = *(_DWORD *)(a1 + 436);
  v23 = v21 >> *(_BYTE *)(v12 + 480);
  if ( v22 )
    v24 = -v22 & (unsigned __int64)(v19 + v22 - 1);
  else
    v24 = (v20 + v19) >> *(_BYTE *)(v12 + 480);
  v13 = *(_QWORD *)(a1 + 176);
  if ( v23 > v24 )
    v5 = 1;
LABEL_7:
  v14 = *((_WORD *)a2 + 17);
  *(_WORD *)(a1 + 444) = v14;
  if ( (v14 & 0x80FF) != 0 )
  {
    v25 = 4;
    if ( v14 < 0 )
      *(_BYTE *)(a1 + 6) |= 4u;
    if ( *(_DWORD *)(a1 + 240) == 128 )
    {
      v26 = v5 | 0x80000;
      if ( !(_BYTE)v14 )
        v26 = v5;
      v5 = v26;
      if ( !*(_DWORD *)(a1 + 436) )
      {
        v27 = 16 << *(_DWORD *)(v13 + 480);
        *(_DWORD *)(a1 + 436) = v27;
        *(_BYTE *)(a1 + 446) = 4;
        if ( v27 > *(_DWORD *)(v13 + 4728) )
        {
          do
          {
            v27 >>= 1;
            --v25;
            *(_DWORD *)(a1 + 436) = v27;
            *(_BYTE *)(a1 + 446) = v25;
          }
          while ( v27 > *(_DWORD *)(v12 + 4728) );
        }
      }
    }
  }
  if ( ((*(_DWORD *)(v12 + 24) & 0x40000) != 0
     && (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 4LL) & 0x100) == 0
     && (*(_BYTE *)(a1 + 496) & 0x20) == 0
     && (*(_WORD *)(a1 + 444) & 0xC0FF) == 0
     && (v2 & 8) == 0
     && *(_DWORD *)(a1 + 240) == 128
     && !*(_DWORD *)(a1 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(v12 + 24) & 0x40000) != 0
     && *(_DWORD *)(*(_QWORD *)(a1 + 168) + 8LL) == 2)
    && (v5 & 8) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x20000u);
    v39 = *(_DWORD *)(a1 + 184);
    if ( (v39 & 0x20000) != 0 )
    {
      if ( (v39 & 0x200) != 0 && *(_QWORD *)(a1 + 448) != *(_QWORD *)(a1 + 40) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673824LL);
      *(_QWORD *)(a1 + 448) = *(_QWORD *)(a1 + 40);
    }
  }
  v15 = *(_QWORD *)(a1 + 176);
  if ( (*(_DWORD *)(v15 + 4) & 0x4000005) == 1
    && (LOBYTE(v15) = 5, *(_WORD *)a1 == 1797)
    && (LOBYTE(v15) = FsRtlOplockIsFastIoPossible((POPLOCK)(a1 + 88)), (_BYTE)v15) )
  {
    if ( *(_DWORD *)(a1 + 436)
      || (v15 = *(_QWORD *)(a1 + 552)) != 0 && *(_BYTE *)(v15 + 16)
      || (v16 = *(_QWORD *)(a1 + 176), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a1 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a1 + 512)
      || *(_QWORD *)(v16 + 40) )
    {
      v7 = 2;
    }
  }
  else
  {
    v7 = 0;
  }
  *(_BYTE *)(a1 + 5) = v7;
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), v5 | 0x230);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), ~v6);
  return v15;
}
