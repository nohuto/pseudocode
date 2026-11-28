/*
 * XREFs of LfsFlushLfcb @ 0x1C000F0E0
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C000F0A0 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00106D0 (LfsReleaseLfcb.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0010710 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsFlushHeadOfTheLog @ 0x1C0010794 (LfsFlushHeadOfTheLog.c)
 *     LfsTrackStatePriv @ 0x1C00107FC (LfsTrackStatePriv.c)
 *     LfsFlushLfcbPriv @ 0x1C0024ED0 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C005A844 (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C00FB78C (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0257BF8 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int16 *v11; // r8
  char v12; // dl
  __int64 v13; // rax
  __int64 v14; // r13
  char v15; // r10
  __int64 v16; // r10
  __int64 v17; // rdx
  char v18; // cl
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  unsigned __int16 *v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r11
  unsigned int i; // r8d
  unsigned __int16 *v28; // rdx
  unsigned int v29; // r9d
  int v30; // edx
  int v31; // eax
  __int64 v32; // r9
  unsigned __int64 v33; // r8
  signed __int64 v34; // rdx
  signed __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  unsigned int v38; // r8d
  unsigned int v39; // r9d
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int16 *v42; // r9
  int v43; // r11d
  int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rdx
  void (__fastcall *v49)(_QWORD, _QWORD); // rax
  NTSTATUS v50; // eax
  struct _ERESOURCE *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  unsigned __int16 *v54; // rdx
  unsigned __int16 *v55; // rcx
  int v56; // eax
  __int64 v57; // rax
  int v58; // r14d
  unsigned __int16 *v59; // rcx
  unsigned __int16 *v60; // rdx
  unsigned __int16 **v61; // rax
  void (__fastcall *v62)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned int v65; // r10d
  bool v66; // cc
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r9
  unsigned __int16 *v74; // rbx
  __int64 v75; // r8
  _DWORD *v76; // rdx
  unsigned int v77; // eax
  unsigned __int16 *v78; // rdx
  __int64 v79; // rcx
  int v80; // edx
  __int64 v81; // rdx
  unsigned __int16 **v82; // rax
  __int64 v83; // r8
  unsigned __int16 **v84; // rdx
  __int64 v85; // r9
  int v86; // ecx
  __int64 v87; // rbx
  __int64 v88; // rcx
  __int64 *v89; // rdi
  __int64 *v90; // rbx
  struct _KEVENT *v91; // rcx
  __int64 v92; // rcx
  __int64 **v93; // rax
  __int64 v94; // rcx
  unsigned __int16 **v95; // rax
  unsigned __int16 *v96; // rdx
  unsigned __int16 ***v97; // rcx
  unsigned __int16 *v98; // rcx
  __int64 v99; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  int v101; // [rsp+28h] [rbp-1F0h]
  int v102; // [rsp+30h] [rbp-1E8h]
  char v103; // [rsp+50h] [rbp-1C8h]
  char v104; // [rsp+51h] [rbp-1C7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1C5h]
  unsigned int v107; // [rsp+58h] [rbp-1C0h]
  unsigned int v108; // [rsp+5Ch] [rbp-1BCh] BYREF
  int v109; // [rsp+60h] [rbp-1B8h]
  unsigned int v110; // [rsp+64h] [rbp-1B4h]
  unsigned int v111; // [rsp+68h] [rbp-1B0h]
  NTSTATUS v112; // [rsp+6Ch] [rbp-1ACh] BYREF
  unsigned int v113; // [rsp+70h] [rbp-1A8h]
  int v114; // [rsp+74h] [rbp-1A4h]
  char v115; // [rsp+78h] [rbp-1A0h]
  int v116; // [rsp+7Ch] [rbp-19Ch]
  unsigned int v117; // [rsp+80h] [rbp-198h]
  __int64 v118; // [rsp+88h] [rbp-190h]
  unsigned __int16 *v119; // [rsp+90h] [rbp-188h]
  unsigned int v120; // [rsp+98h] [rbp-180h]
  unsigned __int16 *v121; // [rsp+A0h] [rbp-178h]
  __int64 v122; // [rsp+A8h] [rbp-170h]
  unsigned __int16 *v123; // [rsp+B0h] [rbp-168h]
  _QWORD *v124; // [rsp+B8h] [rbp-160h] BYREF
  unsigned __int16 **v125; // [rsp+C0h] [rbp-158h]
  __int64 v126; // [rsp+C8h] [rbp-150h]
  int v127; // [rsp+D0h] [rbp-148h]
  unsigned int v128; // [rsp+D4h] [rbp-144h]
  int v129; // [rsp+D8h] [rbp-140h]
  int v130; // [rsp+DCh] [rbp-13Ch]
  __int64 v131; // [rsp+E0h] [rbp-138h]
  __int64 v132; // [rsp+E8h] [rbp-130h]
  unsigned int v133; // [rsp+F0h] [rbp-128h] BYREF
  int v134; // [rsp+F4h] [rbp-124h]
  __int64 v135; // [rsp+F8h] [rbp-120h]
  void *v136; // [rsp+100h] [rbp-118h] BYREF
  __int64 v137; // [rsp+108h] [rbp-110h] BYREF
  int v138; // [rsp+110h] [rbp-108h]
  int v139; // [rsp+114h] [rbp-104h]
  __int64 v140; // [rsp+118h] [rbp-100h] BYREF
  unsigned __int16 *v141; // [rsp+120h] [rbp-F8h]
  int v142; // [rsp+128h] [rbp-F0h]
  __int64 v143; // [rsp+130h] [rbp-E8h]
  __int64 v144; // [rsp+138h] [rbp-E0h]
  __int64 v145; // [rsp+140h] [rbp-D8h]
  __int64 v146; // [rsp+148h] [rbp-D0h]
  int v147; // [rsp+150h] [rbp-C8h]
  _DWORD *v148; // [rsp+158h] [rbp-C0h] BYREF
  __int64 v149; // [rsp+160h] [rbp-B8h]
  unsigned __int16 *v150; // [rsp+168h] [rbp-B0h]
  __int64 v151; // [rsp+170h] [rbp-A8h]
  _QWORD v152[2]; // [rsp+178h] [rbp-A0h] BYREF
  struct _KEVENT Event; // [rsp+188h] [rbp-90h] BYREF
  __int64 v154; // [rsp+1A0h] [rbp-78h]
  __int64 v155; // [rsp+1A8h] [rbp-70h]
  __int64 v156; // [rsp+1B0h] [rbp-68h]
  unsigned __int16 *v157; // [rsp+1B8h] [rbp-60h]
  unsigned __int16 *v158; // [rsp+1C0h] [rbp-58h]
  unsigned __int16 *v159; // [rsp+1C8h] [rbp-50h] BYREF
  __int64 v160; // [rsp+1D0h] [rbp-48h]
  __int64 v161; // [rsp+1D8h] [rbp-40h]

  v5 = a1;
  v129 = 0;
  v127 = 0;
  v130 = 0;
  v139 = 0;
  v118 = 0LL;
  v132 = 0LL;
  v111 = 0;
  v117 = 0;
  v104 = 0;
  v133 = 0;
  v147 = 0;
  v6 = 0LL;
  v144 = 0LL;
  v154 = 0LL;
  v7 = 0LL;
  v156 = 0LL;
  v8 = LfsZeroLsn;
  v161 = LfsZeroLsn;
  v152[0] = 0LL;
  v152[1] = 0LL;
  v114 = 0;
  v112 = 0;
  v134 = 0;
  v142 = 0;
  memset(&Event, 0, sizeof(Event));
  v103 = 0;
  v158 = 0LL;
  v125 = (unsigned __int16 **)&v124;
  v124 = &v124;
  v9 = 0LL;
  v146 = 0LL;
  v10 = 0LL;
  v145 = 0LL;
  v116 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v151 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  if ( *(_QWORD *)(v5 + 128) != v5 + 128 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v81 = *(_QWORD *)(v5 + 136) - 8LL;
      v141 = (unsigned __int16 *)v81;
      LODWORD(v11) = *(_DWORD *)(v81 + 108);
      if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
      {
        v150 = (unsigned __int16 *)(*(_QWORD *)(v81 + 72) + (*(_DWORD *)(v81 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v150 + 4);
      }
      else
      {
        a2 = *(_QWORD *)(v81 + 88);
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
        v145 = a2;
      }
    }
    else
    {
      v12 = a3;
    }
    v13 = *(_QWORD *)(v5 + 128) - 8LL;
    v121 = (unsigned __int16 *)v13;
    v160 = v13;
    v14 = *(_QWORD *)(v5 + 264);
    v154 = v14;
    v131 = v149;
    v143 = v135;
    v15 = 0;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v57 = v118;
        v5 = a1;
        if ( !v118 )
          goto LABEL_91;
        v85 = LfsZeroLsn;
        if ( v103 )
          v85 = v8;
        LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v101) = v15 & 4;
        LOBYTE(Timeout) = 0;
        LfsFlushLfcbPriv(a1, v118, v111, v85, Timeout, v101, v102, &v124, &v112, &v137);
        v57 = 0LL;
        v132 = 0LL;
        v117 = 0;
        v58 = v112;
        goto LABEL_214;
      }
      LOBYTE(v11) = v12;
      LfsFindFirstIo(a1, a2, (_DWORD)v11, v13, (__int64)&v159, (__int64)&v140, (__int64)&v133, (__int64)&v108);
      v16 = a1;
      v17 = *(unsigned int *)(a1 + 40);
      v110 = v108 * *(_DWORD *)(a1 + 40);
      v128 = v110;
      v18 = v133;
      v107 = v133;
      v109 = v133 & 4;
      if ( (v133 & 4) == 0 )
      {
        v138 = 0;
        v115 = 0;
        v122 = v140;
        goto LABEL_18;
      }
      v19 = *((_DWORD *)v121 + 27) >> 6;
      LOBYTE(v19) = (*((_DWORD *)v121 + 27) & 0x40) != 0;
      v138 = v19;
      v131 = v140;
      v149 = v140;
      v20 = *(_QWORD *)(a1 + 160);
      v122 = v20;
      v140 = v20;
      if ( *(__int16 *)(a1 + 422) < 2 )
        break;
      v21 = (unsigned int)(2 * v17);
      if ( v20 == v21 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v17);
LABEL_13:
        v22 = v17;
        v135 = v17;
        goto LABEL_14;
      }
      *(_QWORD *)(a1 + 160) = v21;
      v22 = (unsigned int)(17 * v17);
      v135 = v22;
LABEL_14:
      v18 = v107;
LABEL_15:
      if ( v116 )
        v22 = 0LL;
      v143 = v22;
      v135 = v22;
      v115 = v19;
LABEL_18:
      v23 = v18 & 2;
      LODWORD(v119) = v23;
      if ( (v18 & 2) != 0 )
      {
        LfsReleaseLfcb(a1);
        v16 = a1;
        v23 = (int)v119;
      }
      if ( !v23 )
      {
        v24 = 0LL;
        v136 = 0LL;
        v25 = 0LL;
        v120 = 0;
        v26 = (__int64)v121;
        v126 = (__int64)v121;
        v141 = v121;
        for ( i = 1; ; ++i )
        {
          v113 = i;
          if ( i > v108 )
          {
            if ( (v107 & 6) == 0 )
            {
              LfsReleaseLfcb(v16);
              v26 = v126;
              LODWORD(v25) = v120;
            }
            if ( !v109 && (_DWORD)v25 )
              MmSetAddressRangeModified(
                (PVOID)(*(_QWORD *)(v26 + 72) + (unsigned int)(*(_DWORD *)(v26 + 52) - v25)),
                (unsigned int)v25);
            v45 = a1;
            goto LABEL_60;
          }
          v28 = (unsigned __int16 *)(*(_QWORD *)(v26 + 72) + *(unsigned int *)(v26 + 52));
          v123 = v28;
          v150 = v28;
          if ( !v109 )
          {
            v119 = v28;
            v136 = v28;
            v29 = v108;
            goto LABEL_25;
          }
          if ( i != 1 )
          {
            if ( v116 )
            {
              v41 = *(unsigned int *)(v16 + 40);
              v42 = (unsigned __int16 *)((char *)v24 + v41);
            }
            else
            {
              LODWORD(v41) = *(_DWORD *)(v16 + 40);
              v42 = (unsigned __int16 *)(v122 + *(_QWORD *)(v16 + 528) + (unsigned int)v41 * (i - 1) - v143);
            }
            v136 = v42;
            goto LABEL_49;
          }
          v32 = v131;
          if ( *(__int16 *)(v16 + 422) >= 2 )
          {
            v33 = *((_QWORD *)v28 + 1);
            v34 = -*(_DWORD *)(v16 + 40) & (v33 << *(_DWORD *)(v16 + 120) >> ((unsigned __int8)*(_DWORD *)(v16 + 120) - 3));
            v35 = v33 >> *(_DWORD *)(v16 + 124);
            v155 = v35;
            if ( v34 > v131 )
              v155 = ++v35;
            if ( *(_QWORD *)(v16 + 176) != v131 )
            {
              *(_QWORD *)(v16 + 168) = v35;
              *(_QWORD *)(v16 + 176) = v32;
LABEL_137:
              *(_QWORD *)(v16 + 184) = 0LL;
              goto LABEL_44;
            }
            if ( *(_QWORD *)(v16 + 168) < v35 )
            {
              *(_QWORD *)(v16 + 168) = v35;
              goto LABEL_137;
            }
          }
LABEL_44:
          v36 = *(unsigned int *)(v16 + 184);
          if ( (_DWORD)v36 )
          {
            v110 -= v36;
            v128 = v110;
            v131 = v36 + v32;
            v149 = v36 + v32;
            v37 = v36 + v122;
            v122 = v37;
            v140 = v37;
            v38 = *(_DWORD *)(v16 + 40);
            v39 = v108 - (unsigned int)v36 / v38;
            v108 = v39;
          }
          else
          {
            v38 = *(_DWORD *)(v16 + 40);
            v39 = v108;
            v37 = v122;
          }
          if ( v116 )
            v40 = 0LL;
          else
            v40 = v37 - v143;
          LfsPrepareToWriteHeadOfTheLog(v16, v40, v37 & -(__int64)(v116 != 0), v38 * v39, &v136);
          v16 = a1;
          LODWORD(v41) = *(_DWORD *)(a1 + 40);
          v42 = (unsigned __int16 *)v136;
          v28 = v123;
          i = v113;
LABEL_49:
          v119 = v42;
          v123 = (unsigned __int16 *)((char *)v28 + *(_DWORD *)(v16 + 184) + (unsigned int)v41 * (i - 1));
          v150 = v123;
          memmove(v42, v123, (unsigned int)v41);
          i = v113;
          v29 = v108;
          if ( v113 == v108 )
          {
            v7 = *((_QWORD *)v123 + 1);
            v156 = v7;
            v16 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v43 = *(_DWORD *)(a1 + 184);
              v127 = v43;
              v139 = v43;
              v44 = *(_DWORD *)(a1 + 40);
              v130 = v43 + v108 * v44;
              v139 = v130;
              if ( v44 - (unsigned int)v123[12] < *(unsigned __int16 *)(a1 + 96) )
              {
                v129 = v130;
                v127 = v130;
              }
              else
              {
                v129 = v44 * (v108 - 1) + v43;
                v127 = v129;
              }
            }
          }
          else
          {
            v16 = a1;
          }
          v28 = v119;
          v25 = v113 - 1;
          if ( *(__int16 *)(v16 + 422) < 2 )
          {
            v25 = v131 + (unsigned int)(*(_DWORD *)(v16 + 40) * v25);
            *((_QWORD *)v119 + 1) = v25;
          }
          else
          {
            *((_DWORD *)v119 + 15) = v131 + v25 * *(_DWORD *)(v16 + 40);
          }
LABEL_25:
          v28[11] = i;
          v28[10] = v29;
          if ( v116 )
          {
            LfsComputeLogPageChecksum(v25, v28, *(unsigned int *)(v16 + 40));
            v16 = a1;
            i = v113;
            v29 = v108;
          }
          v26 = v126;
          if ( (*((_DWORD *)v123 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (*(_DWORD *)(v126 + 108) & 0x20) != 0 )
              v6 = *(_QWORD *)(v126 + 96);
            else
              v6 = *((_QWORD *)v123 + 4);
            v144 = v6;
            v104 = 1;
          }
          v30 = v109;
          if ( v109 )
          {
            v25 = v120;
          }
          else
          {
            if ( i == v29 )
            {
              v68 = *(unsigned int *)(v16 + 40);
              if ( (_DWORD)v68 != 4096 )
              {
                v69 = *(unsigned int *)(v126 + 52);
                v70 = *(_QWORD *)(v126 + 40);
                v30 = v109;
                if ( (v70 + v69) % v151 )
                {
                  i = v113;
                }
                else
                {
                  v71 = v69 + v70 + v68;
                  i = v113;
                  if ( v71 < *(_QWORD *)(v16 + 32) )
                  {
                    v110 += v68;
                    v128 = v110;
                  }
                }
                v29 = v108;
              }
            }
            *(_DWORD *)(v126 + 52) += *(_DWORD *)(v16 + 40);
            v25 = *(_DWORD *)(v16 + 40) + v120;
            v120 += *(_DWORD *)(v16 + 40);
          }
          if ( i < v29 )
          {
            v31 = *(_DWORD *)(v26 + 52);
            if ( *(_DWORD *)(v26 + 48) == v31 )
            {
              if ( !v30 )
              {
                MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + (unsigned int)(v31 - v25)), (unsigned int)v25);
                v25 = 0LL;
                v120 = 0;
                v26 = v126;
                i = v113;
              }
              v26 = *(_QWORD *)(v26 + 8) - 8LL;
              v126 = v26;
              v141 = (unsigned __int16 *)v26;
            }
          }
          v16 = a1;
          v24 = v119;
        }
      }
      v74 = v121;
      if ( v116 )
        v75 = *((_QWORD *)v121 + 5);
      else
        v75 = 0LL;
      LfsPrepareToWriteHeadOfTheLog(v16, 0LL, v75, *(unsigned int *)(v16 + 40), &v148);
      v76 = v148;
      *v148 = 1381258066;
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
      v6 = *((_QWORD *)v74 + 11);
      v144 = v6;
      v104 = 1;
      if ( v116 )
        LfsComputeLogPageChecksum(a1, v148, *(unsigned int *)(a1 + 40));
      v45 = a1;
      v77 = *(_DWORD *)(a1 + 40);
      v110 = v77;
      v128 = v77;
      v78 = v121;
      *((_DWORD *)v121 + 12) = 0;
      *((_DWORD *)v78 + 13) = v77;
LABEL_60:
      v46 = v107;
      if ( (v107 & 6) != 0 )
      {
        if ( v118 )
        {
          v73 = LfsZeroLsn;
          if ( v103 )
            v73 = v8;
          LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v101) = v107 & 4;
          LOBYTE(Timeout) = 0;
          LfsFlushLfcbPriv(v45, v118, v111, v73, Timeout, v101, v102, &v124, &v112, &v137);
          v118 = 0LL;
          v132 = 0LL;
          v103 = 0;
          v111 = 0;
          v117 = 0;
          v114 = v112;
        }
        v47 = a1;
        **(_QWORD **)(a1 + 496) = v122;
        v48 = v110;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v110;
        if ( v109 )
        {
          LfsReleaseLfcb(a1);
          v47 = a1;
          v49 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
          if ( v49 )
          {
            if ( v7 > v9 )
            {
              v49(*(_QWORD *)(a1 + 568), v7);
              v9 = v7;
              v146 = v7;
              v47 = a1;
            }
          }
        }
        if ( (v107 & 2) != 0 && qword_1C008E5F8 )
        {
          v134 = qword_1C008E5F8(*(_QWORD *)(v47 + 24), v48, v46, v24);
          v142 = v134;
        }
        LODWORD(v119) = LfsFlushHeadOfTheLog(a1, v122, &Event, v152);
        if ( (_DWORD)v119 == 259 )
        {
          v50 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        else
        {
          KeResetEvent(&Event);
          v50 = (int)v119;
        }
        if ( v50 < 0 || SLODWORD(v152[0]) < 0 )
        {
          v86 = v114;
          if ( v114 >= 0 )
          {
            if ( v50 >= 0 )
            {
              if ( SLODWORD(v152[0]) < 0 )
                v86 = v152[0];
              v114 = v86;
              v112 = v86;
            }
            else
            {
              v114 = v50;
              v112 = v50;
            }
            v137 = v122;
          }
        }
      }
      else
      {
        v62 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v45 + 576);
        if ( v62 && v6 > v9 && v104 )
        {
          if ( v6 > v10 )
            v10 = v6;
          v145 = v10;
          v62(*(_QWORD *)(v45 + 568), v10, v107, v24);
          v9 = v10;
          v146 = v10;
          v45 = a1;
          LOBYTE(v46) = v107;
        }
        v63 = v118;
        v64 = v122;
        if ( !v118 )
        {
          v63 = v122;
          v118 = v122;
          v132 = v122;
          v65 = v110;
LABEL_118:
          v117 = v65;
          v111 = v65;
          goto LABEL_119;
        }
        v65 = v111;
        v66 = v122 < v118;
        if ( v122 > v118 )
        {
          v65 = v110 + v111;
          goto LABEL_118;
        }
        while ( v66 || v65 >= 0x100000 )
        {
          v67 = LfsZeroLsn;
          if ( v103 )
            v67 = v8;
          LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v101) = v46 & 4;
          LOBYTE(Timeout) = 0;
          LfsFlushLfcbPriv(v45, v63, v65, v67, Timeout, v101, v102, &v124, &v112, &v137);
          v64 = v122;
          if ( v122 < v118 )
          {
            v63 = v122;
            v118 = v122;
            v132 = v122;
            v65 = v110;
            v111 = v110;
            v117 = v110;
          }
          else
          {
            v63 = 0LL;
            v118 = 0LL;
            v132 = 0LL;
            v65 = 0;
            v111 = 0;
            v117 = 0;
          }
          v103 = 0;
          v114 = v112;
          v45 = a1;
          LOBYTE(v46) = v107;
LABEL_119:
          v66 = v64 < v63;
        }
      }
      v51 = *(struct _ERESOURCE **)(a1 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v51, 1u);
      else
        ExAcquireResourceSharedLite(v51, 1u);
      if ( (v107 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v129;
        *(_DWORD *)(a1 + 188) = v130;
      }
      LODWORD(v119) = v107 & 2;
      if ( (v107 & 2) != 0 && qword_1C008E5F8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v79 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v79 )
          *(_QWORD *)(a1 + 344) = v79;
        if ( v79 < v14 )
          *(_QWORD *)(a1 + 352) = v14;
        if ( v134 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      }
      if ( v104 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v52 = a1;
        if ( (_DWORD)v119 )
        {
          *(_QWORD *)(a1 + 288) = v6;
          v53 = v118;
        }
        else
        {
          v53 = v118;
          if ( v118 )
          {
            v72 = *(_QWORD *)(a1 + 280);
            if ( v72 <= v6 && (!v103 || v8 < v6 && v72 <= v8) )
            {
              v8 = v6;
              v161 = v6;
              v103 = 1;
            }
          }
          else if ( *(_QWORD *)(a1 + 280) < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v53 )
        {
          v54 = (unsigned __int16 *)(a1 + 472);
          v126 = a1 + 472;
          v55 = *(unsigned __int16 **)(a1 + 472);
          v123 = v55;
          v157 = v55;
          while ( v55 != v54 && v6 > *((_QWORD *)v55 + 5) )
          {
            v83 = *(_QWORD *)v55;
            v84 = (unsigned __int16 **)*((_QWORD *)v55 + 1);
            if ( *(unsigned __int16 **)(*(_QWORD *)v55 + 8LL) != v55 || *v84 != v55 )
              __fastfail(3u);
            *v84 = (unsigned __int16 *)v83;
            *(_QWORD *)(v83 + 8) = v84;
            LfsTrackStatePriv(v52, 3LL);
            LfsTrackStatePriv(a1, 5LL);
            KeSetEvent((PRKEVENT)(v123 + 8), 0, 0);
            v54 = (unsigned __int16 *)v126;
            v55 = *(unsigned __int16 **)v126;
            v123 = v55;
            v157 = v55;
            v52 = a1;
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v52 + 456) + 120LL));
      }
      v15 = v107;
      if ( (v107 & 2) != 0 )
      {
        if ( v114 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v147 = 0;
        }
        v11 = v121;
        if ( SLODWORD(v152[0]) >= 0 )
        {
          v80 = *(_DWORD *)(*((_QWORD *)v121 + 9) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v80 )
            *(_DWORD *)(a1 + 488) = v80;
        }
      }
      else
      {
        v11 = v121;
      }
      v56 = v107 & 4;
      v109 = v56;
      if ( (v107 & 4) == 0 || (_BYTE)v138 )
      {
        v141 = v11;
        do
        {
          v59 = v11 + 4;
          v60 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
          v123 = v60;
          if ( !v56 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
            break;
          v61 = (unsigned __int16 **)*((_QWORD *)v11 + 2);
          if ( *((unsigned __int16 **)v60 + 1) != v59 || *v61 != v59 )
            __fastfail(3u);
          *v61 = v60;
          *((_QWORD *)v60 + 1) = v61;
          if ( v118 )
          {
            v82 = v125;
            if ( *v125 != (unsigned __int16 *)&v124 )
              __fastfail(3u);
            *(_QWORD *)v59 = &v124;
            *((_QWORD *)v11 + 2) = v82;
            *v82 = v59;
            v125 = (unsigned __int16 **)(v11 + 4);
          }
          else
          {
            LfsDeallocateLbcb(a1, v11);
            v60 = v123;
            v11 = v121;
          }
          v158 = v11;
          if ( v109 )
            break;
          v11 = v60 - 4;
          v121 = v60 - 4;
          v141 = v60 - 4;
          v56 = 0;
        }
        while ( v60 != (unsigned __int16 *)(a1 + 128) );
        v15 = v107;
      }
      LODWORD(v13) = (_DWORD)v159;
      v121 = v159;
      v160 = (__int64)v159;
      v12 = a3;
    }
    v22 = (unsigned int)(2 * v17);
    if ( v20 != v22 )
    {
      *(_QWORD *)(a1 + 160) = v22;
      v135 = (unsigned int)(2 * v17);
      goto LABEL_15;
    }
    *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v17);
    goto LABEL_13;
  }
  v57 = v118;
LABEL_91:
  v58 = v114;
LABEL_214:
  v87 = *(_QWORD *)(v5 + 456);
  v88 = v87;
  if ( v57 )
  {
    while ( v124 != &v124 )
    {
      v95 = v125;
      if ( v125 == (unsigned __int16 **)&v124 )
        v95 = (unsigned __int16 **)v125[1];
      v96 = (__int64)*v95;
      v97 = v95[1];
      if ( *((unsigned __int16 ***)*v95 + 1) != v95 || (unsigned __int16 **)*v97 != v95 )
        __fastfail(3u);
      *v97 = v96;
      *(_QWORD *)(v96 + 8) = v97;
      v98 = (_QWORD *)(v5 + 128);
      v99 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v99 + 8) != v5 + 128 )
        __fastfail(3u);
      *v95 = (unsigned __int16 *)v99;
      v95[1] = (unsigned __int16 *)v98;
      *(_QWORD *)(v99 + 8) = v95;
      *v98 = v95;
    }
    v88 = *(_QWORD *)(v5 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v88 + 120));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v87 + 176) = 0;
  LfsTrackStatePriv(v5, 1LL);
  v89 = (__int64 *)(v5 + 472);
  v90 = *(__int64 **)(v5 + 472);
  if ( v90 != (__int64 *)(v5 + 472) )
    goto LABEL_225;
  v91 = *(struct _KEVENT **)(v5 + 608);
  if ( v91 )
    KeSetEvent(v91, 0, 0);
  while ( v90 != v89 )
  {
LABEL_225:
    v92 = *(_QWORD *)(v5 + 280);
    if ( v92 <= *(_QWORD *)(v5 + 288) )
      v92 = *(_QWORD *)(v5 + 288);
    v93 = (__int64 **)v90[1];
    v66 = v92 < v90[5];
    v94 = *v90;
    if ( v66 )
    {
      if ( *(__int64 **)(v94 + 8) != v90 || *v93 != v90 )
        __fastfail(3u);
      *v93 = (__int64 *)v94;
      *(_QWORD *)(v94 + 8) = v93;
      LfsTrackStatePriv(v5, 3LL);
      LfsTrackStatePriv(v5, 5LL);
      KeSetEvent((PRKEVENT)(v90 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v94 + 8) != v90 || *v93 != v90 )
      __fastfail(3u);
    *v93 = (__int64 *)v94;
    *(_QWORD *)(v94 + 8) = v93;
    LfsTrackStatePriv(v5, 3LL);
    LfsTrackStatePriv(v5, 5LL);
    KeSetEvent((PRKEVENT)(v90 + 2), 0, 0);
    v90 = (__int64 *)*v89;
  }
  if ( v58 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 48LL) = v137;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v58;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *(_QWORD *)(v5 + 280);
    LfsIncrementFailedFlushCount(v5, (unsigned int)v58);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v58 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v58);
}
