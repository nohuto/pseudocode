/*
 * XREFs of LfsFlushLfcb @ 0x1C000BC70
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C000BC30 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C000D250 (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000D2A4 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsTrackStatePriv @ 0x1C000D320 (LfsTrackStatePriv.c)
 *     LfsFlushLfcbPriv @ 0x1C0020D80 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x1C0020FD4 (LfsReleaseLfcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C00559E8 (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C00CB5EC (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C0115AC0 (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0223C18 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  _QWORD *v11; // r12
  __int64 v12; // r8
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 v17; // r12
  char v18; // r10
  __int64 v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // r9d
  char v22; // r8
  int v23; // r11d
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r11
  unsigned int i; // r8d
  __int64 *v30; // r9
  __int64 *v31; // rdx
  int v32; // edx
  int v33; // eax
  __int64 v34; // r11
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned int v38; // r9d
  __int64 v39; // r11
  unsigned int v40; // ecx
  __int64 v41; // rdx
  unsigned int v42; // edx
  void *v43; // rcx
  int v44; // edx
  __int64 v45; // rcx
  char v46; // r8
  NTSTATUS v47; // eax
  struct _ERESOURCE *v48; // rcx
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  unsigned __int16 *v53; // rdx
  unsigned __int16 *v54; // rcx
  int v55; // eax
  int v56; // r15d
  unsigned __int16 *v57; // rcx
  unsigned __int16 *v58; // rdx
  unsigned __int16 **v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rax
  unsigned int v62; // r10d
  bool v63; // cc
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // r9
  __int64 v70; // rbx
  __int64 v71; // r8
  _DWORD *v72; // rdx
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // edx
  __int64 v77; // rdx
  __int64 v78; // r8
  unsigned __int16 **v79; // rdx
  unsigned __int16 **v80; // rax
  __int64 v81; // r9
  int v82; // ecx
  __int64 v83; // rdi
  __int64 v84; // rcx
  __int64 *v85; // rsi
  __int64 *v86; // rdi
  struct _KEVENT *v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 **v90; // rcx
  _QWORD *v91; // rax
  __int64 v92; // rdx
  _QWORD *v93; // rcx
  _QWORD *v94; // rcx
  __int64 v95; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-208h]
  int v97; // [rsp+28h] [rbp-200h]
  int v98; // [rsp+30h] [rbp-1F8h]
  char v99; // [rsp+50h] [rbp-1D8h]
  char v100; // [rsp+51h] [rbp-1D7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1D5h]
  unsigned int v103; // [rsp+58h] [rbp-1D0h] BYREF
  int v104; // [rsp+5Ch] [rbp-1CCh]
  int v105; // [rsp+60h] [rbp-1C8h]
  int v106; // [rsp+64h] [rbp-1C4h]
  unsigned int v107; // [rsp+68h] [rbp-1C0h]
  NTSTATUS v108; // [rsp+6Ch] [rbp-1BCh] BYREF
  unsigned int v109; // [rsp+70h] [rbp-1B8h]
  int v110; // [rsp+74h] [rbp-1B4h]
  char v111; // [rsp+78h] [rbp-1B0h]
  unsigned int v112; // [rsp+7Ch] [rbp-1ACh]
  __int64 v113; // [rsp+80h] [rbp-1A8h]
  int v114; // [rsp+88h] [rbp-1A0h]
  unsigned int v115; // [rsp+8Ch] [rbp-19Ch]
  int v116; // [rsp+90h] [rbp-198h]
  __int64 v117; // [rsp+98h] [rbp-190h]
  __int64 v118; // [rsp+A0h] [rbp-188h]
  __int64 v119; // [rsp+A8h] [rbp-180h]
  unsigned __int16 *v120; // [rsp+B0h] [rbp-178h]
  _QWORD *v121; // [rsp+B8h] [rbp-170h] BYREF
  unsigned __int16 **v122; // [rsp+C0h] [rbp-168h]
  int v123; // [rsp+C8h] [rbp-160h]
  int v124; // [rsp+CCh] [rbp-15Ch]
  int v125; // [rsp+D0h] [rbp-158h]
  __int64 v126; // [rsp+D8h] [rbp-150h]
  __int64 *v127; // [rsp+E0h] [rbp-148h]
  int v128; // [rsp+E8h] [rbp-140h]
  __int64 v129; // [rsp+F0h] [rbp-138h]
  __int64 v130; // [rsp+F8h] [rbp-130h]
  __int64 v131; // [rsp+100h] [rbp-128h] BYREF
  int v132; // [rsp+108h] [rbp-120h] BYREF
  int v133; // [rsp+10Ch] [rbp-11Ch]
  int v134; // [rsp+110h] [rbp-118h]
  void *v135; // [rsp+118h] [rbp-110h] BYREF
  __int64 v136; // [rsp+120h] [rbp-108h]
  __int64 v137; // [rsp+128h] [rbp-100h]
  __int64 v138; // [rsp+130h] [rbp-F8h] BYREF
  int v139; // [rsp+138h] [rbp-F0h]
  __int64 v140; // [rsp+140h] [rbp-E8h]
  int v141; // [rsp+148h] [rbp-E0h]
  _DWORD *v142; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v143; // [rsp+158h] [rbp-D0h]
  unsigned __int16 *v144; // [rsp+160h] [rbp-C8h]
  __int64 v145; // [rsp+168h] [rbp-C0h]
  __int64 v146; // [rsp+170h] [rbp-B8h]
  __int64 v147; // [rsp+178h] [rbp-B0h]
  __int64 v148; // [rsp+180h] [rbp-A8h]
  __int64 v149; // [rsp+188h] [rbp-A0h]
  __int64 v150; // [rsp+190h] [rbp-98h]
  unsigned __int16 *v151; // [rsp+198h] [rbp-90h]
  __int64 v152; // [rsp+1A0h] [rbp-88h]
  __int64 v153; // [rsp+1A8h] [rbp-80h] BYREF
  __int64 v154; // [rsp+1B0h] [rbp-78h]
  int v155; // [rsp+1B8h] [rbp-70h] BYREF
  struct _KEVENT Event; // [rsp+1C8h] [rbp-60h] BYREF
  __int64 v157; // [rsp+1E0h] [rbp-48h]

  v6 = a1;
  v116 = 0;
  v123 = 0;
  v125 = 0;
  v128 = 0;
  v7 = 0LL;
  v118 = 0LL;
  v126 = 0LL;
  v107 = 0;
  v112 = 0;
  v100 = 0;
  v104 = 0;
  v132 = 0;
  v141 = 0;
  v8 = LfsZeroLsn;
  v150 = LfsZeroLsn;
  v110 = 0;
  v108 = 0;
  v133 = 0;
  v139 = 0;
  v99 = 0;
  v152 = 0LL;
  v122 = &v121;
  v121 = &v121;
  v9 = 0LL;
  v147 = 0LL;
  v10 = 0LL;
  v146 = 0LL;
  v114 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v145 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v6 + 428) |= 0x1000u;
  v11 = (_QWORD *)(v6 + 128);
  if ( (_QWORD *)*v11 == v11 )
  {
LABEL_93:
    v56 = v110;
    goto LABEL_213;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 > **(_QWORD **)(v6 + 200) )
  {
    v77 = *(_QWORD *)(v6 + 136) - 8LL;
    v136 = v77;
    LODWORD(v12) = *(_DWORD *)(v77 + 108);
    if ( (v12 & 0x20) == 0 && (*(_BYTE *)(v6 + 428) & 8) != 0 )
    {
      v144 = (unsigned __int16 *)(*(_QWORD *)(v77 + 72) + (*(_DWORD *)(v77 + 64) & (unsigned int)-*(_DWORD *)(v6 + 40)));
      a2 = *((_QWORD *)v144 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v77 + 88);
    }
    if ( (v12 & 0x20) != 0 )
    {
      v13 = 1;
      a3 = 1;
    }
    else
    {
      v13 = 0;
      a3 = 0;
      v10 = a2;
      v146 = a2;
    }
  }
  else
  {
    v13 = a3;
  }
  v14 = *v11 - 8LL;
  v119 = v14;
  v154 = v14;
  v15 = *(_QWORD *)(v6 + 264);
  v157 = v15;
  v130 = v143;
  v140 = v129;
  v16 = v137;
  v17 = v149;
  v18 = v104;
  while ( (v18 & 1) == 0 )
  {
    LOBYTE(v12) = v13;
    LfsFindFirstIo(a1, a2, v12, v14, (__int64)&v153, (__int64)&v138, (__int64)&v132, (__int64)&v103);
    v19 = a1;
    v20 = *(unsigned int *)(a1 + 40);
    v21 = v103;
    v106 = v103 * *(_DWORD *)(a1 + 40);
    v124 = v106;
    v22 = v132;
    v104 = v132;
    v105 = v132 & 4;
    if ( (v132 & 4) == 0 )
    {
      v134 = 0;
      v111 = 0;
      v117 = v138;
      goto LABEL_18;
    }
    v23 = *(_DWORD *)(v119 + 108) >> 6;
    LOBYTE(v23) = (*(_DWORD *)(v119 + 108) & 0x40) != 0;
    v134 = v23;
    v130 = v138;
    v143 = v138;
    v24 = *(_QWORD *)(a1 + 160);
    v117 = v24;
    v138 = v24;
    v25 = (unsigned int)(2 * v20);
    v21 = v103;
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      if ( v24 == v25 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v20);
        goto LABEL_14;
      }
      *(_QWORD *)(a1 + 160) = v25;
    }
    else
    {
      if ( v24 == v25 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v20);
LABEL_14:
        v25 = v20;
        v129 = v20;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 160) = v25;
      v25 = (unsigned int)(17 * v20);
    }
    v129 = v25;
LABEL_15:
    if ( v114 )
      v25 = 0LL;
    v140 = v25;
    v129 = v25;
    v111 = v23;
LABEL_18:
    v26 = v22 & 2;
    LODWORD(v113) = v26;
    if ( (v22 & 2) != 0 )
    {
      LfsReleaseLfcb(a1, v20);
      v19 = a1;
      v26 = v113;
      v21 = v103;
    }
    if ( !v26 )
    {
      v135 = 0LL;
      v27 = 0LL;
      v115 = 0;
      v28 = v119;
      v113 = v119;
      v136 = v119;
      for ( i = 1; ; ++i )
      {
        v109 = i;
        if ( i > v21 )
        {
          if ( (v104 & 6) == 0 )
          {
            LfsReleaseLfcb(v19, 0LL);
            v28 = v113;
            LODWORD(v27) = v115;
          }
          if ( !v105 && (_DWORD)v27 )
            MmSetAddressRangeModified(
              (PVOID)(*(_QWORD *)(v28 + 72) + (unsigned int)(*(_DWORD *)(v28 + 52) - v27)),
              (unsigned int)v27);
          v45 = a1;
          goto LABEL_60;
        }
        v30 = (__int64 *)(*(_QWORD *)(v28 + 72) + *(unsigned int *)(v28 + 52));
        v127 = v30;
        v144 = (unsigned __int16 *)v30;
        if ( !v105 )
        {
          v31 = v30;
          v135 = v30;
          goto LABEL_25;
        }
        if ( i == 1 )
          break;
        v42 = *(_DWORD *)(v19 + 40);
        v43 = (void *)(v117 + *(_QWORD *)(v19 + 528) + v42 * (i - 1) - v140);
        v135 = v43;
LABEL_49:
        v120 = (unsigned __int16 *)v43;
        v127 = (__int64 *)((char *)v30 + *(_DWORD *)(v19 + 184) + v42 * (i - 1));
        v144 = (unsigned __int16 *)v127;
        memmove(v43, v127, v42);
        i = v109;
        if ( v109 == v103 )
        {
          v17 = v127[1];
          v149 = v17;
          v19 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v116 = *(_DWORD *)(a1 + 184);
            v123 = v116;
            v128 = v116;
            v44 = *(_DWORD *)(a1 + 40);
            v125 = v116 + v103 * v44;
            v128 = v125;
            if ( v44 - (unsigned int)*((unsigned __int16 *)v127 + 12) < *(unsigned __int16 *)(a1 + 96) )
            {
              v116 = v125;
              v123 = v125;
            }
            else
            {
              v116 += v44 * (v103 - 1);
              v123 = v116;
            }
          }
        }
        else
        {
          v19 = a1;
        }
        v27 = v130 + *(_DWORD *)(v19 + 40) * (v109 - 1);
        v31 = (__int64 *)v120;
        if ( *(__int16 *)(v19 + 422) < 2 )
          *((_QWORD *)v120 + 1) = v27;
        else
          *((_DWORD *)v120 + 15) = v27;
LABEL_25:
        *((_WORD *)v31 + 11) = i;
        v21 = v103;
        *((_WORD *)v31 + 10) = v103;
        if ( v114 )
        {
          LfsComputeLogPageChecksum(v27, v31, *(unsigned int *)(v19 + 40));
          v19 = a1;
          i = v109;
          v21 = v103;
        }
        v28 = v113;
        if ( (v127[2] & 1) != 0 )
        {
          if ( (*(_DWORD *)(v19 + 428) & 8) == 0 || (*(_DWORD *)(v113 + 108) & 0x20) != 0 )
            v16 = *(_QWORD *)(v113 + 96);
          else
            v16 = v127[4];
          v137 = v16;
          v100 = 1;
        }
        v32 = v105;
        if ( v105 )
        {
          v27 = v115;
        }
        else
        {
          if ( i == v21 )
          {
            v65 = *(unsigned int *)(v19 + 40);
            if ( (_DWORD)v65 != 4096 )
            {
              v66 = *(unsigned int *)(v113 + 52);
              v67 = *(_QWORD *)(v113 + 40);
              v32 = v105;
              if ( (v67 + v66) % v145 )
              {
                i = v109;
              }
              else
              {
                v68 = v66 + v67 + v65;
                i = v109;
                if ( v68 < *(_QWORD *)(v19 + 32) )
                {
                  v106 += v65;
                  v124 = v106;
                }
              }
              v21 = v103;
            }
          }
          *(_DWORD *)(v113 + 52) += *(_DWORD *)(v19 + 40);
          v27 = *(_DWORD *)(v19 + 40) + v115;
          v115 += *(_DWORD *)(v19 + 40);
        }
        if ( i < v21 )
        {
          v33 = *(_DWORD *)(v28 + 52);
          if ( *(_DWORD *)(v28 + 48) == v33 )
          {
            if ( !v32 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v28 + 72) + (unsigned int)(v33 - v27)), (unsigned int)v27);
              v27 = 0LL;
              v115 = 0;
              v28 = v113;
              i = v109;
              v21 = v103;
            }
            v28 = *(_QWORD *)(v28 + 8) - 8LL;
            v113 = v28;
            v136 = v28;
          }
        }
        v19 = a1;
      }
      v34 = v130;
      if ( *(__int16 *)(v19 + 422) >= 2 )
      {
        v35 = -*(_DWORD *)(v19 + 40) & ((unsigned __int64)(v30[1] << *(_DWORD *)(v19 + 120)) >> ((unsigned __int8)*(_DWORD *)(v19 + 120)
                                                                                               - 3));
        v36 = (unsigned __int64)v30[1] >> *(_DWORD *)(v19 + 124);
        v148 = v36;
        if ( v35 > v130 )
          v148 = ++v36;
        if ( *(_QWORD *)(v19 + 176) == v130 )
        {
          if ( *(_QWORD *)(v19 + 168) >= v36 )
            goto LABEL_44;
          *(_QWORD *)(v19 + 168) = v36;
        }
        else
        {
          *(_QWORD *)(v19 + 168) = v36;
          *(_QWORD *)(v19 + 176) = v34;
        }
        *(_QWORD *)(v19 + 184) = 0LL;
      }
LABEL_44:
      v37 = *(unsigned int *)(v19 + 184);
      v38 = *(_DWORD *)(v19 + 40);
      if ( (_DWORD)v37 )
      {
        v106 -= v37;
        v124 = v106;
        v130 = v37 + v34;
        v143 = v37 + v34;
        v39 = v37 + v117;
        v117 = v39;
        v138 = v39;
        v40 = v103 - (unsigned int)v37 / v38;
        v103 = v40;
      }
      else
      {
        v40 = v103;
        v39 = v117;
      }
      if ( v114 )
        v41 = 0LL;
      else
        v41 = v39 - v140;
      LfsPrepareToWriteHeadOfTheLog(v19, v41, v39 & -(__int64)(v114 != 0), v40 * v38, &v135);
      v19 = a1;
      v42 = *(_DWORD *)(a1 + 40);
      v43 = v135;
      v30 = v127;
      i = v109;
      goto LABEL_49;
    }
    v70 = v119;
    if ( v114 )
      v71 = *(_QWORD *)(v119 + 40);
    else
      v71 = 0LL;
    LfsPrepareToWriteHeadOfTheLog(v19, 0LL, v71, *(unsigned int *)(v19 + 40), &v142);
    v72 = v142;
    *v142 = 1381258066;
    *((_QWORD *)v72 + 1) = LfsLi0;
    *((_WORD *)v72 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v72 + 3) = *(_WORD *)(a1 + 418);
    v72[4] = *(_DWORD *)(a1 + 40);
    v72[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v72 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v72 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v72 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*(_QWORD *)(v70 + 72) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v72 + *(unsigned int *)(a1 + 76), *(const void **)(v70 + 72), *(unsigned int *)(v70 + 48));
    v16 = *(_QWORD *)(v70 + 88);
    v137 = v16;
    v100 = 1;
    if ( v114 )
      LfsComputeLogPageChecksum(a1, v142, *(unsigned int *)(a1 + 40));
    v45 = a1;
    v73 = *(_DWORD *)(a1 + 40);
    v106 = v73;
    v124 = v73;
    v74 = v119;
    *(_DWORD *)(v119 + 48) = 0;
    *(_DWORD *)(v74 + 52) = v73;
LABEL_60:
    v46 = v104;
    if ( (v104 & 6) != 0 )
    {
      if ( v118 )
      {
        v69 = LfsZeroLsn;
        if ( v99 )
          v69 = v8;
        LOBYTE(v98) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v97) = v104 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(v45, v118, v107, v69, Timeout, v97, v98, &v121, &v108, &v131);
        v118 = 0LL;
        v126 = 0LL;
        v99 = 0;
        v107 = 0;
        v112 = 0;
        v110 = v108;
      }
      **(_QWORD **)(a1 + 496) = v117;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v106;
      if ( v105 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        if ( *(_QWORD *)(a1 + 576) && v17 > v9 )
        {
          _guard_dispatch_icall_fptr();
          v9 = v17;
          v147 = v17;
        }
      }
      if ( (v104 & 2) != 0 && qword_1C0086618 )
      {
        v133 = _guard_dispatch_icall_fptr();
        v139 = v133;
      }
      LODWORD(v113) = LfsFlushHeadOfTheLog(a1, v117, &Event, &v155);
      if ( (_DWORD)v113 == 259 )
      {
        v47 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        KeResetEvent(&Event);
        v47 = v113;
      }
      if ( v47 < 0 || v155 < 0 )
      {
        v82 = v110;
        if ( v110 >= 0 )
        {
          if ( v47 >= 0 )
          {
            if ( v155 < 0 )
              v82 = v155;
            v110 = v82;
            v108 = v82;
          }
          else
          {
            v110 = v47;
            v108 = v47;
          }
          v131 = v117;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(v45 + 576) && v16 > v9 && v100 )
      {
        if ( v16 > v10 )
          v10 = v16;
        v146 = v10;
        _guard_dispatch_icall_fptr();
        v9 = v10;
        v147 = v10;
        v45 = a1;
        v46 = v104;
      }
      v60 = v118;
      v61 = v117;
      if ( !v118 )
      {
        v60 = v117;
        v118 = v117;
        v126 = v117;
        v62 = v106;
LABEL_118:
        v112 = v62;
        v107 = v62;
        goto LABEL_119;
      }
      v62 = v107;
      v63 = v117 < v118;
      if ( v117 > v118 )
      {
        v62 = v106 + v107;
        goto LABEL_118;
      }
      while ( v63 || v62 >= 0x100000 )
      {
        v64 = LfsZeroLsn;
        if ( v99 )
          v64 = v8;
        LOBYTE(v98) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v97) = v46 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(v45, v60, v62, v64, Timeout, v97, v98, &v121, &v108, &v131);
        v61 = v117;
        if ( v117 < v118 )
        {
          v60 = v117;
          v118 = v117;
          v126 = v117;
          v62 = v106;
          v107 = v106;
          v112 = v106;
        }
        else
        {
          v60 = 0LL;
          v118 = 0LL;
          v126 = 0LL;
          v62 = 0;
          v107 = 0;
          v112 = 0;
        }
        v99 = 0;
        v110 = v108;
        v45 = a1;
        v46 = v104;
LABEL_119:
        v63 = v61 < v60;
      }
    }
    v48 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v48, 1u);
    else
      ExAcquireResourceSharedLite(v48, 1u);
    v49 = v104;
    if ( (v104 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v116;
      *(_DWORD *)(a1 + 188) = v125;
    }
    LODWORD(v113) = v49 & 2;
    if ( (v49 & 2) != 0 && qword_1C0086618 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v75 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v75 )
        *(_QWORD *)(a1 + 344) = v75;
      if ( v75 < v15 )
        *(_QWORD *)(a1 + 352) = v15;
      if ( v133 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v100 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v50 = a1;
      if ( (_DWORD)v113 )
      {
        *(_QWORD *)(a1 + 288) = v16;
        v52 = v118;
      }
      else
      {
        v51 = *(_QWORD *)(a1 + 280);
        v52 = v118;
        if ( v118 )
        {
          if ( v51 <= v16 && (!v99 || v8 < v16 && v51 <= v8) )
          {
            v8 = v16;
            v150 = v16;
            v99 = 1;
          }
        }
        else if ( v51 < v16 )
        {
          *(_QWORD *)(a1 + 280) = v16;
        }
      }
      if ( !v52 )
      {
        v53 = (unsigned __int16 *)(a1 + 472);
        v127 = (__int64 *)(a1 + 472);
        v54 = *(unsigned __int16 **)(a1 + 472);
        v120 = v54;
        v151 = v54;
        while ( v54 != v53 && v16 > *((_QWORD *)v54 + 5) )
        {
          v78 = *(_QWORD *)v54;
          v79 = (unsigned __int16 **)*((_QWORD *)v54 + 1);
          if ( *(unsigned __int16 **)(*(_QWORD *)v54 + 8LL) != v54 || *v79 != v54 )
            __fastfail(3u);
          *v79 = (unsigned __int16 *)v78;
          *(_QWORD *)(v78 + 8) = v79;
          LfsTrackStatePriv(v50, 3LL);
          LfsTrackStatePriv(a1, 5LL);
          KeSetEvent((PRKEVENT)(v120 + 8), 0, 0);
          v53 = (unsigned __int16 *)v127;
          v54 = (unsigned __int16 *)*v127;
          v120 = v54;
          v151 = v54;
          v50 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v50 + 456) + 120LL));
    }
    v18 = v104;
    if ( (v104 & 2) != 0 )
    {
      if ( v110 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v141 = 0;
      }
      v12 = v119;
      if ( v155 >= 0 )
      {
        v76 = *(_DWORD *)(*(_QWORD *)(v119 + 72) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v76 )
          *(_DWORD *)(a1 + 488) = v76;
      }
    }
    else
    {
      v12 = v119;
    }
    v55 = v18 & 4;
    v105 = v55;
    if ( (v18 & 4) == 0 || (_BYTE)v134 )
    {
      v136 = v12;
      do
      {
        v57 = (unsigned __int16 *)(v12 + 8);
        v58 = *(unsigned __int16 **)(v12 + 8);
        v120 = v58;
        if ( !v55 && *(_DWORD *)(v12 + 48) > *(_DWORD *)(v12 + 52) )
          break;
        v59 = *(unsigned __int16 ***)(v12 + 16);
        if ( *((unsigned __int16 **)v58 + 1) != v57 || *v59 != v57 )
          __fastfail(3u);
        *v59 = v58;
        *((_QWORD *)v58 + 1) = v59;
        if ( v118 )
        {
          v80 = (unsigned __int16 **)v122;
          if ( *v122 != &v121 )
            __fastfail(3u);
          *(_QWORD *)v57 = &v121;
          *(_QWORD *)(v12 + 16) = v80;
          *v80 = v57;
          v122 = (_QWORD **)(v12 + 8);
        }
        else
        {
          LfsDeallocateLbcb(a1, v12);
          v58 = v120;
          v12 = v119;
        }
        v152 = v12;
        if ( v105 )
          break;
        v12 = (__int64)(v58 - 4);
        v119 = (__int64)(v58 - 4);
        v136 = (__int64)(v58 - 4);
        v55 = 0;
      }
      while ( v58 != (unsigned __int16 *)(a1 + 128) );
      v18 = v104;
    }
    LODWORD(v14) = v153;
    v119 = v153;
    v154 = v153;
    v13 = a3;
  }
  v7 = v118;
  v6 = a1;
  if ( !v118 )
    goto LABEL_93;
  v81 = LfsZeroLsn;
  if ( v99 )
    v81 = v8;
  LOBYTE(v98) = IsResourceAcquiredExclusiveLite;
  LOBYTE(v97) = v18 & 4;
  LOBYTE(Timeout) = 0;
  LfsFlushLfcbPriv(a1, v118, v107, v81, Timeout, v97, v98, &v121, &v108, &v131);
  v7 = 0LL;
  v126 = 0LL;
  v112 = 0;
  v56 = v108;
LABEL_213:
  v83 = *(_QWORD *)(v6 + 456);
  v84 = v83;
  if ( v7 )
  {
    while ( v121 != &v121 )
    {
      v91 = v122;
      if ( v122 == &v121 )
        v91 = v122[1];
      v92 = *v91;
      v93 = (_QWORD *)v91[1];
      if ( *(_QWORD **)(*v91 + 8LL) != v91 || (_QWORD *)*v93 != v91 )
        __fastfail(3u);
      *v93 = v92;
      *(_QWORD *)(v92 + 8) = v93;
      v94 = (_QWORD *)(v6 + 128);
      v95 = *(_QWORD *)(v6 + 128);
      if ( *(_QWORD *)(v95 + 8) != v6 + 128 )
        __fastfail(3u);
      *v91 = v95;
      v91[1] = v94;
      *(_QWORD *)(v95 + 8) = v91;
      *v94 = v91;
    }
    v84 = *(_QWORD *)(v6 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v84 + 120));
  if ( a4 )
    *(_DWORD *)(v6 + 428) &= ~0x1000u;
  *(_QWORD *)(v6 + 504) = 0LL;
  *(_DWORD *)(v83 + 176) = 0;
  LfsTrackStatePriv(v6, 1LL);
  v85 = (__int64 *)(v6 + 472);
  v86 = *(__int64 **)(v6 + 472);
  if ( v86 != (__int64 *)(v6 + 472) )
    goto LABEL_224;
  v87 = *(struct _KEVENT **)(v6 + 608);
  if ( v87 )
    KeSetEvent(v87, 0, 0);
  while ( v86 != v85 )
  {
LABEL_224:
    v88 = *(_QWORD *)(v6 + 280);
    if ( v88 <= *(_QWORD *)(v6 + 288) )
      v88 = *(_QWORD *)(v6 + 288);
    v89 = *v86;
    v90 = (__int64 **)v86[1];
    if ( v88 < v86[5] )
    {
      if ( *(__int64 **)(v89 + 8) != v86 || *v90 != v86 )
        __fastfail(3u);
      *v90 = (__int64 *)v89;
      *(_QWORD *)(v89 + 8) = v90;
      LfsTrackStatePriv(v6, 3LL);
      LfsTrackStatePriv(v6, 5LL);
      KeSetEvent((PRKEVENT)(v86 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v89 + 8) != v86 || *v90 != v86 )
      __fastfail(3u);
    *v90 = (__int64 *)v89;
    *(_QWORD *)(v89 + 8) = v90;
    LfsTrackStatePriv(v6, 3LL);
    LfsTrackStatePriv(v6, 5LL);
    KeSetEvent((PRKEVENT)(v86 + 2), 0, 0);
    v86 = (__int64 *)*v85;
  }
  if ( v56 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 48LL) = v131;
    *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL) = v56;
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 56LL) = *(_QWORD *)(v6 + 280);
    LfsIncrementFailedFlushCount(v6, (unsigned int)v56);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( v56 < 0 )
    _guard_dispatch_icall_fptr();
}
