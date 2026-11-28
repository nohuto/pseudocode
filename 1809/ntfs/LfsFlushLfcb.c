/*
 * XREFs of LfsFlushLfcb @ 0x1C000F860
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C000F820 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C0010E08 (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0010E70 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsTrackStatePriv @ 0x1C0010EF4 (LfsTrackStatePriv.c)
 *     LfsReleaseLfcb @ 0x1C0010F3C (LfsReleaseLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0018E54 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C005A96C (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C00E30BC (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C00E33BC (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C024D3E8 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  _QWORD *v11; // r12
  unsigned __int16 *v12; // r8
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 v17; // r12
  char v18; // r10
  __int64 v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // r9d
  __int64 v22; // r8
  int v23; // r11d
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r11
  unsigned int v30; // eax
  unsigned __int16 *v31; // r9
  unsigned __int16 *v32; // rdx
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  int v35; // ecx
  int v36; // eax
  __int64 v37; // r11
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  unsigned int v41; // r9d
  unsigned int v42; // ecx
  __int64 v43; // r11
  __int64 v44; // rdx
  __int64 v45; // rdx
  void *v46; // rcx
  int v47; // r11d
  int v48; // edx
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // r8
  __int64 v52; // rcx
  void (__fastcall *v53)(_QWORD, _QWORD); // rax
  NTSTATUS v54; // eax
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int16 *v59; // rdx
  unsigned __int16 *v60; // rcx
  int v61; // eax
  unsigned __int16 *v62; // rcx
  unsigned __int16 *v63; // rdx
  int v64; // r14d
  unsigned __int16 **v65; // rax
  void (__fastcall *v66)(_QWORD, _QWORD); // rax
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned int v69; // r10d
  bool v70; // cc
  __int64 v71; // r9
  __int64 v72; // rcx
  __int64 v73; // r9
  unsigned __int16 *v74; // rbx
  __int64 v75; // r8
  _DWORD *v76; // rdx
  int v77; // eax
  unsigned __int16 *v78; // rdx
  __int64 v79; // rcx
  int v80; // edx
  __int64 v81; // rdx
  __int64 v82; // r8
  unsigned __int16 **v83; // rdx
  unsigned __int16 **v84; // rax
  __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rax
  int v89; // ecx
  __int64 v90; // rdi
  __int64 v91; // rcx
  __int64 *v92; // rsi
  __int64 *v93; // rdi
  struct _KEVENT *v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 **v97; // rcx
  unsigned __int16 **v98; // rax
  unsigned __int16 *v99; // rdx
  unsigned __int16 ***v100; // rcx
  unsigned __int16 *v101; // rcx
  __int64 v102; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  int v104; // [rsp+28h] [rbp-1F0h]
  int v105; // [rsp+30h] [rbp-1E8h]
  char v106; // [rsp+50h] [rbp-1C8h]
  char v107; // [rsp+51h] [rbp-1C7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1C5h]
  char v110; // [rsp+58h] [rbp-1C0h]
  unsigned int v111; // [rsp+5Ch] [rbp-1BCh] BYREF
  int v112; // [rsp+60h] [rbp-1B8h]
  int v113; // [rsp+64h] [rbp-1B4h]
  int v114; // [rsp+68h] [rbp-1B0h]
  unsigned int v115; // [rsp+6Ch] [rbp-1ACh]
  NTSTATUS v116; // [rsp+70h] [rbp-1A8h] BYREF
  int v117; // [rsp+74h] [rbp-1A4h]
  char v118; // [rsp+78h] [rbp-1A0h]
  int v119; // [rsp+7Ch] [rbp-19Ch]
  int v120; // [rsp+80h] [rbp-198h]
  unsigned int v121; // [rsp+84h] [rbp-194h]
  unsigned int v122; // [rsp+88h] [rbp-190h]
  __int64 v123; // [rsp+90h] [rbp-188h]
  __int64 v124; // [rsp+98h] [rbp-180h]
  unsigned __int16 *v125; // [rsp+A0h] [rbp-178h]
  unsigned __int16 *v126; // [rsp+A8h] [rbp-170h]
  _QWORD *v127; // [rsp+B0h] [rbp-168h] BYREF
  unsigned __int16 **v128; // [rsp+B8h] [rbp-160h]
  __int64 v129; // [rsp+C0h] [rbp-158h]
  int v130; // [rsp+C8h] [rbp-150h]
  int v131; // [rsp+CCh] [rbp-14Ch]
  int v132; // [rsp+D0h] [rbp-148h]
  int v133; // [rsp+D4h] [rbp-144h]
  unsigned __int16 *v134; // [rsp+D8h] [rbp-140h]
  __int64 v135; // [rsp+E0h] [rbp-138h]
  unsigned int v136; // [rsp+E8h] [rbp-130h] BYREF
  int v137; // [rsp+ECh] [rbp-12Ch]
  __int64 v138; // [rsp+F0h] [rbp-128h]
  __int64 v139; // [rsp+F8h] [rbp-120h]
  void *v140; // [rsp+100h] [rbp-118h] BYREF
  __int64 v141; // [rsp+108h] [rbp-110h] BYREF
  int v142; // [rsp+110h] [rbp-108h]
  int v143; // [rsp+114h] [rbp-104h]
  __int64 v144; // [rsp+118h] [rbp-100h] BYREF
  unsigned __int16 *v145; // [rsp+120h] [rbp-F8h]
  __int64 v146; // [rsp+128h] [rbp-F0h]
  int v147; // [rsp+130h] [rbp-E8h]
  __int64 v148; // [rsp+138h] [rbp-E0h]
  int v149; // [rsp+140h] [rbp-D8h]
  _DWORD *v150; // [rsp+148h] [rbp-D0h] BYREF
  __int64 v151; // [rsp+150h] [rbp-C8h]
  unsigned __int16 *v152; // [rsp+158h] [rbp-C0h]
  __int64 v153; // [rsp+160h] [rbp-B8h]
  __int64 v154; // [rsp+168h] [rbp-B0h]
  __int64 v155; // [rsp+170h] [rbp-A8h]
  __int64 v156; // [rsp+178h] [rbp-A0h]
  __int64 v157; // [rsp+180h] [rbp-98h]
  __int64 v158; // [rsp+188h] [rbp-90h]
  unsigned __int16 *v159; // [rsp+190h] [rbp-88h]
  unsigned __int16 *v160; // [rsp+198h] [rbp-80h]
  unsigned __int16 *v161; // [rsp+1A0h] [rbp-78h] BYREF
  __int64 v162; // [rsp+1A8h] [rbp-70h]
  int v163; // [rsp+1B0h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v165; // [rsp+1D8h] [rbp-40h]

  v6 = a1;
  v132 = 0;
  v130 = 0;
  v133 = 0;
  v143 = 0;
  v7 = 0LL;
  v124 = 0LL;
  v135 = 0LL;
  v115 = 0;
  v121 = 0;
  v107 = 0;
  v136 = 0;
  v147 = 0;
  v8 = LfsZeroLsn;
  v158 = LfsZeroLsn;
  v117 = 0;
  v116 = 0;
  v137 = 0;
  v149 = 0;
  v106 = 0;
  v160 = 0LL;
  v128 = (unsigned __int16 **)&v127;
  v127 = &v127;
  v9 = 0LL;
  v155 = 0LL;
  v10 = 0LL;
  v154 = 0LL;
  v120 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v153 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v6 + 428) |= 0x1000u;
  v11 = (_QWORD *)(v6 + 128);
  if ( (_QWORD *)*v11 == v11 )
  {
LABEL_97:
    v64 = v117;
    goto LABEL_215;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 > **(_QWORD **)(v6 + 200) )
  {
    v81 = *(_QWORD *)(v6 + 136) - 8LL;
    v145 = (unsigned __int16 *)v81;
    LODWORD(v12) = *(_DWORD *)(v81 + 108);
    if ( ((unsigned __int8)v12 & 0x20) == 0 && (*(_BYTE *)(v6 + 428) & 8) != 0 )
    {
      v152 = (unsigned __int16 *)(*(_QWORD *)(v81 + 72) + (*(_DWORD *)(v81 + 64) & (unsigned int)-*(_DWORD *)(v6 + 40)));
      a2 = *((_QWORD *)v152 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v81 + 88);
    }
    if ( ((unsigned __int8)v12 & 0x20) != 0 )
    {
      v13 = 1;
      a3 = 1;
    }
    else
    {
      v13 = 0;
      a3 = 0;
      v10 = a2;
      v154 = a2;
    }
  }
  else
  {
    v13 = a3;
  }
  v14 = *v11 - 8LL;
  v125 = (unsigned __int16 *)v14;
  v162 = v14;
  v15 = *(_QWORD *)(v6 + 264);
  v165 = v15;
  v139 = v151;
  v148 = v138;
  v16 = v146;
  v17 = v157;
  v18 = 0;
  while ( (v18 & 1) == 0 )
  {
    LOBYTE(v12) = v13;
    LfsFindFirstIo(a1, a2, (_DWORD)v12, v14, (__int64)&v161, (__int64)&v144, (__int64)&v136, (__int64)&v111);
    v19 = a1;
    v20 = *(unsigned int *)(a1 + 40);
    v21 = v111;
    v114 = v111 * *(_DWORD *)(a1 + 40);
    v131 = v114;
    v22 = v136;
    v110 = v136;
    v112 = v136 & 4;
    if ( (v136 & 4) == 0 )
    {
      v142 = 0;
      v118 = 0;
      v123 = v144;
      goto LABEL_18;
    }
    v23 = *((_DWORD *)v125 + 27) >> 6;
    LOBYTE(v23) = (*((_DWORD *)v125 + 27) & 0x40) != 0;
    v142 = v23;
    v139 = v144;
    v151 = v144;
    v24 = *(_QWORD *)(a1 + 160);
    v123 = v24;
    v144 = v24;
    v25 = (unsigned int)(2 * v20);
    v21 = v111;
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
        v138 = v20;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 160) = v25;
      v25 = (unsigned int)(17 * v20);
    }
    v138 = v25;
LABEL_15:
    if ( v120 )
      v25 = 0LL;
    v148 = v25;
    v138 = v25;
    v118 = v23;
LABEL_18:
    v26 = v22 & 2;
    v119 = v26;
    if ( (v22 & 2) != 0 )
    {
      LfsReleaseLfcb(a1, v20, v22);
      v19 = a1;
      v26 = v119;
      v21 = v111;
    }
    if ( !v26 )
    {
      v27 = 0LL;
      v140 = 0LL;
      v28 = 0LL;
      v122 = 0;
      v29 = (__int64)v125;
      v129 = (__int64)v125;
      v145 = v125;
      v113 = 1;
      v30 = 1;
      while ( 1 )
      {
        if ( v30 > v21 )
        {
          if ( (v110 & 6) == 0 )
          {
            LfsReleaseLfcb(v19, 0LL, v28);
            v29 = v129;
            LODWORD(v28) = v122;
          }
          if ( !v112 && (_DWORD)v28 )
            MmSetAddressRangeModified(
              (PVOID)(*(_QWORD *)(v29 + 72) + (unsigned int)(*(_DWORD *)(v29 + 52) - v28)),
              (unsigned int)v28);
          v50 = a1;
          goto LABEL_60;
        }
        v31 = (unsigned __int16 *)(*(_QWORD *)(v29 + 72) + *(unsigned int *)(v29 + 52));
        v126 = v31;
        v152 = v31;
        if ( !v112 )
        {
          v32 = v31;
          v134 = v31;
          v140 = v31;
          v33 = v111;
          goto LABEL_25;
        }
        if ( v30 != 1 )
        {
          v45 = *(unsigned int *)(v19 + 40);
          if ( v120 )
            v46 = (void *)(v45 + v27);
          else
            v46 = (void *)(v123 + *(_QWORD *)(v19 + 528) + (unsigned int)v45 * (v30 - 1) - v148);
          v140 = v46;
          goto LABEL_49;
        }
        v37 = v139;
        if ( *(__int16 *)(v19 + 422) >= 2 )
        {
          v38 = -*(_DWORD *)(v19 + 40) & (*((_QWORD *)v31 + 1) << *(_DWORD *)(v19 + 120) >> ((unsigned __int8)*(_DWORD *)(v19 + 120)
                                                                                           - 3));
          v39 = *((_QWORD *)v31 + 1) >> *(_DWORD *)(v19 + 124);
          v156 = v39;
          if ( v38 > v139 )
            v156 = ++v39;
          if ( *(_QWORD *)(v19 + 176) != v139 )
          {
            *(_QWORD *)(v19 + 168) = v39;
            *(_QWORD *)(v19 + 176) = v37;
LABEL_136:
            *(_QWORD *)(v19 + 184) = 0LL;
            goto LABEL_44;
          }
          if ( *(_QWORD *)(v19 + 168) < v39 )
          {
            *(_QWORD *)(v19 + 168) = v39;
            goto LABEL_136;
          }
        }
LABEL_44:
        v40 = *(unsigned int *)(v19 + 184);
        v41 = *(_DWORD *)(v19 + 40);
        if ( (_DWORD)v40 )
        {
          v114 -= v40;
          v131 = v114;
          v139 = v40 + v37;
          v151 = v40 + v37;
          v43 = v40 + v123;
          v123 = v43;
          v144 = v43;
          v42 = v111 - (unsigned int)v40 / v41;
          v111 = v42;
        }
        else
        {
          v42 = v111;
          v43 = v123;
        }
        if ( v120 )
          v44 = 0LL;
        else
          v44 = v43 - v148;
        LfsPrepareToWriteHeadOfTheLog(v19, v44, v43 & -(__int64)(v120 != 0), v42 * v41, &v140);
        v19 = a1;
        LODWORD(v45) = *(_DWORD *)(a1 + 40);
        v46 = v140;
        v31 = v126;
LABEL_49:
        v134 = (unsigned __int16 *)v46;
        v119 = v113 - 1;
        v126 = (unsigned __int16 *)((char *)v31 + (unsigned int)(*(_DWORD *)(v19 + 184) + v45 * (v113 - 1)));
        v152 = v126;
        memmove(v46, v126, (unsigned int)v45);
        v33 = v111;
        if ( v113 == v111 )
        {
          v17 = *((_QWORD *)v126 + 1);
          v157 = v17;
          v19 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v47 = *(_DWORD *)(a1 + 184);
            v130 = v47;
            v143 = v47;
            v48 = *(_DWORD *)(a1 + 40);
            v133 = v47 + v111 * v48;
            v143 = v133;
            if ( v48 - (unsigned int)v126[12] < *(unsigned __int16 *)(a1 + 96) )
            {
              v132 = v133;
              v130 = v133;
            }
            else
            {
              v132 = v48 * (v111 - 1) + v47;
              v130 = v132;
            }
          }
        }
        else
        {
          v19 = a1;
        }
        v49 = v139 + (unsigned int)(*(_DWORD *)(v19 + 40) * v119);
        v27 = 2LL;
        v32 = v134;
        if ( *(__int16 *)(v19 + 422) < 2 )
          *((_QWORD *)v134 + 1) = v49;
        else
          *((_DWORD *)v134 + 15) = v49;
LABEL_25:
        v34 = v113;
        v32[11] = v113;
        v32[10] = v33;
        if ( v120 )
        {
          LfsComputeLogPageChecksum(v27, v32, *(unsigned int *)(v19 + 40));
          v19 = a1;
          v34 = v113;
          v33 = v111;
        }
        v29 = v129;
        if ( (*((_DWORD *)v126 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v19 + 428) & 8) == 0 || (*(_DWORD *)(v129 + 108) & 0x20) != 0 )
            v16 = *(_QWORD *)(v129 + 96);
          else
            v16 = *((_QWORD *)v126 + 4);
          v146 = v16;
          v107 = 1;
        }
        v35 = v112;
        if ( v112 )
        {
          v28 = v122;
        }
        else
        {
          if ( v34 == v33 )
          {
            v72 = *(unsigned int *)(v19 + 40);
            if ( (_DWORD)v72 != 4096 )
            {
              v86 = *(unsigned int *)(v129 + 52);
              v87 = *(_QWORD *)(v129 + 40);
              if ( (v87 + v86) % v153 )
              {
                v34 = v113;
              }
              else
              {
                v88 = v86 + v87 + v72;
                v34 = v113;
                if ( v88 < *(_QWORD *)(v19 + 32) )
                {
                  v114 += v72;
                  v131 = v114;
                }
              }
            }
            v35 = v112;
          }
          *(_DWORD *)(v129 + 52) += *(_DWORD *)(v19 + 40);
          v28 = *(_DWORD *)(v19 + 40) + v122;
          v122 += *(_DWORD *)(v19 + 40);
        }
        if ( v34 < v111 )
        {
          v36 = *(_DWORD *)(v29 + 52);
          if ( *(_DWORD *)(v29 + 48) == v36 )
          {
            if ( !v35 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v29 + 72) + (unsigned int)(v36 - v28)), (unsigned int)v28);
              v28 = 0LL;
              v122 = 0;
              v29 = v129;
              v34 = v113;
            }
            v29 = *(_QWORD *)(v29 + 8) - 8LL;
            v129 = v29;
            v145 = (unsigned __int16 *)v29;
          }
        }
        v113 = v34 + 1;
        v30 = v34 + 1;
        v19 = a1;
        v27 = (__int64)v134;
        v21 = v111;
      }
    }
    v74 = v125;
    if ( v120 )
      v75 = *((_QWORD *)v125 + 5);
    else
      v75 = 0LL;
    LfsPrepareToWriteHeadOfTheLog(v19, 0LL, v75, *(unsigned int *)(v19 + 40), &v150);
    v76 = v150;
    *v150 = 1381258066;
    *((_QWORD *)v76 + 1) = LfsLi0;
    *((_WORD *)v76 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v76 + 3) = *(_WORD *)(a1 + 418);
    v76[4] = *(_DWORD *)(a1 + 40);
    v76[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v76 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v76 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v76 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*((_QWORD *)v74 + 9) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v76 + *(unsigned int *)(a1 + 76), *((const void **)v74 + 9), *((unsigned int *)v74 + 12));
    v16 = *((_QWORD *)v74 + 11);
    v146 = v16;
    v107 = 1;
    if ( v120 )
      LfsComputeLogPageChecksum(a1, v150, *(unsigned int *)(a1 + 40));
    v50 = a1;
    v77 = *(_DWORD *)(a1 + 40);
    v114 = v77;
    v131 = v77;
    v78 = v125;
    *((_DWORD *)v125 + 12) = 0;
    *((_DWORD *)v78 + 13) = v77;
LABEL_60:
    v51 = v110;
    if ( (v110 & 6) != 0 )
    {
      if ( v124 )
      {
        v73 = LfsZeroLsn;
        if ( v106 )
          v73 = v8;
        LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v104) = v110 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(v50, v124, v115, v73, Timeout, v104, v105, &v127, &v116, &v141);
        v124 = 0LL;
        v135 = 0LL;
        v106 = 0;
        v115 = 0;
        v121 = 0;
        v117 = v116;
      }
      v52 = a1;
      **(_QWORD **)(a1 + 496) = v123;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v114;
      if ( v112 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        v52 = a1;
        v53 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
        if ( v53 && v17 > v9 )
        {
          v53(*(_QWORD *)(a1 + 568), v17);
          v9 = v17;
          v155 = v17;
          v52 = a1;
        }
      }
      if ( (v110 & 2) != 0 && qword_1C008F718 )
      {
        v137 = qword_1C008F718(*(_QWORD *)(v52 + 24));
        v149 = v137;
      }
      v119 = LfsFlushHeadOfTheLog(a1, v123, &Event, &v163);
      if ( v119 == 259 )
      {
        v54 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        KeResetEvent(&Event);
        v54 = v119;
      }
      if ( v54 < 0 || v163 < 0 )
      {
        v89 = v117;
        if ( v117 >= 0 )
        {
          if ( v54 >= 0 )
          {
            if ( v163 < 0 )
              v89 = v163;
            v117 = v89;
            v116 = v89;
          }
          else
          {
            v117 = v54;
            v116 = v54;
          }
          v141 = v123;
        }
      }
    }
    else
    {
      v66 = *(void (__fastcall **)(_QWORD, _QWORD))(v50 + 576);
      if ( v66 && v16 > v9 && v107 )
      {
        if ( v16 > v10 )
          v10 = v16;
        v154 = v10;
        v66(*(_QWORD *)(v50 + 568), v10);
        v9 = v10;
        v155 = v10;
        v50 = a1;
        v51 = v110;
      }
      v67 = v124;
      v68 = v123;
      if ( !v124 )
      {
        v67 = v123;
        v124 = v123;
        v135 = v123;
        v69 = v114;
LABEL_119:
        v121 = v69;
        v115 = v69;
        goto LABEL_120;
      }
      v69 = v115;
      v70 = v123 < v124;
      if ( v123 > v124 )
      {
        v69 = v114 + v115;
        goto LABEL_119;
      }
      while ( v70 || v69 >= 0x100000 )
      {
        v71 = LfsZeroLsn;
        if ( v106 )
          v71 = v8;
        LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v104) = v51 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(v50, v67, v69, v71, Timeout, v104, v105, &v127, &v116, &v141);
        v68 = v123;
        if ( v123 < v124 )
        {
          v67 = v123;
          v124 = v123;
          v135 = v123;
          v69 = v114;
          v115 = v114;
          v121 = v114;
        }
        else
        {
          v67 = 0LL;
          v124 = 0LL;
          v135 = 0LL;
          v69 = 0;
          v115 = 0;
          v121 = 0;
        }
        v106 = 0;
        v117 = v116;
        v50 = a1;
        v51 = v110;
LABEL_120:
        v70 = v68 < v67;
      }
    }
    v55 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v55, 1u);
    else
      ExAcquireResourceSharedLite(v55, 1u);
    if ( (v110 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v132;
      *(_DWORD *)(a1 + 188) = v133;
    }
    v119 = v110 & 2;
    if ( (v110 & 2) != 0 && qword_1C008F718 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v79 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v79 )
        *(_QWORD *)(a1 + 344) = v79;
      if ( v79 < v15 )
        *(_QWORD *)(a1 + 352) = v15;
      if ( v137 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v107 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v56 = a1;
      if ( v119 )
      {
        *(_QWORD *)(a1 + 288) = v16;
        v58 = v124;
      }
      else
      {
        v57 = *(_QWORD *)(a1 + 280);
        v58 = v124;
        if ( v124 )
        {
          if ( v57 <= v16 && (!v106 || v8 < v16 && v57 <= v8) )
          {
            v8 = v16;
            v158 = v16;
            v106 = 1;
          }
        }
        else if ( v57 < v16 )
        {
          *(_QWORD *)(a1 + 280) = v16;
        }
      }
      if ( !v58 )
      {
        v59 = (unsigned __int16 *)(a1 + 472);
        v129 = a1 + 472;
        v60 = *(unsigned __int16 **)(a1 + 472);
        v126 = v60;
        v159 = v60;
        while ( v60 != v59 && v16 > *((_QWORD *)v60 + 5) )
        {
          v82 = *(_QWORD *)v60;
          v83 = (unsigned __int16 **)*((_QWORD *)v60 + 1);
          if ( *(unsigned __int16 **)(*(_QWORD *)v60 + 8LL) != v60 || *v83 != v60 )
LABEL_213:
            __fastfail(3u);
          *v83 = (unsigned __int16 *)v82;
          *(_QWORD *)(v82 + 8) = v83;
          LfsTrackStatePriv(v56, 3LL);
          LfsTrackStatePriv(a1, 5LL);
          KeSetEvent((PRKEVENT)(v126 + 8), 0, 0);
          v59 = (unsigned __int16 *)v129;
          v60 = *(unsigned __int16 **)v129;
          v126 = v60;
          v159 = v60;
          v56 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v56 + 456) + 120LL));
    }
    v18 = v110;
    if ( (v110 & 2) != 0 )
    {
      if ( v117 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v147 = 0;
      }
      v12 = v125;
      if ( v163 >= 0 )
      {
        v80 = *(_DWORD *)(*((_QWORD *)v125 + 9) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v80 )
          *(_DWORD *)(a1 + 488) = v80;
      }
    }
    else
    {
      v12 = v125;
    }
    v61 = v110 & 4;
    v112 = v61;
    if ( (v110 & 4) == 0 || (_BYTE)v142 )
    {
      v145 = v12;
      do
      {
        v62 = v12 + 4;
        v63 = (unsigned __int16 *)*((_QWORD *)v12 + 1);
        v126 = v63;
        if ( !v61 && *((_DWORD *)v12 + 12) > *((_DWORD *)v12 + 13) )
          break;
        v65 = (unsigned __int16 **)*((_QWORD *)v12 + 2);
        if ( *((unsigned __int16 **)v63 + 1) != v62 || *v65 != v62 )
          goto LABEL_213;
        *v65 = v63;
        *((_QWORD *)v63 + 1) = v65;
        if ( v124 )
        {
          v84 = v128;
          if ( *v128 != (unsigned __int16 *)&v127 )
            goto LABEL_213;
          *(_QWORD *)v62 = &v127;
          *((_QWORD *)v12 + 2) = v84;
          *v84 = v62;
          v128 = (unsigned __int16 **)(v12 + 4);
        }
        else
        {
          LfsDeallocateLbcb(a1, v12);
          v63 = v126;
          v12 = v125;
        }
        v160 = v12;
        if ( v112 )
          break;
        v12 = v63 - 4;
        v125 = v63 - 4;
        v145 = v63 - 4;
        v61 = 0;
      }
      while ( v63 != (unsigned __int16 *)(a1 + 128) );
      v18 = v110;
    }
    LODWORD(v14) = (_DWORD)v161;
    v125 = v161;
    v162 = (__int64)v161;
    v13 = a3;
  }
  v7 = v124;
  v6 = a1;
  if ( !v124 )
    goto LABEL_97;
  v85 = LfsZeroLsn;
  if ( v106 )
    v85 = v8;
  LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
  LOBYTE(v104) = v18 & 4;
  LOBYTE(Timeout) = 0;
  LfsFlushLfcbPriv(a1, v124, v115, v85, Timeout, v104, v105, &v127, &v116, &v141);
  v7 = 0LL;
  v135 = 0LL;
  v121 = 0;
  v64 = v116;
LABEL_215:
  v90 = *(_QWORD *)(v6 + 456);
  v91 = v90;
  if ( v7 )
  {
    while ( v127 != &v127 )
    {
      v98 = v128;
      if ( v128 == (unsigned __int16 **)&v127 )
        v98 = (unsigned __int16 **)v128[1];
      v99 = (__int64)*v98;
      v100 = v98[1];
      if ( *((unsigned __int16 ***)*v98 + 1) != v98 )
        goto LABEL_235;
      if ( (unsigned __int16 **)*v100 != v98 )
        goto LABEL_235;
      *v100 = v99;
      *(_QWORD *)(v99 + 8) = v100;
      v101 = (_QWORD *)(v6 + 128);
      v102 = *(_QWORD *)(v6 + 128);
      if ( *(_QWORD *)(v102 + 8) != v6 + 128 )
        goto LABEL_235;
      *v98 = (unsigned __int16 *)v102;
      v98[1] = (unsigned __int16 *)v101;
      *(_QWORD *)(v102 + 8) = v98;
      *v101 = v98;
    }
    v91 = *(_QWORD *)(v6 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v91 + 120));
  if ( a4 )
    *(_DWORD *)(v6 + 428) &= ~0x1000u;
  *(_QWORD *)(v6 + 504) = 0LL;
  *(_DWORD *)(v90 + 176) = 0;
  LfsTrackStatePriv(v6, 1LL);
  v92 = (__int64 *)(v6 + 472);
  v93 = *(__int64 **)(v6 + 472);
  if ( v93 != (__int64 *)(v6 + 472) )
    goto LABEL_226;
  v94 = *(struct _KEVENT **)(v6 + 608);
  if ( v94 )
    KeSetEvent(v94, 0, 0);
  while ( 1 )
  {
    if ( v93 == v92 )
      goto LABEL_222;
LABEL_226:
    v95 = *(_QWORD *)(v6 + 280);
    if ( v95 <= *(_QWORD *)(v6 + 288) )
      v95 = *(_QWORD *)(v6 + 288);
    v96 = *v93;
    v97 = (__int64 **)v93[1];
    if ( v95 < v93[5] )
      break;
    if ( *(__int64 **)(v96 + 8) != v93 || *v97 != v93 )
      goto LABEL_235;
    *v97 = (__int64 *)v96;
    *(_QWORD *)(v96 + 8) = v97;
    LfsTrackStatePriv(v6, 3LL);
    LfsTrackStatePriv(v6, 5LL);
    KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
    v93 = (__int64 *)*v92;
  }
  if ( *(__int64 **)(v96 + 8) != v93 || *v97 != v93 )
LABEL_235:
    __fastfail(3u);
  *v97 = (__int64 *)v96;
  *(_QWORD *)(v96 + 8) = v97;
  LfsTrackStatePriv(v6, 3LL);
  LfsTrackStatePriv(v6, 5LL);
  KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
LABEL_222:
  if ( v64 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 48LL) = v141;
    *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL) = v64;
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 56LL) = *(_QWORD *)(v6 + 280);
    LfsIncrementFailedFlushCount(v6, (unsigned int)v64);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( v64 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v6 + 592))(*(_QWORD *)(v6 + 584), 1LL, (unsigned int)v64);
}
