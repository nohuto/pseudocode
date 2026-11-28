/*
 * XREFs of u8_ippsDeflateLZ77_8u @ 0x1801F10C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     u8_ownsDeflateLZ77_8u_Best @ 0x18000F780 (u8_ownsDeflateLZ77_8u_Best.c)
 *     u8_ownsDeflateLZ77_8u_Average @ 0x18000FAB0 (u8_ownsDeflateLZ77_8u_Average.c)
 *     u8_ownsDeflateLZ77_8u_Fast @ 0x18000FD70 (u8_ownsDeflateLZ77_8u_Fast.c)
 *     normalize_0 @ 0x1801EE378 (normalize_0.c)
 */

__int64 __fastcall u8_ippsDeflateLZ77_8u(
        __int64 *a1,
        unsigned int *a2,
        signed int *a3,
        __int64 a4,
        signed int a5,
        int *a6,
        int *a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int *a13,
        int a14,
        int a15)
{
  signed int v16; // r11d
  int *v17; // r14
  __int64 v18; // r12
  unsigned int v19; // eax
  int *v20; // r9
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // r11d
  int v24; // r10d
  unsigned int v25; // eax
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rdx
  int v29; // edi
  __int64 v30; // r8
  __int64 v31; // r15
  int v32; // eax
  int v33; // edi
  __int64 v34; // r9
  __int64 v35; // rcx
  int v36; // r15d
  int v37; // r10d
  char v38; // r14
  int v39; // ecx
  int v40; // r8d
  int v41; // r12d
  int v42; // r15d
  unsigned __int8 *v43; // rax
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rdi
  int v47; // r12d
  unsigned __int8 *v48; // r8
  int v49; // eax
  __int64 v50; // rax
  int v51; // edi
  __int64 v52; // rdx
  unsigned __int8 *v53; // r8
  int v54; // eax
  int v55; // eax
  unsigned __int8 *v56; // r15
  int v57; // r14d
  __int64 v58; // rdx
  int v59; // r10d
  int v60; // r9d
  __int32 v61; // edi
  __int64 v62; // r8
  __int64 v63; // r8
  __int64 v64; // r9
  int v65; // edx
  unsigned __int8 *v66; // r12
  unsigned int v67; // r15d
  int v68; // r10d
  unsigned __int16 v69; // cx
  unsigned int v70; // edx
  __int16 v71; // r8
  unsigned __int8 *v72; // rax
  __int64 v73; // rax
  int v74; // r9d
  __int64 v75; // rdi
  int *v76; // r11
  __int64 v77; // r12
  unsigned __int8 *v78; // rdx
  int v79; // esi
  unsigned __int8 *v80; // r8
  __int64 v81; // rdx
  __int64 v82; // r8
  int v83; // r15d
  int v84; // edi
  __int64 v85; // r8
  __int64 v86; // r8
  int v87; // r9d
  __int64 v88; // r10
  __int64 v89; // rax
  int v90; // r14d
  __int64 v91; // rdx
  int v92; // ecx
  int v93; // r10d
  __int64 v94; // r12
  int v95; // edi
  __int64 v96; // r8
  unsigned int v97; // r9d
  __int64 v98; // r8
  int v99; // edx
  __int64 v100; // r9
  __int64 v101; // r12
  unsigned __int16 v102; // cx
  char v103; // r14
  unsigned int v104; // edx
  __int16 v105; // r8
  unsigned __int8 *v106; // rax
  __int64 v107; // rax
  int v108; // r9d
  int *v109; // rdi
  __int64 v110; // rdx
  __int64 v111; // r11
  __int64 v112; // r12
  int v113; // esi
  unsigned __int8 *v114; // rdx
  unsigned __int8 *v115; // r8
  __int64 v116; // rdx
  __int64 v117; // r8
  int v118; // edi
  int v119; // r8d
  __int64 v120; // r13
  unsigned __int64 v121; // r14
  __int64 v122; // r9
  int v123; // r10d
  __int64 v124; // r8
  int v125; // edx
  __int64 v126; // r8
  int v127; // r14d
  unsigned __int8 v128; // cl
  int v129; // eax
  unsigned __int16 v130; // r15
  __int64 v131; // r9
  int v132; // edx
  __int64 v133; // r8
  int v134; // eax
  int v135; // r8d
  int v136; // r10d
  __int64 v137; // r12
  int v138; // r13d
  int v139; // r11d
  __int64 v140; // rax
  unsigned __int8 *v141; // rdx
  int v142; // edi
  int v143; // ecx
  int v144; // eax
  __int64 v145; // r10
  int *v146; // rdi
  __int64 v147; // r11
  int v148; // r9d
  unsigned __int8 *v149; // rdx
  unsigned __int64 v150; // rsi
  unsigned __int8 *v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rcx
  unsigned __int8 *v154; // rax
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rax
  __int64 v158; // rdx
  __int64 v159; // r8
  int v160; // r9d
  __int64 v161; // r10
  int v162; // edx
  __int64 v163; // rax
  int v164; // r8d
  int v165; // ecx
  int v166; // r10d
  unsigned __int64 v167; // r12
  int v168; // r13d
  __int64 v169; // rdi
  int v170; // r15d
  __int64 v171; // r9
  __int64 v172; // r9
  int v173; // edx
  unsigned __int64 v174; // rsi
  __int64 v175; // r12
  int v176; // ecx
  int v177; // r9d
  int *v178; // r10
  __int64 v179; // rdx
  __int64 v180; // rdi
  __int64 v181; // rsi
  int v182; // r11d
  unsigned __int8 *v183; // rdx
  unsigned __int8 *v184; // r8
  __int64 v185; // rdx
  __int64 v186; // rdx
  __int64 v187; // rcx
  unsigned __int8 *v188; // rax
  __int64 v189; // rcx
  __int64 v190; // rdx
  __int64 v191; // rax
  __int64 v192; // rax
  int v193; // r9d
  unsigned __int64 v194; // r10
  __int64 v195; // rdx
  int *v196; // rdi
  __int64 v197; // rsi
  int v198; // r15d
  unsigned __int8 *v199; // rdx
  unsigned __int8 *v200; // r8
  __int64 v201; // rdx
  __int64 v202; // r8
  __int64 v203; // rcx
  unsigned __int8 *v204; // rax
  __int64 v205; // rcx
  __int64 v206; // r15
  __int64 v207; // rax
  int v208; // edi
  unsigned __int64 v209; // r13
  __int64 v210; // r9
  int v211; // r10d
  __int64 v212; // r8
  int v213; // r14d
  __int64 v214; // r8
  __int64 v215; // r8
  int v216; // r10d
  char *v217; // r9
  __int64 v218; // rax
  __int64 v219; // rdx
  __int64 v220; // rax
  int v221; // r15d
  int i; // edi
  __int64 v223; // r8
  __int64 v224; // r8
  int v225; // edx
  __int64 v226; // r9
  __int64 v227; // r12
  char v228; // r15
  int v229; // r10d
  unsigned __int16 v230; // cx
  unsigned int v231; // edx
  __int16 v232; // r8
  unsigned __int8 *v233; // rax
  __int64 v234; // rax
  int v235; // r9d
  int *v236; // rdi
  __int64 v237; // r14
  __int64 v238; // r11
  unsigned __int8 *v239; // rdx
  int v240; // esi
  unsigned __int8 *v241; // r8
  __int64 v242; // rdx
  unsigned __int64 v243; // r8
  int v244; // edi
  __int64 v245; // r8
  __int64 v246; // r8
  int v247; // r9d
  __int64 v248; // r10
  __int64 v249; // rax
  int v250; // r15d
  int v251; // r14d
  __int64 v252; // rdx
  int v253; // ecx
  int v254; // r10d
  __int64 v255; // r12
  int v256; // edi
  int v257; // r9d
  __int64 v258; // r8
  __int64 v259; // r8
  int v260; // edx
  __int64 v261; // r9
  __int64 v262; // r12
  unsigned __int16 v263; // cx
  char v264; // r14
  unsigned int v265; // edx
  __int16 v266; // r8
  unsigned __int8 *v267; // rax
  __int64 v268; // rax
  int v269; // r9d
  int *v270; // rdi
  __int64 v271; // rdx
  __int64 v272; // r11
  __int64 v273; // r12
  int v274; // esi
  unsigned __int8 *v275; // rdx
  unsigned __int8 *v276; // r8
  __int64 v277; // rdx
  unsigned __int64 v278; // r8
  int v279; // edi
  int v280; // r8d
  __int64 v281; // r13
  unsigned __int64 v282; // r14
  __int64 v283; // r9
  int v284; // r10d
  __int64 v285; // r8
  int v286; // ecx
  int v288; // [rsp+90h] [rbp-80h] BYREF
  int v289; // [rsp+94h] [rbp-7Ch] BYREF
  int v290; // [rsp+98h] [rbp-78h]
  unsigned __int8 v291; // [rsp+9Ch] [rbp-74h]
  int v292; // [rsp+A0h] [rbp-70h]
  int v293; // [rsp+A4h] [rbp-6Ch]
  int v294; // [rsp+A8h] [rbp-68h]
  unsigned int v295; // [rsp+ACh] [rbp-64h]
  int v296; // [rsp+B0h] [rbp-60h]
  int v297; // [rsp+B4h] [rbp-5Ch]
  int *v298; // [rsp+B8h] [rbp-58h]
  __int64 v299; // [rsp+C0h] [rbp-50h]
  __int32 v300; // [rsp+C8h] [rbp-48h]
  int v301; // [rsp+CCh] [rbp-44h]
  int *v302; // [rsp+D0h] [rbp-40h]
  __int64 v303; // [rsp+D8h] [rbp-38h]
  __int64 v304; // [rsp+E0h] [rbp-30h]
  __int64 v305; // [rsp+E8h] [rbp-28h]
  int v306; // [rsp+F0h] [rbp-20h]
  __int64 v307; // [rsp+F8h] [rbp-18h]
  __int64 v308; // [rsp+100h] [rbp-10h]
  __int64 v309; // [rsp+108h] [rbp-8h]
  __int64 v310; // [rsp+110h] [rbp+0h]
  __int64 v311; // [rsp+118h] [rbp+8h]
  unsigned __int64 v312; // [rsp+120h] [rbp+10h]
  __int64 v313; // [rsp+128h] [rbp+18h]
  __int64 v314; // [rsp+130h] [rbp+20h]
  __int64 v315; // [rsp+138h] [rbp+28h]
  __int64 v316; // [rsp+140h] [rbp+30h]
  __int64 *v317; // [rsp+148h] [rbp+38h]
  unsigned int *v318; // [rsp+150h] [rbp+40h]
  int *v319; // [rsp+158h] [rbp+48h]
  signed int *v320; // [rsp+160h] [rbp+50h]
  __m128i si128; // [rsp+168h] [rbp+58h] BYREF
  int v322; // [rsp+178h] [rbp+68h]

  v16 = *a3;
  v17 = a6;
  v18 = a9;
  v305 = a11;
  v304 = a12;
  v319 = a13;
  v19 = v16 + *a2;
  v307 = a4;
  v20 = a7;
  v320 = a3;
  v318 = a2;
  v317 = a1;
  v302 = a6;
  v298 = a7;
  v308 = a9;
  v313 = a10;
  if ( a5 + v19 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v16 - a5, a6, a8);
    if ( a14 > 0 )
      normalize_0(v21, v298, a5);
    v20 = v298;
  }
  v22 = (unsigned int)*a3;
  v23 = 0;
  v24 = *a3;
  v25 = *v318;
  v26 = *v317;
  v294 = a8 - 1;
  v27 = v26 - v22;
  v28 = *v319;
  v301 = a5 - 1;
  v29 = v22 + v25 - 260;
  v311 = v22;
  v314 = v27;
  v296 = v29;
  v288 = v22;
  v292 = 0;
  v315 = v28;
  v30 = (int)v22;
  if ( a14 >= 5 )
  {
    v307 -= (int)v22;
    v322 = 512;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v295 = *((_DWORD *)&v318 + a14 + 1);
    if ( (int)v28 > 1 )
    {
      v125 = v28 - 1;
      v126 = v125;
      v127 = 0;
      v300 = 0;
      v128 = 0;
      LOWORD(v293) = 0;
      v291 = 0;
      v310 = v125;
      if ( a14 == 9 )
      {
        v129 = u8_ownsDeflateLZ77_8u_Best(
                 v27,
                 (__int64)litCodeTable,
                 a9,
                 v313,
                 v307,
                 (__int64)randVec,
                 (__int64)v302,
                 (__int64)v20,
                 a5,
                 v294,
                 v29,
                 v125,
                 v311,
                 &si128,
                 v305,
                 v304,
                 &v288);
        v128 = si128.m128i_u8[8];
        v23 = v129;
        v130 = si128.m128i_u16[2];
        v127 = si128.m128i_i32[0];
        v24 = v288;
        v291 = si128.m128i_u8[8];
        v292 = v129;
        v300 = si128.m128i_i32[0];
        LOWORD(v293) = si128.m128i_i16[2];
        goto LABEL_152;
      }
      if ( (int)v311 >= v29 )
      {
        v130 = 0;
        goto LABEL_152;
      }
      v131 = 0LL;
      v299 = 0LL;
      v130 = 0;
      while ( 1 )
      {
        if ( v131 >= v126 )
          goto LABEL_152;
        LODWORD(v309) = v24 - a5;
        v303 = v24 + v27;
        v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)v303] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v303 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v303 + 2) + 512]);
        v132 = v302[v289];
        v312 = v301;
        v133 = (__int64)v302;
        v290 = v132;
        v298[v24 & (unsigned __int64)v301] = v132;
        *(_DWORD *)(v133 + 4LL * v289) = v288;
        v134 = v24 - a5 - v132;
        v135 = 2;
        v136 = v288;
        v306 = v288;
        if ( (v134 & -v295 & 0x80000000) == 0 )
          goto LABEL_137;
        v137 = v303;
        v138 = -v295;
        v139 = v309;
        do
        {
          LODWORD(v309) = v132;
          v140 = v307;
          if ( v132 >= (int)v311 )
            v140 = v27;
          v316 = v132 + v140;
          v297 = v298[v312 & v132];
          if ( *(_WORD *)(v135 + v316 - 1) != *(_WORD *)(v135 + v137 - 1) )
            goto LABEL_132;
          v141 = (unsigned __int8 *)v316;
          v142 = 0;
          do
          {
            if ( v141[v137 - v316] != *v141 )
              break;
            ++v141;
            ++v142;
          }
          while ( (__int64)&v141[-v316] < 258 );
          v27 = v314;
          if ( v135 >= v142 )
          {
            v137 = v303;
LABEL_132:
            v143 = v290;
            goto LABEL_133;
          }
          v143 = v309;
          v135 = v142;
          v290 = v309;
          if ( v142 >= 258 )
            break;
          v137 = v303;
LABEL_133:
          v132 = v297;
          ++v138;
        }
        while ( ((v139 - v297) & v138) < 0 );
        v136 = v306;
        v29 = v296;
        v23 = v292;
        v127 = v300;
        v18 = v308;
        v131 = v299;
        v130 = v293;
        if ( v135 == 3 && v306 - v143 > 4096 )
          v135 = 2;
LABEL_137:
        if ( v127 > 1 )
        {
          if ( v127 < v135 || v127 <= 2 )
          {
            v292 = ++v23;
            *(_WORD *)(v304 + 2 * v131) = 0;
            v156 = v291;
            *(_BYTE *)(v131 + v305) = v291;
            ++v131;
            ++*(_WORD *)(v18 + 4 * v156);
            v299 = v131;
          }
          else
          {
            LODWORD(v309) = v136 + 1;
            v144 = v136 - 2;
            v145 = v136 + 1;
            v288 = v127 + v144;
            if ( (int)v145 <= v127 + v144 )
            {
              v146 = v298;
              v147 = (__int64)v302;
              v148 = v294;
              v149 = (unsigned __int8 *)(v27 + v145 + 1);
              v150 = v312;
              do
              {
                v151 = v149 + 1;
                v152 = v148 & ((unsigned __int16)randVec[v149[1] + 512] ^ (unsigned __int16)randVec[*(v149 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v149 + 256]);
                v289 = v152;
                v146[(int)v145 & v150] = *(_DWORD *)(v147 + 4 * v152);
                *(_DWORD *)(v147 + 4 * v152) = v145;
                LODWORD(v145) = v145 + 1;
                v149 = v151;
              }
              while ( (int)v145 <= v288 );
              v29 = v296;
              v23 = v292;
              v27 = v314;
              v18 = v308;
              v131 = v299;
            }
            ++v23;
            v153 = v305;
            v292 = v23;
            *(_WORD *)(v304 + 2 * v131) = v130;
            *(_BYTE *)(v131 + v153) = v127 - 3;
            ++v131;
            v135 = 0;
            v299 = v131;
            if ( v130 >= 0x101u )
              v154 = &litCodeTable[((v130 - 1LL) >> 7) + 512];
            else
              v154 = &litCodeTable[v130 + 255];
            ++*(_WORD *)(v313 + 4LL * *v154);
            v155 = litCodeTable[v127 - 3];
            ++*(_WORD *)(v18 + 4 * v155 + 1028);
            v136 = v288;
          }
        }
        v157 = v136;
        v130 = v136 - v290;
        v24 = v136 + 1;
        v300 = v135;
        v127 = v135;
        v126 = v310;
        v128 = *(_BYTE *)(v157 + v27);
        v291 = v128;
        LOWORD(v293) = v130;
        v288 = v24;
        if ( v24 >= v29 )
        {
LABEL_152:
          if ( a15 >= 2 )
          {
            v29 += 258;
            v296 = v29;
            if ( v24 < v29 )
            {
              v158 = v23;
              v299 = v23;
              do
              {
                if ( v158 >= v310 )
                  break;
                v159 = v24;
                v160 = v24 - a5;
                LODWORD(v303) = v24 - a5;
                v161 = (__int64)v302;
                v312 = v159 + v27;
                v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v159 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v159 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v159 + v27 + 2) + 512]);
                v162 = v302[v289];
                v316 = v301;
                v163 = v159 & v301;
                v290 = v162;
                v164 = 2;
                v298[v163] = v162;
                *(_DWORD *)(v161 + 4LL * v289) = v288;
                v165 = 258;
                v166 = v288;
                v306 = v288;
                if ( v29 - v288 < 258 )
                  v165 = v29 - v288;
                v297 = v165;
                if ( ((v160 - v162) & -v295 & 0x80000000) != 0 )
                {
                  v167 = v312;
                  v168 = -v295;
                  v169 = v165;
                  v170 = v303;
                  do
                  {
                    v171 = v307;
                    if ( v162 >= (int)v311 )
                      v171 = v27;
                    v172 = v162 + v171;
                    LODWORD(v303) = v162;
                    LODWORD(v309) = v298[v316 & v162];
                    if ( *(_WORD *)(v164 + v172 - 1) != *(_WORD *)(v164 + v167 - 1) )
                      goto LABEL_171;
                    v173 = 0;
                    if ( v169 > 0 )
                    {
                      v174 = v167 - v172;
                      v175 = -v172;
                      do
                      {
                        if ( *(unsigned __int8 *)(v172 + v174) != *(unsigned __int8 *)v172 )
                          break;
                        ++v172;
                        ++v173;
                      }
                      while ( v172 + v175 < v169 );
                      v27 = v314;
                      v167 = v312;
                    }
                    if ( v164 < v173 )
                    {
                      v176 = v303;
                      v164 = v173;
                      v290 = v303;
                      if ( v173 >= v297 )
                        break;
                    }
                    else
                    {
LABEL_171:
                      v176 = v290;
                    }
                    v162 = v309;
                    ++v168;
                  }
                  while ( (int)((v170 - v309) & v168) < 0 );
                  v166 = v306;
                  v29 = v296;
                  v23 = v292;
                  v127 = v300;
                  v18 = v308;
                  v130 = v293;
                  if ( v164 == 3 && v306 - v176 > 4096 )
                    v164 = 2;
                }
                if ( v127 <= 1 )
                {
                  v158 = v299;
                }
                else if ( v127 < v164 || v127 <= 2 )
                {
                  v190 = v299;
                  v292 = ++v23;
                  *(_WORD *)(v304 + 2 * v299) = 0;
                  v191 = v291;
                  *(_BYTE *)(v190 + v305) = v291;
                  v158 = v190 + 1;
                  ++*(_WORD *)(v18 + 4 * v191);
                  v299 = v158;
                }
                else
                {
                  v177 = v166 + 1;
                  v288 = v166 + v127 - 2;
                  if ( v166 + 1 <= v288 )
                  {
                    v178 = v298;
                    v179 = v27 + 1;
                    v180 = v316;
                    v181 = (__int64)v302;
                    v182 = v294;
                    v183 = (unsigned __int8 *)(v177 + v179);
                    do
                    {
                      v184 = v183 + 1;
                      v185 = v182 & ((unsigned __int16)randVec[v183[1] + 512] ^ (unsigned __int16)randVec[*(v183 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v183 + 256]);
                      v289 = v185;
                      v178[v177 & (unsigned __int64)v180] = *(_DWORD *)(v181 + 4 * v185);
                      *(_DWORD *)(v181 + 4 * v185) = v177++;
                      v183 = v184;
                    }
                    while ( v177 <= v288 );
                    v29 = v296;
                    v23 = v292;
                    v27 = v314;
                    v18 = v308;
                  }
                  v186 = v299;
                  ++v23;
                  v187 = v305;
                  v292 = v23;
                  *(_WORD *)(v304 + 2 * v299) = v130;
                  *(_BYTE *)(v186 + v187) = v127 - 3;
                  v158 = v186 + 1;
                  v164 = 0;
                  v299 = v158;
                  v188 = v130 >= 0x101u ? &litCodeTable[((v130 - 1LL) >> 7) + 512] : &litCodeTable[v130 + 255];
                  ++*(_WORD *)(v313 + 4LL * *v188);
                  v189 = litCodeTable[v127 - 3];
                  ++*(_WORD *)(v18 + 4 * v189 + 1028);
                  v166 = v288;
                }
                v192 = v166;
                v130 = v166 - v290;
                v24 = v166 + 1;
                LOWORD(v293) = v130;
                v127 = v164;
                v300 = v164;
                v128 = *(_BYTE *)(v192 + v27);
                v291 = v128;
                v288 = v24;
              }
              while ( v24 < v29 );
            }
          }
          if ( v127 <= 1 )
          {
            v202 = v305;
            goto LABEL_202;
          }
          if ( v127 <= 2 )
          {
            v206 = v304;
            v207 = v23++;
            *(_WORD *)(v304 + 2 * v207) = 0;
            v202 = v305;
            *(_BYTE *)(v305 + v207) = v128;
            ++*(_WORD *)(v18 + 4LL * v128);
          }
          else
          {
            v193 = v24 + 1;
            v288 = v24 + v127 - 1;
            if ( v24 + 1 < v288 )
            {
              v194 = v301;
              v195 = v27 + 1;
              v196 = v298;
              v197 = (__int64)v302;
              v198 = v294;
              v199 = (unsigned __int8 *)(v193 + v195);
              do
              {
                v200 = v199 + 1;
                v201 = v198 & ((unsigned __int16)randVec[v199[1] + 512] ^ (unsigned __int16)randVec[*(v199 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v199 + 256]);
                v289 = v201;
                v196[v193 & v194] = *(_DWORD *)(v197 + 4 * v201);
                *(_DWORD *)(v197 + 4 * v201) = v193++;
                v199 = v200;
              }
              while ( v193 < v288 );
              v29 = v296;
              v27 = v314;
              v18 = v308;
              v130 = v293;
            }
            v202 = v305;
            v203 = v23++;
            *(_WORD *)(v304 + 2 * v203) = v130;
            *(_BYTE *)(v202 + v203) = v127 - 3;
            if ( v130 >= 0x101u )
              v204 = &litCodeTable[((v130 - 1LL) >> 7) + 512];
            else
              v204 = &litCodeTable[v130 + 255];
            ++*(_WORD *)(v313 + 4LL * *v204);
            v205 = litCodeTable[v127 - 3];
            ++*(_WORD *)(v18 + 4 * v205 + 1028);
            v24 = v288;
LABEL_202:
            v206 = v304;
          }
          if ( a15 < 2 )
            goto LABEL_287;
          v208 = v29 + 2;
          if ( v24 >= v208 )
            goto LABEL_287;
          v209 = v301;
          v210 = v23;
          while ( 2 )
          {
            if ( v210 >= v315 )
              goto LABEL_287;
            *(_WORD *)(v206 + 2 * v210) = 0;
            *(_BYTE *)(v210 + v202) = *(_BYTE *)(v24 + v27);
            ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
            v211 = v288;
            if ( v288 + 2 < v208 )
            {
              v212 = (__int64)v302;
              v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 2) + 512]);
              v298[v288 & v209] = v302[v289];
              *(_DWORD *)(v212 + 4LL * v289) = v288;
              v202 = v305;
              goto LABEL_211;
            }
            if ( v298[v209 & v288] >= v288 )
            {
              v298[v209 & v288] = ~(_DWORD)v209;
LABEL_211:
              v211 = v288;
            }
            v24 = v211 + 1;
            ++v23;
            ++v210;
            v288 = v24;
            if ( v24 >= v208 )
              goto LABEL_287;
            continue;
          }
        }
      }
    }
    v213 = 2;
    if ( (int)v22 >= v29 )
      goto LABEL_244;
    v214 = 0LL;
    v312 = 0LL;
    do
    {
      if ( v214 >= v315 )
        break;
      v215 = v24;
      v216 = v24 - a5;
      v217 = (char *)(v215 + v27);
      v218 = *(unsigned __int8 *)(v215 + v27 + 2);
      v299 = v215 + v27;
      v219 = (__int64)v302;
      v220 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v215 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v218 + 512] ^ (unsigned int)(unsigned __int16)randVec[*(unsigned __int8 *)(v215 + v27)]);
      v289 = v220;
      v221 = v302[v220];
      v310 = v301;
      v290 = v221;
      v298[v215 & v301] = v221;
      *(_DWORD *)(v219 + 4LL * v289) = v288;
      if ( ((v216 - v221) & -v295 & 0x80000000) == 0 )
        goto LABEL_230;
      for ( i = -v295; ((v216 - v221) & i) < 0; ++i )
      {
        v223 = v307;
        if ( v221 >= (int)v311 )
          v223 = v27;
        v224 = v221 + v223;
        LODWORD(v303) = v221;
        v221 = v298[v310 & v221];
        if ( *(_WORD *)(v213 + v224 - 1) != *(_WORD *)&v217[v213 - 1] )
          continue;
        v225 = 0;
        v226 = -v224;
        v227 = v299 - v224;
        do
        {
          if ( *(unsigned __int8 *)(v224 + v227) != *(unsigned __int8 *)v224 )
            break;
          ++v224;
          ++v225;
        }
        while ( v224 + v226 < 258 );
        if ( v213 < v225 )
        {
          v213 = v225;
          v290 = v303;
          if ( v225 >= 258 )
            break;
        }
        v217 = (char *)v299;
      }
      v29 = v296;
      v23 = v292;
      v18 = v308;
      v217 = (char *)v299;
LABEL_230:
      v228 = *v217;
      v229 = v288;
      v230 = 0;
      v231 = (unsigned __int8)*v217;
      if ( v213 > 3 )
      {
        v232 = v290;
LABEL_235:
        v228 = v213 - 3;
        v230 = v288 - v232;
        LOWORD(v293) = v288 - v232;
        v297 = litCodeTable[(unsigned __int8)(v213 - 3)] + 257;
        if ( (unsigned __int16)(v288 - v232) >= 0x101u )
          v233 = &litCodeTable[((v230 - 1LL) >> 7) + 512];
        else
          v233 = &litCodeTable[v230 + 255];
        v234 = *v233;
        v235 = v288 + 1;
        v288 = v213 + v288 - 1;
        v229 = v288;
        ++*(_WORD *)(v313 + 4 * v234);
        if ( v235 <= v229 )
        {
          v236 = v298;
          v237 = v310;
          v238 = (__int64)v302;
          v239 = (unsigned __int8 *)(v27 + v235 + 1LL);
          v240 = v294;
          do
          {
            v241 = v239 + 1;
            v242 = v240 & ((unsigned __int16)randVec[v239[1] + 512] ^ (unsigned __int16)randVec[*(v239 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v239 + 256]);
            v289 = v242;
            v236[v235 & (unsigned __int64)v237] = *(_DWORD *)(v238 + 4 * v242);
            *(_DWORD *)(v238 + 4 * v242) = v235++;
            v229 = v288;
            v239 = v241;
          }
          while ( v235 <= v288 );
          v29 = v296;
          v23 = v292;
          v27 = v314;
          v18 = v308;
          v230 = v293;
        }
        v231 = v297;
      }
      else if ( v213 == 3 )
      {
        v232 = v290;
        if ( v288 - v290 <= 4096 )
          goto LABEL_235;
      }
      v243 = v312;
      v24 = v229 + 1;
      ++v23;
      v288 = v24;
      v213 = 2;
      v292 = v23;
      *(_WORD *)(v304 + 2 * v312) = v230;
      *(_BYTE *)(v243 + v305) = v228;
      v214 = v243 + 1;
      v312 = v214;
      ++*(_WORD *)(v18 + 4LL * v231);
    }
    while ( v24 < v29 );
LABEL_244:
    if ( a15 < 2 )
      goto LABEL_287;
    v244 = v29 + 258;
    v296 = v244;
    if ( v24 < v244 )
    {
      v245 = v23;
      v312 = v23;
      while ( 1 )
      {
        if ( v245 >= v315 )
          goto LABEL_278;
        v246 = v24;
        v247 = v24 - a5;
        v297 = v24 - a5;
        v248 = (__int64)v302;
        v249 = *(unsigned __int8 *)(v246 + v27 + 2);
        v299 = v246 + v27;
        v250 = 2;
        v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v246 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v246 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v249 + 512]);
        v251 = v302[v289];
        v252 = v301;
        v290 = v251;
        v310 = v301;
        v298[v246 & v301] = v251;
        *(_DWORD *)(v248 + 4LL * v289) = v288;
        v253 = 258;
        v254 = v288;
        v306 = v288;
        if ( v244 - v288 < 258 )
          v253 = v244 - v288;
        LODWORD(v309) = v253;
        if ( ((v247 - v251) & -v295 & 0x80000000) != 0 )
        {
          v255 = v299;
          v256 = -v295;
          do
          {
            v257 = v251;
            v258 = v307;
            if ( v251 >= (int)v311 )
              v258 = v27;
            v259 = v251 + v258;
            LODWORD(v303) = v251;
            v251 = v298[v252 & v251];
            if ( *(_WORD *)(v250 + v259 - 1) == *(_WORD *)(v250 + v255 - 1) )
            {
              v260 = 0;
              if ( v253 > 0LL )
              {
                v261 = -v259;
                v262 = v255 - v259;
                do
                {
                  if ( *(unsigned __int8 *)(v259 + v262) != *(unsigned __int8 *)v259 )
                    break;
                  ++v259;
                  ++v260;
                }
                while ( v261 + v259 < v253 );
                v255 = v299;
                v257 = v303;
              }
              if ( v250 < v260 )
              {
                v290 = v257;
                v250 = v260;
                if ( v260 >= (int)v309 )
                  break;
              }
            }
            ++v256;
            v252 = v310;
          }
          while ( ((v297 - v251) & v256) < 0 );
          v254 = v306;
          v244 = v296;
          v23 = v292;
          v18 = v308;
        }
        v263 = 0;
        v264 = *(_BYTE *)v299;
        v265 = *(unsigned __int8 *)v299;
        if ( v250 > 3 )
          break;
        if ( v250 == 3 )
        {
          v266 = v290;
          if ( v254 - v290 <= 4096 )
            goto LABEL_269;
        }
LABEL_277:
        v278 = v312;
        v24 = v254 + 1;
        ++v23;
        v288 = v24;
        v292 = v23;
        *(_WORD *)(v304 + 2 * v312) = v263;
        *(_BYTE *)(v278 + v305) = v264;
        v245 = v278 + 1;
        v312 = v245;
        ++*(_WORD *)(v18 + 4LL * v265);
        if ( v24 >= v244 )
          goto LABEL_278;
      }
      v266 = v290;
LABEL_269:
      v264 = v250 - 3;
      v263 = v254 - v266;
      LOWORD(v293) = v254 - v266;
      v297 = litCodeTable[(unsigned __int8)(v250 - 3)] + 257;
      if ( (unsigned __int16)(v254 - v266) >= 0x101u )
        v267 = &litCodeTable[((v263 - 1LL) >> 7) + 512];
      else
        v267 = &litCodeTable[v263 + 255];
      v268 = *v267;
      v269 = v254 + 1;
      v254 = v250 + v254 - 1;
      v288 = v254;
      ++*(_WORD *)(v313 + 4 * v268);
      if ( v269 <= v254 )
      {
        v270 = v298;
        v271 = v27 + 1;
        v272 = v310;
        v273 = (__int64)v302;
        v274 = v294;
        v275 = (unsigned __int8 *)(v269 + v271);
        do
        {
          v276 = v275 + 1;
          v277 = v274 & ((unsigned __int16)randVec[v275[1] + 512] ^ (unsigned __int16)randVec[*(v275 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v275 + 256]);
          v289 = v277;
          v270[v269 & (unsigned __int64)v272] = *(_DWORD *)(v273 + 4 * v277);
          *(_DWORD *)(v273 + 4 * v277) = v269++;
          v254 = v288;
          v275 = v276;
        }
        while ( v269 <= v288 );
        v244 = v296;
        v23 = v292;
        v27 = v314;
        v18 = v308;
        v263 = v293;
      }
      v265 = v297;
      goto LABEL_277;
    }
LABEL_278:
    v279 = v244 + 2;
    if ( v24 >= v279 )
      goto LABEL_287;
    v280 = v301;
    v281 = v305;
    v282 = v301;
    v283 = v23;
    while ( 1 )
    {
      if ( v283 >= v315 )
        goto LABEL_287;
      *(_WORD *)(v304 + 2 * v283) = 0;
      *(_BYTE *)(v283 + v281) = *(_BYTE *)(v24 + v27);
      ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
      v284 = v288;
      if ( v288 + 2 < v279 )
        break;
      if ( v298[v282 & v288] >= v288 )
      {
        v298[v282 & v288] = ~v280;
        goto LABEL_285;
      }
LABEL_286:
      v24 = v284 + 1;
      ++v23;
      ++v283;
      v288 = v24;
      if ( v24 >= v279 )
        goto LABEL_287;
    }
    v285 = (__int64)v302;
    v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 2) + 512]);
    v298[v288 & v282] = v302[v289];
    *(_DWORD *)(v285 + 4LL * v289) = v288;
    v280 = v301;
LABEL_285:
    v284 = v288;
    goto LABEL_286;
  }
  if ( !a14 )
  {
    if ( v25 >= 3 )
    {
      v289 = (32 * *(unsigned __int8 *)((int)v22 + v27)) ^ *(unsigned __int8 *)((int)v22 + v27 + 1);
      LODWORD(v22) = v311;
    }
    v31 = v305;
    v307 -= v30;
    v32 = u8_ownsDeflateLZ77_8u_Fast(
            v27,
            (__int64)litCodeTable,
            a9,
            a10,
            v307,
            (__int64)a6,
            a5,
            v294,
            v29,
            v28,
            v22,
            v305,
            v304,
            &v288,
            &v289);
    v24 = v288;
    v23 = v32;
    if ( a15 >= 2 )
    {
      v33 = v29 + 258;
      v296 = v33;
      if ( v288 < v33 )
      {
        v34 = v32;
        do
        {
          if ( v34 >= v315 )
            break;
          v35 = v307;
          v289 = v294 & ((32 * v289) ^ *(unsigned __int8 *)(v24 + 2 + v27));
          LOWORD(v293) = 0;
          v36 = v17[v289];
          v17[v289] = v24;
          v37 = v288;
          v38 = *(_BYTE *)(v288 + v27);
          if ( v36 >= (int)v311 )
            v35 = v27;
          v295 = *(unsigned __int8 *)(v288 + v27);
          v310 = v35;
          v290 = v288 - v36;
          if ( v288 - v36 < a5 )
          {
            v39 = 258;
            v40 = 0;
            if ( v33 - v288 < 258 )
              v39 = v33 - v288;
            if ( v39 > 0 )
            {
              v41 = v288;
              v42 = v36 - v288;
              do
              {
                if ( *(unsigned __int8 *)(v41 + v27) != *(unsigned __int8 *)(v41 + v42 + v310) )
                  break;
                ++v40;
                ++v41;
              }
              while ( v40 < v39 );
              v33 = v296;
              v18 = v308;
              if ( v40 >= 3 )
              {
                v38 = v40 - 3;
                LOWORD(v293) = v290;
                v295 = litCodeTable[(unsigned __int8)(v40 - 3)] + 257;
                v43 = (unsigned __int16)v290 >= 0x101u
                    ? &litCodeTable[(((unsigned __int16)v290 - 1LL) >> 7) + 512]
                    : &litCodeTable[(unsigned __int16)v290 + 255];
                v44 = *v43;
                v45 = v288 + 1;
                v288 = v40 + v288 - 1;
                v37 = v288;
                ++*(_WORD *)(v313 + 4 * v44);
                if ( v45 <= v37 )
                {
                  v46 = (__int64)v302;
                  v47 = v294;
                  v48 = (unsigned __int8 *)(v27 + v45 + 2LL);
                  do
                  {
                    v49 = *v48++;
                    v289 = v47 & (v49 ^ (32 * v289));
                    *(_DWORD *)(v46 + 4LL * v289) = v45++;
                    v37 = v288;
                  }
                  while ( v45 <= v288 );
                  v33 = v296;
                  v18 = v308;
                }
              }
            }
          }
          v24 = v37 + 1;
          ++v23;
          v31 = v305;
          v288 = v24;
          *(_WORD *)(v304 + 2 * v34) = v293;
          v50 = v295;
          *(_BYTE *)(v34 + v31) = v38;
          ++v34;
          v17 = v302;
          ++*(_WORD *)(v18 + 4 * v50);
        }
        while ( v24 < v33 );
      }
      v51 = v33 + 2;
      if ( v24 < v51 )
      {
        v52 = v23;
        do
        {
          if ( v52 >= v315 )
            break;
          ++v23;
          *(_WORD *)(v304 + 2 * v52) = 0;
          *(_BYTE *)(v52 + v31) = *(_BYTE *)(v24 + v27);
          ++v52;
          ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
          v24 = v288 + 1;
          v288 = v24;
        }
        while ( v24 < v51 );
      }
    }
    goto LABEL_287;
  }
  v307 -= (int)v22;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v297 = *((_DWORD *)&v320 + a14 + 1);
  if ( (int)v22 >= v29 )
    goto LABEL_70;
  v53 = 0LL;
  if ( (int)v28 > 0 && a14 == 4 )
  {
    v54 = u8_ownsDeflateLZ77_8u_Average(
            v27,
            (__int64)litCodeTable,
            a9,
            v313,
            v307,
            (__int64)randVec,
            (__int64)v302,
            (__int64)v20,
            a5,
            v294,
            v29,
            v28,
            v22,
            v305,
            v304,
            &v288);
    v24 = v288;
    v23 = v54;
    v292 = v54;
    goto LABEL_70;
  }
  v55 = v22;
  v303 = 0LL;
  while ( (__int64)v53 < v315 )
  {
    v300 = v55 - a5;
    v56 = (unsigned __int8 *)(v55 + v27);
    v57 = 2;
    v58 = (__int64)v302;
    v289 = v294 & ((unsigned __int16)randVec[v56[1] + 256] ^ (unsigned __int16)randVec[v56[2] + 512] ^ (unsigned __int16)randVec[*v56]);
    v59 = v302[v289];
    v290 = v59;
    v299 = a5 - 1LL;
    v20[v299 & v55] = v59;
    v60 = -v297;
    v295 = -v297;
    *(_DWORD *)(v58 + 4LL * v289) = v288;
    if ( ((v300 - v59) & v60) >= 0 )
      goto LABEL_56;
    v61 = v300;
    do
    {
      v62 = v307;
      if ( v59 >= (int)v311 )
        v62 = v27;
      v63 = v59 + v62;
      v300 = v59;
      v59 = v298[v299 & v59];
      if ( *(_WORD *)(v57 + v63 - 1) != *(_WORD *)&v56[v57 - 1] )
        goto LABEL_54;
      v64 = -v63;
      v65 = 0;
      v66 = &v56[-v63];
      do
      {
        if ( v66[v63] != *(unsigned __int8 *)v63 )
          break;
        ++v63;
        ++v65;
      }
      while ( v64 + v63 < 258 );
      if ( v57 < v65 )
      {
        v57 = v65;
        v290 = v300;
        if ( v65 >= 258 )
          break;
      }
      v60 = v295;
LABEL_54:
      v295 = ++v60;
    }
    while ( ((v61 - v59) & v60) < 0 );
    v29 = v296;
    v23 = v292;
    v18 = v308;
LABEL_56:
    v67 = *v56;
    v68 = v288;
    v69 = 0;
    v70 = v67;
    if ( v57 > 3 )
    {
      v71 = v290;
    }
    else
    {
      if ( v57 != 3 )
        goto LABEL_69;
      v71 = v290;
      if ( v288 - v290 > 4096 )
        goto LABEL_69;
    }
    LOBYTE(v67) = v57 - 3;
    v69 = v288 - v71;
    LOWORD(v293) = v288 - v71;
    v295 = litCodeTable[(unsigned __int8)(v57 - 3)] + 257;
    if ( (unsigned __int16)(v288 - v71) >= 0x101u )
      v72 = &litCodeTable[((v69 - 1LL) >> 7) + 512];
    else
      v72 = &litCodeTable[v69 + 255];
    v73 = *v72;
    v74 = v288 + 1;
    v288 = v57 + v288 - 1;
    v68 = v288;
    ++*(_WORD *)(v313 + 4 * v73);
    if ( v74 <= v68 )
    {
      v75 = v299;
      v76 = v298;
      v77 = (__int64)v302;
      v78 = (unsigned __int8 *)(v27 + v74 + 1LL);
      v79 = v294;
      do
      {
        v80 = v78 + 1;
        v81 = v79 & ((unsigned __int16)randVec[v78[1] + 512] ^ (unsigned __int16)randVec[*(v78 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v78 + 256]);
        v289 = v81;
        v76[v75 & v74] = *(_DWORD *)(v77 + 4 * v81);
        *(_DWORD *)(v77 + 4 * v81) = v74++;
        v68 = v288;
        v78 = v80;
      }
      while ( v74 <= v288 );
      v29 = v296;
      v23 = v292;
      v27 = v314;
      v18 = v308;
      v69 = v293;
    }
    v70 = v295;
LABEL_69:
    v82 = v303;
    v24 = v68 + 1;
    ++v23;
    v288 = v24;
    v292 = v23;
    *(_WORD *)(v304 + 2 * v303) = v69;
    *(_BYTE *)(v82 + v305) = v67;
    v53 = (unsigned __int8 *)(v82 + 1);
    v303 = (__int64)v53;
    ++*(_WORD *)(v18 + 4LL * v70);
    v55 = v24;
    if ( v24 < v29 )
    {
      v20 = v298;
      continue;
    }
    break;
  }
LABEL_70:
  v83 = 2;
  if ( a15 >= 2 )
  {
    v84 = v29 + 258;
    v296 = v84;
    if ( v24 < v84 )
    {
      v85 = v23;
      v309 = v23;
      while ( 1 )
      {
        if ( v85 >= v315 )
          goto LABEL_104;
        v86 = v24;
        v87 = v24 - a5;
        v293 = v24 - a5;
        v88 = (__int64)v302;
        v89 = *(unsigned __int8 *)(v86 + v27 + 2);
        v299 = v86 + v27;
        v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v86 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v86 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v89 + 512]);
        v90 = v302[v289];
        v91 = a5 - 1LL;
        v295 = v90;
        v303 = v91;
        v298[v86 & v91] = v90;
        *(_DWORD *)(v88 + 4LL * v289) = v288;
        v92 = 258;
        v93 = v288;
        v306 = v288;
        if ( v84 - v288 < 258 )
          v92 = v84 - v288;
        v300 = v92;
        if ( ((v87 - v90) & -v297) < 0 )
        {
          v94 = v299;
          v95 = -v297;
          do
          {
            v96 = v307;
            v97 = v90;
            if ( v90 >= (int)v311 )
              v96 = v27;
            v290 = v90;
            v98 = v90 + v96;
            v90 = v298[v90 & (unsigned __int64)v91];
            if ( *(_WORD *)(v83 + v98 - 1) == *(_WORD *)(v83 + v94 - 1) )
            {
              v99 = 0;
              if ( v92 > 0LL )
              {
                v100 = -v98;
                v101 = v94 - v98;
                do
                {
                  if ( *(unsigned __int8 *)(v98 + v101) != *(unsigned __int8 *)v98 )
                    break;
                  ++v98;
                  ++v99;
                }
                while ( v98 + v100 < v92 );
                v94 = v299;
                v97 = v290;
              }
              if ( v83 < v99 )
              {
                v295 = v97;
                v83 = v99;
                if ( v99 >= v300 )
                  break;
              }
            }
            ++v95;
            v91 = v303;
          }
          while ( ((v293 - v90) & v95) < 0 );
          v93 = v306;
          v84 = v296;
          v23 = v292;
          v18 = v308;
        }
        v102 = 0;
        v103 = *(_BYTE *)v299;
        v104 = *(unsigned __int8 *)v299;
        if ( v83 > 3 )
          break;
        if ( v83 == 3 )
        {
          v105 = v295;
          if ( (int)(v93 - v295) <= 4096 )
            goto LABEL_95;
        }
LABEL_103:
        v117 = v309;
        v24 = v93 + 1;
        ++v23;
        v288 = v24;
        v83 = 2;
        v292 = v23;
        *(_WORD *)(v304 + 2 * v309) = v102;
        *(_BYTE *)(v117 + v305) = v103;
        v85 = v117 + 1;
        v309 = v85;
        ++*(_WORD *)(v18 + 4LL * v104);
        if ( v24 >= v84 )
          goto LABEL_104;
      }
      v105 = v295;
LABEL_95:
      v103 = v83 - 3;
      v102 = v93 - v105;
      LOWORD(v293) = v93 - v105;
      v295 = litCodeTable[(unsigned __int8)(v83 - 3)] + 257;
      if ( (unsigned __int16)(v93 - v105) >= 0x101u )
        v106 = &litCodeTable[((v102 - 1LL) >> 7) + 512];
      else
        v106 = &litCodeTable[v102 + 255];
      v107 = *v106;
      v108 = v93 + 1;
      v93 = v83 + v93 - 1;
      v288 = v93;
      ++*(_WORD *)(v313 + 4 * v107);
      if ( v108 <= v93 )
      {
        v109 = v298;
        v110 = v27 + 1;
        v111 = v303;
        v112 = (__int64)v302;
        v113 = v294;
        v114 = (unsigned __int8 *)(v108 + v110);
        do
        {
          v115 = v114 + 1;
          v116 = v113 & ((unsigned __int16)randVec[v114[1] + 512] ^ (unsigned __int16)randVec[*(v114 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v114 + 256]);
          v289 = v116;
          v109[v108 & (unsigned __int64)v111] = *(_DWORD *)(v112 + 4 * v116);
          *(_DWORD *)(v112 + 4 * v116) = v108++;
          v93 = v288;
          v114 = v115;
        }
        while ( v108 <= v288 );
        v84 = v296;
        v23 = v292;
        v27 = v314;
        v18 = v308;
        v102 = v293;
      }
      v104 = v295;
      goto LABEL_103;
    }
LABEL_104:
    v118 = v84 + 2;
    if ( v24 >= v118 )
      goto LABEL_287;
    v119 = v301;
    v120 = v305;
    v121 = v301;
    v122 = v23;
    while ( 1 )
    {
      if ( v122 >= v315 )
        goto LABEL_287;
      *(_WORD *)(v304 + 2 * v122) = 0;
      *(_BYTE *)(v122 + v120) = *(_BYTE *)(v24 + v27);
      ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
      v123 = v288;
      if ( v288 + 2 < v118 )
        break;
      if ( v298[v121 & v288] >= v288 )
      {
        v298[v121 & v288] = ~v119;
        goto LABEL_111;
      }
LABEL_112:
      v24 = v123 + 1;
      ++v23;
      ++v122;
      v288 = v24;
      if ( v24 >= v118 )
        goto LABEL_287;
    }
    v124 = (__int64)v302;
    v289 = v294 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v288 + v27 + 2) + 512]);
    v298[v288 & v121] = v302[v289];
    *(_DWORD *)(v124 + 4LL * v289) = v288;
    v119 = v301;
LABEL_111:
    v123 = v288;
    goto LABEL_112;
  }
LABEL_287:
  v286 = v311 - v24;
  *v317 += v24 - (int)v311;
  *v318 += v286;
  *v320 = v24;
  *v319 -= v23;
  return 0LL;
}
