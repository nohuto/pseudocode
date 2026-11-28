/*
 * XREFs of LfsFindLastLsn @ 0x1C0186E2C
 * Callers:
 *     LfsRestartLogFile @ 0x1C016C1C8 (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0123C44 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C0159C7C (LfsFlushLogPages.c)
 *     LfsCheckSubsequentLogPage @ 0x1C017A7D8 (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1C0188B0C (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C0188B40 (LfsIsLastRecordRestart.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  LARGE_INTEGER v7; // r9
  unsigned __int64 v8; // rdx
  signed __int64 v9; // r14
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int16 v16; // cx
  LARGE_INTEGER v17; // rdx
  _DWORD *v18; // r10
  __int16 v19; // ax
  __int64 v20; // rcx
  _QWORD *v21; // r9
  unsigned int v22; // r8d
  _QWORD *v23; // rax
  __int64 v24; // r11
  _QWORD *v25; // rcx
  LARGE_INTEGER v26; // r10
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ebx
  __int64 v30; // r14
  LARGE_INTEGER v31; // rdi
  char *v32; // rsi
  int v33; // edi
  __int64 v34; // r11
  int v35; // r10d
  __int64 v36; // rax
  _QWORD *v37; // rdi
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  int v40; // edi
  char v41; // al
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  int v44; // eax
  unsigned int v45; // r9d
  char v46; // di
  __int64 v47; // r14
  unsigned int v48; // r8d
  __int64 v49; // rdi
  __int16 v50; // ax
  _QWORD *v51; // rdx
  unsigned int v52; // r10d
  __int64 v53; // r8
  unsigned int v54; // ecx
  LARGE_INTEGER v55; // rax
  __int64 v56; // rdx
  PVOID v57; // rcx
  PVOID v58; // rcx
  int v59; // edx
  __int64 v60; // r11
  __int64 v61; // r9
  int v62; // ecx
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  __int64 v65; // rbx
  __int64 QuadPart; // r11
  unsigned int v67; // r9d
  unsigned int v68; // r11d
  LARGE_INTEGER v69; // r9
  int v70; // ecx
  __int64 v71; // rdx
  unsigned int v72; // ecx
  int v73; // r11d
  size_t v74; // rdx
  size_t v75; // rcx
  bool v76; // zf
  __int16 v77; // cx
  unsigned __int16 v78; // cx
  unsigned __int16 v79; // dx
  __int64 v80; // rax
  unsigned __int64 v81; // rdx
  char *v82; // rdi
  __int64 v83; // rcx
  unsigned __int64 v84; // r8
  bool v85; // zf
  int v86; // r9d
  unsigned int v87; // r10d
  __int64 v88; // rcx
  unsigned int v89; // ecx
  LARGE_INTEGER v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // edx
  unsigned int v93; // edx
  int v94; // r11d
  int v95; // edi
  int v96; // edi
  int v97; // edi
  int v98; // edi
  int v99; // edi
  char *v100; // rdi
  int v101; // ecx
  LARGE_INTEGER v102; // rsi
  __int64 v103; // rdx
  _DWORD *v104; // rdx
  LARGE_INTEGER v105; // r8
  __int64 v106; // [rsp+20h] [rbp-218h]
  __int64 v107; // [rsp+20h] [rbp-218h]
  char v108; // [rsp+50h] [rbp-1E8h]
  char v109; // [rsp+50h] [rbp-1E8h]
  char v110; // [rsp+51h] [rbp-1E7h]
  char IsLastRecordRestart; // [rsp+52h] [rbp-1E6h]
  unsigned int v112; // [rsp+58h] [rbp-1E0h]
  int v113; // [rsp+58h] [rbp-1E0h]
  unsigned int v114; // [rsp+60h] [rbp-1D8h]
  unsigned int v115; // [rsp+60h] [rbp-1D8h]
  char v116; // [rsp+64h] [rbp-1D4h]
  char v117; // [rsp+66h] [rbp-1D2h]
  __int16 v118; // [rsp+66h] [rbp-1D2h]
  char v119; // [rsp+68h] [rbp-1D0h]
  unsigned __int16 v120; // [rsp+68h] [rbp-1D0h]
  LARGE_INTEGER v121; // [rsp+70h] [rbp-1C8h] BYREF
  _QWORD *v122; // [rsp+78h] [rbp-1C0h] BYREF
  _QWORD *v123; // [rsp+80h] [rbp-1B8h]
  unsigned __int64 v124; // [rsp+88h] [rbp-1B0h]
  LARGE_INTEGER v125; // [rsp+90h] [rbp-1A8h]
  void *v126; // [rsp+98h] [rbp-1A0h] BYREF
  char v127; // [rsp+A0h] [rbp-198h]
  char v128; // [rsp+A1h] [rbp-197h]
  __int64 v129; // [rsp+A8h] [rbp-190h]
  void *Src; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v131; // [rsp+B8h] [rbp-180h]
  PVOID v132; // [rsp+C0h] [rbp-178h] BYREF
  PVOID v133; // [rsp+C8h] [rbp-170h] BYREF
  int v134; // [rsp+D0h] [rbp-168h]
  int v135; // [rsp+D4h] [rbp-164h]
  PVOID Bcb; // [rsp+D8h] [rbp-160h] BYREF
  LARGE_INTEGER v137; // [rsp+E0h] [rbp-158h]
  __int64 v138; // [rsp+E8h] [rbp-150h]
  unsigned int v139; // [rsp+F0h] [rbp-148h]
  unsigned __int64 v140; // [rsp+F8h] [rbp-140h]
  _QWORD *v141; // [rsp+100h] [rbp-138h]
  PVOID v142; // [rsp+108h] [rbp-130h] BYREF
  PVOID P; // [rsp+110h] [rbp-128h]
  __int64 v144; // [rsp+118h] [rbp-120h]
  LARGE_INTEGER v145; // [rsp+120h] [rbp-118h] BYREF
  PVOID v146; // [rsp+128h] [rbp-110h]
  __int64 v147; // [rsp+130h] [rbp-108h]
  PVOID v148; // [rsp+138h] [rbp-100h]
  unsigned __int64 v149; // [rsp+140h] [rbp-F8h]
  unsigned __int64 v150; // [rsp+148h] [rbp-F0h]
  __int64 v151; // [rsp+150h] [rbp-E8h]
  LARGE_INTEGER v152; // [rsp+158h] [rbp-E0h]
  LARGE_INTEGER v153; // [rsp+160h] [rbp-D8h]
  unsigned __int64 v154; // [rsp+168h] [rbp-D0h]
  int v155; // [rsp+170h] [rbp-C8h]
  _WORD *v156; // [rsp+178h] [rbp-C0h] BYREF
  unsigned __int64 v157; // [rsp+180h] [rbp-B8h]
  unsigned __int64 v158; // [rsp+188h] [rbp-B0h]
  LARGE_INTEGER v159; // [rsp+190h] [rbp-A8h]
  LARGE_INTEGER v160; // [rsp+198h] [rbp-A0h]
  _DWORD *v161; // [rsp+1A0h] [rbp-98h]
  _QWORD *v162; // [rsp+1A8h] [rbp-90h]
  char *v163; // [rsp+1B0h] [rbp-88h]
  char *v164; // [rsp+1B8h] [rbp-80h]
  unsigned __int64 v165; // [rsp+1C0h] [rbp-78h]
  LARGE_INTEGER v166; // [rsp+1C8h] [rbp-70h]
  __int64 v167; // [rsp+1D0h] [rbp-68h]
  LARGE_INTEGER v168; // [rsp+1D8h] [rbp-60h]
  __int64 v169; // [rsp+1E0h] [rbp-58h]
  LARGE_INTEGER v170; // [rsp+1E8h] [rbp-50h]
  unsigned __int64 v171; // [rsp+1F0h] [rbp-48h]
  unsigned __int64 v172; // [rsp+1F8h] [rbp-40h]
  char v173; // [rsp+240h] [rbp+8h] BYREF
  int *v174; // [rsp+248h] [rbp+10h]
  int v175; // [rsp+250h] [rbp+18h] BYREF
  __int64 v176; // [rsp+258h] [rbp+20h]

  v174 = a2;
  v2 = a2;
  IsLastRecordRestart = 0;
  v108 = 0;
  v110 = 0;
  v114 = 0;
  Bcb = 0LL;
  v142 = 0LL;
  v131 = 0LL;
  v4 = 0LL;
  v133 = 0LL;
  Src = 0LL;
  v137.QuadPart = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v132 = 0LL;
  v122 = 0LL;
  v117 = 0;
  v116 = 0;
  LOBYTE(v176) = 0;
  v119 = 0;
  v7.QuadPart = 0LL;
  v138 = 0LL;
  v145.QuadPart = 0LL;
  v8 = 0LL;
  v140 = 0LL;
  v9 = 0LL;
  v112 = 0;
  v141 = 0LL;
  v151 = 0LL;
  v146 = 0LL;
  v121.QuadPart = 0LL;
  v144 = 0LL;
  v148 = 0LL;
  P = 0LL;
  v150 = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  LOWORD(v124) = 1;
  LOWORD(v175) = 1;
  v11 = *(_DWORD *)(a1 + 428);
  if ( (v11 & 0x10) != 0 )
  {
    v12 = v10;
    v119 = 1;
  }
  else
  {
    v12 = LfsLi0;
  }
  if ( (v11 & 8) != 0 )
  {
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      v15 = *(_DWORD *)(a1 + 40);
      v152.QuadPart = (unsigned int)(2 * v15);
      v159 = v152;
      v153.QuadPart = (unsigned int)(18 * v15);
      v160 = v153;
      v14 = 16;
      v135 = 16;
    }
    else
    {
      v13 = *(unsigned int *)(a1 + 40);
      v153.QuadPart = *(_QWORD *)(a1 + 56) - v13;
      v160 = v153;
      v152.QuadPart = v153.QuadPart - v13;
      v159.QuadPart = v153.QuadPart - v13;
      v14 = 1;
      v135 = 1;
      v15 = v13;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v15 * v14), 0x7273664Cu);
    v157 = v165;
    while ( 1 )
    {
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, v153, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, (PVOID *)&v122, &v132, v174) < 0 )
        break;
      if ( v173 || *(_DWORD *)v122 != 1146241874 )
      {
        v57 = v132;
LABEL_111:
        CcUnpinData(v57);
        v122 = 0LL;
        v132 = 0LL;
        goto LABEL_14;
      }
      v16 = *(_WORD *)(a1 + 422);
      if ( v16 >= 2 )
        v17.QuadPart = *((unsigned int *)v122 + 15);
      else
        v17 = (LARGE_INTEGER)v122[1];
      v137 = v17;
      v170 = v17;
      if ( v16 >= 2 )
      {
        v5 = v122[1];
        v171 = v5;
      }
LABEL_14:
      LOBYTE(v107) = 1;
      if ( (int)LfsPinOrMapData(a1, v152, *(_DWORD *)(a1 + 40), 1, v107, 1, &v173, &Src, &v133, v174) < 0 )
      {
        v58 = v133;
        if ( v133 )
        {
LABEL_114:
          CcUnpinData(v58);
          v18 = 0LL;
          Src = 0LL;
          v133 = 0LL;
        }
        else
        {
          v18 = Src;
        }
        v20 = v131;
        goto LABEL_21;
      }
      if ( v173 || (v18 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v58 = v133;
        goto LABEL_114;
      }
      v19 = *(_WORD *)(a1 + 422);
      if ( v19 >= 2 )
        v20 = *((unsigned int *)Src + 15);
      else
        v20 = *((_QWORD *)Src + 1);
      v131 = v20;
      v169 = v20;
      if ( v19 >= 2 )
      {
        v4 = *((_QWORD *)Src + 1);
        v172 = v4;
      }
LABEL_21:
      v21 = 0LL;
      v123 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( v18 )
        {
          if ( v122 )
          {
            v59 = *(_DWORD *)(a1 + 120);
            v60 = *(unsigned int *)(a1 + 40);
            v61 = -*(_DWORD *)(a1 + 40);
            v125.QuadPart = v61 & (v5 << v59 >> ((unsigned __int8)v59 - 3));
            v62 = *(_DWORD *)(a1 + 124);
            LODWORD(v129) = v62;
            v158 = v5 >> v62;
            if ( (v18[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v18 + 4) )
              v63 = *((unsigned __int16 *)v18 + 12);
            else
              v63 = v60;
            v64 = (((v4 >> v62) + (v131 < (__int64)(v61 & (v4 << v59 >> ((unsigned __int8)v59 - 3))))) << v62)
                + ((unsigned __int64)(v131 + v63) >> 3);
            v149 = v64;
            if ( (v122[2] & 1) != 0 && (signed __int64)v5 <= v122[4] )
              LODWORD(v60) = *((unsigned __int16 *)v122 + 12);
            v65 = (unsigned int)v60;
            QuadPart = v137.QuadPart;
            v6 = ((v158 + (v137.QuadPart < v125.QuadPart)) << v129) + ((unsigned __int64)(v137.QuadPart + v65) >> 3);
            v158 = v6;
            if ( (__int64)v64 <= v6 )
              goto LABEL_141;
          }
          else
          {
            v67 = *(_DWORD *)(a1 + 40);
            if ( (v18[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v18 + 4) )
              v67 = *((unsigned __int16 *)v18 + 12);
            v64 = ((v131 + (unsigned __int64)v67) >> 3)
                + (((v4 >> *(_DWORD *)(a1 + 124))
                  + (v131 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                             - 3))))) << *(_DWORD *)(a1 + 124));
            v149 = v64;
          }
          v21 = v18;
          v123 = v18;
          QuadPart = v131;
          v125.QuadPart = v64;
        }
        else
        {
          if ( v122 )
          {
            v68 = *(_DWORD *)(a1 + 40);
            v69.QuadPart = -v68 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v70 = *(_DWORD *)(a1 + 124);
            v149 = v5 >> v70;
            if ( (v122[2] & 1) != 0 && (signed __int64)v5 <= v122[4] )
              v68 = *((unsigned __int16 *)v122 + 12);
            v71 = v137.QuadPart;
            v6 = ((v137.QuadPart + (unsigned __int64)v68) >> 3) + ((v149 + (v137.QuadPart < v69.QuadPart)) << v70);
            v158 = v6;
          }
          else
          {
            v71 = v137.QuadPart;
          }
          QuadPart = v71;
LABEL_141:
          v21 = v122;
          v123 = v122;
          v125.QuadPart = v6;
          v64 = v6;
        }
        v72 = v112;
        if ( !v21 )
          goto LABEL_172;
        if ( !v112 )
        {
          if ( *((_WORD *)v21 + 11) == (_WORD)v175 )
          {
            v157 = v64 >> *(_DWORD *)(a1 + 124);
            v165 = v157;
            v140 = v157;
            v154 = v157;
            v145.QuadPart = *((unsigned int *)v21 + 15);
            v166 = v145;
            v138 = v145.QuadPart;
            v129 = v145.QuadPart;
            v9 = v64;
            v124 = v64;
            memmove(P, v21, *(unsigned int *)(a1 + 40));
            v112 = 1;
            v134 = 1;
            v21 = v123;
            LODWORD(v124) = *((unsigned __int16 *)v123 + 10);
            if ( (unsigned __int16)v124 > 1u )
            {
              v73 = v175;
              goto LABEL_147;
            }
            goto LABEL_162;
          }
          v72 = v112;
        }
        if ( v72 )
        {
          if ( v157 != v64 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_165;
          v74 = *(unsigned int *)(a1 + 40);
          v75 = v74 + v145.QuadPart;
          v125.QuadPart = v74 + v145.QuadPart;
          if ( v74 + v145.QuadPart != QuadPart || v9 >= (__int64)v64 )
            goto LABEL_165;
          v76 = (_WORD)v175 == (unsigned __int16)v124;
          if ( (unsigned __int16)v175 >= (unsigned __int16)v124 )
            goto LABEL_156;
          if ( *((_WORD *)v21 + 11) != (_WORD)v175 )
            goto LABEL_165;
          v76 = (_WORD)v175 == (unsigned __int16)v124;
LABEL_156:
          if ( v76 )
          {
            v77 = *((_WORD *)v21 + 11);
            if ( v77 == (_WORD)v175 || v77 == 1 )
            {
              v75 = v125.QuadPart;
              goto LABEL_160;
            }
LABEL_165:
            v21 = 0LL;
            v123 = 0LL;
          }
          else
          {
LABEL_160:
            v145.QuadPart = v75;
            v166.QuadPart = v75;
            v9 = v64;
            v124 = v64;
            memmove((char *)P + v112 * (unsigned int)v74, v21, v74);
            v134 = ++v112;
            v21 = v123;
            v78 = *((_WORD *)v123 + 10);
            v79 = *((_WORD *)v123 + 11);
            if ( v78 == v79 )
            {
              v175 = 1;
              LODWORD(v124) = 1;
            }
            else
            {
              LODWORD(v124) = *((unsigned __int16 *)v123 + 10);
              v73 = v79;
              v175 = v79;
              if ( v78 > 1u )
              {
LABEL_147:
                LOWORD(v73) = v73 + 1;
                v175 = v73;
              }
            }
LABEL_162:
            v18 = Src;
          }
        }
        if ( v21 )
        {
          if ( v141 )
          {
            CcUnpinData(v146);
            v18 = Src;
          }
          v141 = v18;
          v161 = v18;
          v146 = v133;
          v151 = v131;
          v167 = v131;
          Src = 0LL;
          v133 = 0LL;
          if ( v121.QuadPart )
            CcUnpinData(v148);
          v25 = v122;
          v121.QuadPart = (LONGLONG)v122;
          v162 = v122;
          v148 = v132;
          v26 = v137;
          v144 = v137.QuadPart;
          v168 = v137;
          v122 = 0LL;
          v132 = 0LL;
          v80 = *(unsigned int *)(a1 + 40);
          v152.QuadPart += v80;
          v159 = v152;
          v153.QuadPart += v80;
          v160 = v153;
          v21 = v123;
        }
        else
        {
LABEL_172:
          if ( v18 )
          {
            CcUnpinData(v133);
            Src = 0LL;
            v133 = 0LL;
            v21 = v123;
          }
          if ( v122 )
          {
            CcUnpinData(v132);
            v122 = 0LL;
            v132 = 0LL;
            v21 = v123;
          }
          v26.QuadPart = v144;
          v25 = (_QWORD *)v121.QuadPart;
        }
        v23 = v141;
        v22 = v112;
        v24 = v151;
LABEL_178:
        v8 = v140;
        goto LABEL_27;
      }
      v22 = v112 + 1;
      v112 = v22;
      v134 = v22;
      v23 = v18;
      v141 = v18;
      v161 = v18;
      v146 = v133;
      v24 = v20;
      v151 = v20;
      v167 = v20;
      Src = 0LL;
      v133 = 0LL;
      v25 = v122;
      v121.QuadPart = (LONGLONG)v122;
      v162 = v122;
      v148 = v132;
      v26 = v137;
      v144 = v137.QuadPart;
      v168 = v137;
      v122 = 0LL;
      v132 = 0LL;
      if ( !v141 )
        goto LABEL_183;
      if ( v25 )
      {
        v27 = v23[4];
        v28 = v25[4];
        if ( (__int64)v27 < v28 )
        {
          v138 = v137.QuadPart;
          v129 = v137.QuadPart;
          v27 = v28;
        }
        else
        {
          v138 = v131;
          v129 = v131;
        }
        v8 = v27 >> *(_DWORD *)(a1 + 124);
        v140 = v8;
        v154 = v8;
        v25 = (_QWORD *)v121.QuadPart;
        v23 = v141;
        goto LABEL_27;
      }
      if ( v23 )
      {
        v138 = v131;
        v129 = v131;
        v81 = v23[4];
      }
      else
      {
LABEL_183:
        if ( !v25 )
          goto LABEL_178;
        v138 = v137.QuadPart;
        v129 = v137.QuadPart;
        v81 = v25[4];
      }
      v8 = v81 >> *(_DWORD *)(a1 + 124);
      v140 = v8;
      v154 = v8;
      v25 = (_QWORD *)v121.QuadPart;
LABEL_27:
      if ( !v21 || v22 >= v135 )
      {
        Src = v23;
        v133 = v146;
        v131 = v24;
        v169 = v24;
        v161 = 0LL;
        v146 = 0LL;
        v122 = v25;
        v132 = v148;
        v137 = v26;
        v170 = v26;
        v162 = 0LL;
        v148 = 0LL;
        v123 = 0LL;
        v29 = 1;
        v2 = v174;
        v7.QuadPart = v138;
        goto LABEL_29;
      }
    }
    v57 = v132;
    if ( !v132 )
      goto LABEL_14;
    goto LABEL_111;
  }
  v29 = 1;
LABEL_29:
  v30 = *(_QWORD *)(a1 + 104);
  if ( v30 == v8 )
  {
    v31 = v7;
    if ( *(_QWORD *)(a1 + 64) < v7.QuadPart )
      v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  v125 = v31;
  if ( v31.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v147 = v30;
  }
  else
  {
    v147 = ++v30;
    v110 = 1;
    v127 = 1;
  }
  LOWORD(v129) = 1;
  LOWORD(v124) = 1;
  while ( 1 )
  {
    v32 = 0LL;
    v123 = 0LL;
    LOBYTE(v106) = 1;
    v33 = LfsPinOrMapData(a1, v31, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, &v126, &Bcb, v2);
    v135 = v33;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v125.QuadPart,
      &v121,
      &v175);
    v35 = *(_DWORD *)(a1 + 428);
    if ( (v35 & 8) == 0 )
      break;
    if ( v112 <= 1 )
    {
      if ( (_WORD)v129 == (_WORD)v124 || (unsigned __int16)v129 == (unsigned __int16)v124 + 1 )
      {
        if ( v34 == v131 )
          v32 = (char *)Src;
        v123 = v32;
        if ( v34 == v137.QuadPart && (!v32 || v122 && v122[4] > *((_QWORD *)Src + 4)) )
        {
          v32 = (char *)v122;
          v123 = v122;
        }
      }
      goto LABEL_44;
    }
    v82 = 0LL;
    v163 = 0LL;
    v83 = v138;
    if ( v34 == v145.QuadPart )
    {
      v32 = (char *)P + v34 - v138;
      v123 = v32;
    }
    else if ( v138 <= v34 && v34 < v145.QuadPart )
    {
      v82 = (char *)P + v34 - v138;
      v163 = v82;
      v84 = v150;
      v85 = v150 == 0;
      if ( !v150 )
      {
        if ( v135 >= 0
          && !v173
          && *(_DWORD *)v126 == 1146241874
          && *((_QWORD *)v82 + 1) == *((_QWORD *)v126 + 1)
          && *((_WORD *)v82 + 12) == *((_WORD *)v126 + 12) )
        {
          if ( (_WORD)v124 != (_WORD)v129 )
            goto LABEL_205;
          if ( *((_WORD *)v126 + 11) == 1 )
            goto LABEL_206;
          if ( (_WORD)v124 != (_WORD)v129 )
          {
LABEL_205:
            if ( *((unsigned __int16 *)v126 + 11) == (unsigned __int16)v124 + 1 && *((_WORD *)v126 + 10) == (_WORD)v129 )
            {
LABEL_206:
              v163 = 0LL;
LABEL_207:
              v33 = v135;
LABEL_44:
              if ( v32 )
              {
                v36 = *((_QWORD *)v32 + 4);
                if ( v12 < v36 )
                {
                  if ( v30 != (unsigned __int64)v36 >> *(_DWORD *)(a1 + 124) )
                  {
                    v32 = 0LL;
                    v123 = 0LL;
                  }
                }
                else
                {
                  if ( v12 > v36 )
                    v32 = 0LL;
                  v123 = v32;
                }
              }
              break;
            }
            v83 = v138;
          }
          v84 = v150;
        }
        v85 = v84 == 0;
      }
      if ( v85 )
        v84 = v83;
      v150 = v84;
      v157 = v84;
    }
    if ( !v82 )
      goto LABEL_207;
    v149 = *((_QWORD *)v82 + 1);
    v86 = *(_DWORD *)(a1 + 40);
    v39 = (v149 >> *(_DWORD *)(a1 + 124))
        + (v34 < (__int64)(-v86 & (v149 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v12 != *((_QWORD *)v82 + 4) && v39 != v30 )
    {
LABEL_53:
      v40 = 4 - (v30 != v39 + 1);
      goto LABEL_54;
    }
    if ( (*((_DWORD *)v82 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v87 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v87;
      v88 = *((_QWORD *)v82 + 4);
      *(_QWORD *)(a1 + 280) = v88;
      if ( *(unsigned __int16 *)(a1 + 96) <= v86 - (unsigned int)*((unsigned __int16 *)v82 + 12) )
      {
        *(_DWORD *)(a1 + 428) = v87 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v82 + 12);
      }
      **(_QWORD **)(a1 + 200) = v88;
      v89 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v89;
      v90 = v121;
      if ( (v89 & 0x10) != 0 )
        v90.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v90;
      if ( v110 )
        *(_DWORD *)(a1 + 428) = v89 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v82, v34);
      v12 = *((_QWORD *)v82 + 4);
    }
    else
    {
      IsLastRecordRestart = 0;
      v12 = v149;
    }
LABEL_99:
    v144 = v12;
    v108 = 1;
    if ( (_BYTE)v175 )
    {
      v147 = ++v30;
      v110 = 1;
      v127 = 1;
    }
    v31 = v121;
    v125 = v121;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v119 = 0;
    v2 = v174;
  }
  if ( v33 < 0 )
  {
    v40 = 2;
    goto LABEL_54;
  }
  if ( v173 )
  {
    v40 = 1;
    goto LABEL_54;
  }
  v37 = v126;
  v38 = *((_QWORD *)v126 + 1);
  v39 = v38 >> *(_DWORD *)(a1 + 124);
  if ( v12 != v38 && v39 != v30 )
    goto LABEL_53;
  if ( (_WORD)v129 == (_WORD)v124 )
  {
    v50 = *((_WORD *)v126 + 11);
    if ( v50 != 1 && (!v119 || v50 != *((_WORD *)v126 + 10)) )
      goto LABEL_236;
  }
  else if ( *((_WORD *)v126 + 10) != (_WORD)v129 || *((unsigned __int16 *)v126 + 11) != (unsigned __int16)v124 + 1 )
  {
LABEL_236:
    v40 = 5;
    goto LABEL_54;
  }
  if ( !v32 || *((_QWORD *)v32 + 4) <= (signed __int64)v38 )
  {
    v123 = 0LL;
    v51 = v126;
    if ( (*((_DWORD *)v126 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v52 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v52;
      if ( (v52 & 8) != 0 )
      {
        v53 = v51[4];
        *(_QWORD *)(a1 + 280) = v53;
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v51 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v52 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v51 + 12);
        }
      }
      else
      {
        v53 = v37[1];
        *(_QWORD *)(a1 + 280) = v53;
      }
      **(_QWORD **)(a1 + 200) = v53;
      v54 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v54;
      v55 = v121;
      if ( (v54 & 0x10) != 0 )
        v55.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v55;
      if ( v110 )
        *(_DWORD *)(a1 + 428) = v54 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v126, v34);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    LODWORD(v129) = *((unsigned __int16 *)v126 + 10);
    LODWORD(v124) = *((unsigned __int16 *)v126 + 11);
    v12 = *((_QWORD *)v126 + 1);
    goto LABEL_99;
  }
  v117 = 1;
  v40 = 6;
LABEL_54:
  if ( v32 )
  {
    *(_QWORD *)(a1 + 104) = v30;
    v91 = *((_QWORD *)v32 + 4);
    *(_QWORD *)(a1 + 280) = v91;
    **(_QWORD **)(a1 + 200) = v91;
    v92 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v92;
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v32 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      v93 = v92 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v93;
      *(LARGE_INTEGER *)(a1 + 64) = v121;
    }
    else
    {
      v93 = v92 | 0x10;
      *(_DWORD *)(a1 + 428) = v93;
      *(_QWORD *)(a1 + 64) = v34;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v32 + 12);
    }
    if ( v110 )
      *(_DWORD *)(a1 + 428) = v93 | 1;
    v41 = LfsIsLastRecordRestart(a1, v32, v34);
    v12 = *((_QWORD *)v32 + 4);
    v144 = v12;
  }
  else
  {
    v41 = v108 != 0 ? IsLastRecordRestart : 0;
  }
  v109 = v41;
  if ( (_BYTE)v175 )
    v147 = ++v30;
  v125 = v121;
  v145 = v121;
  v149 = v30;
  if ( v117 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v42 = 2;
    v43 = 1;
  }
  else
  {
    v42 = v129;
    v43 = v124;
    if ( (_WORD)v124 == (_WORD)v129 )
    {
      if ( (_BYTE)v175 )
      {
        v42 = 2;
        v43 = 1;
      }
      else
      {
        v118 = 1;
        while ( 1 )
        {
          if ( v142 )
          {
            CcUnpinData(v142);
            v142 = 0LL;
          }
          LOBYTE(v106) = 1;
          v44 = LfsPinOrMapData(a1, v121, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, (PVOID *)&v156, &v142, v174);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v173 )
            goto LABEL_68;
          if ( v44 >= 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
            a1,
            (LARGE_INTEGER)v121.QuadPart,
            &v121,
            &v175);
          if ( (_BYTE)v175 )
          {
            v147 = ++v30;
            v42 = 2;
            LODWORD(v129) = 2;
            v43 = 1;
            LODWORD(v124) = 1;
          }
          else
          {
            v42 = v129;
            v43 = v124;
          }
          ++v118;
          v45 = v114 + 1;
          v114 = v45;
          v139 = v45;
          if ( (_BYTE)v175 )
            goto LABEL_70;
        }
        v120 = v156[11];
        if ( v120 != v118 || !LfsCheckSubsequentLogPage(a1, (__int64)v156, v121.QuadPart, v30) )
        {
LABEL_68:
          v116 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v42 = v129;
          v43 = v124;
          goto LABEL_69;
        }
        v42 = *(_WORD *)(v56 + 20) + 1;
        v43 = v120;
        if ( qword_1C008E5F8 )
        {
          LOBYTE(v176) = 1;
          v128 = 1;
        }
      }
    }
  }
LABEL_69:
  v45 = v114;
LABEL_70:
  if ( v116 )
    goto LABEL_71;
  v94 = v42 - v43 - 1;
  v155 = v94;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v114 = v94 + v45;
  v139 = v94 + v45;
  while ( 1 )
  {
    v155 = v94 - 1;
    if ( !v94 )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v121.QuadPart,
      &v121,
      &v175);
    if ( (_BYTE)v175 )
      v147 = ++v30;
  }
  if ( v142 )
  {
    CcUnpinData(v142);
    v142 = 0LL;
  }
  if ( (_BYTE)v176
    || (LOBYTE(v106) = 1,
        (int)LfsPinOrMapData(a1, v121, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, (PVOID *)&v156, &v142, v174) < 0)
    || v173
    || !LfsCheckSubsequentLogPage(a1, (__int64)v156, v121.QuadPart, v30) )
  {
LABEL_71:
    v46 = v176;
  }
  else
  {
    if ( !qword_1C008E5F8 )
    {
      v95 = v40 - 1;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            v98 = v97 - 1;
            if ( v98 )
            {
              v99 = v98 - 1;
              if ( v99 )
              {
                if ( v99 == 1 )
                  *v174 = 9;
              }
              else
              {
                *v174 = 8;
              }
            }
            else
            {
              *v174 = 7;
            }
          }
          else
          {
            *v174 = 6;
          }
        }
        else
        {
          *v174 = 5;
        }
      }
      else
      {
        *v174 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v46 = 1;
    v128 = 1;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v47 = v149;
    v147 = v149;
    v48 = v114;
    if ( v46 )
    {
      if ( v114 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v48 = 0x140000u / *(_DWORD *)(a1 + 40);
      v114 = v48;
      v139 = v48;
    }
    if ( v150 )
    {
      v100 = (char *)P + v150 - v138;
      v164 = v100;
      v101 = v112 - (unsigned int)(v150 - v138) / *(_DWORD *)(a1 + 40);
      v113 = v101;
      v134 = v101;
      if ( !v32 )
      {
        v113 = --v101;
        v134 = v101;
      }
    }
    else
    {
      if ( !v32 )
        goto LABEL_78;
      v100 = v32;
      v164 = v32;
      v101 = 1;
      v113 = 1;
      v134 = 1;
    }
    while ( v101 )
    {
      if ( *(__int16 *)(a1 + 422) < 2 )
        v102 = *(LARGE_INTEGER *)(v100 + 8);
      else
        v102.QuadPart = *((unsigned int *)v100 + 15);
      LOBYTE(v106) = 0;
      LfsPinOrMapData(a1, v102, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, &v126, &Bcb, v174);
      memmove(v126, v100, *(unsigned int *)(a1 + 40));
      if ( *(__int16 *)(a1 + 422) < 2 )
        *((_QWORD *)v126 + 1) = *((_QWORD *)v126 + 4);
      else
        *((_DWORD *)v126 + 15) = 0;
      *((_WORD *)v126 + 11) = 1;
      *((_WORD *)v126 + 10) = 1;
      *(_DWORD *)(a1 + 428) |= 0x800000u;
      LfsFlushLogPages(a1, v103, v102, *(_DWORD *)(a1 + 40), &Bcb);
      v48 = v114;
      if ( v114 && v102.QuadPart == v125.QuadPart )
      {
        v125.QuadPart += *(unsigned int *)(a1 + 40);
        v145 = v125;
        v48 = v114 - 1;
        v114 = v48;
        v139 = v48;
      }
      v100 += *(unsigned int *)(a1 + 40);
      v164 = v100;
      v101 = v113 - 1;
      v113 = v101;
      v134 = v101;
    }
LABEL_78:
    v176 = *(_QWORD *)(a1 + 272);
    LODWORD(v176) = *(_DWORD *)(a1 + 48) & v176;
    v49 = v125.QuadPart;
    while ( 1 )
    {
      v115 = v48 - 1;
      v139 = v48 - 1;
      if ( !v48 || v49 == v176 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v49, *(_DWORD *)(a1 + 40), 1, v106, 1, &v173, &v126, &Bcb, v174) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v126, v49, v47) )
      {
        *v104 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v104, v105, *(_DWORD *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v49, &v145, &v175);
      if ( (_BYTE)v175 )
        v147 = ++v47;
      v49 = v145.QuadPart;
      v48 = v115;
    }
  }
  if ( v12 == v10 )
  {
    if ( v109 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v29 = 11;
    *v174 = v29;
  }
  else
  {
    *v174 = (v12 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v148 )
    CcUnpinData(v148);
  if ( v146 )
    CcUnpinData(v146);
  if ( v132 )
    CcUnpinData(v132);
  if ( v133 )
    CcUnpinData(v133);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v142 )
    CcUnpinData(v142);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
