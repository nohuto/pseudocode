/*
 * XREFs of ReadIndexBuffer @ 0x1C00DE4C0
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00DADC0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C0011FB0 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D5474 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01D5AE8 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // r12
  char v7; // r10
  __int64 v10; // r13
  char v11; // cl
  __int64 v12; // r14
  LARGE_INTEGER v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // r13
  unsigned int *v16; // rsi
  int v17; // r14d
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // r11d
  __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r8
  __int64 v25; // rcx
  unsigned __int16 *v26; // rbx
  unsigned __int16 *v27; // rdx
  unsigned int v28; // r9d
  unsigned __int16 v29; // cx
  unsigned int v30; // eax
  __int64 v31; // rcx
  PVOID *v32; // rdx
  PVOID *v33; // rax
  char *v34; // rdi
  _QWORD *v35; // rcx
  char *i; // rbx
  _QWORD *v37; // rax
  __int64 v38; // r9
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  const __int64 *v44; // rax
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rax
  int Bcb; // [rsp+20h] [rbp-50h]
  int Buffer; // [rsp+28h] [rbp-48h]
  __int64 v54; // [rsp+50h] [rbp-20h] BYREF
  char *v55; // [rsp+58h] [rbp-18h]
  __int64 v56; // [rsp+60h] [rbp-10h] BYREF
  char *v57; // [rsp+68h] [rbp-8h]
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+48h] BYREF
  int v60; // [rsp+C8h] [rbp+58h]

  v60 = a4;
  v6 = a6;
  v7 = a4;
  v10 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v43 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v43 + 8) <= 0xBu || (*(_DWORD *)(v43 + 4) & 0x20100) != 0 )
      v44 = 0LL;
    else
      v44 = &qword_1C0062090;
    NtfsCreateInternalAttributeStream(a1, (__int64)v44, 0LL);
    v7 = v60;
  }
  LODWORD(a6) = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    a3 = v6[4];
    v6[3] = (PVOID)(unsigned int)(*((_DWORD *)v6 + 6) - *((_DWORD *)v6 + 2));
  }
  v6[4] = a3;
  v11 = *(_BYTE *)(a2 + 709);
  v12 = *(unsigned int *)(a2 + 704);
  v13.QuadPart = (_QWORD)a3 << v11;
  if ( HIDWORD(a3) || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
LABEL_129:
    if ( (v7 & 4) != 0 )
    {
      if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v10, Bcb, a2, 0LL, (__int64)(v6 - 8), 0LL, (__int64)*(v6 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315067LL);
        NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315067LL);
      }
      NtfsAttachCorruption_IndexSubtree(v10, (_DWORD)v6 - 64, 1315076, 0, a2, (__int64)*(v6 - 5));
      NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x15F00141104LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315076LL);
      NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315076LL);
    }
    NtfsAttachCorruptionSimple(v10, 2, 2, 1315086, 0, Buffer);
    NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x1600014110ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225522LL, 1315086LL);
    NtfsRaiseStatusInternal(v10, -1073741774, 0, 0, 1315086LL);
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(a2, (_QWORD)a3 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 328951, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x62000504F7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 328951LL);
    NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328951LL);
  }
  v14 = v6 + 1;
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v12, 1u, v6, v6 + 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225688LL, 328978LL);
    NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 328978LL);
  }
  v15 = *v14;
  v7 = v60;
  v16 = (unsigned int *)(*v14 + 24LL);
  v6[2] = v16;
  if ( *(PVOID *)(v15 + 16) != a3 )
  {
LABEL_128:
    v10 = a1;
    goto LABEL_129;
  }
  v17 = v7 & 2;
  if ( (v7 & 2) == 0 || *(PVOID *)(v15 + 8) == v6[5] )
  {
    if ( *(_DWORD *)v15 == IndexSignature && *(_WORD *)(v15 + 4) <= 0x1EEu )
    {
      v18 = *(_DWORD *)(a2 + 704);
      if ( (*(unsigned __int16 *)(v15 + 6) << 9) - 512 == v18 )
      {
        v19 = *v16;
        v20 = v16[3] & 1;
        v21 = 8 * v20 + 16;
        if ( v19 == ((v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          && (unsigned int)v19 >= 0x10
          && (v22 = v16[1], (unsigned int)v19 <= (unsigned int)v22)
          && (int)v22 - (int)v19 >= v21
          && (v23 = v16[2], (unsigned int)v22 <= v23)
          && v23 <= v18 - 24 )
        {
          v24 = (unsigned __int16 *)((char *)v16 + v19);
          v25 = *(unsigned __int16 *)((char *)v16 + v19 + 8);
          v26 = (unsigned __int16 *)((char *)v16 + v22);
          v27 = (unsigned __int16 *)((char *)v24 + v25);
          if ( v25 == ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
          {
            do
            {
              v28 = v24[4];
              if ( v28 < v21 )
                break;
              if ( v27 < v24 )
                break;
              if ( v27 > v26 )
                break;
              v29 = v24[6];
              if ( (v29 & 2) == 0 )
              {
                if ( (int)v26 - (int)v27 < v21 )
                  break;
                v30 = v24[5];
                if ( v30 > v28 - v21 || !(_WORD)v30 )
                  break;
              }
              if ( (v29 & 1) != (_BYTE)v20 )
                break;
              if ( (v29 & 2) != 0 )
              {
                v7 = v60;
                goto LABEL_35;
              }
              v31 = v27[4];
              v24 = v27;
              v27 = (unsigned __int16 *)((char *)v27 + v31);
            }
            while ( v31 == ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
            v7 = v60;
          }
          v49 = (_DWORD)v24 - (_DWORD)v16;
        }
        else
        {
          v49 = 0;
        }
        v50 = (unsigned int)(v49 + 24);
        if ( (unsigned int)v50 >= 0x2C && (unsigned int)v50 > *v16 + 24 )
        {
          v51 = (__int64)(v6 - 8);
          if ( (v7 & 4) == 0 )
            v51 = 0LL;
          NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, (__int64)v6, v51, v15 + v50);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315099LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315099LL);
        }
      }
    }
    goto LABEL_128;
  }
LABEL_35:
  if ( v17 && *(PVOID *)(v15 + 8) != v6[5] )
    goto LABEL_55;
  v56 = 0LL;
  v60 = v7 & 4;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( (v7 & 4) == 0 || (v32 = v6 - 8, !*(v6 - 8)) )
  {
    v6[6] = 0LL;
LABEL_45:
    v32 = 0LL;
    goto LABEL_46;
  }
  if ( *(v6 - 5) == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
  {
    v33 = (PVOID *)*(v6 - 2);
    if ( !v33 || !*v33 )
      v33 = 0LL;
  }
  else
  {
    v33 = v6 - 8;
  }
  v6[6] = v33;
  if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
  {
    v32 = (PVOID *)*(v6 - 1);
    if ( !v32 || !*v32 )
      goto LABEL_45;
  }
LABEL_46:
  v6[7] = v32;
  v34 = (char *)v16 + *v16;
  if ( (v34[12] & 2) == 0 )
  {
    v35 = v6[6];
    if ( v35 )
    {
      v40 = v35[2] + *(unsigned int *)v35[2];
      if ( (*(_BYTE *)(v40 + 12) & 2) != 0 )
      {
LABEL_92:
        v40 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v41 = v40 + *(unsigned __int16 *)(v40 + 8);
          if ( v41 == v35[3] )
            break;
          v40 += *(unsigned __int16 *)(v40 + 8);
          if ( (*(_BYTE *)(v41 + 12) & 2) != 0 )
            goto LABEL_92;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v57 = v34 + 16;
        v45 = *(_QWORD *)(a2 + 656);
        LODWORD(v56) = *((unsigned __int16 *)v34 + 5);
        v55 = (char *)(v40 + 16);
        LODWORD(v54) = *(unsigned __int16 *)(v40 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 648))(&v56, &v54, v45) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315225LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315225LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 776LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 772LL),
               v34 + 16) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315246LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315246LL);
        }
      }
    }
    for ( i = &v34[*((unsigned __int16 *)v34 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v57 = i + 16;
        v42 = *(_QWORD *)(a2 + 656);
        LODWORD(v56) = *((unsigned __int16 *)i + 5);
        v55 = v34 + 16;
        LODWORD(v54) = *((unsigned __int16 *)v34 + 5);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 648))(&v56, &v54, v42) == -1 )
        {
          v47 = a5;
          if ( !v60 )
            v47 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v47, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315344LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315344LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 776LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 772LL),
               i + 16,
               v34) == -1 )
        {
          v48 = a5;
          if ( !v60 )
            v48 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v48, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315365LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315365LL);
        }
      }
      v34 = i;
    }
    v37 = v6[7];
    if ( v37 )
    {
      v38 = v37[3];
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v57 = v34 + 16;
        v46 = *(_QWORD *)(a2 + 656);
        LODWORD(v56) = *((unsigned __int16 *)v34 + 5);
        v55 = (char *)(v38 + 16);
        LODWORD(v54) = *(unsigned __int16 *)(v38 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 648))(&v56, &v54, v46) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[7]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315290LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315290LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 656)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 776LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 176) + 772LL),
                  v34 + 16,
                  v38) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315311LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315311LL);
      }
    }
  }
LABEL_55:
  if ( !(_DWORD)a6 )
  {
    v6[3] = (char *)v6[2] + *(unsigned int *)v6[2];
    v6[5] = *(PVOID *)(v15 + 8);
    return 1;
  }
  if ( *(PVOID *)(v15 + 8) == v6[5] )
  {
    v6[3] = (char *)v6[3] + (_QWORD)v6[1];
    return 1;
  }
  if ( *v6 )
  {
    CcUnpinData(*v6);
    *v6 = 0LL;
  }
  return 0;
}
