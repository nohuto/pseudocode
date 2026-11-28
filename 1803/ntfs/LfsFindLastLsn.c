/*
 * XREFs of LfsFindLastLsn @ 0x1C01618B4
 * Callers:
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     LfsFlushLogPages @ 0x1C013BCAC (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 *     LfsCheckSubsequentLogPage @ 0x1C015C264 (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1C01634DC (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C0163510 (LfsIsLastRecordRestart.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rdi
  LARGE_INTEGER v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r12
  int v8; // ebx
  int v9; // ecx
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbx
  signed __int64 v16; // r14
  LARGE_INTEGER v17; // rcx
  __int16 v18; // cx
  __int64 v19; // rdx
  _DWORD *v20; // r10
  __int16 v21; // ax
  __int64 v22; // rdx
  _QWORD *v23; // r9
  unsigned int v24; // r8d
  _QWORD *v25; // rax
  _QWORD *v26; // r10
  __int64 v27; // r11
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rsi
  LARGE_INTEGER v32; // r14
  int v33; // r14d
  __int64 v34; // r11
  int v35; // r10d
  __int64 v36; // rax
  _QWORD *v37; // r14
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  char v40; // al
  __int64 v41; // r14
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  int v44; // eax
  unsigned int v45; // r9d
  __int64 v46; // rsi
  unsigned int v47; // r8d
  __int16 v48; // ax
  _QWORD *v49; // rdx
  unsigned int v50; // r10d
  __int64 v51; // r8
  int v52; // ecx
  LARGE_INTEGER v53; // rax
  __int64 v54; // rdx
  PVOID v55; // rcx
  PVOID v56; // rcx
  int v57; // edx
  unsigned int v58; // r11d
  __int64 v59; // r9
  __int64 v60; // rbx
  int v61; // ecx
  unsigned int v62; // edx
  unsigned __int64 v63; // rax
  __int64 v64; // rdx
  unsigned int v65; // r9d
  __int64 v66; // r11
  unsigned int v67; // r11d
  signed __int64 v68; // r9
  int v69; // ecx
  unsigned int v70; // ecx
  int v71; // r11d
  size_t v72; // rdx
  size_t v73; // rcx
  bool v74; // zf
  __int16 v75; // cx
  unsigned __int16 v76; // cx
  unsigned __int16 v77; // dx
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  char *v80; // r14
  __int64 v81; // rcx
  __int64 v82; // r8
  bool v83; // zf
  int v84; // r9d
  unsigned int v85; // r10d
  __int64 v86; // rcx
  int v87; // ecx
  LARGE_INTEGER v88; // rax
  __int64 v89; // rcx
  unsigned int v90; // edx
  unsigned int v91; // edx
  int v92; // r11d
  char *v93; // rsi
  int v94; // ecx
  LARGE_INTEGER v95; // rdi
  __int64 v96; // rdx
  _DWORD *v97; // rdx
  LARGE_INTEGER v98; // r8
  __int64 v99; // [rsp+20h] [rbp-228h]
  __int64 v100; // [rsp+20h] [rbp-228h]
  char v101; // [rsp+50h] [rbp-1F8h]
  char v102; // [rsp+51h] [rbp-1F7h]
  char v103; // [rsp+51h] [rbp-1F7h]
  char v104; // [rsp+52h] [rbp-1F6h]
  unsigned int v105; // [rsp+58h] [rbp-1F0h]
  int v106; // [rsp+58h] [rbp-1F0h]
  unsigned int v107; // [rsp+60h] [rbp-1E8h]
  unsigned int v108; // [rsp+60h] [rbp-1E8h]
  char IsLastRecordRestart; // [rsp+64h] [rbp-1E4h]
  unsigned __int16 v110; // [rsp+64h] [rbp-1E4h]
  char v111; // [rsp+66h] [rbp-1E2h]
  unsigned __int16 v112; // [rsp+68h] [rbp-1E0h]
  unsigned __int16 v113; // [rsp+68h] [rbp-1E0h]
  char v114; // [rsp+6Ch] [rbp-1DCh]
  __int16 v115; // [rsp+6Ch] [rbp-1DCh]
  LARGE_INTEGER v116; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 v117; // [rsp+78h] [rbp-1D0h]
  _QWORD *v118; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD *v119; // [rsp+88h] [rbp-1C0h]
  void *v120; // [rsp+90h] [rbp-1B8h] BYREF
  char v121; // [rsp+98h] [rbp-1B0h]
  char v122; // [rsp+99h] [rbp-1AFh]
  void *Src; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 QuadPart; // [rsp+A8h] [rbp-1A0h]
  PVOID v125; // [rsp+B0h] [rbp-198h] BYREF
  PVOID v126; // [rsp+B8h] [rbp-190h] BYREF
  int v127; // [rsp+C0h] [rbp-188h]
  int v128; // [rsp+C4h] [rbp-184h]
  PVOID Bcb; // [rsp+C8h] [rbp-180h] BYREF
  LARGE_INTEGER v130; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v131; // [rsp+D8h] [rbp-170h]
  __int64 v132; // [rsp+E0h] [rbp-168h]
  unsigned int v133; // [rsp+E8h] [rbp-160h]
  __int64 v134; // [rsp+F0h] [rbp-158h]
  _QWORD *v135; // [rsp+F8h] [rbp-150h]
  PVOID v136; // [rsp+100h] [rbp-148h] BYREF
  PVOID P; // [rsp+108h] [rbp-140h]
  __int64 v138; // [rsp+110h] [rbp-138h]
  PVOID v139; // [rsp+118h] [rbp-130h]
  PVOID v140; // [rsp+120h] [rbp-128h]
  __int64 v141; // [rsp+128h] [rbp-120h]
  _QWORD *v142; // [rsp+130h] [rbp-118h]
  __int64 v143; // [rsp+138h] [rbp-110h]
  LARGE_INTEGER v144; // [rsp+140h] [rbp-108h]
  __int64 v145; // [rsp+148h] [rbp-100h]
  __int64 v146; // [rsp+150h] [rbp-F8h]
  __int64 v147; // [rsp+158h] [rbp-F0h]
  unsigned __int64 v148; // [rsp+160h] [rbp-E8h]
  int v149; // [rsp+168h] [rbp-E0h]
  __int64 v150; // [rsp+170h] [rbp-D8h]
  _WORD *v151; // [rsp+178h] [rbp-D0h] BYREF
  signed __int64 v152; // [rsp+180h] [rbp-C8h]
  unsigned __int64 v153; // [rsp+188h] [rbp-C0h]
  LARGE_INTEGER v154; // [rsp+190h] [rbp-B8h]
  LARGE_INTEGER v155; // [rsp+198h] [rbp-B0h]
  _DWORD *v156; // [rsp+1A0h] [rbp-A8h]
  _QWORD *v157; // [rsp+1A8h] [rbp-A0h]
  char *v158; // [rsp+1B0h] [rbp-98h]
  char *v159; // [rsp+1B8h] [rbp-90h]
  unsigned __int64 v160; // [rsp+1C0h] [rbp-88h]
  unsigned __int64 v161; // [rsp+1C8h] [rbp-80h]
  signed __int64 v162; // [rsp+1D0h] [rbp-78h]
  __int64 v163; // [rsp+1D8h] [rbp-70h]
  __int64 v164; // [rsp+1E0h] [rbp-68h]
  __int64 v165; // [rsp+1E8h] [rbp-60h]
  __int64 v166; // [rsp+1F0h] [rbp-58h]
  LARGE_INTEGER v167; // [rsp+1F8h] [rbp-50h]
  __int64 v168; // [rsp+200h] [rbp-48h]
  char v169; // [rsp+250h] [rbp+8h] BYREF
  int *v170; // [rsp+258h] [rbp+10h]
  int v171; // [rsp+260h] [rbp+18h] BYREF
  unsigned __int64 v172; // [rsp+268h] [rbp+20h]

  v170 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v102 = 0;
  v104 = 0;
  v107 = 0;
  Bcb = 0LL;
  v136 = 0LL;
  QuadPart = 0LL;
  v126 = 0LL;
  Src = 0LL;
  v132 = 0LL;
  v125 = 0LL;
  v118 = 0LL;
  v114 = 0;
  v111 = 0;
  v101 = 0;
  v5.QuadPart = 0LL;
  v131 = 0LL;
  v147 = 0LL;
  v6 = 0LL;
  v134 = 0LL;
  v105 = 0;
  v135 = 0LL;
  v130.QuadPart = 0LL;
  v140 = 0LL;
  v142 = 0LL;
  v146 = 0LL;
  v139 = 0LL;
  P = 0LL;
  v141 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  v112 = 1;
  LOWORD(v171) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  v10 = LfsLi0;
  if ( (v9 & 0x10) != 0 )
    v10 = v7;
  LOBYTE(v172) = (v9 & 0x10) != 0;
  if ( (v9 & 8) != 0 )
  {
    v11 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      v144.QuadPart = (unsigned int)(2 * v11);
      v154 = v144;
      v116.QuadPart = (unsigned int)(18 * v11);
      v155 = v116;
      v12 = 16;
      v128 = 16;
    }
    else
    {
      v116.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v155 = v116;
      v144.QuadPart = v116.QuadPart - v11;
      v154.QuadPart = v116.QuadPart - v11;
      v12 = 1;
      v128 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v160;
    v14 = v161;
    v15 = v152;
    v143 = v163;
    v16 = v153;
    v17 = v116;
    while ( 1 )
    {
      LOBYTE(v99) = 1;
      if ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, (PVOID *)&v118, &v125, v170) < 0 )
        break;
      if ( v169 || *(_DWORD *)v118 != 1146241874 )
      {
        v55 = v125;
LABEL_111:
        CcUnpinData(v55);
        v118 = 0LL;
        v125 = 0LL;
        goto LABEL_14;
      }
      v18 = *(_WORD *)(a1 + 422);
      if ( v18 >= 2 )
        v19 = *((unsigned int *)v118 + 15);
      else
        v19 = v118[1];
      v132 = v19;
      v168 = v19;
      if ( v18 >= 2 )
      {
        v13 = v118[1];
        v160 = v13;
      }
LABEL_14:
      LOBYTE(v100) = 1;
      if ( (int)LfsPinOrMapData(a1, v144, *(_DWORD *)(a1 + 40), 1, v100, 1, &v169, &Src, &v126, v170) < 0 )
      {
        v56 = v126;
        if ( v126 )
        {
LABEL_114:
          CcUnpinData(v56);
          v20 = 0LL;
          Src = 0LL;
          v126 = 0LL;
        }
        else
        {
          v20 = Src;
        }
        v22 = QuadPart;
        goto LABEL_21;
      }
      if ( v169 || (v20 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v56 = v126;
        goto LABEL_114;
      }
      v21 = *(_WORD *)(a1 + 422);
      if ( v21 >= 2 )
        v22 = *((unsigned int *)Src + 15);
      else
        v22 = *((_QWORD *)Src + 1);
      QuadPart = v22;
      v167.QuadPart = v22;
      if ( v21 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v161 = v14;
      }
LABEL_21:
      v23 = 0LL;
      v119 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( v20 )
        {
          if ( v118 )
          {
            v57 = *(_DWORD *)(a1 + 120);
            v58 = *(_DWORD *)(a1 + 40);
            v59 = -v58;
            v60 = v59 & (v14 << v57 >> ((unsigned __int8)v57 - 3));
            v162 = v59 & (v13 << v57 >> ((unsigned __int8)v57 - 3));
            v61 = *(_DWORD *)(a1 + 124);
            LODWORD(v117) = v61;
            v148 = v13 >> v61;
            if ( (v20[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v20 + 4) )
              v62 = *((unsigned __int16 *)v20 + 12);
            else
              v62 = v58;
            v63 = ((QuadPart + (unsigned __int64)v62) >> 3) + (((v14 >> v61) + (QuadPart < v60)) << v61);
            if ( (v118[2] & 1) != 0 && (signed __int64)v13 <= v118[4] )
              v58 = *((unsigned __int16 *)v118 + 12);
            v64 = v132;
            v15 = ((v132 + (unsigned __int64)v58) >> 3) + ((v148 + (v132 < v162)) << v117);
            v152 = v15;
            if ( (__int64)v63 <= v15 )
              goto LABEL_140;
          }
          else
          {
            v65 = *(_DWORD *)(a1 + 40);
            if ( (v20[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v20 + 4) )
              v65 = *((unsigned __int16 *)v20 + 12);
            v63 = ((QuadPart + (unsigned __int64)v65) >> 3)
                + (((v14 >> *(_DWORD *)(a1 + 124))
                  + (QuadPart < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                                  - 3))))) << *(_DWORD *)(a1 + 124));
          }
          v23 = v20;
          v119 = v20;
          v66 = QuadPart;
        }
        else
        {
          if ( v118 )
          {
            v67 = *(_DWORD *)(a1 + 40);
            v68 = -v67 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v69 = *(_DWORD *)(a1 + 124);
            v148 = v13 >> v69;
            if ( (v118[2] & 1) != 0 && (signed __int64)v13 <= v118[4] )
              v67 = *((unsigned __int16 *)v118 + 12);
            v64 = v132;
            v15 = ((v132 + (unsigned __int64)v67) >> 3) + ((v148 + (v132 < v68)) << v69);
            v152 = v15;
          }
          else
          {
            v64 = v132;
          }
LABEL_140:
          v23 = v118;
          v63 = v15;
          v66 = v64;
          v119 = v118;
        }
        v70 = v105;
        if ( !v23 )
          goto LABEL_171;
        if ( !v105 )
        {
          if ( *((_WORD *)v23 + 11) == (_WORD)v171 )
          {
            v143 = v63 >> *(_DWORD *)(a1 + 124);
            v163 = v143;
            v134 = v143;
            v145 = v143;
            v147 = *((unsigned int *)v23 + 15);
            v164 = v147;
            v131 = v147;
            v117 = v147;
            v16 = v63;
            v153 = v63;
            memmove(P, v23, *(unsigned int *)(a1 + 40));
            v105 = 1;
            v127 = 1;
            v23 = v119;
            v112 = *((_WORD *)v119 + 10);
            if ( v112 > 1u )
            {
              v71 = v171;
              goto LABEL_146;
            }
            goto LABEL_161;
          }
          v70 = v105;
        }
        if ( v70 )
        {
          if ( v143 != v63 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_164;
          v72 = *(unsigned int *)(a1 + 40);
          v73 = v72 + v147;
          v117 = v72 + v147;
          if ( v72 + v147 != v66 || v16 >= (__int64)v63 )
            goto LABEL_164;
          v74 = (_WORD)v171 == v112;
          if ( (unsigned __int16)v171 >= v112 )
            goto LABEL_155;
          if ( *((_WORD *)v23 + 11) != (_WORD)v171 )
            goto LABEL_164;
          v74 = (_WORD)v171 == v112;
LABEL_155:
          if ( v74 )
          {
            v75 = *((_WORD *)v23 + 11);
            if ( v75 == (_WORD)v171 || v75 == 1 )
            {
              v73 = v117;
              goto LABEL_159;
            }
LABEL_164:
            v23 = 0LL;
            v119 = 0LL;
          }
          else
          {
LABEL_159:
            v147 = v73;
            v164 = v73;
            v16 = v63;
            v153 = v63;
            memmove((char *)P + v105 * (unsigned int)v72, v23, v72);
            v127 = ++v105;
            v23 = v119;
            v76 = *((_WORD *)v119 + 10);
            v77 = *((_WORD *)v119 + 11);
            if ( v76 == v77 )
            {
              v171 = 1;
              v112 = 1;
            }
            else
            {
              v112 = *((_WORD *)v119 + 10);
              v71 = v77;
              v171 = v77;
              if ( v76 > 1u )
              {
LABEL_146:
                LOWORD(v71) = v71 + 1;
                v171 = v71;
              }
            }
LABEL_161:
            v20 = Src;
          }
        }
        if ( v23 )
        {
          if ( v135 )
          {
            CcUnpinData(v140);
            v20 = Src;
          }
          v135 = v20;
          v156 = v20;
          v140 = v126;
          v130.QuadPart = QuadPart;
          v165 = QuadPart;
          Src = 0LL;
          v126 = 0LL;
          if ( v142 )
            CcUnpinData(v139);
          v26 = v118;
          v142 = v118;
          v157 = v118;
          v139 = v125;
          v27 = v132;
          v146 = v132;
          v166 = v132;
          v118 = 0LL;
          v125 = 0LL;
          v78 = *(unsigned int *)(a1 + 40);
          v144.QuadPart += v78;
          v154 = v144;
          v17.QuadPart = v78 + v116.QuadPart;
          v116 = v17;
          v155 = v17;
          v23 = v119;
          v24 = v105;
          v25 = v135;
        }
        else
        {
LABEL_171:
          if ( v20 )
          {
            CcUnpinData(v126);
            Src = 0LL;
            v126 = 0LL;
            v23 = v119;
          }
          if ( v118 )
          {
            CcUnpinData(v125);
            v118 = 0LL;
            v125 = 0LL;
            v23 = v119;
          }
          v27 = v146;
          v25 = v135;
          v26 = v142;
          v24 = v105;
LABEL_176:
          v17 = v116;
        }
        v6 = v134;
        goto LABEL_27;
      }
      v24 = v105 + 1;
      v105 = v24;
      v127 = v24;
      v25 = v20;
      v135 = v20;
      v156 = v20;
      v140 = v126;
      v130.QuadPart = v22;
      v165 = v22;
      Src = 0LL;
      v126 = 0LL;
      v26 = v118;
      v142 = v118;
      v157 = v118;
      v139 = v125;
      v27 = v132;
      v146 = v132;
      v166 = v132;
      v118 = 0LL;
      v125 = 0LL;
      if ( !v135 )
        goto LABEL_182;
      if ( v26 )
      {
        v28 = v25[4];
        v29 = v26[4];
        v30 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v28 < v29 )
        {
          v131 = v132;
          v117 = v132;
          v28 = v29;
        }
        else
        {
          v131 = QuadPart;
          v117 = QuadPart;
        }
        v6 = v28 >> v30;
        v134 = v6;
        v145 = v6;
        v17 = v116;
        v25 = v135;
        goto LABEL_27;
      }
      if ( v25 )
      {
        v131 = v22;
        v117 = v22;
        v79 = v25[4];
      }
      else
      {
LABEL_182:
        if ( !v26 )
          goto LABEL_176;
        v131 = v132;
        v117 = v132;
        v79 = v26[4];
      }
      v6 = v79 >> *(_DWORD *)(a1 + 124);
      v134 = v6;
      v145 = v6;
      v17 = v116;
LABEL_27:
      if ( !v23 || v24 >= v128 )
      {
        Src = v25;
        v126 = v140;
        QuadPart = v130.QuadPart;
        v167 = v130;
        v4 = 0LL;
        v156 = 0LL;
        v140 = 0LL;
        v118 = v26;
        v125 = v139;
        v132 = v27;
        v168 = v27;
        v157 = 0LL;
        v139 = 0LL;
        v119 = 0LL;
        v8 = 1;
        v9 = *(_DWORD *)(a1 + 428);
        v2 = v170;
        v5.QuadPart = v131;
        goto LABEL_29;
      }
    }
    v55 = v125;
    if ( !v125 )
      goto LABEL_14;
    goto LABEL_111;
  }
LABEL_29:
  v31 = *(_QWORD *)(a1 + 104);
  if ( v31 == v6 )
  {
    v32 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v32 = *(LARGE_INTEGER *)(a1 + 64);
    v130 = v32;
  }
  else
  {
    v32 = *(LARGE_INTEGER *)(a1 + 64);
    v130 = v32;
  }
  if ( v32.QuadPart != *(_QWORD *)(a1 + 56) || (v9 & 0x14) != 0 )
  {
    v138 = v31;
  }
  else
  {
    v138 = ++v31;
    v104 = 1;
    v121 = 1;
  }
  LOWORD(v117) = 1;
  v113 = 1;
  while ( 1 )
  {
    v119 = 0LL;
    LOBYTE(v99) = 1;
    v33 = LfsPinOrMapData(a1, v32, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, &v120, &Bcb, v2);
    v128 = v33;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v130.QuadPart,
      &v116,
      &v171);
    v35 = *(_DWORD *)(a1 + 428);
    if ( (v35 & 8) == 0 )
      break;
    if ( v105 <= 1 )
    {
      if ( (_WORD)v117 == v113 || (unsigned __int16)v117 == v113 + 1 )
      {
        if ( v34 == QuadPart )
          v4 = (char *)Src;
        v119 = v4;
        if ( v34 == v132 && (!v4 || v118 && v118[4] > *((_QWORD *)Src + 4)) )
        {
          v4 = (char *)v118;
          v119 = v118;
        }
      }
      goto LABEL_45;
    }
    v80 = 0LL;
    v158 = 0LL;
    v81 = v131;
    if ( v34 == v147 )
    {
      v4 = (char *)P + v34 - v131;
      v119 = v4;
    }
    else if ( v131 <= v34 && v34 < v147 )
    {
      v80 = (char *)P + v34 - v131;
      v158 = v80;
      v82 = v141;
      v83 = v141 == 0;
      if ( !v141 )
      {
        if ( v128 >= 0
          && !v169
          && *(_DWORD *)v120 == 1146241874
          && *((_QWORD *)v80 + 1) == *((_QWORD *)v120 + 1)
          && *((_WORD *)v80 + 12) == *((_WORD *)v120 + 12) )
        {
          if ( v113 != (_WORD)v117 )
            goto LABEL_203;
          if ( *((_WORD *)v120 + 11) == 1 )
            goto LABEL_204;
          if ( v113 != (_WORD)v117 )
          {
LABEL_203:
            if ( *((unsigned __int16 *)v120 + 11) == v113 + 1 && *((_WORD *)v120 + 10) == (_WORD)v117 )
            {
LABEL_204:
              v158 = 0LL;
LABEL_205:
              v33 = v128;
LABEL_45:
              if ( v4 )
              {
                v36 = *((_QWORD *)v4 + 4);
                if ( v10 < v36 )
                {
                  if ( v31 != (unsigned __int64)v36 >> *(_DWORD *)(a1 + 124) )
                  {
                    v4 = 0LL;
                    v119 = 0LL;
                  }
                }
                else
                {
                  if ( v10 > v36 )
                    v4 = 0LL;
                  v119 = v4;
                }
              }
              break;
            }
            v81 = v131;
          }
          v82 = v141;
        }
        v83 = v82 == 0;
      }
      if ( v83 )
        v82 = v81;
      v141 = v82;
      v148 = v82;
    }
    if ( !v80 )
      goto LABEL_205;
    v172 = *((_QWORD *)v80 + 1);
    v84 = *(_DWORD *)(a1 + 40);
    v39 = (v172 >> *(_DWORD *)(a1 + 124))
        + (v34 < (__int64)(-v84 & (v172 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v10 != *((_QWORD *)v80 + 4) && v39 != v31 )
    {
LABEL_54:
      LOBYTE(v172) = (v39 + 1 == v31) + 3;
      goto LABEL_55;
    }
    if ( (*((_DWORD *)v80 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v85 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v85;
      v86 = *((_QWORD *)v80 + 4);
      *(_QWORD *)(a1 + 280) = v86;
      if ( *(unsigned __int16 *)(a1 + 96) <= v84 - (unsigned int)*((unsigned __int16 *)v80 + 12) )
      {
        *(_DWORD *)(a1 + 428) = v85 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v80 + 12);
      }
      **(_QWORD **)(a1 + 200) = v86;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v87 = *(_DWORD *)(a1 + 428);
      v88 = v116;
      if ( (v87 & 0x10) != 0 )
        v88.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v88;
      v4 = 0LL;
      if ( v104 )
        *(_DWORD *)(a1 + 428) = v87 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v80, v34);
      v10 = *((_QWORD *)v80 + 4);
    }
    else
    {
      v4 = 0LL;
      IsLastRecordRestart = 0;
      v10 = v172;
    }
LABEL_99:
    v150 = v10;
    v102 = 1;
    if ( (_BYTE)v171 )
    {
      v138 = ++v31;
      v104 = 1;
      v121 = 1;
    }
    v32 = v116;
    v130 = v116;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LOBYTE(v172) = 0;
    v2 = v170;
  }
  if ( v33 < 0 )
  {
    LOBYTE(v172) = 2;
    goto LABEL_55;
  }
  if ( v169 )
  {
    LOBYTE(v172) = 1;
    goto LABEL_55;
  }
  v37 = v120;
  v38 = *((_QWORD *)v120 + 1);
  v39 = v38 >> *(_DWORD *)(a1 + 124);
  if ( v10 != v38 && v39 != v31 )
    goto LABEL_54;
  if ( (_WORD)v117 == v113 )
  {
    v48 = *((_WORD *)v120 + 11);
    if ( v48 != 1 && (!(_BYTE)v172 || v48 != *((_WORD *)v120 + 10)) )
      goto LABEL_234;
  }
  else if ( *((_WORD *)v120 + 10) != (_WORD)v117 || *((unsigned __int16 *)v120 + 11) != v113 + 1 )
  {
LABEL_234:
    LOBYTE(v172) = 5;
    goto LABEL_55;
  }
  if ( !v4 || *((_QWORD *)v4 + 4) <= (signed __int64)v38 )
  {
    v4 = 0LL;
    v119 = 0LL;
    v49 = v120;
    if ( (*((_DWORD *)v120 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v50 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v50;
      if ( (v50 & 8) != 0 )
      {
        v51 = v49[4];
        *(_QWORD *)(a1 + 280) = v51;
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v49 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v50 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v49 + 12);
        }
      }
      else
      {
        v51 = v37[1];
        *(_QWORD *)(a1 + 280) = v51;
      }
      **(_QWORD **)(a1 + 200) = v51;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v52 = *(_DWORD *)(a1 + 428);
      v53 = v116;
      if ( (v52 & 0x10) != 0 )
        v53.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v53;
      if ( v104 )
        *(_DWORD *)(a1 + 428) = v52 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v120, v34);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    LODWORD(v117) = *((unsigned __int16 *)v120 + 10);
    v113 = *((_WORD *)v120 + 11);
    v10 = *((_QWORD *)v120 + 1);
    goto LABEL_99;
  }
  v114 = 1;
  LOBYTE(v172) = 6;
LABEL_55:
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v31;
    v89 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v89;
    **(_QWORD **)(a1 + 200) = v89;
    v90 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v90;
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v4 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      v91 = v90 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v91;
      *(LARGE_INTEGER *)(a1 + 64) = v116;
    }
    else
    {
      v91 = v90 | 0x10;
      *(_DWORD *)(a1 + 428) = v91;
      *(_QWORD *)(a1 + 64) = v34;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v104 )
      *(_DWORD *)(a1 + 428) = v91 | 1;
    v40 = LfsIsLastRecordRestart(a1, v4, v34);
    v10 = *((_QWORD *)v4 + 4);
    v150 = v10;
  }
  else
  {
    v40 = v102 != 0 ? IsLastRecordRestart : 0;
  }
  v103 = v40;
  if ( (_BYTE)v171 )
    v138 = ++v31;
  v41 = v116.QuadPart;
  v130 = v116;
  v143 = v31;
  if ( v114 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v42 = 2;
    v43 = 1;
  }
  else
  {
    v42 = v117;
    v43 = v113;
    if ( v113 == (_WORD)v117 )
    {
      if ( (_BYTE)v171 )
      {
        v42 = 2;
        v43 = 1;
      }
      else
      {
        v115 = 1;
        while ( 1 )
        {
          if ( v136 )
          {
            CcUnpinData(v136);
            v136 = 0LL;
          }
          LOBYTE(v99) = 1;
          v44 = LfsPinOrMapData(a1, v116, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, (PVOID *)&v151, &v136, v170);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v169 )
            goto LABEL_69;
          if ( v44 >= 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
            a1,
            (LARGE_INTEGER)v116.QuadPart,
            &v116,
            &v171);
          if ( (_BYTE)v171 )
          {
            v138 = ++v31;
            v42 = 2;
            LODWORD(v117) = 2;
            v43 = 1;
            v113 = 1;
          }
          else
          {
            v42 = v117;
            v43 = v113;
          }
          ++v115;
          v45 = v107 + 1;
          v107 = v45;
          v133 = v45;
          if ( (_BYTE)v171 )
            goto LABEL_71;
        }
        v110 = v151[11];
        if ( v110 != v115 || !LfsCheckSubsequentLogPage(a1, (__int64)v151, v116.QuadPart, v31) )
        {
LABEL_69:
          v111 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v42 = v117;
          v43 = v113;
          goto LABEL_70;
        }
        v42 = *(_WORD *)(v54 + 20) + 1;
        v43 = v110;
        if ( qword_1C0086618 )
        {
          v101 = 1;
          v122 = 1;
        }
      }
    }
  }
LABEL_70:
  v45 = v107;
LABEL_71:
  if ( !v111 )
  {
    v92 = v42 - v43 - 1;
    v149 = v92;
    *(_DWORD *)(a1 + 428) |= 0x400000u;
    v107 = v92 + v45;
    v133 = v92 + v45;
    while ( 1 )
    {
      v149 = v92 - 1;
      if ( !v92 )
        break;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
        a1,
        (LARGE_INTEGER)v116.QuadPart,
        &v116,
        &v171);
      if ( (_BYTE)v171 )
        v138 = ++v31;
    }
    if ( v136 )
    {
      CcUnpinData(v136);
      v136 = 0LL;
    }
    if ( !v101 )
    {
      LOBYTE(v99) = 1;
      if ( (int)LfsPinOrMapData(a1, v116, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, (PVOID *)&v151, &v136, v170) >= 0
        && !v169
        && LfsCheckSubsequentLogPage(a1, (__int64)v151, v116.QuadPart, v31) )
      {
        if ( !qword_1C0086618 )
        {
          switch ( (unsigned __int8)v172 )
          {
            case 1u:
              *v170 = 4;
              break;
            case 2u:
              *v170 = 5;
              break;
            case 3u:
              *v170 = 6;
              break;
            case 4u:
              *v170 = 7;
              break;
            case 5u:
              *v170 = 8;
              break;
            case 6u:
              *v170 = 9;
              break;
          }
          ExRaiseStatus(-1073741774);
        }
        v101 = 1;
        v122 = 1;
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v46 = v143;
    v138 = v143;
    v47 = v107;
    if ( v101 )
    {
      if ( v107 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v47 = 0x140000u / *(_DWORD *)(a1 + 40);
      v107 = v47;
      v133 = v47;
    }
    if ( v141 )
    {
      v93 = (char *)P + v141 - v131;
      v159 = v93;
      v94 = v105 - (unsigned int)(v141 - v131) / *(_DWORD *)(a1 + 40);
      v106 = v94;
      v127 = v94;
      if ( !v4 )
      {
        v106 = --v94;
        v127 = v94;
      }
    }
    else
    {
      if ( !v4 )
        goto LABEL_78;
      v93 = v4;
      v159 = v4;
      v94 = 1;
      v106 = 1;
      v127 = 1;
    }
    while ( v94 )
    {
      if ( *(__int16 *)(a1 + 422) < 2 )
        v95 = *(LARGE_INTEGER *)(v93 + 8);
      else
        v95.QuadPart = *((unsigned int *)v93 + 15);
      LOBYTE(v99) = 0;
      LfsPinOrMapData(a1, v95, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, &v120, &Bcb, v170);
      memmove(v120, v93, *(unsigned int *)(a1 + 40));
      if ( *(__int16 *)(a1 + 422) < 2 )
        *((_QWORD *)v120 + 1) = *((_QWORD *)v120 + 4);
      else
        *((_DWORD *)v120 + 15) = 0;
      *((_WORD *)v120 + 11) = 1;
      *((_WORD *)v120 + 10) = 1;
      *(_DWORD *)(a1 + 428) |= 0x800000u;
      LfsFlushLogPages(a1, v96, v95, *(_DWORD *)(a1 + 40), &Bcb);
      v47 = v107;
      if ( v107 && v95.QuadPart == v41 )
      {
        v41 += *(unsigned int *)(a1 + 40);
        v130.QuadPart = v41;
        v47 = v107 - 1;
        v107 = v47;
        v133 = v47;
      }
      v93 += *(unsigned int *)(a1 + 40);
      v159 = v93;
      v94 = v106 - 1;
      v106 = v94;
      v127 = v94;
    }
    v46 = v143;
LABEL_78:
    v172 = *(_QWORD *)(a1 + 272);
    LODWORD(v172) = v172 & *(_DWORD *)(a1 + 48);
    while ( 1 )
    {
      v108 = v47 - 1;
      v133 = v47 - 1;
      if ( !v47 || v41 == v172 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v99) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v41, *(_DWORD *)(a1 + 40), 1, v99, 1, &v169, &v120, &Bcb, v170) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v120, v41, v46) )
      {
        *v97 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v97, v98, *(_DWORD *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v41, &v130, &v171);
      if ( (_BYTE)v171 )
        v138 = ++v46;
      v41 = v130.QuadPart;
      v47 = v108;
    }
  }
  if ( v10 == v7 )
  {
    if ( v103 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v170 = v8;
  }
  else
  {
    *v170 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v139 )
    CcUnpinData(v139);
  if ( v140 )
    CcUnpinData(v140);
  if ( v125 )
    CcUnpinData(v125);
  if ( v126 )
    CcUnpinData(v126);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v136 )
    CcUnpinData(v136);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
