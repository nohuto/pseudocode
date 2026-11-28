/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800EA644
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x1800090B0 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001E9B8 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateFileW @ 0x18002B230 (CreateFileW.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetModuleHandleExW @ 0x18005D380 (GetModuleHandleExW.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180091840 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800DB240 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall ZuneMusicRepairer::CheckIfRepairNeeded(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // r13
  int appended; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // r14d
  __int64 v7; // rsi
  DWORD LastError; // eax
  int v9; // r15d
  void *v10; // rbx
  PVOID Heap; // rax
  void *v12; // r12
  int v13; // edi
  PVOID v14; // rax
  void *v15; // rdi
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // edx
  char *v27; // rax
  char *v28; // rdx
  unsigned int v29; // r8d
  char *v30; // rax
  __int64 v31; // r9
  unsigned int v32; // edx
  char *v33; // r9
  int v34; // r11d
  unsigned int v35; // eax
  unsigned int v36; // r10d
  char *v37; // rcx
  char *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // r10
  unsigned int v41; // r9d
  unsigned int *v42; // r12
  unsigned int v43; // edx
  char *v44; // r10
  int v45; // ebx
  unsigned int v46; // eax
  unsigned int v47; // r11d
  char *v48; // rcx
  char *v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r11
  char *v52; // r10
  int v53; // ebx
  unsigned int v54; // r11d
  int v55; // eax
  unsigned int v56; // ecx
  char *v57; // rcx
  char *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rdx
  char *v61; // r10
  int v62; // ebx
  unsigned int v63; // r11d
  int v64; // eax
  unsigned int v65; // ecx
  char *v66; // rcx
  char *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // ecx
  int *v71; // r13
  char *v72; // r10
  unsigned int v73; // edx
  unsigned int v74; // ebx
  unsigned int v75; // ecx
  char *v76; // rax
  char *v77; // r15
  unsigned __int64 v78; // rdx
  char *v79; // rax
  __int64 v80; // rcx
  signed int LastErrorValue; // ebx
  _QWORD *v82; // r13
  int v83; // ebx
  unsigned __int64 v84; // r15
  HANDLE ProcessHeap; // rax
  char *v86; // rax
  unsigned __int8 *v87; // r10
  unsigned __int8 v88; // dl
  unsigned __int64 v89; // rcx
  int v90; // ebx
  _BYTE *v91; // r11
  unsigned int v92; // r8d
  unsigned int v93; // r9d
  int v94; // ecx
  char v95; // bl
  int v96; // eax
  int v97; // r12d
  int v98; // r8d
  int v99; // ecx
  unsigned int v100; // ebx
  char v101; // al
  _BYTE *v102; // rdi
  int v103; // r12d
  unsigned __int8 *v104; // r9
  int v105; // esi
  __int64 v106; // r13
  int v107; // edx
  int v108; // r15d
  int v109; // r11d
  int v110; // r10d
  int v111; // ebx
  int v112; // r9d
  int v113; // ebx
  int v114; // r9d
  int v115; // ebx
  unsigned int v116; // r9d
  int v117; // ebx
  int v118; // r9d
  int v119; // ebx
  int v120; // r9d
  int v121; // ebx
  int v122; // r9d
  unsigned int v123; // ebx
  unsigned int v124; // r9d
  int v125; // ebx
  int v126; // r9d
  int v127; // ebx
  int v128; // r9d
  int v129; // ebx
  int v130; // r9d
  int v131; // ebx
  int v132; // r9d
  unsigned int v133; // ebx
  int v134; // ecx
  unsigned int v135; // ecx
  _DWORD *v136; // rax
  _DWORD *v137; // r15
  PVOID v138; // rax
  _OWORD *v139; // rax
  _QWORD *v140; // rax
  void *v141; // r8
  void *v142; // r8
  void *v143; // r8
  void *v144; // r8
  void *v145; // r8
  void *v146; // r8
  const void **v147; // r15
  unsigned int v148; // ecx
  int v149; // r10d
  int v150; // r9d
  signed int v151; // ebx
  unsigned int v152; // eax
  unsigned int v153; // edx
  unsigned int v154; // eax
  unsigned int v155; // ecx
  unsigned int v156; // eax
  unsigned int v157; // r9d
  int v158; // eax
  unsigned int v159; // edx
  int v160; // ecx
  char *v161; // rax
  char *v162; // r13
  __int64 v163; // rcx
  char *v164; // rax
  unsigned __int64 v165; // r8
  SIZE_T v166; // rcx
  __int64 v167; // rcx
  unsigned __int64 v168; // rdx
  SIZE_T v169; // rcx
  __int64 v170; // rcx
  SIZE_T v171; // rcx
  unsigned int v172; // r10d
  int v173; // r11d
  unsigned __int64 v174; // rdx
  int v175; // r15d
  unsigned __int64 v176; // r9
  __int64 v177; // rcx
  unsigned __int64 v178; // rcx
  unsigned int v179; // r9d
  __int64 v180; // rcx
  __int64 v181; // rax
  unsigned __int64 v182; // rdx
  int v183; // r9d
  unsigned __int64 v184; // r8
  __int64 v185; // rcx
  unsigned __int64 v186; // rcx
  int v187; // r8d
  __int64 v188; // rcx
  __int64 v189; // rax
  unsigned int v190; // ecx
  unsigned int v191; // eax
  unsigned int v192; // r8d
  unsigned int v193; // ecx
  int v194; // eax
  unsigned int v195; // edx
  unsigned int *v196; // rax
  unsigned int *v197; // r15
  bool v198; // sf
  unsigned int v199; // edx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, _QWORD *); // rax
  int v201; // eax
  signed int v202; // ebx
  __int64 v203; // r11
  unsigned __int64 v204; // r13
  unsigned __int64 v205; // r9
  unsigned int v206; // ecx
  __int64 v207; // r15
  unsigned __int64 v208; // r8
  unsigned int v209; // eax
  unsigned int v210; // r9d
  unsigned __int64 v211; // r10
  unsigned int v212; // eax
  unsigned int v213; // r8d
  unsigned int v214; // r9d
  __int64 v215; // rcx
  unsigned int v216; // eax
  unsigned int v217; // ecx
  unsigned int v218; // eax
  int v219; // r8d
  _QWORD *v220; // rax
  _QWORD *v221; // r15
  PVOID v222; // rax
  PVOID v223; // rax
  void *v224; // rbx
  PVOID v225; // rax
  void *v226; // r8
  void *v227; // r8
  void *v228; // r8
  unsigned int *v229; // r15
  void *v230; // r8
  void *v231; // r8
  void *v232; // r8
  unsigned __int8 *v233; // rbx
  SIZE_T v234; // r13
  HANDLE v235; // rax
  HMODULE v236; // rax
  int v237; // r9d
  HMODULE v238; // r11
  unsigned __int8 v239; // dl
  unsigned __int8 *v240; // rax
  HMODULE v241; // rbx
  unsigned int v242; // r10d
  int v243; // r15d
  char v244; // r8
  unsigned __int8 *v245; // rcx
  int v246; // eax
  int v247; // ecx
  unsigned int v248; // r15d
  unsigned int v249; // r9d
  int v250; // ecx
  char v251; // r8
  int v252; // r9d
  int v253; // r12d
  int v254; // esi
  int v255; // edx
  HMODULE v256; // r13
  int v257; // edi
  int v258; // r10d
  unsigned __int8 *v259; // rcx
  int v260; // ebx
  int v261; // r15d
  int v262; // r11d
  int v263; // eax
  int v264; // r11d
  unsigned int v265; // r9d
  int v266; // r15d
  unsigned int v267; // r9d
  int v268; // r15d
  int v269; // r9d
  unsigned int v270; // r15d
  int v271; // r9d
  int v272; // r15d
  int v273; // r9d
  unsigned int v274; // r15d
  int v275; // r9d
  int v276; // r15d
  unsigned int v277; // r10d
  int v278; // r15d
  int v279; // r10d
  int v280; // r15d
  int v281; // r10d
  unsigned int v282; // r9d
  int v283; // r10d
  int v284; // r9d
  int v285; // r10d
  unsigned int v286; // r9d
  int v287; // r10d
  int v288; // eax
  int v289; // ecx
  int v290; // r10d
  int v291; // ecx
  SIZE_T i; // rax
  int v293; // ebx
  unsigned int v294; // ecx
  unsigned __int64 v295; // rdx
  signed int v296; // ebx
  SIZE_T v297; // r13
  unsigned __int64 v298; // r15
  size_t v299; // r10
  __int64 v300; // r8
  unsigned __int64 v301; // rcx
  PVOID v302; // rax
  unsigned int v303; // r11d
  unsigned __int64 v304; // r8
  char *v305; // rdx
  unsigned int v306; // r9d
  unsigned __int64 v307; // rcx
  int v308; // eax
  unsigned int v309; // ecx
  unsigned __int64 v310; // rax
  char *v311; // rcx
  _QWORD *v312; // r15
  void *v313; // r8
  void *v314; // r8
  void *v315; // r8
  void *v316; // r8
  void *v317; // r8
  void *v318; // r8
  __int64 v319; // r8
  int v320; // edx
  _QWORD *v321; // rax
  unsigned __int64 v322; // rdx
  int v323; // r9d
  unsigned __int64 v324; // r8
  __int64 v325; // rcx
  unsigned __int64 v326; // rcx
  int v327; // ecx
  _DWORD *v328; // rax
  int v329; // eax
  unsigned int v331; // [rsp+44h] [rbp-BCh]
  unsigned __int8 v332; // [rsp+48h] [rbp-B8h]
  int v333; // [rsp+50h] [rbp-B0h]
  unsigned int v334; // [rsp+54h] [rbp-ACh]
  char *P; // [rsp+58h] [rbp-A8h]
  unsigned int v336; // [rsp+60h] [rbp-A0h]
  int v337; // [rsp+60h] [rbp-A0h]
  int v338; // [rsp+60h] [rbp-A0h]
  void *v339; // [rsp+68h] [rbp-98h]
  int v341; // [rsp+78h] [rbp-88h]
  int v342; // [rsp+78h] [rbp-88h]
  int v343; // [rsp+7Ch] [rbp-84h]
  int v344; // [rsp+7Ch] [rbp-84h]
  unsigned int v345; // [rsp+80h] [rbp-80h]
  int *v346; // [rsp+88h] [rbp-78h]
  unsigned int v347; // [rsp+90h] [rbp-70h]
  unsigned int v348; // [rsp+94h] [rbp-6Ch]
  int v349; // [rsp+94h] [rbp-6Ch]
  int v350; // [rsp+94h] [rbp-6Ch]
  unsigned int v351; // [rsp+98h] [rbp-68h]
  unsigned int v352; // [rsp+98h] [rbp-68h]
  unsigned int v353; // [rsp+A0h] [rbp-60h]
  SIZE_T v354; // [rsp+A0h] [rbp-60h]
  SIZE_T v355; // [rsp+A0h] [rbp-60h]
  SIZE_T v356; // [rsp+A0h] [rbp-60h]
  const void *v357; // [rsp+A0h] [rbp-60h]
  SIZE_T v358; // [rsp+A0h] [rbp-60h]
  char *v359; // [rsp+A8h] [rbp-58h]
  unsigned int *v360; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v361; // [rsp+A8h] [rbp-58h]
  _BYTE *v362; // [rsp+A8h] [rbp-58h]
  int v363; // [rsp+B4h] [rbp-4Ch]
  unsigned int v364; // [rsp+B4h] [rbp-4Ch]
  SIZE_T v365; // [rsp+B8h] [rbp-48h]
  SIZE_T v366; // [rsp+B8h] [rbp-48h]
  char *v367; // [rsp+C0h] [rbp-40h]
  unsigned int v368; // [rsp+C8h] [rbp-38h]
  unsigned int v369; // [rsp+CCh] [rbp-34h]
  unsigned int v370; // [rsp+D0h] [rbp-30h]
  HMODULE phModule; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v372; // [rsp+E8h] [rbp-18h]
  PVOID v373; // [rsp+F0h] [rbp-10h]
  size_t v374; // [rsp+F8h] [rbp-8h]
  PVOID v375; // [rsp+100h] [rbp+0h]
  unsigned int v376; // [rsp+108h] [rbp+8h]
  unsigned int v377; // [rsp+10Ch] [rbp+Ch]
  int v378; // [rsp+110h] [rbp+10h]
  unsigned int v379; // [rsp+114h] [rbp+14h]
  void *v380; // [rsp+118h] [rbp+18h]
  PVOID v381; // [rsp+120h] [rbp+20h]
  PVOID v382; // [rsp+128h] [rbp+28h]
  PVOID v383; // [rsp+130h] [rbp+30h]
  HANDLE hObject; // [rsp+138h] [rbp+38h]
  int v385; // [rsp+140h] [rbp+40h]
  int v386; // [rsp+144h] [rbp+44h]
  unsigned __int64 v387; // [rsp+148h] [rbp+48h]
  _QWORD *v388; // [rsp+150h] [rbp+50h]
  int v389; // [rsp+158h] [rbp+58h]
  unsigned int v390; // [rsp+160h] [rbp+60h]
  int v391; // [rsp+164h] [rbp+64h]
  unsigned int v392; // [rsp+168h] [rbp+68h]
  int v393; // [rsp+16Ch] [rbp+6Ch]
  size_t Size; // [rsp+170h] [rbp+70h]
  size_t v395; // [rsp+178h] [rbp+78h]
  unsigned __int64 v396; // [rsp+180h] [rbp+80h]
  HANDLE v397; // [rsp+188h] [rbp+88h]
  unsigned __int64 v398; // [rsp+190h] [rbp+90h]
  SIZE_T v399; // [rsp+198h] [rbp+98h]
  PVOID v400; // [rsp+1A0h] [rbp+A0h]
  __int64 v401; // [rsp+1A8h] [rbp+A8h] BYREF
  LPCWSTR lpFileName; // [rsp+1B0h] [rbp+B0h]
  int v403; // [rsp+1B8h] [rbp+B8h]
  void *Src; // [rsp+1C0h] [rbp+C0h]
  void *v405; // [rsp+1C8h] [rbp+C8h]
  int v406; // [rsp+1D0h] [rbp+D0h]
  char *v407; // [rsp+1D8h] [rbp+D8h]
  __int64 *v408; // [rsp+1E0h] [rbp+E0h]
  __int64 v409; // [rsp+1E8h] [rbp+E8h]
  _OWORD *v410; // [rsp+1F0h] [rbp+F0h]
  __int64 v411; // [rsp+1F8h] [rbp+F8h]
  int v412; // [rsp+200h] [rbp+100h]
  __int64 v413; // [rsp+208h] [rbp+108h]
  __int64 v414; // [rsp+210h] [rbp+110h]
  int v415; // [rsp+218h] [rbp+118h]
  _QWORD *v416; // [rsp+220h] [rbp+120h]
  __int64 v417; // [rsp+228h] [rbp+128h]
  _DWORD *v418; // [rsp+230h] [rbp+130h]
  _QWORD v419[2]; // [rsp+238h] [rbp+138h] BYREF
  unsigned int v420; // [rsp+248h] [rbp+148h]
  unsigned int v421; // [rsp+24Ch] [rbp+14Ch]
  int v422; // [rsp+250h] [rbp+150h]
  unsigned int *v423[3]; // [rsp+258h] [rbp+158h] BYREF
  int v424; // [rsp+270h] [rbp+170h]
  int v425; // [rsp+274h] [rbp+174h]
  int v426; // [rsp+278h] [rbp+178h]
  unsigned int v427; // [rsp+27Ch] [rbp+17Ch]
  __int64 v428; // [rsp+280h] [rbp+180h]
  unsigned __int64 v429; // [rsp+288h] [rbp+188h]
  int v430; // [rsp+290h] [rbp+190h]
  PVOID *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v2 = a2;
  *a2 = 0;
  v401 = 0LL;
  lpFileName = 0LL;
  v423[1] = (unsigned int *)&v401;
  v423[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v423[2] = (unsigned int *)&v401;
  v403 = 0;
  appended = Common::StringBuilder::AppendString(v423, a1);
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
    goto LABEL_551;
  }
  appended = Common::StringBuilder::AppendString(v423, L"\\gnsdk_fp.dll");
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 967LL;
    goto LABEL_5;
  }
  v6 = 1;
  v7 = -1LL;
  hObject = CreateFileW(lpFileName, 8u, 1u, 0LL, 3u, 0x20000000u, 0LL);
  if ( hObject == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError == 5 )
    {
      *v2 = 1;
    }
    else if ( LastError )
    {
      v4 = wil::details::in1diag3::Return_Win32Msg(
             (wil::details::in1diag3 *)retaddr,
             (void *)0x3DB,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)LastError,
             (__int64)"Cannot open file %ws to evaluate whether it needs ACL repairing",
             (const char *)lpFileName);
      goto LABEL_549;
    }
    goto LABEL_548;
  }
  v378 = 0;
  if ( !hObject )
  {
    v4 = -2147024809;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x3DF,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
    goto LABEL_549;
  }
  P = 0LL;
  v9 = 0;
  v372 = 0LL;
  v10 = 0LL;
  v373 = 0LL;
  Src = &unk_1802661C0;
  v400 = 0LL;
  Size = 160LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v12 = Heap;
  if ( !Heap )
  {
    v13 = -1073741801;
    goto LABEL_40;
  }
  memcpy_0(Heap, Src, Size);
  v336 = Size;
  v339 = v12;
  v395 = 8LL;
  v405 = &unk_180266100;
  v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  v381 = v14;
  v15 = v14;
  if ( !v14 )
  {
    v13 = -1073741801;
LABEL_39:
    v10 = v12;
    goto LABEL_40;
  }
  memcpy_0(v14, v405, v395);
  v374 = v395;
  v400 = v15;
  v387 = __rdtsc();
  v16 = -1;
  if ( (unsigned int)(Size + 4) >= 4 )
    v16 = Size + 4;
  v13 = (unsigned int)Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(Size + 4) < 4 )
    goto LABEL_38;
  v17 = v16 + 8;
  v18 = -1;
  if ( v17 >= 8 )
    v18 = v17;
  v13 = v17 < 8 ? -805306219 : 0x10000000;
  if ( v17 < 8 )
  {
LABEL_38:
    v2 = a2;
    goto LABEL_39;
  }
  v19 = -1;
  if ( (unsigned int)(v395 + 4) >= 4 )
    v19 = v395 + 4;
  v13 = (unsigned int)v395 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v395 + 4) < 4 )
    goto LABEL_74;
  v20 = v19;
  v21 = v19 + v18;
  v22 = -1;
  if ( v20 + v18 >= v18 )
    v22 = v20 + v18;
  v13 = v21 < v18 ? -805306219 : 0x10000000;
  if ( v21 < v18 )
    goto LABEL_74;
  v23 = v22 + 12;
  v24 = -1;
  if ( v22 + 12 >= v22 )
    v24 = v22 + 12;
  v13 = v23 < v22 ? -805306219 : 0x10000000;
  if ( v23 < v22 )
    goto LABEL_74;
  v25 = v24 + 12;
  v26 = -1;
  if ( v24 + 12 >= v24 )
    v26 = v24 + 12;
  v13 = v25 < v24 ? -805306219 : 0x10000000;
  if ( v25 < v24 )
    goto LABEL_74;
  v334 = v26;
  v27 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v26);
  v28 = v27;
  if ( !v27 )
  {
    v13 = -1073741801;
LABEL_37:
    v9 = 0;
    goto LABEL_38;
  }
  P = v27;
  v29 = 0;
  v333 = 0;
  v389 = 24;
  v30 = v27 + 4;
  v31 = -1LL;
  if ( v30 >= v28 )
    v31 = (__int64)v30;
  v13 = v30 < v28 ? 0xC0000095 : 0;
  if ( v30 >= v28 )
  {
    if ( v28 + 8 > &v28[v334] )
    {
      v13 = -1073741789;
      goto LABEL_37;
    }
    *(_DWORD *)v28 = 4;
    *(_DWORD *)v31 = v389;
    v29 = 1;
    v333 = 1;
  }
  if ( v30 < v28 )
    goto LABEL_37;
  v32 = v336;
  v33 = P;
  v34 = 0;
  if ( !v29 )
  {
LABEL_69:
    v40 = -1LL;
    if ( v33 + 4 >= v33 )
      v40 = (__int64)(v33 + 4);
    v13 = v33 + 4 < v33 ? 0xC0000095 : 0;
    if ( v33 + 4 < v33 )
      goto LABEL_76;
    if ( &v33[v32 + 4] <= &P[v334] )
    {
      *(_DWORD *)v33 = v32;
      memcpy_0((void *)v40, v12, v32);
      v29 = ++v333;
      goto LABEL_76;
    }
    v13 = -1073741789;
LABEL_74:
    v9 = 0;
    goto LABEL_38;
  }
  while ( 1 )
  {
    v35 = -1;
    if ( *(_DWORD *)v33 < 0xFFFFFFFC )
      v35 = *(_DWORD *)v33 + 4;
    v13 = *(_DWORD *)v33 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(*(_DWORD *)v33 + 4) < 4 )
      break;
    v36 = v35;
    v37 = v33;
    v38 = &v33[v35];
    v39 = -1LL;
    if ( v38 >= v33 )
      v39 = (__int64)&v33[v36];
    v33 = (char *)v39;
    v13 = v38 < v37 ? 0xC0000095 : 0;
    if ( v38 < v37 )
      break;
    if ( ++v34 >= v29 )
    {
      v32 = v336;
      goto LABEL_69;
    }
  }
LABEL_76:
  v41 = v334;
  v42 = 0LL;
  if ( v13 < 0 )
  {
LABEL_504:
    v9 = 0;
    goto LABEL_505;
  }
  v43 = v374;
  if ( (_DWORD)v374 )
  {
    v44 = P;
    v45 = 0;
    if ( v29 )
    {
      while ( 1 )
      {
        v46 = -1;
        if ( *(_DWORD *)v44 < 0xFFFFFFFC )
          v46 = *(_DWORD *)v44 + 4;
        v13 = *(_DWORD *)v44 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(*(_DWORD *)v44 + 4) < 4 )
          break;
        v47 = v46;
        v48 = v44;
        v49 = &v44[v46];
        v50 = -1LL;
        if ( v49 >= v44 )
          v50 = (__int64)&v44[v47];
        v44 = (char *)v50;
        v13 = v49 < v48 ? 0xC0000095 : 0;
        if ( v49 < v48 )
          break;
        if ( ++v45 >= v29 )
        {
          v43 = v374;
          goto LABEL_87;
        }
      }
    }
    else
    {
LABEL_87:
      v51 = -1LL;
      if ( v44 + 4 >= v44 )
        v51 = (__int64)(v44 + 4);
      v13 = v44 + 4 < v44 ? 0xC0000095 : 0;
      if ( v44 + 4 >= v44 )
      {
        if ( &v44[v43 + 4] > &P[v334] )
          goto LABEL_91;
        *(_DWORD *)v44 = v43;
        memcpy_0((void *)v51, v381, v43);
        v41 = v334;
        v29 = ++v333;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_92;
  v396 = v387;
  v52 = P;
  v53 = 0;
  if ( v29 )
  {
    v54 = v377;
    while ( 1 )
    {
      v55 = -1;
      v56 = *(_DWORD *)v52 + 4;
      if ( *(_DWORD *)v52 < 0xFFFFFFFC )
        v55 = *(_DWORD *)v52 + 4;
      v13 = *(_DWORD *)v52 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( v56 >= 4 )
        v54 = v55;
      v377 = v54;
      if ( v56 < 4 )
        break;
      v57 = v52;
      v58 = &v52[v54];
      v59 = -1LL;
      if ( v58 >= v52 )
        v59 = (__int64)&v52[v54];
      v52 = (char *)v59;
      v13 = v58 < v57 ? 0xC0000095 : 0;
      if ( v58 < v57 )
        break;
      if ( ++v53 >= v29 )
        goto LABEL_107;
    }
  }
  else
  {
LABEL_107:
    v60 = -1LL;
    if ( v52 + 4 >= v52 )
      v60 = (__int64)(v52 + 4);
    v13 = v52 + 4 < v52 ? 0xC0000095 : 0;
    if ( v52 + 4 >= v52 )
    {
      if ( v52 + 12 > &P[v41] )
        goto LABEL_91;
      *(_DWORD *)v52 = 8;
      *(_QWORD *)v60 = v396;
      v41 = v334;
      v29 = ++v333;
    }
  }
  if ( v13 < 0 )
    goto LABEL_92;
  v397 = hObject;
  v61 = P;
  v62 = 0;
  if ( !v29 )
  {
LABEL_124:
    v69 = -1LL;
    if ( v61 + 4 >= v61 )
      v69 = (__int64)(v61 + 4);
    v13 = v61 + 4 < v61 ? 0xC0000095 : 0;
    if ( v61 + 4 < v61 )
      goto LABEL_129;
    if ( v61 + 12 <= &P[v41] )
    {
      *(_DWORD *)v61 = 8;
      *(_QWORD *)v69 = v397;
      v41 = v334;
      v29 = ++v333;
      goto LABEL_129;
    }
LABEL_91:
    v13 = -1073741789;
    goto LABEL_92;
  }
  v63 = v376;
  while ( 1 )
  {
    v64 = -1;
    v65 = *(_DWORD *)v61 + 4;
    if ( *(_DWORD *)v61 < 0xFFFFFFFC )
      v64 = *(_DWORD *)v61 + 4;
    v13 = *(_DWORD *)v61 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( v65 >= 4 )
      v63 = v64;
    v376 = v63;
    if ( v65 < 4 )
      break;
    v66 = v61;
    v67 = &v61[v63];
    v68 = -1LL;
    if ( v67 >= v61 )
      v68 = (__int64)&v61[v63];
    v61 = (char *)v68;
    v13 = v67 < v66 ? 0xC0000095 : 0;
    if ( v67 < v66 )
      break;
    if ( ++v62 >= v29 )
      goto LABEL_124;
  }
LABEL_129:
  if ( v13 >= 0 )
  {
    v367 = 0LL;
    v70 = 0;
    v346 = 0LL;
    v331 = 0;
    v71 = 0LL;
    v368 = 0;
    v72 = 0LL;
    v382 = 0LL;
    v374 = 0LL;
    v351 = 0;
    v381 = 0LL;
    v345 = 0;
    v365 = 0LL;
    v398 = __rdtsc();
    v73 = -1;
    if ( v41 < 0xFFFFFFF8 )
      v73 = v41 + 8;
    v74 = v41 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
    if ( v41 + 8 >= 8 )
    {
      v75 = (v73 + 7) & 0xFFFFFFF8;
      if ( v75 >= v73 )
      {
        v370 = (v73 + 7) & 0xFFFFFFF8;
        v76 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v75);
        v77 = v76;
        if ( v76 )
        {
          v78 = -1LL;
          *(_DWORD *)v76 = v333;
          v79 = v76 + 4;
          if ( v77 + 4 >= v77 )
            v78 = (unsigned __int64)(v77 + 4);
          v74 = v77 + 4 < v77 ? 0xC0000095 : 0;
          if ( v79 < v77 )
            goto LABEL_144;
          v80 = -1LL;
          *(_DWORD *)v78 = v334;
          if ( v78 + 4 >= v78 )
            v80 = v78 + 4;
          v74 = v78 + 4 < v78 ? 0xC0000095 : 0;
          if ( v78 + 4 < v78 )
          {
LABEL_144:
            v72 = 0LL;
            v70 = 0;
          }
          else
          {
            *(_QWORD *)&v77[v370 - 8] = v398;
            memcpy_0((void *)v80, P, v334);
            v367 = v77;
            v72 = v77;
            v77 = 0LL;
            v70 = v370;
            v331 = v370;
          }
          if ( v77 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
            v70 = v331;
            v72 = v367;
          }
        }
        else
        {
          v74 = -1073741801;
          v70 = 0;
          v72 = 0LL;
        }
        v29 = v333;
      }
      else
      {
        v74 = -1073741675;
        v70 = 0;
      }
    }
    LastErrorValue = v74 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_477;
    v408 = 0LL;
    v82 = 0LL;
    v409 = 0LL;
    v410 = 0LL;
    v411 = 0LL;
    v383 = 0LL;
    v407 = 0LL;
    v388 = 0LL;
    if ( !v72 )
    {
      v83 = -1073741811;
      goto LABEL_205;
    }
    v84 = v70;
    v380 = (void *)v70;
    if ( v70 )
    {
      v353 = v70 + 8;
      ProcessHeap = GetProcessHeap();
      v86 = (char *)RtlAllocateHeap(ProcessHeap, 0, v84 + 8);
      v359 = v86;
      if ( v86 )
      {
        v87 = (unsigned __int8 *)v367;
        v88 = 0;
        v332 = 0;
        v89 = 0LL;
        if ( v84 )
        {
          do
            v88 ^= v367[v89++];
          while ( v89 < v84 );
          v332 = v88;
        }
        v427 = 0;
        v90 = -1;
        v343 = 0;
        v91 = v86;
        v92 = 0;
        v341 = 0;
        v425 = -1;
        v429 = 0xC81ECB17B1B54A58uLL;
        v93 = v84 & 7;
        if ( (v84 & 7) != 0 )
        {
          v94 = 0;
          v337 = 0;
          v95 = 56;
          v96 = 0;
          v97 = 0;
          do
          {
            v428 = (__int64)(v87 + 1);
            v98 = *v87;
            if ( v94 >= 4 )
              v96 |= v98 << v95;
            else
              v97 |= v98 << (v95 - 32);
            v95 -= 8;
            v94 = v337 + 1;
            v337 = v94;
            v87 = (unsigned __int8 *)v428;
          }
          while ( v94 < (int)v93 );
          v341 = v97;
          v42 = 0LL;
          v343 = v96;
          v99 = 0;
          v92 = v341 ^ 0xB17A307A;
          v100 = v96 ^ 0x42F6B18D;
          v427 = v341 ^ 0xB17A307A;
          v425 = v96 ^ 0x42F6B18D;
          if ( (v84 & 7) != 0 )
          {
            do
            {
              v428 = (__int64)(v91 + 1);
              if ( v99 >= 4 )
              {
                v100 = __ROL4__(v100, 8);
                v101 = v100;
              }
              else
              {
                v92 = __ROL4__(v92, 8);
                v101 = v92;
              }
              *v91 = v101;
              ++v99;
              v91 = (_BYTE *)v428;
            }
            while ( v99 < (int)v93 );
            v92 = v427;
            v100 = v425;
          }
          if ( v93 <= 4 )
          {
            v425 = 0;
            v90 = 0;
            if ( v93 < 4 )
            {
              v92 = v92 >> (8 * (4 - v93)) << (8 * (4 - v93));
              v427 = v92;
            }
          }
          else
          {
            v90 = v100 >> (8 * (8 - v93)) << (8 * (8 - v93));
            v425 = v90;
          }
        }
        v428 = v84 >> 3;
        if ( v84 >> 3 )
        {
          v102 = v91 + 7;
          v103 = v343;
          v104 = v87 + 2;
          v105 = v341;
          v106 = v428;
          v107 = WORD2(v429);
          v108 = HIWORD(HIDWORD(v429));
          v363 = WORD1(v429);
          do
          {
            v109 = v104[1] | ((*v104 | ((*(v104 - 1) | (*(v104 - 2) << 8)) << 8)) << 8);
            v110 = v104[5] | ((v104[4] | ((v104[3] | (v104[2] << 8)) << 8)) << 8);
            v428 = (__int64)(v104 + 8);
            v111 = v110 ^ v90;
            v112 = HIDWORD(v429) ^ v92 ^ v109 ^ (v111 - 19032);
            v113 = (__ROR4__(v112, 7) + WORD1(v429) * __ROR4__(v92 ^ v109 ^ (v111 - 19032), 15)) ^ v111;
            v114 = (v107 * __ROR4__(v113 - 1313519016, 9) - __ROR4__(v113, 10)) ^ v112;
            v115 = (__ROL4__(v114, 5) + v108 * __ROL4__(v107 ^ v114, 4)) ^ v113;
            v116 = (HIDWORD(v429) - (v115 ^ 0xB1B54A58)) ^ v114;
            v117 = (WORD1(v429) * (v116 - 19032) - (v116 >> 6)) ^ v115;
            v118 = (19032 * (v107 ^ __ROR4__(v117, 15))) ^ v116;
            v119 = (v107 * (v108 + __ROR4__(~v118, 3))) ^ v117;
            v120 = (v119 - HIDWORD(v429) - 19032) ^ v118;
            v121 = (v363 * (v120 ^ v108)) ^ __ROR4__(v120, 10) ^ v119;
            v122 = __ROR4__(v121, 3) ^ (v107 * __ROL4__(v121 ^ 0x4A58, 6)) ^ v120;
            v123 = (19032 * (__ROR4__(v122, 15) - v108)) ^ v121;
            v124 = (v123 >> 15) ^ (19032 * __ROL4__(v123 - v107, 3)) ^ (v123 >> 1) ^ (19032 * (v123 ^ v108)) ^ v122;
            v125 = (WORD1(v429) * (v124 - v107) - (v124 >> 13)) ^ v123;
            v126 = __ROR4__(v125, 11) ^ (v107 * __ROR4__(-1313519016 - v125, 9)) ^ v124;
            v127 = (v126 - v108 + 1313519016) ^ v125;
            v128 = (19032 * (v363 ^ v127) - __ROR4__(v127, 7)) ^ v126;
            v129 = (WORD1(v429) * __ROL4__(v128 ^ v108, 4) - __ROR4__(v128, 16)) ^ v127;
            v130 = (__ROR4__(v129, 4) + v107 * __ROR4__(-1313519016 - v129, 10)) ^ v128;
            v131 = __ROR4__(v130, 9) ^ (v108 * __ROR4__(v130 + 1313519016, 4)) ^ v129;
            v132 = (19032 * __ROL4__(HIDWORD(v429) ^ v131, 8) - __ROL4__(v131, 2)) ^ v130;
            v133 = (WORD1(v429) * __ROR4__(HIDWORD(v429) - v132, 11) - __ROR4__(v132, 12)) ^ v131;
            v134 = (v133 >> 8) ^ (v107 * (WORD1(v429) ^ v133)) ^ v132;
            v427 = v105 ^ v134;
            v105 = v109;
            v135 = v103 ^ HIDWORD(v429) ^ v133 ^ v134 ^ 0xB1B54A58;
            v103 = v110;
            v425 = v135;
            *(v102 - 4) = v427;
            v427 = __ROR4__(v427, 8);
            v104 = (unsigned __int8 *)v428;
            *v102 = v425;
            v102 += 8;
            v425 = __ROR4__(v425, 8);
            *(v102 - 13) = v427;
            v427 = __ROR4__(v427, 8);
            *(v102 - 9) = v425;
            v425 = __ROR4__(v425, 8);
            *(v102 - 14) = v427;
            v427 = __ROR4__(v427, 8);
            *(v102 - 10) = v425;
            v425 = __ROR4__(v425, 8);
            *(v102 - 15) = v427;
            *(v102 - 11) = v425;
            v92 = __ROR4__(v427, 8);
            v90 = __ROR4__(v425, 8);
            v427 = v92;
            v425 = v90;
            --v106;
          }
          while ( v106 );
          v88 = v332;
          v7 = -1LL;
          v42 = 0LL;
          v82 = v388;
          v84 = (unsigned __int64)v380;
        }
        *(_QWORD *)&v359[v84] = v88;
        v407 = (char *)(v84 + 8);
        v383 = v359;
        v408 = &qword_1802661B0;
        v409 = 8LL;
        v411 = 160LL;
        v410 = xmmword_180266110;
        v136 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
        v137 = v136;
        if ( v136 )
        {
          *v136 = v353;
          v138 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v353);
          if ( !v138 )
            goto LABEL_179;
          *((_QWORD *)v137 + 1) = v138;
          memcpy_0(v138, v359, v353);
          v137[4] = 160;
          v139 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( !v139 )
            goto LABEL_179;
          *((_QWORD *)v137 + 3) = v139;
          *v139 = xmmword_180266110[0];
          v139[1] = xmmword_180266110[1];
          v139[2] = xmmword_180266110[2];
          v139[3] = xmmword_180266110[3];
          v139[4] = xmmword_180266110[4];
          v139[5] = xmmword_180266110[5];
          v139[6] = xmmword_180266110[6];
          v139[7] = xmmword_180266110[7];
          v139[8] = xmmword_180266110[8];
          v139[9] = xmmword_180266110[9];
          v137[8] = 8;
          v140 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
          if ( v140 )
          {
            *((_QWORD *)v137 + 5) = v140;
            v82 = v137;
            *v140 = qword_1802661B0;
            v83 = 0;
            v137 = 0LL;
          }
          else
          {
LABEL_179:
            v83 = -1073741801;
          }
          if ( v137 )
          {
            v141 = (void *)*((_QWORD *)v137 + 1);
            if ( v141 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v141);
              *((_QWORD *)v137 + 1) = 0LL;
            }
            v142 = (void *)*((_QWORD *)v137 + 3);
            if ( v142 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v142);
              *((_QWORD *)v137 + 3) = 0LL;
            }
            v143 = (void *)*((_QWORD *)v137 + 5);
            if ( v143 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v143);
              *((_QWORD *)v137 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v137);
          }
        }
        else
        {
          v83 = -1073741801;
        }
        v29 = v333;
        if ( v83 >= 0 )
        {
          v382 = v82;
          v82 = 0LL;
        }
        goto LABEL_195;
      }
      v29 = v333;
    }
    v83 = -1073741823;
LABEL_195:
    if ( v383 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v383);
      v29 = v333;
      v383 = 0LL;
    }
    if ( v82 )
    {
      v144 = (void *)v82[1];
      if ( v144 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v144);
        v82[1] = 0LL;
      }
      v145 = (void *)v82[3];
      if ( v145 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
        v82[3] = 0LL;
      }
      v146 = (void *)v82[5];
      if ( v146 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
        v82[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v82);
      v29 = v333;
    }
LABEL_205:
    LastErrorValue = v83 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_476;
    v147 = (const void **)v382;
    v148 = -1;
    v149 = *((_DWORD *)v382 + 8);
    v150 = *((_DWORD *)v382 + 4);
    if ( *(_DWORD *)v382 < 0xFFFFFFFC )
      v148 = *(_DWORD *)v382 + 4;
    v151 = *(_DWORD *)v382 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(*(_DWORD *)v382 + 4) >= 4 )
    {
      v152 = v148 + 4;
      v153 = -1;
      if ( v148 + 4 >= v148 )
        v153 = v148 + 4;
      v151 = v152 < v148 ? 0xC0000095 : 0;
      if ( v152 >= v148 )
      {
        v154 = v153 + v150;
        v155 = -1;
        if ( v153 + v150 >= v153 )
          v155 = v153 + v150;
        v151 = v154 < v153 ? 0xC0000095 : 0;
        if ( v154 >= v153 )
        {
          v156 = v155 + 4;
          v157 = -1;
          if ( v155 + 4 >= v155 )
            v157 = v155 + 4;
          v151 = v156 < v155 ? 0xC0000095 : 0;
          if ( v156 >= v155 )
          {
            v158 = v369;
            v159 = v157 + v149;
            v160 = -1;
            if ( v157 + v149 >= v157 )
              v160 = v157 + v149;
            v151 = v159 < v157 ? 0xC0000095 : 0;
            if ( v159 >= v157 )
              v158 = v160;
            v369 = v158;
          }
        }
      }
    }
    if ( v151 >= 0 )
    {
      v161 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v369);
      v162 = v161;
      if ( v161 )
      {
        v163 = -1LL;
        *(_DWORD *)v161 = *(_DWORD *)v382;
        v164 = v161 + 4;
        if ( v162 + 4 >= v162 )
          v163 = (__int64)(v162 + 4);
        v151 = v162 + 4 < v162 ? 0xC0000095 : 0;
        v354 = v163;
        if ( v164 >= v162 )
        {
          memcpy_0((void *)v163, v147[1], *(unsigned int *)v147);
          v165 = -1LL;
          v166 = v354 + *(unsigned int *)v147;
          if ( v166 >= v354 )
            v165 = v354 + *(unsigned int *)v147;
          v151 = v166 < v354 ? 0xC0000095 : 0;
          if ( v166 >= v354 )
          {
            v167 = -1LL;
            *(_DWORD *)v165 = *((_DWORD *)v147 + 4);
            if ( v165 + 4 >= v165 )
              v167 = v165 + 4;
            v151 = v165 + 4 < v165 ? 0xC0000095 : 0;
            v355 = v167;
            if ( v165 + 4 >= v165 )
            {
              memcpy_0((void *)v167, v147[3], *((unsigned int *)v147 + 4));
              v168 = -1LL;
              v169 = v355 + *((unsigned int *)v147 + 4);
              if ( v169 >= v355 )
                v168 = v355 + *((unsigned int *)v147 + 4);
              v151 = v169 < v355 ? 0xC0000095 : 0;
              if ( v169 >= v355 )
              {
                v170 = -1LL;
                *(_DWORD *)v168 = *((_DWORD *)v147 + 8);
                if ( v168 + 4 >= v168 )
                  v170 = v168 + 4;
                v151 = v168 + 4 < v168 ? 0xC0000095 : 0;
                v356 = v170;
                if ( v168 + 4 >= v168 )
                {
                  memcpy_0((void *)v170, v147[5], *((unsigned int *)v147 + 8));
                  v171 = v356 + *((unsigned int *)v147 + 8);
                  v151 = v171 < v356 ? 0xC0000095 : 0;
                  if ( v171 >= v356 )
                  {
                    v374 = (size_t)v162;
                    v162 = 0LL;
                    v351 = v369;
                  }
                }
              }
            }
          }
        }
        if ( v162 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v162);
      }
      else
      {
        v151 = -1073741801;
      }
      v29 = v333;
    }
    LastErrorValue = v151 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_476;
    v413 = 0LL;
    v172 = 0;
    v390 = 0;
    v173 = 0;
    v414 = 0LL;
    v391 = 0;
    v415 = 28;
    v412 = 40;
    v406 = 40;
    if ( v29 <= 1 )
      goto LABEL_248;
    v174 = (unsigned __int64)P;
    v175 = 0;
    while ( 1 )
    {
      v176 = -1LL;
      if ( v174 + 4 >= v174 )
        v176 = v174 + 4;
      LastErrorValue = v174 + 4 < v174 ? 0xC0000095 : 0;
      if ( v174 + 4 < v174 )
        break;
      v177 = *(unsigned int *)v174;
      v174 = -1LL;
      v178 = v176 + v177;
      if ( v178 >= v176 )
        v174 = v178;
      LastErrorValue = v178 < v176 ? 0xC0000095 : 0;
      if ( v178 < v176 )
        break;
      if ( ++v175 )
      {
        v179 = *(_DWORD *)v174;
        v180 = -1LL;
        if ( v174 + 4 >= v174 )
          v180 = v174 + 4;
        LastErrorValue = v174 + 4 < v174 ? 0xC0000095 : 0;
        if ( v174 + 4 >= v174 )
        {
          v390 = *(_DWORD *)v174;
          v181 = 0LL;
          v172 = v179;
          if ( v179 )
            v181 = v180;
          v413 = v181;
        }
        break;
      }
    }
    if ( LastErrorValue < 0 )
      goto LABEL_476;
    if ( v29 <= 2 )
    {
LABEL_248:
      LastErrorValue = -1073741811;
    }
    else
    {
      v182 = (unsigned __int64)P;
      v183 = 0;
      while ( 1 )
      {
        v184 = -1LL;
        if ( v182 + 4 >= v182 )
          v184 = v182 + 4;
        LastErrorValue = v182 + 4 < v182 ? 0xC0000095 : 0;
        if ( v182 + 4 < v182 )
          break;
        v185 = *(unsigned int *)v182;
        v182 = -1LL;
        v186 = v184 + v185;
        if ( v186 >= v184 )
          v182 = v186;
        LastErrorValue = v186 < v184 ? 0xC0000095 : 0;
        if ( v186 < v184 )
          break;
        if ( (unsigned int)++v183 >= 2 )
        {
          v187 = *(_DWORD *)v182;
          v188 = -1LL;
          if ( v182 + 4 >= v182 )
            v188 = v182 + 4;
          LastErrorValue = v182 + 4 < v182 ? 0xC0000095 : 0;
          if ( v182 + 4 >= v182 )
          {
            v391 = *(_DWORD *)v182;
            v189 = 0LL;
            v173 = v187;
            if ( v187 )
              v189 = v188;
            v414 = v189;
          }
          break;
        }
      }
      if ( LastErrorValue < 0 )
        goto LABEL_476;
      v190 = -1;
      if ( v172 < 0xFFFFFFD0 )
        v190 = v172 + 48;
      LastErrorValue = v172 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
      if ( v172 + 48 < 0x30 )
        goto LABEL_292;
      v191 = v190 + 4;
      v192 = -1;
      if ( v190 + 4 >= v190 )
        v192 = v190 + 4;
      LastErrorValue = v191 < v190 ? 0xC0000095 : 0;
      if ( v191 < v190 )
      {
LABEL_292:
        v195 = v379;
      }
      else
      {
        v193 = v192 + v173;
        v194 = -1;
        v195 = v379;
        if ( v192 + v173 >= v192 )
          v194 = v192 + v173;
        LastErrorValue = v193 < v192 ? 0xC0000095 : 0;
        if ( v193 >= v192 )
          v195 = v194;
        v379 = v195;
      }
      if ( LastErrorValue < 0 )
        goto LABEL_476;
      if ( v195 > 0x400000 )
      {
        LastErrorValue = -2147418113;
LABEL_476:
        v71 = v346;
        goto LABEL_477;
      }
      v345 = v195;
    }
    if ( LastErrorValue < 0 )
      goto LABEL_476;
    v196 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v345);
    v197 = v196;
    if ( !v196 )
    {
      LastErrorValue = -805306345;
      goto LABEL_476;
    }
    v381 = v196;
    if ( !v374 )
    {
      LastErrorValue = -2147024809;
      goto LABEL_476;
    }
    v419[0] = v374;
    v420 = v351;
    v421 = v345;
    v419[1] = v196;
    v422 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddressForCaller = (__int64 (__fastcall *)(__int64, _QWORD *))GetProcAddressForCaller(
                                                                              (__int64)phModule,
                                                                              "NtQuerySystemInformation",
                                                                              retaddr)) != 0LL )
    {
      v201 = ProcAddressForCaller(134LL, v419);
      v199 = v345;
      LastErrorValue = v201 | 0x10000000;
      if ( v201 >= 0 )
        v199 = v421;
    }
    else
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v198 = LastErrorValue < 0;
      if ( LastErrorValue > 0 )
      {
        LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
        v198 = LastErrorValue < 0;
      }
      if ( !v198 )
        LastErrorValue = -2147467259;
      v199 = v345;
    }
    if ( LastErrorValue == -805306333 )
    {
      LastErrorValue = -2147024774;
      goto LABEL_476;
    }
    if ( LastErrorValue < 0 )
      goto LABEL_476;
    v360 = 0LL;
    if ( v199 < 4 )
    {
      v202 = -1073741762;
      goto LABEL_321;
    }
    v203 = *v197;
    v348 = *v197;
    v204 = -1LL;
    if ( v197 + 1 >= v197 )
      v204 = (unsigned __int64)(v197 + 1);
    v202 = v197 + 1 < v197 ? 0xC0000095 : 0;
    if ( v197 + 1 < v197 )
      goto LABEL_321;
    if ( v199 - 4 < (unsigned int)v203 )
    {
LABEL_320:
      v202 = -1073741762;
      goto LABEL_321;
    }
    v205 = -1LL;
    if ( v203 + v204 >= v204 )
      v205 = v203 + v204;
    v202 = v203 + v204 < v204 ? 0xC0000095 : 0;
    if ( v203 + v204 < v204 )
      goto LABEL_321;
    v206 = -1;
    if ( (unsigned int)v203 < 0xFFFFFFFC )
      v206 = v203 + 4;
    v202 = (unsigned int)v203 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v203 + 4) < 4 )
      goto LABEL_321;
    if ( v199 - v206 < 4 )
      goto LABEL_320;
    v207 = *(unsigned int *)v205;
    v352 = *(_DWORD *)v205;
    v208 = -1LL;
    if ( v205 + 4 >= v205 )
      v208 = v205 + 4;
    v202 = v205 + 4 < v205 ? 0xC0000095 : 0;
    v357 = (const void *)v208;
    if ( v205 + 4 < v205 )
      goto LABEL_321;
    v209 = v206 + 4;
    v210 = -1;
    if ( v206 + 4 >= v206 )
      v210 = v206 + 4;
    v202 = v209 < v206 ? 0xC0000095 : 0;
    if ( v209 < v206 )
      goto LABEL_321;
    if ( v199 - v210 < (unsigned int)v207 )
    {
LABEL_338:
      v202 = -1073741762;
      goto LABEL_321;
    }
    v211 = -1LL;
    if ( v208 + v207 >= v208 )
      v211 = v208 + v207;
    v202 = v208 + v207 < v208 ? 0xC0000095 : 0;
    if ( v208 + v207 < v208 )
      goto LABEL_321;
    v212 = v207 + v210;
    v213 = -1;
    if ( (unsigned int)v207 + v210 >= v210 )
      v213 = v207 + v210;
    v202 = v212 < v210 ? 0xC0000095 : 0;
    if ( v212 < v210 )
      goto LABEL_321;
    if ( v199 - v213 < 4 )
      goto LABEL_338;
    v214 = *(_DWORD *)v211;
    v364 = *(_DWORD *)v211;
    v215 = -1LL;
    if ( v211 + 4 >= v211 )
      v215 = v211 + 4;
    v202 = v211 + 4 < v211 ? 0xC0000095 : 0;
    v380 = (void *)v215;
    if ( v211 + 4 < v211 )
      goto LABEL_321;
    v216 = v213 + 4;
    v217 = -1;
    if ( v213 + 4 >= v213 )
      v217 = v213 + 4;
    v202 = v216 < v213 ? 0xC0000095 : 0;
    if ( v216 < v213 )
      goto LABEL_321;
    if ( v199 - v217 < v214 )
      goto LABEL_338;
    v218 = v214 + v217;
    v219 = -1;
    if ( v214 + v217 >= v217 )
      v219 = v214 + v217;
    v202 = v218 < v217 ? 0xC0000095 : 0;
    if ( v218 < v217 )
    {
LABEL_321:
      LastErrorValue = v202 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_476;
      v375 = 0LL;
      v399 = 0LL;
      if ( !v42 || (v233 = (unsigned __int8 *)*((_QWORD *)v42 + 1), (v388 = v233) == 0LL) || !*v42 )
      {
        LastErrorValue = -805306355;
        goto LABEL_476;
      }
      v234 = *v42 - 8LL;
      v358 = v234;
      v235 = GetProcessHeap();
      v236 = (HMODULE)RtlAllocateHeap(v235, 0, v234);
      v237 = 0;
      v380 = v236;
      v238 = v236;
      if ( !v236 )
        goto LABEL_426;
      v239 = 0;
      v428 = 0x7F1137FAB69605ELL;
      v240 = v233;
      v241 = v238;
      v242 = v234 & 7;
      if ( (v234 & 7) != 0 )
      {
        v424 = -1;
        v426 = 0;
        v243 = 0;
        v342 = 0;
        v244 = 56;
        do
        {
          v245 = v240 + 1;
          v246 = *v240;
          v361 = v245;
          if ( v237 >= 4 )
          {
            v247 = v342;
            v243 |= v246 << v244;
          }
          else
          {
            v247 = (v246 << (v244 - 32)) | v342;
            v342 = v247;
          }
          v240 = v361;
          ++v237;
          v244 -= 8;
        }
        while ( v237 < (int)v242 );
        v338 = v243;
        v248 = v247 ^ 0x92F65A5;
        v249 = v338 ^ 0x699A899C;
        v250 = 0;
        v426 = v248;
        v424 = v338 ^ 0x699A899C;
        if ( (v234 & 7) != 0 )
        {
          do
          {
            phModule = (HMODULE)((char *)v241 + 1);
            if ( v250 >= 4 )
            {
              v249 = __ROL4__(v249, 8);
              v251 = v249;
            }
            else
            {
              v248 = __ROL4__(v248, 8);
              v251 = v248;
            }
            *(_BYTE *)v241 = v251;
            ++v250;
            v241 = phModule;
          }
          while ( v250 < (int)v242 );
          v248 = v426;
          v249 = v424;
        }
        if ( v242 <= 4 )
        {
          v424 = 0;
          v252 = 0;
          if ( v242 < 4 )
          {
            v248 = v248 >> (8 * (4 - v242)) << (8 * (4 - v242));
            v426 = v248;
          }
        }
        else
        {
          v252 = v249 >> (8 * (8 - v242)) << (8 * (8 - v242));
          v424 = v252;
        }
      }
      else
      {
        v342 = 0;
        v338 = -1;
        v252 = 0;
        v424 = 0;
        v248 = 0;
        v426 = 0;
      }
      phModule = (HMODULE)(v234 >> 3);
      if ( v234 >> 3 )
      {
        v253 = HIDWORD(v428);
        v254 = v338;
        v255 = v342;
        v256 = phModule;
        v257 = HIWORD(HIDWORD(v428));
        v258 = WORD2(v428);
        v349 = WORD1(v428);
        v259 = v240 + 2;
        v362 = (char *)v241 + 7;
        v344 = WORD2(v428);
        do
        {
          v260 = v259[1] | ((*v259 | ((*(v259 - 1) | (*(v259 - 2) << 8)) << 8)) << 8);
          v261 = v260 ^ v248;
          v262 = v259[4] | ((v259[3] | (v259[2] << 8)) << 8);
          v263 = v259[5];
          phModule = (HMODULE)(v259 + 8);
          v264 = v263 | (v262 << 8);
          v265 = v253 ^ v261 ^ v264 ^ v252 ^ 0xAB69605E;
          v266 = (__ROL4__(v265, 10) + v258 * __ROL4__(v265 + 1419157410, 5)) ^ v261;
          v267 = (WORD1(v428) * __ROR4__(v266 + v253, 9) - __ROL4__(v266, 2)) ^ v265;
          v268 = (24670 * (v267 - v258) - (v267 >> 13)) ^ v266;
          v269 = (v257 * __ROL4__(WORD1(v428) ^ v268, 6) - __ROL4__(v268, 2)) ^ v267;
          v270 = (v253 - (v269 ^ 0xAB69605E)) ^ v268;
          v271 = (v349 * (v270 ^ v258)) ^ __ROR4__(v270, 6) ^ v269;
          v272 = (__ROL4__(v271, 2) + 24670 * __ROR4__(v271 + v253, 15)) ^ v270;
          v273 = (v257 * __ROR4__(v272 + 1419157410, 14) - __ROL4__(v272, 8)) ^ v271;
          v274 = __ROR4__(v273, 10) ^ (v258 * __ROR4__(v273 ^ 0xAB69605E, 12)) ^ v272;
          v275 = (v274 >> 10) ^ (WORD1(v428) * (v274 ^ v257)) ^ v273;
          v276 = (v257 * (__ROR4__(~v275, 5) + 24670)) ^ v274;
          v277 = v275 ^ (v276 - v257) ^ 0xAB69605E;
          v278 = ((v277 >> 2) + v344 * __ROL4__(v277 ^ v257, 2)) ^ v276;
          v279 = (__ROL4__(v278, 7) + WORD1(v428) * __ROR4__(v278 - v253, 6)) ^ v277;
          v280 = (24670 * (v279 ^ v344) + __ROR4__(v279, 9)) ^ v278;
          v281 = (__ROL4__(v280, 7) + v257 * __ROL4__(WORD1(v428) ^ v280, 5)) ^ v279;
          v282 = v253 ^ v280 ^ v281 ^ 0xAB69605E;
          v283 = (v344 * (__ROR4__(v282, 3) - WORD1(v428))) ^ v281;
          v284 = (24670 * __ROR4__(v283 - v253, 1) - __ROR4__(v283, 6)) ^ v282;
          v285 = (__ROL4__(v284, 14) + v257 * __ROL4__(v284 - 1419157410, 3)) ^ v283;
          v286 = (v344 * __ROL4__(v285 - 1419157410, 15) - __ROR4__(v285, 14)) ^ v284;
          v287 = (v286 >> 3) ^ (WORD1(v428) * (v286 ^ 0x605E)) ^ v285;
          v288 = __ROL4__(v287, 2);
          v289 = __ROL4__(v253 ^ v287, 4);
          v290 = v254 ^ v287;
          v254 = v264;
          v424 = v290;
          v258 = v344;
          v291 = v255 ^ v288 ^ (24670 * v289);
          v255 = v260;
          v426 = v291 ^ v286;
          *(v362 - 4) = v291 ^ v286;
          v426 = __ROR4__(v426, 8);
          *v362 = v424;
          v424 = __ROR4__(v424, 8);
          *(v362 - 5) = v426;
          v426 = __ROR4__(v426, 8);
          *(v362 - 1) = v424;
          v424 = __ROR4__(v424, 8);
          *(v362 - 6) = v426;
          v426 = __ROR4__(v426, 8);
          *(v362 - 2) = v424;
          v424 = __ROR4__(v424, 8);
          *(v362 - 7) = v426;
          *(v362 - 3) = v424;
          v248 = __ROR4__(v426, 8);
          v252 = __ROR4__(v424, 8);
          v362 += 8;
          v259 = (unsigned __int8 *)phModule;
          v426 = v248;
          v424 = v252;
          v256 = (HMODULE)((char *)v256 - 1);
        }
        while ( v256 );
        v239 = 0;
        v7 = -1LL;
        v42 = (unsigned int *)v365;
        v234 = v358;
        v238 = (HMODULE)v380;
      }
      for ( i = 0LL; i < v234; ++i )
        v239 ^= *((_BYTE *)v238 + i);
      if ( v239 == *(_QWORD *)((char *)v388 + v234) )
      {
        v375 = v238;
        v293 = 0;
        v238 = 0LL;
        v399 = v234;
      }
      else
      {
        v293 = -1073425151;
      }
      if ( v238 )
        MemoryFree(v238);
      if ( v293 >= 0 )
      {
        v71 = (int *)v375;
        LastErrorValue = 0x10000000;
        v294 = v399;
        v346 = (int *)v375;
        v375 = 0LL;
        v368 = v399;
      }
      else
      {
LABEL_426:
        v294 = 0;
        LastErrorValue = -805306367;
        v71 = 0LL;
      }
      if ( v375 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v375);
        v294 = v368;
        v375 = 0LL;
      }
      if ( LastErrorValue >= 0 )
      {
        if ( v294 >= 4 )
        {
          v295 = -1LL;
          v350 = *v71;
          if ( v71 + 1 >= v71 )
            v295 = (unsigned __int64)(v71 + 1);
          v296 = v71 + 1 < v71 ? 0xC0000095 : 0;
          if ( v71 + 1 < v71 )
            goto LABEL_475;
          if ( v294 - 4 >= 4 )
          {
            v297 = *(unsigned int *)v295;
            v298 = -1LL;
            if ( v295 + 4 >= v295 )
              v298 = v295 + 4;
            v296 = v295 + 4 < v295 ? 0xC0000095 : 0;
            if ( v295 + 4 < v295 )
              goto LABEL_475;
            if ( v294 - 8 >= (unsigned int)v297 )
            {
              v296 = (unsigned int)v297 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
              if ( (unsigned int)v297 >= 0xFFFFFFF8 )
                goto LABEL_475;
              v299 = (unsigned int)v297;
              v300 = v294;
              v301 = v298 + v297;
              if ( (unsigned __int64)v346 + v300 >= v298 + v297 && (unsigned __int64)v346 + v300 - v297 - v298 < 8 )
              {
                v347 = 0;
                v302 = 0LL;
                v366 = 0LL;
                v296 = 0;
                v303 = 0;
                if ( !v298 )
                  goto LABEL_464;
                v304 = -1LL;
                v305 = (char *)v298;
                if ( v301 >= v298 )
                  v304 = v298 + v297;
                v296 = v301 < v298 ? 0xC0000095 : 0;
                if ( v301 < v298 )
                  goto LABEL_472;
                if ( v298 < v304 )
                {
                  v306 = v392;
                  while ( 1 )
                  {
                    v307 = -1LL;
                    if ( v305 + 4 >= v305 )
                      v307 = (unsigned __int64)(v305 + 4);
                    v296 = v305 + 4 < v305 ? 0xC0000095 : 0;
                    if ( v305 + 4 < v305 )
                      goto LABEL_472;
                    if ( v307 > v304 )
                      goto LABEL_467;
                    v308 = -1;
                    v309 = *(_DWORD *)v305 + 4;
                    if ( *(_DWORD *)v305 < 0xFFFFFFFC )
                      v308 = *(_DWORD *)v305 + 4;
                    v296 = *(_DWORD *)v305 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( v309 >= 4 )
                      v306 = v308;
                    v392 = v306;
                    if ( v309 < 4 )
                      goto LABEL_472;
                    v310 = -1LL;
                    v311 = &v305[v306];
                    if ( v311 >= v305 )
                      v310 = (unsigned __int64)&v305[v306];
                    v296 = v311 < v305 ? 0xC0000095 : 0;
                    if ( v311 < v305 )
                      goto LABEL_472;
                    if ( v310 > v304 )
                      goto LABEL_467;
                    ++v303;
                    v305 = (char *)v310;
                    v347 = v303;
                    if ( v310 >= v304 )
                    {
                      v302 = 0LL;
                      break;
                    }
                  }
                }
                if ( v305 == (char *)v304 )
                {
LABEL_464:
                  if ( (_DWORD)v297 )
                  {
                    v302 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v297);
                    v366 = (SIZE_T)v302;
                    if ( !v302 )
                    {
                      v296 = -1073741801;
                      goto LABEL_472;
                    }
                    v296 = 0;
                    v299 = v297;
                  }
                  if ( v298 )
                  {
                    memcpy_0(v302, (const void *)v298, v299);
                    v302 = (PVOID)v366;
                  }
                  v373 = v302;
                  v372 = __PAIR64__(v297, v347);
LABEL_472:
                  if ( v296 < 0 || v350 == (_DWORD)v372 )
                    goto LABEL_475;
                  goto LABEL_474;
                }
LABEL_467:
                v296 = -1073741811;
LABEL_475:
                LastErrorValue = v296 | 0x10000000;
                goto LABEL_476;
              }
            }
          }
        }
LABEL_474:
        v296 = -1073741762;
        goto LABEL_475;
      }
LABEL_477:
      if ( v367 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v367);
      v312 = v382;
      if ( v382 )
      {
        v313 = (void *)*((_QWORD *)v382 + 1);
        if ( v313 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v313);
          v312[1] = 0LL;
        }
        v314 = (void *)v312[3];
        if ( v314 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v314);
          v312[3] = 0LL;
        }
        v315 = (void *)v312[5];
        if ( v315 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v315);
          v312[5] = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v312);
        v382 = 0LL;
      }
      if ( v374 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v374);
      if ( v381 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v381);
      if ( v42 )
      {
        v316 = (void *)*((_QWORD *)v42 + 1);
        if ( v316 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v316);
          *((_QWORD *)v42 + 1) = 0LL;
        }
        v317 = (void *)*((_QWORD *)v42 + 3);
        if ( v317 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v317);
          *((_QWORD *)v42 + 3) = 0LL;
        }
        v318 = (void *)*((_QWORD *)v42 + 5);
        if ( v318 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v318);
          *((_QWORD *)v42 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
      }
      if ( v71 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
      v13 = LastErrorValue;
      if ( LastErrorValue < 0 )
        goto LABEL_504;
      if ( (_DWORD)v372 != 2 )
      {
LABEL_503:
        v13 = -1073425151;
        goto LABEL_504;
      }
      if ( v373 )
      {
        v319 = -1LL;
        v320 = *(_DWORD *)v373;
        if ( (char *)v373 + 4 >= v373 )
          v319 = (__int64)v373 + 4;
        v13 = (char *)v373 + 4 < v373 ? 0xC0000095 : 0;
        if ( (char *)v373 + 4 < v373 )
        {
          v320 = v386;
          v321 = v416;
        }
        else
        {
          v386 = *(_DWORD *)v373;
          v321 = 0LL;
          if ( v320 )
            v321 = (_QWORD *)v319;
          v416 = v321;
        }
        if ( (char *)v373 + 4 < v373 )
          goto LABEL_504;
        if ( v320 != 8 )
          goto LABEL_517;
        v417 = *v321;
      }
      else
      {
        v13 = -1073741811;
      }
      if ( v13 < 0 )
        goto LABEL_504;
      if ( v387 != v417 )
        goto LABEL_503;
      if ( !v373 )
      {
        v13 = -1073741811;
LABEL_541:
        v329 = v430;
        if ( v13 >= 0 )
          v329 = v385;
        v430 = v329;
        goto LABEL_504;
      }
      v322 = (unsigned __int64)v373;
      v323 = 0;
      do
      {
        v324 = -1LL;
        if ( v322 + 4 >= v322 )
          v324 = v322 + 4;
        v13 = v322 + 4 < v322 ? 0xC0000095 : 0;
        if ( v322 + 4 < v322 )
          goto LABEL_537;
        v325 = *(unsigned int *)v322;
        v322 = -1LL;
        v326 = v324 + v325;
        if ( v326 >= v324 )
          v322 = v326;
        v13 = v326 < v324 ? 0xC0000095 : 0;
        if ( v326 < v324 )
          goto LABEL_537;
        ++v323;
      }
      while ( !v323 );
      v327 = *(_DWORD *)v322;
      if ( v322 + 4 >= v322 )
        v7 = v322 + 4;
      v13 = v322 + 4 < v322 ? 0xC0000095 : 0;
      if ( v322 + 4 < v322 )
      {
LABEL_537:
        v327 = v393;
        v328 = v418;
        goto LABEL_538;
      }
      v393 = *(_DWORD *)v322;
      v328 = 0LL;
      if ( v327 )
        v328 = (_DWORD *)v7;
      v418 = v328;
LABEL_538:
      if ( v13 < 0 )
        goto LABEL_541;
      if ( v327 == 4 )
      {
        v385 = *v328;
        goto LABEL_541;
      }
LABEL_517:
      v13 = -1073741789;
      goto LABEL_504;
    }
    if ( v199 != v219 || (unsigned int)v203 + v214 + (_DWORD)v207 + 12LL != v199 )
      goto LABEL_338;
    v220 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
    v221 = v220;
    if ( !v220 )
    {
      v202 = -1073741801;
LABEL_383:
      v42 = v360;
      v229 = 0LL;
      if ( v202 < 0 )
      {
        v229 = v360;
        v42 = 0LL;
      }
      v365 = (SIZE_T)v42;
      if ( v229 )
      {
        v230 = (void *)*((_QWORD *)v229 + 1);
        if ( v230 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v230);
          *((_QWORD *)v229 + 1) = 0LL;
        }
        v231 = (void *)*((_QWORD *)v229 + 3);
        if ( v231 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v231);
          *((_QWORD *)v229 + 3) = 0LL;
        }
        v232 = (void *)*((_QWORD *)v229 + 5);
        if ( v232 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v232);
          *((_QWORD *)v229 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v229);
        v365 = (SIZE_T)v42;
      }
      goto LABEL_321;
    }
    if ( v204 )
    {
      *(_DWORD *)v220 = v348;
      v222 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v348);
      if ( !v222 )
      {
        v202 = -1073741801;
        goto LABEL_375;
      }
      v221[1] = v222;
      memcpy_0(v222, (const void *)v204, v348);
    }
    else
    {
      *(_DWORD *)v220 = 0;
      v220[1] = 0LL;
    }
    if ( v357 )
    {
      *((_DWORD *)v221 + 4) = v352;
      v223 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v352);
      if ( !v223 )
      {
LABEL_367:
        v202 = -1073741801;
        goto LABEL_375;
      }
      v221[3] = v223;
      memcpy_0(v223, v357, v352);
    }
    else
    {
      *((_DWORD *)v221 + 4) = 0;
      v221[3] = 0LL;
    }
    v224 = v380;
    if ( v380 )
    {
      *((_DWORD *)v221 + 8) = v364;
      v225 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v364);
      if ( !v225 )
        goto LABEL_367;
      v221[5] = v225;
      memcpy_0(v225, v224, v364);
    }
    else
    {
      *((_DWORD *)v221 + 8) = 0;
      v221[5] = 0LL;
    }
    v360 = (unsigned int *)v221;
    v202 = 0;
    v221 = 0LL;
LABEL_375:
    if ( v221 )
    {
      v226 = (void *)v221[1];
      if ( v226 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v226);
        v221[1] = 0LL;
      }
      v227 = (void *)v221[3];
      if ( v227 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v227);
        v221[3] = 0LL;
      }
      v228 = (void *)v221[5];
      if ( v228 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v228);
        v221[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v221);
    }
    goto LABEL_383;
  }
LABEL_92:
  v9 = 0;
LABEL_505:
  v2 = a2;
  v10 = v339;
LABEL_40:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v372 = 0LL;
  if ( v373 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v373);
    v373 = 0LL;
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v400 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v400);
  if ( v13 >= 0 )
  {
    v6 = v430;
LABEL_50:
    v378 = v6;
    goto LABEL_51;
  }
  if ( v13 == -1073425151 || v13 == -805306306 )
    goto LABEL_50;
  v6 = v378;
  v9 = v13;
LABEL_51:
  v4 = v9;
  if ( v9 < 0 )
    goto LABEL_52;
  *v2 = v6 == 2;
LABEL_548:
  v4 = 0;
LABEL_549:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
LABEL_551:
  if ( lpFileName )
    Common::GlobalHeap::Free((PVOID)lpFileName);
  return v4;
}
