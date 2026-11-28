/*
 * XREFs of u8_ippsDeflateLZ77_8u @ 0x1801E6D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     u8_ownsDeflateLZ77_8u_Best @ 0x18000F410 (u8_ownsDeflateLZ77_8u_Best.c)
 *     u8_ownsDeflateLZ77_8u_Average @ 0x18000F740 (u8_ownsDeflateLZ77_8u_Average.c)
 *     u8_ownsDeflateLZ77_8u_Fast @ 0x18000FA00 (u8_ownsDeflateLZ77_8u_Fast.c)
 *     normalize_0 @ 0x1801E3FD8 (normalize_0.c)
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
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // r11d
  int v24; // r10d
  unsigned int v25; // eax
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // r8
  int v29; // edi
  __int64 v30; // r9
  __int64 v31; // r15
  __int64 v32; // r14
  int v33; // eax
  int v34; // edi
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // r15d
  int v38; // r10d
  char v39; // r14
  int v40; // ecx
  int v41; // r8d
  int v42; // r12d
  int v43; // r15d
  unsigned __int8 *v44; // rax
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rdi
  int v48; // r12d
  unsigned __int8 *v49; // r8
  int v50; // eax
  __int64 v51; // rax
  int v52; // edi
  __int64 v53; // rdx
  __int64 v54; // r15
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // r8
  int v58; // r10d
  char *v59; // r9
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rax
  int v63; // r14d
  int v64; // r15d
  int j; // r12d
  __int64 v66; // r8
  __int64 v67; // r8
  int v68; // edx
  __int64 v69; // r9
  unsigned __int8 *v70; // rdi
  char v71; // r14
  int v72; // r10d
  unsigned __int16 v73; // cx
  unsigned int v74; // edx
  __int16 v75; // r8
  unsigned __int8 *v76; // rax
  __int64 v77; // rax
  int v78; // r9d
  __int64 v79; // r15
  __int64 v80; // r11
  __int64 v81; // r12
  unsigned __int8 *v82; // rdx
  int v83; // esi
  unsigned __int8 *v84; // r8
  __int64 v85; // rdx
  __int64 v86; // r8
  int v87; // edi
  __int64 v88; // r8
  __int64 v89; // r8
  int v90; // r9d
  __int64 v91; // r10
  __int64 v92; // rax
  int v93; // r14d
  __int64 v94; // rdx
  int v95; // r15d
  int v96; // ecx
  int v97; // r10d
  unsigned __int8 *v98; // r12
  int v99; // edi
  unsigned int v100; // r9d
  __int64 v101; // r8
  __int64 v102; // r8
  int v103; // edx
  __int64 v104; // r9
  unsigned __int8 *v105; // r12
  unsigned __int16 v106; // cx
  char v107; // r14
  unsigned int v108; // edx
  __int16 v109; // r8
  __int64 v110; // r8
  int v111; // edi
  int v112; // edx
  __int64 v113; // r13
  unsigned __int64 v114; // r14
  __int64 v115; // r9
  int v116; // r10d
  __int64 v117; // rdx
  unsigned __int8 *v118; // rax
  __int64 v119; // rax
  int v120; // r9d
  __int64 v121; // rdi
  __int64 v122; // rdx
  __int64 v123; // r11
  int v124; // esi
  unsigned __int8 *v125; // rdx
  unsigned __int8 *v126; // r8
  __int64 v127; // rdx
  __int64 v128; // r9
  int v129; // r8d
  __int64 v130; // rax
  unsigned __int8 v131; // cl
  int v132; // r14d
  int v133; // eax
  unsigned __int16 v134; // r15
  unsigned __int8 *v135; // rcx
  __int64 v136; // rax
  int v137; // edx
  __int64 v138; // r8
  int v139; // r8d
  int v140; // r10d
  __int64 v141; // r12
  int v142; // r13d
  int v143; // r11d
  __int64 v144; // rax
  unsigned __int8 *v145; // rdx
  int v146; // edi
  int v147; // ecx
  int v148; // eax
  __int64 v149; // r10
  __int64 v150; // rdi
  __int64 v151; // r11
  int v152; // r9d
  unsigned __int8 *v153; // rdx
  unsigned __int64 v154; // rsi
  unsigned __int8 *v155; // r8
  __int64 v156; // rdx
  __int64 v157; // rcx
  unsigned __int8 *v158; // rax
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rax
  __int64 v162; // rdx
  __int64 v163; // r8
  int v164; // r9d
  __int64 v165; // r10
  int v166; // edx
  __int64 v167; // rax
  int v168; // r8d
  int v169; // ecx
  int v170; // r10d
  unsigned __int64 v171; // r12
  int v172; // r13d
  __int64 v173; // rdi
  int v174; // r15d
  __int64 v175; // r9
  __int64 v176; // r9
  int v177; // edx
  unsigned __int64 v178; // rsi
  __int64 v179; // r12
  int v180; // ecx
  int v181; // r9d
  __int64 v182; // r10
  __int64 v183; // rdx
  __int64 v184; // rdi
  __int64 v185; // rsi
  int v186; // r11d
  unsigned __int8 *v187; // rdx
  unsigned __int8 *v188; // r8
  __int64 v189; // rdx
  unsigned __int8 *v190; // rdx
  __int64 v191; // rcx
  unsigned __int8 *v192; // rax
  __int64 v193; // rcx
  unsigned __int8 *v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rax
  __int64 v197; // rax
  int v198; // r9d
  unsigned __int64 v199; // r10
  __int64 v200; // rdx
  __int64 v201; // rdi
  __int64 v202; // rsi
  int v203; // r15d
  unsigned __int8 *v204; // rdx
  unsigned __int8 *v205; // r8
  __int64 v206; // rdx
  __int64 v207; // r8
  __int64 v208; // rcx
  unsigned __int8 *v209; // rax
  __int64 v210; // rcx
  __int64 v211; // r15
  __int64 v212; // rax
  int v213; // edi
  unsigned __int64 v214; // r13
  __int64 v215; // r9
  int v216; // r10d
  __int64 v217; // r8
  __int64 v218; // r8
  __int64 v219; // r8
  int v220; // r10d
  char *v221; // r9
  __int64 v222; // rax
  __int64 v223; // rdx
  __int64 v224; // rax
  int v225; // r15d
  int v226; // r14d
  int i; // edi
  __int64 v228; // r8
  __int64 v229; // r8
  int v230; // edx
  __int64 v231; // r9
  unsigned __int8 *v232; // r12
  char v233; // r15
  int v234; // r10d
  unsigned __int16 v235; // cx
  unsigned int v236; // edx
  __int16 v237; // r8
  unsigned __int64 v238; // r8
  int v239; // edi
  __int64 v240; // r8
  __int64 v241; // r8
  int v242; // r9d
  __int64 v243; // r10
  __int64 v244; // rax
  int v245; // r15d
  int v246; // r14d
  __int64 v247; // rdx
  int v248; // ecx
  int v249; // r10d
  unsigned __int8 *v250; // r12
  int v251; // edi
  int v252; // r9d
  __int64 v253; // r8
  __int64 v254; // r8
  int v255; // edx
  __int64 v256; // r9
  unsigned __int8 *v257; // r12
  unsigned __int16 v258; // cx
  char v259; // r14
  unsigned int v260; // edx
  __int16 v261; // r8
  unsigned __int8 *v262; // rax
  __int64 v263; // rax
  int v264; // r9d
  __int64 v265; // rdi
  __int64 v266; // r11
  unsigned __int8 *v267; // rdx
  int v268; // esi
  unsigned __int8 *v269; // r8
  __int64 v270; // rdx
  unsigned __int8 *v271; // rax
  __int64 v272; // rax
  int v273; // r9d
  __int64 v274; // rdi
  __int64 v275; // rdx
  __int64 v276; // r11
  __int64 v277; // r12
  int v278; // esi
  unsigned __int8 *v279; // rdx
  unsigned __int8 *v280; // r8
  __int64 v281; // rdx
  unsigned __int64 v282; // r8
  int v283; // edi
  int v284; // r8d
  __int64 v285; // r13
  unsigned __int64 v286; // r14
  __int64 v287; // r9
  int v288; // r10d
  __int64 v289; // r8
  int v290; // ecx
  int v292; // [rsp+90h] [rbp-80h] BYREF
  int v293; // [rsp+94h] [rbp-7Ch] BYREF
  int v294; // [rsp+98h] [rbp-78h]
  unsigned __int8 v295; // [rsp+9Ch] [rbp-74h]
  int v296; // [rsp+A0h] [rbp-70h]
  int v297; // [rsp+A4h] [rbp-6Ch]
  int v298; // [rsp+A8h] [rbp-68h]
  unsigned int v299; // [rsp+ACh] [rbp-64h]
  int v300; // [rsp+B0h] [rbp-60h]
  int *v301; // [rsp+B8h] [rbp-58h]
  int v302; // [rsp+C0h] [rbp-50h]
  __int64 v303; // [rsp+C8h] [rbp-48h]
  int *v304; // [rsp+D0h] [rbp-40h]
  int v305; // [rsp+D8h] [rbp-38h]
  __int64 v306; // [rsp+E0h] [rbp-30h]
  __int64 v307; // [rsp+E8h] [rbp-28h]
  int v308; // [rsp+F0h] [rbp-20h]
  __int64 v309; // [rsp+F8h] [rbp-18h]
  __int64 v310; // [rsp+100h] [rbp-10h]
  int v311; // [rsp+108h] [rbp-8h]
  __int64 v312; // [rsp+110h] [rbp+0h]
  __int64 v313; // [rsp+118h] [rbp+8h]
  __int64 v314; // [rsp+120h] [rbp+10h]
  __int64 v315; // [rsp+128h] [rbp+18h]
  unsigned __int64 v316; // [rsp+130h] [rbp+20h]
  __int64 v317; // [rsp+138h] [rbp+28h]
  __int64 v318; // [rsp+140h] [rbp+30h]
  __int64 v319; // [rsp+148h] [rbp+38h]
  __int64 v320; // [rsp+150h] [rbp+40h]
  __int64 *v321; // [rsp+158h] [rbp+48h]
  unsigned int *v322; // [rsp+160h] [rbp+50h]
  int *v323; // [rsp+168h] [rbp+58h]
  signed int *v324; // [rsp+170h] [rbp+60h]
  __m128i si128; // [rsp+178h] [rbp+68h] BYREF
  int v326; // [rsp+188h] [rbp+78h]

  v16 = *a3;
  v17 = a7;
  v18 = a9;
  v309 = a11;
  v307 = a12;
  v323 = a13;
  v19 = v16 + *a2;
  v321 = a1;
  v20 = (__int64)a6;
  v312 = a4;
  v324 = a3;
  v322 = a2;
  v304 = a6;
  v301 = a7;
  v313 = a9;
  v317 = a10;
  if ( a5 + v19 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v16 - a5, a6, a8);
    if ( a14 > 0 )
      normalize_0(v21, a7, a5);
    v20 = (__int64)v304;
  }
  v22 = (unsigned int)*a3;
  v23 = 0;
  v24 = *a3;
  v25 = *v322;
  v26 = *v321;
  v298 = a8 - 1;
  v27 = v26 - v22;
  v28 = *v323;
  v305 = a5 - 1;
  v29 = v22 + v25 - 260;
  v315 = v22;
  v318 = v27;
  v300 = v29;
  v292 = v22;
  v296 = 0;
  v319 = v28;
  v30 = (int)v22;
  if ( a14 >= 5 )
  {
    v312 -= (int)v22;
    v326 = 512;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v299 = *((_DWORD *)&v322 + a14 + 1);
    if ( (int)v28 > 1 )
    {
      v128 = 0LL;
      v129 = v28 - 1;
      v302 = 0;
      v130 = v129;
      v131 = 0;
      v295 = 0;
      v132 = 0;
      v314 = v129;
      LOWORD(v297) = 0;
      if ( a14 == 9 )
      {
        v133 = u8_ownsDeflateLZ77_8u_Best(
                 v27,
                 (__int64)litCodeTable,
                 a9,
                 v317,
                 v312,
                 (__int64)randVec,
                 (__int64)v304,
                 (__int64)v301,
                 a5,
                 v298,
                 v29,
                 v129,
                 v315,
                 &si128,
                 v309,
                 v307,
                 &v292);
        v131 = si128.m128i_u8[8];
        v23 = v133;
        v134 = si128.m128i_u16[2];
        v132 = si128.m128i_i32[0];
        v24 = v292;
        v295 = si128.m128i_u8[8];
        v296 = v133;
        v302 = si128.m128i_i32[0];
        LOWORD(v297) = si128.m128i_i16[2];
        goto LABEL_150;
      }
      v134 = 0;
      if ( (int)v315 >= v29 )
        goto LABEL_150;
      v303 = 0LL;
      while ( 1 )
      {
        if ( v128 >= v130 )
          goto LABEL_150;
        LODWORD(v310) = v24 - a5;
        v135 = (unsigned __int8 *)(v24 + v27);
        v136 = v135[2];
        v306 = (__int64)v135;
        v293 = v298 & ((unsigned __int16)randVec[*v135] ^ (unsigned __int16)randVec[v135[1] + 256] ^ (unsigned __int16)randVec[v136 + 512]);
        v137 = v304[v293];
        v316 = v305;
        v138 = (__int64)v304;
        v294 = v137;
        v301[v24 & (unsigned __int64)v305] = v137;
        *(_DWORD *)(v138 + 4LL * v293) = v292;
        LODWORD(v136) = v24 - a5 - v137;
        v139 = 2;
        v140 = v292;
        v311 = v292;
        if ( (int)(v136 & -v299) >= 0 )
          goto LABEL_137;
        v141 = v306;
        v142 = -v299;
        v143 = v310;
        do
        {
          LODWORD(v310) = v137;
          v144 = v312;
          if ( v137 >= (int)v315 )
            v144 = v27;
          v320 = v137 + v144;
          v308 = v301[v316 & v137];
          if ( *(_WORD *)(v139 + v320 - 1) != *(_WORD *)(v139 + v141 - 1) )
            goto LABEL_132;
          v145 = (unsigned __int8 *)v320;
          v146 = 0;
          do
          {
            if ( v145[v141 - v320] != *v145 )
              break;
            ++v145;
            ++v146;
          }
          while ( (__int64)&v145[-v320] < 258 );
          v27 = v318;
          if ( v139 >= v146 )
          {
            v141 = v306;
LABEL_132:
            v147 = v294;
            goto LABEL_133;
          }
          v147 = v310;
          v139 = v146;
          v294 = v310;
          if ( v146 >= 258 )
            break;
          v141 = v306;
LABEL_133:
          v137 = v308;
          ++v142;
        }
        while ( ((v143 - v308) & v142) < 0 );
        v140 = v311;
        v29 = v300;
        v23 = v296;
        v132 = v302;
        v18 = v313;
        v128 = v303;
        v134 = v297;
        if ( v139 == 3 && v311 - v147 > 4096 )
          v139 = 2;
LABEL_137:
        if ( v132 > 1 )
        {
          if ( v132 < v139 || v132 <= 2 )
          {
            v296 = ++v23;
            *(_WORD *)(v307 + 2 * v128) = 0;
            v160 = v295;
            *(_BYTE *)(v128 + v309) = v295;
            ++v128;
            ++*(_WORD *)(v18 + 4 * v160);
            v303 = v128;
          }
          else
          {
            LODWORD(v310) = v140 + 1;
            v148 = v140 - 2;
            v149 = v140 + 1;
            v292 = v132 + v148;
            if ( (int)v149 <= v132 + v148 )
            {
              v150 = (__int64)v301;
              v151 = (__int64)v304;
              v152 = v298;
              v153 = (unsigned __int8 *)(v27 + v149 + 1);
              v154 = v316;
              do
              {
                v155 = v153 + 1;
                v156 = v152 & ((unsigned __int16)randVec[v153[1] + 512] ^ (unsigned __int16)randVec[*(v153 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v153 + 256]);
                v293 = v156;
                *(_DWORD *)(v150 + 4 * ((int)v149 & v154)) = *(_DWORD *)(v151 + 4 * v156);
                *(_DWORD *)(v151 + 4 * v156) = v149;
                LODWORD(v149) = v149 + 1;
                v153 = v155;
              }
              while ( (int)v149 <= v292 );
              v29 = v300;
              v23 = v296;
              v27 = v318;
              v18 = v313;
              v128 = v303;
            }
            ++v23;
            v157 = v309;
            v296 = v23;
            *(_WORD *)(v307 + 2 * v128) = v134;
            *(_BYTE *)(v128 + v157) = v132 - 3;
            ++v128;
            v139 = 0;
            v303 = v128;
            if ( v134 >= 0x101u )
              v158 = &litCodeTable[((v134 - 1LL) >> 7) + 512];
            else
              v158 = &litCodeTable[v134 + 255];
            ++*(_WORD *)(v317 + 4LL * *v158);
            v159 = litCodeTable[v132 - 3];
            ++*(_WORD *)(v18 + 4 * v159 + 1028);
            v140 = v292;
          }
        }
        v161 = v140;
        v134 = v140 - v294;
        v24 = v140 + 1;
        LOWORD(v297) = v134;
        v132 = v139;
        v302 = v139;
        v131 = *(_BYTE *)(v161 + v27);
        v130 = v314;
        v295 = v131;
        v292 = v24;
        if ( v24 >= v29 )
        {
LABEL_150:
          if ( a15 >= 2 )
          {
            v29 += 258;
            v300 = v29;
            if ( v24 < v29 )
            {
              v162 = v23;
              v303 = v23;
              do
              {
                if ( v162 >= v314 )
                  break;
                v163 = v24;
                v164 = v24 - a5;
                LODWORD(v306) = v24 - a5;
                v165 = (__int64)v304;
                v316 = v163 + v27;
                v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v163 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v163 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v163 + v27 + 2) + 512]);
                v166 = v304[v293];
                v320 = v305;
                v167 = v163 & v305;
                v294 = v166;
                v168 = 2;
                v301[v167] = v166;
                *(_DWORD *)(v165 + 4LL * v293) = v292;
                v169 = 258;
                v170 = v292;
                v311 = v292;
                if ( v29 - v292 < 258 )
                  v169 = v29 - v292;
                v308 = v169;
                if ( ((v164 - v166) & -v299 & 0x80000000) != 0 )
                {
                  v171 = v316;
                  v172 = -v299;
                  v173 = v169;
                  v174 = v306;
                  do
                  {
                    v175 = v312;
                    if ( v166 >= (int)v315 )
                      v175 = v27;
                    v176 = v166 + v175;
                    LODWORD(v306) = v166;
                    LODWORD(v310) = v301[v320 & v166];
                    if ( *(_WORD *)(v168 + v176 - 1) != *(_WORD *)(v168 + v171 - 1) )
                      goto LABEL_169;
                    v177 = 0;
                    if ( v173 > 0 )
                    {
                      v178 = v171 - v176;
                      v179 = -v176;
                      do
                      {
                        if ( *(unsigned __int8 *)(v176 + v178) != *(unsigned __int8 *)v176 )
                          break;
                        ++v176;
                        ++v177;
                      }
                      while ( v179 + v176 < v173 );
                      v27 = v318;
                      v171 = v316;
                    }
                    if ( v168 < v177 )
                    {
                      v180 = v306;
                      v168 = v177;
                      v294 = v306;
                      if ( v177 >= v308 )
                        break;
                    }
                    else
                    {
LABEL_169:
                      v180 = v294;
                    }
                    v166 = v310;
                    ++v172;
                  }
                  while ( (int)((v174 - v310) & v172) < 0 );
                  v170 = v311;
                  v29 = v300;
                  v23 = v296;
                  v132 = v302;
                  v18 = v313;
                  v134 = v297;
                  if ( v168 == 3 && v311 - v180 > 4096 )
                    v168 = 2;
                }
                if ( v132 <= 1 )
                {
                  v162 = v303;
                }
                else if ( v132 < v168 || v132 <= 2 )
                {
                  v194 = (unsigned __int8 *)v303;
                  ++v23;
                  v195 = v309;
                  v296 = v23;
                  *(_WORD *)(v307 + 2 * v303) = 0;
                  v196 = v295;
                  v194[v195] = v295;
                  v162 = (__int64)(v194 + 1);
                  v303 = v162;
                  ++*(_WORD *)(v18 + 4 * v196);
                }
                else
                {
                  v181 = v170 + 1;
                  v292 = v170 + v132 - 2;
                  if ( v170 + 1 <= v292 )
                  {
                    v182 = (__int64)v301;
                    v183 = v27 + 1;
                    v184 = v320;
                    v185 = (__int64)v304;
                    v186 = v298;
                    v187 = (unsigned __int8 *)(v181 + v183);
                    do
                    {
                      v188 = v187 + 1;
                      v189 = v186 & ((unsigned __int16)randVec[v187[1] + 512] ^ (unsigned __int16)randVec[*(v187 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v187 + 256]);
                      v293 = v189;
                      *(_DWORD *)(v182 + 4 * (v181 & (unsigned __int64)v184)) = *(_DWORD *)(v185 + 4 * v189);
                      *(_DWORD *)(v185 + 4 * v189) = v181++;
                      v187 = v188;
                    }
                    while ( v181 <= v292 );
                    v29 = v300;
                    v23 = v296;
                    v27 = v318;
                    v18 = v313;
                  }
                  v190 = (unsigned __int8 *)v303;
                  ++v23;
                  v191 = v309;
                  v168 = 0;
                  v296 = v23;
                  *(_WORD *)(v307 + 2 * v303) = v134;
                  v190[v191] = v132 - 3;
                  v162 = (__int64)(v190 + 1);
                  v303 = v162;
                  v192 = v134 >= 0x101u ? &litCodeTable[((v134 - 1LL) >> 7) + 512] : &litCodeTable[v134 + 255];
                  ++*(_WORD *)(v317 + 4LL * *v192);
                  v193 = litCodeTable[v132 - 3];
                  ++*(_WORD *)(v18 + 4 * v193 + 1028);
                  v170 = v292;
                }
                v197 = v170;
                v134 = v170 - v294;
                v24 = v170 + 1;
                LOWORD(v297) = v134;
                v132 = v168;
                v302 = v168;
                v131 = *(_BYTE *)(v197 + v27);
                v295 = v131;
                v292 = v24;
              }
              while ( v24 < v29 );
            }
          }
          if ( v132 <= 1 )
          {
            v207 = v309;
            goto LABEL_200;
          }
          if ( v132 <= 2 )
          {
            v211 = v307;
            v207 = v309;
            v212 = v23++;
            *(_WORD *)(v307 + 2 * v212) = 0;
            *(_BYTE *)(v207 + v212) = v131;
            ++*(_WORD *)(v18 + 4LL * v131);
          }
          else
          {
            v198 = v24 + 1;
            v292 = v24 + v132 - 1;
            if ( v24 + 1 < v292 )
            {
              v199 = v305;
              v200 = v27 + 1;
              v201 = (__int64)v301;
              v202 = (__int64)v304;
              v203 = v298;
              v204 = (unsigned __int8 *)(v198 + v200);
              do
              {
                v205 = v204 + 1;
                v206 = v203 & ((unsigned __int16)randVec[v204[1] + 512] ^ (unsigned __int16)randVec[*(v204 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v204 + 256]);
                v293 = v206;
                *(_DWORD *)(v201 + 4 * (v198 & v199)) = *(_DWORD *)(v202 + 4 * v206);
                *(_DWORD *)(v202 + 4 * v206) = v198++;
                v204 = v205;
              }
              while ( v198 < v292 );
              v29 = v300;
              v27 = v318;
              v18 = v313;
              v134 = v297;
            }
            v207 = v309;
            v208 = v23++;
            *(_WORD *)(v307 + 2 * v208) = v134;
            *(_BYTE *)(v207 + v208) = v132 - 3;
            if ( v134 >= 0x101u )
              v209 = &litCodeTable[((v134 - 1LL) >> 7) + 512];
            else
              v209 = &litCodeTable[v134 + 255];
            ++*(_WORD *)(v317 + 4LL * *v209);
            v210 = litCodeTable[v132 - 3];
            ++*(_WORD *)(v18 + 4 * v210 + 1028);
            v24 = v292;
LABEL_200:
            v211 = v307;
          }
          if ( a15 < 2 )
            goto LABEL_285;
          v213 = v29 + 2;
          if ( v24 >= v213 )
            goto LABEL_285;
          v214 = v305;
          v215 = v23;
          while ( 2 )
          {
            if ( v215 >= v319 )
              goto LABEL_285;
            *(_WORD *)(v211 + 2 * v215) = 0;
            *(_BYTE *)(v215 + v207) = *(_BYTE *)(v24 + v27);
            ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
            v216 = v292;
            if ( v292 + 2 < v213 )
            {
              v217 = (__int64)v304;
              v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 2) + 512]);
              v301[v292 & v214] = v304[v293];
              *(_DWORD *)(v217 + 4LL * v293) = v292;
              v207 = v309;
              goto LABEL_209;
            }
            if ( v301[v214 & v292] >= v292 )
            {
              v301[v214 & v292] = ~(_DWORD)v214;
LABEL_209:
              v216 = v292;
            }
            v24 = v216 + 1;
            ++v23;
            ++v215;
            v292 = v24;
            if ( v24 >= v213 )
              goto LABEL_285;
            continue;
          }
        }
      }
    }
    if ( (int)v22 >= v29 )
      goto LABEL_233;
    v218 = 0LL;
    v316 = 0LL;
    do
    {
      if ( v218 >= v319 )
        break;
      v219 = v24;
      v220 = v24 - a5;
      v221 = (char *)(v219 + v27);
      v222 = *(unsigned __int8 *)(v219 + v27 + 2);
      v303 = v219 + v27;
      v223 = (__int64)v304;
      v224 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v219 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v222 + 512] ^ (unsigned int)(unsigned __int16)randVec[*(unsigned __int8 *)(v219 + v27)]);
      v293 = v224;
      v225 = v304[v224];
      v314 = v305;
      v294 = v225;
      v17[v219 & v305] = v225;
      v226 = 2;
      *(_DWORD *)(v223 + 4LL * v293) = v292;
      if ( ((v220 - v225) & -v299 & 0x80000000) == 0 )
        goto LABEL_228;
      for ( i = -v299; ((v220 - v225) & i) < 0; ++i )
      {
        v228 = v312;
        if ( v225 >= (int)v315 )
          v228 = v27;
        v229 = v225 + v228;
        LODWORD(v306) = v225;
        v225 = v301[v314 & v225];
        if ( *(_WORD *)(v226 + v229 - 1) != *(_WORD *)&v221[v226 - 1] )
          continue;
        v230 = 0;
        v231 = -v229;
        v232 = (unsigned __int8 *)(v303 - v229);
        do
        {
          if ( v232[v229] != *(unsigned __int8 *)v229 )
            break;
          ++v229;
          ++v230;
        }
        while ( v229 + v231 < 258 );
        if ( v226 < v230 )
        {
          v226 = v230;
          v294 = v306;
          if ( v230 >= 258 )
            break;
        }
        v221 = (char *)v303;
      }
      v29 = v300;
      v23 = v296;
      v18 = v313;
      v221 = (char *)v303;
LABEL_228:
      v233 = *v221;
      v234 = v292;
      v235 = 0;
      v236 = (unsigned __int8)*v221;
      if ( v226 > 3 )
      {
        v237 = v294;
      }
      else if ( v226 != 3 || (v237 = v294, v292 - v294 > 4096) )
      {
        v17 = v301;
        goto LABEL_232;
      }
      v233 = v226 - 3;
      v235 = v292 - v237;
      LOWORD(v297) = v292 - v237;
      v294 = litCodeTable[(unsigned __int8)(v226 - 3)] + 257;
      if ( (unsigned __int16)(v292 - v237) >= 0x101u )
        v262 = &litCodeTable[((v235 - 1LL) >> 7) + 512];
      else
        v262 = &litCodeTable[v235 + 255];
      v263 = *v262;
      v264 = v292 + 1;
      v234 = v226 + v292 - 1;
      v17 = v301;
      v292 = v234;
      ++*(_WORD *)(v317 + 4 * v263);
      if ( v264 <= v234 )
      {
        v265 = v314;
        v266 = (__int64)v304;
        v267 = (unsigned __int8 *)(v27 + v264 + 1LL);
        v268 = v298;
        do
        {
          v269 = v267 + 1;
          v270 = v268 & ((unsigned __int16)randVec[v267[1] + 512] ^ (unsigned __int16)randVec[*(v267 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v267 + 256]);
          v293 = v270;
          v17[v264 & (unsigned __int64)v265] = *(_DWORD *)(v266 + 4 * v270);
          *(_DWORD *)(v266 + 4 * v270) = v264++;
          v234 = v292;
          v267 = v269;
        }
        while ( v264 <= v292 );
        v29 = v300;
        v23 = v296;
        v27 = v318;
        v18 = v313;
        v235 = v297;
      }
      v236 = v294;
LABEL_232:
      v238 = v316;
      v24 = v234 + 1;
      ++v23;
      v292 = v24;
      v296 = v23;
      *(_WORD *)(v307 + 2 * v316) = v235;
      *(_BYTE *)(v238 + v309) = v233;
      v218 = v238 + 1;
      v316 = v218;
      ++*(_WORD *)(v18 + 4LL * v236);
    }
    while ( v24 < v29 );
LABEL_233:
    if ( a15 < 2 )
      goto LABEL_285;
    v239 = v29 + 258;
    v300 = v239;
    if ( v24 < v239 )
    {
      v240 = v23;
      v316 = v23;
      while ( 1 )
      {
        if ( v240 >= v319 )
          goto LABEL_276;
        v241 = v24;
        v242 = v24 - a5;
        v308 = v24 - a5;
        v243 = (__int64)v304;
        v244 = *(unsigned __int8 *)(v241 + v27 + 2);
        v303 = v241 + v27;
        v245 = 2;
        v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v241 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v241 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v244 + 512]);
        v246 = v304[v293];
        v247 = v305;
        v294 = v246;
        v314 = v305;
        v301[v241 & v305] = v246;
        *(_DWORD *)(v243 + 4LL * v293) = v292;
        v248 = 258;
        v249 = v292;
        v311 = v292;
        if ( v239 - v292 < 258 )
          v248 = v239 - v292;
        LODWORD(v310) = v248;
        if ( ((v242 - v246) & -v299 & 0x80000000) != 0 )
        {
          v250 = (unsigned __int8 *)v303;
          v251 = -v299;
          do
          {
            v252 = v246;
            v253 = v312;
            if ( v246 >= (int)v315 )
              v253 = v27;
            v254 = v246 + v253;
            LODWORD(v306) = v246;
            v246 = v301[v247 & v246];
            if ( *(_WORD *)(v245 + v254 - 1) == *(_WORD *)&v250[v245 - 1] )
            {
              v255 = 0;
              if ( v248 > 0LL )
              {
                v256 = -v254;
                v257 = &v250[-v254];
                do
                {
                  if ( v257[v254] != *(unsigned __int8 *)v254 )
                    break;
                  ++v254;
                  ++v255;
                }
                while ( v256 + v254 < v248 );
                v250 = (unsigned __int8 *)v303;
                v252 = v306;
              }
              if ( v245 < v255 )
              {
                v294 = v252;
                v245 = v255;
                if ( v255 >= (int)v310 )
                  break;
              }
            }
            ++v251;
            v247 = v314;
          }
          while ( ((v308 - v246) & v251) < 0 );
          v249 = v311;
          v239 = v300;
          v23 = v296;
          v18 = v313;
        }
        v258 = 0;
        v259 = *(_BYTE *)v303;
        v260 = *(unsigned __int8 *)v303;
        if ( v245 > 3 )
          break;
        if ( v245 == 3 )
        {
          v261 = v294;
          if ( v249 - v294 <= 4096 )
            goto LABEL_267;
        }
LABEL_275:
        v282 = v316;
        v24 = v249 + 1;
        ++v23;
        v292 = v24;
        v296 = v23;
        *(_WORD *)(v307 + 2 * v316) = v258;
        *(_BYTE *)(v282 + v309) = v259;
        v240 = v282 + 1;
        v316 = v240;
        ++*(_WORD *)(v18 + 4LL * v260);
        if ( v24 >= v239 )
          goto LABEL_276;
      }
      v261 = v294;
LABEL_267:
      v259 = v245 - 3;
      v258 = v249 - v261;
      LOWORD(v297) = v249 - v261;
      v294 = litCodeTable[(unsigned __int8)(v245 - 3)] + 257;
      if ( (unsigned __int16)(v249 - v261) >= 0x101u )
        v271 = &litCodeTable[((v258 - 1LL) >> 7) + 512];
      else
        v271 = &litCodeTable[v258 + 255];
      v272 = *v271;
      v273 = v249 + 1;
      v249 = v245 + v249 - 1;
      v292 = v249;
      ++*(_WORD *)(v317 + 4 * v272);
      if ( v273 <= v249 )
      {
        v274 = (__int64)v301;
        v275 = v27 + 1;
        v276 = v314;
        v277 = (__int64)v304;
        v278 = v298;
        v279 = (unsigned __int8 *)(v273 + v275);
        do
        {
          v280 = v279 + 1;
          v281 = v278 & ((unsigned __int16)randVec[v279[1] + 512] ^ (unsigned __int16)randVec[*(v279 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v279 + 256]);
          v293 = v281;
          *(_DWORD *)(v274 + 4 * (v273 & (unsigned __int64)v276)) = *(_DWORD *)(v277 + 4 * v281);
          *(_DWORD *)(v277 + 4 * v281) = v273++;
          v249 = v292;
          v279 = v280;
        }
        while ( v273 <= v292 );
        v239 = v300;
        v23 = v296;
        v27 = v318;
        v18 = v313;
        v258 = v297;
      }
      v260 = v294;
      goto LABEL_275;
    }
LABEL_276:
    v283 = v239 + 2;
    if ( v24 >= v283 )
      goto LABEL_285;
    v284 = v305;
    v285 = v309;
    v286 = v305;
    v287 = v23;
    while ( 1 )
    {
      if ( v287 >= v319 )
        goto LABEL_285;
      *(_WORD *)(v307 + 2 * v287) = 0;
      *(_BYTE *)(v287 + v285) = *(_BYTE *)(v24 + v27);
      ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
      v288 = v292;
      if ( v292 + 2 < v283 )
        break;
      if ( v301[v286 & v292] >= v292 )
      {
        v301[v286 & v292] = ~v284;
        goto LABEL_283;
      }
LABEL_284:
      v24 = v288 + 1;
      ++v23;
      ++v287;
      v292 = v24;
      if ( v24 >= v283 )
        goto LABEL_285;
    }
    v289 = (__int64)v304;
    v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 2) + 512]);
    v301[v292 & v286] = v304[v293];
    *(_DWORD *)(v289 + 4LL * v293) = v292;
    v284 = v305;
LABEL_283:
    v288 = v292;
    goto LABEL_284;
  }
  if ( !a14 )
  {
    if ( v25 >= 3 )
    {
      v293 = *(unsigned __int8 *)((int)v315 + v27 + 1) ^ (32 * *(unsigned __int8 *)((int)v22 + v27));
      LODWORD(v22) = v315;
    }
    v31 = v309;
    v32 = (__int64)v304;
    v312 -= v30;
    v33 = u8_ownsDeflateLZ77_8u_Fast(
            v27,
            (__int64)litCodeTable,
            a9,
            a10,
            v312,
            (__int64)v304,
            a5,
            v298,
            v29,
            v28,
            v22,
            v309,
            v307,
            &v292,
            &v293);
    v24 = v292;
    v23 = v33;
    if ( a15 >= 2 )
    {
      v34 = v29 + 258;
      v300 = v34;
      if ( v292 < v34 )
      {
        v35 = v33;
        do
        {
          if ( v35 >= v319 )
            break;
          v36 = v312;
          v293 = v298 & ((32 * v293) ^ *(unsigned __int8 *)(v24 + 2 + v27));
          LOWORD(v297) = 0;
          v37 = *(_DWORD *)(v32 + 4LL * v293);
          *(_DWORD *)(v32 + 4LL * v293) = v24;
          v38 = v292;
          v39 = *(_BYTE *)(v292 + v27);
          if ( v37 >= (int)v315 )
            v36 = v27;
          v299 = *(unsigned __int8 *)(v292 + v27);
          v314 = v36;
          v302 = v292 - v37;
          if ( v292 - v37 < a5 )
          {
            v40 = 258;
            v41 = 0;
            if ( v34 - v292 < 258 )
              v40 = v34 - v292;
            if ( v40 > 0 )
            {
              v42 = v292;
              v43 = v37 - v292;
              do
              {
                if ( *(unsigned __int8 *)(v42 + v27) != *(unsigned __int8 *)(v43 + v42 + v314) )
                  break;
                ++v41;
                ++v42;
              }
              while ( v41 < v40 );
              v34 = v300;
              v18 = v313;
              if ( v41 >= 3 )
              {
                v39 = v41 - 3;
                LOWORD(v297) = v302;
                v299 = litCodeTable[(unsigned __int8)(v41 - 3)] + 257;
                v44 = (unsigned __int16)v302 >= 0x101u
                    ? &litCodeTable[(((unsigned __int16)v302 - 1LL) >> 7) + 512]
                    : &litCodeTable[(unsigned __int16)v302 + 255];
                v45 = *v44;
                v46 = v292 + 1;
                v292 = v41 + v292 - 1;
                v38 = v292;
                ++*(_WORD *)(v317 + 4 * v45);
                if ( v46 <= v38 )
                {
                  v47 = (__int64)v304;
                  v48 = v298;
                  v49 = (unsigned __int8 *)(v27 + v46 + 2LL);
                  do
                  {
                    v50 = *v49++;
                    v293 = v48 & (v50 ^ (32 * v293));
                    *(_DWORD *)(v47 + 4LL * v293) = v46++;
                    v38 = v292;
                  }
                  while ( v46 <= v292 );
                  v34 = v300;
                  v18 = v313;
                }
              }
            }
          }
          v24 = v38 + 1;
          ++v23;
          v31 = v309;
          v292 = v24;
          *(_WORD *)(v307 + 2 * v35) = v297;
          v51 = v299;
          *(_BYTE *)(v35 + v31) = v39;
          ++v35;
          v32 = (__int64)v304;
          ++*(_WORD *)(v18 + 4 * v51);
        }
        while ( v24 < v34 );
      }
      v52 = v34 + 2;
      if ( v24 < v52 )
      {
        v53 = v23;
        do
        {
          if ( v53 >= v319 )
            break;
          ++v23;
          *(_WORD *)(v307 + 2 * v53) = 0;
          *(_BYTE *)(v53 + v31) = *(_BYTE *)(v24 + v27);
          ++v53;
          ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
          v24 = v292 + 1;
          v292 = v24;
        }
        while ( v24 < v52 );
      }
    }
    goto LABEL_285;
  }
  v312 -= (int)v22;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v294 = *((_DWORD *)&v324 + a14 + 1);
  if ( (int)v22 >= v29 )
    goto LABEL_69;
  if ( (int)v28 > 0 && a14 == 4 )
  {
    v54 = (__int64)v301;
    v55 = u8_ownsDeflateLZ77_8u_Average(
            v27,
            (__int64)litCodeTable,
            a9,
            v317,
            v312,
            (__int64)randVec,
            v20,
            (__int64)v301,
            a5,
            v298,
            v29,
            v28,
            v22,
            v309,
            v307,
            &v292);
    v24 = v292;
    v23 = v55;
    v296 = v55;
    goto LABEL_70;
  }
  v56 = 0LL;
  v310 = 0LL;
  do
  {
    if ( v56 >= v319 )
      break;
    v57 = v24;
    v58 = v24 - a5;
    v59 = (char *)(v57 + v27);
    v60 = *(unsigned __int8 *)(v57 + v27 + 2);
    v303 = v57 + v27;
    v61 = (__int64)v304;
    v62 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v57 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v60 + 512] ^ (unsigned int)(unsigned __int16)randVec[*(unsigned __int8 *)(v57 + v27)]);
    v293 = v62;
    v63 = v304[v62];
    v299 = v63;
    v306 = a5 - 1LL;
    v64 = 2;
    v301[v306 & v57] = v63;
    *(_DWORD *)(v61 + 4LL * v293) = v292;
    if ( ((v58 - v63) & -v294) >= 0 )
      goto LABEL_55;
    for ( j = -v294; ((v58 - v63) & j) < 0; ++j )
    {
      v66 = v312;
      if ( v63 >= (int)v315 )
        v66 = v27;
      v67 = v63 + v66;
      v302 = v63;
      v63 = v301[v306 & v63];
      if ( *(_WORD *)(v64 + v67 - 1) != *(_WORD *)&v59[v64 - 1] )
        continue;
      v68 = 0;
      v69 = -v67;
      v70 = (unsigned __int8 *)(v303 - v67);
      do
      {
        if ( v70[v67] != *(unsigned __int8 *)v67 )
          break;
        ++v67;
        ++v68;
      }
      while ( v69 + v67 < 258 );
      if ( v64 < v68 )
      {
        v64 = v68;
        v299 = v302;
        if ( v68 >= 258 )
          break;
      }
      v59 = (char *)v303;
    }
    v29 = v300;
    v23 = v296;
    v18 = v313;
    v59 = (char *)v303;
LABEL_55:
    v71 = *v59;
    v72 = v292;
    v73 = 0;
    v74 = (unsigned __int8)*v59;
    if ( v64 > 3 )
    {
      v75 = v299;
LABEL_60:
      v71 = v64 - 3;
      v73 = v292 - v75;
      LOWORD(v297) = v292 - v75;
      v299 = litCodeTable[(unsigned __int8)(v64 - 3)] + 257;
      if ( (unsigned __int16)(v292 - v75) >= 0x101u )
        v76 = &litCodeTable[((v73 - 1LL) >> 7) + 512];
      else
        v76 = &litCodeTable[v73 + 255];
      v77 = *v76;
      v78 = v292 + 1;
      v292 = v64 + v292 - 1;
      v72 = v292;
      ++*(_WORD *)(v317 + 4 * v77);
      if ( v78 <= v72 )
      {
        v79 = v306;
        v80 = (__int64)v301;
        v81 = (__int64)v304;
        v82 = (unsigned __int8 *)(v27 + v78 + 1LL);
        v83 = v298;
        do
        {
          v84 = v82 + 1;
          v85 = v83 & ((unsigned __int16)randVec[v82[1] + 512] ^ (unsigned __int16)randVec[*(v82 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v82 + 256]);
          v293 = v85;
          *(_DWORD *)(v80 + 4 * (v79 & v78)) = *(_DWORD *)(v81 + 4 * v85);
          *(_DWORD *)(v81 + 4 * v85) = v78++;
          v72 = v292;
          v82 = v84;
        }
        while ( v78 <= v292 );
        v29 = v300;
        v23 = v296;
        v27 = v318;
        v18 = v313;
        v73 = v297;
      }
      v74 = v299;
    }
    else if ( v64 == 3 )
    {
      v75 = v299;
      if ( (int)(v292 - v299) <= 4096 )
        goto LABEL_60;
    }
    v86 = v310;
    v24 = v72 + 1;
    ++v23;
    v292 = v24;
    v296 = v23;
    *(_WORD *)(v307 + 2 * v310) = v73;
    *(_BYTE *)(v86 + v309) = v71;
    v56 = v86 + 1;
    v310 = v56;
    ++*(_WORD *)(v18 + 4LL * v74);
  }
  while ( v24 < v29 );
LABEL_69:
  v54 = (__int64)v301;
LABEL_70:
  if ( a15 >= 2 )
  {
    v87 = v29 + 258;
    v300 = v87;
    if ( v24 < v87 )
    {
      v88 = v23;
      v310 = v23;
      while ( 1 )
      {
        if ( v88 >= v319 )
          goto LABEL_95;
        v89 = v24;
        v90 = v24 - a5;
        v308 = v24 - a5;
        v91 = (__int64)v304;
        v92 = *(unsigned __int8 *)(v89 + v27 + 2);
        v303 = v89 + v27;
        v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v89 + v27)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v89 + v27 + 1) + 256] ^ (unsigned __int16)randVec[v92 + 512]);
        v93 = v304[v293];
        v94 = a5 - 1LL;
        v299 = v93;
        v306 = v94;
        *(_DWORD *)(v54 + 4 * (v94 & v89)) = v93;
        v95 = 2;
        *(_DWORD *)(v91 + 4LL * v293) = v292;
        v96 = 258;
        v97 = v292;
        v311 = v292;
        if ( v87 - v292 < 258 )
          v96 = v87 - v292;
        v297 = v96;
        if ( ((v90 - v93) & -v294) < 0 )
        {
          v98 = (unsigned __int8 *)v303;
          v99 = -v294;
          do
          {
            v100 = v93;
            v101 = v312;
            if ( v93 >= (int)v315 )
              v101 = v27;
            v102 = v93 + v101;
            v302 = v93;
            v93 = v301[v94 & v93];
            if ( *(_WORD *)(v95 + v102 - 1) == *(_WORD *)&v98[v95 - 1] )
            {
              v103 = 0;
              if ( v96 > 0LL )
              {
                v104 = -v102;
                v105 = &v98[-v102];
                do
                {
                  if ( v105[v102] != *(unsigned __int8 *)v102 )
                    break;
                  ++v102;
                  ++v103;
                }
                while ( v104 + v102 < v96 );
                v98 = (unsigned __int8 *)v303;
                v100 = v302;
              }
              if ( v95 < v103 )
              {
                v299 = v100;
                v95 = v103;
                if ( v103 >= v297 )
                  break;
              }
            }
            ++v99;
            v94 = v306;
          }
          while ( ((v308 - v93) & v99) < 0 );
          v97 = v311;
          v87 = v300;
          v23 = v296;
          v18 = v313;
        }
        v106 = 0;
        v107 = *(_BYTE *)v303;
        v108 = *(unsigned __int8 *)v303;
        if ( v95 > 3 )
          break;
        if ( v95 == 3 )
        {
          v109 = v299;
          if ( (int)(v97 - v299) <= 4096 )
            goto LABEL_101;
        }
        v54 = (__int64)v301;
LABEL_94:
        v110 = v310;
        v24 = v97 + 1;
        ++v23;
        v292 = v24;
        v296 = v23;
        *(_WORD *)(v307 + 2 * v310) = v106;
        *(_BYTE *)(v110 + v309) = v107;
        v88 = v110 + 1;
        v310 = v88;
        ++*(_WORD *)(v18 + 4LL * v108);
        if ( v24 >= v87 )
          goto LABEL_95;
      }
      v109 = v299;
LABEL_101:
      v107 = v95 - 3;
      v106 = v97 - v109;
      LOWORD(v297) = v97 - v109;
      v299 = litCodeTable[(unsigned __int8)(v95 - 3)] + 257;
      if ( (unsigned __int16)(v97 - v109) >= 0x101u )
        v118 = &litCodeTable[((v106 - 1LL) >> 7) + 512];
      else
        v118 = &litCodeTable[v106 + 255];
      v119 = *v118;
      v120 = v97 + 1;
      v97 = v95 + v97 - 1;
      v54 = (__int64)v301;
      v292 = v97;
      ++*(_WORD *)(v317 + 4 * v119);
      if ( v120 <= v97 )
      {
        v121 = v306;
        v122 = v27 + 1;
        v123 = (__int64)v304;
        v124 = v298;
        v125 = (unsigned __int8 *)(v120 + v122);
        do
        {
          v126 = v125 + 1;
          v127 = v124 & ((unsigned __int16)randVec[v125[1] + 512] ^ (unsigned __int16)randVec[*(v125 - 1)] ^ (unsigned int)(unsigned __int16)randVec[*v125 + 256]);
          v293 = v127;
          *(_DWORD *)(v54 + 4 * (v121 & v120)) = *(_DWORD *)(v123 + 4 * v127);
          *(_DWORD *)(v123 + 4 * v127) = v120++;
          v97 = v292;
          v125 = v126;
        }
        while ( v120 <= v292 );
        v87 = v300;
        v23 = v296;
        v27 = v318;
        v18 = v313;
        v106 = v297;
      }
      v108 = v299;
      goto LABEL_94;
    }
LABEL_95:
    v111 = v87 + 2;
    if ( v24 >= v111 )
      goto LABEL_285;
    v112 = v305;
    v113 = v309;
    v114 = v305;
    v115 = v23;
    while ( 1 )
    {
      if ( v115 >= v319 )
        goto LABEL_285;
      *(_WORD *)(v307 + 2 * v115) = 0;
      *(_BYTE *)(v115 + v113) = *(_BYTE *)(v24 + v27);
      ++*(_WORD *)(v18 + 4LL * *(unsigned __int8 *)(v24 + v27));
      v116 = v292;
      if ( v292 + 2 < v111 )
        break;
      if ( *(_DWORD *)(v54 + 4 * (v114 & v292)) >= v292 )
      {
        *(_DWORD *)(v54 + 4 * (v114 & v292)) = ~v112;
        goto LABEL_111;
      }
LABEL_112:
      v24 = v116 + 1;
      ++v23;
      ++v115;
      v292 = v24;
      if ( v24 >= v111 )
        goto LABEL_285;
    }
    v117 = (__int64)v304;
    v293 = v298 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v292 + v27)]);
    *(_DWORD *)(v54 + 4 * (v292 & v114)) = v304[v293];
    *(_DWORD *)(v117 + 4LL * v293) = v292;
    v112 = v305;
LABEL_111:
    v116 = v292;
    goto LABEL_112;
  }
LABEL_285:
  v290 = v315 - v24;
  *v321 += v24 - (int)v315;
  *v322 += v290;
  *v324 = v24;
  *v323 -= v23;
  return 0LL;
}
