/*
 * XREFs of LfsFlushLfcb @ 0x1C001F2D0
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C001F290 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C001F000 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x1C002080C (LfsReleaseLfcb.c)
 *     LfsFlushHeadOfTheLog @ 0x1C002084C (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C00208B4 (LfsPrepareToWriteHeadOfTheLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C005FCD0 (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C0141900 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C0141BF4 (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0283F08 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int16 *v11; // r8
  char v12; // cl
  __int64 v13; // rax
  __int64 v14; // r12
  char v15; // r10
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned int v18; // r9d
  char v19; // r8
  int v20; // r11d
  LARGE_INTEGER v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // r11d
  __int64 v26; // r8
  unsigned int v27; // eax
  unsigned __int16 *v28; // r9
  unsigned __int16 *v29; // rdx
  unsigned int v30; // r11d
  unsigned int v31; // r9d
  int v32; // ecx
  int v33; // eax
  LARGE_INTEGER v34; // r11
  LARGE_INTEGER v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned int v38; // r9d
  LARGE_INTEGER v39; // r11
  unsigned int v40; // ecx
  LONGLONG v41; // rdx
  __int64 v42; // rdx
  void *v43; // rcx
  int v44; // r8d
  int v45; // edx
  LONGLONG v46; // rax
  __int64 v47; // rcx
  char v48; // r8
  __int64 v49; // rcx
  void (__fastcall *v50)(_QWORD, _QWORD); // rax
  NTSTATUS v51; // eax
  struct _ERESOURCE *v52; // rcx
  char v53; // al
  __int64 v54; // rax
  __int64 v55; // rcx
  LARGE_INTEGER v56; // rdx
  unsigned __int16 *v57; // rcx
  __int64 *v58; // rax
  int v59; // eax
  LARGE_INTEGER v60; // rax
  int v61; // esi
  unsigned __int16 *v62; // rcx
  unsigned __int16 *v63; // rdx
  unsigned __int16 **v64; // rax
  void (__fastcall *v65)(_QWORD, _QWORD); // rax
  LARGE_INTEGER v66; // rdx
  LARGE_INTEGER v67; // rax
  unsigned int v68; // r10d
  bool v69; // cc
  __int64 v70; // r9
  __int64 v71; // rcx
  __int64 v72; // r9
  unsigned __int16 *v73; // rbx
  __int64 v74; // r8
  _DWORD *v75; // rdx
  int v76; // eax
  unsigned __int16 *v77; // rdx
  __int64 v78; // rcx
  int v79; // edx
  __int64 v80; // rdx
  unsigned __int16 **v81; // rax
  __int64 *v82; // rdx
  __int64 **v83; // rcx
  __int64 v84; // r9
  __int64 v85; // r9
  __int64 v86; // r11
  __int64 v87; // rax
  NTSTATUS v88; // ecx
  __int64 v89; // rbx
  __int64 v90; // rcx
  __int64 *v91; // rdi
  __int64 *v92; // rbx
  struct _KEVENT *v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 **v96; // rcx
  unsigned __int16 **v97; // rax
  unsigned __int16 *v98; // rdx
  unsigned __int16 ***v99; // rcx
  unsigned __int16 *v100; // rcx
  __int64 v101; // rdx
  char v102; // [rsp+50h] [rbp-1C8h]
  char v103; // [rsp+51h] [rbp-1C7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1C5h]
  unsigned int v106; // [rsp+58h] [rbp-1C0h] BYREF
  int v107; // [rsp+5Ch] [rbp-1BCh]
  int v108; // [rsp+60h] [rbp-1B8h]
  int v109; // [rsp+64h] [rbp-1B4h]
  int v110; // [rsp+68h] [rbp-1B0h]
  unsigned int v111; // [rsp+6Ch] [rbp-1ACh]
  NTSTATUS v112; // [rsp+70h] [rbp-1A8h] BYREF
  int v113; // [rsp+74h] [rbp-1A4h]
  char v114; // [rsp+78h] [rbp-1A0h]
  int v115; // [rsp+7Ch] [rbp-19Ch]
  int v116; // [rsp+80h] [rbp-198h]
  unsigned int v117; // [rsp+84h] [rbp-194h]
  LARGE_INTEGER v118; // [rsp+88h] [rbp-190h]
  unsigned int v119; // [rsp+90h] [rbp-188h]
  unsigned __int16 *v120; // [rsp+98h] [rbp-180h]
  LARGE_INTEGER v121; // [rsp+A0h] [rbp-178h]
  _QWORD *v122; // [rsp+A8h] [rbp-170h] BYREF
  unsigned __int16 **v123; // [rsp+B0h] [rbp-168h]
  unsigned __int16 *v124; // [rsp+B8h] [rbp-160h]
  int v125; // [rsp+C0h] [rbp-158h]
  int v126; // [rsp+C4h] [rbp-154h]
  int v127; // [rsp+C8h] [rbp-150h]
  int v128; // [rsp+CCh] [rbp-14Ch]
  unsigned __int16 *v129; // [rsp+D0h] [rbp-148h]
  __int64 v130; // [rsp+D8h] [rbp-140h]
  LARGE_INTEGER v131; // [rsp+E0h] [rbp-138h]
  LARGE_INTEGER v132; // [rsp+E8h] [rbp-130h] BYREF
  int v133; // [rsp+F0h] [rbp-128h]
  int v134; // [rsp+F4h] [rbp-124h]
  __int64 v135; // [rsp+F8h] [rbp-120h]
  LARGE_INTEGER v136; // [rsp+100h] [rbp-118h] BYREF
  LARGE_INTEGER v137; // [rsp+108h] [rbp-110h]
  void *v138; // [rsp+110h] [rbp-108h] BYREF
  int v139; // [rsp+118h] [rbp-100h]
  int v140; // [rsp+11Ch] [rbp-FCh] BYREF
  unsigned __int16 *v141; // [rsp+120h] [rbp-F8h]
  __int64 v142; // [rsp+128h] [rbp-F0h]
  int v143; // [rsp+130h] [rbp-E8h]
  _DWORD *v144; // [rsp+138h] [rbp-E0h] BYREF
  __int64 v145; // [rsp+140h] [rbp-D8h]
  int v146; // [rsp+148h] [rbp-D0h]
  LARGE_INTEGER v147; // [rsp+150h] [rbp-C8h]
  unsigned __int16 *v148; // [rsp+158h] [rbp-C0h]
  __int64 v149; // [rsp+160h] [rbp-B8h]
  __int64 v150; // [rsp+168h] [rbp-B0h]
  __int64 v151; // [rsp+170h] [rbp-A8h]
  unsigned __int16 *v152; // [rsp+178h] [rbp-A0h] BYREF
  __int128 v153; // [rsp+180h] [rbp-98h] BYREF
  __int64 v154; // [rsp+190h] [rbp-88h]
  __int64 v155; // [rsp+198h] [rbp-80h]
  __int64 v156; // [rsp+1A0h] [rbp-78h]
  __int64 *v157; // [rsp+1A8h] [rbp-70h]
  unsigned __int16 *v158; // [rsp+1B0h] [rbp-68h]
  __int64 v159; // [rsp+1B8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v161; // [rsp+1D8h] [rbp-40h]

  v5 = a1;
  v152 = 0LL;
  v136.QuadPart = 0LL;
  v145 = 0LL;
  v135 = 0LL;
  v137.QuadPart = 0LL;
  v147.QuadPart = 0LL;
  v127 = 0;
  v125 = 0;
  v128 = 0;
  v139 = 0;
  v118.QuadPart = 0LL;
  v131.QuadPart = 0LL;
  v111 = 0;
  v117 = 0;
  v103 = 0;
  v107 = 0;
  v140 = 0;
  v106 = 0;
  v146 = 0;
  v6 = 0LL;
  v142 = 0LL;
  v7 = 0LL;
  v155 = 0LL;
  v8 = LfsZeroLsn;
  v156 = LfsZeroLsn;
  v153 = 0LL;
  v113 = 0;
  v112 = 0;
  v132.QuadPart = 0LL;
  v133 = 0;
  v143 = 0;
  memset(&Event, 0, sizeof(Event));
  v102 = 0;
  v158 = 0LL;
  v123 = (unsigned __int16 **)&v122;
  v122 = &v122;
  v9 = 0LL;
  v151 = 0LL;
  v10 = 0LL;
  v150 = 0LL;
  v116 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v149 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  if ( *(_QWORD *)(v5 + 128) != v5 + 128 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v80 = *(_QWORD *)(v5 + 136) - 8LL;
      v141 = (unsigned __int16 *)v80;
      LODWORD(v11) = *(_DWORD *)(v80 + 108);
      if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
      {
        v148 = (unsigned __int16 *)(*(_QWORD *)(v80 + 72) + (*(_DWORD *)(v80 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v148 + 4);
      }
      else
      {
        a2 = *(_QWORD *)(v80 + 88);
      }
      if ( ((unsigned __int8)v11 & 0x20) != 0 )
      {
        v12 = 1;
        a3 = 1;
      }
      else
      {
        v12 = 0;
        a3 = 0;
        v10 = a2;
        v150 = a2;
      }
    }
    else
    {
      v12 = a3;
    }
    v13 = *(_QWORD *)(v5 + 128) - 8LL;
    v120 = (unsigned __int16 *)v13;
    v159 = v13;
    v14 = *(_QWORD *)(v5 + 264);
    v161 = v14;
    v15 = v107;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v60 = v118;
        v5 = a1;
        if ( !v118.QuadPart )
          goto LABEL_92;
        v84 = LfsZeroLsn;
        if ( v102 )
          v84 = v8;
        LfsFlushLfcbPriv(a1, v118, v111, v84, 0, v15 & 4, IsResourceAcquiredExclusiveLite, &v122, &v112, &v132);
        v60.QuadPart = 0LL;
        v131.QuadPart = 0LL;
        v117 = 0;
        v61 = v112;
        goto LABEL_214;
      }
      LOBYTE(v11) = v12;
      LfsFindFirstIo(a1, a2, (_DWORD)v11, v13, (__int64)&v152, (__int64)&v136, (__int64)&v140, (__int64)&v106);
      v16 = a1;
      v17 = *(unsigned int *)(a1 + 40);
      v18 = v106;
      v110 = v106 * *(_DWORD *)(a1 + 40);
      v126 = v110;
      v19 = v140;
      v107 = v140;
      v108 = v140 & 4;
      if ( (v140 & 4) == 0 )
      {
        v134 = 0;
        v114 = 0;
        v121 = v136;
        goto LABEL_18;
      }
      v20 = *((_DWORD *)v120 + 27) >> 6;
      LOBYTE(v20) = (*((_DWORD *)v120 + 27) & 0x40) != 0;
      v134 = v20;
      v137 = v136;
      v147 = v136;
      v21 = *(LARGE_INTEGER *)(a1 + 160);
      v121 = v21;
      v136 = v21;
      v22 = (unsigned int)(2 * v17);
      v18 = v106;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v21.QuadPart == v22 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v17);
          goto LABEL_14;
        }
        *(_QWORD *)(a1 + 160) = v22;
      }
      else
      {
        if ( v21.QuadPart == v22 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v17);
LABEL_14:
          v22 = v17;
          v135 = v17;
          goto LABEL_15;
        }
        *(_QWORD *)(a1 + 160) = v22;
        v22 = (unsigned int)(17 * v17);
      }
      v135 = v22;
LABEL_15:
      if ( v116 )
        v22 = 0LL;
      v145 = v22;
      v135 = v22;
      v114 = v20;
LABEL_18:
      v23 = v19 & 2;
      v115 = v23;
      if ( (v19 & 2) != 0 )
      {
        LfsReleaseLfcb(a1);
        v16 = a1;
        v23 = v115;
        v18 = v106;
      }
      if ( !v23 )
      {
        v24 = 0LL;
        v138 = 0LL;
        v25 = 0;
        v119 = 0;
        v26 = (__int64)v120;
        v130 = (__int64)v120;
        v141 = v120;
        v109 = 1;
        v27 = 1;
        while ( 1 )
        {
          if ( v27 > v18 )
          {
            if ( (v107 & 6) == 0 )
            {
              LfsReleaseLfcb(v16);
              v26 = v130;
              v25 = v119;
            }
            if ( !v108 && v25 )
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + *(_DWORD *)(v26 + 52) - v25), v25);
            v47 = a1;
            goto LABEL_60;
          }
          v28 = (unsigned __int16 *)(*(_QWORD *)(v26 + 72) + *(unsigned int *)(v26 + 52));
          v124 = v28;
          v148 = v28;
          if ( !v108 )
          {
            v29 = v28;
            v129 = v28;
            v138 = v28;
            v30 = v106;
            goto LABEL_25;
          }
          if ( v27 != 1 )
          {
            v42 = *(unsigned int *)(v16 + 40);
            if ( v116 )
              v43 = (void *)(v42 + v24);
            else
              v43 = (void *)(v121.QuadPart + *(_QWORD *)(v16 + 528) + (unsigned int)v42 * (v27 - 1) - v145);
            v138 = v43;
            goto LABEL_49;
          }
          v34 = v137;
          if ( *(__int16 *)(v16 + 422) >= 2 )
          {
            v35.QuadPart = -*(_DWORD *)(v16 + 40) & (*((_QWORD *)v28 + 1) << *(_DWORD *)(v16 + 120) >> ((unsigned __int8)*(_DWORD *)(v16 + 120) - 3));
            v36 = *((_QWORD *)v28 + 1) >> *(_DWORD *)(v16 + 124);
            v154 = v36;
            if ( v35.QuadPart > v137.QuadPart )
              v154 = ++v36;
            if ( *(_QWORD *)(v16 + 176) != v137.QuadPart )
            {
              *(_QWORD *)(v16 + 168) = v36;
              *(LARGE_INTEGER *)(v16 + 176) = v34;
LABEL_136:
              *(_QWORD *)(v16 + 184) = 0LL;
              goto LABEL_44;
            }
            if ( *(_QWORD *)(v16 + 168) < v36 )
            {
              *(_QWORD *)(v16 + 168) = v36;
              goto LABEL_136;
            }
          }
LABEL_44:
          v37 = *(unsigned int *)(v16 + 184);
          v38 = *(_DWORD *)(v16 + 40);
          if ( (_DWORD)v37 )
          {
            v110 -= v37;
            v126 = v110;
            v137.QuadPart = v37 + v34.QuadPart;
            v147.QuadPart = v37 + v34.QuadPart;
            v39.QuadPart = v37 + v121.QuadPart;
            v121 = v39;
            v136 = v39;
            v40 = v106 - (unsigned int)v37 / v38;
            v106 = v40;
          }
          else
          {
            v40 = v106;
            v39 = v121;
          }
          if ( v116 )
            v41 = 0LL;
          else
            v41 = v39.QuadPart - v145;
          LfsPrepareToWriteHeadOfTheLog(v16, v41, v39.QuadPart & -(__int64)(v116 != 0), v40 * v38, &v138);
          v16 = a1;
          LODWORD(v42) = *(_DWORD *)(a1 + 40);
          v43 = v138;
          v28 = v124;
LABEL_49:
          v129 = (unsigned __int16 *)v43;
          v115 = v109 - 1;
          v124 = (unsigned __int16 *)((char *)v28 + (unsigned int)(*(_DWORD *)(v16 + 184) + v42 * (v109 - 1)));
          v148 = v124;
          memmove(v43, v124, (unsigned int)v42);
          v30 = v106;
          if ( v109 == v106 )
          {
            v7 = *((_QWORD *)v124 + 1);
            v155 = v7;
            v16 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v44 = *(_DWORD *)(a1 + 184);
              v125 = v44;
              v139 = v44;
              v45 = *(_DWORD *)(a1 + 40);
              v128 = v44 + v106 * v45;
              v139 = v128;
              if ( v45 - (unsigned int)v124[12] < *(unsigned __int16 *)(a1 + 96) )
              {
                v127 = v128;
                v125 = v128;
              }
              else
              {
                v127 = v45 * (v106 - 1) + v44;
                v125 = v127;
              }
            }
          }
          else
          {
            v16 = a1;
          }
          v46 = v137.QuadPart + (unsigned int)(*(_DWORD *)(v16 + 40) * v115);
          v24 = 2LL;
          v29 = v129;
          if ( *(__int16 *)(v16 + 422) < 2 )
            *((_QWORD *)v129 + 1) = v46;
          else
            *((_DWORD *)v129 + 15) = v46;
LABEL_25:
          v31 = v109;
          v29[11] = v109;
          v29[10] = v30;
          if ( v116 )
          {
            LfsComputeLogPageChecksum(v24, v29, *(unsigned int *)(v16 + 40));
            v16 = a1;
            v31 = v109;
            v30 = v106;
          }
          v26 = v130;
          if ( (*((_DWORD *)v124 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (*(_DWORD *)(v130 + 108) & 0x20) != 0 )
              v6 = *(_QWORD *)(v130 + 96);
            else
              v6 = *((_QWORD *)v124 + 4);
            v142 = v6;
            v103 = 1;
          }
          v32 = v108;
          if ( v108 )
          {
            v25 = v119;
          }
          else
          {
            if ( v31 == v30 )
            {
              v71 = *(unsigned int *)(v16 + 40);
              if ( (_DWORD)v71 != 4096 )
              {
                v85 = *(unsigned int *)(v130 + 52);
                v86 = *(_QWORD *)(v130 + 40);
                if ( (v86 + v85) % v149 )
                {
                  v31 = v109;
                }
                else
                {
                  v87 = v85 + v86 + v71;
                  v31 = v109;
                  if ( v87 < *(_QWORD *)(v16 + 32) )
                  {
                    v110 += v71;
                    v126 = v110;
                  }
                }
              }
              v32 = v108;
            }
            *(_DWORD *)(v130 + 52) += *(_DWORD *)(v16 + 40);
            v25 = *(_DWORD *)(v16 + 40) + v119;
            v119 = v25;
          }
          if ( v31 < v106 )
          {
            v33 = *(_DWORD *)(v26 + 52);
            if ( *(_DWORD *)(v26 + 48) == v33 )
            {
              if ( !v32 )
              {
                MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + v33 - v25), v25);
                v25 = 0;
                v119 = 0;
                v26 = v130;
                v31 = v109;
              }
              v26 = *(_QWORD *)(v26 + 8) - 8LL;
              v130 = v26;
              v141 = (unsigned __int16 *)v26;
            }
          }
          v109 = v31 + 1;
          v27 = v31 + 1;
          v16 = a1;
          v24 = (__int64)v129;
          v18 = v106;
        }
      }
      v144 = 0LL;
      v73 = v120;
      if ( v116 )
        v74 = *((_QWORD *)v120 + 5);
      else
        v74 = 0LL;
      LfsPrepareToWriteHeadOfTheLog(v16, 0LL, v74, *(unsigned int *)(v16 + 40), &v144);
      v75 = v144;
      *v144 = 1381258066;
      *((_QWORD *)v75 + 1) = LfsLi0;
      *((_WORD *)v75 + 2) = *(_WORD *)(a1 + 416);
      *((_WORD *)v75 + 3) = *(_WORD *)(a1 + 418);
      v75[4] = *(_DWORD *)(a1 + 40);
      v75[5] = *(_DWORD *)(a1 + 40);
      *((_WORD *)v75 + 12) = *(_WORD *)(a1 + 76);
      *((_WORD *)v75 + 14) = *(_WORD *)(a1 + 422);
      *((_WORD *)v75 + 13) = *(_WORD *)(a1 + 424);
      if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
      {
        *(_WORD *)(*((_QWORD *)v73 + 9) + 14LL) &= ~1u;
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 428) |= 2u;
      }
      memmove((char *)v75 + *(unsigned int *)(a1 + 76), *((const void **)v73 + 9), *((unsigned int *)v73 + 12));
      v6 = *((_QWORD *)v73 + 11);
      v142 = v6;
      v103 = 1;
      if ( v116 )
        LfsComputeLogPageChecksum(a1, v144, *(unsigned int *)(a1 + 40));
      v47 = a1;
      v76 = *(_DWORD *)(a1 + 40);
      v110 = v76;
      v126 = v76;
      v77 = v120;
      *((_DWORD *)v120 + 12) = 0;
      *((_DWORD *)v77 + 13) = v76;
LABEL_60:
      v48 = v107;
      if ( (v107 & 6) != 0 )
      {
        if ( v118.QuadPart )
        {
          v72 = LfsZeroLsn;
          if ( v102 )
            v72 = v8;
          LfsFlushLfcbPriv(v47, v118, v111, v72, 0, v107 & 4, IsResourceAcquiredExclusiveLite, &v122, &v112, &v132);
          v118.QuadPart = 0LL;
          v131.QuadPart = 0LL;
          v102 = 0;
          v111 = 0;
          v117 = 0;
          v113 = v112;
        }
        v49 = a1;
        **(LARGE_INTEGER **)(a1 + 496) = v121;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v110;
        if ( v108 )
        {
          LfsReleaseLfcb(a1);
          v49 = a1;
          v50 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
          if ( v50 )
          {
            if ( v7 > v9 )
            {
              v50(*(_QWORD *)(a1 + 568), v7);
              v9 = v7;
              v151 = v7;
              v49 = a1;
            }
          }
        }
        if ( (v107 & 2) != 0 && qword_1C00955B8 )
        {
          v133 = qword_1C00955B8(*(_QWORD *)(v49 + 24));
          v143 = v133;
        }
        v115 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushHeadOfTheLog)(
                 a1,
                 (LARGE_INTEGER)v121.QuadPart,
                 &Event,
                 &v153);
        if ( v115 == 259 )
        {
          v51 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        else
        {
          KeResetEvent(&Event);
          v51 = v115;
        }
        if ( v51 < 0 || (int)v153 < 0 )
        {
          v88 = v113;
          if ( v113 >= 0 )
          {
            if ( v51 >= 0 )
            {
              if ( (int)v153 < 0 )
                v88 = v153;
              v113 = v88;
              v112 = v88;
            }
            else
            {
              v113 = v51;
              v112 = v51;
            }
            v132 = v121;
          }
        }
      }
      else
      {
        v65 = *(void (__fastcall **)(_QWORD, _QWORD))(v47 + 576);
        if ( v65 && v6 > v9 && v103 )
        {
          if ( v6 > v10 )
            v10 = v6;
          v150 = v10;
          v65(*(_QWORD *)(v47 + 568), v10);
          v9 = v10;
          v151 = v10;
          v47 = a1;
          v48 = v107;
        }
        v66 = v118;
        v67 = v121;
        if ( !v118.QuadPart )
        {
          v66 = v121;
          v118 = v121;
          v131 = v121;
          v68 = v110;
LABEL_119:
          v117 = v68;
          v111 = v68;
          goto LABEL_120;
        }
        v68 = v111;
        v69 = v121.QuadPart < v118.QuadPart;
        if ( v121.QuadPart > v118.QuadPart )
        {
          v68 = v110 + v111;
          goto LABEL_119;
        }
        while ( v69 || v68 >= 0x100000 )
        {
          v70 = LfsZeroLsn;
          if ( v102 )
            v70 = v8;
          LfsFlushLfcbPriv(v47, v66, v68, v70, 0, v48 & 4, IsResourceAcquiredExclusiveLite, &v122, &v112, &v132);
          v67 = v121;
          if ( v121.QuadPart < v118.QuadPart )
          {
            v66 = v121;
            v118 = v121;
            v131 = v121;
            v68 = v110;
            v111 = v110;
            v117 = v110;
          }
          else
          {
            v66.QuadPart = 0LL;
            v118.QuadPart = 0LL;
            v131.QuadPart = 0LL;
            v68 = 0;
            v111 = 0;
            v117 = 0;
          }
          v102 = 0;
          v113 = v112;
          v47 = a1;
          v48 = v107;
LABEL_120:
          v69 = v67.QuadPart < v66.QuadPart;
        }
      }
      v52 = *(struct _ERESOURCE **)(a1 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v52, 1u);
      else
        ExAcquireResourceSharedLite(v52, 1u);
      v53 = v107;
      if ( (v107 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v127;
        *(_DWORD *)(a1 + 188) = v128;
      }
      v115 = v53 & 2;
      if ( (v53 & 2) != 0 && qword_1C00955B8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v78 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v78 )
          *(_QWORD *)(a1 + 344) = v78;
        if ( v78 < v14 )
          *(_QWORD *)(a1 + 352) = v14;
        if ( v133 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      }
      if ( v103 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v54 = a1;
        if ( v115 )
        {
          *(_QWORD *)(a1 + 288) = v6;
          v56 = v118;
        }
        else
        {
          v55 = *(_QWORD *)(a1 + 280);
          v56 = v118;
          if ( v118.QuadPart )
          {
            if ( v55 <= v6 && (!v102 || v8 < v6 && v55 <= v8) )
            {
              v8 = v6;
              v156 = v6;
              v102 = 1;
            }
          }
          else if ( v55 < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v56.QuadPart )
        {
          v57 = (unsigned __int16 *)(a1 + 472);
          v124 = (unsigned __int16 *)(a1 + 472);
          v58 = *(__int64 **)(a1 + 472);
          v157 = v58;
          while ( v58 != (__int64 *)v57 && v6 > v58[5] )
          {
            v82 = (__int64 *)*v58;
            v83 = (__int64 **)v58[1];
            if ( *(__int64 **)(*v58 + 8) != v58 || *v83 != v58 )
LABEL_212:
              __fastfail(3u);
            *v83 = v82;
            v82[1] = (__int64)v83;
            KeSetEvent((PRKEVENT)(v58 + 2), 0, 0);
            v57 = v124;
            v58 = *(__int64 **)v124;
            v157 = *(__int64 **)v124;
          }
          v54 = a1;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v54 + 456) + 120LL));
      }
      v15 = v107;
      if ( (v107 & 2) != 0 )
      {
        if ( v113 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v146 = 0;
        }
        v11 = v120;
        if ( (int)v153 >= 0 )
        {
          v79 = *(_DWORD *)(*((_QWORD *)v120 + 9) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v79 )
            *(_DWORD *)(a1 + 488) = v79;
        }
      }
      else
      {
        v11 = v120;
      }
      v59 = v15 & 4;
      v108 = v59;
      if ( (v15 & 4) == 0 || (_BYTE)v134 )
      {
        v141 = v11;
        do
        {
          v62 = v11 + 4;
          v63 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
          v124 = v63;
          if ( !v59 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
            break;
          v64 = (unsigned __int16 **)*((_QWORD *)v11 + 2);
          if ( *((unsigned __int16 **)v63 + 1) != v62 || *v64 != v62 )
            goto LABEL_212;
          *v64 = v63;
          *((_QWORD *)v63 + 1) = v64;
          if ( v118.QuadPart )
          {
            v81 = v123;
            if ( *v123 != (unsigned __int16 *)&v122 )
              goto LABEL_212;
            *(_QWORD *)v62 = &v122;
            *((_QWORD *)v11 + 2) = v81;
            *v81 = v62;
            v123 = (unsigned __int16 **)(v11 + 4);
          }
          else
          {
            LfsDeallocateLbcb(a1, v11);
            v63 = v124;
            v11 = v120;
          }
          v158 = v11;
          if ( v108 )
            break;
          v11 = v63 - 4;
          v120 = v63 - 4;
          v141 = v63 - 4;
          v59 = 0;
        }
        while ( v63 != (unsigned __int16 *)(a1 + 128) );
        v15 = v107;
      }
      LODWORD(v13) = (_DWORD)v152;
      v120 = v152;
      v159 = (__int64)v152;
      v12 = a3;
    }
  }
  v60 = v118;
LABEL_92:
  v61 = v113;
LABEL_214:
  v89 = *(_QWORD *)(v5 + 456);
  v90 = v89;
  if ( v60.QuadPart )
  {
    while ( v122 != &v122 )
    {
      v97 = v123;
      if ( v123 == (unsigned __int16 **)&v122 )
        v97 = (unsigned __int16 **)v123[1];
      v98 = (__int64)*v97;
      v99 = v97[1];
      if ( *((unsigned __int16 ***)*v97 + 1) != v97 )
        goto LABEL_234;
      if ( (unsigned __int16 **)*v99 != v97 )
        goto LABEL_234;
      *v99 = v98;
      *(_QWORD *)(v98 + 8) = v99;
      v100 = (_QWORD *)(v5 + 128);
      v101 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v101 + 8) != v5 + 128 )
        goto LABEL_234;
      *v97 = (unsigned __int16 *)v101;
      v97[1] = (unsigned __int16 *)v100;
      *(_QWORD *)(v101 + 8) = v97;
      *v100 = v97;
    }
    v90 = *(_QWORD *)(v5 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v90 + 120));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v89 + 176) = 0;
  v91 = (__int64 *)(v5 + 472);
  v92 = *(__int64 **)(v5 + 472);
  if ( v92 != (__int64 *)(v5 + 472) )
    goto LABEL_225;
  v93 = *(struct _KEVENT **)(v5 + 608);
  if ( v93 )
    KeSetEvent(v93, 0, 0);
  while ( 1 )
  {
    if ( v92 == v91 )
      goto LABEL_221;
LABEL_225:
    v94 = *(_QWORD *)(v5 + 280);
    if ( v94 <= *(_QWORD *)(v5 + 288) )
      v94 = *(_QWORD *)(v5 + 288);
    v95 = *v92;
    v96 = (__int64 **)v92[1];
    if ( v94 < v92[5] )
      break;
    if ( *(__int64 **)(v95 + 8) != v92 || *v96 != v92 )
      goto LABEL_234;
    *v96 = (__int64 *)v95;
    *(_QWORD *)(v95 + 8) = v96;
    KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
    v92 = (__int64 *)*v91;
  }
  if ( *(__int64 **)(v95 + 8) != v92 || *v96 != v92 )
LABEL_234:
    __fastfail(3u);
  *v96 = (__int64 *)v95;
  *(_QWORD *)(v95 + 8) = v96;
  KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
LABEL_221:
  if ( v61 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v132;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v61;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *(_QWORD *)(v5 + 280);
    LfsIncrementFailedFlushCount(v5, (unsigned int)v61);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v61 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v61);
}
