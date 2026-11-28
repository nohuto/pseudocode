/*
 * XREFs of ReadIndexBuffer @ 0x1C00BF390
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C001316C (NtfsPrefetchIndex.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0030F04 (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0030F7C (NtfsCheckViewIndexEntries.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01C3C8C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01C4370 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // rdi
  char v7; // r14
  __int64 v11; // rax
  bool v12; // zf
  const __int64 *v13; // rax
  char v14; // cl
  __int64 v15; // r13
  LARGE_INTEGER v16; // r14
  LARGE_INTEGER *v17; // r12
  LARGE_INTEGER v18; // rdx
  unsigned int *v19; // r14
  int v20; // r13d
  int v21; // r9d
  __int64 v22; // rcx
  int v23; // r12d
  unsigned int v24; // r11d
  __int64 v25; // r8
  unsigned int v26; // edx
  unsigned __int16 *v27; // rdx
  __int64 v28; // rcx
  unsigned __int16 *v29; // r15
  unsigned __int16 *v30; // r8
  unsigned int v31; // r9d
  __int16 v32; // cx
  unsigned int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // rcx
  int v37; // r13d
  PVOID *v38; // rdx
  PVOID *v39; // rax
  char *v40; // r15
  _QWORD *v41; // rcx
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // r8
  char *i; // r14
  __int64 v46; // r8
  _QWORD *v47; // rax
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int Bcb; // [rsp+20h] [rbp-60h]
  int Buffer; // [rsp+28h] [rbp-58h]
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp-30h] BYREF
  int v59; // [rsp+58h] [rbp-28h] BYREF
  char *v60; // [rsp+60h] [rbp-20h]
  int v61; // [rsp+68h] [rbp-18h] BYREF
  char *v62; // [rsp+70h] [rbp-10h]
  int v63; // [rsp+C8h] [rbp+48h] BYREF
  int v64; // [rsp+D0h] [rbp+50h]
  int v65; // [rsp+D8h] [rbp+58h]

  v65 = a4;
  v6 = a6;
  v7 = a4;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v11 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v11 + 8) <= 0xBu || (v12 = (*(_DWORD *)(v11 + 4) & 0x20100) == 0, v13 = &qword_1C0063070, !v12) )
      v13 = 0LL;
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0LL);
  }
  v64 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    a3 = v6[4];
    v6[3] = (PVOID)(unsigned int)(*((_DWORD *)v6 + 6) - *((_DWORD *)v6 + 2));
  }
  v6[4] = a3;
  v14 = *(_BYTE *)(a2 + 709);
  v15 = *(unsigned int *)(a2 + 704);
  v16.QuadPart = (_QWORD)a3 << v14;
  if ( HIDWORD(a3) || v16.QuadPart + v15 > *(_QWORD *)(a2 + 24) )
    goto LABEL_96;
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(a2, (_QWORD)a3 << v14);
  FileOffset = v16;
  if ( v16.QuadPart < 0 || v16.QuadPart + v15 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328925, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504DDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328925LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328925LL);
  }
  v17 = (LARGE_INTEGER *)(v6 + 1);
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v15, 1u, v6, v6 + 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328952LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328952LL);
  }
  v18 = *v17;
  FileOffset = v18;
  v19 = (unsigned int *)(v18.QuadPart + 24);
  v6[2] = (PVOID)(v18.QuadPart + 24);
  if ( *(PVOID *)(v18.QuadPart + 16) != a3 )
  {
LABEL_96:
    if ( (v65 & 4) != 0 )
    {
      v51 = (__int64)*(v6 - 5);
      v52 = (__int64)(v6 - 8);
      if ( (*(_BYTE *)(v51 + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, 0LL, v52, 0LL, v51);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315087LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315087LL);
      }
      NtfsAttachCorruption_IndexSubtree(a1, 2, 1315096, 0, a2, v51);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F00141118LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315096LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315096LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1315106, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16000141122LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1315106LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315106LL);
  }
  v20 = v65 & 2;
  if ( (v65 & 2) != 0 && *(PVOID *)(v18.QuadPart + 8) != v6[5] )
    goto LABEL_47;
  if ( *(_DWORD *)v18.QuadPart != IndexSignature )
    goto LABEL_96;
  if ( *(_WORD *)(v18.QuadPart + 4) > 0x1EEu )
    goto LABEL_96;
  v21 = *(_DWORD *)(a2 + 704);
  if ( (*(unsigned __int16 *)(v18.QuadPart + 6) << 9) - 512 != v21 )
    goto LABEL_96;
  v22 = *v19;
  v23 = *(_BYTE *)(v18.QuadPart + 36) & 1;
  v24 = 8 * v23 + 16;
  if ( v22 != ((v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    || (unsigned int)v22 < 0x10
    || (v25 = *(unsigned int *)(v18.QuadPart + 28), (unsigned int)v22 > (unsigned int)v25)
    || (int)v25 - (int)v22 < v24
    || (v26 = *(_DWORD *)(v18.QuadPart + 32), (unsigned int)v25 > v26)
    || v26 > v21 - 24 )
  {
    v35 = 0;
    goto LABEL_93;
  }
  v27 = (unsigned __int16 *)((char *)v19 + v22);
  v28 = *(unsigned __int16 *)((char *)v19 + v22 + 8);
  v29 = (unsigned __int16 *)((char *)v19 + v25);
  v30 = (unsigned __int16 *)((char *)v27 + v28);
  if ( v28 != ((v28 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_39:
    v35 = (_DWORD)v27 - (_DWORD)v19;
LABEL_93:
    v36 = (unsigned int)(v35 + 24);
    goto LABEL_94;
  }
  while ( 1 )
  {
    v31 = v27[4];
    if ( v31 < v24 )
      goto LABEL_39;
    if ( v30 < v27 )
      goto LABEL_39;
    if ( v30 > v29 )
      goto LABEL_39;
    v32 = v27[6];
    if ( v32 < 0 )
      goto LABEL_39;
    if ( (v32 & 2) == 0 )
    {
      if ( (int)v29 - (int)v30 < v24 )
        goto LABEL_39;
      v33 = v27[5];
      if ( v33 > v31 - v24 || !(_WORD)v33 )
        goto LABEL_39;
    }
    if ( (v32 & 1) != (_BYTE)v23 )
      goto LABEL_39;
    if ( (v32 & 2) != 0 )
      break;
    v34 = v30[4];
    v27 = v30;
    v30 = (unsigned __int16 *)((char *)v30 + v34);
    if ( v34 != ((v34 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_39;
  }
  if ( *(_QWORD *)(a2 + 656) == 1LL && !NtfsCheckFileNameIndexEntries(v19, &a6) )
  {
    v36 = (unsigned int)((_DWORD)a6 + 24);
LABEL_94:
    if ( (unsigned int)v36 >= 0x2C && (unsigned int)v36 > *v19 + 24 )
    {
      v55 = (__int64)(v6 - 8);
      if ( (v65 & 4) == 0 )
        v55 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, 0LL, (__int64)v6, v55, FileOffset.QuadPart + v36);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315119LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315119LL);
    }
    goto LABEL_96;
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 && !NtfsCheckViewIndexEntries(v19, &v63) )
  {
    v36 = (unsigned int)(v63 + 24);
    goto LABEL_94;
  }
  v18 = FileOffset;
  v17 = (LARGE_INTEGER *)(v6 + 1);
LABEL_47:
  if ( v20 && *(PVOID *)(v18.QuadPart + 8) != v6[5] )
    goto LABEL_84;
  v37 = v65 & 4;
  if ( (v65 & 4) == 0 || (v38 = v6 - 8, !*(v6 - 8)) )
  {
    v6[6] = 0LL;
LABEL_61:
    v38 = 0LL;
    goto LABEL_62;
  }
  if ( *(v6 - 5) == (char *)*(v6 - 6) + *(unsigned int *)*(v6 - 6) )
  {
    v39 = (PVOID *)*(v6 - 2);
    if ( !v39 || !*v39 )
      v39 = 0LL;
  }
  else
  {
    v39 = v6 - 8;
  }
  v6[6] = v39;
  if ( (*((_BYTE *)*(v6 - 5) + 12) & 2) != 0 )
  {
    v38 = (PVOID *)*(v6 - 1);
    if ( !v38 || !*v38 )
      goto LABEL_61;
  }
LABEL_62:
  v6[7] = v38;
  v40 = (char *)v6[2] + *(unsigned int *)v6[2];
  if ( (v40[12] & 2) != 0 )
  {
    v18 = FileOffset;
  }
  else
  {
    v41 = v6[6];
    if ( v41 )
    {
      v42 = v41[2] + *(unsigned int *)v41[2];
      if ( (*(_BYTE *)(v42 + 12) & 2) != 0 )
      {
LABEL_67:
        v42 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v43 = v42 + *(unsigned __int16 *)(v42 + 8);
          if ( v43 == v41[3] )
            break;
          v42 += *(unsigned __int16 *)(v42 + 8);
          if ( (*(_BYTE *)(v43 + 12) & 2) != 0 )
            goto LABEL_67;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v62 = v40 + 16;
        v44 = *(_QWORD *)(a2 + 656);
        v61 = *((unsigned __int16 *)v40 + 5);
        v60 = (char *)(v42 + 16);
        v59 = *(unsigned __int16 *)(v42 + 10);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 648))(&v61, &v59, v44) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315245LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315245LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 768LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 764LL),
               v40 + 16,
               v42) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, (__int64)v6, (__int64)v6[6]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315266LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315266LL);
        }
      }
    }
    for ( i = &v40[*((unsigned __int16 *)v40 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v62 = i + 16;
        v46 = *(_QWORD *)(a2 + 656);
        v61 = *((unsigned __int16 *)i + 5);
        v60 = v40 + 16;
        v59 = *((unsigned __int16 *)v40 + 5);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 648))(&v61, &v59, v46) == -1 )
        {
          v53 = a5;
          if ( !v37 )
            v53 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v53, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315364LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315364LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 768LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 764LL),
               i + 16,
               v40) == -1 )
        {
          v54 = a5;
          if ( !v37 )
            v54 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v54, (__int64)v6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315385LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315385LL);
        }
      }
      v40 = i;
    }
    v47 = v6[7];
    if ( v47 )
    {
      v48 = v47[3];
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v62 = v40 + 16;
        v49 = *(_QWORD *)(a2 + 656);
        v61 = *((unsigned __int16 *)v40 + 5);
        v60 = (char *)(v48 + 16);
        v59 = *(unsigned __int16 *)(v48 + 10);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 648))(&v61, &v59, v49) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, (__int64)v6, (__int64)v6[7]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315310LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315310LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 656)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 768LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 176) + 764LL),
                  v40 + 16,
                  v48) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315331LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315331LL);
      }
    }
    v18 = FileOffset;
  }
LABEL_84:
  if ( v64 )
  {
    if ( *(PVOID *)(v18.QuadPart + 8) == v6[5] )
    {
      v6[3] = (char *)v6[3] + v17->QuadPart;
      return 1;
    }
    else
    {
      if ( *v6 )
      {
        CcUnpinData(*v6);
        *v6 = 0LL;
      }
      return 0;
    }
  }
  else
  {
    v6[3] = (char *)v6[2] + *(unsigned int *)v6[2];
    v6[5] = *(PVOID *)(v18.QuadPart + 8);
    return 1;
  }
}
