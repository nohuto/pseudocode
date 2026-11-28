/*
 * XREFs of LfsFindLastLsn @ 0x1C017F45C
 * Callers:
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     LfsFlushLogPages @ 0x1C014C490 (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 *     LfsCheckSubsequentLogPage @ 0x1C0175648 (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1C0181070 (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C01810A4 (LfsIsLastRecordRestart.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rsi
  LARGE_INTEGER v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r12
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbx
  signed __int64 v16; // r14
  LARGE_INTEGER v17; // rcx
  __int16 v18; // cx
  signed __int64 v19; // rdx
  PVOID v20; // rcx
  _DWORD *v21; // r10
  __int16 v22; // ax
  __int64 v23; // rdx
  PVOID v24; // rcx
  _QWORD *v25; // r9
  int v26; // edx
  unsigned int v27; // r11d
  __int64 v28; // r9
  __int64 v29; // rbx
  int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  unsigned int v34; // r9d
  __int64 v35; // r11
  unsigned int v36; // r11d
  signed __int64 v37; // r9
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // r11d
  size_t v41; // rdx
  LARGE_INTEGER v42; // rcx
  bool v43; // zf
  __int16 v44; // cx
  unsigned __int16 v45; // cx
  unsigned __int16 v46; // dx
  _QWORD *v47; // r10
  signed __int64 v48; // r11
  __int64 v49; // rax
  unsigned int v50; // r8d
  _QWORD *v51; // rax
  __int64 v52; // r14
  LARGE_INTEGER v53; // rdi
  unsigned __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // ecx
  unsigned __int64 v57; // rdx
  int v58; // edi
  __int64 v59; // r11
  int v60; // r10d
  char *v61; // rdi
  __int64 v62; // rcx
  unsigned __int64 v63; // r8
  bool v64; // zf
  unsigned int v65; // r9d
  unsigned __int64 v66; // rax
  int v67; // edi
  unsigned int v68; // r10d
  __int64 v69; // rcx
  unsigned int v70; // eax
  int v71; // ecx
  LARGE_INTEGER v72; // rax
  __int64 v73; // rax
  _QWORD *v74; // rdi
  unsigned __int64 v75; // r9
  __int16 v76; // ax
  __int64 v77; // rcx
  unsigned int v78; // ecx
  unsigned int v79; // eax
  unsigned int v80; // edx
  unsigned int v81; // ecx
  _QWORD *v82; // rdx
  unsigned int v83; // r10d
  __int64 v84; // r8
  unsigned int v85; // eax
  unsigned int v86; // ecx
  int v87; // ecx
  LARGE_INTEGER v88; // rax
  char v89; // al
  unsigned __int16 v90; // cx
  unsigned __int16 v91; // dx
  int v92; // eax
  unsigned int v93; // r9d
  __int64 v94; // rdx
  int v95; // r11d
  char v96; // di
  int v97; // edi
  int v98; // edi
  int v99; // edi
  int v100; // edi
  int v101; // edi
  __int64 v102; // r14
  unsigned int v103; // r8d
  char *v104; // rdi
  int v105; // ecx
  LARGE_INTEGER v106; // rsi
  __int64 v107; // rdx
  __int64 v108; // rdi
  _DWORD *v109; // rdx
  LARGE_INTEGER v110; // r8
  __int64 v111; // [rsp+20h] [rbp-228h]
  __int64 v112; // [rsp+20h] [rbp-228h]
  char v113; // [rsp+50h] [rbp-1F8h]
  char v114; // [rsp+50h] [rbp-1F8h]
  char v115; // [rsp+51h] [rbp-1F7h]
  char IsLastRecordRestart; // [rsp+52h] [rbp-1F6h]
  unsigned int v117; // [rsp+58h] [rbp-1F0h]
  int v118; // [rsp+58h] [rbp-1F0h]
  unsigned int v119; // [rsp+60h] [rbp-1E8h]
  unsigned int v120; // [rsp+60h] [rbp-1E8h]
  char v121; // [rsp+64h] [rbp-1E4h]
  unsigned __int16 v122; // [rsp+68h] [rbp-1E0h]
  unsigned __int16 v123; // [rsp+68h] [rbp-1E0h]
  char v124; // [rsp+6Ch] [rbp-1DCh]
  __int16 v125; // [rsp+6Ch] [rbp-1DCh]
  LARGE_INTEGER v126; // [rsp+70h] [rbp-1D8h] BYREF
  unsigned __int16 v127; // [rsp+78h] [rbp-1D0h]
  size_t v128; // [rsp+80h] [rbp-1C8h]
  _QWORD *v129; // [rsp+88h] [rbp-1C0h] BYREF
  _QWORD *v130; // [rsp+90h] [rbp-1B8h]
  void *v131; // [rsp+98h] [rbp-1B0h] BYREF
  char v132; // [rsp+A0h] [rbp-1A8h]
  char v133; // [rsp+A1h] [rbp-1A7h]
  void *Src; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v135; // [rsp+B0h] [rbp-198h]
  PVOID Bcb; // [rsp+B8h] [rbp-190h] BYREF
  PVOID v137; // [rsp+C0h] [rbp-188h] BYREF
  int v138; // [rsp+C8h] [rbp-180h]
  int v139; // [rsp+CCh] [rbp-17Ch]
  PVOID v140; // [rsp+D0h] [rbp-178h] BYREF
  LARGE_INTEGER v141; // [rsp+D8h] [rbp-170h]
  __int64 QuadPart; // [rsp+E0h] [rbp-168h]
  signed __int64 v143; // [rsp+E8h] [rbp-160h]
  unsigned int v144; // [rsp+F0h] [rbp-158h]
  unsigned __int64 v145; // [rsp+F8h] [rbp-150h]
  _QWORD *v146; // [rsp+100h] [rbp-148h]
  PVOID v147; // [rsp+108h] [rbp-140h] BYREF
  PVOID P; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER v149; // [rsp+118h] [rbp-130h] BYREF
  unsigned __int64 v150; // [rsp+120h] [rbp-128h]
  PVOID v151; // [rsp+128h] [rbp-120h]
  __int64 v152; // [rsp+130h] [rbp-118h]
  PVOID v153; // [rsp+138h] [rbp-110h]
  unsigned __int64 v154; // [rsp+140h] [rbp-108h]
  _QWORD *v155; // [rsp+148h] [rbp-100h]
  LARGE_INTEGER v156; // [rsp+150h] [rbp-F8h]
  unsigned __int64 v157; // [rsp+158h] [rbp-F0h]
  signed __int64 v158; // [rsp+160h] [rbp-E8h]
  int v159; // [rsp+168h] [rbp-E0h]
  __int64 v160; // [rsp+170h] [rbp-D8h]
  _WORD *v161; // [rsp+178h] [rbp-D0h] BYREF
  signed __int64 v162; // [rsp+180h] [rbp-C8h]
  unsigned __int64 v163; // [rsp+188h] [rbp-C0h]
  unsigned __int64 v164; // [rsp+190h] [rbp-B8h]
  LARGE_INTEGER v165; // [rsp+198h] [rbp-B0h]
  LARGE_INTEGER v166; // [rsp+1A0h] [rbp-A8h]
  _DWORD *v167; // [rsp+1A8h] [rbp-A0h]
  _QWORD *v168; // [rsp+1B0h] [rbp-98h]
  char *v169; // [rsp+1B8h] [rbp-90h]
  char *v170; // [rsp+1C0h] [rbp-88h]
  unsigned __int64 v171; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v172; // [rsp+1D0h] [rbp-78h]
  signed __int64 v173; // [rsp+1D8h] [rbp-70h]
  unsigned __int64 v174; // [rsp+1E0h] [rbp-68h]
  LARGE_INTEGER v175; // [rsp+1E8h] [rbp-60h]
  __int64 v176; // [rsp+1F0h] [rbp-58h]
  signed __int64 v177; // [rsp+1F8h] [rbp-50h]
  LARGE_INTEGER v178; // [rsp+200h] [rbp-48h]
  __int64 v179; // [rsp+208h] [rbp-40h]
  char v180; // [rsp+250h] [rbp+8h] BYREF
  int *v181; // [rsp+258h] [rbp+10h]
  int v182; // [rsp+260h] [rbp+18h] BYREF
  __int64 v183; // [rsp+268h] [rbp+20h]

  v181 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v113 = 0;
  v115 = 0;
  v119 = 0;
  v140 = 0LL;
  v147 = 0LL;
  v135 = 0LL;
  v137 = 0LL;
  Src = 0LL;
  v143 = 0LL;
  Bcb = 0LL;
  v129 = 0LL;
  v124 = 0;
  v121 = 0;
  LOBYTE(v183) = 0;
  LOBYTE(v127) = 0;
  v5.QuadPart = 0LL;
  QuadPart = 0LL;
  v149.QuadPart = 0LL;
  v6 = 0LL;
  v145 = 0LL;
  v117 = 0;
  v146 = 0LL;
  v141.QuadPart = 0LL;
  v151 = 0LL;
  v155 = 0LL;
  v158 = 0LL;
  v153 = 0LL;
  P = 0LL;
  v154 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  v122 = 1;
  LOWORD(v182) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = v7;
    LOBYTE(v127) = 1;
  }
  else
  {
    v10 = LfsLi0;
  }
  if ( (v9 & 8) != 0 )
  {
    v11 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v126.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v166 = v126;
      v156.QuadPart = v126.QuadPart - v11;
      v165.QuadPart = v126.QuadPart - v11;
      v12 = 1;
      v139 = 1;
    }
    else
    {
      v156.QuadPart = (unsigned int)(2 * v11);
      v165 = v156;
      v126.QuadPart = (unsigned int)(18 * v11);
      v166 = v126;
      v12 = 16;
      v139 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v171;
    v14 = v172;
    v15 = v162;
    v163 = v174;
    v16 = v164;
    v17 = v126;
    while ( 1 )
    {
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, (PVOID *)&v129, &Bcb, v181) < 0 )
        break;
      if ( v180 || *(_DWORD *)v129 != 1146241874 )
      {
        v20 = Bcb;
LABEL_19:
        CcUnpinData(v20);
        v129 = 0LL;
        Bcb = 0LL;
        goto LABEL_20;
      }
      v18 = *(_WORD *)(a1 + 422);
      if ( v18 < 2 )
        v19 = v129[1];
      else
        v19 = *((unsigned int *)v129 + 15);
      v143 = v19;
      v179 = v19;
      if ( v18 >= 2 )
      {
        v13 = v129[1];
        v171 = v13;
      }
LABEL_20:
      LOBYTE(v112) = 1;
      if ( (int)LfsPinOrMapData(a1, v156, *(_DWORD *)(a1 + 40), 1, v112, 1, &v180, &Src, &v137, v181) < 0 )
      {
        v24 = v137;
        if ( v137 )
        {
LABEL_29:
          CcUnpinData(v24);
          v21 = 0LL;
          Src = 0LL;
          v137 = 0LL;
        }
        else
        {
          v21 = Src;
        }
        v23 = v135;
        goto LABEL_33;
      }
      if ( v180 || (v21 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v24 = v137;
        goto LABEL_29;
      }
      v22 = *(_WORD *)(a1 + 422);
      if ( v22 < 2 )
        v23 = *((_QWORD *)Src + 1);
      else
        v23 = *((unsigned int *)Src + 15);
      v135 = v23;
      v178.QuadPart = v23;
      if ( v22 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v172 = v14;
      }
LABEL_33:
      v25 = 0LL;
      v130 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( !v21 )
        {
          if ( v129 )
          {
            v36 = *(_DWORD *)(a1 + 40);
            v37 = -v36 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v38 = *(_DWORD *)(a1 + 124);
            v150 = v13 >> v38;
            if ( (v129[2] & 1) != 0 && (signed __int64)v13 <= v129[4] )
              v36 = *((unsigned __int16 *)v129 + 12);
            v33 = v143;
            v15 = ((v143 + (unsigned __int64)v36) >> 3) + ((v150 + (v143 < v37)) << v38);
            v162 = v15;
          }
          else
          {
            v33 = v143;
          }
          goto LABEL_56;
        }
        if ( v129 )
        {
          v26 = *(_DWORD *)(a1 + 120);
          v27 = *(_DWORD *)(a1 + 40);
          v28 = -v27;
          v29 = v28 & (v14 << v26 >> ((unsigned __int8)v26 - 3));
          v173 = v28 & (v13 << v26 >> ((unsigned __int8)v26 - 3));
          v30 = *(_DWORD *)(a1 + 124);
          LODWORD(v128) = v30;
          v150 = v13 >> v30;
          if ( (v21[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v21 + 4) )
            v31 = *((unsigned __int16 *)v21 + 12);
          else
            v31 = v27;
          v32 = ((v135 + (unsigned __int64)v31) >> 3) + (((v14 >> v30) + (v135 < v29)) << v30);
          if ( (v129[2] & 1) != 0 && (signed __int64)v13 <= v129[4] )
            v27 = *((unsigned __int16 *)v129 + 12);
          v33 = v143;
          v15 = ((v143 + (unsigned __int64)v27) >> 3) + ((v150 + (v143 < v173)) << v128);
          v162 = v15;
          if ( (__int64)v32 > v15 )
            goto LABEL_49;
LABEL_56:
          v25 = v129;
          v32 = v15;
          v35 = v33;
          v130 = v129;
        }
        else
        {
          v34 = *(_DWORD *)(a1 + 40);
          if ( (v21[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v21 + 4) )
            v34 = *((unsigned __int16 *)v21 + 12);
          v32 = ((v135 + (unsigned __int64)v34) >> 3)
              + (((v14 >> *(_DWORD *)(a1 + 124))
                + (v135 < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                            - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_49:
          v25 = v21;
          v130 = v21;
          v35 = v135;
        }
        v39 = v117;
        if ( !v25 )
          goto LABEL_87;
        if ( !v117 )
        {
          if ( *((_WORD *)v25 + 11) == (_WORD)v182 )
          {
            v163 = v32 >> *(_DWORD *)(a1 + 124);
            v174 = v163;
            v145 = v163;
            v157 = v163;
            v149.QuadPart = *((unsigned int *)v25 + 15);
            v175 = v149;
            QuadPart = v149.QuadPart;
            v128 = v149.QuadPart;
            v16 = v32;
            v164 = v32;
            memmove(P, v25, *(unsigned int *)(a1 + 40));
            v117 = 1;
            v138 = 1;
            v25 = v130;
            v122 = *((_WORD *)v130 + 10);
            if ( v122 > 1u )
            {
              v40 = v182;
              goto LABEL_62;
            }
            goto LABEL_77;
          }
          v39 = v117;
        }
        if ( v39 )
        {
          if ( v163 != v32 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_80;
          v41 = *(unsigned int *)(a1 + 40);
          v42.QuadPart = v41 + v149.QuadPart;
          v128 = v41 + v149.QuadPart;
          if ( v41 + v149.QuadPart != v35 || v16 >= (__int64)v32 )
            goto LABEL_80;
          v43 = (_WORD)v182 == v122;
          if ( (unsigned __int16)v182 >= v122 )
            goto LABEL_71;
          if ( *((_WORD *)v25 + 11) != (_WORD)v182 )
            goto LABEL_80;
          v43 = (_WORD)v182 == v122;
LABEL_71:
          if ( v43 )
          {
            v44 = *((_WORD *)v25 + 11);
            if ( v44 == (_WORD)v182 || v44 == 1 )
            {
              v42.QuadPart = v128;
              goto LABEL_75;
            }
LABEL_80:
            v25 = 0LL;
            v130 = 0LL;
          }
          else
          {
LABEL_75:
            v149 = v42;
            v175 = v42;
            v16 = v32;
            v164 = v32;
            memmove((char *)P + v117 * (unsigned int)v41, v25, v41);
            v138 = ++v117;
            v25 = v130;
            v45 = *((_WORD *)v130 + 10);
            v46 = *((_WORD *)v130 + 11);
            if ( v45 == v46 )
            {
              v182 = 1;
              v122 = 1;
            }
            else
            {
              v122 = *((_WORD *)v130 + 10);
              v40 = v46;
              v182 = v46;
              if ( v45 > 1u )
              {
LABEL_62:
                LOWORD(v40) = v40 + 1;
                v182 = v40;
              }
            }
LABEL_77:
            v21 = Src;
          }
        }
        if ( v25 )
        {
          if ( v146 )
          {
            CcUnpinData(v151);
            v21 = Src;
          }
          v146 = v21;
          v167 = v21;
          v151 = v137;
          v141.QuadPart = v135;
          v176 = v135;
          Src = 0LL;
          v137 = 0LL;
          if ( v155 )
            CcUnpinData(v153);
          v47 = v129;
          v155 = v129;
          v168 = v129;
          v153 = Bcb;
          v48 = v143;
          v158 = v143;
          v177 = v143;
          v129 = 0LL;
          Bcb = 0LL;
          v49 = *(unsigned int *)(a1 + 40);
          v156.QuadPart += v49;
          v165 = v156;
          v17.QuadPart = v49 + v126.QuadPart;
          v126 = v17;
          v166 = v17;
          v25 = v130;
          v50 = v117;
          v51 = v146;
        }
        else
        {
LABEL_87:
          if ( v21 )
          {
            CcUnpinData(v137);
            Src = 0LL;
            v137 = 0LL;
            v25 = v130;
          }
          if ( v129 )
          {
            CcUnpinData(Bcb);
            v129 = 0LL;
            Bcb = 0LL;
            v25 = v130;
          }
          v48 = v158;
          v51 = v146;
          v47 = v155;
          v50 = v117;
LABEL_92:
          v17 = v126;
        }
        v6 = v145;
        goto LABEL_94;
      }
      v50 = v117 + 1;
      v117 = v50;
      v138 = v50;
      v51 = v21;
      v146 = v21;
      v167 = v21;
      v151 = v137;
      v141.QuadPart = v23;
      v176 = v23;
      Src = 0LL;
      v137 = 0LL;
      v47 = v129;
      v155 = v129;
      v168 = v129;
      v153 = Bcb;
      v48 = v143;
      v158 = v143;
      v177 = v143;
      v129 = 0LL;
      Bcb = 0LL;
      if ( !v146 )
        goto LABEL_110;
      if ( v47 )
      {
        v54 = v51[4];
        v55 = v47[4];
        v56 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v54 < v55 )
        {
          QuadPart = v143;
          v128 = v143;
          v54 = v55;
        }
        else
        {
          QuadPart = v135;
          v128 = v135;
        }
        v6 = v54 >> v56;
        v145 = v6;
        v157 = v6;
        v17 = v126;
        v51 = v146;
        goto LABEL_94;
      }
      if ( v51 )
      {
        QuadPart = v23;
        v128 = v23;
        v57 = v51[4];
      }
      else
      {
LABEL_110:
        if ( !v47 )
          goto LABEL_92;
        QuadPart = v143;
        v128 = v143;
        v57 = v47[4];
      }
      v6 = v57 >> *(_DWORD *)(a1 + 124);
      v145 = v6;
      v157 = v6;
      v17 = v126;
LABEL_94:
      if ( !v25 || v50 >= v139 )
      {
        Src = v51;
        v137 = v151;
        v135 = v141.QuadPart;
        v178 = v141;
        v4 = 0LL;
        v167 = 0LL;
        v151 = 0LL;
        v129 = v47;
        Bcb = v153;
        v143 = v48;
        v179 = v48;
        v168 = 0LL;
        v153 = 0LL;
        v130 = 0LL;
        v8 = 1;
        v2 = v181;
        v5.QuadPart = QuadPart;
        goto LABEL_97;
      }
    }
    v20 = Bcb;
    if ( !Bcb )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_97:
  v52 = *(_QWORD *)(a1 + 104);
  if ( v52 == v6 )
  {
    v53 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v53 = *(LARGE_INTEGER *)(a1 + 64);
    v141 = v53;
  }
  else
  {
    v53 = *(LARGE_INTEGER *)(a1 + 64);
    v141 = v53;
  }
  if ( v53.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v152 = v52;
  }
  else
  {
    v152 = ++v52;
    v115 = 1;
    v132 = 1;
  }
  LOWORD(v128) = 1;
  v123 = 1;
  while ( 1 )
  {
    v130 = 0LL;
    LOBYTE(v111) = 1;
    v58 = LfsPinOrMapData(a1, v53, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, &v131, &v140, v2);
    v139 = v58;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v141.QuadPart,
      &v126,
      &v182);
    v60 = *(_DWORD *)(a1 + 428);
    if ( (v60 & 8) == 0 )
      break;
    if ( v117 <= 1 )
    {
      if ( (_WORD)v128 == v123 || (unsigned __int16)v128 == v123 + 1 )
      {
        if ( v59 == v135 )
          v4 = (char *)Src;
        v130 = v4;
        if ( v59 == v143 && (!v4 || v129 && v129[4] > *((_QWORD *)Src + 4)) )
        {
          v4 = (char *)v129;
          v130 = v129;
        }
      }
      goto LABEL_167;
    }
    v61 = 0LL;
    v169 = 0LL;
    v62 = QuadPart;
    if ( v59 == v149.QuadPart )
    {
      v4 = (char *)P + v59 - QuadPart;
      v130 = v4;
    }
    else if ( QuadPart <= v59 && v59 < v149.QuadPart )
    {
      v61 = (char *)P + v59 - QuadPart;
      v169 = v61;
      v63 = v154;
      v64 = v154 == 0;
      if ( !v154 )
      {
        if ( v139 >= 0
          && !v180
          && *(_DWORD *)v131 == 1146241874
          && *((_QWORD *)v61 + 1) == *((_QWORD *)v131 + 1)
          && *((_WORD *)v61 + 12) == *((_WORD *)v131 + 12) )
        {
          if ( v123 != (_WORD)v128 )
            goto LABEL_134;
          if ( *((_WORD *)v131 + 11) == 1 )
            goto LABEL_135;
          if ( v123 != (_WORD)v128 )
          {
LABEL_134:
            if ( *((unsigned __int16 *)v131 + 11) == v123 + 1 && *((_WORD *)v131 + 10) == (_WORD)v128 )
            {
LABEL_135:
              v169 = 0LL;
LABEL_136:
              v58 = v139;
LABEL_167:
              if ( v4 )
              {
                v73 = *((_QWORD *)v4 + 4);
                if ( v10 >= v73 )
                {
                  if ( v10 > v73 )
                    v4 = 0LL;
                  v130 = v4;
                }
                else if ( v52 != (unsigned __int64)v73 >> *(_DWORD *)(a1 + 124) )
                {
                  v4 = 0LL;
                  v130 = 0LL;
                }
              }
              break;
            }
            v62 = QuadPart;
          }
          v63 = v154;
        }
        v64 = v63 == 0;
      }
      if ( v64 )
        v63 = v62;
      v154 = v63;
      v150 = v63;
    }
    if ( !v61 )
      goto LABEL_136;
    v150 = *((_QWORD *)v61 + 1);
    v65 = *(_DWORD *)(a1 + 40);
    v66 = (v150 >> *(_DWORD *)(a1 + 124))
        + (v59 < (__int64)(-v65 & (v150 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v10 != *((_QWORD *)v61 + 4) && v66 != v52 )
      goto LABEL_146;
    if ( (*((_DWORD *)v61 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v52;
      v68 = v60 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v68;
      v69 = *((_QWORD *)v61 + 4);
      *(_QWORD *)(a1 + 280) = v69;
      v70 = *((unsigned __int16 *)v61 + 12);
      if ( v70 >= *(_DWORD *)(a1 + 80) && v70 <= v65 && *(unsigned __int16 *)(a1 + 96) <= v65 - v70 )
      {
        *(_DWORD *)(a1 + 428) = v68 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v61 + 12);
      }
      **(_QWORD **)(a1 + 200) = v69;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v71 = *(_DWORD *)(a1 + 428);
      v72 = v126;
      if ( (v71 & 0x10) != 0 )
        v72.QuadPart = v59;
      *(LARGE_INTEGER *)(a1 + 64) = v72;
      v4 = 0LL;
      if ( v115 )
        *(_DWORD *)(a1 + 428) = v71 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v61, v59);
      v10 = *((_QWORD *)v61 + 4);
    }
    else
    {
      v4 = 0LL;
      IsLastRecordRestart = 0;
      v10 = v150;
    }
LABEL_209:
    v160 = v10;
    v113 = 1;
    if ( (_BYTE)v182 )
    {
      v152 = ++v52;
      v115 = 1;
      v132 = 1;
    }
    v53 = v126;
    v141 = v126;
    if ( v140 )
    {
      CcUnpinData(v140);
      v140 = 0LL;
    }
    LOBYTE(v127) = 0;
    v2 = v181;
  }
  if ( v58 < 0 )
  {
    v67 = 2;
    goto LABEL_185;
  }
  if ( v180 )
  {
    v67 = 1;
    goto LABEL_185;
  }
  v74 = v131;
  v75 = *((_QWORD *)v131 + 1);
  v66 = v75 >> *(_DWORD *)(a1 + 124);
  if ( v10 != v75 && v66 != v52 )
  {
LABEL_146:
    v67 = 4 - (v52 != v66 + 1);
    goto LABEL_185;
  }
  if ( (_WORD)v128 == v123 )
  {
    v76 = *((_WORD *)v131 + 11);
    if ( v76 != 1 && (!(_BYTE)v127 || v76 != *((_WORD *)v131 + 10)) )
      goto LABEL_184;
  }
  else if ( *((_WORD *)v131 + 10) != (_WORD)v128 || *((unsigned __int16 *)v131 + 11) != v123 + 1 )
  {
LABEL_184:
    v67 = 5;
    goto LABEL_185;
  }
  if ( !v4 || *((_QWORD *)v4 + 4) <= (signed __int64)v75 )
  {
    v4 = 0LL;
    v130 = 0LL;
    v82 = v131;
    if ( (*((_DWORD *)v131 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v52;
      v83 = v60 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v83;
      if ( (v83 & 8) != 0 )
      {
        v84 = v82[4];
        *(_QWORD *)(a1 + 280) = v84;
        v85 = *((unsigned __int16 *)v82 + 12);
        if ( v85 >= *(_DWORD *)(a1 + 80) )
        {
          v86 = *(_DWORD *)(a1 + 40);
          if ( v85 <= v86 && *(unsigned __int16 *)(a1 + 96) <= v86 - v85 )
          {
            *(_DWORD *)(a1 + 428) = v83 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v82 + 12);
          }
        }
      }
      else
      {
        v84 = v74[1];
        *(_QWORD *)(a1 + 280) = v84;
      }
      **(_QWORD **)(a1 + 200) = v84;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v87 = *(_DWORD *)(a1 + 428);
      v88 = v126;
      if ( (v87 & 0x10) != 0 )
        v88.QuadPart = v59;
      *(LARGE_INTEGER *)(a1 + 64) = v88;
      if ( v115 )
        *(_DWORD *)(a1 + 428) = v87 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v131, v59);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    LODWORD(v128) = *((unsigned __int16 *)v131 + 10);
    v123 = *((_WORD *)v131 + 11);
    v10 = *((_QWORD *)v131 + 1);
    goto LABEL_209;
  }
  v124 = 1;
  v67 = 6;
LABEL_185:
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v52;
    v77 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v77;
    **(_QWORD **)(a1 + 200) = v77;
    v78 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v78;
    v79 = *((unsigned __int16 *)v4 + 12);
    if ( v79 < *(_DWORD *)(a1 + 80)
      || (v80 = *(_DWORD *)(a1 + 40), v79 > v80)
      || v80 - v79 < *(unsigned __int16 *)(a1 + 96) )
    {
      v81 = v78 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v81;
      *(LARGE_INTEGER *)(a1 + 64) = v126;
    }
    else
    {
      v81 = v78 | 0x10;
      *(_DWORD *)(a1 + 428) = v81;
      *(_QWORD *)(a1 + 64) = v59;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v115 )
      *(_DWORD *)(a1 + 428) = v81 | 1;
    v89 = LfsIsLastRecordRestart(a1, v4, v59);
    v10 = *((_QWORD *)v4 + 4);
    v160 = v10;
  }
  else
  {
    v89 = v113 != 0 ? IsLastRecordRestart : 0;
  }
  v114 = v89;
  if ( (_BYTE)v182 )
    v152 = ++v52;
  v141 = v126;
  v149 = v126;
  v150 = v52;
  if ( v124 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v90 = 2;
    v91 = 1;
  }
  else
  {
    v90 = v128;
    v91 = v123;
    if ( v123 == (_WORD)v128 )
    {
      if ( (_BYTE)v182 )
      {
        v90 = 2;
        v91 = 1;
      }
      else
      {
        v125 = 1;
        while ( 1 )
        {
          if ( v147 )
          {
            CcUnpinData(v147);
            v147 = 0LL;
          }
          LOBYTE(v111) = 1;
          v92 = LfsPinOrMapData(a1, v126, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, (PVOID *)&v161, &v147, v181);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v180 )
            goto LABEL_240;
          if ( v92 >= 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
            a1,
            (LARGE_INTEGER)v126.QuadPart,
            &v126,
            &v182);
          if ( (_BYTE)v182 )
          {
            v152 = ++v52;
            v90 = 2;
            LODWORD(v128) = 2;
            v91 = 1;
            v123 = 1;
          }
          else
          {
            v90 = v128;
            v91 = v123;
          }
          ++v125;
          v93 = v119 + 1;
          v119 = v93;
          v144 = v93;
          if ( (_BYTE)v182 )
            goto LABEL_243;
        }
        v127 = v161[11];
        if ( v127 != v125 || !LfsCheckSubsequentLogPage(a1, (__int64)v161, v126.QuadPart, v52) )
        {
LABEL_240:
          v121 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v90 = v128;
          v91 = v123;
          goto LABEL_242;
        }
        v90 = *(_WORD *)(v94 + 20) + 1;
        v91 = v127;
        if ( qword_1C008F718 )
        {
          LOBYTE(v183) = 1;
          v133 = 1;
        }
      }
    }
  }
LABEL_242:
  v93 = v119;
LABEL_243:
  if ( v121 )
    goto LABEL_270;
  v95 = v90 - v91 - 1;
  v159 = v95;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v119 = v95 + v93;
  v144 = v95 + v93;
  while ( 1 )
  {
    v159 = v95 - 1;
    if ( !v95 )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v126.QuadPart,
      &v126,
      &v182);
    if ( (_BYTE)v182 )
      v152 = ++v52;
  }
  if ( v147 )
  {
    CcUnpinData(v147);
    v147 = 0LL;
  }
  if ( (_BYTE)v183
    || (LOBYTE(v111) = 1,
        (int)LfsPinOrMapData(a1, v126, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, (PVOID *)&v161, &v147, v181) < 0)
    || v180
    || !LfsCheckSubsequentLogPage(a1, (__int64)v161, v126.QuadPart, v52) )
  {
LABEL_270:
    v96 = v183;
  }
  else
  {
    if ( !qword_1C008F718 )
    {
      v97 = v67 - 1;
      if ( v97 )
      {
        v98 = v97 - 1;
        if ( v98 )
        {
          v99 = v98 - 1;
          if ( v99 )
          {
            v100 = v99 - 1;
            if ( v100 )
            {
              v101 = v100 - 1;
              if ( v101 )
              {
                if ( v101 == 1 )
                  *v181 = 9;
              }
              else
              {
                *v181 = 8;
              }
            }
            else
            {
              *v181 = 7;
            }
          }
          else
          {
            *v181 = 6;
          }
        }
        else
        {
          *v181 = 5;
        }
      }
      else
      {
        *v181 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v96 = 1;
    v133 = 1;
  }
  if ( v140 )
  {
    CcUnpinData(v140);
    v140 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v102 = v150;
    v152 = v150;
    v103 = v119;
    if ( v96 )
    {
      if ( v119 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v103 = 0x140000u / *(_DWORD *)(a1 + 40);
      v119 = v103;
      v144 = v103;
    }
    if ( v154 )
    {
      v104 = (char *)P + v154 - QuadPart;
      v170 = v104;
      v105 = v117 - (unsigned int)(v154 - QuadPart) / *(_DWORD *)(a1 + 40);
      v118 = v105;
      v138 = v105;
      if ( !v4 )
      {
        v118 = --v105;
        v138 = v105;
      }
LABEL_283:
      while ( v105 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
          v106 = *(LARGE_INTEGER *)(v104 + 8);
        else
          v106.QuadPart = *((unsigned int *)v104 + 15);
        LOBYTE(v111) = 0;
        LfsPinOrMapData(a1, v106, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, &v131, &v140, v181);
        memmove(v131, v104, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
          *((_QWORD *)v131 + 1) = *((_QWORD *)v131 + 4);
        else
          *((_DWORD *)v131 + 15) = 0;
        *((_WORD *)v131 + 11) = 1;
        *((_WORD *)v131 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v107, v106, *(_DWORD *)(a1 + 40), &v140);
        v103 = v119;
        if ( v119 && v106.QuadPart == v141.QuadPart )
        {
          v141.QuadPart += *(unsigned int *)(a1 + 40);
          v149 = v141;
          v103 = v119 - 1;
          v119 = v103;
          v144 = v103;
        }
        v104 += *(unsigned int *)(a1 + 40);
        v170 = v104;
        v105 = v118 - 1;
        v118 = v105;
        v138 = v105;
      }
    }
    else if ( v4 )
    {
      v104 = v4;
      v170 = v4;
      v105 = 1;
      v118 = 1;
      v138 = 1;
      goto LABEL_283;
    }
    v183 = *(_QWORD *)(a1 + 272);
    LODWORD(v183) = v183 & *(_DWORD *)(a1 + 48);
    v108 = v141.QuadPart;
    while ( 1 )
    {
      v120 = v103 - 1;
      v144 = v103 - 1;
      if ( !v103 || v108 == v183 )
        break;
      if ( v140 )
      {
        CcUnpinData(v140);
        v140 = 0LL;
      }
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v108, *(_DWORD *)(a1 + 40), 1, v111, 1, &v180, &v131, &v140, v181) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v131, v108, v102) )
      {
        *v109 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v109, v110, *(_DWORD *)(a1 + 40), &v140);
      }
      LfsNextLogPageOffset(a1, v108, &v149, &v182);
      if ( (_BYTE)v182 )
        v152 = ++v102;
      v108 = v149.QuadPart;
      v103 = v120;
    }
  }
  if ( v10 == v7 )
  {
    if ( v114 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v181 = v8;
  }
  else
  {
    *v181 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v153 )
    CcUnpinData(v153);
  if ( v151 )
    CcUnpinData(v151);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v137 )
    CcUnpinData(v137);
  if ( v140 )
    CcUnpinData(v140);
  if ( v147 )
    CcUnpinData(v147);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
