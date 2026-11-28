/*
 * XREFs of px_ippsDeflateLZ77_8u @ 0x1801EEDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     normalize_0 @ 0x1801EE5F8 (normalize_0.c)
 */

__int64 __fastcall px_ippsDeflateLZ77_8u(
        _QWORD *a1,
        _DWORD *a2,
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
  __int64 v15; // r10
  signed int v16; // r11d
  int *v19; // r12
  __int64 v20; // r15
  unsigned int v21; // eax
  int v22; // ecx
  __int64 v23; // r8
  int v24; // ebx
  int v25; // r9d
  unsigned int v26; // eax
  int v27; // edx
  int v28; // r13d
  int v29; // ebp
  __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // ebp
  int v33; // r8d
  int v34; // edx
  __int64 v35; // r14
  int v36; // esi
  int v37; // r12d
  char v38; // bp
  __int64 v39; // rcx
  int v40; // r15d
  int v41; // r12d
  unsigned __int8 *v42; // rax
  int v43; // ecx
  unsigned __int8 *v44; // rdx
  int v45; // eax
  int v46; // esi
  __int64 v47; // r14
  int v48; // r13d
  char v49; // r12
  unsigned __int16 v50; // ax
  __int64 v51; // rcx
  int v52; // ecx
  int v53; // r15d
  int v54; // r13d
  IMAGE_DOS_HEADER *v55; // rax
  int v56; // ecx
  unsigned __int8 *v57; // rdx
  int v58; // eax
  int v59; // esi
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // esi
  int v63; // r14d
  __int64 v64; // rcx
  int v65; // esi
  char *v66; // r12
  unsigned __int64 v67; // rcx
  int v68; // r14d
  int v69; // r8d
  int v70; // ebp
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // rsi
  int v74; // edx
  unsigned __int8 *v75; // r15
  char v76; // si
  __int16 v77; // r14
  unsigned int v78; // edx
  __int64 v79; // rax
  unsigned __int8 *v80; // rax
  int v81; // r12d
  __int64 v82; // rbp
  unsigned __int8 *v83; // rcx
  unsigned __int8 *v84; // r8
  unsigned __int64 v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rcx
  unsigned __int64 v88; // rdx
  int v89; // ebp
  __int64 v90; // rdx
  char *v91; // r13
  unsigned __int64 v92; // rcx
  int *v93; // rdx
  int v94; // r12d
  int v95; // r8d
  int v96; // ecx
  int v97; // esi
  __int64 v98; // r8
  int v99; // r15d
  __int64 v100; // r8
  int v101; // edx
  __int64 v102; // rsi
  unsigned __int8 *v103; // r15
  char v104; // si
  __int16 v105; // r12
  unsigned int v106; // ecx
  __int64 v107; // rax
  unsigned __int8 *v108; // rax
  int v109; // r13d
  __int64 v110; // r14
  unsigned __int8 *v111; // rcx
  unsigned __int8 *v112; // r8
  unsigned __int64 v113; // rdx
  __int64 v114; // rax
  __int64 v115; // rcx
  unsigned __int64 v116; // rdx
  int v117; // ebp
  int v118; // r12d
  __int64 v119; // rsi
  unsigned __int64 v120; // rdx
  unsigned __int64 v121; // rcx
  __int64 v122; // rax
  int v123; // esi
  unsigned __int16 v124; // r12
  unsigned __int8 v125; // bp
  __int64 v126; // r14
  unsigned __int64 v127; // rcx
  int v128; // edx
  int v129; // r8d
  __int64 v130; // r13
  int v131; // r15d
  int v132; // r11d
  __int64 v133; // rbp
  __int64 v134; // rbp
  int v135; // edx
  __int64 v136; // r11
  __int64 v137; // r13
  int v138; // ecx
  int v139; // ebp
  unsigned __int8 *v140; // rcx
  __int64 v141; // r15
  unsigned __int8 *v142; // r8
  unsigned __int64 v143; // rdx
  __int64 v144; // rax
  __int64 v145; // rcx
  unsigned __int64 v146; // rdx
  unsigned __int8 *v147; // rax
  __int64 v148; // rax
  __int64 v149; // r14
  unsigned __int64 v150; // rcx
  int v151; // ebp
  int v152; // edx
  int v153; // ecx
  int v154; // r8d
  int v155; // r13d
  int v156; // r14d
  int v157; // r11d
  __int64 v158; // rbp
  __int64 v159; // rbp
  int v160; // edx
  __int64 v161; // r15
  unsigned __int8 *v162; // r11
  int v163; // ecx
  int v164; // ebp
  __int64 v165; // rbx
  unsigned __int64 v166; // r15
  unsigned __int8 *v167; // rcx
  unsigned __int8 *v168; // r8
  unsigned __int64 v169; // rdx
  __int64 v170; // rax
  unsigned __int64 v171; // rcx
  unsigned __int64 v172; // rdx
  unsigned __int8 *v173; // rax
  __int64 v174; // rax
  int v175; // ebp
  __int64 v176; // r14
  unsigned __int8 *v177; // rcx
  unsigned __int8 *v178; // r8
  unsigned __int64 v179; // rdx
  __int64 v180; // rax
  __int64 v181; // rcx
  unsigned __int64 v182; // rdx
  __int64 v183; // rcx
  unsigned __int8 *v184; // rax
  __int64 v185; // rcx
  __int64 v186; // r8
  __int64 v187; // rax
  int v188; // r13d
  int v189; // r14d
  __int64 v190; // rsi
  unsigned __int64 v191; // rdx
  unsigned __int64 v192; // rcx
  int v193; // r14d
  __int64 v194; // rcx
  char *v195; // r12
  unsigned __int64 v196; // rcx
  unsigned __int64 v197; // rax
  int v198; // ebp
  int v199; // r14d
  int v200; // r8d
  int v201; // esi
  __int64 v202; // r8
  __int64 v203; // r8
  __int64 v204; // rsi
  int v205; // edx
  unsigned __int8 *v206; // r15
  char v207; // si
  __int16 v208; // r14
  unsigned int v209; // edx
  __int64 v210; // rax
  unsigned __int8 *v211; // rax
  int v212; // r12d
  __int64 v213; // r13
  __int64 v214; // rbp
  unsigned __int8 *v215; // rcx
  unsigned __int8 *v216; // r8
  unsigned __int64 v217; // rdx
  __int64 v218; // rax
  __int64 v219; // rcx
  unsigned __int64 v220; // rdx
  int v221; // ebp
  __int64 v222; // rdx
  char *v223; // r13
  unsigned __int64 v224; // rcx
  int *v225; // rdx
  int v226; // r12d
  int v227; // r8d
  int v228; // ecx
  int v229; // esi
  __int64 v230; // r8
  int v231; // r15d
  __int64 v232; // r8
  int v233; // edx
  __int64 v234; // rsi
  unsigned __int8 *v235; // r15
  char v236; // si
  __int16 v237; // r12
  unsigned int v238; // ecx
  __int64 v239; // rax
  unsigned __int8 *v240; // rax
  int v241; // r13d
  __int64 v242; // r14
  unsigned __int8 *v243; // rcx
  unsigned __int8 *v244; // r8
  unsigned __int64 v245; // rdx
  __int64 v246; // rax
  __int64 v247; // rcx
  unsigned __int64 v248; // rdx
  int v249; // ebp
  int v250; // r12d
  __int64 v251; // rsi
  unsigned __int64 v252; // rdx
  unsigned __int64 v253; // rcx
  unsigned int v255; // [rsp+20h] [rbp-148h]
  int v256; // [rsp+20h] [rbp-148h]
  int v257; // [rsp+20h] [rbp-148h]
  int v258; // [rsp+20h] [rbp-148h]
  int v259; // [rsp+20h] [rbp-148h]
  int v260; // [rsp+20h] [rbp-148h]
  int v261; // [rsp+20h] [rbp-148h]
  int v262; // [rsp+20h] [rbp-148h]
  int v263; // [rsp+20h] [rbp-148h]
  unsigned __int16 v264; // [rsp+24h] [rbp-144h]
  int v265; // [rsp+24h] [rbp-144h]
  int v266; // [rsp+24h] [rbp-144h]
  int v267; // [rsp+24h] [rbp-144h]
  int v268; // [rsp+24h] [rbp-144h]
  int v269; // [rsp+24h] [rbp-144h]
  int v270; // [rsp+24h] [rbp-144h]
  int v271; // [rsp+24h] [rbp-144h]
  int v272; // [rsp+28h] [rbp-140h]
  int v273; // [rsp+28h] [rbp-140h]
  int v274; // [rsp+28h] [rbp-140h]
  int v275; // [rsp+28h] [rbp-140h]
  int v276; // [rsp+28h] [rbp-140h]
  int v277; // [rsp+28h] [rbp-140h]
  int v278; // [rsp+28h] [rbp-140h]
  unsigned __int8 v279; // [rsp+2Ch] [rbp-13Ch]
  unsigned __int16 v280; // [rsp+2Eh] [rbp-13Ah]
  unsigned __int16 v281; // [rsp+2Eh] [rbp-13Ah]
  unsigned __int16 v282; // [rsp+2Eh] [rbp-13Ah]
  int v283; // [rsp+30h] [rbp-138h]
  int v284; // [rsp+34h] [rbp-134h]
  int v285; // [rsp+34h] [rbp-134h]
  unsigned int v286; // [rsp+38h] [rbp-130h]
  int v287; // [rsp+38h] [rbp-130h]
  int v288; // [rsp+38h] [rbp-130h]
  int v289; // [rsp+38h] [rbp-130h]
  signed int v290; // [rsp+3Ch] [rbp-12Ch]
  int v291; // [rsp+48h] [rbp-120h]
  int v292; // [rsp+58h] [rbp-110h]
  int v293; // [rsp+60h] [rbp-108h]
  __int64 v294; // [rsp+60h] [rbp-108h]
  __int64 v295; // [rsp+60h] [rbp-108h]
  __int64 v296; // [rsp+60h] [rbp-108h]
  int v297; // [rsp+60h] [rbp-108h]
  int v298; // [rsp+60h] [rbp-108h]
  int v299; // [rsp+60h] [rbp-108h]
  int v300; // [rsp+70h] [rbp-F8h]
  int v301; // [rsp+70h] [rbp-F8h]
  int v302; // [rsp+70h] [rbp-F8h]
  int v303; // [rsp+70h] [rbp-F8h]
  int v304; // [rsp+70h] [rbp-F8h]
  int v305; // [rsp+80h] [rbp-E8h]
  int v306; // [rsp+80h] [rbp-E8h]
  __int64 v307; // [rsp+88h] [rbp-E0h]
  __int64 v308; // [rsp+88h] [rbp-E0h]
  __int64 v309; // [rsp+88h] [rbp-E0h]
  __int64 v310; // [rsp+90h] [rbp-D8h]
  __int64 v311; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v312; // [rsp+90h] [rbp-D8h]
  int v313; // [rsp+98h] [rbp-D0h]
  int v314; // [rsp+98h] [rbp-D0h]
  int v315; // [rsp+98h] [rbp-D0h]
  int v316; // [rsp+A8h] [rbp-C0h]
  __int64 v318; // [rsp+B0h] [rbp-B8h]
  __int64 v319; // [rsp+B0h] [rbp-B8h]
  __int64 v320; // [rsp+B0h] [rbp-B8h]
  __int64 v321; // [rsp+B8h] [rbp-B0h]
  __int64 v322; // [rsp+B8h] [rbp-B0h]
  __int64 v323; // [rsp+C0h] [rbp-A8h]
  __int64 v324; // [rsp+D0h] [rbp-98h]
  __int64 v325; // [rsp+D8h] [rbp-90h]
  unsigned __int8 *v326; // [rsp+E0h] [rbp-88h]
  int *v328; // [rsp+F0h] [rbp-78h]
  _DWORD *v329; // [rsp+F8h] [rbp-70h]
  signed int *v330; // [rsp+100h] [rbp-68h]
  __m128i si128; // [rsp+108h] [rbp-60h]
  int v332; // [rsp+118h] [rbp-50h]

  v15 = a4;
  v16 = *a3;
  v19 = a6;
  v20 = a9;
  v328 = a13;
  v21 = a5 + v16 + *a2;
  v330 = a3;
  v329 = a2;
  if ( v21 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v16 - a5, a6, a8);
    if ( a14 > 0 )
      normalize_0(v22, a7, a5);
    v15 = a4;
  }
  v23 = (unsigned int)*a3;
  v24 = 0;
  v25 = v23;
  v26 = *a2;
  v316 = *a3;
  v27 = *v328;
  v28 = *a2 + v23 - 260;
  v284 = v28;
  v29 = a5 - 1;
  v30 = *a1 - v23;
  v290 = a8 - 1;
  v324 = v30;
  v291 = v23;
  v283 = 0;
  v292 = a5 - 1;
  v323 = *v328;
  v31 = (int)v23;
  if ( a14 < 5 )
  {
    v32 = 0;
    if ( !a14 )
    {
      if ( v26 < 3 )
        v33 = v293;
      else
        v33 = *(unsigned __int8 *)((int)v23 + v30 + 1) ^ (32 * *(unsigned __int8 *)((int)v23 + v30));
      v34 = v316;
      v318 = v15 - v31;
      if ( v316 < v28 )
      {
        v35 = 0LL;
        do
        {
          v300 = v25;
          if ( v35 >= v323 )
            break;
          v36 = 0;
          v280 = 0;
          v33 = v290 & (*(unsigned __int8 *)(v25 + v30 + 2) ^ (32 * v33));
          v37 = v19[v33];
          a6[v33] = v25;
          v38 = *(_BYTE *)(v25 + v30);
          v39 = v318;
          if ( v37 >= v34 )
            v39 = v30;
          v255 = *(unsigned __int8 *)(v25 + v30);
          v264 = v25 - v37;
          if ( v25 - v37 >= a5 )
          {
            v19 = a6;
          }
          else
          {
            v40 = v25;
            v41 = v37 - v25;
            do
            {
              if ( *(unsigned __int8 *)(v40 + v30) != *(unsigned __int8 *)(v41 + v40 + v39) )
                break;
              ++v36;
              ++v40;
            }
            while ( v36 < 258 );
            v20 = a9;
            v28 = v284;
            if ( v36 < 3 )
            {
              v19 = a6;
            }
            else
            {
              v38 = v36 - 3;
              v280 = v264;
              v255 = litCodeTable[(unsigned __int8)(v36 - 3)] + 257;
              if ( v264 >= 0x101u )
                v42 = (unsigned __int8 *)&_ImageBase + ((v264 - 1LL) >> 7) + 3143712;
              else
                v42 = (unsigned __int8 *)&unk_1802FF71F + v264;
              v19 = a6;
              ++*(_WORD *)(a10 + 4LL * *v42);
              v43 = v25 + 1;
              v25 = v36 + v25 - 1;
              if ( v300 < v25 )
              {
                v44 = (unsigned __int8 *)(v43 + v30 + 2);
                do
                {
                  v45 = *v44++;
                  v33 = v290 & (v45 ^ (32 * v33));
                  a6[v33] = v43++;
                }
                while ( v43 <= v25 );
                v28 = v284;
              }
            }
            v34 = v316;
          }
          ++v25;
          ++v24;
          *(_WORD *)(a12 + 2 * v35) = v280;
          *(_BYTE *)(v35 + a11) = v38;
          ++v35;
          ++*(_WORD *)(v20 + 4LL * v255);
        }
        while ( v25 < v28 );
        v32 = 0;
      }
      if ( a15 >= 2 )
      {
        v46 = v28 + 258;
        v256 = v28 + 258;
        if ( v25 < v28 + 258 )
        {
          v47 = v24;
          do
          {
            v272 = v25;
            if ( v47 >= v323 )
              break;
            v281 = 0;
            v33 = v290 & (*(unsigned __int8 *)(v25 + v30 + 2) ^ (32 * v33));
            v48 = v19[v33];
            v19[v33] = v25;
            v49 = *(_BYTE *)(v25 + v30);
            v51 = v318;
            if ( v48 >= v316 )
              v51 = v30;
            v286 = *(unsigned __int8 *)(v25 + v30);
            v310 = v51;
            v50 = v25 - v48;
            if ( v25 - v48 < a5 )
            {
              v52 = 258;
              if ( v46 - v25 < 258 )
                v52 = v46 - v25;
              if ( v52 > 0 )
              {
                v53 = v25;
                v54 = v48 - v25;
                do
                {
                  if ( *(unsigned __int8 *)(v53 + v30) != *(unsigned __int8 *)(v53 + v54 + v310) )
                    break;
                  ++v32;
                  ++v53;
                }
                while ( v32 < v52 );
                v46 = v256;
                v20 = a9;
                if ( v32 >= 3 )
                {
                  v49 = v32 - 3;
                  v281 = v50;
                  v286 = litCodeTable[(unsigned __int8)(v32 - 3)] + 257;
                  v55 = v50 >= 0x101u
                      ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v50 - 1LL) >> 7) + 3143712)
                      : (IMAGE_DOS_HEADER *)((char *)&unk_1802FF71F + v50);
                  ++*(_WORD *)(a10 + 4LL * LOBYTE(v55->e_magic));
                  v56 = v25 + 1;
                  v25 = v32 + v25 - 1;
                  if ( v272 < v25 )
                  {
                    v57 = (unsigned __int8 *)(v56 + v30 + 2);
                    do
                    {
                      v58 = *v57++;
                      v33 = v290 & (v58 ^ (32 * v33));
                      a6[v33] = v56++;
                    }
                    while ( v56 <= v25 );
                    v46 = v256;
                  }
                }
              }
              v32 = 0;
            }
            ++v25;
            ++v24;
            *(_WORD *)(a12 + 2 * v47) = v281;
            *(_BYTE *)(v47 + a11) = v49;
            ++v47;
            v19 = a6;
            ++*(_WORD *)(v20 + 4LL * v286);
          }
          while ( v25 < v46 );
        }
        v59 = v46 + 2;
        if ( v25 < v59 )
        {
          v60 = v24;
          do
          {
            if ( v60 >= v323 )
              break;
            ++v24;
            v61 = v25++;
            *(_WORD *)(a12 + 2 * v60) = 0;
            *(_BYTE *)(v60 + a11) = *(_BYTE *)(v61 + v30);
            ++v60;
            ++*(_WORD *)(v20 + 4LL * *(unsigned __int8 *)(v61 + v30));
          }
          while ( v25 < v59 );
        }
      }
      goto LABEL_299;
    }
    v319 = v15 - (int)v23;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v62 = *((_DWORD *)&v330 + a14 + 1);
    v305 = v62;
    v63 = 2;
    if ( (int)v23 < v28 )
    {
      v64 = 0LL;
      v294 = 0LL;
      do
      {
        v301 = v25;
        if ( v64 >= v323 )
          break;
        v65 = -v62;
        v273 = v65;
        v66 = (char *)(v25 + v30);
        v67 = v290 & ((unsigned __int16)randVec[(unsigned __int8)*v66] ^ (unsigned __int16)word_1802FFC20[(unsigned __int8)v66[1]] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[(unsigned __int8)v66[2]]);
        v307 = a5 - 1LL;
        v68 = a6[v67];
        v69 = v68;
        v287 = v68;
        a7[v25 & (unsigned __int64)v307] = v68;
        a6[v67] = v25;
        v70 = 2;
        if ( ((v25 - a5 - v68) & v65) < 0 )
        {
          while ( 1 )
          {
            v71 = v319;
            if ( v68 >= v316 )
              v71 = v30;
            v265 = v68;
            v72 = v68 + v71;
            v68 = a7[v68 & (unsigned __int64)v307];
            if ( *(_WORD *)(v70 + v72 - 1) == *(_WORD *)&v66[v70 - 1] )
            {
              v73 = -v72;
              v74 = 0;
              v75 = (unsigned __int8 *)&v66[-v72];
              do
              {
                if ( v75[v72] != *(unsigned __int8 *)v72 )
                  break;
                ++v72;
                ++v74;
              }
              while ( v73 + v72 < 258 );
              if ( v70 < v74 )
              {
                v69 = v265;
                v70 = v74;
                v287 = v265;
                if ( v74 >= 258 )
                  goto LABEL_76;
                v65 = v273;
                goto LABEL_75;
              }
              v65 = v273;
            }
            v69 = v287;
LABEL_75:
            v273 = ++v65;
            if ( ((v25 - a5 - v68) & v65) >= 0 )
            {
LABEL_76:
              v25 = v291;
              v24 = v283;
              v20 = a9;
              v28 = v284;
              break;
            }
          }
        }
        v76 = *v66;
        v77 = 0;
        v78 = (unsigned __int8)*v66;
        if ( v70 > 3 || v70 == 3 && v25 - v69 <= 4096 )
        {
          v76 = v70 - 3;
          v77 = v25 - v69;
          v257 = litCodeTable[(unsigned __int8)(v70 - 3)] + 257;
          v79 = (unsigned __int16)(v25 - v69);
          if ( (unsigned int)v79 >= 0x101 )
            v80 = (unsigned __int8 *)&_ImageBase + ((v79 - 1) >> 7) + 3143712;
          else
            v80 = (unsigned __int8 *)&unk_1802FF71F + (unsigned __int16)(v25 - v69);
          v81 = v25 + 1;
          v25 = v70 + v25 - 1;
          ++*(_WORD *)(a10 + 4LL * *v80);
          if ( v301 < v25 )
          {
            v82 = v81;
            v83 = (unsigned __int8 *)(v81 + v30 + 1);
            do
            {
              v84 = v83 + 1;
              v85 = (unsigned __int16)word_1802FFE20[v83[1]] ^ (unsigned __int64)(unsigned __int16)randVec[*(v83 - 1)];
              v86 = *v83;
              v87 = v82++ & v307;
              v88 = v290 & ((unsigned __int16)word_1802FFC20[v86] ^ v85);
              a7[v87] = a6[v88];
              v83 = v84;
              a6[v88] = v81++;
            }
            while ( v81 <= v25 );
            v24 = v283;
            v30 = v324;
            v20 = a9;
            v28 = v284;
          }
          v78 = v257;
        }
        ++v25;
        ++v24;
        v291 = v25;
        v283 = v24;
        *(_WORD *)(a12 + 2 * v294) = v77;
        *(_BYTE *)(v294 + a11) = v76;
        v64 = v294 + 1;
        v62 = v305;
        ++v294;
        ++*(_WORD *)(v20 + 4LL * v78);
      }
      while ( v25 < v28 );
      v19 = a6;
      v63 = 2;
    }
    if ( a15 >= 2 )
    {
      v89 = v28 + 258;
      v285 = v28 + 258;
      if ( v25 < v28 + 258 )
      {
        v90 = v24;
        v295 = v24;
        while ( 1 )
        {
          v302 = v25;
          if ( v90 >= v323 )
            break;
          v258 = v25 - a5;
          v91 = (char *)(v25 + v30);
          v92 = v290 & ((unsigned __int16)randVec[(unsigned __int8)*v91] ^ (unsigned __int16)word_1802FFC20[(unsigned __int8)v91[1]] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[(unsigned __int8)v91[2]]);
          v308 = a5 - 1LL;
          v93 = a7;
          v94 = v19[v92];
          v95 = v94;
          v288 = v94;
          a7[v25 & (unsigned __int64)v308] = v94;
          a6[v92] = v25;
          v96 = 258;
          if ( v89 - v25 < 258 )
            v96 = v89 - v25;
          v97 = -v305;
          v274 = -v305;
          if ( ((v258 - v94) & -v305) < 0 )
          {
            do
            {
              v98 = v319;
              v99 = v94;
              if ( v94 >= v316 )
                v98 = v30;
              v266 = v94;
              v100 = v94 + v98;
              v94 = v93[v94 & (unsigned __int64)v308];
              if ( *(_WORD *)(v63 + v100 - 1) != *(_WORD *)&v91[v63 - 1] )
                goto LABEL_109;
              v101 = 0;
              if ( v96 > 0LL )
              {
                v102 = -v100;
                v103 = (unsigned __int8 *)&v91[-v100];
                do
                {
                  if ( v103[v100] != *(unsigned __int8 *)v100 )
                    break;
                  ++v100;
                  ++v101;
                }
                while ( v100 + v102 < v96 );
                v97 = v274;
                v99 = v266;
              }
              if ( v63 < v101 )
              {
                v288 = v99;
                v63 = v101;
                v95 = v99;
                if ( v101 >= v96 )
                  break;
              }
              else
              {
LABEL_109:
                v95 = v288;
              }
              v93 = a7;
              v274 = ++v97;
            }
            while ( ((v258 - v94) & v97) < 0 );
            v25 = v291;
            v24 = v283;
            v89 = v285;
            v20 = a9;
          }
          v104 = *v91;
          v105 = 0;
          v106 = (unsigned __int8)*v91;
          if ( v63 > 3 || v63 == 3 && v25 - v95 <= 4096 )
          {
            v104 = v63 - 3;
            v105 = v25 - v95;
            v259 = litCodeTable[(unsigned __int8)(v63 - 3)] + 257;
            v107 = (unsigned __int16)(v25 - v95);
            if ( (unsigned int)v107 >= 0x101 )
              v108 = (unsigned __int8 *)&_ImageBase + ((v107 - 1) >> 7) + 3143712;
            else
              v108 = (unsigned __int8 *)&unk_1802FF71F + (unsigned __int16)(v25 - v95);
            v109 = v25 + 1;
            v25 = v63 + v25 - 1;
            ++*(_WORD *)(a10 + 4LL * *v108);
            if ( v302 < v25 )
            {
              v110 = v109;
              v111 = (unsigned __int8 *)(v109 + v30 + 1);
              do
              {
                v112 = v111 + 1;
                v113 = (unsigned __int16)randVec[*(v111 - 1)];
                v114 = *v111;
                v115 = v110++ & v308;
                v116 = v290 & ((unsigned __int16)word_1802FFE20[*v112] ^ (unsigned __int16)word_1802FFC20[v114] ^ v113);
                a7[v115] = a6[v116];
                v111 = v112;
                a6[v116] = v109++;
              }
              while ( v109 <= v25 );
              v24 = v283;
              v30 = v324;
              v89 = v285;
              v20 = a9;
            }
            v106 = v259;
          }
          ++v25;
          ++v24;
          v291 = v25;
          v63 = 2;
          v283 = v24;
          *(_WORD *)(a12 + 2 * v295) = v105;
          *(_BYTE *)(v295 + a11) = v104;
          v90 = ++v295;
          ++*(_WORD *)(v20 + 4LL * v106);
          if ( v25 >= v89 )
            break;
          v19 = a6;
        }
      }
      v117 = v89 + 2;
      if ( v25 < v117 )
      {
        v118 = a5 - 1;
        v119 = v24;
        do
        {
          if ( v119 >= v323 )
            break;
          *(_WORD *)(a12 + 2 * v119) = 0;
          *(_BYTE *)(v119 + a11) = *(_BYTE *)(v25 + v30);
          ++*(_WORD *)(v20 + 4LL * *(unsigned __int8 *)(v25 + v30));
          if ( v25 + 2 >= v117 )
          {
            v121 = v25 & (unsigned __int64)v292;
            if ( a7[v121] >= v25 )
              a7[v121] = ~v118;
          }
          else
          {
            v120 = v290 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v25 + v30)] ^ (unsigned __int16)word_1802FFC20[*(unsigned __int8 *)(v25 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[*(unsigned __int8 *)(v25 + v30 + 2)]);
            a7[v25 & (unsigned __int64)v292] = a6[v120];
            a6[v120] = v25;
            v118 = a5 - 1;
          }
          ++v25;
          ++v24;
          ++v119;
        }
        while ( v25 < v117 );
      }
    }
    goto LABEL_299;
  }
  v332 = 512;
  v320 = v15 - (int)v23;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v289 = *((_DWORD *)&v328 + a14 + 1);
  if ( v27 <= 1 )
  {
    v193 = 2;
    if ( (int)v23 < v28 )
    {
      v194 = 0LL;
      v321 = 0LL;
      do
      {
        v314 = v25;
        if ( v194 >= v323 )
          break;
        si128.m128i_i64[0] = v290;
        v195 = (char *)(v25 + v30);
        v196 = v290 & ((unsigned __int16)randVec[(unsigned __int8)*v195] ^ (unsigned __int16)word_1802FFC20[(unsigned __int8)v195[1]] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[(unsigned __int8)v195[2]]);
        v312 = v29;
        v197 = v25 & (unsigned __int64)v29;
        v198 = 2;
        v199 = a6[v196];
        v200 = v199;
        v262 = v199;
        a7[v197] = v199;
        a6[v196] = v25;
        v201 = -v289;
        v277 = -v289;
        if ( ((v25 - a5 - v199) & -v289) < 0 )
        {
          while ( 1 )
          {
            v202 = v320;
            if ( v199 >= v316 )
              v202 = v30;
            v298 = v199;
            v203 = v199 + v202;
            v199 = a7[v199 & v312];
            if ( *(_WORD *)(v198 + v203 - 1) == *(_WORD *)&v195[v198 - 1] )
            {
              v204 = -v203;
              v205 = 0;
              v206 = (unsigned __int8 *)&v195[-v203];
              do
              {
                if ( v206[v203] != *(unsigned __int8 *)v203 )
                  break;
                ++v203;
                ++v205;
              }
              while ( v204 + v203 < 258 );
              if ( v198 < v205 )
              {
                v200 = v298;
                v198 = v205;
                v262 = v298;
                if ( v205 >= 258 )
                  goto LABEL_243;
                v201 = v277;
                goto LABEL_242;
              }
              v201 = v277;
            }
            v200 = v262;
LABEL_242:
            v277 = ++v201;
            if ( ((v25 - a5 - v199) & v201) >= 0 )
            {
LABEL_243:
              v25 = v291;
              v24 = v283;
              v20 = a9;
              v28 = v284;
              break;
            }
          }
        }
        v207 = *v195;
        v208 = 0;
        v209 = (unsigned __int8)*v195;
        if ( v198 > 3 || v198 == 3 && v25 - v200 <= 4096 )
        {
          v207 = v198 - 3;
          v208 = v25 - v200;
          v269 = litCodeTable[(unsigned __int8)(v198 - 3)] + 257;
          v210 = (unsigned __int16)(v25 - v200);
          if ( (unsigned int)v210 >= 0x101 )
            v211 = (unsigned __int8 *)&_ImageBase + ((v210 - 1) >> 7) + 3143712;
          else
            v211 = (unsigned __int8 *)&unk_1802FF71F + (unsigned __int16)(v25 - v200);
          v212 = v25 + 1;
          v25 = v198 + v25 - 1;
          ++*(_WORD *)(a10 + 4LL * *v211);
          if ( v314 < v25 )
          {
            v213 = si128.m128i_i64[0];
            v214 = v212;
            v215 = (unsigned __int8 *)(v212 + v30 + 1);
            do
            {
              v216 = v215 + 1;
              v217 = (unsigned __int16)word_1802FFE20[v215[1]] ^ (unsigned __int64)(unsigned __int16)randVec[*(v215 - 1)];
              v218 = *v215;
              v219 = v214++ & v312;
              v220 = v213 & ((unsigned __int16)word_1802FFC20[v218] ^ v217);
              a7[v219] = a6[v220];
              v215 = v216;
              a6[v220] = v212++;
            }
            while ( v212 <= v25 );
            v24 = v283;
            v30 = v324;
            v20 = a9;
            v28 = v284;
          }
          v209 = v269;
        }
        ++v25;
        ++v24;
        v29 = a5 - 1;
        v291 = v25;
        v283 = v24;
        *(_WORD *)(a12 + 2 * v321) = v208;
        *(_BYTE *)(v321 + a11) = v207;
        v194 = ++v321;
        ++*(_WORD *)(v20 + 4LL * v209);
      }
      while ( v25 < v28 );
      v19 = a6;
      v193 = 2;
    }
    if ( a15 < 2 )
      goto LABEL_299;
    v221 = v28 + 258;
    v278 = v28 + 258;
    if ( v25 < v28 + 258 )
    {
      v222 = v24;
      v322 = v24;
      while ( 1 )
      {
        v315 = v25;
        if ( v222 >= v323 )
          break;
        v270 = v25 - a5;
        v223 = (char *)(v25 + v30);
        v224 = v290 & ((unsigned __int16)randVec[(unsigned __int8)*v223] ^ (unsigned __int16)word_1802FFC20[(unsigned __int8)v223[1]] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[(unsigned __int8)v223[2]]);
        v225 = a7;
        v226 = v19[v224];
        v227 = v226;
        a7[v25 & (unsigned __int64)v292] = v226;
        v263 = v226;
        a6[v224] = v25;
        v228 = 258;
        if ( v221 - v25 < 258 )
          v228 = v221 - v25;
        v229 = -v289;
        si128.m128i_i64[0] = v228;
        v304 = -v289;
        if ( ((v270 - v226) & -v289) < 0 )
        {
          do
          {
            v230 = v320;
            v231 = v226;
            if ( v226 >= v316 )
              v230 = v30;
            v299 = v226;
            v232 = v226 + v230;
            v226 = v225[v226 & (unsigned __int64)v292];
            if ( *(_WORD *)(v193 + v232 - 1) != *(_WORD *)&v223[v193 - 1] )
              goto LABEL_276;
            v233 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v234 = -v232;
              v235 = (unsigned __int8 *)&v223[-v232];
              do
              {
                if ( v235[v232] != *(unsigned __int8 *)v232 )
                  break;
                ++v232;
                ++v233;
              }
              while ( v234 + v232 < si128.m128i_i64[0] );
              v229 = v304;
              v231 = v299;
            }
            if ( v193 < v233 )
            {
              v263 = v231;
              v193 = v233;
              v227 = v231;
              if ( v233 >= v228 )
                break;
            }
            else
            {
LABEL_276:
              v227 = v263;
            }
            v225 = a7;
            v304 = ++v229;
          }
          while ( ((v270 - v226) & v229) < 0 );
          v25 = v291;
          v24 = v283;
          v221 = v278;
          v20 = a9;
        }
        v236 = *v223;
        v237 = 0;
        v238 = (unsigned __int8)*v223;
        if ( v193 > 3 || v193 == 3 && v25 - v227 <= 4096 )
        {
          v236 = v193 - 3;
          v237 = v25 - v227;
          v271 = litCodeTable[(unsigned __int8)(v193 - 3)] + 257;
          v239 = (unsigned __int16)(v25 - v227);
          if ( (unsigned int)v239 >= 0x101 )
            v240 = (unsigned __int8 *)&_ImageBase + ((v239 - 1) >> 7) + 3143712;
          else
            v240 = (unsigned __int8 *)&unk_1802FF71F + (unsigned __int16)(v25 - v227);
          v241 = v25 + 1;
          v25 = v193 + v25 - 1;
          ++*(_WORD *)(a10 + 4LL * *v240);
          if ( v315 < v25 )
          {
            v242 = v241;
            v243 = (unsigned __int8 *)(v241 + v30 + 1);
            do
            {
              v244 = v243 + 1;
              v245 = (unsigned __int16)randVec[*(v243 - 1)];
              v246 = *v243;
              v247 = v242++ & v292;
              v248 = v290 & ((unsigned __int16)word_1802FFE20[*v244] ^ (unsigned __int16)word_1802FFC20[v246] ^ v245);
              a7[v247] = a6[v248];
              v243 = v244;
              a6[v248] = v241++;
            }
            while ( v241 <= v25 );
            v24 = v283;
            v30 = v324;
            v221 = v278;
            v20 = a9;
          }
          v238 = v271;
        }
        ++v25;
        ++v24;
        v291 = v25;
        v193 = 2;
        v283 = v24;
        *(_WORD *)(a12 + 2 * v322) = v237;
        *(_BYTE *)(v322 + a11) = v236;
        v222 = ++v322;
        ++*(_WORD *)(v20 + 4LL * v238);
        if ( v25 >= v221 )
          break;
        v19 = a6;
      }
    }
    v249 = v221 + 2;
    if ( v25 < v249 )
    {
      v250 = a5 - 1;
      v251 = v24;
      do
      {
        if ( v251 >= v323 )
          break;
        *(_WORD *)(a12 + 2 * v251) = 0;
        *(_BYTE *)(v251 + a11) = *(_BYTE *)(v25 + v30);
        ++*(_WORD *)(v20 + 4LL * *(unsigned __int8 *)(v25 + v30));
        if ( v25 + 2 >= v249 )
        {
          v253 = v25 & (unsigned __int64)v292;
          if ( a7[v253] >= v25 )
            a7[v253] = ~v250;
        }
        else
        {
          v252 = v290 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v25 + v30)] ^ (unsigned __int16)word_1802FFC20[*(unsigned __int8 *)(v25 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[*(unsigned __int8 *)(v25 + v30 + 2)]);
          a7[v25 & (unsigned __int64)v292] = a6[v252];
          a6[v252] = v25;
          v250 = a5 - 1;
        }
        ++v25;
        ++v24;
        ++v251;
      }
      while ( v25 < v249 );
    }
    goto LABEL_299;
  }
  v122 = v27 - 1;
  v123 = 0;
  v306 = 0;
  v124 = 0;
  v282 = 0;
  v125 = 0;
  v279 = 0;
  v311 = v122;
  if ( (int)v23 >= v28 )
    goto LABEL_167;
  v126 = 0LL;
  v296 = 0LL;
  do
  {
    v313 = v25;
    if ( v126 >= v122 )
      break;
    v127 = v290 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v25 + v30)] ^ (unsigned __int16)word_1802FFC20[*(unsigned __int8 *)(v25 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[*(unsigned __int8 *)(v25 + v30 + 2)]);
    v275 = a6[v127];
    v128 = v275;
    a7[v25 & (unsigned __int64)v292] = v275;
    v129 = 2;
    a6[v127] = v25;
    if ( ((v25 - a5 - v275) & -v289) >= 0 )
      goto LABEL_154;
    v130 = v25 + v30;
    v131 = -v289;
    v132 = v316;
    do
    {
      v267 = v128;
      v133 = v320;
      if ( v128 >= v132 )
        v133 = v30;
      v134 = v128 + v133;
      v260 = a7[v128 & (unsigned __int64)v292];
      if ( *(_WORD *)(v129 + v134 - 1) != *(_WORD *)(v129 + v130 - 1) )
        goto LABEL_149;
      v135 = 0;
      v136 = v130 - v134;
      v137 = -v134;
      do
      {
        if ( *(unsigned __int8 *)(v136 + v134) != *(unsigned __int8 *)v134 )
          break;
        ++v134;
        ++v135;
      }
      while ( v137 + v134 < 258 );
      if ( v129 >= v135 )
      {
        v130 = v25 + v30;
        v132 = v316;
LABEL_149:
        v138 = v275;
        goto LABEL_150;
      }
      v138 = v267;
      v129 = v135;
      v275 = v267;
      if ( v135 >= 258 )
        break;
      v130 = v25 + v30;
      v132 = v316;
LABEL_150:
      v128 = v260;
      ++v131;
    }
    while ( ((v25 - a5 - v260) & v131) < 0 );
    v25 = v291;
    v24 = v283;
    v123 = v306;
    v126 = v296;
    v20 = a9;
    v28 = v284;
    v124 = v282;
    v125 = v279;
    if ( v129 == 3 && v291 - v138 > 4096 )
      v129 = 2;
LABEL_154:
    if ( v123 > 1 )
    {
      if ( v123 < v129 || v123 <= 2 )
      {
        v283 = ++v24;
        *(_WORD *)(a12 + 2 * v126) = 0;
        *(_BYTE *)(v126 + a11) = v125;
        v296 = ++v126;
        ++*(_WORD *)(v20 + 4LL * v125);
      }
      else
      {
        v139 = v25 + 1;
        v25 = v123 + v25 - 2;
        if ( v313 < v25 )
        {
          v140 = (unsigned __int8 *)(v139 + v30 + 1);
          v141 = v139;
          do
          {
            v142 = v140 + 1;
            v143 = (unsigned __int16)word_1802FFE20[v140[1]] ^ (unsigned __int64)(unsigned __int16)randVec[*(v140 - 1)];
            v144 = *v140;
            v145 = v141++ & v292;
            v146 = v290 & ((unsigned __int16)word_1802FFC20[v144] ^ v143);
            a7[v145] = a6[v146];
            v140 = v142;
            a6[v146] = v139++;
          }
          while ( v139 <= v25 );
          v24 = v283;
          v30 = v324;
          v123 = v306;
          v20 = a9;
          v28 = v284;
        }
        v283 = ++v24;
        *(_WORD *)(a12 + 2 * v126) = v124;
        *(_BYTE *)(v126 + a11) = v123 - 3;
        ++v126;
        v129 = 0;
        v296 = v126;
        if ( v124 >= 0x101u )
          v147 = (unsigned __int8 *)&_ImageBase + ((v124 - 1LL) >> 7) + 3143712;
        else
          v147 = (unsigned __int8 *)&unk_1802FF71F + v124;
        ++*(_WORD *)(a10 + 4LL * *v147);
        ++*(_WORD *)(v20 + 4LL * (unsigned __int8)algn_1802FF615[v123 + 8] + 1028);
      }
    }
    v148 = v25;
    v124 = v25++ - v275;
    v282 = v124;
    v123 = v129;
    v306 = v129;
    v125 = *(_BYTE *)(v148 + v30);
    v122 = v311;
    v279 = v125;
    v291 = v25;
  }
  while ( v25 < v28 );
LABEL_167:
  if ( a15 >= 2 )
  {
    v28 += 258;
    v284 = v28;
    if ( v25 < v28 )
    {
      v149 = v24;
      v309 = v24;
      do
      {
        v261 = v25;
        if ( v149 >= v122 )
          break;
        v303 = v25 - a5;
        si128.m128i_i64[0] = v290;
        v326 = (unsigned __int8 *)(v25 + v30);
        v150 = v290 & ((unsigned __int16)randVec[*v326] ^ (unsigned __int16)word_1802FFC20[v326[1]] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[v326[2]]);
        v151 = a6[v150];
        a7[v25 & (unsigned __int64)v292] = v151;
        a6[v150] = v25;
        v152 = v25;
        v276 = v151;
        v153 = 258;
        v154 = 2;
        if ( v28 - v25 < 258 )
          v153 = v28 - v25;
        v268 = v153;
        v325 = v153;
        if ( ((v303 - v151) & -v289) < 0 )
        {
          v155 = v151;
          v156 = -v289;
          do
          {
            v157 = v155;
            v158 = v320;
            if ( v155 >= v316 )
              v158 = v30;
            v297 = v155;
            v159 = v155 + v158;
            v155 = a7[v155 & (unsigned __int64)v292];
            if ( *(_WORD *)(v154 + v159 - 1) != *(_WORD *)&v326[v154 - 1] )
              goto LABEL_186;
            v160 = 0;
            if ( v325 > 0 )
            {
              v161 = -v159;
              v162 = &v326[-v159];
              do
              {
                if ( v162[v159] != *(unsigned __int8 *)v159 )
                  break;
                ++v159;
                ++v160;
              }
              while ( v161 + v159 < v325 );
              v157 = v297;
            }
            if ( v154 < v160 )
            {
              v163 = v157;
              v154 = v160;
              v276 = v157;
              if ( v160 >= v268 )
                break;
            }
            else
            {
LABEL_186:
              v163 = v276;
            }
            ++v156;
          }
          while ( ((v303 - v155) & v156) < 0 );
          v25 = v291;
          v24 = v283;
          v123 = v306;
          v149 = v309;
          v20 = a9;
          v28 = v284;
          v124 = v282;
          v152 = v261;
          if ( v154 == 3 && v291 - v163 > 4096 )
            v154 = 2;
        }
        if ( v123 > 1 )
        {
          if ( v123 < v154 || v123 <= 2 )
          {
            v283 = ++v24;
            *(_WORD *)(a12 + 2 * v149) = 0;
            *(_BYTE *)(v149 + a11) = v279;
            ++v149;
            ++*(_WORD *)(v20 + 4LL * v279);
            v309 = v149;
          }
          else
          {
            v164 = v25 + 1;
            v25 = v123 + v25 - 2;
            if ( v152 < v25 )
            {
              v165 = si128.m128i_i64[0];
              v166 = v164;
              v167 = (unsigned __int8 *)(v164 + v30 + 1);
              do
              {
                v168 = v167 + 1;
                v169 = (unsigned __int16)word_1802FFE20[v167[1]] ^ (unsigned __int64)(unsigned __int16)randVec[*(v167 - 1)];
                v170 = *v167;
                v171 = v166++;
                v172 = v165 & ((unsigned __int16)word_1802FFC20[v170] ^ v169);
                a7[v292 & v171] = a6[v172];
                v167 = v168;
                a6[v172] = v164++;
              }
              while ( v164 <= v25 );
              v24 = v283;
              v30 = v324;
              v149 = v309;
              v20 = a9;
              v28 = v284;
            }
            v283 = ++v24;
            *(_WORD *)(a12 + 2 * v149) = v124;
            *(_BYTE *)(v149 + a11) = v123 - 3;
            ++v149;
            v154 = 0;
            v309 = v149;
            if ( v124 >= 0x101u )
              v173 = (unsigned __int8 *)&_ImageBase + ((v124 - 1LL) >> 7) + 3143712;
            else
              v173 = (unsigned __int8 *)&unk_1802FF71F + v124;
            ++*(_WORD *)(a10 + 4LL * *v173);
            ++*(_WORD *)(v20 + 4LL * (unsigned __int8)algn_1802FF615[v123 + 8] + 1028);
          }
        }
        v174 = v25;
        v124 = v25++ - v276;
        v282 = v124;
        v123 = v154;
        v306 = v154;
        v125 = *(_BYTE *)(v174 + v30);
        v122 = v311;
        v279 = v125;
        v291 = v25;
      }
      while ( v25 < v28 );
    }
  }
  if ( v123 <= 1 )
  {
    v185 = a11;
    goto LABEL_216;
  }
  if ( v123 <= 2 )
  {
    v186 = a12;
    v185 = a11;
    v187 = v24++;
    *(_WORD *)(a12 + 2 * v187) = 0;
    *(_BYTE *)(v187 + a11) = v125;
    ++*(_WORD *)(v20 + 4LL * v125);
  }
  else
  {
    v175 = v25 + 1;
    v25 = v123 + v25 - 1;
    if ( v175 < v25 )
    {
      si128.m128i_i64[0] = v290;
      v176 = v175;
      v177 = (unsigned __int8 *)(v175 + v30 + 1);
      do
      {
        v178 = v177 + 1;
        v179 = (unsigned __int16)randVec[*(v177 - 1)];
        v180 = *v177;
        v181 = v176++ & v292;
        v182 = v290 & ((unsigned __int16)word_1802FFE20[*v178] ^ (unsigned __int16)word_1802FFC20[v180] ^ v179);
        a7[v181] = a6[v182];
        v177 = v178;
        a6[v182] = v175++;
      }
      while ( v175 < v25 );
      v30 = v324;
      v20 = a9;
      v28 = v284;
      v124 = v282;
    }
    v183 = v24++;
    *(_WORD *)(a12 + 2 * v183) = v124;
    *(_BYTE *)(v183 + a11) = v123 - 3;
    if ( v124 >= 0x101u )
      v184 = (unsigned __int8 *)&_ImageBase + ((v124 - 1LL) >> 7) + 3143712;
    else
      v184 = (unsigned __int8 *)&unk_1802FF71F + v124;
    ++*(_WORD *)(a10 + 4LL * *v184);
    v185 = a11;
    ++*(_WORD *)(v20 + 4LL * (unsigned __int8)algn_1802FF615[v123 + 8] + 1028);
LABEL_216:
    v186 = a12;
  }
  if ( a15 >= 2 )
  {
    v188 = v28 + 2;
    if ( v25 < v188 )
    {
      v189 = a5 - 1;
      v190 = v24;
      do
      {
        if ( v190 >= v323 )
          break;
        *(_WORD *)(v186 + 2 * v190) = 0;
        *(_BYTE *)(v190 + v185) = *(_BYTE *)(v25 + v30);
        ++*(_WORD *)(v20 + 4LL * *(unsigned __int8 *)(v25 + v30));
        if ( v25 + 2 >= v188 )
        {
          v192 = v25 & (unsigned __int64)v292;
          if ( a7[v192] >= v25 )
            a7[v192] = ~v189;
        }
        else
        {
          v191 = v290 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v25 + v30)] ^ (unsigned __int16)word_1802FFC20[*(unsigned __int8 *)(v25 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802FFE20[*(unsigned __int8 *)(v25 + v30 + 2)]);
          a7[v25 & (unsigned __int64)v292] = a6[v191];
          a6[v191] = v25;
          v189 = a5 - 1;
        }
        v185 = a11;
        ++v25;
        v186 = a12;
        ++v24;
        ++v190;
      }
      while ( v25 < v188 );
    }
  }
LABEL_299:
  *a1 += v25 - v316;
  *v329 += v316 - v25;
  *v330 = v25;
  *v328 -= v24;
  return 0LL;
}
