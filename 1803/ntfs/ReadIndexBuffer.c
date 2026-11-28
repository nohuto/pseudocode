/*
 * XREFs of ReadIndexBuffer @ 0x1C00D5170
 * Callers:
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C002253C (NtfsPrefetchIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A8404 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01A8AD8 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, void *a3, __int16 a4, __int64 a5, PVOID *a6)
{
  PVOID *v6; // r15
  char v7; // r14
  PVOID v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r13
  char v11; // cl
  __int64 v12; // rbp
  LARGE_INTEGER v13; // rbx
  PVOID *v14; // r13
  PVOID *v15; // rdx
  _DWORD *v16; // rsi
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
  PVOID *v31; // rdx
  PVOID *v32; // rax
  char *v33; // rbx
  _QWORD *v34; // rcx
  char *v35; // rsi
  char *v36; // r15
  __int64 v37; // rax
  unsigned int v38; // r11d
  __int64 v39; // rdi
  __int64 (__fastcall *v40)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  __int16 v41; // r13
  unsigned __int16 *v42; // r10
  char *v43; // rbx
  unsigned __int16 v44; // r12
  unsigned __int16 v45; // r13
  unsigned int v46; // r14d
  unsigned int v47; // r14d
  unsigned int v48; // ebp
  char *v49; // rbx
  unsigned int v50; // r9d
  unsigned __int16 v51; // ax
  int v52; // eax
  unsigned __int16 v53; // cx
  _QWORD *v54; // rax
  __int64 v55; // r9
  char *v56; // r13
  __int64 v57; // rax
  unsigned int v58; // edi
  __int64 v59; // rsi
  __int64 (__fastcall *v60)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 *v61; // r10
  unsigned __int16 v62; // r14
  unsigned __int16 v63; // r15
  unsigned int v64; // ebx
  int v65; // eax
  unsigned int v66; // ebx
  unsigned int v67; // r11d
  __int64 v68; // rbp
  unsigned int v69; // r9d
  unsigned __int16 v70; // r8
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // esi
  __int64 v77; // r14
  __int64 (__fastcall *v78)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 *v79; // r10
  unsigned __int16 v80; // r15
  unsigned __int16 v81; // r12
  unsigned int v82; // edi
  unsigned int v83; // edi
  unsigned int v84; // r11d
  __int64 v85; // rbp
  unsigned int v86; // r9d
  unsigned __int16 v87; // r8
  int v88; // eax
  unsigned __int16 v89; // cx
  __int64 v90; // rax
  void *v91; // rax
  __int64 v92; // r8
  __int64 v93; // r8
  __int64 v94; // r8
  __int64 v95; // rax
  __int64 v96; // rax
  int v97; // r8d
  __int64 v98; // rcx
  PVOID *v99; // rax
  int Bcb; // [rsp+20h] [rbp-B8h]
  int Buffer; // [rsp+28h] [rbp-B0h]
  PVOID *v102; // [rsp+58h] [rbp-80h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-78h] BYREF
  int v104; // [rsp+68h] [rbp-70h] BYREF
  char *v105; // [rsp+70h] [rbp-68h]
  int v106; // [rsp+78h] [rbp-60h] BYREF
  char *v107; // [rsp+80h] [rbp-58h]
  int v110; // [rsp+F0h] [rbp+18h]
  int v111; // [rsp+F8h] [rbp+20h]

  v6 = a6;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v90 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v90 + 8) <= 0xBu || (*(_DWORD *)(v90 + 4) & 0x20100) != 0 )
      v91 = 0LL;
    else
      v91 = &unk_1C005C450;
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, (_DWORD)a3, 0, (__int64)v91, 0LL);
  }
  v110 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    v8 = a6[4];
    a6[3] = (PVOID)(unsigned int)(*((_DWORD *)a6 + 6) - *((_DWORD *)a6 + 2));
  }
  a6[4] = v8;
  v11 = *(_BYTE *)(v9 + 709);
  v12 = *(unsigned int *)(v9 + 704);
  v13.QuadPart = (_QWORD)v8 << v11;
  if ( HIDWORD(v8) || v13.QuadPart + v12 > *(_QWORD *)(v9 + 24) )
  {
LABEL_204:
    if ( (v7 & 4) != 0 )
    {
      if ( (*((_BYTE *)*(a6 - 5) + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v10, 0, v9, 0LL, (__int64)(a6 - 8), 0LL, (__int64)*(a6 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315062LL);
        NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315062LL);
      }
      NtfsAttachCorruption_IndexSubtree(v10, 2, 1315071, 0, v9, (__int64)*(a6 - 5));
      NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x15F001410FFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1315071LL);
      NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315071LL);
    }
    NtfsAttachCorruptionSimple(v10, 2, 2, 1315081, 0, Buffer);
    NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x16000141109LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225522LL, 1315081LL);
    NtfsRaiseStatusInternal(v10, -1073741774, 0, 0, 1315081LL);
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(v9, (_QWORD)v8 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(v9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 328864, a4, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x62000504A0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 328864LL);
    NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 328864LL);
  }
  v14 = a6 + 1;
  if ( !CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, v12, 1u, a6, a6 + 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328891LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328891LL);
  }
  v15 = (PVOID *)*v14;
  v102 = v15;
  v16 = (char *)*v14 + 24;
  a6[2] = v16;
  if ( v15[2] != v8 )
    goto LABEL_203;
  if ( (v7 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_35;
  if ( *(_DWORD *)v15 != IndexSignature
    || *((_WORD *)v15 + 2) > 0x1EEu
    || (v17 = *(_DWORD *)(v9 + 704), (*((unsigned __int16 *)v15 + 3) << 9) - 512 != v17) )
  {
LABEL_203:
    v10 = a1;
    goto LABEL_204;
  }
  v18 = (unsigned int)*v16;
  v19 = *((_BYTE *)v15 + 36) & 1;
  v20 = 8 * v19 + 16;
  if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v18 < 0x10 )
    goto LABEL_192;
  v21 = *((unsigned int *)v15 + 7);
  if ( (unsigned int)v18 > (unsigned int)v21
    || (int)v21 - (int)v18 < v20
    || (v22 = v16[2], (unsigned int)v21 > v22)
    || v22 > v17 - 24 )
  {
    v15 = v102;
LABEL_192:
    v97 = 0;
    goto LABEL_193;
  }
  v23 = (unsigned __int16 *)((char *)v16 + v18);
  v24 = *(unsigned __int16 *)((char *)v16 + v18 + 8);
  v25 = (unsigned __int16 *)((char *)v16 + v21);
  v26 = (unsigned __int16 *)((char *)v23 + v24);
  if ( v24 != ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_190:
    v15 = v102;
    v97 = (_DWORD)v23 - (_DWORD)v16;
LABEL_193:
    v98 = (unsigned int)(v97 + 24);
    if ( (unsigned int)v98 >= 0x2C && (unsigned int)v98 > *v16 + 24 )
    {
      v99 = a6 - 8;
      if ( (v7 & 4) == 0 )
        v99 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, v9, 0LL, (__int64)a6, (__int64)v99, (__int64)v15 + v98);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315094LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315094LL);
    }
    goto LABEL_203;
  }
  while ( 1 )
  {
    v27 = v23[4];
    if ( v27 < v20 )
      goto LABEL_190;
    if ( v26 < v23 )
      goto LABEL_190;
    if ( v26 > v25 )
      goto LABEL_190;
    v28 = v23[6];
    if ( (v28 & 2) == 0 )
    {
      if ( (int)v25 - (int)v26 < v20 )
        goto LABEL_190;
      v29 = v23[5];
      if ( v29 > v27 - v20 || !(_WORD)v29 )
        goto LABEL_190;
    }
    if ( (v28 & 1) != (_BYTE)v19 )
      goto LABEL_190;
    if ( (v28 & 2) != 0 )
      break;
    v30 = v26[4];
    v23 = v26;
    v26 = (unsigned __int16 *)((char *)v26 + v30);
    if ( v30 != ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_190;
  }
  v15 = v102;
LABEL_35:
  if ( (v7 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_94;
  v111 = v7 & 4;
  if ( (v7 & 4) == 0 || (v31 = a6 - 8, !*(a6 - 8)) )
  {
    a6[6] = 0LL;
LABEL_120:
    v31 = 0LL;
    goto LABEL_41;
  }
  if ( *(a6 - 5) == (char *)*(a6 - 6) + *(unsigned int *)*(a6 - 6) )
  {
    v32 = (PVOID *)*(a6 - 2);
    if ( !v32 || !*v32 )
      v32 = 0LL;
  }
  else
  {
    v32 = a6 - 8;
  }
  a6[6] = v32;
  if ( (*((_BYTE *)*(a6 - 5) + 12) & 2) != 0 )
  {
    v31 = (PVOID *)*(a6 - 1);
    if ( !v31 || !*v31 )
      goto LABEL_120;
  }
LABEL_41:
  a6[7] = v31;
  v33 = (char *)v16 + (unsigned int)*v16;
  if ( (v33[12] & 2) != 0 )
    goto LABEL_93;
  v34 = a6[6];
  if ( !v34 )
    goto LABEL_43;
  v72 = v34[2] + *(unsigned int *)v34[2];
  if ( (*(_BYTE *)(v72 + 12) & 2) != 0 )
  {
LABEL_164:
    v72 = 0LL;
  }
  else
  {
    v73 = v34[3];
    while ( 1 )
    {
      v74 = v72 + *(unsigned __int16 *)(v72 + 8);
      if ( v74 == v73 )
        break;
      v72 += *(unsigned __int16 *)(v72 + 8);
      if ( (*(_BYTE *)(v74 + 12) & 2) != 0 )
        goto LABEL_164;
    }
  }
  if ( (*(_DWORD *)(v9 + 496) & 4) == 0 )
  {
    v75 = *(_QWORD *)(v9 + 176);
    v76 = *(_DWORD *)(v75 + 764);
    v77 = *(_QWORD *)(v75 + 768);
    v78 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(v9 + 656));
    if ( v78 != NtfsFileCompareValues )
    {
      Bcb = -1;
      v88 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v78)(v77, v76, v33 + 16, v72);
LABEL_125:
      if ( v88 == -1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, a5, (__int64)v6, (__int64)v6[6]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315241LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315241LL);
      }
      goto LABEL_43;
    }
    v79 = (unsigned __int16 *)(v33 + 82);
    v80 = 2 * (unsigned __int8)v33[80];
    v81 = 2 * *(unsigned __int8 *)(v72 + 80);
    v82 = v80;
    if ( v80 >= v81 )
      v82 = v81;
    v83 = v82 >> 1;
    v84 = 0;
    if ( v83 )
    {
      v85 = v72 - (_QWORD)v33;
      while ( 1 )
      {
        v86 = *(unsigned __int16 *)((char *)v79 + v85);
        v87 = *v79;
        if ( v86 < v76 )
          LOWORD(v86) = *(_WORD *)(v77 + 2LL * (unsigned __int16)v86);
        if ( v87 < v76 )
          v87 = *(_WORD *)(v77 + 2LL * v87);
        if ( v87 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v87) & 8) != 0 )
          break;
        if ( v87 > (unsigned __int16)v86 )
          goto LABEL_123;
        if ( v87 < (unsigned __int16)v86 )
          break;
        ++v84;
        ++v79;
        if ( v84 >= v83 )
          goto LABEL_116;
      }
    }
    else
    {
LABEL_116:
      if ( v80 > v81 )
      {
        v89 = *(_WORD *)&v33[2 * v84 + 82];
        if ( v89 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v89) & 8) != 0 )
          v88 = -1;
        else
LABEL_123:
          v88 = 1;
        goto LABEL_124;
      }
      if ( v80 >= v81 )
      {
        v88 = 0;
LABEL_124:
        v9 = a2;
        v6 = a6;
        goto LABEL_125;
      }
    }
    v88 = -1;
    goto LABEL_124;
  }
  v93 = *(_QWORD *)(v9 + 656);
  v107 = v33 + 16;
  v106 = *((unsigned __int16 *)v33 + 5);
  v105 = (char *)(v72 + 16);
  v104 = *(unsigned __int16 *)(v72 + 10);
  if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v9 + 648))(&v106, &v104, v93) == -1 )
  {
    NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, a5, (__int64)a6, (__int64)a6[6]);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315220LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315220LL);
  }
LABEL_43:
  v35 = &v33[*((unsigned __int16 *)v33 + 4)];
  if ( (v35[12] & 2) != 0 )
    goto LABEL_71;
  do
  {
    v36 = v35 + 16;
    if ( (*(_DWORD *)(v9 + 496) & 4) == 0 )
    {
      v37 = *(_QWORD *)(v9 + 176);
      v38 = *(_DWORD *)(v37 + 764);
      v39 = *(_QWORD *)(v37 + 768);
      v40 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v9 + 656));
      if ( v40 != NtfsFileCompareValues )
      {
        Bcb = -1;
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, char *))v40)(v39, v38, v35 + 16, v33);
LABEL_65:
        if ( v52 == -1 )
        {
          v96 = a5;
          if ( !v111 )
            v96 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, v96, (__int64)a6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315360LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315360LL);
        }
        goto LABEL_66;
      }
      v41 = (unsigned __int8)v33[80];
      v42 = (unsigned __int16 *)(v35 + 82);
      v43 = v33 + 16;
      v44 = 2 * (unsigned __int8)v35[80];
      v45 = 2 * v41;
      v46 = v44;
      if ( v44 >= v45 )
        v46 = v45;
      v47 = v46 >> 1;
      v48 = 0;
      if ( v47 )
      {
        v49 = (char *)(v43 - v36);
        while ( 1 )
        {
          v50 = *(unsigned __int16 *)&v49[(_QWORD)v42];
          v51 = *v42;
          if ( v50 < v38 )
            LOWORD(v50) = *(_WORD *)(v39 + 2LL * (unsigned __int16)v50);
          if ( v51 < v38 )
            v51 = *(_WORD *)(v39 + 2LL * v51);
          if ( v51 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v51) & 8) != 0 )
            break;
          if ( v51 > (unsigned __int16)v50 )
            goto LABEL_63;
          if ( v51 < (unsigned __int16)v50 )
            break;
          ++v48;
          ++v42;
          if ( v48 >= v47 )
            goto LABEL_58;
        }
      }
      else
      {
LABEL_58:
        if ( v44 > v45 )
        {
          v53 = *(_WORD *)&v36[2 * v48 + 66];
          if ( v53 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v53) & 8) != 0 )
            v52 = -1;
          else
LABEL_63:
            v52 = 1;
          goto LABEL_64;
        }
        if ( v44 >= v45 )
        {
          v52 = 0;
LABEL_64:
          v9 = a2;
          goto LABEL_65;
        }
      }
      v52 = -1;
      goto LABEL_64;
    }
    v92 = *(_QWORD *)(v9 + 656);
    v107 = v35 + 16;
    v106 = *((unsigned __int16 *)v35 + 5);
    v105 = v33 + 16;
    v104 = *((unsigned __int16 *)v33 + 5);
    if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v9 + 648))(&v106, &v104, v92) == -1 )
    {
      v95 = a5;
      if ( !v111 )
        v95 = 0LL;
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, v95, (__int64)a6, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315339LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315339LL);
    }
LABEL_66:
    v33 = v35;
    v35 += *((unsigned __int16 *)v35 + 4);
  }
  while ( (v35[12] & 2) == 0 );
  v6 = a6;
LABEL_71:
  v54 = v6[7];
  if ( v54 )
  {
    v55 = v54[3];
    v56 = v33 + 16;
    if ( (*(_DWORD *)(v9 + 496) & 4) != 0 )
    {
      v94 = *(_QWORD *)(v9 + 656);
      v107 = v33 + 16;
      v106 = *((unsigned __int16 *)v33 + 5);
      v105 = (char *)(v55 + 16);
      v104 = *(unsigned __int16 *)(v55 + 10);
      if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v9 + 648))(&v106, &v104, v94) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315285LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315285LL);
      }
    }
    else
    {
      v57 = *(_QWORD *)(v9 + 176);
      v58 = *(_DWORD *)(v57 + 764);
      v59 = *(_QWORD *)(v57 + 768);
      v60 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v9 + 656));
      if ( v60 == NtfsFileCompareValues )
      {
        v61 = (unsigned __int16 *)(v33 + 82);
        v62 = 2 * (unsigned __int8)v33[80];
        v63 = 2 * *(unsigned __int8 *)(v55 + 80);
        v64 = v62;
        if ( v62 >= v63 )
          v64 = v63;
        v65 = 0;
        v66 = v64 >> 1;
        v67 = 0;
        if ( v66 )
        {
          v68 = v55 + 16 - (_QWORD)v56;
          while ( 1 )
          {
            v69 = *(unsigned __int16 *)((char *)v61 + v68);
            v70 = *v61;
            if ( v69 < v58 )
              LOWORD(v69) = *(_WORD *)(v59 + 2LL * (unsigned __int16)v69);
            if ( v70 < v58 )
              v70 = *(_WORD *)(v59 + 2LL * v70);
            if ( v70 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v70) & 8) != 0 || v70 > (unsigned __int16)v69 )
              break;
            if ( v70 < (unsigned __int16)v69 )
              goto LABEL_135;
            ++v67;
            ++v61;
            if ( v67 >= v66 )
            {
              v65 = 0;
              goto LABEL_87;
            }
          }
LABEL_89:
          v65 = 1;
        }
        else
        {
LABEL_87:
          if ( v62 < v63 )
          {
LABEL_135:
            v65 = -1;
          }
          else if ( v62 > v63 )
          {
            goto LABEL_89;
          }
        }
        v6 = a6;
      }
      else
      {
        Bcb = 1;
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v60)(v59, v58, v33 + 16, v55);
      }
      if ( v65 == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v9, a5, (__int64)v6, (__int64)v6[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315306LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1315306LL);
      }
    }
  }
  v14 = v6 + 1;
LABEL_93:
  v15 = v102;
LABEL_94:
  if ( !v110 )
  {
    v6[3] = (char *)v6[2] + *(unsigned int *)v6[2];
    v6[5] = v15[1];
    return 1;
  }
  if ( v15[1] == v6[5] )
  {
    v6[3] = (char *)v6[3] + (_QWORD)*v14;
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
