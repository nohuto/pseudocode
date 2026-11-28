/*
 * XREFs of ReadIndexBuffer @ 0x1C00DB820
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1EE0 (NtfsRetrieveOtherFileName.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0107DD0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0028404 (NtfsPrefetchIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01FF9FC (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0200030 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, LARGE_INTEGER FileOffset)
{
  __int64 QuadPart; // r15
  __int64 v8; // rdi
  __int64 v10; // r13
  char v11; // cl
  __int64 v12; // rbp
  LARGE_INTEGER v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // r13
  unsigned int *v16; // rsi
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // edi
  unsigned int v20; // r11d
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  unsigned __int16 *v25; // rbx
  unsigned __int16 *v26; // rdx
  unsigned int v27; // r9d
  unsigned __int16 v28; // cx
  unsigned int v29; // eax
  __int64 v30; // rcx
  int v31; // r12d
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  char *v34; // rdi
  __int64 v35; // rcx
  char *i; // rbx
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  void *v44; // rax
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rax
  int Bcb; // [rsp+20h] [rbp-88h]
  int Buffer; // [rsp+28h] [rbp-80h]
  __int128 v54; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v55[4]; // [rsp+60h] [rbp-48h] BYREF
  int v57; // [rsp+C8h] [rbp+20h]

  QuadPart = FileOffset.QuadPart;
  v8 = a3;
  v10 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v43 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v43 + 8) <= 0xBu || (*(_DWORD *)(v43 + 4) & 0x20100) != 0 )
      v44 = 0LL;
    else
      v44 = &unk_1C00680D0;
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, a3, 0, (__int64)v44, 0LL);
  }
  v57 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v8 = *(_QWORD *)(QuadPart + 32);
    *(_QWORD *)(QuadPart + 24) = (unsigned int)(*(_DWORD *)(QuadPart + 24) - *(_DWORD *)(QuadPart + 8));
  }
  *(_QWORD *)(QuadPart + 32) = v8;
  v11 = *(_BYTE *)(a2 + 709);
  v12 = *(unsigned int *)(a2 + 704);
  v13.QuadPart = v8 << v11;
  if ( HIDWORD(v8) || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
LABEL_125:
    if ( (a4 & 4) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(QuadPart - 40) + 12LL) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v10, Bcb, a2, 0LL, QuadPart - 64, 0LL, *(_QWORD *)(QuadPart - 40));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315107LL);
        NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315107LL);
      }
      NtfsAttachCorruption_IndexSubtree(v10, QuadPart - 64, 1315116, 0, a2, *(_QWORD *)(QuadPart - 40));
      NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x15F0014112CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315116LL);
      NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315116LL);
    }
    NtfsAttachCorruptionSimple(v10, 2, 2, 1315126, 0, Buffer);
    NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x16000141136LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225522LL, 1315126LL);
    NtfsRaiseStatusInternal(v10, -1073741774, 0, 0, 1315126LL);
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(a2, v8 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 329202, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x62000505F2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 329202LL);
    NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329202LL);
  }
  v14 = (_QWORD *)(QuadPart + 8);
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
    NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 329229LL);
  v15 = *v14;
  v16 = (unsigned int *)(*v14 + 24LL);
  *(_QWORD *)(QuadPart + 16) = v16;
  if ( *(_QWORD *)(v15 + 16) != v8 )
  {
LABEL_124:
    v10 = a1;
    goto LABEL_125;
  }
  if ( (a4 & 2) == 0 || *(_QWORD *)(v15 + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    v17 = *(_DWORD *)(a2 + 704);
    if ( *(_DWORD *)v15 == IndexSignature
      && *(_WORD *)(v15 + 4) <= 0x1EEu
      && (*(unsigned __int16 *)(v15 + 6) << 9) - 512 == v17 )
    {
      v18 = *v16;
      v19 = v16[3] & 1;
      v20 = 8 * v19 + 16;
      if ( v18 == ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (unsigned int)v18 >= 0x10
        && (v21 = v16[1], (unsigned int)v18 <= (unsigned int)v21)
        && (int)v21 - (int)v18 >= v20
        && (v22 = v16[2], (unsigned int)v21 <= v22)
        && v22 <= v17 - 24 )
      {
        v23 = (unsigned __int16 *)((char *)v16 + v18);
        v24 = *(unsigned __int16 *)((char *)v16 + v18 + 8);
        v25 = (unsigned __int16 *)((char *)v16 + v21);
        v26 = (unsigned __int16 *)((char *)v23 + v24);
        if ( v24 == ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          do
          {
            v27 = v23[4];
            if ( v27 < v20 )
              break;
            if ( v26 < v23 )
              break;
            if ( v26 > v25 )
              break;
            v28 = v23[6];
            if ( (v28 & 2) == 0 )
            {
              if ( (int)v25 - (int)v26 < v20 )
                break;
              v29 = v23[5];
              if ( v29 > v27 - v20 || !(_WORD)v29 )
                break;
            }
            if ( (v28 & 1) != (_BYTE)v19 )
              break;
            if ( (v28 & 2) != 0 )
              goto LABEL_34;
            v30 = v26[4];
            v23 = v26;
            v26 = (unsigned __int16 *)((char *)v26 + v30);
          }
          while ( v30 == ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
        }
        v49 = (_DWORD)v23 - (_DWORD)v16;
      }
      else
      {
        v49 = 0;
      }
      v50 = (unsigned int)(v49 + 24);
      if ( (unsigned int)v50 >= 0x2C && (unsigned int)v50 > *v16 + 24 )
      {
        v51 = QuadPart - 64;
        if ( (a4 & 4) == 0 )
          v51 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, QuadPart, v51, v15 + v50);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315139LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315139LL);
      }
    }
    goto LABEL_124;
  }
LABEL_34:
  if ( (a4 & 2) != 0 && *(_QWORD *)(v15 + 8) != *(_QWORD *)(QuadPart + 40) )
    goto LABEL_54;
  v55[0] = 0LL;
  v54 = 0LL;
  v31 = a4 & 4;
  if ( !v31 || (v32 = (_QWORD *)(QuadPart - 64), !*(_QWORD *)(QuadPart - 64)) )
  {
    *(_QWORD *)(QuadPart + 48) = 0LL;
LABEL_44:
    v32 = 0LL;
    goto LABEL_45;
  }
  if ( *(_QWORD *)(QuadPart - 40) == *(_QWORD *)(QuadPart - 48) + **(unsigned int **)(QuadPart - 48) )
  {
    v33 = *(_QWORD **)(QuadPart - 16);
    if ( !v33 || !*v33 )
      v33 = 0LL;
  }
  else
  {
    v33 = (_QWORD *)(QuadPart - 64);
  }
  *(_QWORD *)(QuadPart + 48) = v33;
  if ( (*(_BYTE *)(*(_QWORD *)(QuadPart - 40) + 12LL) & 2) != 0 )
  {
    v32 = *(_QWORD **)(QuadPart - 8);
    if ( !v32 || !*v32 )
      goto LABEL_44;
  }
LABEL_45:
  *(_QWORD *)(QuadPart + 56) = v32;
  v34 = (char *)v16 + *v16;
  if ( (v34[12] & 2) == 0 )
  {
    v35 = *(_QWORD *)(QuadPart + 48);
    if ( v35 )
    {
      v40 = *(_QWORD *)(v35 + 16) + **(unsigned int **)(v35 + 16);
      if ( (*(_BYTE *)(v40 + 12) & 2) != 0 )
      {
LABEL_89:
        v40 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v41 = v40 + *(unsigned __int16 *)(v40 + 8);
          if ( v41 == *(_QWORD *)(v35 + 24) )
            break;
          v40 += *(unsigned __int16 *)(v40 + 8);
          if ( (*(_BYTE *)(v41 + 12) & 2) != 0 )
            goto LABEL_89;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        *((_QWORD *)&v55[0] + 1) = v34 + 16;
        v45 = *(_QWORD *)(a2 + 656);
        LODWORD(v55[0]) = *((unsigned __int16 *)v34 + 5);
        *((_QWORD *)&v54 + 1) = v40 + 16;
        LODWORD(v54) = *(unsigned __int16 *)(v40 + 10);
        if ( (*(unsigned int (__fastcall **)(_OWORD *, __int128 *, __int64))(a2 + 648))(v55, &v54, v45) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315265LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315265LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 780LL),
               v34 + 16) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315294LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315294LL);
        }
      }
    }
    for ( i = &v34[*((unsigned __int16 *)v34 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        *((_QWORD *)&v55[0] + 1) = i + 16;
        v42 = *(_QWORD *)(a2 + 656);
        LODWORD(v55[0]) = *((unsigned __int16 *)i + 5);
        *((_QWORD *)&v54 + 1) = v34 + 16;
        LODWORD(v54) = *((unsigned __int16 *)v34 + 5);
        if ( (*(unsigned int (__fastcall **)(_OWORD *, __int128 *, __int64))(a2 + 648))(v55, &v54, v42) == -1 )
        {
          v47 = a5;
          if ( !v31 )
            v47 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v47, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315400LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315400LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 780LL),
               i + 16,
               v34) == -1 )
        {
          v48 = a5;
          if ( !v31 )
            v48 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v48, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315429LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315429LL);
        }
      }
      v34 = i;
    }
    v37 = *(_QWORD *)(QuadPart + 56);
    if ( v37 )
    {
      v38 = *(_QWORD *)(v37 + 24);
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        *((_QWORD *)&v55[0] + 1) = v34 + 16;
        v46 = *(_QWORD *)(a2 + 656);
        LODWORD(v55[0]) = *((unsigned __int16 *)v34 + 5);
        *((_QWORD *)&v54 + 1) = v38 + 16;
        LODWORD(v54) = *(unsigned __int16 *)(v38 + 10);
        if ( (*(unsigned int (__fastcall **)(_OWORD *, __int128 *, __int64))(a2 + 648))(v55, &v54, v46) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315338LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315338LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 656)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 176) + 780LL),
                  v34 + 16,
                  v38) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315367LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315367LL);
      }
    }
  }
LABEL_54:
  if ( !v57 )
  {
    *(_QWORD *)(QuadPart + 24) = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
    *(_QWORD *)(QuadPart + 40) = *(_QWORD *)(v15 + 8);
    return 1;
  }
  if ( *(_QWORD *)(v15 + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    *(_QWORD *)(QuadPart + 24) += *(_QWORD *)(QuadPart + 8);
    return 1;
  }
  if ( *(_QWORD *)QuadPart )
  {
    CcUnpinData(*(PVOID *)QuadPart);
    *(_QWORD *)QuadPart = 0LL;
  }
  return 0;
}
