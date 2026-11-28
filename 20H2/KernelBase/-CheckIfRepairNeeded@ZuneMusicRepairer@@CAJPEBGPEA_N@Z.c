/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801153F0
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180006F94 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     CreateFileW @ 0x180035F80 (CreateFileW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18003D8B0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x180054C90 (GetModuleHandleExW.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800EB4D8 (-MemoryFree@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18011B3A4 (RtlULongLongAdd.c)
 */

__int64 __fastcall ZuneMusicRepairer::CheckIfRepairNeeded(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // r15
  int appended; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // r14d
  DWORD LastError; // eax
  unsigned int *v8; // r11
  int v9; // esi
  void *v10; // r13
  void *v11; // r12
  _OWORD *Heap; // rax
  _OWORD *v13; // rbx
  int v14; // edi
  _OWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r15
  unsigned int *v18; // rax
  unsigned int v19; // ecx
  unsigned __int64 v20; // r8
  int v21; // edx
  unsigned int v22; // eax
  unsigned __int64 v23; // rdx
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  unsigned int v27; // r9d
  unsigned int v28; // eax
  unsigned __int64 v29; // rdx
  unsigned int v30; // r9d
  unsigned int v31; // eax
  _QWORD *v32; // r12
  void *v33; // r13
  _DWORD *v34; // rax
  void *v35; // r15
  unsigned int v36; // r9d
  int v37; // ebx
  PVOID v38; // r10
  unsigned int v39; // ecx
  int LastErrorValue; // ebx
  unsigned int *v41; // r13
  int v42; // ebx
  HMODULE v43; // r15
  HANDLE ProcessHeap; // rax
  char *v45; // rax
  unsigned __int8 *v46; // r10
  unsigned __int8 v47; // dl
  unsigned __int64 v48; // rcx
  char *v49; // rcx
  int v50; // ebx
  unsigned int v51; // r8d
  int v52; // ebx
  char v53; // r11
  int v54; // eax
  int v55; // r9d
  int v56; // ecx
  unsigned int v57; // ebx
  unsigned int v58; // ecx
  unsigned int v59; // r9d
  char *v60; // rax
  int v61; // r12d
  char v62; // r13
  int v63; // edi
  int v64; // r12d
  int v65; // esi
  char *v66; // r13
  unsigned int v67; // r15d
  unsigned __int8 *v68; // r8
  int v69; // r10d
  int v70; // r9d
  int v71; // ebx
  unsigned int v72; // r11d
  int v73; // ebx
  int v74; // r11d
  int v75; // ebx
  unsigned int v76; // r11d
  int v77; // ebx
  int v78; // r11d
  int v79; // ebx
  int v80; // r11d
  int v81; // ebx
  int v82; // r11d
  unsigned int v83; // ebx
  unsigned int v84; // r11d
  int v85; // ebx
  int v86; // r11d
  int v87; // ebx
  int v88; // r11d
  int v89; // ebx
  int v90; // r11d
  int v91; // ebx
  int v92; // r11d
  unsigned int v93; // ebx
  char *v94; // rcx
  int v95; // r11d
  int v96; // ebx
  int v97; // r11d
  int v98; // ebx
  int v99; // r11d
  int v100; // ebx
  int v101; // r11d
  int v102; // ebx
  int v103; // r11d
  int v104; // ebx
  void *v105; // rcx
  _DWORD *v106; // rax
  _DWORD *v107; // r15
  unsigned int v108; // ecx
  PVOID v109; // rax
  _OWORD *v110; // rax
  _QWORD *v111; // rax
  void *v112; // r8
  void *v113; // r8
  void *v114; // r8
  void *v115; // r8
  void *v116; // r8
  void *v117; // r8
  const void **v118; // r15
  int v119; // r9d
  int v120; // r8d
  unsigned int v121; // eax
  unsigned int v122; // edx
  unsigned int v123; // eax
  _DWORD *v124; // r13
  int v125; // ebx
  _DWORD *v126; // rbx
  _DWORD *v127; // rcx
  _DWORD *v128; // rbx
  _DWORD *v129; // rcx
  _DWORD *v130; // rbx
  unsigned int *v131; // rax
  int v132; // r8d
  unsigned int *v133; // rdx
  unsigned int v134; // r8d
  unsigned int *v135; // rdx
  unsigned int *v136; // rax
  unsigned int *v137; // rax
  int v138; // edx
  unsigned int *v139; // rcx
  unsigned int v140; // edx
  unsigned int *v141; // rcx
  unsigned int *v142; // rax
  unsigned int v143; // ecx
  unsigned int *v144; // rax
  unsigned int *v145; // r15
  bool v146; // sf
  unsigned int v147; // edx
  PVOID ProcAddressForCaller; // rax
  int v149; // eax
  int v150; // ebx
  __int64 v151; // rcx
  unsigned int *v152; // r8
  unsigned int *v153; // r10
  SIZE_T v154; // rbx
  unsigned int *v155; // r8
  unsigned int v156; // r10d
  unsigned int *v157; // r11
  unsigned int v158; // r9d
  SIZE_T v159; // r13
  unsigned int v160; // r8d
  _QWORD *v161; // rax
  SIZE_T v162; // r15
  char *v163; // r12
  SIZE_T v164; // r8
  PVOID v165; // rax
  const void *v166; // r12
  PVOID v167; // rax
  void *v168; // rbx
  PVOID v169; // rax
  void *v170; // r8
  void *v171; // r8
  void *v172; // r8
  _QWORD *v173; // r15
  void *v174; // r8
  void *v175; // r8
  void *v176; // r8
  unsigned int v177; // r13d
  unsigned __int8 *v178; // r15
  __int64 v179; // rbx
  SIZE_T v180; // rbx
  HANDLE v181; // rax
  char *v182; // rax
  HMODULE v183; // r11
  unsigned __int64 v184; // r10
  unsigned __int8 *v185; // rbx
  unsigned __int8 v186; // dl
  unsigned int v187; // r9d
  int v188; // r15d
  int v189; // r8d
  char v190; // r12
  int v191; // eax
  int v192; // ecx
  unsigned int v193; // ebx
  unsigned int v194; // r15d
  int v195; // eax
  int v196; // ecx
  int v197; // r10d
  HMODULE v198; // r8
  char v199; // r13
  unsigned int v200; // r15d
  int v201; // edx
  _BYTE *v202; // r12
  int v203; // esi
  unsigned __int8 *v204; // rdi
  HMODULE v205; // r13
  int v206; // r11d
  int v207; // r10d
  int v208; // eax
  int v209; // r11d
  int v210; // ebx
  int v211; // r10d
  unsigned int v212; // r9d
  int v213; // ebx
  unsigned int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  unsigned int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  unsigned int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  unsigned int v224; // r15d
  int v225; // ebx
  int v226; // r15d
  int v227; // ebx
  int v228; // r15d
  unsigned int v229; // ebx
  int v230; // r15d
  int v231; // ebx
  int v232; // r15d
  unsigned int v233; // ebx
  int v234; // eax
  int v235; // r15d
  int v236; // ecx
  int v237; // ebx
  int v238; // ebx
  int v239; // r15d
  int v240; // ebx
  int v241; // r15d
  int v242; // ebx
  int v243; // r15d
  unsigned __int64 i; // rax
  int v245; // ebx
  _DWORD *v246; // r15
  int v247; // ebx
  SIZE_T v248; // r8
  char *v249; // rbx
  __int64 v250; // rcx
  unsigned __int64 v251; // rdx
  size_t v252; // r13
  void *v253; // r15
  int v254; // r9d
  char *v255; // rcx
  unsigned int v256; // eax
  char *v257; // r10
  PVOID v258; // rax
  _QWORD *v259; // r15
  void *v260; // r8
  void *v261; // r8
  void *v262; // r8
  void *v263; // r8
  void *v264; // r8
  void *v265; // r8
  int v266; // r9d
  unsigned int *v267; // rax
  PVOID v268; // rcx
  __int64 v269; // r9
  __int64 v270; // r9
  unsigned int v271; // r10d
  int v272; // r9d
  int v273; // r9d
  unsigned int *v274; // rax
  int v275; // eax
  unsigned __int8 v277; // [rsp+44h] [rbp-BCh]
  unsigned int v278; // [rsp+48h] [rbp-B8h]
  int v279; // [rsp+48h] [rbp-B8h]
  int Size; // [rsp+50h] [rbp-B0h]
  unsigned int *Src; // [rsp+58h] [rbp-A8h]
  int v283; // [rsp+68h] [rbp-98h]
  int v284; // [rsp+68h] [rbp-98h]
  unsigned int v285; // [rsp+6Ch] [rbp-94h]
  PVOID v286; // [rsp+70h] [rbp-90h]
  char *v287; // [rsp+78h] [rbp-88h]
  int v288; // [rsp+78h] [rbp-88h]
  unsigned int v289; // [rsp+78h] [rbp-88h]
  int v290; // [rsp+78h] [rbp-88h]
  int v291; // [rsp+78h] [rbp-88h]
  int v292; // [rsp+80h] [rbp-80h]
  int v293; // [rsp+84h] [rbp-7Ch]
  int v294; // [rsp+84h] [rbp-7Ch]
  int v295; // [rsp+88h] [rbp-78h]
  unsigned int *v296; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v297; // [rsp+98h] [rbp-68h]
  PVOID v298; // [rsp+A0h] [rbp-60h]
  SIZE_T v299; // [rsp+A8h] [rbp-58h]
  unsigned int v300; // [rsp+B0h] [rbp-50h]
  void *v301; // [rsp+B8h] [rbp-48h]
  _QWORD *v302; // [rsp+C0h] [rbp-40h]
  PVOID v303; // [rsp+C8h] [rbp-38h]
  _QWORD *v304; // [rsp+D0h] [rbp-30h]
  PVOID v305[2]; // [rsp+D8h] [rbp-28h]
  _OWORD *v306; // [rsp+E8h] [rbp-18h]
  unsigned int *v307; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v308; // [rsp+F8h] [rbp-8h]
  int v309; // [rsp+FCh] [rbp-4h]
  HMODULE v310; // [rsp+100h] [rbp+0h]
  HMODULE phModule; // [rsp+108h] [rbp+8h] BYREF
  char *v312; // [rsp+110h] [rbp+10h]
  HANDLE hObject; // [rsp+118h] [rbp+18h]
  PVOID v314; // [rsp+120h] [rbp+20h]
  PVOID v315; // [rsp+128h] [rbp+28h]
  PVOID P; // [rsp+130h] [rbp+30h]
  int v317; // [rsp+138h] [rbp+38h]
  int v318; // [rsp+13Ch] [rbp+3Ch]
  int v319; // [rsp+140h] [rbp+40h]
  unsigned __int64 v320; // [rsp+148h] [rbp+48h]
  PVOID v321; // [rsp+150h] [rbp+50h]
  int v322; // [rsp+158h] [rbp+58h]
  int v323; // [rsp+160h] [rbp+60h]
  int v324; // [rsp+164h] [rbp+64h]
  int v325; // [rsp+168h] [rbp+68h]
  int v326; // [rsp+16Ch] [rbp+6Ch]
  int v327; // [rsp+170h] [rbp+70h]
  unsigned int v328; // [rsp+174h] [rbp+74h]
  unsigned __int64 v329; // [rsp+178h] [rbp+78h]
  HANDLE v330; // [rsp+180h] [rbp+80h]
  LPCWSTR lpFileName[2]; // [rsp+188h] [rbp+88h] BYREF
  int v332; // [rsp+198h] [rbp+98h]
  int v333; // [rsp+1A0h] [rbp+A0h]
  int v334; // [rsp+1A4h] [rbp+A4h]
  unsigned int v335; // [rsp+1A8h] [rbp+A8h]
  _OWORD *v336; // [rsp+1B0h] [rbp+B0h]
  _QWORD *v337; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v338; // [rsp+1C0h] [rbp+C0h]
  unsigned int v339; // [rsp+1C8h] [rbp+C8h]
  int v340; // [rsp+1CCh] [rbp+CCh]
  int v341; // [rsp+1D0h] [rbp+D0h]
  unsigned int *v342; // [rsp+1D8h] [rbp+D8h]
  __int64 v343; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v344; // [rsp+1E8h] [rbp+E8h]
  int v345; // [rsp+1F0h] [rbp+F0h]
  _QWORD v346[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  int v347; // [rsp+208h] [rbp+108h]
  unsigned int v348; // [rsp+20Ch] [rbp+10Ch]
  int v349; // [rsp+210h] [rbp+110h]
  unsigned int *v350[10]; // [rsp+218h] [rbp+118h] BYREF
  unsigned __int64 v351; // [rsp+268h] [rbp+168h]
  __int64 v352; // [rsp+270h] [rbp+170h]
  int v353; // [rsp+278h] [rbp+178h]
  PVOID *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a2 = 0;
  v350[1] = (unsigned int *)lpFileName;
  v2 = a2;
  v332 = 0;
  v350[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v350[2] = (unsigned int *)lpFileName;
  *(_OWORD *)lpFileName = 0LL;
  appended = Common::StringBuilder::AppendString(v350, a1);
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 1040LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_415;
  }
  appended = Common::StringBuilder::AppendString(v350, L"\\gnsdk_fp.dll");
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 1041LL;
    goto LABEL_5;
  }
  v6 = 1;
  hObject = CreateFileW(lpFileName[1], 8u, 1u, 0LL, 3u, 0x20000000u, 0LL);
  if ( hObject != (HANDLE)-1LL )
  {
    v309 = 0;
    if ( !hObject )
    {
      v4 = -2147024809;
      goto LABEL_407;
    }
    Src = 0LL;
    *(_OWORD *)v305 = 0LL;
    v336 = &unk_1802B6FC0;
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
    v8 = 0LL;
    v13 = Heap;
    if ( !Heap )
    {
      v14 = -1073741801;
      goto LABEL_395;
    }
    v15 = v336;
    v10 = v13;
    v306 = v13;
    *v13 = *v336;
    v13[1] = v15[1];
    v13[2] = v15[2];
    v13[3] = v15[3];
    v13[4] = v15[4];
    v13[5] = v15[5];
    v13[6] = v15[6];
    v13[7] = v15[7];
    v13[8] = v15[8];
    v13[9] = v15[9];
    v337 = &unk_1802B6F00;
    v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
    v8 = 0LL;
    v17 = v16;
    if ( !v16
      || (v11 = v16,
          v302 = v16,
          *v16 = *v337,
          v320 = __rdtsc(),
          v18 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL),
          v8 = 0LL,
          !v18) )
    {
      v14 = -1073741801;
      goto LABEL_394;
    }
    Src = v18;
    v322 = 24;
    if ( v18 + 1 < v18 )
    {
      v14 = -1073741675;
      goto LABEL_394;
    }
    if ( v18 + 2 > v18 + 52 )
    {
      v14 = -1073741789;
      goto LABEL_394;
    }
    *v18 = 4;
    v18[1] = v322;
    v19 = 1;
    Size = 1;
    v20 = (unsigned __int64)v18;
    v21 = 0;
    while ( 1 )
    {
      v22 = *(_DWORD *)v20 + 4;
      if ( *(_DWORD *)v20 >= 0xFFFFFFFC )
        break;
      v323 = *(_DWORD *)v20 + 4;
      if ( v20 + v22 < v20 )
        goto LABEL_22;
      ++v21;
      v20 += v22;
      if ( v21 )
      {
        if ( v20 + 4 < v20 )
          goto LABEL_22;
        v14 = 0;
        if ( v20 + 164 > (unsigned __int64)(Src + 52) )
          goto LABEL_29;
        *(_DWORD *)v20 = 160;
        *(_OWORD *)(v20 + 4) = *v13;
        *(_OWORD *)(v20 + 20) = v13[1];
        *(_OWORD *)(v20 + 36) = v13[2];
        *(_OWORD *)(v20 + 52) = v13[3];
        *(_OWORD *)(v20 + 68) = v13[4];
        *(_OWORD *)(v20 + 84) = v13[5];
        *(_OWORD *)(v20 + 100) = v13[6];
        *(_OWORD *)(v20 + 116) = v13[7];
        *(_OWORD *)(v20 + 132) = v13[8];
        *(_OWORD *)(v20 + 148) = v13[9];
        v19 = 2;
        Size = 2;
        goto LABEL_32;
      }
    }
    v14 = -1073741675;
LABEL_32:
    if ( v14 < 0 )
      goto LABEL_23;
    v23 = (unsigned __int64)Src;
    v24 = 0;
    while ( 1 )
    {
      v25 = *(_DWORD *)v23 + 4;
      if ( *(_DWORD *)v23 >= 0xFFFFFFFC )
        break;
      v324 = *(_DWORD *)v23 + 4;
      if ( v23 + v25 < v23 )
        goto LABEL_22;
      ++v24;
      v23 += v25;
      if ( v24 >= v19 )
      {
        if ( v23 + 4 >= v23 )
        {
          v14 = 0;
          if ( v23 + 12 <= (unsigned __int64)(Src + 52) )
          {
            *(_DWORD *)v23 = 8;
            *(_QWORD *)(v23 + 4) = *v17;
            v19 = ++Size;
            goto LABEL_40;
          }
LABEL_29:
          v14 = -1073741789;
LABEL_23:
          v9 = 0;
LABEL_394:
          v2 = a2;
LABEL_395:
          if ( Src != v8 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
            v8 = 0LL;
          }
          v305[0] = 0LL;
          if ( v305[1] != v8 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v305[1]);
            LODWORD(v8) = 0;
            v305[1] = 0LL;
          }
          if ( v10 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
            LODWORD(v8) = 0;
          }
          if ( v11 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            LODWORD(v8) = 0;
          }
          if ( v14 >= 0 )
          {
            v6 = v353;
            goto LABEL_405;
          }
          if ( v14 == -1073425151 || v14 == -805306306 )
          {
LABEL_405:
            v309 = v6;
          }
          else
          {
            v6 = v309;
            v9 = v14;
          }
          v4 = v9;
          if ( v9 < 0 )
          {
LABEL_407:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)retaddr,
              (void *)0x429,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
              (const char *)v4);
            goto LABEL_413;
          }
          *v2 = v6 == 2;
LABEL_412:
          v4 = (unsigned int)v8;
          goto LABEL_413;
        }
LABEL_22:
        v14 = -1073741675;
        goto LABEL_23;
      }
    }
    v14 = -1073741675;
LABEL_40:
    if ( v14 < 0 )
      goto LABEL_23;
    v329 = v320;
    v26 = (unsigned __int64)Src;
    v27 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        v28 = *(_DWORD *)v26 + 4;
        if ( *(_DWORD *)v26 >= 0xFFFFFFFC )
          break;
        v325 = *(_DWORD *)v26 + 4;
        if ( v26 + v28 < v26 )
          goto LABEL_22;
        ++v27;
        v26 += v28;
        if ( v27 >= v19 )
          goto LABEL_47;
      }
      v14 = -1073741675;
    }
    else
    {
LABEL_47:
      if ( v26 + 4 < v26 )
        goto LABEL_22;
      v14 = 0;
      if ( v26 + 12 > (unsigned __int64)(Src + 52) )
        goto LABEL_29;
      *(_DWORD *)v26 = 8;
      *(_QWORD *)(v26 + 4) = v329;
      v19 = ++Size;
    }
    if ( v14 < 0 )
      goto LABEL_23;
    v330 = hObject;
    v29 = (unsigned __int64)Src;
    v30 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        v31 = *(_DWORD *)v29 + 4;
        if ( *(_DWORD *)v29 >= 0xFFFFFFFC )
          break;
        v326 = *(_DWORD *)v29 + 4;
        if ( v29 + v31 < v29 )
          goto LABEL_22;
        ++v30;
        v29 += v31;
        if ( v30 >= v19 )
          goto LABEL_57;
      }
      v14 = -1073741675;
    }
    else
    {
LABEL_57:
      if ( v29 + 4 < v29 )
        goto LABEL_22;
      v14 = 0;
      if ( v29 + 12 > (unsigned __int64)(Src + 52) )
        goto LABEL_29;
      *(_DWORD *)v29 = 8;
      *(_QWORD *)(v29 + 4) = v330;
      ++Size;
    }
    if ( v14 < 0 )
      goto LABEL_23;
    v345 = 8;
    v298 = 0LL;
    v278 = 0;
    v314 = 0LL;
    v32 = 0LL;
    v321 = 0LL;
    v33 = 0LL;
    v293 = 0;
    v315 = 0LL;
    v285 = 0;
    v304 = 0LL;
    v286 = 0LL;
    v300 = 0;
    v338 = __rdtsc();
    v292 = -1;
    v308 = 216;
    v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD8uLL);
    v8 = 0LL;
    v35 = v34;
    if ( v34 )
    {
      *v34 = Size;
      if ( v34 + 1 < v34 || (v34[1] = 208, v34 + 2 < v34 + 1) )
      {
        v36 = 0;
        v37 = -1073741675;
        v38 = 0LL;
      }
      else
      {
        v37 = 0;
        *(_QWORD *)&v34[v308 / 4 - 2] = v338;
        memcpy_0(v34 + 2, Src, 0xD0uLL);
        v36 = v308;
        v8 = 0LL;
        v38 = v35;
        v298 = v35;
        v35 = 0LL;
        v278 = v308;
      }
      if ( v35 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
        v36 = v278;
        v8 = 0LL;
        v38 = v298;
      }
    }
    else
    {
      v36 = 0;
      v37 = -1073741801;
      v38 = 0LL;
    }
    v39 = Size;
    LastErrorValue = v37 | 0x10000000;
    if ( LastErrorValue < 0 )
    {
LABEL_335:
      if ( v298 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v298);
        v8 = 0LL;
      }
      v259 = v314;
      if ( v314 )
      {
        v260 = (void *)*((_QWORD *)v314 + 1);
        if ( v260 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v260);
          v259[1] = 0LL;
        }
        v261 = (void *)v259[3];
        if ( v261 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v261);
          v259[3] = 0LL;
        }
        v262 = (void *)v259[5];
        if ( v262 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v262);
          v259[5] = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v259);
        v8 = 0LL;
        v314 = 0LL;
      }
      if ( v321 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v321);
        v8 = 0LL;
      }
      if ( v315 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v315);
        v8 = 0LL;
      }
      if ( v32 )
      {
        v263 = (void *)v32[1];
        if ( v263 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v263);
          v32[1] = 0LL;
        }
        v264 = (void *)v32[3];
        if ( v264 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v264);
          v32[3] = 0LL;
        }
        v265 = (void *)v32[5];
        if ( v265 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v265);
          v32[5] = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
        v8 = 0LL;
      }
      if ( v33 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
        v8 = 0LL;
      }
      v14 = LastErrorValue;
      if ( LastErrorValue < 0 )
        goto LABEL_362;
      if ( LODWORD(v305[0]) != 2 )
      {
LABEL_361:
        v14 = -1073425151;
LABEL_362:
        v9 = 0;
        v11 = v302;
        v10 = v306;
        goto LABEL_394;
      }
      if ( v305[1] )
      {
        v307 = (unsigned int *)v305[1];
        v14 = RtlULongLongAdd(v305[1], 4LL, &v307, *(unsigned int *)v305[1]);
        if ( v14 < 0 )
        {
          v266 = v317;
          v267 = v342;
        }
        else
        {
          v267 = v307;
          v317 = v266;
          if ( !v266 )
            v267 = v8;
          v342 = v267;
        }
        if ( v14 < 0 )
          goto LABEL_362;
        if ( v266 != 8 )
          goto LABEL_372;
        v343 = *(_QWORD *)v267;
      }
      else
      {
        v14 = -1073741811;
      }
      if ( v14 < 0 )
        goto LABEL_362;
      if ( v320 != v343 )
        goto LABEL_361;
      if ( v305[1] == v8 )
      {
        v14 = -1073741811;
LABEL_390:
        v275 = v353;
        if ( v14 >= 0 )
          v275 = v319;
        v353 = v275;
        goto LABEL_362;
      }
      v268 = v305[1];
      v269 = (unsigned int)v8;
      v296 = (unsigned int *)v305[1];
      do
      {
        v14 = RtlULongLongAdd(v268, 4LL, &v296, v269);
        if ( v14 < 0 )
          goto LABEL_386;
        v14 = RtlULongLongAdd(v296, v271, &v296, v270);
        if ( v14 < 0 )
          goto LABEL_386;
        v268 = v296;
        v269 = (unsigned int)(v272 + 1);
      }
      while ( !(_DWORD)v269 );
      v14 = RtlULongLongAdd(v296, 4LL, &v296, *v296);
      if ( v14 < 0 )
      {
LABEL_386:
        v273 = v318;
        v274 = v344;
        goto LABEL_387;
      }
      v274 = v296;
      v318 = v273;
      if ( !v273 )
        v274 = v8;
      v344 = v274;
LABEL_387:
      if ( v14 < 0 )
        goto LABEL_390;
      if ( v273 == 4 )
      {
        v319 = *v274;
        goto LABEL_390;
      }
LABEL_372:
      v14 = -1073741789;
      goto LABEL_362;
    }
    P = 0LL;
    v41 = 0LL;
    v307 = 0LL;
    if ( !v38 )
    {
      v42 = -1073741811;
      goto LABEL_131;
    }
    v43 = (HMODULE)v36;
    v310 = (HMODULE)v36;
    if ( v36 )
    {
      v297 = v36 + 8LL;
      ProcessHeap = GetProcessHeap();
      v45 = (char *)RtlAllocateHeap(ProcessHeap, 0, (SIZE_T)(v43 + 2));
      v8 = 0LL;
      v299 = (SIZE_T)v45;
      if ( v45 )
      {
        v46 = (unsigned __int8 *)v298;
        v47 = 0;
        v277 = 0;
        v48 = 0LL;
        if ( v43 )
        {
          do
            v47 ^= *((_BYTE *)v298 + v48++);
          while ( v48 < (unsigned __int64)v43 );
          v277 = v47;
        }
        v49 = v45;
        v50 = -1;
        v287 = v45;
        v279 = 0;
        v283 = 0;
        v351 = 0xC81ECB17B1B54A58uLL;
        v51 = (unsigned __int8)v43 & 7;
        if ( ((unsigned __int8)v43 & 7) == 0 )
          goto LABEL_98;
        v279 = 0;
        v52 = 0;
        v53 = 56;
        v54 = 0;
        do
        {
          v55 = *v46++;
          if ( v52 >= 4 )
          {
            v56 = (v55 << v53) | v279;
            v279 = v56;
          }
          else
          {
            v56 = v279;
            v54 |= v55 << (v53 - 32);
          }
          ++v52;
          v53 -= 8;
        }
        while ( v52 < (int)v51 );
        v283 = v54;
        LODWORD(v352) = 0;
        LODWORD(v8) = v54 ^ 0xB17A307A;
        v57 = v56 ^ 0x42F6B18D;
        v58 = v54 ^ 0xB17A307A;
        v59 = v57;
        if ( ((unsigned __int8)v43 & 7) != 0 )
        {
          v60 = v287;
          v61 = v352;
          do
          {
            v312 = v60 + 1;
            if ( v61 >= 4 )
            {
              v59 = __ROL4__(v59, 8);
              v62 = v59;
            }
            else
            {
              v58 = __ROL4__(v58, 8);
              v62 = v58;
            }
            *v60 = v62;
            ++v61;
            v60 = v312;
          }
          while ( v61 < (int)v51 );
          v32 = v304;
          v49 = v312;
          v41 = v307;
          v287 = v312;
        }
        else
        {
          v49 = v287;
        }
        if ( v51 <= 4 )
        {
          v50 = 0;
          if ( v51 >= 4 )
          {
LABEL_98:
            v301 = (void *)((unsigned __int64)v43 >> 3);
            if ( (unsigned __int64)v43 >> 3 )
            {
              v63 = WORD2(v351);
              v64 = v279;
              v65 = v283;
              v66 = (char *)v301;
              LODWORD(v352) = WORD1(v351);
              v288 = HIWORD(v351);
              LODWORD(v296) = HIDWORD(v351) ^ 0xB1B54A58;
              v67 = HIDWORD(v351) ^ 0xB1B54A58;
              v68 = v46 + 2;
              v312 = v49 + 7;
              do
              {
                v69 = v68[1] | ((*v68 | ((*(v68 - 1) | (*(v68 - 2) << 8)) << 8)) << 8);
                v70 = v68[5] | ((v68[4] | ((v68[3] | (v68[2] << 8)) << 8)) << 8);
                v301 = v68 + 8;
                v71 = v70 ^ v50;
                v72 = HIDWORD(v351) ^ v69 ^ (v71 - 19032) ^ (unsigned int)v8;
                v73 = (__ROR4__(v72, 7) + WORD1(v351) * __ROR4__(HIDWORD(v351) ^ v72, 15)) ^ v71;
                v74 = (v63 * __ROR4__(v73 - 1313519016, 9) - __ROR4__(v73, 10)) ^ v72;
                v75 = (__ROL4__(v74, 5) + HIWORD(v351) * __ROL4__(v63 ^ v74, 4)) ^ v73;
                v76 = (HIDWORD(v351) - (v75 ^ 0xB1B54A58)) ^ v74;
                v77 = (WORD1(v351) * (v76 - 19032) - (v76 >> 6)) ^ v75;
                v78 = (19032 * (v63 ^ __ROR4__(v77, 15))) ^ v76;
                v79 = (v63 * (HIWORD(v351) + __ROR4__(~v78, 3))) ^ v77;
                v80 = (v79 - HIDWORD(v351) - 19032) ^ v78;
                v81 = (v352 * (v288 ^ v80)) ^ __ROR4__(v80, 10) ^ v79;
                v82 = __ROR4__(v81, 3) ^ (v63 * __ROL4__(v81 ^ 0x4A58, 6)) ^ v80;
                v83 = (19032 * (__ROR4__(v82, 15) - HIWORD(v351))) ^ v81;
                v84 = (v83 >> 15) ^ (19032 * __ROL4__(v83 - v63, 3)) ^ (v83 >> 1) ^ (19032 * (HIWORD(v351) ^ v83)) ^ v82;
                v85 = (WORD1(v351) * (v84 - v63) - (v84 >> 13)) ^ v83;
                v86 = __ROR4__(v85, 11) ^ (v63 * __ROR4__(-1313519016 - v85, 9)) ^ v84;
                v87 = (v86 + 1313519016 - HIWORD(v351)) ^ v85;
                v88 = (19032 * (v352 ^ v87) - __ROR4__(v87, 7)) ^ v86;
                v89 = (WORD1(v351) * __ROL4__(HIWORD(v351) ^ v88, 4) - __ROR4__(v88, 16)) ^ v87;
                v90 = (__ROR4__(v89, 4) + v63 * __ROR4__(-1313519016 - v89, 10)) ^ v88;
                v91 = __ROR4__(v90, 9) ^ (HIWORD(v351) * __ROR4__(v90 + 1313519016, 4)) ^ v89;
                v92 = (19032 * __ROL4__(HIDWORD(v351) ^ v91, 8) - __ROL4__(v91, 2)) ^ v90;
                v93 = (WORD1(v351) * __ROR4__(HIDWORD(v351) - v92, 11) - __ROR4__(v92, 12)) ^ v91;
                v94 = v312;
                v95 = (v93 >> 8) ^ (v63 * (v93 ^ WORD1(v351))) ^ v92;
                v68 += 8;
                v96 = v95 ^ v93;
                v97 = v65 ^ v95;
                v65 = v69;
                *(v312 - 4) = v97;
                v98 = v64 ^ v67 ^ v96;
                *v94 = v98;
                v64 = v70;
                v99 = __ROR4__(v97, 8);
                *(v94 - 5) = v99;
                v100 = __ROR4__(v98, 8);
                *(v94 - 1) = v100;
                v101 = __ROR4__(v99, 8);
                *(v94 - 6) = v101;
                v102 = __ROR4__(v100, 8);
                *(v94 - 2) = v102;
                v103 = __ROR4__(v101, 8);
                v104 = __ROR4__(v102, 8);
                *(v94 - 7) = v103;
                *(v94 - 3) = v104;
                v50 = __ROR4__(v104, 8);
                LODWORD(v8) = __ROR4__(v103, 8);
                v312 = v94 + 8;
                --v66;
              }
              while ( v66 );
              v47 = v277;
              v32 = v304;
              v41 = v307;
              v43 = v310;
            }
            v105 = (void *)v299;
            *(_QWORD *)((char *)v43 + v299) = v47;
            P = v105;
            v350[3] = (unsigned int *)(v43 + 2);
            v350[4] = (unsigned int *)&qword_1802B6FB0;
            v350[9] = (unsigned int *)8;
            v350[6] = (unsigned int *)160;
            v350[5] = (unsigned int *)&xmmword_1802B6F10;
            v106 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
            v8 = 0LL;
            v107 = v106;
            if ( v106 )
            {
              v108 = v297;
              *v106 = v297;
              v109 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v108);
              v8 = 0LL;
              if ( !v109 )
                goto LABEL_105;
              *((_QWORD *)v107 + 1) = v109;
              memcpy_0(v109, (const void *)v299, (unsigned int)v297);
              v107[4] = 160;
              v110 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
              v8 = 0LL;
              if ( !v110 )
                goto LABEL_105;
              *((_QWORD *)v107 + 3) = v110;
              *v110 = xmmword_1802B6F10;
              v110[1] = *((_OWORD *)&xmmword_1802B6F10 + 1);
              v110[2] = *((_OWORD *)&xmmword_1802B6F10 + 2);
              v110[3] = *((_OWORD *)&xmmword_1802B6F10 + 3);
              v110[4] = *((_OWORD *)&xmmword_1802B6F10 + 4);
              v110[5] = *((_OWORD *)&xmmword_1802B6F10 + 5);
              v110[6] = *((_OWORD *)&xmmword_1802B6F10 + 6);
              v110[7] = *((_OWORD *)&xmmword_1802B6F10 + 7);
              v110[8] = *((_OWORD *)&xmmword_1802B6F10 + 8);
              v110[9] = *((_OWORD *)&xmmword_1802B6F10 + 9);
              v107[8] = 8;
              v111 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
              v8 = 0LL;
              if ( v111 )
              {
                *((_QWORD *)v107 + 5) = v111;
                v41 = v107;
                *v111 = qword_1802B6FB0;
                v42 = 0;
                v107 = 0LL;
              }
              else
              {
LABEL_105:
                v42 = -1073741801;
              }
              if ( v107 )
              {
                v112 = (void *)*((_QWORD *)v107 + 1);
                if ( v112 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v112);
                  *((_QWORD *)v107 + 1) = 0LL;
                }
                v113 = (void *)*((_QWORD *)v107 + 3);
                if ( v113 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v113);
                  *((_QWORD *)v107 + 3) = 0LL;
                }
                v114 = (void *)*((_QWORD *)v107 + 5);
                if ( v114 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v114);
                  *((_QWORD *)v107 + 5) = 0LL;
                }
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v107);
                v8 = 0LL;
              }
            }
            else
            {
              v42 = -1073741801;
            }
            v39 = Size;
            if ( v42 >= 0 )
            {
              v314 = v41;
              v41 = 0LL;
            }
            goto LABEL_121;
          }
          LODWORD(v8) = (unsigned int)v8 >> (8 * (4 - v51)) << (8 * (4 - v51));
        }
        else
        {
          v50 = v57 >> (8 * (8 - v51)) << (8 * (8 - v51));
        }
        v49 = v287;
        goto LABEL_98;
      }
      v39 = Size;
    }
    v42 = -1073741823;
LABEL_121:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v39 = Size;
      v8 = 0LL;
      P = 0LL;
    }
    if ( v41 )
    {
      v115 = (void *)*((_QWORD *)v41 + 1);
      if ( v115 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v115);
        *((_QWORD *)v41 + 1) = 0LL;
      }
      v116 = (void *)*((_QWORD *)v41 + 3);
      if ( v116 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
        *((_QWORD *)v41 + 3) = 0LL;
      }
      v117 = (void *)*((_QWORD *)v41 + 5);
      if ( v117 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v117);
        *((_QWORD *)v41 + 5) = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
      v39 = Size;
      v8 = 0LL;
    }
LABEL_131:
    LastErrorValue = v42 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_334;
    v118 = (const void **)v314;
    v119 = *((_DWORD *)v314 + 8);
    v120 = *((_DWORD *)v314 + 4);
    if ( *(_DWORD *)v314 >= 0xFFFFFFFC
      || (v121 = *(_DWORD *)v314 + 8, v121 < *(_DWORD *)v314 + 4)
      || (v122 = v121 + v120, v121 + v120 < v121)
      || (v123 = v122 + 4, v122 + 4 < v122)
      || v123 + v119 < v123 )
    {
      v125 = -1073741675;
    }
    else
    {
      v327 = v123 + v119;
      v124 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v123 + v119);
      if ( v124 )
      {
        v126 = v124 + 1;
        *v124 = *(_DWORD *)v314;
        if ( v124 + 1 < v124 )
          goto LABEL_147;
        memcpy_0(v124 + 1, v118[1], *(unsigned int *)v118);
        v127 = (_DWORD *)((char *)v126 + *(unsigned int *)v118);
        if ( v127 < v126
          || (v128 = v127 + 1, *v127 = *((_DWORD *)v118 + 4), v127 + 1 < v127)
          || (memcpy_0(v127 + 1, v118[3], *((unsigned int *)v118 + 4)),
              v129 = (_DWORD *)((char *)v128 + *((unsigned int *)v118 + 4)),
              v129 < v128)
          || (v130 = v129 + 1, *v129 = *((_DWORD *)v118 + 8), v129 + 1 < v129)
          || (memcpy_0(v129 + 1, v118[5], *((unsigned int *)v118 + 8)),
              (_DWORD *)((char *)v130 + *((unsigned int *)v118 + 8)) < v130) )
        {
LABEL_147:
          v125 = -1073741675;
        }
        else
        {
          v321 = v124;
          v125 = 0;
          v124 = 0LL;
          v293 = v327;
        }
        if ( v124 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v124);
      }
      else
      {
        v125 = -1073741801;
      }
      v39 = Size;
    }
    LastErrorValue = v125 | 0x10000000;
    if ( LastErrorValue < 0 )
    {
      v8 = 0LL;
      goto LABEL_334;
    }
    v33 = 0LL;
    v328 = 0;
    v341 = 28;
    v333 = 40;
    v340 = 40;
    if ( v39 > 1 )
    {
      v131 = Src;
      v132 = 0;
      do
      {
        v133 = v131 + 1;
        if ( v131 + 1 < v131 )
          goto LABEL_177;
        v131 = (unsigned int *)((char *)v133 + *v131);
        if ( v131 < v133 )
          goto LABEL_177;
        ++v132;
      }
      while ( !v132 );
      v134 = *v131;
      v135 = v131 + 1;
      if ( v131 + 1 < v131 )
      {
LABEL_177:
        LastErrorValue = -1073741675;
        goto LABEL_178;
      }
      v328 = *v131;
      v136 = 0LL;
      if ( v134 )
        v136 = v135;
      v350[7] = v136;
      if ( v39 > 2 )
      {
        v137 = Src;
        v138 = 0;
        while ( 1 )
        {
          v139 = v137 + 1;
          if ( v137 + 1 < v137 )
            goto LABEL_177;
          v137 = (unsigned int *)((char *)v139 + *v137);
          if ( v137 < v139 )
            goto LABEL_177;
          if ( (unsigned int)++v138 >= 2 )
          {
            v140 = *v137;
            v141 = v137 + 1;
            if ( v137 + 1 < v137 )
              goto LABEL_177;
            v339 = *v137;
            v142 = 0LL;
            if ( v140 )
              v142 = v141;
            v350[8] = v142;
            if ( v134 >= 0xFFFFFFD0 )
              goto LABEL_177;
            v143 = v134 + 52;
            if ( v134 + 52 < v134 + 48 || v143 + v140 < v143 )
              goto LABEL_177;
            v335 = v143 + v140;
            LastErrorValue = 0;
            if ( v143 + v140 > 0x400000 )
            {
              LastErrorValue = -2147418113;
              goto LABEL_175;
            }
            v285 = v143 + v140;
            goto LABEL_178;
          }
        }
      }
    }
    LastErrorValue = -1073741811;
LABEL_178:
    if ( LastErrorValue < 0 )
    {
LABEL_175:
      v8 = 0LL;
      goto LABEL_335;
    }
    v144 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v285);
    v8 = 0LL;
    if ( v144 )
    {
      v145 = v144;
      v315 = v144;
      LastErrorValue = 0x10000000;
    }
    else
    {
      LastErrorValue = -805306345;
      v145 = 0LL;
    }
    if ( LastErrorValue >= 0 )
    {
      if ( v321 && v145 )
      {
        v346[0] = v321;
        v347 = v293;
        v348 = v285;
        v346[1] = v145;
        v349 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddressForCaller = GetProcAddressForCaller((__int64)phModule, "NtQuerySystemInformation", retaddr)) != 0LL )
        {
          v149 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddressForCaller)(134LL, v346);
          v147 = v285;
          LastErrorValue = v149 | 0x10000000;
          if ( v149 >= 0 )
            v147 = v348;
        }
        else
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v146 = LastErrorValue < 0;
          if ( LastErrorValue > 0 )
          {
            LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
            v146 = LastErrorValue < 0;
          }
          if ( !v146 )
            LastErrorValue = -2147467259;
          v147 = v285;
        }
        v8 = 0LL;
        if ( LastErrorValue == -805306333 )
        {
          LastErrorValue = -2147024774;
          goto LABEL_335;
        }
        if ( LastErrorValue >= 0 )
        {
          v297 = 0LL;
          if ( v147 < 4 )
          {
LABEL_200:
            v150 = -1073741762;
            goto LABEL_257;
          }
          v151 = *v145;
          v152 = v145 + 1;
          v289 = *v145;
          if ( v145 + 1 >= v145 )
          {
            if ( v147 - 4 < (unsigned int)v151 )
              goto LABEL_200;
            v153 = (unsigned int *)((char *)v152 + v151);
            v299 = *v145;
            v310 = (HMODULE)((char *)v152 + v151);
            if ( (unsigned int *)((char *)v152 + v151) >= v152 && (unsigned int)v151 < 0xFFFFFFFC )
            {
              if ( v147 - ((_DWORD)v151 + 4) < 4 )
                goto LABEL_200;
              v154 = *v153;
              v155 = v153 + 1;
              if ( v153 + 1 >= v153 )
              {
                v156 = v151 + 8;
                if ( (int)v151 + 8 >= (unsigned int)(v151 + 4) )
                {
                  if ( v147 - v156 < (unsigned int)v154 )
                    goto LABEL_200;
                  v157 = (unsigned int *)((char *)v155 + v154);
                  if ( (unsigned int *)((char *)v155 + v154) >= v155 )
                  {
                    v158 = v154 + v156;
                    if ( (unsigned int)v154 + v156 >= v156 )
                    {
                      if ( v147 - v158 < 4 )
                      {
                        v150 = -1073741762;
LABEL_213:
                        v8 = 0LL;
                        goto LABEL_257;
                      }
                      v159 = *v157;
                      v301 = v157 + 1;
                      if ( v157 + 1 >= v157 )
                      {
                        v160 = v158 + 4;
                        if ( v158 + 4 >= v158 )
                        {
                          if ( v147 - v160 < (unsigned int)v159 )
                          {
LABEL_217:
                            v150 = -1073741762;
                            goto LABEL_213;
                          }
                          if ( v160 + (unsigned int)v159 >= v160 )
                          {
                            if ( v147 != v160 + (_DWORD)v159 || (unsigned int)(v154 + v159 + v151) + 12LL != v147 )
                              goto LABEL_217;
                            v161 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                            v8 = 0LL;
                            v162 = (SIZE_T)v161;
                            if ( !v161 )
                            {
                              v150 = -1073741801;
                              goto LABEL_245;
                            }
                            v163 = (char *)v315 + 4;
                            if ( v315 == (PVOID)-4LL )
                            {
                              *(_DWORD *)v161 = 0;
                              v161[1] = 0LL;
                            }
                            else
                            {
                              v164 = v299;
                              *(_DWORD *)v161 = v289;
                              v165 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v164);
                              v8 = 0LL;
                              if ( !v165 )
                              {
LABEL_225:
                                v150 = -1073741801;
                                goto LABEL_237;
                              }
                              *(_QWORD *)(v162 + 8) = v165;
                              memcpy_0(v165, v163, v299);
                              v8 = 0LL;
                            }
                            v166 = v310 + 1;
                            if ( v310 == (HMODULE)-4LL )
                            {
                              *(_DWORD *)(v162 + 16) = 0;
                              *(_QWORD *)(v162 + 24) = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)(v162 + 16) = v154;
                              v167 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v154);
                              v8 = 0LL;
                              if ( !v167 )
                                goto LABEL_225;
                              *(_QWORD *)(v162 + 24) = v167;
                              memcpy_0(v167, v166, v154);
                              v8 = 0LL;
                            }
                            v168 = v301;
                            if ( v301 )
                            {
                              *(_DWORD *)(v162 + 32) = v159;
                              v169 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v159);
                              v8 = 0LL;
                              if ( !v169 )
                                goto LABEL_225;
                              *(_QWORD *)(v162 + 40) = v169;
                              memcpy_0(v169, v168, v159);
                              v8 = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)(v162 + 32) = 0;
                              *(_QWORD *)(v162 + 40) = 0LL;
                            }
                            v297 = v162;
                            v150 = 0;
                            v162 = 0LL;
LABEL_237:
                            if ( v162 )
                            {
                              v170 = *(void **)(v162 + 8);
                              if ( v170 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v170);
                                *(_QWORD *)(v162 + 8) = 0LL;
                              }
                              v171 = *(void **)(v162 + 24);
                              if ( v171 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v171);
                                *(_QWORD *)(v162 + 24) = 0LL;
                              }
                              v172 = *(void **)(v162 + 40);
                              if ( v172 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v172);
                                *(_QWORD *)(v162 + 40) = 0LL;
                              }
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v162);
                              v8 = 0LL;
                            }
LABEL_245:
                            v32 = (_QWORD *)v297;
                            v173 = 0LL;
                            if ( v150 < 0 )
                            {
                              v173 = (_QWORD *)v297;
                              v32 = 0LL;
                            }
                            v304 = v32;
                            if ( v173 )
                            {
                              v174 = (void *)v173[1];
                              if ( v174 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v174);
                                v173[1] = 0LL;
                              }
                              v175 = (void *)v173[3];
                              if ( v175 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v175);
                                v173[3] = 0LL;
                              }
                              v176 = (void *)v173[5];
                              if ( v176 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v176);
                                v173[5] = 0LL;
                              }
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v173);
                              v304 = v32;
                              goto LABEL_213;
                            }
LABEL_257:
                            LastErrorValue = v150 | 0x10000000;
                            if ( LastErrorValue >= 0 )
                            {
                              v303 = 0LL;
                              v177 = 0;
                              v297 = 0LL;
                              if ( v32 )
                              {
                                v178 = (unsigned __int8 *)v32[1];
                                v301 = v178;
                                if ( v178 )
                                {
                                  if ( *(_DWORD *)v32 )
                                  {
                                    v179 = *(unsigned int *)v32;
                                    LODWORD(v296) = 0;
                                    if ( v179 )
                                    {
                                      v180 = v179 - 8;
                                      v351 = v180;
                                      v181 = GetProcessHeap();
                                      v182 = (char *)RtlAllocateHeap(v181, 0, v180);
                                      v310 = (HMODULE)v182;
                                      v183 = (HMODULE)v182;
                                      if ( v182 )
                                      {
                                        v184 = v351;
                                        v352 = 0x7F1137FAB69605ELL;
                                        v185 = v178;
                                        v299 = (SIZE_T)v178;
                                        v186 = 0;
                                        v284 = 0;
                                        v187 = v351 & 7;
                                        if ( (v351 & 7) != 0 )
                                        {
                                          v188 = 0;
                                          v189 = 0;
                                          v190 = 56;
                                          do
                                          {
                                            v191 = *v185++;
                                            if ( v188 >= 4 )
                                            {
                                              v192 = v284;
                                              v189 |= v191 << v190;
                                            }
                                            else
                                            {
                                              v192 = (v191 << (v190 - 32)) | v284;
                                              v284 = v192;
                                            }
                                            ++v188;
                                            v190 -= 8;
                                          }
                                          while ( v188 < (int)v187 );
                                          v32 = v304;
                                          v292 = v189;
                                          v299 = (SIZE_T)v185;
                                          v193 = v192 ^ 0x92F65A5;
                                          v194 = v189 ^ 0x699A899C;
                                          v195 = v192 ^ 0x92F65A5;
                                          v196 = v189 ^ 0x699A899C;
                                          if ( (v351 & 7) != 0 )
                                          {
                                            v197 = 0;
                                            v198 = v183;
                                            do
                                            {
                                              phModule = (HMODULE)((char *)v198 + 1);
                                              if ( v197 >= 4 )
                                              {
                                                v196 = __ROL4__(v196, 8);
                                                v199 = v196;
                                              }
                                              else
                                              {
                                                v195 = __ROL4__(v195, 8);
                                                v199 = v195;
                                              }
                                              *(_BYTE *)v198 = v199;
                                              ++v197;
                                              v198 = phModule;
                                            }
                                            while ( v197 < (int)v187 );
                                            v184 = v351;
                                            v182 = (char *)phModule;
                                            v177 = v297;
                                          }
                                          else
                                          {
                                            v182 = (char *)v183;
                                          }
                                          if ( v187 <= 4 )
                                          {
                                            v200 = 0;
                                            if ( v187 < 4 )
                                              v193 = v193 >> (8 * (4 - v187)) << (8 * (4 - v187));
                                          }
                                          else
                                          {
                                            v200 = v194 >> (8 * (8 - v187)) << (8 * (8 - v187));
                                          }
                                        }
                                        else
                                        {
                                          v200 = 0;
                                          v193 = 0;
                                        }
                                        phModule = (HMODULE)(v184 >> 3);
                                        if ( v184 >> 3 )
                                        {
                                          v201 = HIDWORD(v352);
                                          v202 = v182 + 7;
                                          v203 = v284;
                                          v204 = (unsigned __int8 *)(v299 + 2);
                                          v205 = phModule;
                                          v294 = WORD2(v352);
                                          v290 = WORD1(v352);
                                          do
                                          {
                                            v206 = *(v204 - 1) | (*(v204 - 2) << 8);
                                            v207 = v204[2] << 8;
                                            v208 = *v204;
                                            v204 += 8;
                                            v209 = *(v204 - 7) | ((v208 | (v206 << 8)) << 8);
                                            v210 = v209 ^ v193;
                                            v211 = *(v204 - 3) | ((*(v204 - 4) | ((*(v204 - 5) | v207) << 8)) << 8);
                                            v212 = v210 ^ v211 ^ v200 ^ v201 ^ 0xAB69605E;
                                            v213 = (__ROL4__(v212, 10) + v294 * __ROL4__(v212 + 1419157410, 5)) ^ v210;
                                            v214 = (WORD1(v352) * __ROR4__(v213 + v201, 9) - __ROL4__(v213, 2)) ^ v212;
                                            v215 = (24670 * (v214 - v294) - (v214 >> 13)) ^ v213;
                                            v216 = (HIWORD(v352) * __ROL4__(WORD1(v352) ^ v215, 6) - __ROL4__(v215, 2)) ^ v214;
                                            v217 = (v201 - (v216 ^ 0xAB69605E)) ^ v215;
                                            v218 = (v290 * (v217 ^ v294)) ^ __ROR4__(v217, 6) ^ v216;
                                            v219 = (__ROL4__(v218, 2) + 24670 * __ROR4__(v218 + v201, 15)) ^ v217;
                                            v220 = (HIWORD(v352) * __ROR4__(v219 + 1419157410, 14) - __ROL4__(v219, 8)) ^ v218;
                                            v221 = __ROR4__(v220, 10) ^ (v294 * __ROR4__(v220 ^ 0xAB69605E, 12)) ^ v219;
                                            v222 = (v221 >> 10) ^ (WORD1(v352) * (HIWORD(v352) ^ v221)) ^ v220;
                                            v223 = (HIWORD(v352) * (__ROR4__(~v222, 5) + 24670)) ^ v221;
                                            v224 = v222 ^ (v223 - HIWORD(v352)) ^ 0xAB69605E;
                                            v225 = ((v224 >> 2) + v294 * __ROL4__(HIWORD(v352) ^ v224, 2)) ^ v223;
                                            v226 = (__ROL4__(v225, 7) + WORD1(v352) * __ROR4__(v225 - v201, 6)) ^ v224;
                                            v227 = (24670 * (v226 ^ v294) + __ROR4__(v226, 9)) ^ v225;
                                            v228 = (__ROL4__(v227, 7) + HIWORD(v352) * __ROL4__(WORD1(v352) ^ v227, 5)) ^ v226;
                                            v229 = v201 ^ v228 ^ v227 ^ 0xAB69605E;
                                            v230 = (v294 * (__ROR4__(v229, 3) - WORD1(v352))) ^ v228;
                                            v231 = (24670 * __ROR4__(v230 - v201, 1) - __ROR4__(v230, 6)) ^ v229;
                                            v232 = (__ROL4__(v231, 14) + HIWORD(v352) * __ROL4__(v231 - 1419157410, 3)) ^ v230;
                                            v233 = (v294 * __ROL4__(v232 - 1419157410, 15) - __ROR4__(v232, 14)) ^ v231;
                                            v234 = (v233 >> 3) ^ (WORD1(v352) * (v233 ^ 0x605E)) ^ v232;
                                            v235 = v292 ^ v234;
                                            v292 = v211;
                                            v236 = v203 ^ __ROL4__(v234, 2) ^ (24670 * __ROL4__(v201 ^ v234, 4));
                                            v203 = v209;
                                            v237 = v236 ^ v233;
                                            *(v202 - 4) = v237;
                                            *v202 = v235;
                                            v202 += 8;
                                            v238 = __ROR4__(v237, 8);
                                            *(v202 - 13) = v238;
                                            v239 = __ROR4__(v235, 8);
                                            *(v202 - 9) = v239;
                                            v240 = __ROR4__(v238, 8);
                                            *(v202 - 14) = v240;
                                            v241 = __ROR4__(v239, 8);
                                            *(v202 - 10) = v241;
                                            v242 = __ROR4__(v240, 8);
                                            v243 = __ROR4__(v241, 8);
                                            *(v202 - 15) = v242;
                                            *(v202 - 11) = v243;
                                            v200 = __ROR4__(v243, 8);
                                            v193 = __ROR4__(v242, 8);
                                            v205 = (HMODULE)((char *)v205 - 1);
                                          }
                                          while ( v205 );
                                          v186 = 0;
                                          v32 = v304;
                                          v177 = v297;
                                          v184 = v351;
                                          v183 = v310;
                                        }
                                        for ( i = 0LL; i < v184; ++i )
                                          v186 ^= *((_BYTE *)v183 + i);
                                        if ( v186 == *(_QWORD *)((char *)v301 + v184) )
                                        {
                                          v245 = (int)v296;
                                          v177 = v184;
                                          v303 = v183;
                                          v183 = 0LL;
                                        }
                                        else
                                        {
                                          v245 = -1073425151;
                                        }
                                        if ( v183 )
                                          MemoryFree(v183);
                                        v8 = 0LL;
                                        if ( v245 >= 0 )
                                        {
                                          v246 = v303;
                                          LastErrorValue = 0x10000000;
                                          v286 = v303;
                                          v303 = 0LL;
                                          v300 = v177;
                                          goto LABEL_298;
                                        }
                                      }
                                      else
                                      {
                                        v8 = 0LL;
                                      }
                                    }
                                    v177 = v300;
                                    LastErrorValue = -805306367;
                                    v246 = 0LL;
LABEL_298:
                                    if ( v303 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v303);
                                      v177 = v300;
                                      v8 = 0LL;
                                      v303 = 0LL;
                                    }
                                    if ( LastErrorValue < 0 )
                                      goto LABEL_334;
                                    if ( v177 < 4 )
                                      goto LABEL_302;
                                    v291 = *v246;
                                    if ( v246 + 1 >= v246 )
                                    {
                                      if ( v177 - 4 < 4 )
                                        goto LABEL_302;
                                      v248 = (unsigned int)v246[1];
                                      v249 = (char *)(v246 + 2);
                                      if ( v246 + 2 < v246 + 1 )
                                        goto LABEL_331;
                                      if ( v177 - 8 < (unsigned int)v248 )
                                        goto LABEL_302;
                                      if ( (unsigned int)v248 >= 0xFFFFFFF8 )
                                        goto LABEL_331;
                                      v250 = v177;
                                      v251 = (unsigned __int64)&v249[v248];
                                      v252 = (unsigned int)v248;
                                      if ( (char *)v246 + v250 < &v249[v248] || v250 + -8LL - v248 >= 8 )
                                      {
LABEL_302:
                                        v247 = -1073741762;
LABEL_332:
                                        LastErrorValue = v247 | 0x10000000;
                                        goto LABEL_334;
                                      }
                                      v295 = 0;
                                      v253 = 0LL;
                                      v254 = 0;
                                      if ( !v249 )
                                        goto LABEL_320;
                                      v255 = v249;
                                      if ( v251 >= (unsigned __int64)v249 )
                                      {
                                        if ( v251 > (unsigned __int64)v249 )
                                        {
                                          while ( v255 + 4 >= v255 )
                                          {
                                            if ( (unsigned __int64)(v255 + 4) > v251 )
                                              goto LABEL_323;
                                            v256 = *(_DWORD *)v255 + 4;
                                            if ( *(_DWORD *)v255 >= 0xFFFFFFFC )
                                            {
                                              v247 = -1073741675;
                                              goto LABEL_328;
                                            }
                                            v334 = *(_DWORD *)v255 + 4;
                                            v257 = &v255[v256];
                                            if ( v257 < v255 )
                                              goto LABEL_331;
                                            v255 += v256;
                                            if ( (unsigned __int64)v257 > v251 )
                                              goto LABEL_323;
                                            v295 = ++v254;
                                            if ( (unsigned __int64)v257 >= v251 )
                                              goto LABEL_319;
                                          }
                                          goto LABEL_331;
                                        }
LABEL_319:
                                        if ( v255 != (char *)v251 )
                                        {
LABEL_323:
                                          v247 = -1073741811;
                                          goto LABEL_332;
                                        }
LABEL_320:
                                        if ( !(_DWORD)v248
                                          || (v258 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v248),
                                              v8 = 0LL,
                                              (v253 = v258) != 0LL) )
                                        {
                                          if ( v249 )
                                          {
                                            memcpy_0(v253, v249, v252);
                                            v8 = 0LL;
                                          }
                                          LODWORD(v305[0]) = v295;
                                          v305[1] = v253;
                                          v247 = 0;
                                        }
                                        else
                                        {
                                          v247 = -1073741801;
                                        }
LABEL_328:
                                        if ( v247 < 0 || v291 == LODWORD(v305[0]) )
                                          goto LABEL_332;
                                        goto LABEL_302;
                                      }
                                    }
LABEL_331:
                                    v247 = -1073741675;
                                    goto LABEL_332;
                                  }
                                }
                              }
                              LastErrorValue = -805306355;
                            }
LABEL_334:
                            v33 = v286;
                            goto LABEL_335;
                          }
                        }
                      }
                    }
                  }
                  v8 = 0LL;
                }
              }
            }
          }
          v150 = -1073741675;
          goto LABEL_257;
        }
      }
      else
      {
        LastErrorValue = -2147024809;
      }
    }
    v33 = 0LL;
    goto LABEL_335;
  }
  LastError = GetLastError();
  LODWORD(v8) = 0;
  if ( LastError == 5 )
  {
    *v2 = 1;
    goto LABEL_412;
  }
  if ( !LastError )
    goto LABEL_412;
  v4 = wil::details::in1diag3::Return_Win32Msg(
         (wil::details::in1diag3 *)retaddr,
         (void *)0x425,
         (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
         (const char *)LastError,
         (unsigned int)"Cannot open file %ws to evaluate whether it needs ACL repairing",
         (const char *)lpFileName[1]);
LABEL_413:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
LABEL_415:
  if ( lpFileName[1] )
    Common::GlobalHeap::Free((PVOID)lpFileName[1]);
  return v4;
}
