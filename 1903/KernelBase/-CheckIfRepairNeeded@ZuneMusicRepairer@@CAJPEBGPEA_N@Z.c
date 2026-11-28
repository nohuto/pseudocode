/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E8254
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x1800602EC (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000B0C0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     GetProcAddressForCaller @ 0x18001AE40 (GetProcAddressForCaller.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CreateFileW @ 0x18002D560 (CreateFileW.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180045E78 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     GetModuleHandleExW @ 0x180063910 (GetModuleHandleExW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800DAF20 (-MemoryFree@@YAXPEAX@Z.c)
 */

__int64 __fastcall ZuneMusicRepairer::CheckIfRepairNeeded(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // r15
  int appended; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // r14d
  DWORD LastError; // eax
  int v8; // esi
  void *v9; // r13
  void *v10; // rbx
  PVOID Heap; // rax
  void *v12; // r12
  int v13; // edi
  size_t v14; // r13
  PVOID v15; // rax
  unsigned int v16; // ecx
  int v17; // r15d
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // edx
  char *v24; // rax
  unsigned int v25; // ecx
  _DWORD *v26; // rdx
  int v27; // r8d
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int *v30; // rdx
  unsigned int i; // r10d
  unsigned int v32; // eax
  unsigned __int64 v33; // rdx
  unsigned int v34; // r9d
  unsigned int v35; // eax
  unsigned __int64 v36; // rdx
  unsigned int v37; // r9d
  unsigned int v38; // eax
  _DWORD *v39; // r10
  unsigned int v40; // r9d
  unsigned int *v41; // r12
  _DWORD *v42; // r13
  unsigned int v43; // eax
  unsigned int v44; // r8d
  unsigned int v45; // ebx
  unsigned int v46; // edx
  _DWORD *v47; // r15
  int LastErrorValue; // ebx
  _QWORD *v49; // r13
  int v50; // ebx
  unsigned __int64 v51; // r15
  HANDLE ProcessHeap; // rax
  char *v53; // rax
  unsigned __int8 *v54; // r10
  unsigned __int8 v55; // dl
  unsigned __int64 v56; // rcx
  int v57; // ebx
  _BYTE *v58; // r11
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  int v61; // ecx
  char v62; // bl
  int v63; // eax
  int v64; // r12d
  int v65; // r8d
  int v66; // ecx
  unsigned int v67; // ebx
  char v68; // al
  _BYTE *v69; // rdi
  int v70; // r12d
  unsigned __int8 *v71; // r9
  int v72; // esi
  __int64 v73; // r13
  int v74; // edx
  int v75; // r11d
  int v76; // r10d
  int v77; // ebx
  int v78; // r9d
  int v79; // ebx
  int v80; // r9d
  int v81; // ebx
  unsigned int v82; // r9d
  int v83; // ebx
  int v84; // r9d
  int v85; // ebx
  int v86; // r9d
  int v87; // ebx
  int v88; // r9d
  unsigned int v89; // ebx
  unsigned int v90; // r9d
  int v91; // ebx
  int v92; // r9d
  int v93; // ebx
  int v94; // r9d
  int v95; // ebx
  int v96; // r9d
  int v97; // ebx
  int v98; // r9d
  unsigned int v99; // ebx
  int v100; // r9d
  _DWORD *v101; // rax
  _DWORD *v102; // r15
  PVOID v103; // rax
  _OWORD *v104; // rax
  _QWORD *v105; // rax
  void *v106; // r8
  void *v107; // r8
  void *v108; // r8
  void *v109; // r8
  void *v110; // r8
  void *v111; // r8
  const void **v112; // r15
  int v113; // r9d
  int v114; // r8d
  unsigned int v115; // eax
  unsigned int v116; // edx
  unsigned int v117; // eax
  _DWORD *v118; // r13
  int v119; // ebx
  _DWORD *v120; // rbx
  _DWORD *v121; // rcx
  _DWORD *v122; // rbx
  _DWORD *v123; // rcx
  _DWORD *v124; // rbx
  unsigned int *v125; // rax
  int v126; // r8d
  unsigned int *v127; // rdx
  unsigned int v128; // r8d
  unsigned int *v129; // rdx
  unsigned int *v130; // rax
  unsigned int *v131; // rax
  int v132; // edx
  unsigned int *v133; // rcx
  unsigned int v134; // edx
  unsigned int *v135; // rcx
  unsigned int *v136; // rax
  unsigned int v137; // ecx
  _QWORD *v138; // r15
  void *v139; // r8
  void *v140; // r8
  void *v141; // r8
  void *v142; // r8
  void *v143; // r8
  void *v144; // r8
  unsigned int *v145; // rax
  unsigned int *v146; // r15
  bool v147; // sf
  unsigned int v148; // edx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, _QWORD *); // rax
  int v150; // eax
  int v151; // ebx
  __int64 v152; // rcx
  unsigned int *v153; // r8
  unsigned int *v154; // r10
  SIZE_T v155; // rbx
  unsigned int *v156; // r8
  unsigned int v157; // r10d
  unsigned int *v158; // r11
  unsigned int v159; // r9d
  SIZE_T v160; // r13
  unsigned int v161; // r8d
  _QWORD *v162; // rax
  _QWORD *v163; // r15
  char *v164; // r12
  PVOID v165; // rax
  PVOID v166; // rax
  void *v167; // rbx
  PVOID v168; // rax
  void *v169; // r8
  void *v170; // r8
  void *v171; // r8
  _QWORD *v172; // r15
  void *v173; // r8
  void *v174; // r8
  void *v175; // r8
  unsigned __int8 *v176; // r15
  __int64 v177; // rbx
  SIZE_T v178; // rbx
  HANDLE v179; // rax
  _BYTE *v180; // rax
  _BYTE *v181; // r13
  unsigned __int8 v182; // dl
  unsigned __int8 *v183; // r11
  unsigned int v184; // r9d
  int v185; // r10d
  int v186; // r15d
  char v187; // r8
  int v188; // eax
  int v189; // ecx
  unsigned int v190; // r15d
  unsigned int v191; // r10d
  int v192; // ecx
  char v193; // r8
  int v194; // r10d
  int v195; // r12d
  _BYTE *v196; // rdi
  int v197; // esi
  int v198; // edx
  HMODULE v199; // r13
  unsigned __int8 *v200; // rcx
  int v201; // ebx
  int v202; // r15d
  int v203; // r11d
  int v204; // eax
  int v205; // r11d
  unsigned int v206; // r9d
  int v207; // r15d
  unsigned int v208; // r9d
  int v209; // r15d
  int v210; // r9d
  unsigned int v211; // r15d
  int v212; // r9d
  int v213; // r15d
  int v214; // r9d
  unsigned int v215; // r15d
  int v216; // r9d
  int v217; // r15d
  unsigned int v218; // r10d
  int v219; // r15d
  int v220; // r10d
  int v221; // r15d
  int v222; // r10d
  unsigned int v223; // r9d
  int v224; // r10d
  int v225; // r9d
  int v226; // r10d
  unsigned int v227; // r9d
  int v228; // r10d
  int v229; // eax
  int v230; // ecx
  int v231; // r10d
  int v232; // ecx
  int v233; // r9d
  SIZE_T j; // rax
  int v235; // ebx
  __int64 v236; // rcx
  int v237; // ebx
  size_t v238; // r15
  char *v239; // rbx
  unsigned __int64 v240; // rdx
  size_t v241; // r8
  PVOID v242; // r13
  int v243; // r9d
  char *v244; // rcx
  unsigned int v245; // eax
  char *v246; // r10
  int v247; // ecx
  unsigned int *v248; // rax
  unsigned int *v249; // rax
  int v250; // ecx
  unsigned int *v251; // rdx
  unsigned int v252; // ecx
  unsigned int *v253; // rdx
  unsigned int *v254; // rax
  unsigned int v255; // eax
  unsigned __int8 v257; // [rsp+44h] [rbp-BCh]
  unsigned int v258; // [rsp+48h] [rbp-B8h]
  int v259; // [rsp+48h] [rbp-B8h]
  void *v260; // [rsp+50h] [rbp-B0h]
  void *v261; // [rsp+58h] [rbp-A8h]
  int v263; // [rsp+68h] [rbp-98h]
  unsigned int v264; // [rsp+6Ch] [rbp-94h]
  char *v265; // [rsp+70h] [rbp-90h]
  int v266; // [rsp+78h] [rbp-88h]
  int v267; // [rsp+78h] [rbp-88h]
  int v268; // [rsp+7Ch] [rbp-84h]
  int v269; // [rsp+7Ch] [rbp-84h]
  int v270; // [rsp+7Ch] [rbp-84h]
  unsigned int v271; // [rsp+80h] [rbp-80h]
  _DWORD *v272; // [rsp+88h] [rbp-78h]
  unsigned int v273; // [rsp+90h] [rbp-70h]
  unsigned int v274; // [rsp+90h] [rbp-70h]
  int v275; // [rsp+94h] [rbp-6Ch]
  unsigned int v276; // [rsp+94h] [rbp-6Ch]
  int v277; // [rsp+94h] [rbp-6Ch]
  int v278; // [rsp+94h] [rbp-6Ch]
  int v279; // [rsp+9Ch] [rbp-64h]
  _BYTE *v280; // [rsp+A0h] [rbp-60h]
  unsigned int v281; // [rsp+A8h] [rbp-58h]
  unsigned int v282; // [rsp+ACh] [rbp-54h]
  const void *v283; // [rsp+B0h] [rbp-50h]
  char *v284; // [rsp+B0h] [rbp-50h]
  SIZE_T v285; // [rsp+B0h] [rbp-50h]
  unsigned int v286; // [rsp+B8h] [rbp-48h]
  SIZE_T v287; // [rsp+B8h] [rbp-48h]
  SIZE_T v288; // [rsp+B8h] [rbp-48h]
  HMODULE phModule; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v290; // [rsp+C8h] [rbp-38h]
  PVOID v291; // [rsp+D0h] [rbp-30h]
  PVOID v292; // [rsp+D8h] [rbp-28h]
  PVOID v293; // [rsp+E0h] [rbp-20h]
  unsigned int *v294; // [rsp+E8h] [rbp-18h]
  int v295; // [rsp+F0h] [rbp-10h]
  int v296; // [rsp+F4h] [rbp-Ch]
  void *v297; // [rsp+F8h] [rbp-8h]
  PVOID P; // [rsp+100h] [rbp+0h]
  HANDLE hObject; // [rsp+108h] [rbp+8h]
  PVOID v300; // [rsp+110h] [rbp+10h]
  PVOID v301; // [rsp+118h] [rbp+18h]
  int v302; // [rsp+120h] [rbp+20h]
  int v303; // [rsp+124h] [rbp+24h]
  int v304; // [rsp+128h] [rbp+28h]
  PVOID v305; // [rsp+130h] [rbp+30h]
  unsigned __int64 v306; // [rsp+138h] [rbp+38h]
  _QWORD *v307; // [rsp+140h] [rbp+40h]
  unsigned int v308; // [rsp+148h] [rbp+48h]
  unsigned int v309; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v310; // [rsp+150h] [rbp+50h]
  int v311; // [rsp+158h] [rbp+58h]
  int v312; // [rsp+160h] [rbp+60h]
  int v313; // [rsp+164h] [rbp+64h]
  size_t v314; // [rsp+168h] [rbp+68h]
  unsigned __int64 v315; // [rsp+170h] [rbp+70h]
  HANDLE v316; // [rsp+178h] [rbp+78h]
  unsigned __int64 v317; // [rsp+180h] [rbp+80h]
  size_t Size; // [rsp+188h] [rbp+88h]
  SIZE_T v319; // [rsp+190h] [rbp+90h]
  __int64 v320; // [rsp+198h] [rbp+98h] BYREF
  LPCWSTR lpFileName; // [rsp+1A0h] [rbp+A0h]
  int v322; // [rsp+1A8h] [rbp+A8h]
  void *Src; // [rsp+1B0h] [rbp+B0h]
  void *v324; // [rsp+1B8h] [rbp+B8h]
  int v325; // [rsp+1C0h] [rbp+C0h]
  unsigned int v326; // [rsp+1C4h] [rbp+C4h]
  char *v327; // [rsp+1C8h] [rbp+C8h]
  __int64 *v328; // [rsp+1D0h] [rbp+D0h]
  __int64 v329; // [rsp+1D8h] [rbp+D8h]
  _OWORD *v330; // [rsp+1E0h] [rbp+E0h]
  __int64 v331; // [rsp+1E8h] [rbp+E8h]
  int v332; // [rsp+1F0h] [rbp+F0h]
  unsigned int *v333; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v334; // [rsp+200h] [rbp+100h]
  int v335; // [rsp+208h] [rbp+108h]
  __int64 v336; // [rsp+210h] [rbp+110h]
  int v337; // [rsp+218h] [rbp+118h]
  unsigned int v338; // [rsp+21Ch] [rbp+11Ch]
  int v339; // [rsp+220h] [rbp+120h]
  _QWORD v340[2]; // [rsp+228h] [rbp+128h] BYREF
  int v341; // [rsp+238h] [rbp+138h]
  unsigned int v342; // [rsp+23Ch] [rbp+13Ch]
  int v343; // [rsp+240h] [rbp+140h]
  unsigned int *v344[5]; // [rsp+248h] [rbp+148h] BYREF
  int v345; // [rsp+270h] [rbp+170h]
  unsigned int v346; // [rsp+274h] [rbp+174h]
  unsigned int v347; // [rsp+278h] [rbp+178h]
  unsigned int v348; // [rsp+27Ch] [rbp+17Ch]
  unsigned __int64 v349; // [rsp+280h] [rbp+180h]
  __int64 v350; // [rsp+288h] [rbp+188h]
  int v351; // [rsp+290h] [rbp+190h]
  PVOID *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v2 = a2;
  *a2 = 0;
  v320 = 0LL;
  lpFileName = 0LL;
  v344[1] = (unsigned int *)&v320;
  v344[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v344[2] = (unsigned int *)&v320;
  v322 = 0;
  appended = Common::StringBuilder::AppendString(v344, a1);
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 966LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_423;
  }
  appended = Common::StringBuilder::AppendString(v344, L"\\gnsdk_fp.dll");
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 967LL;
    goto LABEL_5;
  }
  v6 = 1;
  hObject = CreateFileW(lpFileName, 8u, 1u, 0LL, 3u, 0x20000000u, 0LL);
  if ( hObject != (HANDLE)-1LL )
  {
    v296 = 0;
    if ( !hObject )
    {
      v4 = -2147024809;
      goto LABEL_415;
    }
    v265 = 0LL;
    v8 = 0;
    v290 = 0LL;
    v9 = 0LL;
    v291 = 0LL;
    v10 = 0LL;
    Size = 160LL;
    Src = &unk_18026AF40;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
    v12 = Heap;
    if ( !Heap )
    {
      v13 = -1073741801;
      goto LABEL_403;
    }
    memcpy_0(Heap, Src, Size);
    v14 = (unsigned int)Size;
    v261 = v12;
    v314 = 8LL;
    v324 = &unk_18026AE80;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
    v283 = v15;
    v10 = v15;
    if ( !v15 )
    {
      v13 = -1073741801;
      v10 = 0LL;
      goto LABEL_402;
    }
    memcpy_0(v15, v324, v314);
    v273 = v314;
    v260 = v10;
    v306 = __rdtsc();
    v279 = -1;
    v16 = -1;
    if ( (unsigned int)(Size + 12) >= 8 )
      v16 = Size + 12;
    v13 = (unsigned int)(Size + 4) >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    if ( (unsigned int)(Size + 12) >= 8 )
    {
      v17 = v314 + 4;
      if ( (unsigned int)(v314 + 4) < 4 )
      {
LABEL_55:
        v13 = -1073741675;
      }
      else
      {
        v18 = v17 + v16;
        v19 = -1;
        if ( v17 + v16 >= v16 )
          v19 = v17 + v16;
        v13 = v18 < v16 ? -805306219 : 0x10000000;
        if ( v18 >= v16 )
        {
          v20 = v19 + 12;
          v21 = -1;
          if ( v19 + 12 >= v19 )
            v21 = v19 + 12;
          v13 = v20 < v19 ? -805306219 : 0x10000000;
          if ( v20 >= v19 )
          {
            v22 = v21 + 12;
            v23 = -1;
            if ( v21 + 12 >= v21 )
              v23 = v21 + 12;
            v13 = v22 < v21 ? -805306219 : 0x10000000;
            if ( v22 >= v21 )
            {
              v264 = v23;
              v24 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v23);
              if ( !v24 )
              {
                v13 = -1073741801;
                goto LABEL_32;
              }
              v265 = v24;
              v311 = 24;
              if ( v24 + 4 < v24 )
                goto LABEL_37;
              if ( v24 + 8 > &v24[v264] )
                goto LABEL_35;
              *(_DWORD *)v24 = 4;
              *((_DWORD *)v24 + 1) = v311;
              v25 = 1;
              v263 = 1;
              v26 = v24;
              v27 = 0;
              while ( 1 )
              {
                v28 = *v26 + 4;
                if ( *v26 >= 0xFFFFFFFC )
                  break;
                v304 = *v26 + 4;
                if ( (_DWORD *)((char *)v26 + v28) < v26 )
                  goto LABEL_37;
                ++v27;
                v26 = (_DWORD *)((char *)v26 + v28);
                if ( v27 )
                {
                  if ( v26 + 1 >= v26 )
                  {
                    v13 = 0;
                    if ( (char *)v26 + v14 + 4 <= &v265[v264] )
                    {
                      *v26 = v14;
                      memcpy_0(v26 + 1, v12, v14);
                      v25 = 2;
                      v263 = 2;
                      goto LABEL_45;
                    }
LABEL_35:
                    v13 = -1073741789;
LABEL_32:
                    v8 = 0;
LABEL_401:
                    v2 = a2;
LABEL_402:
                    v9 = v12;
LABEL_403:
                    if ( v265 )
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v265);
                    v290 = 0LL;
                    if ( v291 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v291);
                      v291 = 0LL;
                    }
                    if ( v9 )
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
                    if ( v10 )
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
                    if ( v13 >= 0 )
                    {
                      v6 = v351;
                      goto LABEL_413;
                    }
                    if ( v13 == -1073425151 || v13 == -805306306 )
                    {
LABEL_413:
                      v296 = v6;
                    }
                    else
                    {
                      v6 = v296;
                      v8 = v13;
                    }
                    v4 = v8;
                    if ( v8 < 0 )
                    {
LABEL_415:
                      wil::details::in1diag3::Return_Hr(
                        (wil::details::in1diag3 *)retaddr,
                        (void *)0x3DF,
                        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                        (const char *)v4);
                      goto LABEL_421;
                    }
                    *v2 = v6 == 2;
LABEL_420:
                    v4 = 0;
                    goto LABEL_421;
                  }
LABEL_37:
                  v13 = -1073741675;
                  goto LABEL_32;
                }
              }
              v13 = -1073741675;
LABEL_45:
              if ( v13 < 0 )
                goto LABEL_48;
              v29 = v264;
              v30 = (unsigned int *)v265;
              for ( i = 0; i < v25; ++i )
              {
                v32 = *v30 + 4;
                if ( *v30 >= 0xFFFFFFFC )
                {
                  v13 = -1073741675;
                  goto LABEL_59;
                }
                v312 = *v30 + 4;
                if ( (unsigned int *)((char *)v30 + v32) < v30 )
                  goto LABEL_55;
                v30 = (unsigned int *)((char *)v30 + v32);
              }
              if ( v30 + 1 >= v30 )
              {
                v13 = 0;
                if ( (char *)v30 + v273 + 4 > &v265[v264] )
                {
                  v13 = -1073741789;
                  goto LABEL_56;
                }
                *v30 = v273;
                memcpy_0(v30 + 1, v283, v273);
                v29 = v264;
                v25 = ++v263;
LABEL_59:
                if ( v13 < 0 )
                  goto LABEL_48;
                v315 = v306;
                v33 = (unsigned __int64)v265;
                v34 = 0;
                if ( v25 )
                {
                  while ( 1 )
                  {
                    v35 = *(_DWORD *)v33 + 4;
                    if ( *(_DWORD *)v33 >= 0xFFFFFFFC )
                      break;
                    v302 = *(_DWORD *)v33 + 4;
                    if ( v33 + v35 < v33 )
                      goto LABEL_47;
                    ++v34;
                    v33 += v35;
                    if ( v34 >= v25 )
                      goto LABEL_64;
                  }
                  v13 = -1073741675;
                }
                else
                {
LABEL_64:
                  if ( v33 + 4 < v33 )
                    goto LABEL_47;
                  v13 = 0;
                  if ( v33 + 12 > (unsigned __int64)&v265[v29] )
                    goto LABEL_66;
                  *(_DWORD *)v33 = 8;
                  *(_QWORD *)(v33 + 4) = v315;
                  v29 = v264;
                  v25 = ++v263;
                }
                if ( v13 < 0 )
                  goto LABEL_48;
                v316 = hObject;
                v36 = (unsigned __int64)v265;
                v37 = 0;
                if ( v25 )
                {
                  while ( 1 )
                  {
                    v38 = *(_DWORD *)v36 + 4;
                    if ( *(_DWORD *)v36 >= 0xFFFFFFFC )
                      break;
                    v303 = *(_DWORD *)v36 + 4;
                    if ( v36 + v38 < v36 )
                      goto LABEL_47;
                    ++v37;
                    v36 += v38;
                    if ( v37 >= v25 )
                      goto LABEL_74;
                  }
                  v13 = -1073741675;
LABEL_77:
                  if ( v13 >= 0 )
                  {
                    v39 = 0LL;
                    v280 = 0LL;
                    v40 = 0;
                    v258 = 0;
                    v300 = 0LL;
                    v41 = 0LL;
                    v305 = 0LL;
                    v42 = 0LL;
                    v295 = 0;
                    v301 = 0LL;
                    v271 = 0;
                    v294 = 0LL;
                    v272 = 0LL;
                    v282 = 0;
                    v317 = __rdtsc();
                    v43 = v29 + 8;
                    v44 = -1;
                    if ( v43 >= 8 )
                      v44 = v43;
                    v45 = v43 < 8 ? 0xC0000095 : 0;
                    if ( v43 >= 8 )
                    {
                      v46 = (v44 + 7) & 0xFFFFFFF8;
                      if ( v46 >= v44 )
                      {
                        v281 = (v44 + 7) & 0xFFFFFFF8;
                        v47 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v46);
                        if ( v47 )
                        {
                          *v47 = v263;
                          if ( v47 + 1 < v47 || (v47[1] = v264, v47 + 2 < v47 + 1) )
                          {
                            v39 = 0LL;
                            v40 = 0;
                            v45 = -1073741675;
                          }
                          else
                          {
                            v45 = 0;
                            *(_QWORD *)((char *)v47 + v281 - 8) = v317;
                            memcpy_0(v47 + 2, v265, v264);
                            v40 = v281;
                            v39 = v47;
                            v280 = v47;
                            v47 = 0LL;
                            v258 = v281;
                          }
                          if ( v47 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
                            v40 = v258;
                            v39 = v280;
                          }
                        }
                        else
                        {
                          v45 = -1073741801;
                          v40 = 0;
                          v39 = 0LL;
                        }
                        v25 = v263;
                      }
                      else
                      {
                        v45 = -1073741675;
                      }
                    }
                    LastErrorValue = v45 | 0x10000000;
                    if ( LastErrorValue < 0 )
                      goto LABEL_195;
                    v328 = 0LL;
                    v49 = 0LL;
                    v329 = 0LL;
                    v330 = 0LL;
                    v331 = 0LL;
                    P = 0LL;
                    v327 = 0LL;
                    v307 = 0LL;
                    if ( !v39 )
                    {
                      v50 = -1073741811;
                      goto LABEL_150;
                    }
                    v51 = v40;
                    v297 = (void *)v40;
                    if ( v40 )
                    {
                      v286 = v40 + 8;
                      ProcessHeap = GetProcessHeap();
                      v53 = (char *)RtlAllocateHeap(ProcessHeap, 0, v51 + 8);
                      v284 = v53;
                      if ( v53 )
                      {
                        v54 = v280;
                        v55 = 0;
                        v257 = 0;
                        v56 = 0LL;
                        if ( v51 )
                        {
                          do
                            v55 ^= v280[v56++];
                          while ( v56 < v51 );
                          v257 = v55;
                        }
                        v57 = -1;
                        v348 = 0;
                        v58 = v53;
                        v59 = 0;
                        v259 = 0;
                        v266 = 0;
                        v349 = 0xC81ECB17B1B54A58uLL;
                        v346 = -1;
                        v60 = v51 & 7;
                        if ( (v51 & 7) != 0 )
                        {
                          v61 = 0;
                          v268 = 0;
                          v62 = 56;
                          v63 = 0;
                          v64 = 0;
                          do
                          {
                            v65 = *v54++;
                            if ( v61 >= 4 )
                              v63 |= v65 << v62;
                            else
                              v64 |= v65 << (v62 - 32);
                            v62 -= 8;
                            v61 = v268 + 1;
                            v268 = v61;
                          }
                          while ( v61 < (int)v60 );
                          v266 = v64;
                          v41 = v294;
                          v259 = v63;
                          v66 = 0;
                          v59 = v266 ^ 0xB17A307A;
                          v67 = v63 ^ 0x42F6B18D;
                          v348 = v266 ^ 0xB17A307A;
                          v346 = v63 ^ 0x42F6B18D;
                          if ( (v51 & 7) != 0 )
                          {
                            do
                            {
                              v350 = (__int64)(v58 + 1);
                              if ( v66 >= 4 )
                              {
                                v67 = __ROL4__(v67, 8);
                                v68 = v67;
                              }
                              else
                              {
                                v59 = __ROL4__(v59, 8);
                                v68 = v59;
                              }
                              *v58 = v68;
                              ++v66;
                              v58 = (_BYTE *)v350;
                            }
                            while ( v66 < (int)v60 );
                            v59 = v348;
                            v67 = v346;
                          }
                          if ( v60 <= 4 )
                          {
                            v346 = 0;
                            v57 = 0;
                            if ( v60 < 4 )
                            {
                              v59 = v59 >> (8 * (4 - v60)) << (8 * (4 - v60));
                              v348 = v59;
                            }
                          }
                          else
                          {
                            v57 = v67 >> (8 * (8 - v60)) << (8 * (8 - v60));
                            v346 = v57;
                          }
                        }
                        v350 = v51 >> 3;
                        if ( v51 >> 3 )
                        {
                          v69 = v58 + 7;
                          v70 = v259;
                          v71 = v54 + 2;
                          v72 = v266;
                          v73 = v350;
                          v74 = WORD2(v349);
                          v275 = HIWORD(v349);
                          LODWORD(v293) = 19032;
                          v269 = WORD1(v349);
                          do
                          {
                            v75 = v71[1] | ((*v71 | ((*(v71 - 1) | (*(v71 - 2) << 8)) << 8)) << 8);
                            v76 = v71[5] | ((v71[4] | ((v71[3] | (v71[2] << 8)) << 8)) << 8);
                            v350 = (__int64)(v71 + 8);
                            v77 = v76 ^ v57;
                            v78 = HIDWORD(v349) ^ v59 ^ v75 ^ (v77 - 19032);
                            v79 = (__ROR4__(v78, 7) + WORD1(v349) * __ROR4__(v59 ^ v75 ^ (v77 - 19032), 15)) ^ v77;
                            v80 = (v74 * __ROR4__(v79 - 1313519016, 9) - __ROR4__(v79, 10)) ^ v78;
                            v81 = (__ROL4__(v80, 5) + HIWORD(v349) * __ROL4__(v74 ^ v80, 4)) ^ v79;
                            v82 = (HIDWORD(v349) - (v81 ^ 0xB1B54A58)) ^ v80;
                            v83 = (WORD1(v349) * (v82 - 19032) - (v82 >> 6)) ^ v81;
                            v84 = (19032 * (v74 ^ __ROR4__(v83, 15))) ^ v82;
                            v85 = (v74 * (HIWORD(v349) + __ROR4__(~v84, 3))) ^ v83;
                            v86 = (v85 - HIDWORD(v349) - 19032) ^ v84;
                            v87 = (v269 * (v275 ^ v86)) ^ __ROR4__(v86, 10) ^ v85;
                            v88 = __ROR4__(v87, 3) ^ (v74 * __ROL4__(v87 ^ 0x4A58, 6)) ^ v86;
                            v89 = (19032 * (__ROR4__(v88, 15) - HIWORD(v349))) ^ v87;
                            v90 = (v89 >> 15) ^ (19032 * __ROL4__(v89 - v74, 3)) ^ (v89 >> 1) ^ (19032
                                                                                               * (HIWORD(v349) ^ v89)) ^ v88;
                            v91 = (WORD1(v349) * (v90 - v74) - (v90 >> 13)) ^ v89;
                            v92 = __ROR4__(v91, 11) ^ (v74 * __ROR4__(-1313519016 - v91, 9)) ^ v90;
                            v93 = (v92 - HIWORD(v349) + 1313519016) ^ v91;
                            v94 = (19032 * (v269 ^ v93) - __ROR4__(v93, 7)) ^ v92;
                            v95 = (WORD1(v349) * __ROL4__(HIWORD(v349) ^ v94, 4) - __ROR4__(v94, 16)) ^ v93;
                            v96 = (__ROR4__(v95, 4) + v74 * __ROR4__(-1313519016 - v95, 10)) ^ v94;
                            v97 = __ROR4__(v96, 9) ^ (HIWORD(v349) * __ROR4__(v96 + 1313519016, 4)) ^ v95;
                            v98 = (19032 * __ROL4__(HIDWORD(v349) ^ v97, 8) - __ROL4__(v97, 2)) ^ v96;
                            v99 = (WORD1(v349) * __ROR4__(HIDWORD(v349) - v98, 11) - __ROR4__(v98, 12)) ^ v97;
                            v100 = (v99 >> 8) ^ (v74 * (WORD1(v349) ^ v99)) ^ v98;
                            v348 = v72 ^ v100;
                            v72 = v75;
                            v346 = v70 ^ v100 ^ v99 ^ HIDWORD(v349) ^ 0xB1B54A58;
                            v70 = v76;
                            *(v69 - 4) = v348;
                            v348 = __ROR4__(v348, 8);
                            v71 = (unsigned __int8 *)v350;
                            *v69 = v346;
                            v69 += 8;
                            v346 = __ROR4__(v346, 8);
                            *(v69 - 13) = v348;
                            v348 = __ROR4__(v348, 8);
                            *(v69 - 9) = v346;
                            v346 = __ROR4__(v346, 8);
                            *(v69 - 14) = v348;
                            v348 = __ROR4__(v348, 8);
                            *(v69 - 10) = v346;
                            v346 = __ROR4__(v346, 8);
                            *(v69 - 15) = v348;
                            *(v69 - 11) = v346;
                            v59 = __ROR4__(v348, 8);
                            v57 = __ROR4__(v346, 8);
                            v348 = v59;
                            v346 = v57;
                            --v73;
                          }
                          while ( v73 );
                          v55 = v257;
                          v41 = v294;
                          v49 = v307;
                          v51 = (unsigned __int64)v297;
                        }
                        *(_QWORD *)&v284[v51] = v55;
                        v327 = (char *)(v51 + 8);
                        P = v284;
                        v328 = &qword_18026AF30;
                        v329 = 8LL;
                        v331 = 160LL;
                        v330 = xmmword_18026AE90;
                        v101 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                        v102 = v101;
                        if ( v101 )
                        {
                          *v101 = v286;
                          v103 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v286);
                          if ( !v103 )
                            goto LABEL_124;
                          *((_QWORD *)v102 + 1) = v103;
                          memcpy_0(v103, v284, v286);
                          v102[4] = 160;
                          v104 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
                          if ( !v104 )
                            goto LABEL_124;
                          *((_QWORD *)v102 + 3) = v104;
                          *v104 = xmmword_18026AE90[0];
                          v104[1] = xmmword_18026AE90[1];
                          v104[2] = xmmword_18026AE90[2];
                          v104[3] = xmmword_18026AE90[3];
                          v104[4] = xmmword_18026AE90[4];
                          v104[5] = xmmword_18026AE90[5];
                          v104[6] = xmmword_18026AE90[6];
                          v104[7] = xmmword_18026AE90[7];
                          v104[8] = xmmword_18026AE90[8];
                          v104[9] = xmmword_18026AE90[9];
                          v102[8] = 8;
                          v105 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
                          if ( v105 )
                          {
                            *((_QWORD *)v102 + 5) = v105;
                            v49 = v102;
                            *v105 = qword_18026AF30;
                            v50 = 0;
                            v102 = 0LL;
                          }
                          else
                          {
LABEL_124:
                            v50 = -1073741801;
                          }
                          if ( v102 )
                          {
                            v106 = (void *)*((_QWORD *)v102 + 1);
                            if ( v106 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v106);
                              *((_QWORD *)v102 + 1) = 0LL;
                            }
                            v107 = (void *)*((_QWORD *)v102 + 3);
                            if ( v107 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v107);
                              *((_QWORD *)v102 + 3) = 0LL;
                            }
                            v108 = (void *)*((_QWORD *)v102 + 5);
                            if ( v108 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v108);
                              *((_QWORD *)v102 + 5) = 0LL;
                            }
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
                          }
                        }
                        else
                        {
                          v50 = -1073741801;
                        }
                        v25 = v263;
                        if ( v50 >= 0 )
                        {
                          v300 = v49;
                          v49 = 0LL;
                        }
                        goto LABEL_140;
                      }
                      v25 = v263;
                    }
                    v50 = -1073741823;
LABEL_140:
                    if ( P )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                      v25 = v263;
                      P = 0LL;
                    }
                    if ( v49 )
                    {
                      v109 = (void *)v49[1];
                      if ( v109 )
                      {
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v109);
                        v49[1] = 0LL;
                      }
                      v110 = (void *)v49[3];
                      if ( v110 )
                      {
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v110);
                        v49[3] = 0LL;
                      }
                      v111 = (void *)v49[5];
                      if ( v111 )
                      {
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v111);
                        v49[5] = 0LL;
                      }
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
                      v25 = v263;
                    }
LABEL_150:
                    LastErrorValue = v50 | 0x10000000;
                    if ( LastErrorValue < 0 )
                      goto LABEL_194;
                    v112 = (const void **)v300;
                    v113 = *((_DWORD *)v300 + 8);
                    v114 = *((_DWORD *)v300 + 4);
                    if ( *(_DWORD *)v300 >= 0xFFFFFFFC
                      || (v115 = *(_DWORD *)v300 + 8, v115 < *(_DWORD *)v300 + 4)
                      || (v116 = v115 + v114, v115 + v114 < v115)
                      || (v117 = v116 + 4, v116 + 4 < v116)
                      || v117 + v113 < v117 )
                    {
                      v119 = -1073741675;
                    }
                    else
                    {
                      v313 = v117 + v113;
                      v118 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v117 + v113);
                      if ( v118 )
                      {
                        v120 = v118 + 1;
                        *v118 = *(_DWORD *)v300;
                        if ( v118 + 1 < v118 )
                          goto LABEL_166;
                        memcpy_0(v118 + 1, v112[1], *(unsigned int *)v112);
                        v121 = (_DWORD *)((char *)v120 + *(unsigned int *)v112);
                        if ( v121 < v120
                          || (v122 = v121 + 1, *v121 = *((_DWORD *)v112 + 4), v121 + 1 < v121)
                          || (memcpy_0(v121 + 1, v112[3], *((unsigned int *)v112 + 4)),
                              v123 = (_DWORD *)((char *)v122 + *((unsigned int *)v112 + 4)),
                              v123 < v122)
                          || (v124 = v123 + 1, *v123 = *((_DWORD *)v112 + 8), v123 + 1 < v123)
                          || (memcpy_0(v123 + 1, v112[5], *((unsigned int *)v112 + 8)),
                              (_DWORD *)((char *)v124 + *((unsigned int *)v112 + 8)) < v124) )
                        {
LABEL_166:
                          v119 = -1073741675;
                        }
                        else
                        {
                          v305 = v118;
                          v119 = 0;
                          v118 = 0LL;
                          v295 = v313;
                        }
                        if ( v118 )
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v118);
                      }
                      else
                      {
                        v119 = -1073741801;
                      }
                      v25 = v263;
                    }
                    LastErrorValue = v119 | 0x10000000;
                    if ( LastErrorValue < 0 )
                      goto LABEL_194;
                    v333 = 0LL;
                    v308 = 0;
                    v334 = 0LL;
                    v309 = 0;
                    v335 = 28;
                    v332 = 40;
                    v337 = 40;
                    if ( v25 > 1 )
                    {
                      v125 = (unsigned int *)v265;
                      v126 = 0;
                      do
                      {
                        v127 = v125 + 1;
                        if ( v125 + 1 < v125 )
                          goto LABEL_224;
                        v125 = (unsigned int *)((char *)v127 + *v125);
                        if ( v125 < v127 )
                          goto LABEL_224;
                        ++v126;
                      }
                      while ( !v126 );
                      v128 = *v125;
                      v129 = v125 + 1;
                      if ( v125 + 1 < v125 )
                      {
LABEL_224:
                        LastErrorValue = -1073741675;
                        goto LABEL_225;
                      }
                      v308 = *v125;
                      v130 = 0LL;
                      if ( v128 )
                        v130 = v129;
                      v333 = v130;
                      if ( v25 > 2 )
                      {
                        v131 = (unsigned int *)v265;
                        v132 = 0;
                        while ( 1 )
                        {
                          v133 = v131 + 1;
                          if ( v131 + 1 < v131 )
                            goto LABEL_224;
                          v131 = (unsigned int *)((char *)v133 + *v131);
                          if ( v131 < v133 )
                            goto LABEL_224;
                          if ( (unsigned int)++v132 >= 2 )
                          {
                            v134 = *v131;
                            v135 = v131 + 1;
                            if ( v131 + 1 < v131 )
                              goto LABEL_224;
                            v309 = *v131;
                            v136 = 0LL;
                            if ( v134 )
                              v136 = v135;
                            v334 = v136;
                            if ( v128 >= 0xFFFFFFD0 )
                              goto LABEL_224;
                            v137 = v128 + 52;
                            if ( v128 + 52 < v128 + 48 || v137 + v134 < v137 )
                              goto LABEL_224;
                            v338 = v137 + v134;
                            LastErrorValue = 0;
                            if ( v137 + v134 > 0x400000 )
                            {
                              LastErrorValue = -2147418113;
                              goto LABEL_194;
                            }
                            v271 = v137 + v134;
                            goto LABEL_225;
                          }
                        }
                      }
                    }
                    LastErrorValue = -1073741811;
LABEL_225:
                    if ( LastErrorValue < 0 )
                      goto LABEL_194;
                    v145 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v271);
                    if ( v145 )
                    {
                      v146 = v145;
                      v301 = v145;
                      LastErrorValue = 0x10000000;
                    }
                    else
                    {
                      v146 = (unsigned int *)v301;
                      LastErrorValue = -805306345;
                    }
                    if ( LastErrorValue < 0 )
                      goto LABEL_194;
                    if ( !v305 || !v146 )
                    {
                      LastErrorValue = -2147024809;
LABEL_194:
                      v42 = v272;
                      goto LABEL_195;
                    }
                    v340[0] = v305;
                    v341 = v295;
                    v342 = v271;
                    v340[1] = v146;
                    v343 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddressForCaller = (__int64 (__fastcall *)(__int64, _QWORD *))GetProcAddressForCaller(
                                                                                              phModule,
                                                                                              "NtQuerySystemInformation",
                                                                                              retaddr)) != 0LL )
                    {
                      v150 = ProcAddressForCaller(134LL, v340);
                      v148 = v271;
                      LastErrorValue = v150 | 0x10000000;
                      if ( v150 >= 0 )
                        v148 = v342;
                    }
                    else
                    {
                      LastErrorValue = NtCurrentTeb()->LastErrorValue;
                      v147 = LastErrorValue < 0;
                      if ( LastErrorValue > 0 )
                      {
                        LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                        v147 = LastErrorValue < 0;
                      }
                      if ( !v147 )
                        LastErrorValue = -2147467259;
                      v148 = v271;
                    }
                    if ( LastErrorValue == -805306333 )
                    {
                      LastErrorValue = -2147024774;
                      goto LABEL_194;
                    }
                    if ( LastErrorValue < 0 )
                      goto LABEL_194;
                    v293 = 0LL;
                    if ( v148 < 4 )
                      goto LABEL_246;
                    v152 = *v146;
                    v153 = v146 + 1;
                    v276 = *v146;
                    if ( v146 + 1 < v146 )
                      goto LABEL_300;
                    if ( v148 - 4 >= (unsigned int)v152 )
                    {
                      v154 = (unsigned int *)((char *)v153 + v152);
                      v285 = *v146;
                      v287 = (SIZE_T)v153 + v152;
                      if ( (unsigned int *)((char *)v153 + v152) < v153 || (unsigned int)v152 >= 0xFFFFFFFC )
                        goto LABEL_300;
                      if ( v148 - ((_DWORD)v152 + 4) >= 4 )
                      {
                        v155 = *v154;
                        v156 = v154 + 1;
                        if ( v154 + 1 < v154 )
                          goto LABEL_300;
                        v157 = v152 + 8;
                        if ( (int)v152 + 8 < (unsigned int)(v152 + 4) )
                          goto LABEL_300;
                        if ( v148 - v157 >= (unsigned int)v155 )
                        {
                          v158 = (unsigned int *)((char *)v156 + v155);
                          if ( (unsigned int *)((char *)v156 + v155) >= v156 )
                          {
                            v159 = v155 + v157;
                            if ( (unsigned int)v155 + v157 >= v157 )
                            {
                              if ( v148 - v159 < 4 )
                              {
                                v151 = -1073741762;
                                goto LABEL_301;
                              }
                              v160 = *v158;
                              v297 = v158 + 1;
                              if ( v158 + 1 >= v158 )
                              {
                                v161 = v159 + 4;
                                if ( v159 + 4 >= v159 )
                                {
                                  if ( v148 - v161 < (unsigned int)v160 )
                                  {
LABEL_262:
                                    v151 = -1073741762;
                                    goto LABEL_301;
                                  }
                                  if ( v161 + (unsigned int)v160 >= v161 )
                                  {
                                    if ( v148 != v161 + (_DWORD)v160
                                      || (unsigned int)(v155 + v160 + v152) + 12LL != v148 )
                                    {
                                      goto LABEL_262;
                                    }
                                    v162 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                                    v163 = v162;
                                    if ( !v162 )
                                    {
                                      v151 = -1073741801;
LABEL_290:
                                      v41 = (unsigned int *)v293;
                                      v172 = 0LL;
                                      if ( v151 < 0 )
                                      {
                                        v172 = v293;
                                        v41 = 0LL;
                                      }
                                      v294 = v41;
                                      if ( v172 )
                                      {
                                        v173 = (void *)v172[1];
                                        if ( v173 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v173);
                                          v172[1] = 0LL;
                                        }
                                        v174 = (void *)v172[3];
                                        if ( v174 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v174);
                                          v172[3] = 0LL;
                                        }
                                        v175 = (void *)v172[5];
                                        if ( v175 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v175);
                                          v172[5] = 0LL;
                                        }
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v172);
                                        v294 = v41;
                                      }
LABEL_301:
                                      LastErrorValue = v151 | 0x10000000;
                                      if ( LastErrorValue < 0 )
                                        goto LABEL_194;
                                      v292 = 0LL;
                                      v319 = 0LL;
                                      if ( !v41
                                        || (v176 = (unsigned __int8 *)*((_QWORD *)v41 + 1), (v307 = v176) == 0LL)
                                        || !*v41 )
                                      {
                                        LastErrorValue = -805306355;
                                        goto LABEL_194;
                                      }
                                      v177 = *v41;
                                      LODWORD(v293) = 0;
                                      if ( !v177 )
                                        goto LABEL_338;
                                      v178 = v177 - 8;
                                      v297 = (void *)v178;
                                      v179 = GetProcessHeap();
                                      v180 = RtlAllocateHeap(v179, 0, v178);
                                      v288 = (SIZE_T)v180;
                                      v181 = v180;
                                      if ( !v180 )
                                        goto LABEL_338;
                                      v182 = 0;
                                      v350 = 0x7F1137FAB69605ELL;
                                      v183 = v176;
                                      v184 = v178 & 7;
                                      if ( (v178 & 7) != 0 )
                                      {
                                        v185 = 0;
                                        v345 = -1;
                                        v267 = 0;
                                        v186 = 0;
                                        v347 = 0;
                                        v187 = 56;
                                        do
                                        {
                                          v188 = *v183++;
                                          if ( v185 >= 4 )
                                          {
                                            v189 = v267;
                                            v186 |= v188 << v187;
                                          }
                                          else
                                          {
                                            v189 = (v188 << (v187 - 32)) | v267;
                                            v267 = v189;
                                          }
                                          ++v185;
                                          v187 -= 8;
                                        }
                                        while ( v185 < (int)v184 );
                                        v279 = v186;
                                        v180 = v181;
                                        v190 = v189 ^ 0x92F65A5;
                                        v191 = v279 ^ 0x699A899C;
                                        v192 = 0;
                                        v347 = v190;
                                        v345 = v279 ^ 0x699A899C;
                                        if ( (v178 & 7) != 0 )
                                        {
                                          do
                                          {
                                            phModule = (HMODULE)(v180 + 1);
                                            if ( v192 >= 4 )
                                            {
                                              v191 = __ROL4__(v191, 8);
                                              v193 = v191;
                                            }
                                            else
                                            {
                                              v190 = __ROL4__(v190, 8);
                                              v193 = v190;
                                            }
                                            *v180 = v193;
                                            ++v192;
                                            v180 = phModule;
                                          }
                                          while ( v192 < (int)v184 );
                                          v190 = v347;
                                          v191 = v345;
                                        }
                                        if ( v184 <= 4 )
                                        {
                                          v345 = 0;
                                          v194 = 0;
                                          if ( v184 < 4 )
                                          {
                                            v190 = v190 >> (8 * (4 - v184)) << (8 * (4 - v184));
                                            v347 = v190;
                                          }
                                        }
                                        else
                                        {
                                          v194 = v191 >> (8 * (8 - v184)) << (8 * (8 - v184));
                                          v345 = v194;
                                        }
                                      }
                                      else
                                      {
                                        v267 = 0;
                                        v194 = 0;
                                        v345 = 0;
                                        v190 = 0;
                                        v347 = 0;
                                      }
                                      phModule = (HMODULE)(v178 >> 3);
                                      if ( v178 >> 3 )
                                      {
                                        v195 = HIDWORD(v350);
                                        v196 = v180 + 7;
                                        v197 = v279;
                                        v198 = v267;
                                        v199 = phModule;
                                        v270 = WORD2(v350);
                                        v277 = WORD1(v350);
                                        v200 = v183 + 2;
                                        do
                                        {
                                          v201 = v200[1] | ((*v200 | ((*(v200 - 1) | (*(v200 - 2) << 8)) << 8)) << 8);
                                          v202 = v201 ^ v190;
                                          v203 = v200[4] | ((v200[3] | (v200[2] << 8)) << 8);
                                          v204 = v200[5];
                                          phModule = (HMODULE)(v200 + 8);
                                          v205 = v204 | (v203 << 8);
                                          v206 = v202 ^ v205 ^ v194 ^ v195 ^ 0xAB69605E;
                                          v207 = (__ROL4__(v206, 10) + v270 * __ROL4__(v206 + 1419157410, 5)) ^ v202;
                                          v208 = (WORD1(v350) * __ROR4__(v207 + v195, 9) - __ROL4__(v207, 2)) ^ v206;
                                          v209 = (24670 * (v208 - v270) - (v208 >> 13)) ^ v207;
                                          v210 = (HIWORD(v350) * __ROL4__(WORD1(v350) ^ v209, 6) - __ROL4__(v209, 2)) ^ v208;
                                          v211 = (v195 - (v210 ^ 0xAB69605E)) ^ v209;
                                          v212 = (v277 * (v270 ^ v211)) ^ __ROR4__(v211, 6) ^ v210;
                                          v213 = (__ROL4__(v212, 2) + 24670 * __ROR4__(v212 + v195, 15)) ^ v211;
                                          v214 = (HIWORD(v350) * __ROR4__(v213 + 1419157410, 14) - __ROL4__(v213, 8)) ^ v212;
                                          v215 = __ROR4__(v214, 10) ^ (v270 * __ROR4__(v214 ^ 0xAB69605E, 12)) ^ v213;
                                          v216 = (v215 >> 10) ^ (WORD1(v350) * (HIWORD(v350) ^ v215)) ^ v214;
                                          v217 = (HIWORD(v350) * (__ROR4__(~v216, 5) + 24670)) ^ v215;
                                          v218 = v216 ^ (v217 - HIWORD(v350)) ^ 0xAB69605E;
                                          v219 = ((v218 >> 2) + v270 * __ROL4__(HIWORD(v350) ^ v218, 2)) ^ v217;
                                          v220 = (__ROL4__(v219, 7) + WORD1(v350) * __ROR4__(v219 - v195, 6)) ^ v218;
                                          v221 = (24670 * (v270 ^ v220) + __ROR4__(v220, 9)) ^ v219;
                                          v222 = (__ROL4__(v221, 7) + HIWORD(v350) * __ROL4__(WORD1(v350) ^ v221, 5)) ^ v220;
                                          v223 = v195 ^ v221 ^ v222 ^ 0xAB69605E;
                                          v224 = (v270 * (__ROR4__(v223, 3) - WORD1(v350))) ^ v222;
                                          v225 = (24670 * __ROR4__(v224 - v195, 1) - __ROR4__(v224, 6)) ^ v223;
                                          v226 = (__ROL4__(v225, 14) + HIWORD(v350) * __ROL4__(v225 - 1419157410, 3)) ^ v224;
                                          v227 = (v270 * __ROL4__(v226 - 1419157410, 15) - __ROR4__(v226, 14)) ^ v225;
                                          v228 = (v227 >> 3) ^ (WORD1(v350) * (v227 ^ 0x605E)) ^ v226;
                                          v229 = __ROL4__(v228, 2);
                                          v230 = __ROL4__(v195 ^ v228, 4);
                                          v231 = v197 ^ v228;
                                          v197 = v205;
                                          v345 = v231;
                                          v232 = v198 ^ v229 ^ (24670 * v230);
                                          v198 = v201;
                                          v233 = v232 ^ v227;
                                          v200 = (unsigned __int8 *)phModule;
                                          v347 = v233;
                                          *(v196 - 4) = v233;
                                          v347 = __ROR4__(v347, 8);
                                          *v196 = v345;
                                          v196 += 8;
                                          v345 = __ROR4__(v345, 8);
                                          *(v196 - 13) = v347;
                                          v347 = __ROR4__(v347, 8);
                                          *(v196 - 9) = v345;
                                          v345 = __ROR4__(v345, 8);
                                          *(v196 - 14) = v347;
                                          v347 = __ROR4__(v347, 8);
                                          *(v196 - 10) = v345;
                                          v345 = __ROR4__(v345, 8);
                                          *(v196 - 15) = v347;
                                          *(v196 - 11) = v345;
                                          v190 = __ROR4__(v347, 8);
                                          v194 = __ROR4__(v345, 8);
                                          v347 = v190;
                                          v345 = v194;
                                          v199 = (HMODULE)((char *)v199 - 1);
                                        }
                                        while ( v199 );
                                        v182 = 0;
                                        v41 = v294;
                                        v181 = (_BYTE *)v288;
                                        v178 = (SIZE_T)v297;
                                      }
                                      for ( j = 0LL; j < v178; ++j )
                                        v182 ^= v181[j];
                                      if ( v182 == *(_QWORD *)((char *)v307 + v178) )
                                      {
                                        v292 = v181;
                                        v181 = 0LL;
                                        v319 = v178;
                                        v235 = (int)v293;
                                      }
                                      else
                                      {
                                        v235 = -1073425151;
                                      }
                                      if ( v181 )
                                        MemoryFree(v181);
                                      if ( v235 >= 0 )
                                      {
                                        v42 = v292;
                                        LastErrorValue = 0x10000000;
                                        v236 = (unsigned int)v319;
                                        v272 = v292;
                                        v282 = v319;
                                        v292 = 0LL;
                                      }
                                      else
                                      {
LABEL_338:
                                        v236 = 0LL;
                                        LastErrorValue = -805306367;
                                        v42 = 0LL;
                                      }
                                      if ( v292 )
                                      {
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v292);
                                        v236 = v282;
                                        v292 = 0LL;
                                      }
                                      if ( LastErrorValue >= 0 )
                                      {
                                        if ( (unsigned int)v236 < 4 )
                                        {
LABEL_343:
                                          v237 = -1073741762;
LABEL_374:
                                          LastErrorValue = v237 | 0x10000000;
                                          goto LABEL_194;
                                        }
                                        v278 = *v42;
                                        if ( v42 + 1 >= v42 )
                                        {
                                          if ( (unsigned int)(v236 - 4) < 4 )
                                            goto LABEL_343;
                                          v238 = (unsigned int)v42[1];
                                          v239 = (char *)(v42 + 2);
                                          if ( v42 + 2 >= v42 + 1 )
                                          {
                                            if ( (int)v236 - 8 < (unsigned int)v238 )
                                              goto LABEL_343;
                                            if ( (unsigned int)v238 < 0xFFFFFFF8 )
                                            {
                                              v240 = (unsigned __int64)&v239[v238];
                                              v241 = (unsigned int)v238;
                                              if ( (char *)v42 + v236 < &v239[v238] || v236 - 8 - v238 >= 8 )
                                                goto LABEL_343;
                                              v274 = 0;
                                              v242 = 0LL;
                                              v243 = 0;
                                              if ( !v239 )
                                                goto LABEL_361;
                                              v244 = v239;
                                              if ( v240 >= (unsigned __int64)v239 )
                                              {
                                                if ( v240 > (unsigned __int64)v239 )
                                                {
                                                  while ( v244 + 4 >= v244 )
                                                  {
                                                    if ( (unsigned __int64)(v244 + 4) > v240 )
                                                      goto LABEL_364;
                                                    v245 = *(_DWORD *)v244 + 4;
                                                    if ( *(_DWORD *)v244 >= 0xFFFFFFFC )
                                                    {
                                                      v237 = -1073741675;
                                                      goto LABEL_370;
                                                    }
                                                    v339 = *(_DWORD *)v244 + 4;
                                                    v246 = &v244[v245];
                                                    if ( v246 < v244 )
                                                      goto LABEL_373;
                                                    v244 += v245;
                                                    if ( (unsigned __int64)v246 > v240 )
                                                      goto LABEL_364;
                                                    v274 = ++v243;
                                                    if ( (unsigned __int64)v246 >= v240 )
                                                      goto LABEL_360;
                                                  }
                                                  goto LABEL_373;
                                                }
LABEL_360:
                                                if ( v244 != (char *)v240 )
                                                {
LABEL_364:
                                                  v237 = -1073741811;
                                                  goto LABEL_374;
                                                }
LABEL_361:
                                                if ( (_DWORD)v238 )
                                                {
                                                  v242 = RtlAllocateHeap(
                                                           NtCurrentPeb()->ProcessHeap,
                                                           8u,
                                                           (unsigned int)v238);
                                                  if ( !v242 )
                                                  {
                                                    v237 = -1073741801;
                                                    goto LABEL_370;
                                                  }
                                                  v241 = v238;
                                                }
                                                if ( v239 )
                                                  memcpy_0(v242, v239, v241);
                                                v290 = __PAIR64__(v238, v274);
                                                v291 = v242;
                                                v237 = 0;
LABEL_370:
                                                if ( v237 < 0 || v278 == (_DWORD)v290 )
                                                  goto LABEL_374;
                                                goto LABEL_343;
                                              }
                                            }
                                          }
                                        }
LABEL_373:
                                        v237 = -1073741675;
                                        goto LABEL_374;
                                      }
LABEL_195:
                                      if ( v280 )
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v280);
                                      v138 = v300;
                                      if ( v300 )
                                      {
                                        v139 = (void *)*((_QWORD *)v300 + 1);
                                        if ( v139 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v139);
                                          v138[1] = 0LL;
                                        }
                                        v140 = (void *)v138[3];
                                        if ( v140 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v140);
                                          v138[3] = 0LL;
                                        }
                                        v141 = (void *)v138[5];
                                        if ( v141 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v141);
                                          v138[5] = 0LL;
                                        }
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v138);
                                        v300 = 0LL;
                                      }
                                      if ( v305 )
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v305);
                                      if ( v301 )
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v301);
                                      if ( v41 )
                                      {
                                        v142 = (void *)*((_QWORD *)v41 + 1);
                                        if ( v142 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v142);
                                          *((_QWORD *)v41 + 1) = 0LL;
                                        }
                                        v143 = (void *)*((_QWORD *)v41 + 3);
                                        if ( v143 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v143);
                                          *((_QWORD *)v41 + 3) = 0LL;
                                        }
                                        v144 = (void *)*((_QWORD *)v41 + 5);
                                        if ( v144 )
                                        {
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v144);
                                          *((_QWORD *)v41 + 5) = 0LL;
                                        }
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
                                      }
                                      if ( v42 )
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
                                      v13 = LastErrorValue;
                                      if ( LastErrorValue < 0 )
                                        goto LABEL_222;
                                      if ( (_DWORD)v290 != 2 )
                                      {
LABEL_221:
                                        v13 = -1073425151;
LABEL_222:
                                        v8 = 0;
                                        v2 = a2;
                                        v10 = v260;
                                        v9 = v261;
                                        goto LABEL_403;
                                      }
                                      if ( v291 )
                                      {
                                        v247 = *(_DWORD *)v291;
                                        if ( (char *)v291 + 4 < v291 )
                                        {
                                          v13 = -1073741675;
                                        }
                                        else
                                        {
                                          v325 = *(_DWORD *)v291;
                                          v248 = 0LL;
                                          if ( v247 )
                                            v248 = (unsigned int *)((char *)v291 + 4);
                                          v344[3] = v248;
                                          v13 = 0;
                                          if ( v247 != 8 )
                                            goto LABEL_381;
                                          v336 = *(_QWORD *)v248;
                                        }
                                      }
                                      else
                                      {
                                        v13 = -1073741811;
                                      }
                                      if ( v13 < 0 )
                                        goto LABEL_222;
                                      if ( v306 != v336 )
                                        goto LABEL_221;
                                      if ( !v291 )
                                      {
                                        v13 = -1073741811;
LABEL_398:
                                        v255 = v351;
                                        if ( v13 >= 0 )
                                          v255 = v310;
                                        v351 = v255;
                                        goto LABEL_222;
                                      }
                                      v249 = (unsigned int *)v291;
                                      v250 = 0;
                                      do
                                      {
                                        v251 = v249 + 1;
                                        if ( v249 + 1 < v249 )
                                          goto LABEL_397;
                                        v249 = (unsigned int *)((char *)v251 + *v249);
                                        if ( v249 < v251 )
                                          goto LABEL_397;
                                        ++v250;
                                      }
                                      while ( !v250 );
                                      v252 = *v249;
                                      v253 = v249 + 1;
                                      if ( v249 + 1 < v249 )
                                      {
LABEL_397:
                                        v13 = -1073741675;
                                        goto LABEL_398;
                                      }
                                      v326 = *v249;
                                      v254 = 0LL;
                                      if ( v252 )
                                        v254 = v253;
                                      v344[4] = v254;
                                      v13 = 0;
                                      if ( v252 == 4 )
                                      {
                                        v310 = *v254;
                                        goto LABEL_398;
                                      }
LABEL_381:
                                      v13 = -1073741789;
                                      goto LABEL_222;
                                    }
                                    v164 = (char *)v301 + 4;
                                    if ( v301 == (PVOID)-4LL )
                                    {
                                      *(_DWORD *)v162 = 0;
                                      v162[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v162 = v276;
                                      v165 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v285);
                                      if ( !v165 )
                                      {
LABEL_270:
                                        v151 = -1073741801;
                                        goto LABEL_282;
                                      }
                                      v163[1] = v165;
                                      memcpy_0(v165, v164, v285);
                                    }
                                    if ( v287 == -4LL )
                                    {
                                      *((_DWORD *)v163 + 4) = 0;
                                      v163[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v163 + 4) = v155;
                                      v166 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v155);
                                      if ( !v166 )
                                        goto LABEL_270;
                                      v163[3] = v166;
                                      memcpy_0(v166, (const void *)(v287 + 4), v155);
                                    }
                                    v167 = v297;
                                    if ( v297 )
                                    {
                                      *((_DWORD *)v163 + 8) = v160;
                                      v168 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v160);
                                      if ( !v168 )
                                        goto LABEL_270;
                                      v163[5] = v168;
                                      memcpy_0(v168, v167, v160);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v163 + 8) = 0;
                                      v163[5] = 0LL;
                                    }
                                    v293 = v163;
                                    v151 = 0;
                                    v163 = 0LL;
LABEL_282:
                                    if ( v163 )
                                    {
                                      v169 = (void *)v163[1];
                                      if ( v169 )
                                      {
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v169);
                                        v163[1] = 0LL;
                                      }
                                      v170 = (void *)v163[3];
                                      if ( v170 )
                                      {
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v170);
                                        v163[3] = 0LL;
                                      }
                                      v171 = (void *)v163[5];
                                      if ( v171 )
                                      {
                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v171);
                                        v163[5] = 0LL;
                                      }
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v163);
                                    }
                                    goto LABEL_290;
                                  }
                                }
                              }
                            }
                          }
LABEL_300:
                          v151 = -1073741675;
                          goto LABEL_301;
                        }
                      }
                    }
LABEL_246:
                    v151 = -1073741762;
                    goto LABEL_301;
                  }
LABEL_48:
                  v8 = 0;
                  goto LABEL_401;
                }
LABEL_74:
                if ( v36 + 4 >= v36 )
                {
                  v13 = 0;
                  if ( v36 + 12 <= (unsigned __int64)&v265[v29] )
                  {
                    *(_DWORD *)v36 = 8;
                    *(_QWORD *)(v36 + 4) = v316;
                    v29 = v264;
                    v25 = ++v263;
                    goto LABEL_77;
                  }
LABEL_66:
                  v13 = -1073741789;
                  goto LABEL_48;
                }
              }
LABEL_47:
              v13 = -1073741675;
              goto LABEL_48;
            }
          }
        }
      }
    }
LABEL_56:
    v8 = 0;
    goto LABEL_401;
  }
  LastError = GetLastError();
  if ( LastError == 5 )
  {
    *v2 = 1;
    goto LABEL_420;
  }
  if ( !LastError )
    goto LABEL_420;
  v4 = wil::details::in1diag3::Return_Win32Msg(
         (wil::details::in1diag3 *)retaddr,
         (void *)0x3DB,
         (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
         (const char *)LastError,
         (unsigned int)"Cannot open file %ws to evaluate whether it needs ACL repairing",
         (const char *)lpFileName);
LABEL_421:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
LABEL_423:
  if ( lpFileName )
    Common::GlobalHeap::Free((PVOID)lpFileName);
  return v4;
}
