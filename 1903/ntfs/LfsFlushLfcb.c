/*
 * XREFs of LfsFlushLfcb @ 0x1C001EC90
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C001EC50 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C001D9CC (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x1C0020280 (LfsReleaseLfcb.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C00202C0 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsFlushHeadOfTheLog @ 0x1C0020344 (LfsFlushHeadOfTheLog.c)
 *     LfsTrackStatePriv @ 0x1C00203AC (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C005AE04 (LfsComputeLogPageChecksum.c)
 *     LfsDeallocateLbcb @ 0x1C012A0DC (LfsDeallocateLbcb.c)
 *     LfsFindFirstIo @ 0x1C012B26C (LfsFindFirstIo.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0258238 (LfsIncrementFailedFlushCount.c)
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
  LARGE_INTEGER v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  unsigned __int16 *v24; // r9
  LONGLONG v25; // rcx
  __int64 v26; // r11
  unsigned int i; // r8d
  unsigned __int16 *v28; // rdx
  unsigned int v29; // r9d
  int v30; // edx
  int v31; // eax
  LARGE_INTEGER v32; // r9
  unsigned __int64 v33; // r8
  signed __int64 v34; // rdx
  signed __int64 v35; // r8
  __int64 v36; // rcx
  LARGE_INTEGER v37; // r11
  unsigned int v38; // r8d
  unsigned int v39; // r9d
  LONGLONG v40; // rdx
  __int64 v41; // rcx
  unsigned __int16 *v42; // r9
  int v43; // r11d
  int v44; // edx
  __int64 v45; // rcx
  char v46; // r8
  __int64 v47; // rcx
  void (__fastcall *v48)(_QWORD, _QWORD); // rax
  NTSTATUS v49; // eax
  struct _ERESOURCE *v50; // rcx
  __int64 v51; // rax
  LARGE_INTEGER v52; // rdx
  unsigned __int16 *v53; // rdx
  unsigned __int16 *v54; // rcx
  int v55; // eax
  LARGE_INTEGER v56; // rax
  int v57; // r14d
  unsigned __int16 *v58; // rcx
  unsigned __int16 *v59; // rdx
  unsigned __int16 **v60; // rax
  void (__fastcall *v61)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  LARGE_INTEGER v62; // rdx
  LARGE_INTEGER v63; // rax
  unsigned int v64; // r10d
  bool v65; // cc
  __int64 v66; // r9
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rax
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
  __int64 v82; // r8
  unsigned __int16 **v83; // rdx
  __int64 v84; // r9
  NTSTATUS v85; // ecx
  __int64 v86; // rbx
  __int64 v87; // rcx
  __int64 *v88; // rdi
  __int64 *v89; // rbx
  struct _KEVENT *v90; // rcx
  __int64 v91; // rcx
  __int64 **v92; // rax
  __int64 v93; // rcx
  unsigned __int16 **v94; // rax
  unsigned __int16 *v95; // rdx
  unsigned __int16 ***v96; // rcx
  unsigned __int16 *v97; // rcx
  __int64 v98; // rdx
  char v99; // [rsp+50h] [rbp-1C8h]
  char v100; // [rsp+51h] [rbp-1C7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1C5h]
  unsigned int v103; // [rsp+58h] [rbp-1C0h]
  unsigned int v104; // [rsp+5Ch] [rbp-1BCh] BYREF
  int v105; // [rsp+60h] [rbp-1B8h]
  int v106; // [rsp+64h] [rbp-1B4h]
  unsigned int v107; // [rsp+68h] [rbp-1B0h]
  NTSTATUS v108; // [rsp+6Ch] [rbp-1ACh] BYREF
  unsigned int v109; // [rsp+70h] [rbp-1A8h]
  int v110; // [rsp+74h] [rbp-1A4h]
  char v111; // [rsp+78h] [rbp-1A0h]
  int v112; // [rsp+7Ch] [rbp-19Ch]
  unsigned int v113; // [rsp+80h] [rbp-198h]
  LARGE_INTEGER v114; // [rsp+88h] [rbp-190h]
  unsigned __int16 *v115; // [rsp+90h] [rbp-188h]
  unsigned int v116; // [rsp+98h] [rbp-180h]
  unsigned __int16 *v117; // [rsp+A0h] [rbp-178h]
  LARGE_INTEGER v118; // [rsp+A8h] [rbp-170h]
  unsigned __int16 *v119; // [rsp+B0h] [rbp-168h]
  _QWORD *v120; // [rsp+B8h] [rbp-160h] BYREF
  unsigned __int16 **v121; // [rsp+C0h] [rbp-158h]
  __int64 v122; // [rsp+C8h] [rbp-150h]
  int v123; // [rsp+D0h] [rbp-148h]
  int v124; // [rsp+D4h] [rbp-144h]
  int v125; // [rsp+D8h] [rbp-140h]
  int v126; // [rsp+DCh] [rbp-13Ch]
  LARGE_INTEGER v127; // [rsp+E0h] [rbp-138h]
  LARGE_INTEGER v128; // [rsp+E8h] [rbp-130h]
  unsigned int v129; // [rsp+F0h] [rbp-128h] BYREF
  int v130; // [rsp+F4h] [rbp-124h]
  __int64 v131; // [rsp+F8h] [rbp-120h]
  void *v132; // [rsp+100h] [rbp-118h] BYREF
  LARGE_INTEGER v133; // [rsp+108h] [rbp-110h] BYREF
  int v134; // [rsp+110h] [rbp-108h]
  int v135; // [rsp+114h] [rbp-104h]
  LARGE_INTEGER v136; // [rsp+118h] [rbp-100h] BYREF
  unsigned __int16 *v137; // [rsp+120h] [rbp-F8h]
  int v138; // [rsp+128h] [rbp-F0h]
  __int64 v139; // [rsp+130h] [rbp-E8h]
  __int64 v140; // [rsp+138h] [rbp-E0h]
  __int64 v141; // [rsp+140h] [rbp-D8h]
  __int64 v142; // [rsp+148h] [rbp-D0h]
  int v143; // [rsp+150h] [rbp-C8h]
  _DWORD *v144; // [rsp+158h] [rbp-C0h] BYREF
  LARGE_INTEGER v145; // [rsp+160h] [rbp-B8h]
  unsigned __int16 *v146; // [rsp+168h] [rbp-B0h]
  __int64 v147; // [rsp+170h] [rbp-A8h]
  _QWORD v148[2]; // [rsp+178h] [rbp-A0h] BYREF
  struct _KEVENT Event; // [rsp+188h] [rbp-90h] BYREF
  __int64 v150; // [rsp+1A0h] [rbp-78h]
  __int64 v151; // [rsp+1A8h] [rbp-70h]
  __int64 v152; // [rsp+1B0h] [rbp-68h]
  unsigned __int16 *v153; // [rsp+1B8h] [rbp-60h]
  unsigned __int16 *v154; // [rsp+1C0h] [rbp-58h]
  unsigned __int16 *v155; // [rsp+1C8h] [rbp-50h] BYREF
  __int64 v156; // [rsp+1D0h] [rbp-48h]
  __int64 v157; // [rsp+1D8h] [rbp-40h]

  v5 = a1;
  v125 = 0;
  v123 = 0;
  v126 = 0;
  v135 = 0;
  v114.QuadPart = 0LL;
  v128.QuadPart = 0LL;
  v107 = 0;
  v113 = 0;
  v100 = 0;
  v129 = 0;
  v143 = 0;
  v6 = 0LL;
  v140 = 0LL;
  v150 = 0LL;
  v7 = 0LL;
  v152 = 0LL;
  v8 = LfsZeroLsn;
  v157 = LfsZeroLsn;
  v148[0] = 0LL;
  v148[1] = 0LL;
  v110 = 0;
  v108 = 0;
  v130 = 0;
  v138 = 0;
  memset(&Event, 0, sizeof(Event));
  v99 = 0;
  v154 = 0LL;
  v121 = (unsigned __int16 **)&v120;
  v120 = &v120;
  v9 = 0LL;
  v142 = 0LL;
  v10 = 0LL;
  v141 = 0LL;
  v112 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v147 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  if ( *(_QWORD *)(v5 + 128) != v5 + 128 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v80 = *(_QWORD *)(v5 + 136) - 8LL;
      v137 = (unsigned __int16 *)v80;
      LODWORD(v11) = *(_DWORD *)(v80 + 108);
      if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
      {
        v146 = (unsigned __int16 *)(*(_QWORD *)(v80 + 72) + (*(_DWORD *)(v80 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v146 + 4);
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
        v141 = a2;
      }
    }
    else
    {
      v12 = a3;
    }
    v13 = *(_QWORD *)(v5 + 128) - 8LL;
    v117 = (unsigned __int16 *)v13;
    v156 = v13;
    v14 = *(_QWORD *)(v5 + 264);
    v150 = v14;
    v127 = v145;
    v139 = v131;
    v15 = 0;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v56 = v114;
        v5 = a1;
        if ( !v114.QuadPart )
          goto LABEL_91;
        v84 = LfsZeroLsn;
        if ( v99 )
          v84 = v8;
        LfsFlushLfcbPriv(a1, v114, v107, v84, 0, v15 & 4, IsResourceAcquiredExclusiveLite, &v120, &v108, &v133);
        v56.QuadPart = 0LL;
        v128.QuadPart = 0LL;
        v113 = 0;
        v57 = v108;
        goto LABEL_214;
      }
      LOBYTE(v11) = v12;
      LfsFindFirstIo(a1, a2, (_DWORD)v11, v13, (__int64)&v155, (__int64)&v136, (__int64)&v129, (__int64)&v104);
      v16 = a1;
      v17 = *(unsigned int *)(a1 + 40);
      v106 = v104 * *(_DWORD *)(a1 + 40);
      v124 = v106;
      v18 = v129;
      v103 = v129;
      v105 = v129 & 4;
      if ( (v129 & 4) == 0 )
      {
        v134 = 0;
        v111 = 0;
        v118 = v136;
        goto LABEL_18;
      }
      v19 = *((_DWORD *)v117 + 27) >> 6;
      LOBYTE(v19) = (*((_DWORD *)v117 + 27) & 0x40) != 0;
      v134 = v19;
      v127 = v136;
      v145 = v136;
      v20 = *(LARGE_INTEGER *)(a1 + 160);
      v118 = v20;
      v136 = v20;
      if ( *(__int16 *)(a1 + 422) < 2 )
        break;
      v21 = (unsigned int)(2 * v17);
      if ( v20.QuadPart == v21 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v17);
LABEL_13:
        v22 = v17;
        v131 = v17;
        goto LABEL_14;
      }
      *(_QWORD *)(a1 + 160) = v21;
      v22 = (unsigned int)(17 * v17);
      v131 = v22;
LABEL_14:
      v18 = v103;
LABEL_15:
      if ( v112 )
        v22 = 0LL;
      v139 = v22;
      v131 = v22;
      v111 = v19;
LABEL_18:
      v23 = v18 & 2;
      LODWORD(v115) = v23;
      if ( (v18 & 2) != 0 )
      {
        LfsReleaseLfcb(a1);
        v16 = a1;
        v23 = (int)v115;
      }
      if ( !v23 )
      {
        v24 = 0LL;
        v132 = 0LL;
        v25 = 0LL;
        v116 = 0;
        v26 = (__int64)v117;
        v122 = (__int64)v117;
        v137 = v117;
        for ( i = 1; ; ++i )
        {
          v109 = i;
          if ( i > v104 )
          {
            if ( (v103 & 6) == 0 )
            {
              LfsReleaseLfcb(v16);
              v26 = v122;
              LODWORD(v25) = v116;
            }
            if ( !v105 && (_DWORD)v25 )
              MmSetAddressRangeModified(
                (PVOID)(*(_QWORD *)(v26 + 72) + (unsigned int)(*(_DWORD *)(v26 + 52) - v25)),
                (unsigned int)v25);
            v45 = a1;
            goto LABEL_60;
          }
          v28 = (unsigned __int16 *)(*(_QWORD *)(v26 + 72) + *(unsigned int *)(v26 + 52));
          v119 = v28;
          v146 = v28;
          if ( !v105 )
          {
            v115 = v28;
            v132 = v28;
            v29 = v104;
            goto LABEL_25;
          }
          if ( i != 1 )
          {
            if ( v112 )
            {
              v41 = *(unsigned int *)(v16 + 40);
              v42 = (unsigned __int16 *)((char *)v24 + v41);
            }
            else
            {
              LODWORD(v41) = *(_DWORD *)(v16 + 40);
              v42 = (unsigned __int16 *)(v118.QuadPart + *(_QWORD *)(v16 + 528) + (unsigned int)v41 * (i - 1) - v139);
            }
            v132 = v42;
            goto LABEL_49;
          }
          v32 = v127;
          if ( *(__int16 *)(v16 + 422) >= 2 )
          {
            v33 = *((_QWORD *)v28 + 1);
            v34 = -*(_DWORD *)(v16 + 40) & (v33 << *(_DWORD *)(v16 + 120) >> ((unsigned __int8)*(_DWORD *)(v16 + 120) - 3));
            v35 = v33 >> *(_DWORD *)(v16 + 124);
            v151 = v35;
            if ( v34 > v127.QuadPart )
              v151 = ++v35;
            if ( *(_QWORD *)(v16 + 176) != v127.QuadPart )
            {
              *(_QWORD *)(v16 + 168) = v35;
              *(LARGE_INTEGER *)(v16 + 176) = v32;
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
            v106 -= v36;
            v124 = v106;
            v127.QuadPart = v36 + v32.QuadPart;
            v145.QuadPart = v36 + v32.QuadPart;
            v37.QuadPart = v36 + v118.QuadPart;
            v118 = v37;
            v136 = v37;
            v38 = *(_DWORD *)(v16 + 40);
            v39 = v104 - (unsigned int)v36 / v38;
            v104 = v39;
          }
          else
          {
            v38 = *(_DWORD *)(v16 + 40);
            v39 = v104;
            v37 = v118;
          }
          if ( v112 )
            v40 = 0LL;
          else
            v40 = v37.QuadPart - v139;
          LfsPrepareToWriteHeadOfTheLog(v16, v40, v37.QuadPart & -(__int64)(v112 != 0), v38 * v39, &v132);
          v16 = a1;
          LODWORD(v41) = *(_DWORD *)(a1 + 40);
          v42 = (unsigned __int16 *)v132;
          v28 = v119;
          i = v109;
LABEL_49:
          v115 = v42;
          v119 = (unsigned __int16 *)((char *)v28 + *(_DWORD *)(v16 + 184) + (unsigned int)v41 * (i - 1));
          v146 = v119;
          memmove(v42, v119, (unsigned int)v41);
          i = v109;
          v29 = v104;
          if ( v109 == v104 )
          {
            v7 = *((_QWORD *)v119 + 1);
            v152 = v7;
            v16 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v43 = *(_DWORD *)(a1 + 184);
              v123 = v43;
              v135 = v43;
              v44 = *(_DWORD *)(a1 + 40);
              v126 = v43 + v104 * v44;
              v135 = v126;
              if ( v44 - (unsigned int)v119[12] < *(unsigned __int16 *)(a1 + 96) )
              {
                v125 = v126;
                v123 = v126;
              }
              else
              {
                v125 = v44 * (v104 - 1) + v43;
                v123 = v125;
              }
            }
          }
          else
          {
            v16 = a1;
          }
          v28 = v115;
          v25 = v109 - 1;
          if ( *(__int16 *)(v16 + 422) < 2 )
          {
            v25 = v127.QuadPart + (unsigned int)(*(_DWORD *)(v16 + 40) * v25);
            *((_QWORD *)v115 + 1) = v25;
          }
          else
          {
            *((_DWORD *)v115 + 15) = v127.LowPart + v25 * *(_DWORD *)(v16 + 40);
          }
LABEL_25:
          v28[11] = i;
          v28[10] = v29;
          if ( v112 )
          {
            LfsComputeLogPageChecksum(v25, v28, *(unsigned int *)(v16 + 40));
            v16 = a1;
            i = v109;
            v29 = v104;
          }
          v26 = v122;
          if ( (*((_DWORD *)v119 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (*(_DWORD *)(v122 + 108) & 0x20) != 0 )
              v6 = *(_QWORD *)(v122 + 96);
            else
              v6 = *((_QWORD *)v119 + 4);
            v140 = v6;
            v100 = 1;
          }
          v30 = v105;
          if ( v105 )
          {
            v25 = v116;
          }
          else
          {
            if ( i == v29 )
            {
              v67 = *(unsigned int *)(v16 + 40);
              if ( (_DWORD)v67 != 4096 )
              {
                v68 = *(unsigned int *)(v122 + 52);
                v69 = *(_QWORD *)(v122 + 40);
                v30 = v105;
                if ( (v69 + v68) % v147 )
                {
                  i = v109;
                }
                else
                {
                  v70 = v68 + v69 + v67;
                  i = v109;
                  if ( v70 < *(_QWORD *)(v16 + 32) )
                  {
                    v106 += v67;
                    v124 = v106;
                  }
                }
                v29 = v104;
              }
            }
            *(_DWORD *)(v122 + 52) += *(_DWORD *)(v16 + 40);
            v25 = *(_DWORD *)(v16 + 40) + v116;
            v116 += *(_DWORD *)(v16 + 40);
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
                v116 = 0;
                v26 = v122;
                i = v109;
              }
              v26 = *(_QWORD *)(v26 + 8) - 8LL;
              v122 = v26;
              v137 = (unsigned __int16 *)v26;
            }
          }
          v16 = a1;
          v24 = v115;
        }
      }
      v73 = v117;
      if ( v112 )
        v74 = *((_QWORD *)v117 + 5);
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
      v140 = v6;
      v100 = 1;
      if ( v112 )
        LfsComputeLogPageChecksum(a1, v144, *(unsigned int *)(a1 + 40));
      v45 = a1;
      v76 = *(_DWORD *)(a1 + 40);
      v106 = v76;
      v124 = v76;
      v77 = v117;
      *((_DWORD *)v117 + 12) = 0;
      *((_DWORD *)v77 + 13) = v76;
LABEL_60:
      v46 = v103;
      if ( (v103 & 6) != 0 )
      {
        if ( v114.QuadPart )
        {
          v72 = LfsZeroLsn;
          if ( v99 )
            v72 = v8;
          LfsFlushLfcbPriv(v45, v114, v107, v72, 0, v103 & 4, IsResourceAcquiredExclusiveLite, &v120, &v108, &v133);
          v114.QuadPart = 0LL;
          v128.QuadPart = 0LL;
          v99 = 0;
          v107 = 0;
          v113 = 0;
          v110 = v108;
        }
        v47 = a1;
        **(LARGE_INTEGER **)(a1 + 496) = v118;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v106;
        if ( v105 )
        {
          LfsReleaseLfcb(a1);
          v47 = a1;
          v48 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
          if ( v48 )
          {
            if ( v7 > v9 )
            {
              v48(*(_QWORD *)(a1 + 568), v7);
              v9 = v7;
              v142 = v7;
              v47 = a1;
            }
          }
        }
        if ( (v103 & 2) != 0 && qword_1C008E5F8 )
        {
          v130 = qword_1C008E5F8(*(_QWORD *)(v47 + 24));
          v138 = v130;
        }
        LODWORD(v115) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushHeadOfTheLog)(
                          a1,
                          (LARGE_INTEGER)v118.QuadPart,
                          &Event,
                          v148);
        if ( (_DWORD)v115 == 259 )
        {
          v49 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        else
        {
          KeResetEvent(&Event);
          v49 = (int)v115;
        }
        if ( v49 < 0 || SLODWORD(v148[0]) < 0 )
        {
          v85 = v110;
          if ( v110 >= 0 )
          {
            if ( v49 >= 0 )
            {
              if ( SLODWORD(v148[0]) < 0 )
                v85 = v148[0];
              v110 = v85;
              v108 = v85;
            }
            else
            {
              v110 = v49;
              v108 = v49;
            }
            v133 = v118;
          }
        }
      }
      else
      {
        v61 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v45 + 576);
        if ( v61 && v6 > v9 && v100 )
        {
          if ( v6 > v10 )
            v10 = v6;
          v141 = v10;
          v61(*(_QWORD *)(v45 + 568), v10, v103, v24);
          v9 = v10;
          v142 = v10;
          v45 = a1;
          v46 = v103;
        }
        v62 = v114;
        v63 = v118;
        if ( !v114.QuadPart )
        {
          v62 = v118;
          v114 = v118;
          v128 = v118;
          v64 = v106;
LABEL_118:
          v113 = v64;
          v107 = v64;
          goto LABEL_119;
        }
        v64 = v107;
        v65 = v118.QuadPart < v114.QuadPart;
        if ( v118.QuadPart > v114.QuadPart )
        {
          v64 = v106 + v107;
          goto LABEL_118;
        }
        while ( v65 || v64 >= 0x100000 )
        {
          v66 = LfsZeroLsn;
          if ( v99 )
            v66 = v8;
          LfsFlushLfcbPriv(v45, v62, v64, v66, 0, v46 & 4, IsResourceAcquiredExclusiveLite, &v120, &v108, &v133);
          v63 = v118;
          if ( v118.QuadPart < v114.QuadPart )
          {
            v62 = v118;
            v114 = v118;
            v128 = v118;
            v64 = v106;
            v107 = v106;
            v113 = v106;
          }
          else
          {
            v62.QuadPart = 0LL;
            v114.QuadPart = 0LL;
            v128.QuadPart = 0LL;
            v64 = 0;
            v107 = 0;
            v113 = 0;
          }
          v99 = 0;
          v110 = v108;
          v45 = a1;
          v46 = v103;
LABEL_119:
          v65 = v63.QuadPart < v62.QuadPart;
        }
      }
      v50 = *(struct _ERESOURCE **)(a1 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v50, 1u);
      else
        ExAcquireResourceSharedLite(v50, 1u);
      if ( (v103 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v125;
        *(_DWORD *)(a1 + 188) = v126;
      }
      LODWORD(v115) = v103 & 2;
      if ( (v103 & 2) != 0 && qword_1C008E5F8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v78 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v78 )
          *(_QWORD *)(a1 + 344) = v78;
        if ( v78 < v14 )
          *(_QWORD *)(a1 + 352) = v14;
        if ( v130 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      }
      if ( v100 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v51 = a1;
        if ( (_DWORD)v115 )
        {
          *(_QWORD *)(a1 + 288) = v6;
          v52 = v114;
        }
        else
        {
          v52 = v114;
          if ( v114.QuadPart )
          {
            v71 = *(_QWORD *)(a1 + 280);
            if ( v71 <= v6 && (!v99 || v8 < v6 && v71 <= v8) )
            {
              v8 = v6;
              v157 = v6;
              v99 = 1;
            }
          }
          else if ( *(_QWORD *)(a1 + 280) < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v52.QuadPart )
        {
          v53 = (unsigned __int16 *)(a1 + 472);
          v122 = a1 + 472;
          v54 = *(unsigned __int16 **)(a1 + 472);
          v119 = v54;
          v153 = v54;
          while ( v54 != v53 && v6 > *((_QWORD *)v54 + 5) )
          {
            v82 = *(_QWORD *)v54;
            v83 = (unsigned __int16 **)*((_QWORD *)v54 + 1);
            if ( *(unsigned __int16 **)(*(_QWORD *)v54 + 8LL) != v54 || *v83 != v54 )
              __fastfail(3u);
            *v83 = (unsigned __int16 *)v82;
            *(_QWORD *)(v82 + 8) = v83;
            LfsTrackStatePriv(v51, 3LL, v54);
            LfsTrackStatePriv(a1, 5LL, *((_QWORD *)v119 + 5));
            KeSetEvent((PRKEVENT)(v119 + 8), 0, 0);
            v53 = (unsigned __int16 *)v122;
            v54 = *(unsigned __int16 **)v122;
            v119 = v54;
            v153 = v54;
            v51 = a1;
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v51 + 456) + 120LL));
      }
      v15 = v103;
      if ( (v103 & 2) != 0 )
      {
        if ( v110 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v143 = 0;
        }
        v11 = v117;
        if ( SLODWORD(v148[0]) >= 0 )
        {
          v79 = *(_DWORD *)(*((_QWORD *)v117 + 9) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v79 )
            *(_DWORD *)(a1 + 488) = v79;
        }
      }
      else
      {
        v11 = v117;
      }
      v55 = v103 & 4;
      v105 = v55;
      if ( (v103 & 4) == 0 || (_BYTE)v134 )
      {
        v137 = v11;
        do
        {
          v58 = v11 + 4;
          v59 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
          v119 = v59;
          if ( !v55 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
            break;
          v60 = (unsigned __int16 **)*((_QWORD *)v11 + 2);
          if ( *((unsigned __int16 **)v59 + 1) != v58 || *v60 != v58 )
            __fastfail(3u);
          *v60 = v59;
          *((_QWORD *)v59 + 1) = v60;
          if ( v114.QuadPart )
          {
            v81 = v121;
            if ( *v121 != (unsigned __int16 *)&v120 )
              __fastfail(3u);
            *(_QWORD *)v58 = &v120;
            *((_QWORD *)v11 + 2) = v81;
            *v81 = v58;
            v121 = (unsigned __int16 **)(v11 + 4);
          }
          else
          {
            LfsDeallocateLbcb(a1, v11);
            v59 = v119;
            v11 = v117;
          }
          v154 = v11;
          if ( v105 )
            break;
          v11 = v59 - 4;
          v117 = v59 - 4;
          v137 = v59 - 4;
          v55 = 0;
        }
        while ( v59 != (unsigned __int16 *)(a1 + 128) );
        v15 = v103;
      }
      LODWORD(v13) = (_DWORD)v155;
      v117 = v155;
      v156 = (__int64)v155;
      v12 = a3;
    }
    v22 = (unsigned int)(2 * v17);
    if ( v20.QuadPart != v22 )
    {
      *(_QWORD *)(a1 + 160) = v22;
      v131 = (unsigned int)(2 * v17);
      goto LABEL_15;
    }
    *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v17);
    goto LABEL_13;
  }
  v56 = v114;
LABEL_91:
  v57 = v110;
LABEL_214:
  v86 = *(_QWORD *)(v5 + 456);
  v87 = v86;
  if ( v56.QuadPart )
  {
    while ( v120 != &v120 )
    {
      v94 = v121;
      if ( v121 == (unsigned __int16 **)&v120 )
        v94 = (unsigned __int16 **)v121[1];
      v95 = (__int64)*v94;
      v96 = v94[1];
      if ( *((unsigned __int16 ***)*v94 + 1) != v94 || (unsigned __int16 **)*v96 != v94 )
        __fastfail(3u);
      *v96 = v95;
      *(_QWORD *)(v95 + 8) = v96;
      v97 = (_QWORD *)(v5 + 128);
      v98 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v98 + 8) != v5 + 128 )
        __fastfail(3u);
      *v94 = (unsigned __int16 *)v98;
      v94[1] = (unsigned __int16 *)v97;
      *(_QWORD *)(v98 + 8) = v94;
      *v97 = v94;
    }
    v87 = *(_QWORD *)(v5 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v87 + 120));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v86 + 176) = 0;
  LfsTrackStatePriv(v5, 1LL, 0LL);
  v88 = (__int64 *)(v5 + 472);
  v89 = *(__int64 **)(v5 + 472);
  if ( v89 != (__int64 *)(v5 + 472) )
    goto LABEL_225;
  v90 = *(struct _KEVENT **)(v5 + 608);
  if ( v90 )
    KeSetEvent(v90, 0, 0);
  while ( v89 != v88 )
  {
LABEL_225:
    v91 = *(_QWORD *)(v5 + 280);
    if ( v91 <= *(_QWORD *)(v5 + 288) )
      v91 = *(_QWORD *)(v5 + 288);
    v92 = (__int64 **)v89[1];
    v65 = v91 < v89[5];
    v93 = *v89;
    if ( v65 )
    {
      if ( *(__int64 **)(v93 + 8) != v89 || *v92 != v89 )
        __fastfail(3u);
      *v92 = (__int64 *)v93;
      *(_QWORD *)(v93 + 8) = v92;
      LfsTrackStatePriv(v5, 3LL, v89);
      LfsTrackStatePriv(v5, 5LL, v89[5]);
      KeSetEvent((PRKEVENT)(v89 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v93 + 8) != v89 || *v92 != v89 )
      __fastfail(3u);
    *v92 = (__int64 *)v93;
    *(_QWORD *)(v93 + 8) = v92;
    LfsTrackStatePriv(v5, 3LL, v89);
    LfsTrackStatePriv(v5, 5LL, v89[5]);
    KeSetEvent((PRKEVENT)(v89 + 2), 0, 0);
    v89 = (__int64 *)*v88;
  }
  if ( v57 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v133;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v57;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *(_QWORD *)(v5 + 280);
    LfsIncrementFailedFlushCount(v5, (unsigned int)v57);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v57 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v57);
}
