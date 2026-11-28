/*
 * XREFs of u8_ippsDeflateLZ77_8u @ 0x180010BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     u8_ownsDeflateLZ77_8u_Best @ 0x180169AB0 (u8_ownsDeflateLZ77_8u_Best.c)
 *     u8_ownsDeflateLZ77_8u_Average @ 0x180169DE0 (u8_ownsDeflateLZ77_8u_Average.c)
 *     u8_ownsDeflateLZ77_8u_Fast @ 0x18016A0A0 (u8_ownsDeflateLZ77_8u_Fast.c)
 *     normalize_0 @ 0x1802429F8 (normalize_0.c)
 */

__int64 __fastcall u8_ippsDeflateLZ77_8u(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int *a13,
        int a14,
        int a15)
{
  int v16; // ebx
  __int64 v17; // r10
  __int64 v19; // r12
  __int64 v20; // r11
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  unsigned int v24; // esi
  __int64 v25; // r8
  __int64 v26; // r15
  unsigned int v27; // eax
  int v28; // edx
  int v29; // ebx
  __int64 v30; // r10
  int v31; // r8d
  unsigned __int8 v32; // cl
  __int64 v33; // rax
  int v34; // edi
  int v35; // r11d
  __int64 v36; // r8
  __int64 v37; // rdi
  int v38; // r12d
  __int64 v39; // r8
  int v40; // r10d
  unsigned __int8 *v41; // r11
  __int64 v42; // rax
  unsigned int v43; // r13d
  __int64 v44; // rdx
  unsigned __int64 v45; // rsi
  int v46; // r9d
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // r8
  int v50; // ecx
  __int64 v51; // r10
  __int64 v52; // r8
  __int64 v53; // rax
  unsigned __int16 v54; // r9
  __int64 v55; // rax
  int v56; // r8d
  int v57; // r10d
  int v58; // r13d
  __int64 v59; // r8
  __int64 v60; // r11
  __int64 v61; // rdi
  int v62; // r8d
  int v64; // r15d
  __int64 v65; // rdx
  unsigned __int8 *v66; // rax
  __int64 v67; // rdi
  int v68; // eax
  unsigned int v69; // r11d
  unsigned __int8 *v70; // r8
  unsigned __int8 *v71; // r9
  __int64 v72; // rdx
  _DWORD *v73; // r8
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rdx
  unsigned __int8 *v77; // rax
  int v78; // edi
  __int64 v79; // r8
  int v80; // edi
  __int64 v81; // rcx
  __int64 v82; // r11
  int v83; // eax
  __int64 v84; // r15
  int v85; // r11d
  __int64 v86; // r8
  char *v87; // rsi
  unsigned int v88; // r9d
  int v89; // r10d
  int v90; // r13d
  __int64 v91; // rdx
  int v92; // ecx
  int v93; // edi
  __int64 v94; // r12
  int v95; // r9d
  __int64 v96; // r8
  __int64 v97; // r8
  int v98; // edx
  __int64 v99; // r9
  unsigned __int8 *v100; // r12
  __int64 v101; // r13
  int v102; // r9d
  unsigned __int64 v103; // r11
  __int64 v104; // rdx
  __int64 v105; // r15
  unsigned int v106; // r10d
  unsigned __int8 *v107; // rdx
  unsigned __int8 *v108; // r8
  __int64 v109; // rcx
  _DWORD *v110; // rdx
  __int64 v111; // r13
  __int64 v112; // rdx
  unsigned __int8 *v113; // rax
  __int64 v114; // rax
  __int64 v115; // r15
  __int64 v116; // r11
  __int64 v117; // rdi
  int v118; // r13d
  unsigned __int8 *v119; // r10
  __int64 v120; // rax
  int v121; // r12d
  int v122; // r9d
  int v123; // edi
  __int64 v124; // r9
  __int64 v125; // r9
  int v126; // edx
  __int64 v127; // r8
  unsigned __int8 *v128; // rsi
  __int64 v129; // r11
  unsigned int v130; // r10d
  int v131; // edx
  __int16 v132; // r11
  __int64 v133; // rsi
  __int64 v134; // rax
  unsigned __int8 *v135; // rax
  __int64 v136; // rax
  int v137; // r9d
  __int64 v138; // rdi
  unsigned int v139; // r10d
  unsigned __int8 *v140; // rdx
  unsigned __int8 *v141; // r8
  __int64 v142; // rcx
  _DWORD *v143; // rdx
  __int64 v144; // rcx
  int v145; // esi
  unsigned __int64 v146; // r12
  __int64 v147; // r9
  int v148; // edx
  int v149; // r11d
  __int64 v150; // r13
  unsigned __int8 *v151; // r10
  __int64 v152; // rax
  unsigned int v153; // r9d
  unsigned int v154; // edi
  int v155; // r15d
  int v156; // edx
  int v157; // ecx
  int v158; // eax
  int v159; // r11d
  int v160; // r12d
  int v161; // r9d
  __int64 v162; // r8
  __int64 v163; // r8
  __int16 v164; // di
  __int64 v165; // rsi
  __int64 v166; // rax
  __int64 v167; // rax
  unsigned __int16 v168; // r9
  int v169; // edx
  __int64 v170; // r9
  unsigned __int8 *v171; // rdi
  int v172; // r9d
  __int64 v173; // r10
  __int64 v174; // rdi
  unsigned int v175; // r13d
  unsigned __int8 *v176; // rdx
  unsigned __int8 *v177; // r8
  __int64 v178; // rcx
  _DWORD *v179; // rdx
  __int64 v180; // rdx
  __int64 v181; // rcx
  unsigned __int8 *v182; // rax
  __int64 v183; // r8
  __int64 v184; // rcx
  int v185; // eax
  __int64 v186; // r11
  int v187; // ebx
  __int64 v188; // rcx
  __int64 v189; // r9
  __int64 v190; // rdi
  __int64 v191; // r10
  int v192; // r11d
  int v193; // edx
  __int16 v194; // r12
  int v195; // r14d
  bool v196; // cc
  unsigned int v197; // r9d
  __int64 v198; // r15
  __int64 v199; // rsi
  int v200; // edi
  int v201; // r8d
  int v202; // ebx
  int v203; // r11d
  unsigned __int8 *v204; // rax
  int v205; // edx
  __int64 v206; // rdi
  unsigned int v207; // r11d
  unsigned __int8 *v208; // r8
  int v209; // eax
  int v210; // ebx
  __int64 v211; // rdx
  int v212; // eax
  __int64 v213; // r10
  int v214; // r9d
  int v215; // edi
  int v216; // eax
  __int64 v217; // r9
  __int64 v218; // r8
  __int64 v219; // r15
  __int64 v220; // rcx
  int v221; // edi
  __int64 v222; // r11
  __int64 v223; // r10
  __int64 v224; // r8
  unsigned int v225; // edi
  unsigned __int8 *v226; // rsi
  int v227; // r11d
  int v228; // r10d
  int v229; // r13d
  int v230; // r12d
  __int64 v231; // r8
  __int64 v232; // r8
  __int64 v233; // r9
  int v234; // edx
  unsigned __int8 *v235; // rbx
  unsigned __int8 v236; // r11
  int v237; // edx
  __int16 v238; // di
  __int64 v239; // rsi
  __int64 v240; // rax
  unsigned __int8 *v241; // rax
  __int64 v242; // rax
  int v243; // r9d
  __int64 v244; // r10
  unsigned int v245; // r11d
  unsigned __int8 *v246; // rdx
  unsigned __int8 *v247; // r8
  __int64 v248; // rcx
  _DWORD *v249; // rdx
  int v250; // r9d
  __int64 v251; // r15
  __int64 v252; // r8
  unsigned int v253; // r9d
  unsigned __int8 *v254; // rsi
  int v255; // r10d
  __int64 v256; // rdx
  int v257; // r13d
  int v258; // r11d
  int v259; // ecx
  int v260; // edi
  __int64 v261; // r12
  __int64 v262; // r8
  int v263; // r9d
  __int64 v264; // r8
  int v265; // edx
  __int64 v266; // r9
  unsigned __int8 *v267; // r12
  unsigned __int8 v268; // r10
  __int16 v269; // di
  int v270; // edx
  __int64 v271; // rsi
  __int64 v272; // rax
  unsigned __int8 *v273; // rax
  __int64 v274; // rax
  int v275; // r9d
  __int64 v276; // r11
  unsigned int v277; // r10d
  unsigned __int8 *v278; // rdx
  unsigned __int8 *v279; // r8
  __int64 v280; // rcx
  _DWORD *v281; // rdx
  unsigned __int64 v282; // r10
  int v283; // edi
  __int64 v284; // r9
  int v285; // edx
  int v286; // eax
  __int64 v287; // rdx
  char v288; // r10
  __int16 v289; // di
  int v290; // edx
  __int64 v291; // rsi
  __int64 v292; // rax
  unsigned __int8 *v293; // rax
  __int64 v294; // rax
  int v295; // r9d
  __int64 v296; // r11
  unsigned int v297; // r15d
  unsigned __int8 *v298; // rdx
  unsigned __int8 *v299; // r8
  __int64 v300; // rcx
  _DWORD *v301; // rdx
  int v302; // edi
  unsigned __int64 v303; // r13
  __int64 v304; // r9
  int v305; // edx
  int v306; // [rsp+90h] [rbp-80h] BYREF
  int v307; // [rsp+94h] [rbp-7Ch]
  unsigned __int8 v308; // [rsp+98h] [rbp-78h]
  int v309; // [rsp+9Ch] [rbp-74h]
  int v310; // [rsp+A0h] [rbp-70h] BYREF
  int v311; // [rsp+A4h] [rbp-6Ch]
  unsigned int v312; // [rsp+A8h] [rbp-68h]
  __int64 v313; // [rsp+B0h] [rbp-60h]
  int v314; // [rsp+B8h] [rbp-58h]
  unsigned __int16 v315; // [rsp+BCh] [rbp-54h]
  __int64 v316; // [rsp+C0h] [rbp-50h]
  __int64 v317; // [rsp+C8h] [rbp-48h]
  __int64 v318; // [rsp+D0h] [rbp-40h]
  int v319; // [rsp+D8h] [rbp-38h]
  __int64 v320; // [rsp+E0h] [rbp-30h]
  unsigned int v321; // [rsp+E8h] [rbp-28h]
  int v322; // [rsp+ECh] [rbp-24h]
  __int64 v323; // [rsp+F0h] [rbp-20h]
  __int64 v324; // [rsp+F8h] [rbp-18h]
  __int64 v325; // [rsp+100h] [rbp-10h]
  __int64 v326; // [rsp+108h] [rbp-8h]
  __int64 v327; // [rsp+110h] [rbp+0h]
  int v328; // [rsp+118h] [rbp+8h]
  __int64 v329; // [rsp+120h] [rbp+10h]
  __int64 v330; // [rsp+128h] [rbp+18h]
  __int64 v331; // [rsp+130h] [rbp+20h]
  unsigned int *v332; // [rsp+138h] [rbp+28h]
  int *v333; // [rsp+140h] [rbp+30h]
  _QWORD *v334; // [rsp+148h] [rbp+38h]
  int *v335; // [rsp+150h] [rbp+40h]
  __m128i si128; // [rsp+158h] [rbp+48h] BYREF
  int v337; // [rsp+168h] [rbp+58h]

  v16 = *a3;
  v17 = a4;
  v19 = a6;
  v20 = a14;
  v320 = a9;
  v330 = a10;
  v318 = a12;
  v333 = a13;
  v21 = v16 + *a2;
  v334 = a1;
  v22 = a11;
  v329 = a4;
  v335 = (int *)a3;
  v332 = a2;
  v316 = a6;
  v317 = a11;
  if ( a5 + v21 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v16 - a5, a6, a8);
    if ( (int)v20 > 0 )
      normalize_0(v184, a7, a5);
    v22 = v317;
    v17 = v329;
  }
  v23 = *a3;
  v24 = a8 - 1;
  v25 = *v333;
  v26 = *a1 - v23;
  v27 = *v332;
  v28 = v23;
  v307 = 0;
  v321 = a5 - 1;
  v327 = v23;
  v313 = v26;
  v29 = v23 + v27 - 260;
  v306 = v23;
  v311 = v29;
  v312 = a8 - 1;
  v326 = v25;
  if ( (int)v20 >= 5 )
  {
    v30 = v17 - (int)v23;
    v337 = 512;
    v329 = v30;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v322 = *((_DWORD *)&v333 + v20 + 1);
    if ( (int)v25 > 1 )
    {
      v31 = v25 - 1;
      v32 = 0;
      v33 = v31;
      v324 = v31;
      v34 = 0;
      v314 = 0;
      v315 = 0;
      v308 = 0;
      if ( (_DWORD)v20 == 9 )
      {
        v286 = u8_ownsDeflateLZ77_8u_Best(
                 v26,
                 (unsigned int)litCodeTable,
                 v320,
                 v330,
                 v30,
                 (__int64)randVec,
                 a6,
                 a7,
                 a5,
                 v24,
                 v311,
                 v31,
                 v23,
                 (__int64)&si128,
                 v317,
                 v318,
                 (__int64)&v306);
        v32 = si128.m128i_u8[8];
        v56 = v286;
        v34 = si128.m128i_i32[0];
        v28 = v306;
        v35 = v311;
        v307 = v286;
        v315 = si128.m128i_u16[2];
        v33 = v324;
        v314 = si128.m128i_i32[0];
        v308 = si128.m128i_u8[8];
      }
      else
      {
        v35 = v311;
        if ( (int)v23 >= v311 )
        {
          v56 = 0;
        }
        else
        {
          v36 = 0LL;
          v325 = 0LL;
          do
          {
            if ( v36 >= v33 )
              break;
            v37 = v316;
            v38 = 2;
            v39 = v28;
            v40 = -v322;
            v41 = (unsigned __int8 *)(v28 + v26);
            v42 = v41[2];
            v43 = v28 - a5;
            v309 = v28 - a5;
            v44 = v24 & ((unsigned __int16)randVec[*v41] ^ (unsigned __int16)randVec[v41[1] + 256] ^ (unsigned __int16)randVec[v42 + 512]);
            v45 = (int)v321;
            v310 = v44;
            v46 = *(_DWORD *)(v316 + 4 * v44);
            v319 = v46;
            *(_DWORD *)(a7 + 4 * (v39 & (int)v321)) = v46;
            *(_DWORD *)(v37 + 4LL * v310) = v306;
            v47 = v306;
            v309 = v306;
            if ( ((v43 - v46) & v40 & 0x80000000) != 0 )
            {
              do
              {
                v48 = v329;
                if ( v46 >= (int)v327 )
                  v48 = v26;
                v328 = v46;
                v49 = v46 + v48;
                v46 = *(_DWORD *)(a7 + 4 * (v45 & v46));
                if ( *(_WORD *)(v38 + v49 - 1) == *(_WORD *)&v41[v38 - 1] )
                {
                  v64 = 0;
                  v65 = 0LL;
                  v66 = &v41[-v49];
                  si128.m128i_i64[0] = (__int64)&v41[-v49];
                  v331 = (__int64)&v41[-v49 + 1];
                  v323 = (__int64)&v41[-v49 + 2];
                  do
                  {
                    v67 = v65 + v49;
                    if ( v66[v65 + v49] != *(unsigned __int8 *)(v65 + v49) )
                      break;
                    if ( *(unsigned __int8 *)(v331 + v67) != *(unsigned __int8 *)(v65 + v49 + 1) )
                    {
                      ++v64;
                      break;
                    }
                    if ( *(unsigned __int8 *)(v323 + v67) != *(unsigned __int8 *)(v65 + v49 + 2) )
                    {
                      v64 += 2;
                      break;
                    }
                    if ( v41[v65 + 3] != *(unsigned __int8 *)(v65 + v49 + 3) )
                    {
                      v64 += 3;
                      break;
                    }
                    if ( v41[v65 + 4] != *(unsigned __int8 *)(v65 + v49 + 4) )
                    {
                      v64 += 4;
                      break;
                    }
                    if ( v41[v65 + 5] != *(unsigned __int8 *)(v65 + v49 + 5) )
                    {
                      v64 += 5;
                      break;
                    }
                    v66 = (unsigned __int8 *)si128.m128i_i64[0];
                    v65 += 6LL;
                    v64 += 6;
                  }
                  while ( v65 < 258 );
                  if ( v38 < v64 )
                  {
                    v50 = v328;
                    v38 = v64;
                    v319 = v328;
                    if ( v64 >= 258 )
                      goto LABEL_14;
                  }
                  v26 = v313;
                }
                ++v40;
              }
              while ( ((v43 - v46) & v40 & 0x80000000) != 0 );
              v50 = v319;
LABEL_14:
              v47 = v309;
              v26 = v313;
              v37 = v316;
              if ( v38 == 3 && v309 - v50 > 4096 )
                v38 = 2;
            }
            v51 = v314;
            if ( v314 <= 1 )
            {
              v36 = v325;
            }
            else if ( v314 < v38 || v314 <= 2 )
            {
              v52 = v325;
              ++v307;
              *(_WORD *)(v318 + 2 * v325) = 0;
              v53 = v308;
              *(_BYTE *)(v52 + v317) = v308;
              v36 = v52 + 1;
              v325 = v36;
              ++*(_WORD *)(v320 + 4 * v53);
            }
            else
            {
              v68 = v47 + 1;
              v306 = v47 + v314 - 2;
              if ( v47 + 1 <= v306 )
              {
                v69 = v312;
                v70 = (unsigned __int8 *)(v68 + v26 + 1);
                do
                {
                  v71 = v70 + 1;
                  v72 = v69 & ((unsigned __int16)randVec[*v70 + 256] ^ (unsigned __int16)randVec[v70[1] + 512] ^ (unsigned __int16)randVec[*(v70 - 1)]);
                  v73 = (_DWORD *)(v37 + 4 * v72);
                  v310 = v72;
                  *(_DWORD *)(a7 + 4 * (v68 & v45)) = *v73;
                  *v73 = v68++;
                  v70 = v71;
                }
                while ( v68 <= v306 );
              }
              v74 = v325;
              v75 = v315;
              v76 = v317;
              ++v307;
              *(_WORD *)(v318 + 2 * v325) = v315;
              *(_BYTE *)(v74 + v76) = v51 - 3;
              v36 = v74 + 1;
              v325 = v36;
              v38 = 0;
              v77 = (unsigned int)v75 < 0x101 ? &litCodeTable[v75 + 255] : &litCodeTable[((v75 - 1) >> 7) + 512];
              ++*(_WORD *)(v330 + 4LL * *v77);
              ++*(_WORD *)(v320 + 4LL * litCodeTable[v51 - 3] + 1028);
              v47 = v306;
            }
            v35 = v311;
            v54 = v47 - v319;
            v34 = v38;
            v24 = v312;
            v55 = v47;
            v28 = v47 + 1;
            v315 = v54;
            v314 = v38;
            v32 = *(_BYTE *)(v55 + v26);
            v33 = v324;
            v308 = v32;
            v306 = v28;
          }
          while ( v28 < v311 );
          v19 = v316;
          v56 = v307;
        }
      }
      v57 = a15;
      if ( a15 >= 2 )
      {
        v149 = v35 + 258;
        v311 = v149;
        if ( v28 < v149 )
        {
          v150 = v56;
          v323 = v56;
          while ( v150 < v33 )
          {
            v151 = (unsigned __int8 *)(v28 + v26);
            v152 = v151[2];
            v153 = v28 - a5;
            v154 = v28 - a5;
            LODWORD(v325) = v28 - a5;
            v310 = v24 & ((unsigned __int16)randVec[*v151] ^ (unsigned __int16)randVec[v151[1] + 256] ^ (unsigned __int16)randVec[v152 + 512]);
            v155 = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
            v331 = (int)v321;
            v319 = v155;
            *(_DWORD *)(a7 + 4 * (v28 & (unsigned __int64)(int)v321)) = v155;
            *(_DWORD *)(v19 + 4LL * v310) = v306;
            v156 = v306;
            v157 = 258;
            v158 = v149 - v306;
            v309 = v306;
            v159 = 2;
            if ( v158 < 258 )
              v157 = v158;
            v160 = -v322;
            if ( ((v153 - v155) & -v322 & 0x80000000) == 0 )
            {
              v164 = v319;
            }
            else
            {
              do
              {
                v161 = v155;
                v162 = v329;
                if ( v155 >= (int)v327 )
                  v162 = v313;
                v163 = v155 + v162;
                v328 = v155;
                v155 = *(_DWORD *)(a7 + 4 * (v331 & v155));
                if ( *(_WORD *)(v159 + v163 - 1) == *(_WORD *)&v151[v159 - 1] )
                {
                  v169 = 0;
                  if ( v157 > 0LL )
                  {
                    v170 = -v163;
                    v171 = &v151[-v163];
                    do
                    {
                      if ( v171[v163] != *(unsigned __int8 *)v163 )
                        break;
                      ++v163;
                      ++v169;
                    }
                    while ( v163 + v170 < v157 );
                    v161 = v328;
                    v154 = v325;
                  }
                  if ( v159 < v169 )
                  {
                    v319 = v161;
                    v159 = v169;
                    if ( v169 >= v157 )
                      break;
                  }
                }
                ++v160;
              }
              while ( ((v154 - v155) & v160 & 0x80000000) != 0 );
              v150 = v323;
              v156 = v309;
              v164 = v319;
              if ( v159 == 3 && v309 - v319 > 4096 )
                v159 = 2;
            }
            v165 = v314;
            if ( v314 > 1 )
            {
              if ( v314 < v159 || v314 <= 2 )
              {
                ++v307;
                *(_WORD *)(v318 + 2 * v150) = 0;
                v166 = v308;
                *(_BYTE *)(v317 + v150++) = v308;
                v323 = v150;
                ++*(_WORD *)(v320 + 4 * v166);
              }
              else
              {
                v172 = v156 + 1;
                v306 = v156 + v314 - 2;
                if ( v156 + 1 <= v306 )
                {
                  v173 = v331;
                  v174 = v316;
                  v175 = v312;
                  v176 = (unsigned __int8 *)(v172 + v313 + 1);
                  do
                  {
                    v177 = v176 + 1;
                    v178 = v175 & ((unsigned __int16)randVec[v176[1] + 512] ^ (unsigned __int16)randVec[*v176 + 256] ^ (unsigned __int16)randVec[*(v176 - 1)]);
                    v179 = (_DWORD *)(v174 + 4 * v178);
                    v310 = v178;
                    *(_DWORD *)(a7 + 4 * (v172 & (unsigned __int64)v173)) = *v179;
                    *v179 = v172++;
                    v176 = v177;
                  }
                  while ( v172 <= v306 );
                  v150 = v323;
                  v164 = v319;
                }
                v180 = v315;
                v181 = v317;
                ++v307;
                *(_WORD *)(v318 + 2 * v150) = v315;
                *(_BYTE *)(v181 + v150++) = v165 - 3;
                v323 = v150;
                v159 = 0;
                if ( (unsigned int)v180 < 0x101 )
                  v182 = &litCodeTable[v180 + 255];
                else
                  v182 = &litCodeTable[((v180 - 1) >> 7) + 512];
                v183 = v320;
                ++*(_WORD *)(v330 + 4LL * *v182);
                ++*(_WORD *)(v183 + 4LL * litCodeTable[v165 - 3] + 1028);
                v156 = v306;
              }
            }
            v26 = v313;
            v167 = v156;
            v168 = v156 - v164;
            v28 = v156 + 1;
            v314 = v159;
            v34 = v159;
            v315 = v168;
            v149 = v311;
            v32 = *(_BYTE *)(v167 + v313);
            v33 = v324;
            v308 = v32;
            v306 = v28;
            if ( v28 >= v311 )
              break;
            v19 = v316;
            v24 = v312;
          }
          v57 = a15;
        }
      }
      if ( v34 > 1 )
      {
        if ( v34 > 2 )
        {
          v102 = v28 + 1;
          v306 = v28 + v34 - 1;
          if ( v28 + 1 < v306 )
          {
            v103 = (int)v321;
            v104 = v26 + 1;
            v105 = v316;
            v106 = v312;
            v107 = (unsigned __int8 *)(v102 + v104);
            do
            {
              v108 = v107 + 1;
              v109 = v106 & ((unsigned __int16)randVec[v107[1] + 512] ^ (unsigned __int16)randVec[*v107 + 256] ^ (unsigned __int16)randVec[*(v107 - 1)]);
              v110 = (_DWORD *)(v105 + 4 * v109);
              v310 = v109;
              *(_DWORD *)(a7 + 4 * (v102 & v103)) = *v110;
              *v110 = v102++;
              v107 = v108;
            }
            while ( v102 < v306 );
            v57 = a15;
            v26 = v313;
          }
          v111 = v307;
          v112 = v315;
          v60 = v318;
          v59 = v317;
          *(_WORD *)(v318 + 2LL * v307) = v315;
          *(_BYTE *)(v59 + v111) = v34 - 3;
          v58 = v111 + 1;
          v307 = v58;
          if ( (unsigned int)v112 < 0x101 )
            v113 = &litCodeTable[v112 + 255];
          else
            v113 = &litCodeTable[((v112 - 1) >> 7) + 512];
          ++*(_WORD *)(v330 + 4LL * *v113);
          v114 = v34;
          v61 = v320;
          ++*(_WORD *)(v320 + 4LL * litCodeTable[v114 - 3] + 1028);
          v28 = v306;
        }
        else
        {
          v101 = v307;
          v60 = v318;
          v59 = v317;
          v61 = v320;
          *(_WORD *)(v318 + 2LL * v307) = 0;
          *(_BYTE *)(v59 + v101) = v32;
          v58 = v101 + 1;
          v307 = v58;
          ++*(_WORD *)(v61 + 4LL * v32);
        }
      }
      else
      {
        v58 = v307;
        v59 = v317;
        v60 = v318;
        v61 = v320;
      }
      if ( v57 >= 2 )
      {
        v145 = v311 + 2;
        if ( v28 < v311 + 2 )
        {
          v146 = (int)v321;
          v147 = v58;
          while ( 1 )
          {
            if ( v147 >= v326 )
              goto LABEL_24;
            *(_WORD *)(v60 + 2 * v147) = 0;
            *(_BYTE *)(v147 + v59) = *(_BYTE *)(v28 + v26);
            ++*(_WORD *)(v61 + 4LL * *(unsigned __int8 *)(v28 + v26));
            v148 = v306;
            if ( v306 + 2 < v145 )
              break;
            if ( *(_DWORD *)(a7 + 4 * (v146 & v306)) >= v306 )
            {
              *(_DWORD *)(a7 + 4 * (v146 & v306)) = ~(_DWORD)v146;
              goto LABEL_284;
            }
LABEL_126:
            v28 = v148 + 1;
            ++v58;
            ++v147;
            v306 = v28;
            v307 = v58;
            if ( v28 >= v145 )
              goto LABEL_24;
          }
          v287 = v316;
          v310 = v312 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26)]);
          v59 = v317;
          *(_DWORD *)(a7 + 4 * (v306 & v146)) = *(_DWORD *)(v316 + 4LL * (unsigned int)v310);
          *(_DWORD *)(v287 + 4LL * v310) = v306;
LABEL_284:
          v148 = v306;
          goto LABEL_126;
        }
      }
LABEL_24:
      LODWORD(v23) = v327;
      goto LABEL_25;
    }
    v78 = v311;
    if ( (int)v23 < v311 )
    {
      v115 = 0LL;
      v324 = 0LL;
      do
      {
        if ( v115 >= v326 )
          break;
        v116 = v313;
        v117 = v316;
        v118 = -v322;
        v119 = (unsigned __int8 *)(v28 + v313);
        v120 = v119[2];
        v309 = v28 - a5;
        v310 = v24 & ((unsigned __int16)randVec[*v119] ^ (unsigned __int16)randVec[v119[1] + 256] ^ (unsigned __int16)randVec[v120 + 512]);
        v121 = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
        v122 = v121;
        v331 = (int)v321;
        v314 = v121;
        *(_DWORD *)(a7 + 4 * (v28 & (unsigned __int64)(int)v321)) = v121;
        *(_DWORD *)(v117 + 4LL * v310) = v306;
        v123 = 2;
        if ( ((v309 - v121) & v118) < 0 )
        {
          while ( 1 )
          {
            v124 = v329;
            if ( v121 >= (int)v327 )
              v124 = v116;
            v125 = v121 + v124;
            LODWORD(v325) = v121;
            v121 = *(_DWORD *)(a7 + 4 * (v331 & v121));
            if ( *(_WORD *)(v123 + v125 - 1) != *(_WORD *)&v119[v123 - 1] )
            {
              v122 = v314;
            }
            else
            {
              v126 = 0;
              v127 = 0LL;
              v128 = &v119[-v125];
              do
              {
                v129 = v127 + v125;
                if ( v119[v127] != *(unsigned __int8 *)(v127 + v125) )
                  break;
                if ( v128[v129 + 1] != *(unsigned __int8 *)(v127 + v125 + 1) )
                {
                  ++v126;
                  break;
                }
                if ( v128[v129 + 2] != *(unsigned __int8 *)(v127 + v125 + 2) )
                {
                  v126 += 2;
                  break;
                }
                if ( v119[v127 + 3] != *(unsigned __int8 *)(v127 + v125 + 3) )
                {
                  v126 += 3;
                  break;
                }
                if ( v119[v127 + 4] != *(unsigned __int8 *)(v127 + v125 + 4) )
                {
                  v126 += 4;
                  break;
                }
                if ( v119[v127 + 5] != *(unsigned __int8 *)(v127 + v125 + 5) )
                {
                  v126 += 5;
                  break;
                }
                v127 += 6LL;
                v126 += 6;
              }
              while ( v127 < 258 );
              if ( v123 < v126 )
              {
                v122 = v325;
                v123 = v126;
                v314 = v325;
                if ( v126 >= 258 )
                {
LABEL_109:
                  v115 = v324;
                  break;
                }
              }
              else
              {
                v122 = v314;
              }
              v116 = v313;
            }
            if ( ((v309 - v121) & ++v118) >= 0 )
              goto LABEL_109;
          }
        }
        v130 = *v119;
        v131 = v306;
        v132 = 0;
        v133 = v130;
        if ( v123 > 3 || v123 == 3 && v306 - v122 <= 4096 )
        {
          LOBYTE(v130) = v123 - 3;
          v132 = v306 - v122;
          v308 = v123 - 3;
          v134 = (unsigned __int16)(v306 - v122);
          v133 = (unsigned int)litCodeTable[(unsigned __int8)(v123 - 3)] + 257;
          if ( (unsigned int)v134 < 0x101 )
            v135 = &litCodeTable[(unsigned __int16)(v306 - v122) + 255];
          else
            v135 = &litCodeTable[((v134 - 1) >> 7) + 512];
          v136 = *v135;
          v137 = v306 + 1;
          v19 = v316;
          v306 = v123 + v306 - 1;
          v131 = v306;
          ++*(_WORD *)(v330 + 4 * v136);
          if ( v137 <= v131 )
          {
            v138 = v331;
            v139 = v312;
            v140 = (unsigned __int8 *)(v137 + v313 + 1);
            do
            {
              v141 = v140 + 1;
              v142 = v139 & ((unsigned __int16)randVec[v140[1] + 512] ^ (unsigned __int16)randVec[*v140 + 256] ^ (unsigned __int16)randVec[*(v140 - 1)]);
              v143 = (_DWORD *)(v19 + 4 * v142);
              v310 = v142;
              *(_DWORD *)(a7 + 4 * (v137 & (unsigned __int64)v138)) = *v143;
              *v143 = v137++;
              v140 = v141;
              v309 = v306;
            }
            while ( v137 <= v306 );
            LOBYTE(v130) = v308;
            v115 = v324;
            v131 = v309;
          }
        }
        else
        {
          v19 = v316;
        }
        v28 = v131 + 1;
        v144 = v320;
        ++v307;
        v78 = v311;
        *(_WORD *)(v318 + 2 * v115) = v132;
        v306 = v28;
        *(_BYTE *)(v115 + v317) = v130;
        ++v115;
        ++*(_WORD *)(v144 + 4 * v133);
        v24 = v312;
        v324 = v115;
      }
      while ( v28 < v78 );
      v26 = v313;
      LODWORD(v23) = v327;
    }
    if ( a15 >= 2 )
    {
      v79 = v317;
      v80 = v78 + 258;
      v81 = v318;
      v82 = v320;
      v311 = v80;
      if ( v28 >= v80 )
      {
        v83 = v307;
      }
      else
      {
        v83 = v307;
        v84 = v307;
        v324 = v307;
        do
        {
          if ( v84 >= v326 )
            break;
          v85 = 2;
          v86 = v28;
          v87 = (char *)(v28 + v313);
          v88 = v28 - a5;
          v328 = v28 - a5;
          v310 = v312 & ((unsigned __int16)randVec[(unsigned __int8)*v87] ^ (unsigned __int16)randVec[(unsigned __int8)v87[1] + 256] ^ (unsigned __int16)randVec[(unsigned __int8)v87[2] + 512]);
          v89 = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
          v90 = v89;
          v91 = (int)v321;
          v323 = (int)v321;
          *(_DWORD *)(a7 + 4 * (v86 & (int)v321)) = v89;
          *(_DWORD *)(v19 + 4LL * v310) = v306;
          v309 = v306;
          v92 = 258;
          if ( v80 - v306 < 258 )
            v92 = v80 - v306;
          v93 = -v322;
          v94 = v92;
          v331 = v92;
          if ( ((v88 - v89) & -v322 & 0x80000000) != 0 )
          {
            do
            {
              v95 = v89;
              v96 = v329;
              if ( v89 >= (int)v327 )
                v96 = v313;
              v97 = v89 + v96;
              LODWORD(v325) = v89;
              v89 = *(_DWORD *)(a7 + 4 * (v91 & v89));
              if ( *(_WORD *)(v85 + v97 - 1) == *(_WORD *)&v87[v85 - 1] )
              {
                v98 = 0;
                if ( v94 > 0 )
                {
                  v99 = -v97;
                  v100 = (unsigned __int8 *)&v87[-v97];
                  do
                  {
                    if ( v100[v97] != *(unsigned __int8 *)v97 )
                      break;
                    ++v97;
                    ++v98;
                  }
                  while ( v99 + v97 < v331 );
                  v95 = v325;
                  v94 = v331;
                }
                if ( v85 < v98 )
                {
                  v85 = v98;
                  v90 = v95;
                  if ( v98 >= v92 )
                    break;
                }
              }
              ++v93;
              v91 = v323;
            }
            while ( ((v328 - v89) & v93) < 0 );
            v84 = v324;
          }
          v288 = *v87;
          v289 = 0;
          v290 = v309;
          v291 = (unsigned __int8)*v87;
          if ( v85 > 3 || v85 == 3 && v309 - v90 <= 4096 )
          {
            v288 = v85 - 3;
            v289 = v309 - v90;
            v292 = (unsigned __int16)(v309 - v90);
            v291 = (unsigned int)litCodeTable[(unsigned __int8)(v85 - 3)] + 257;
            if ( (unsigned int)v292 >= 0x101 )
              v293 = &litCodeTable[((v292 - 1) >> 7) + 512];
            else
              v293 = &litCodeTable[(unsigned __int16)(v309 - v90) + 255];
            v294 = *v293;
            v295 = v309 + 1;
            v19 = v316;
            v290 = v85 + v309 - 1;
            v306 = v290;
            ++*(_WORD *)(v330 + 4 * v294);
            if ( v295 <= v290 )
            {
              v296 = v323;
              v297 = v312;
              v298 = (unsigned __int8 *)(v295 + v313 + 1);
              do
              {
                v299 = v298 + 1;
                v300 = v297 & ((unsigned __int16)randVec[*v298 + 256] ^ (unsigned __int16)randVec[v298[1] + 512] ^ (unsigned __int16)randVec[*(v298 - 1)]);
                v301 = (_DWORD *)(v19 + 4 * v300);
                v310 = v300;
                *(_DWORD *)(a7 + 4 * (v295 & (unsigned __int64)v296)) = *v301;
                *v301 = v295++;
                v298 = v299;
                v309 = v306;
              }
              while ( v295 <= v306 );
              v84 = v324;
              v290 = v306;
            }
          }
          else
          {
            v19 = v316;
          }
          v28 = v290 + 1;
          v81 = v318;
          v83 = v307 + 1;
          v79 = v317;
          v82 = v320;
          v306 = v28;
          *(_WORD *)(v318 + 2 * v84) = v289;
          v80 = v311;
          *(_BYTE *)(v84 + v79) = v288;
          ++v84;
          ++*(_WORD *)(v82 + 4 * v291);
          v307 = v83;
          v324 = v84;
        }
        while ( v28 < v80 );
        v26 = v313;
        v24 = v312;
        LODWORD(v23) = v327;
      }
      v302 = v80 + 2;
      if ( v28 < v302 )
      {
        v303 = (int)v321;
        v304 = v83;
        while ( 1 )
        {
          if ( v304 >= v326 )
            goto LABEL_24;
          *(_WORD *)(v81 + 2 * v304) = 0;
          *(_BYTE *)(v304 + v79) = *(_BYTE *)(v28 + v26);
          ++*(_WORD *)(v82 + 4LL * *(unsigned __int8 *)(v28 + v26));
          v305 = v306;
          if ( v306 + 2 < v302 )
            break;
          if ( *(_DWORD *)(a7 + 4 * (v303 & v306)) >= v306 )
          {
            *(_DWORD *)(a7 + 4 * (v303 & v306)) = ~(_DWORD)v303;
            goto LABEL_310;
          }
LABEL_311:
          ++v307;
          v28 = v305 + 1;
          v81 = v318;
          ++v304;
          v306 = v28;
          if ( v28 >= v302 )
            goto LABEL_24;
        }
        v79 = v317;
        v310 = v24 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 2) + 512]);
        *(_DWORD *)(a7 + 4 * (v306 & v303)) = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
        *(_DWORD *)(v19 + 4LL * v310) = v306;
LABEL_310:
        v305 = v306;
        goto LABEL_311;
      }
    }
LABEL_25:
    v62 = v307;
    goto LABEL_26;
  }
  if ( (_DWORD)v20 )
  {
    v213 = v17 - (int)v23;
    v214 = v311;
    v329 = v213;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v215 = *((_DWORD *)&v335 + v20 + 1);
    v322 = v215;
    if ( (int)v23 >= v311 )
    {
      v216 = v307;
    }
    else
    {
      if ( (int)v25 <= 0 || (_DWORD)v20 != 4 )
      {
        v217 = v313;
        v216 = 0;
        v218 = v317;
        v219 = 0LL;
        v220 = v318;
        v221 = v23;
        v222 = v320;
        v323 = 0LL;
        while ( 1 )
        {
          v223 = v326;
          if ( v219 >= v326 )
            break;
          v224 = v221;
          v225 = v221 - a5;
          v226 = (unsigned __int8 *)(v224 + v217);
          v310 = v312 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v224 + v217)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v224 + v217 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v224 + v217 + 2) + 512]);
          v324 = (int)a5 - 1LL;
          v227 = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
          v228 = 2;
          v229 = v227;
          *(_DWORD *)(a7 + 4 * (v324 & v224)) = v227;
          *(_DWORD *)(v19 + 4LL * v310) = v306;
          v230 = -v322;
          if ( ((v225 - v227) & -v322 & 0x80000000) != 0 )
          {
            do
            {
              v231 = v329;
              if ( v227 >= (int)v327 )
                v231 = v217;
              v232 = v227 + v231;
              v314 = v227;
              v227 = *(_DWORD *)(a7 + 4 * (v324 & v227));
              if ( *(_WORD *)(v228 + v232 - 1) == *(_WORD *)&v226[v228 - 1] )
              {
                v233 = -v232;
                v234 = 0;
                v235 = &v226[-v232];
                do
                {
                  if ( v235[v232] != *(unsigned __int8 *)v232 )
                    break;
                  ++v232;
                  ++v234;
                }
                while ( v233 + v232 < 258 );
                v217 = v313;
                if ( v228 < v234 )
                {
                  v229 = v314;
                  v228 = v234;
                  if ( v234 >= 258 )
                    break;
                }
              }
              ++v230;
            }
            while ( ((v225 - v227) & v230 & 0x80000000) != 0 );
            v219 = v323;
          }
          v236 = *v226;
          v237 = v306;
          v238 = 0;
          v239 = *v226;
          if ( v228 > 3 || v228 == 3 && v306 - v229 <= 4096 )
          {
            v236 = v228 - 3;
            v238 = v306 - v229;
            v308 = v228 - 3;
            v240 = (unsigned __int16)(v306 - v229);
            v239 = (unsigned int)litCodeTable[(unsigned __int8)(v228 - 3)] + 257;
            if ( (unsigned int)v240 >= 0x101 )
              v241 = &litCodeTable[((v240 - 1) >> 7) + 512];
            else
              v241 = &litCodeTable[(unsigned __int16)(v306 - v229) + 255];
            v242 = *v241;
            v243 = v306 + 1;
            v19 = v316;
            v306 = v228 + v306 - 1;
            v237 = v306;
            ++*(_WORD *)(v330 + 4 * v242);
            if ( v243 > v237 )
            {
              v217 = v313;
            }
            else
            {
              v244 = v324;
              v245 = v312;
              v246 = (unsigned __int8 *)(v243 + v313 + 1);
              do
              {
                v247 = v246 + 1;
                v248 = v245 & ((unsigned __int16)randVec[*v246 + 256] ^ (unsigned __int16)randVec[v246[1] + 512] ^ (unsigned __int16)randVec[*(v246 - 1)]);
                v249 = (_DWORD *)(v19 + 4 * v248);
                v310 = v248;
                *(_DWORD *)(a7 + 4 * (v244 & v243)) = *v249;
                *v249 = v243++;
                v246 = v247;
                v309 = v306;
              }
              while ( v243 <= v306 );
              v236 = v308;
              v219 = v323;
              v217 = v313;
              v237 = v309;
            }
          }
          else
          {
            v19 = v316;
          }
          v28 = v237 + 1;
          v220 = v318;
          v216 = v307 + 1;
          v218 = v317;
          v306 = v28;
          ++v307;
          *(_WORD *)(v318 + 2 * v219) = v238;
          v221 = v28;
          *(_BYTE *)(v219 + v218) = v236;
          ++v219;
          v222 = v320;
          v323 = v219;
          ++*(_WORD *)(v320 + 4 * v239);
          if ( v28 >= v311 )
          {
            v223 = v326;
            break;
          }
        }
        v215 = v322;
        v26 = v313;
        v24 = v312;
        LODWORD(v23) = v327;
        v214 = v311;
        goto LABEL_239;
      }
      v216 = u8_ownsDeflateLZ77_8u_Average(
               v26,
               (unsigned int)litCodeTable,
               v320,
               v330,
               v213,
               (__int64)randVec,
               a6,
               a7,
               a5,
               v24,
               v311,
               v25,
               v23,
               v22,
               v318,
               (__int64)&v306);
      v28 = v306;
      v214 = v311;
      v307 = v216;
    }
    v223 = v326;
    v222 = v320;
    v220 = v318;
    v218 = v317;
LABEL_239:
    if ( a15 < 2 )
      goto LABEL_25;
    v250 = v214 + 258;
    v311 = v250;
    if ( v28 < v250 )
    {
      v251 = v216;
      v323 = v216;
      do
      {
        if ( v251 >= v223 )
          break;
        v252 = v28;
        v253 = v28 - a5;
        v319 = v28 - a5;
        v254 = (unsigned __int8 *)(v28 + v313);
        v310 = v312 & ((unsigned __int16)randVec[*v254] ^ (unsigned __int16)randVec[v254[1] + 256] ^ (unsigned __int16)randVec[v254[2] + 512]);
        v255 = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
        v256 = (int)a5 - 1LL;
        v325 = v256;
        v257 = v255;
        v258 = 2;
        *(_DWORD *)(a7 + 4 * (v252 & v256)) = v255;
        *(_DWORD *)(v19 + 4LL * v310) = v306;
        v309 = v306;
        v259 = 258;
        if ( v311 - v306 < 258 )
          v259 = v311 - v306;
        v260 = -v215;
        v261 = v259;
        v324 = v259;
        if ( ((v253 - v255) & v260 & 0x80000000) != 0 )
        {
          do
          {
            v262 = v329;
            v263 = v255;
            if ( v255 >= (int)v327 )
              v262 = v313;
            v314 = v255;
            v264 = v255 + v262;
            v255 = *(_DWORD *)(a7 + 4 * (v255 & (unsigned __int64)v256));
            if ( *(_WORD *)(v258 + v264 - 1) == *(_WORD *)&v254[v258 - 1] )
            {
              v265 = 0;
              if ( v261 > 0 )
              {
                v266 = -v264;
                v267 = &v254[-v264];
                do
                {
                  if ( v267[v264] != *(unsigned __int8 *)v264 )
                    break;
                  ++v264;
                  ++v265;
                }
                while ( v266 + v264 < v324 );
                v263 = v314;
                v261 = v324;
              }
              if ( v258 < v265 )
              {
                v258 = v265;
                v257 = v263;
                if ( v265 >= v259 )
                  break;
              }
            }
            ++v260;
            v256 = v325;
          }
          while ( ((v319 - v255) & v260) < 0 );
          v251 = v323;
        }
        v268 = *v254;
        v269 = 0;
        v270 = v309;
        v271 = *v254;
        if ( v258 > 3 || v258 == 3 && v309 - v257 <= 4096 )
        {
          v268 = v258 - 3;
          v269 = v309 - v257;
          v308 = v258 - 3;
          v272 = (unsigned __int16)(v309 - v257);
          v271 = (unsigned int)litCodeTable[(unsigned __int8)(v258 - 3)] + 257;
          if ( (unsigned int)v272 >= 0x101 )
            v273 = &litCodeTable[((v272 - 1) >> 7) + 512];
          else
            v273 = &litCodeTable[(unsigned __int16)(v309 - v257) + 255];
          v274 = *v273;
          v275 = v309 + 1;
          v19 = v316;
          v270 = v258 + v309 - 1;
          v306 = v270;
          ++*(_WORD *)(v330 + 4 * v274);
          if ( v275 <= v270 )
          {
            v276 = v325;
            v277 = v312;
            v278 = (unsigned __int8 *)(v275 + v313 + 1);
            do
            {
              v279 = v278 + 1;
              v280 = v277 & ((unsigned __int16)randVec[v278[1] + 512] ^ (unsigned __int16)randVec[*v278 + 256] ^ (unsigned __int16)randVec[*(v278 - 1)]);
              v281 = (_DWORD *)(v19 + 4 * v280);
              v310 = v280;
              *(_DWORD *)(a7 + 4 * (v275 & (unsigned __int64)v276)) = *v281;
              *v281 = v275++;
              v278 = v279;
              v309 = v306;
            }
            while ( v275 <= v306 );
            v268 = v308;
            v251 = v323;
            v270 = v309;
          }
        }
        else
        {
          v19 = v316;
        }
        v28 = v270 + 1;
        v220 = v318;
        v216 = v307 + 1;
        v218 = v317;
        v222 = v320;
        v250 = v311;
        *(_WORD *)(v318 + 2 * v251) = v269;
        v215 = v322;
        *(_BYTE *)(v251 + v218) = v268;
        ++v251;
        ++*(_WORD *)(v222 + 4 * v271);
        v223 = v326;
        v306 = v28;
        v307 = v216;
        v323 = v251;
      }
      while ( v28 < v250 );
      v26 = v313;
      v24 = v312;
      LODWORD(v23) = v327;
    }
    v311 = v250 + 2;
    if ( v28 >= v250 + 2 )
      goto LABEL_25;
    v282 = (int)v321;
    v283 = v311;
    v284 = v216;
    while ( 1 )
    {
      if ( v284 >= v326 )
        goto LABEL_25;
      *(_WORD *)(v220 + 2 * v284) = 0;
      *(_BYTE *)(v284 + v218) = *(_BYTE *)(v28 + v26);
      ++*(_WORD *)(v222 + 4LL * *(unsigned __int8 *)(v28 + v26));
      v285 = v306;
      if ( v306 + 2 < v283 )
        break;
      if ( *(_DWORD *)(a7 + 4 * (v282 & v306)) >= v306 )
      {
        *(_DWORD *)(a7 + 4 * (v282 & v306)) = ~v321;
        goto LABEL_278;
      }
LABEL_279:
      ++v307;
      v28 = v285 + 1;
      v220 = v318;
      ++v284;
      v306 = v28;
      if ( v28 >= v283 )
        goto LABEL_25;
    }
    v218 = v317;
    v310 = v24 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v306 + v26 + 2) + 512]);
    *(_DWORD *)(a7 + 4 * (v306 & v282)) = *(_DWORD *)(v19 + 4LL * (unsigned int)v310);
    *(_DWORD *)(v19 + 4LL * v310) = v306;
LABEL_278:
    v285 = v306;
    goto LABEL_279;
  }
  if ( v27 >= 3 )
  {
    v22 = v317;
    v310 = *(unsigned __int8 *)((int)v23 + v26 + 1) ^ (32 * *(unsigned __int8 *)((int)v23 + v26));
  }
  v329 = v17 - (int)v23;
  v185 = u8_ownsDeflateLZ77_8u_Fast(
           v26,
           (unsigned int)litCodeTable,
           v320,
           v330,
           v329,
           a6,
           a5,
           v24,
           v29,
           v25,
           v23,
           v22,
           v318,
           (__int64)&v306,
           (__int64)&v310);
  v28 = v306;
  v307 = v185;
  if ( a15 < 2 )
  {
    v62 = v185;
  }
  else
  {
    v186 = v317;
    v187 = v29 + 258;
    v188 = v318;
    v189 = v320;
    v190 = v326;
    v311 = v187;
    v309 = v306;
    if ( v306 < v187 )
    {
      v191 = v185;
      do
      {
        if ( v191 >= v190 )
          break;
        v310 = v24 & ((32 * v310) ^ *(unsigned __int8 *)(v28 + 2 + v26));
        v192 = *(_DWORD *)(v19 + 4LL * v310);
        *(_DWORD *)(v19 + 4LL * v310) = v309;
        v193 = v306;
        v194 = 0;
        v309 = v306;
        v195 = v306 - v192;
        v196 = v192 < (int)v23;
        v23 = v313;
        v197 = *(unsigned __int8 *)(v306 + v26);
        v198 = v329;
        v199 = v197;
        if ( !v196 )
          v198 = v313;
        if ( v195 < (int)a5 )
        {
          v200 = 258;
          v201 = 0;
          if ( v187 - v306 < 258 )
            v200 = v187 - v306;
          if ( v200 > 0 )
          {
            v202 = v306;
            v203 = v192 - v306;
            do
            {
              if ( *(unsigned __int8 *)(v202 + v313) != *(unsigned __int8 *)(v203 + v202 + v198) )
                break;
              ++v201;
              ++v202;
            }
            while ( v201 < v200 );
            if ( v201 >= 3 )
            {
              LOBYTE(v197) = v201 - 3;
              v194 = v195;
              v199 = (unsigned int)litCodeTable[(unsigned __int8)(v201 - 3)] + 257;
              v204 = (unsigned __int16)v195 >= 0x101u
                   ? &litCodeTable[(((unsigned __int16)v195 - 1LL) >> 7) + 512]
                   : &litCodeTable[(unsigned __int16)v195 + 255];
              ++*(_WORD *)(v330 + 4LL * *v204);
              v205 = v309 + 1;
              v309 = v201 + v309 - 1;
              v306 = v309;
              if ( v205 <= v309 )
              {
                v206 = v316;
                v207 = v312;
                v208 = (unsigned __int8 *)(v205 + v23 + 2);
                do
                {
                  v209 = *v208++;
                  v310 = v207 & (v209 ^ (32 * v310));
                  *(_DWORD *)(v206 + 4LL * v310) = v205++;
                  v309 = v306;
                }
                while ( v205 <= v306 );
              }
            }
            v193 = v309;
            v187 = v311;
          }
          v190 = v326;
        }
        v28 = v193 + 1;
        v188 = v318;
        v185 = v307 + 1;
        v186 = v317;
        v26 = v23;
        LODWORD(v23) = v327;
        v309 = v28;
        *(_WORD *)(v318 + 2 * v191) = v194;
        v19 = v316;
        *(_BYTE *)(v191 + v186) = v197;
        ++v191;
        v189 = v320;
        v306 = v28;
        v307 = v185;
        ++*(_WORD *)(v320 + 4 * v199);
        v24 = v312;
      }
      while ( v28 < v187 );
    }
    v62 = v307;
    v210 = v187 + 2;
    if ( v28 < v210 )
    {
      v211 = v185;
      v212 = v309;
      do
      {
        if ( v211 >= v190 )
          break;
        *(_WORD *)(v188 + 2 * v211) = 0;
        ++v62;
        *(_BYTE *)(v211 + v186) = *(_BYTE *)(v212 + v26);
        ++v211;
        v188 = v318;
        ++*(_WORD *)(v189 + 4LL * *(unsigned __int8 *)(v212 + v26));
        v212 = v306 + 1;
        v309 = v212;
        ++v306;
      }
      while ( v212 < v210 );
      v28 = v309;
    }
  }
LABEL_26:
  *v334 += v28 - (int)v23;
  *v332 += v23 - v28;
  *v335 = v28;
  *v333 -= v62;
  return 0LL;
}
