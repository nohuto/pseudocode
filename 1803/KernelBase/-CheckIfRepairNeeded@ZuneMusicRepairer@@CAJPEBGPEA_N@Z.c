/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D841C
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180044458 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180040334 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x180053850 (GetModuleHandleExW.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18007E86C (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800D5A88 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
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
  unsigned int v54; // eax
  unsigned int v55; // r11d
  char *v56; // rcx
  char *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  char *v60; // r10
  int v61; // ebx
  unsigned int v62; // r11d
  int v63; // eax
  unsigned int v64; // ecx
  char *v65; // rcx
  char *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  unsigned int v69; // ecx
  int *v70; // r13
  char *v71; // r10
  unsigned int v72; // edx
  unsigned int v73; // ebx
  unsigned int v74; // ecx
  char *v75; // rax
  char *v76; // r15
  unsigned __int64 v77; // rdx
  char *v78; // rax
  __int64 v79; // rcx
  signed int LastErrorValue; // ebx
  _QWORD *v81; // r13
  int v82; // ebx
  unsigned __int64 v83; // r15
  HANDLE ProcessHeap; // rax
  char *v85; // rax
  unsigned __int8 *v86; // r10
  unsigned __int8 v87; // dl
  unsigned __int64 v88; // rcx
  char *v89; // r9
  int v90; // ebx
  unsigned int v91; // r8d
  int v92; // eax
  int v93; // ebx
  char v94; // r11
  int v95; // r12d
  int v96; // r8d
  int v97; // ecx
  int v98; // r11d
  unsigned int v99; // ebx
  int v100; // ecx
  int v101; // eax
  _BYTE *v102; // rdx
  int v103; // r15d
  unsigned __int8 *v104; // rdi
  int v105; // r12d
  int v106; // esi
  __int64 v107; // r13
  int v108; // r11d
  int v109; // r10d
  int v110; // eax
  int v111; // r11d
  int v112; // r10d
  int v113; // ebx
  int v114; // r9d
  int v115; // ebx
  int v116; // r9d
  int v117; // ebx
  unsigned int v118; // r9d
  int v119; // ebx
  int v120; // r9d
  int v121; // ebx
  int v122; // r9d
  int v123; // ebx
  int v124; // r9d
  unsigned int v125; // ebx
  unsigned int v126; // r9d
  int v127; // ebx
  int v128; // r9d
  int v129; // ebx
  int v130; // r9d
  int v131; // ebx
  int v132; // r9d
  int v133; // ebx
  int v134; // r9d
  unsigned int v135; // ebx
  int v136; // eax
  _DWORD *v137; // rax
  _DWORD *v138; // r15
  PVOID v139; // rax
  _OWORD *v140; // rax
  _QWORD *v141; // rax
  void *v142; // r8
  void *v143; // r8
  void *v144; // r8
  void *v145; // r8
  void *v146; // r8
  void *v147; // r8
  const void **v148; // r15
  unsigned int v149; // ecx
  int v150; // r10d
  int v151; // r9d
  signed int v152; // ebx
  unsigned int v153; // eax
  unsigned int v154; // edx
  unsigned int v155; // eax
  unsigned int v156; // ecx
  unsigned int v157; // eax
  unsigned int v158; // r9d
  int v159; // eax
  unsigned int v160; // edx
  int v161; // ecx
  char *v162; // rax
  char *v163; // r13
  __int64 v164; // rcx
  char *v165; // rax
  unsigned __int64 v166; // r8
  SIZE_T v167; // rcx
  __int64 v168; // rcx
  unsigned __int64 v169; // rdx
  SIZE_T v170; // rcx
  __int64 v171; // rcx
  SIZE_T v172; // rcx
  unsigned int v173; // r10d
  int v174; // r11d
  unsigned __int64 v175; // rdx
  int v176; // r15d
  unsigned __int64 v177; // r9
  __int64 v178; // rcx
  unsigned __int64 v179; // rcx
  unsigned int v180; // r9d
  __int64 v181; // rcx
  __int64 v182; // rax
  unsigned __int64 v183; // rdx
  int v184; // r9d
  unsigned __int64 v185; // r8
  __int64 v186; // rcx
  unsigned __int64 v187; // rcx
  int v188; // r8d
  __int64 v189; // rcx
  __int64 v190; // rax
  unsigned int v191; // ecx
  unsigned int v192; // eax
  unsigned int v193; // r8d
  unsigned int v194; // ecx
  int v195; // eax
  unsigned int v196; // edx
  unsigned int *v197; // rax
  unsigned int *v198; // r15
  bool v199; // sf
  unsigned int v200; // edx
  PVOID ProcAddressForCaller; // rax
  int v202; // eax
  signed int v203; // ebx
  __int64 v204; // r11
  unsigned __int64 v205; // r13
  unsigned __int64 v206; // r9
  unsigned int v207; // ecx
  __int64 v208; // r15
  unsigned __int64 v209; // r8
  unsigned int v210; // eax
  unsigned int v211; // r9d
  unsigned __int64 v212; // r10
  unsigned int v213; // eax
  unsigned int v214; // r8d
  unsigned int v215; // r9d
  __int64 v216; // rcx
  unsigned int v217; // eax
  unsigned int v218; // ecx
  unsigned int v219; // eax
  int v220; // r8d
  _QWORD *v221; // rax
  _QWORD *v222; // r15
  PVOID v223; // rax
  PVOID v224; // rax
  PVOID v225; // rax
  void *v226; // r8
  void *v227; // r8
  void *v228; // r8
  unsigned int *v229; // r15
  void *v230; // r8
  void *v231; // r8
  void *v232; // r8
  HMODULE v233; // rbx
  SIZE_T v234; // r15
  HANDLE v235; // rax
  int *v236; // rax
  int v237; // r8d
  int *v238; // r13
  unsigned __int8 v239; // dl
  HMODULE v240; // r11
  int *v241; // r10
  int v242; // r9d
  int v243; // ebx
  char v244; // r12
  int v245; // eax
  int v246; // ecx
  unsigned int v247; // ebx
  unsigned int v248; // r8d
  int v249; // eax
  int v250; // eax
  int v251; // r15d
  _BYTE *v252; // r12
  int v253; // esi
  unsigned __int8 *v254; // rdi
  int v255; // edx
  HMODULE v256; // r13
  int v257; // r9d
  int v258; // r11d
  int v259; // r10d
  int v260; // eax
  int v261; // r11d
  int v262; // ebx
  int v263; // r10d
  unsigned int v264; // r8d
  int v265; // ebx
  unsigned int v266; // r8d
  int v267; // ebx
  int v268; // r8d
  unsigned int v269; // ebx
  int v270; // r8d
  int v271; // ebx
  int v272; // r8d
  unsigned int v273; // ebx
  int v274; // r8d
  int v275; // ebx
  unsigned int v276; // r9d
  int v277; // ebx
  int v278; // r9d
  int v279; // ebx
  int v280; // r9d
  unsigned int v281; // r8d
  int v282; // r9d
  int v283; // r8d
  int v284; // r9d
  unsigned int v285; // r8d
  int v286; // r9d
  int v287; // ecx
  int v288; // eax
  int v289; // ecx
  SIZE_T i; // rax
  int v291; // ebx
  __int64 v292; // rcx
  unsigned __int64 v293; // rdx
  signed int v294; // ebx
  SIZE_T v295; // r13
  unsigned __int64 v296; // r15
  unsigned __int64 v297; // r9
  size_t v298; // r10
  PVOID v299; // rax
  int v300; // r11d
  unsigned __int64 v301; // r8
  char *v302; // rdx
  unsigned int v303; // r9d
  unsigned __int64 v304; // rcx
  int v305; // eax
  unsigned int v306; // ecx
  unsigned __int64 v307; // rax
  char *v308; // rcx
  _QWORD *v309; // r15
  void *v310; // r8
  void *v311; // r8
  void *v312; // r8
  void *v313; // r8
  void *v314; // r8
  void *v315; // r8
  __int64 v316; // r8
  int v317; // edx
  _QWORD *v318; // rax
  unsigned __int64 v319; // rdx
  int v320; // r9d
  unsigned __int64 v321; // r8
  __int64 v322; // rcx
  unsigned __int64 v323; // rcx
  int v324; // ecx
  _DWORD *v325; // rax
  int v326; // eax
  unsigned __int8 v328; // [rsp+44h] [rbp-BCh]
  unsigned int v329; // [rsp+48h] [rbp-B8h]
  int v330; // [rsp+48h] [rbp-B8h]
  int v331; // [rsp+48h] [rbp-B8h]
  int v332; // [rsp+50h] [rbp-B0h]
  unsigned int v333; // [rsp+54h] [rbp-ACh]
  char *P; // [rsp+58h] [rbp-A8h]
  void *v335; // [rsp+60h] [rbp-A0h]
  int v337; // [rsp+70h] [rbp-90h]
  int v338; // [rsp+70h] [rbp-90h]
  unsigned int v339; // [rsp+74h] [rbp-8Ch]
  int v340; // [rsp+74h] [rbp-8Ch]
  unsigned int v341; // [rsp+74h] [rbp-8Ch]
  int v342; // [rsp+74h] [rbp-8Ch]
  unsigned int v343; // [rsp+78h] [rbp-88h]
  unsigned int v344; // [rsp+78h] [rbp-88h]
  int v345; // [rsp+78h] [rbp-88h]
  unsigned int v346; // [rsp+7Ch] [rbp-84h]
  SIZE_T v347; // [rsp+80h] [rbp-80h]
  int v348; // [rsp+88h] [rbp-78h]
  unsigned int v349; // [rsp+90h] [rbp-70h]
  SIZE_T v350; // [rsp+90h] [rbp-70h]
  SIZE_T v351; // [rsp+90h] [rbp-70h]
  SIZE_T v352; // [rsp+90h] [rbp-70h]
  const void *v353; // [rsp+90h] [rbp-70h]
  SIZE_T v354; // [rsp+90h] [rbp-70h]
  int v355; // [rsp+98h] [rbp-68h]
  unsigned int v356; // [rsp+98h] [rbp-68h]
  int v357; // [rsp+98h] [rbp-68h]
  unsigned int *v358; // [rsp+A0h] [rbp-60h]
  PVOID v359; // [rsp+A0h] [rbp-60h]
  char *v360; // [rsp+A8h] [rbp-58h]
  unsigned int *v361; // [rsp+A8h] [rbp-58h]
  int v362; // [rsp+A8h] [rbp-58h]
  char *v363; // [rsp+B0h] [rbp-50h]
  int v364; // [rsp+B8h] [rbp-48h]
  int *v365; // [rsp+C0h] [rbp-40h]
  unsigned int v366; // [rsp+D0h] [rbp-30h]
  unsigned int v367; // [rsp+D4h] [rbp-2Ch]
  unsigned int v368; // [rsp+D8h] [rbp-28h]
  int *v369; // [rsp+E0h] [rbp-20h]
  unsigned int v370; // [rsp+E8h] [rbp-18h]
  char *v371; // [rsp+E8h] [rbp-18h]
  unsigned int v372; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v373; // [rsp+F8h] [rbp-8h]
  void *v374; // [rsp+F8h] [rbp-8h]
  int *v375; // [rsp+F8h] [rbp-8h]
  HMODULE phModule; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v377; // [rsp+110h] [rbp+10h]
  HANDLE hObject; // [rsp+118h] [rbp+18h]
  PVOID v379; // [rsp+120h] [rbp+20h]
  PVOID v380; // [rsp+128h] [rbp+28h]
  PVOID v381; // [rsp+130h] [rbp+30h]
  int v382; // [rsp+138h] [rbp+38h]
  int v383; // [rsp+13Ch] [rbp+3Ch]
  unsigned __int64 v384; // [rsp+140h] [rbp+40h]
  _QWORD *v385; // [rsp+148h] [rbp+48h]
  int v386; // [rsp+150h] [rbp+50h]
  unsigned int v387; // [rsp+158h] [rbp+58h]
  int v388; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v389; // [rsp+160h] [rbp+60h]
  int v390; // [rsp+164h] [rbp+64h]
  size_t Size; // [rsp+168h] [rbp+68h]
  size_t v392; // [rsp+170h] [rbp+70h]
  unsigned __int64 v393; // [rsp+178h] [rbp+78h]
  HANDLE v394; // [rsp+180h] [rbp+80h]
  unsigned __int64 v395; // [rsp+188h] [rbp+88h]
  SIZE_T v396; // [rsp+190h] [rbp+90h]
  PVOID v397; // [rsp+198h] [rbp+98h]
  __int64 v398; // [rsp+1A0h] [rbp+A0h] BYREF
  LPCWSTR lpFileName; // [rsp+1A8h] [rbp+A8h]
  int v400; // [rsp+1B0h] [rbp+B0h]
  void *Src; // [rsp+1B8h] [rbp+B8h]
  void *v402; // [rsp+1C0h] [rbp+C0h]
  int v403; // [rsp+1C8h] [rbp+C8h]
  char *v404; // [rsp+1D0h] [rbp+D0h]
  __int64 *v405; // [rsp+1D8h] [rbp+D8h]
  __int64 v406; // [rsp+1E0h] [rbp+E0h]
  void *v407; // [rsp+1E8h] [rbp+E8h]
  __int64 v408; // [rsp+1F0h] [rbp+F0h]
  int v409; // [rsp+1F8h] [rbp+F8h]
  __int64 v410; // [rsp+200h] [rbp+100h]
  __int64 v411; // [rsp+208h] [rbp+108h]
  int v412; // [rsp+210h] [rbp+110h]
  _QWORD *v413; // [rsp+218h] [rbp+118h]
  __int64 v414; // [rsp+220h] [rbp+120h]
  _DWORD *v415; // [rsp+228h] [rbp+128h]
  _QWORD v416[2]; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v417; // [rsp+240h] [rbp+140h]
  unsigned int v418; // [rsp+244h] [rbp+144h]
  int v419; // [rsp+248h] [rbp+148h]
  _QWORD v420[3]; // [rsp+250h] [rbp+150h] BYREF
  int v421; // [rsp+268h] [rbp+168h]
  unsigned int v422; // [rsp+26Ch] [rbp+16Ch]
  int v423; // [rsp+270h] [rbp+170h]
  unsigned int v424; // [rsp+274h] [rbp+174h]
  unsigned __int64 v425; // [rsp+278h] [rbp+178h]
  __int64 v426; // [rsp+280h] [rbp+180h]
  int v427; // [rsp+288h] [rbp+188h]
  PVOID *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v2 = a2;
  *a2 = 0;
  v398 = 0LL;
  lpFileName = 0LL;
  v420[1] = &v398;
  v420[0] = &Common::StringBufferBuilder::`vftable';
  v420[2] = &v398;
  v400 = 0;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v420, a1);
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
    goto LABEL_546;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v420, L"\\gnsdk_fp.dll");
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
      goto LABEL_544;
    }
    goto LABEL_543;
  }
  if ( !hObject )
  {
    v4 = -2147024809;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x3DF,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
    goto LABEL_544;
  }
  P = 0LL;
  v9 = 0;
  v364 = 0;
  v10 = 0LL;
  v365 = 0LL;
  Src = &unk_18023D1B0;
  v397 = 0LL;
  Size = 160LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v12 = Heap;
  if ( !Heap )
  {
    v13 = -1073741801;
    goto LABEL_40;
  }
  memcpy_0(Heap, Src, Size);
  v339 = Size;
  v335 = v12;
  v392 = 8LL;
  v402 = &unk_18023D0F0;
  v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  v379 = v14;
  v15 = v14;
  if ( !v14 )
  {
    v13 = -1073741801;
LABEL_39:
    v10 = v12;
    goto LABEL_40;
  }
  memcpy_0(v14, v402, v392);
  v370 = v392;
  v397 = v15;
  v384 = __rdtsc();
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
  if ( (unsigned int)(v392 + 4) >= 4 )
    v19 = v392 + 4;
  v13 = (unsigned int)v392 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v392 + 4) < 4 )
    goto LABEL_73;
  v20 = v19;
  v21 = v19 + v18;
  v22 = -1;
  if ( v20 + v18 >= v18 )
    v22 = v20 + v18;
  v13 = v21 < v18 ? -805306219 : 0x10000000;
  if ( v21 < v18 )
    goto LABEL_73;
  v23 = v22 + 12;
  v24 = -1;
  if ( v22 + 12 >= v22 )
    v24 = v22 + 12;
  v13 = v23 < v22 ? -805306219 : 0x10000000;
  if ( v23 < v22 )
    goto LABEL_73;
  v25 = v24 + 12;
  v26 = -1;
  if ( v24 + 12 >= v24 )
    v26 = v24 + 12;
  v13 = v25 < v24 ? -805306219 : 0x10000000;
  if ( v25 < v24 )
    goto LABEL_73;
  v333 = v26;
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
  v332 = 0;
  v386 = 24;
  v30 = v27 + 4;
  v31 = -1LL;
  if ( v30 >= v28 )
    v31 = (__int64)v30;
  v13 = v30 < v28 ? 0xC0000095 : 0;
  if ( v30 >= v28 )
  {
    if ( v28 + 8 > &v28[v333] )
    {
      v13 = -1073741789;
      goto LABEL_37;
    }
    *(_DWORD *)v28 = 4;
    *(_DWORD *)v31 = v386;
    v29 = 1;
    v332 = 1;
  }
  if ( v30 < v28 )
    goto LABEL_37;
  v32 = v339;
  v33 = P;
  v34 = 0;
  if ( !v29 )
  {
LABEL_68:
    v40 = -1LL;
    if ( v33 + 4 >= v33 )
      v40 = (__int64)(v33 + 4);
    v13 = v33 + 4 < v33 ? 0xC0000095 : 0;
    if ( v33 + 4 < v33 )
      goto LABEL_75;
    if ( &v33[v32 + 4] <= &P[v333] )
    {
      *(_DWORD *)v33 = v32;
      memcpy_0((void *)v40, v12, v32);
      v29 = ++v332;
      goto LABEL_75;
    }
    v13 = -1073741789;
LABEL_73:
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
      v32 = v339;
      goto LABEL_68;
    }
  }
LABEL_75:
  v41 = v333;
  v42 = 0LL;
  if ( v13 < 0 )
  {
LABEL_499:
    v9 = 0;
    goto LABEL_500;
  }
  v43 = v370;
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
        v43 = v370;
        goto LABEL_85;
      }
    }
  }
  else
  {
LABEL_85:
    v51 = -1LL;
    if ( v44 + 4 >= v44 )
      v51 = (__int64)(v44 + 4);
    v13 = v44 + 4 < v44 ? 0xC0000095 : 0;
    if ( v44 + 4 >= v44 )
    {
      if ( &v44[v43 + 4] > &P[v333] )
        goto LABEL_89;
      *(_DWORD *)v44 = v43;
      memcpy_0((void *)v51, v379, v43);
      v41 = v333;
      v29 = ++v332;
    }
  }
  if ( v13 < 0 )
    goto LABEL_90;
  v393 = v384;
  v52 = P;
  v53 = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      v54 = -1;
      if ( *(_DWORD *)v52 < 0xFFFFFFFC )
        v54 = *(_DWORD *)v52 + 4;
      v13 = *(_DWORD *)v52 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( (unsigned int)(*(_DWORD *)v52 + 4) < 4 )
        break;
      v55 = v54;
      v56 = v52;
      v57 = &v52[v54];
      v58 = -1LL;
      if ( v57 >= v52 )
        v58 = (__int64)&v52[v55];
      v52 = (char *)v58;
      v13 = v57 < v56 ? 0xC0000095 : 0;
      if ( v57 < v56 )
        break;
      if ( ++v53 >= v29 )
        goto LABEL_101;
    }
  }
  else
  {
LABEL_101:
    v59 = -1LL;
    if ( v52 + 4 >= v52 )
      v59 = (__int64)(v52 + 4);
    v13 = v52 + 4 < v52 ? 0xC0000095 : 0;
    if ( v52 + 4 >= v52 )
    {
      if ( v52 + 12 > &P[v41] )
        goto LABEL_89;
      *(_DWORD *)v52 = 8;
      *(_QWORD *)v59 = v393;
      v41 = v333;
      v29 = ++v332;
    }
  }
  if ( v13 < 0 )
    goto LABEL_90;
  v394 = hObject;
  v60 = P;
  v61 = 0;
  if ( !v29 )
  {
LABEL_118:
    v68 = -1LL;
    if ( v60 + 4 >= v60 )
      v68 = (__int64)(v60 + 4);
    v13 = v60 + 4 < v60 ? 0xC0000095 : 0;
    if ( v60 + 4 < v60 )
      goto LABEL_123;
    if ( v60 + 12 <= &P[v41] )
    {
      *(_DWORD *)v60 = 8;
      *(_QWORD *)v68 = v394;
      v41 = v333;
      v29 = ++v332;
      goto LABEL_123;
    }
LABEL_89:
    v13 = -1073741789;
    goto LABEL_90;
  }
  v62 = v377;
  while ( 1 )
  {
    v63 = -1;
    v64 = *(_DWORD *)v60 + 4;
    if ( *(_DWORD *)v60 < 0xFFFFFFFC )
      v63 = *(_DWORD *)v60 + 4;
    v13 = *(_DWORD *)v60 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( v64 >= 4 )
      v62 = v63;
    v377 = v62;
    if ( v64 < 4 )
      break;
    v65 = v60;
    v66 = &v60[v62];
    v67 = -1LL;
    if ( v66 >= v60 )
      v67 = (__int64)&v60[v62];
    v60 = (char *)v67;
    v13 = v66 < v65 ? 0xC0000095 : 0;
    if ( v66 < v65 )
      break;
    if ( ++v61 >= v29 )
      goto LABEL_118;
  }
LABEL_123:
  if ( v13 >= 0 )
  {
    v363 = 0LL;
    v69 = 0;
    v347 = 0LL;
    v329 = 0;
    v70 = 0LL;
    v368 = 0;
    v71 = 0LL;
    v381 = 0LL;
    v371 = 0LL;
    v343 = 0;
    v379 = 0LL;
    v346 = 0;
    v358 = 0LL;
    v395 = __rdtsc();
    v72 = -1;
    if ( v41 < 0xFFFFFFF8 )
      v72 = v41 + 8;
    v73 = v41 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
    if ( v41 + 8 >= 8 )
    {
      v74 = (v72 + 7) & 0xFFFFFFF8;
      if ( v74 >= v72 )
      {
        v366 = (v72 + 7) & 0xFFFFFFF8;
        v75 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v74);
        v76 = v75;
        if ( v75 )
        {
          v77 = -1LL;
          *(_DWORD *)v75 = v332;
          v78 = v75 + 4;
          if ( v76 + 4 >= v76 )
            v77 = (unsigned __int64)(v76 + 4);
          v73 = v76 + 4 < v76 ? 0xC0000095 : 0;
          if ( v78 < v76 )
            goto LABEL_138;
          v79 = -1LL;
          *(_DWORD *)v77 = v333;
          if ( v77 + 4 >= v77 )
            v79 = v77 + 4;
          v73 = v77 + 4 < v77 ? 0xC0000095 : 0;
          if ( v77 + 4 < v77 )
          {
LABEL_138:
            v71 = 0LL;
            v69 = 0;
          }
          else
          {
            *(_QWORD *)&v76[v366 - 8] = v395;
            memcpy_0((void *)v79, P, v333);
            v69 = v366;
            v71 = v76;
            v363 = v76;
            v76 = 0LL;
            v329 = v366;
          }
          if ( v76 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v76);
            v69 = v329;
            v71 = v363;
          }
        }
        else
        {
          v73 = -1073741801;
          v69 = 0;
          v71 = 0LL;
        }
        v29 = v332;
      }
      else
      {
        v73 = -1073741675;
        v69 = 0;
      }
    }
    LastErrorValue = v73 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_472;
    v405 = 0LL;
    v81 = 0LL;
    v406 = 0LL;
    v407 = 0LL;
    v408 = 0LL;
    v380 = 0LL;
    v404 = 0LL;
    v385 = 0LL;
    if ( !v71 )
    {
      v82 = -1073741811;
      goto LABEL_199;
    }
    v83 = v69;
    v373 = v69;
    if ( v69 )
    {
      v349 = v69 + 8;
      ProcessHeap = GetProcessHeap();
      v85 = (char *)RtlAllocateHeap(ProcessHeap, 0, v83 + 8);
      v360 = v85;
      if ( v85 )
      {
        v86 = (unsigned __int8 *)v363;
        v87 = 0;
        v328 = 0;
        v88 = 0LL;
        if ( v83 )
        {
          do
            v87 ^= v363[v88++];
          while ( v88 < v83 );
          v328 = v87;
        }
        v89 = v85;
        v424 = 0;
        v90 = -1;
        v330 = 0;
        v422 = -1;
        v337 = 0;
        v425 = 0xC81ECB17B1B54A58uLL;
        v91 = 0;
        v92 = v83 & 7;
        if ( (v83 & 7) != 0 )
        {
          v330 = 0;
          v93 = 0;
          v94 = 56;
          v95 = 0;
          do
          {
            v96 = *v86;
            v426 = (__int64)(v86 + 1);
            if ( v93 >= 4 )
            {
              v97 = (v96 << v94) | v330;
              v330 = v97;
            }
            else
            {
              v97 = v330;
              v95 |= v96 << (v94 - 32);
            }
            ++v93;
            v94 -= 8;
            v86 = (unsigned __int8 *)v426;
          }
          while ( v93 < v92 );
          v337 = v95;
          v98 = v95;
          v42 = 0LL;
          v91 = v98 ^ 0xB17A307A;
          v99 = v97 ^ 0x42F6B18D;
          v424 = v98 ^ 0xB17A307A;
          v422 = v97 ^ 0x42F6B18D;
          v100 = 0;
          if ( (v83 & 7) != 0 )
          {
            do
            {
              if ( v100 >= 4 )
              {
                v99 = __ROL4__(v99, 8);
                *v89 = v99;
              }
              else
              {
                v91 = __ROL4__(v91, 8);
                *v89 = v91;
              }
              ++v100;
              ++v89;
            }
            while ( v100 < v92 );
            v91 = v424;
            v99 = v422;
          }
          v101 = v92 - 4;
          if ( v101 <= 0 )
          {
            v90 = 0;
            v422 = 0;
            if ( v101 < 0 )
            {
              v91 = v91 >> (-8 * v101) << (-8 * v101);
              v424 = v91;
            }
          }
          else
          {
            v90 = v99 >> (8 * (4 - v101)) << (8 * (4 - v101));
            v422 = v90;
          }
        }
        v426 = v83 >> 3;
        if ( v83 >> 3 )
        {
          v102 = v89 + 7;
          v103 = WORD2(v425);
          v104 = v86 + 2;
          v105 = v330;
          v106 = v337;
          v107 = v426;
          v340 = HIWORD(HIDWORD(v425));
          v355 = WORD1(v425);
          do
          {
            v108 = *(v104 - 1) | (*(v104 - 2) << 8);
            v109 = v104[2] << 8;
            v110 = *v104;
            v104 += 8;
            v111 = *(v104 - 7) | ((v110 | (v108 << 8)) << 8);
            v112 = *(v104 - 3) | ((*(v104 - 4) | ((*(v104 - 5) | v109) << 8)) << 8);
            v113 = v112 ^ v90;
            v114 = HIDWORD(v425) ^ v91 ^ v111 ^ (v113 - 19032);
            v115 = (__ROR4__(v114, 7) + WORD1(v425) * __ROR4__(v91 ^ v111 ^ (v113 - 19032), 15)) ^ v113;
            v116 = (v103 * __ROR4__(v115 - 1313519016, 9) - __ROR4__(v115, 10)) ^ v114;
            v117 = (__ROL4__(v116, 5) + v340 * __ROL4__(v103 ^ v116, 4)) ^ v115;
            v118 = (HIDWORD(v425) - (v117 ^ 0xB1B54A58)) ^ v116;
            v119 = (WORD1(v425) * (v118 - 19032) - (v118 >> 6)) ^ v117;
            v120 = (19032 * (v103 ^ __ROR4__(v119, 15))) ^ v118;
            v121 = (v103 * (v340 + __ROR4__(~v120, 3))) ^ v119;
            v122 = (v121 - HIDWORD(v425) - 19032) ^ v120;
            v123 = (v355 * (v340 ^ v122)) ^ __ROR4__(v122, 10) ^ v121;
            v124 = __ROR4__(v123, 3) ^ (v103 * __ROL4__(v123 ^ 0x4A58, 6)) ^ v122;
            v125 = (19032 * (__ROR4__(v124, 15) - v340)) ^ v123;
            v126 = (v125 >> 15) ^ (19032 * __ROL4__(v125 - v103, 3)) ^ (v125 >> 1) ^ (19032 * (v340 ^ v125)) ^ v124;
            v127 = (WORD1(v425) * (v126 - v103) - (v126 >> 13)) ^ v125;
            v128 = __ROR4__(v127, 11) ^ (v103 * __ROR4__(-1313519016 - v127, 9)) ^ v126;
            v129 = (v128 - v340 + 1313519016) ^ v127;
            v130 = (19032 * (WORD1(v425) ^ v129) - __ROR4__(v129, 7)) ^ v128;
            v131 = (WORD1(v425) * __ROL4__(v340 ^ v130, 4) - __ROR4__(v130, 16)) ^ v129;
            v132 = (__ROR4__(v131, 4) + v103 * __ROR4__(-1313519016 - v131, 10)) ^ v130;
            v133 = __ROR4__(v132, 9) ^ (v340 * __ROR4__(v132 + 1313519016, 4)) ^ v131;
            v134 = (19032 * __ROL4__(HIDWORD(v425) ^ v133, 8) - __ROL4__(v133, 2)) ^ v132;
            v135 = (WORD1(v425) * __ROR4__(HIDWORD(v425) - v134, 11) - __ROR4__(v134, 12)) ^ v133;
            v136 = (v135 >> 8) ^ (v103 * (WORD1(v425) ^ v135)) ^ v134;
            v424 = v106 ^ v136;
            v106 = v111;
            v422 = v135 ^ v136 ^ v105 ^ HIDWORD(v425) ^ 0xB1B54A58;
            v105 = v112;
            *(v102 - 4) = v424;
            v424 = __ROR4__(v424, 8);
            *v102 = v422;
            v422 = __ROR4__(v422, 8);
            *(v102 - 5) = v424;
            v424 = __ROR4__(v424, 8);
            *(v102 - 1) = v422;
            v422 = __ROR4__(v422, 8);
            *(v102 - 6) = v424;
            v424 = __ROR4__(v424, 8);
            *(v102 - 2) = v422;
            v422 = __ROR4__(v422, 8);
            *(v102 - 7) = v424;
            *(v102 - 3) = v422;
            v102 += 8;
            v91 = __ROR4__(v424, 8);
            v90 = __ROR4__(v422, 8);
            v424 = v91;
            v422 = v90;
            --v107;
          }
          while ( v107 );
          v87 = v328;
          v7 = -1LL;
          v42 = 0LL;
          v81 = v385;
          v83 = v373;
        }
        *(_QWORD *)&v360[v83] = v87;
        v404 = (char *)(v83 + 8);
        v380 = v360;
        v405 = &qword_18023D1A0;
        v406 = 8LL;
        v408 = 160LL;
        v407 = &unk_18023D100;
        v137 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
        v138 = v137;
        if ( v137 )
        {
          *v137 = v349;
          v139 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v349);
          if ( !v139 )
            goto LABEL_173;
          *((_QWORD *)v138 + 1) = v139;
          memcpy_0(v139, v360, v349);
          v138[4] = 160;
          v140 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( !v140 )
            goto LABEL_173;
          *((_QWORD *)v138 + 3) = v140;
          *v140 = unk_18023D100;
          v140[1] = *((_OWORD *)&unk_18023D100 + 1);
          v140[2] = *((_OWORD *)&unk_18023D100 + 2);
          v140[3] = *((_OWORD *)&unk_18023D100 + 3);
          v140[4] = *((_OWORD *)&unk_18023D100 + 4);
          v140[5] = *((_OWORD *)&unk_18023D100 + 5);
          v140[6] = *((_OWORD *)&unk_18023D100 + 6);
          v140[7] = *((_OWORD *)&unk_18023D100 + 7);
          v140[8] = *((_OWORD *)&unk_18023D100 + 8);
          v140[9] = *((_OWORD *)&unk_18023D100 + 9);
          v138[8] = 8;
          v141 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
          if ( v141 )
          {
            *((_QWORD *)v138 + 5) = v141;
            v81 = v138;
            *v141 = qword_18023D1A0;
            v82 = 0;
            v138 = 0LL;
          }
          else
          {
LABEL_173:
            v82 = -1073741801;
          }
          if ( v138 )
          {
            v142 = (void *)*((_QWORD *)v138 + 1);
            if ( v142 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v142);
              *((_QWORD *)v138 + 1) = 0LL;
            }
            v143 = (void *)*((_QWORD *)v138 + 3);
            if ( v143 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v143);
              *((_QWORD *)v138 + 3) = 0LL;
            }
            v144 = (void *)*((_QWORD *)v138 + 5);
            if ( v144 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v144);
              *((_QWORD *)v138 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v138);
          }
        }
        else
        {
          v82 = -1073741801;
        }
        v29 = v332;
        if ( v82 >= 0 )
        {
          v381 = v81;
          v81 = 0LL;
        }
        goto LABEL_189;
      }
      v29 = v332;
    }
    v82 = -1073741823;
LABEL_189:
    if ( v380 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v380);
      v29 = v332;
      v380 = 0LL;
    }
    if ( v81 )
    {
      v145 = (void *)v81[1];
      if ( v145 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
        v81[1] = 0LL;
      }
      v146 = (void *)v81[3];
      if ( v146 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
        v81[3] = 0LL;
      }
      v147 = (void *)v81[5];
      if ( v147 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v147);
        v81[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v81);
      v29 = v332;
    }
LABEL_199:
    LastErrorValue = v82 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_471;
    v148 = (const void **)v381;
    v149 = -1;
    v150 = *((_DWORD *)v381 + 8);
    v151 = *((_DWORD *)v381 + 4);
    if ( *(_DWORD *)v381 < 0xFFFFFFFC )
      v149 = *(_DWORD *)v381 + 4;
    v152 = *(_DWORD *)v381 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(*(_DWORD *)v381 + 4) >= 4 )
    {
      v153 = v149 + 4;
      v154 = -1;
      if ( v149 + 4 >= v149 )
        v154 = v149 + 4;
      v152 = v153 < v149 ? 0xC0000095 : 0;
      if ( v153 >= v149 )
      {
        v155 = v154 + v151;
        v156 = -1;
        if ( v154 + v151 >= v154 )
          v156 = v154 + v151;
        v152 = v155 < v154 ? 0xC0000095 : 0;
        if ( v155 >= v154 )
        {
          v157 = v156 + 4;
          v158 = -1;
          if ( v156 + 4 >= v156 )
            v158 = v156 + 4;
          v152 = v157 < v156 ? 0xC0000095 : 0;
          if ( v157 >= v156 )
          {
            v159 = v367;
            v160 = v158 + v150;
            v161 = -1;
            if ( v158 + v150 >= v158 )
              v161 = v158 + v150;
            v152 = v160 < v158 ? 0xC0000095 : 0;
            if ( v160 >= v158 )
              v159 = v161;
            v367 = v159;
          }
        }
      }
    }
    if ( v152 >= 0 )
    {
      v162 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v367);
      v163 = v162;
      if ( v162 )
      {
        v164 = -1LL;
        *(_DWORD *)v162 = *(_DWORD *)v381;
        v165 = v162 + 4;
        if ( v163 + 4 >= v163 )
          v164 = (__int64)(v163 + 4);
        v152 = v163 + 4 < v163 ? 0xC0000095 : 0;
        v350 = v164;
        if ( v165 >= v163 )
        {
          memcpy_0((void *)v164, v148[1], *(unsigned int *)v148);
          v166 = -1LL;
          v167 = v350 + *(unsigned int *)v148;
          if ( v167 >= v350 )
            v166 = v350 + *(unsigned int *)v148;
          v152 = v167 < v350 ? 0xC0000095 : 0;
          if ( v167 >= v350 )
          {
            v168 = -1LL;
            *(_DWORD *)v166 = *((_DWORD *)v148 + 4);
            if ( v166 + 4 >= v166 )
              v168 = v166 + 4;
            v152 = v166 + 4 < v166 ? 0xC0000095 : 0;
            v351 = v168;
            if ( v166 + 4 >= v166 )
            {
              memcpy_0((void *)v168, v148[3], *((unsigned int *)v148 + 4));
              v169 = -1LL;
              v170 = v351 + *((unsigned int *)v148 + 4);
              if ( v170 >= v351 )
                v169 = v351 + *((unsigned int *)v148 + 4);
              v152 = v170 < v351 ? 0xC0000095 : 0;
              if ( v170 >= v351 )
              {
                v171 = -1LL;
                *(_DWORD *)v169 = *((_DWORD *)v148 + 8);
                if ( v169 + 4 >= v169 )
                  v171 = v169 + 4;
                v152 = v169 + 4 < v169 ? 0xC0000095 : 0;
                v352 = v171;
                if ( v169 + 4 >= v169 )
                {
                  memcpy_0((void *)v171, v148[5], *((unsigned int *)v148 + 8));
                  v172 = v352 + *((unsigned int *)v148 + 8);
                  v152 = v172 < v352 ? 0xC0000095 : 0;
                  if ( v172 >= v352 )
                  {
                    v371 = v163;
                    v163 = 0LL;
                    v343 = v367;
                  }
                }
              }
            }
          }
        }
        if ( v163 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v163);
      }
      else
      {
        v152 = -1073741801;
      }
      v29 = v332;
    }
    LastErrorValue = v152 | 0x10000000;
    if ( LastErrorValue < 0 )
      goto LABEL_471;
    v410 = 0LL;
    v173 = 0;
    v387 = 0;
    v174 = 0;
    v411 = 0LL;
    v388 = 0;
    v412 = 28;
    v409 = 40;
    v403 = 40;
    if ( v29 <= 1 )
      goto LABEL_242;
    v175 = (unsigned __int64)P;
    v176 = 0;
    while ( 1 )
    {
      v177 = -1LL;
      if ( v175 + 4 >= v175 )
        v177 = v175 + 4;
      LastErrorValue = v175 + 4 < v175 ? 0xC0000095 : 0;
      if ( v175 + 4 < v175 )
        break;
      v178 = *(unsigned int *)v175;
      v175 = -1LL;
      v179 = v177 + v178;
      if ( v179 >= v177 )
        v175 = v179;
      LastErrorValue = v179 < v177 ? 0xC0000095 : 0;
      if ( v179 < v177 )
        break;
      if ( ++v176 )
      {
        v180 = *(_DWORD *)v175;
        v181 = -1LL;
        if ( v175 + 4 >= v175 )
          v181 = v175 + 4;
        LastErrorValue = v175 + 4 < v175 ? 0xC0000095 : 0;
        if ( v175 + 4 >= v175 )
        {
          v387 = *(_DWORD *)v175;
          v182 = 0LL;
          v173 = v180;
          if ( v180 )
            v182 = v181;
          v410 = v182;
        }
        break;
      }
    }
    if ( LastErrorValue < 0 )
      goto LABEL_471;
    if ( v29 <= 2 )
    {
LABEL_242:
      LastErrorValue = -1073741811;
    }
    else
    {
      v183 = (unsigned __int64)P;
      v184 = 0;
      while ( 1 )
      {
        v185 = -1LL;
        if ( v183 + 4 >= v183 )
          v185 = v183 + 4;
        LastErrorValue = v183 + 4 < v183 ? 0xC0000095 : 0;
        if ( v183 + 4 < v183 )
          break;
        v186 = *(unsigned int *)v183;
        v183 = -1LL;
        v187 = v185 + v186;
        if ( v187 >= v185 )
          v183 = v187;
        LastErrorValue = v187 < v185 ? 0xC0000095 : 0;
        if ( v187 < v185 )
          break;
        if ( (unsigned int)++v184 >= 2 )
        {
          v188 = *(_DWORD *)v183;
          v189 = -1LL;
          if ( v183 + 4 >= v183 )
            v189 = v183 + 4;
          LastErrorValue = v183 + 4 < v183 ? 0xC0000095 : 0;
          if ( v183 + 4 >= v183 )
          {
            v388 = *(_DWORD *)v183;
            v190 = 0LL;
            v174 = v188;
            if ( v188 )
              v190 = v189;
            v411 = v190;
          }
          break;
        }
      }
      if ( LastErrorValue < 0 )
        goto LABEL_471;
      v191 = -1;
      if ( v173 < 0xFFFFFFD0 )
        v191 = v173 + 48;
      LastErrorValue = v173 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
      if ( v173 + 48 < 0x30 )
        goto LABEL_286;
      v192 = v191 + 4;
      v193 = -1;
      if ( v191 + 4 >= v191 )
        v193 = v191 + 4;
      LastErrorValue = v192 < v191 ? 0xC0000095 : 0;
      if ( v192 < v191 )
      {
LABEL_286:
        v196 = v372;
      }
      else
      {
        v194 = v193 + v174;
        v195 = -1;
        v196 = v372;
        if ( v193 + v174 >= v193 )
          v195 = v193 + v174;
        LastErrorValue = v194 < v193 ? 0xC0000095 : 0;
        if ( v194 >= v193 )
          v196 = v195;
      }
      if ( LastErrorValue < 0 )
        goto LABEL_471;
      if ( v196 > 0x400000 )
      {
        LastErrorValue = -2147418113;
LABEL_471:
        v70 = (int *)v347;
        goto LABEL_472;
      }
      v346 = v196;
    }
    if ( LastErrorValue < 0 )
      goto LABEL_471;
    v197 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v346);
    v198 = v197;
    if ( !v197 )
    {
      LastErrorValue = -805306345;
      goto LABEL_471;
    }
    v379 = v197;
    if ( !v371 )
    {
      LastErrorValue = -2147024809;
      goto LABEL_471;
    }
    v416[0] = v371;
    v417 = v343;
    v418 = v346;
    v416[1] = v197;
    v419 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddressForCaller = GetProcAddressForCaller((__int64)phModule, "NtQuerySystemInformation", retaddr)) != 0LL )
    {
      v202 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddressForCaller)(134LL, v416);
      v200 = v346;
      LastErrorValue = v202 | 0x10000000;
      if ( v202 >= 0 )
        v200 = v418;
    }
    else
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v199 = LastErrorValue < 0;
      if ( LastErrorValue > 0 )
      {
        LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
        v199 = LastErrorValue < 0;
      }
      if ( !v199 )
        LastErrorValue = -2147467259;
      v200 = v346;
    }
    if ( LastErrorValue == -805306333 )
    {
      LastErrorValue = -2147024774;
      goto LABEL_471;
    }
    if ( LastErrorValue < 0 )
      goto LABEL_471;
    v361 = 0LL;
    if ( v200 < 4 )
    {
      v203 = -1073741762;
      goto LABEL_315;
    }
    v204 = *v198;
    v356 = *v198;
    v205 = -1LL;
    if ( v198 + 1 >= v198 )
      v205 = (unsigned __int64)(v198 + 1);
    v203 = v198 + 1 < v198 ? 0xC0000095 : 0;
    if ( v198 + 1 < v198 )
      goto LABEL_315;
    if ( v200 - 4 < (unsigned int)v204 )
    {
LABEL_314:
      v203 = -1073741762;
      goto LABEL_315;
    }
    v206 = -1LL;
    if ( v204 + v205 >= v205 )
      v206 = v204 + v205;
    v203 = v204 + v205 < v205 ? 0xC0000095 : 0;
    if ( v204 + v205 < v205 )
      goto LABEL_315;
    v207 = -1;
    if ( (unsigned int)v204 < 0xFFFFFFFC )
      v207 = v204 + 4;
    v203 = (unsigned int)v204 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v204 + 4) < 4 )
      goto LABEL_315;
    if ( v200 - v207 < 4 )
      goto LABEL_314;
    v208 = *(unsigned int *)v206;
    v341 = *(_DWORD *)v206;
    v209 = -1LL;
    if ( v206 + 4 >= v206 )
      v209 = v206 + 4;
    v203 = v206 + 4 < v206 ? 0xC0000095 : 0;
    v353 = (const void *)v209;
    if ( v206 + 4 < v206 )
      goto LABEL_315;
    v210 = v207 + 4;
    v211 = -1;
    if ( v207 + 4 >= v207 )
      v211 = v207 + 4;
    v203 = v210 < v207 ? 0xC0000095 : 0;
    if ( v210 < v207 )
      goto LABEL_315;
    if ( v200 - v211 < (unsigned int)v208 )
    {
LABEL_332:
      v203 = -1073741762;
      goto LABEL_315;
    }
    v212 = -1LL;
    if ( v209 + v208 >= v209 )
      v212 = v209 + v208;
    v203 = v209 + v208 < v209 ? 0xC0000095 : 0;
    if ( v209 + v208 < v209 )
      goto LABEL_315;
    v213 = v208 + v211;
    v214 = -1;
    if ( (unsigned int)v208 + v211 >= v211 )
      v214 = v208 + v211;
    v203 = v213 < v211 ? 0xC0000095 : 0;
    if ( v213 < v211 )
      goto LABEL_315;
    if ( v200 - v214 < 4 )
      goto LABEL_332;
    v215 = *(_DWORD *)v212;
    v344 = *(_DWORD *)v212;
    v216 = -1LL;
    if ( v212 + 4 >= v212 )
      v216 = v212 + 4;
    v203 = v212 + 4 < v212 ? 0xC0000095 : 0;
    v374 = (void *)v216;
    if ( v212 + 4 < v212 )
      goto LABEL_315;
    v217 = v214 + 4;
    v218 = -1;
    if ( v214 + 4 >= v214 )
      v218 = v214 + 4;
    v203 = v217 < v214 ? 0xC0000095 : 0;
    if ( v217 < v214 )
      goto LABEL_315;
    if ( v200 - v218 < v215 )
      goto LABEL_332;
    v219 = v215 + v218;
    v220 = -1;
    if ( v215 + v218 >= v218 )
      v220 = v215 + v218;
    v203 = v219 < v218 ? 0xC0000095 : 0;
    if ( v219 < v218 )
    {
LABEL_315:
      LastErrorValue = v203 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_471;
      v369 = 0LL;
      v396 = 0LL;
      if ( !v42 || (v233 = (HMODULE)*((_QWORD *)v42 + 1), (v385 = v233) == 0LL) || !*v42 )
      {
        LastErrorValue = -805306355;
        goto LABEL_471;
      }
      v234 = *v42 - 8LL;
      v354 = v234;
      v235 = GetProcessHeap();
      v236 = (int *)RtlAllocateHeap(v235, 0, v234);
      v237 = 0;
      v375 = v236;
      v238 = v236;
      if ( !v236 )
        goto LABEL_421;
      v239 = 0;
      v426 = 0x7F1137FAB69605ELL;
      v240 = v233;
      v241 = v236;
      v242 = v234 & 7;
      if ( (v234 & 7) != 0 )
      {
        v421 = -1;
        v423 = 0;
        v243 = 0;
        v338 = 0;
        v244 = 56;
        do
        {
          phModule = (HMODULE)((char *)v240 + 1);
          v245 = *(_BYTE *)v240;
          if ( v237 >= 4 )
          {
            v246 = (v245 << v244) | v338;
            v338 = v246;
          }
          else
          {
            v246 = v338;
            v243 |= v245 << (v244 - 32);
          }
          ++v237;
          v244 -= 8;
          v240 = phModule;
        }
        while ( v237 < v242 );
        v42 = v358;
        v342 = v243;
        v247 = v243 ^ 0x92F65A5;
        v248 = v246 ^ 0x699A899C;
        v423 = v247;
        v421 = v246 ^ 0x699A899C;
        v249 = 0;
        if ( (v234 & 7) != 0 )
        {
          do
          {
            if ( v249 >= 4 )
            {
              v248 = __ROL4__(v248, 8);
              *v241 = v248;
            }
            else
            {
              v247 = __ROL4__(v247, 8);
              *v241 = v247;
            }
            ++v249;
            ++v241;
          }
          while ( v249 < v242 );
          v247 = v423;
          v248 = v421;
        }
        v250 = v242 - 4;
        if ( v242 - 4 <= 0 )
        {
          v421 = 0;
          v237 = 0;
          if ( v250 < 0 )
          {
            v247 = v247 >> (-8 * v250) << (-8 * v250);
            v423 = v247;
          }
LABEL_408:
          phModule = (HMODULE)(v234 >> 3);
          if ( v234 >> 3 )
          {
            v251 = HIDWORD(v426);
            v252 = v241 + 7;
            v253 = v338;
            v254 = (unsigned __int8 *)v240 + 2;
            v255 = v342;
            v256 = phModule;
            v331 = HIWORD(HIDWORD(v426));
            v257 = WORD2(v426);
            v357 = WORD1(v426);
            v345 = WORD2(v426);
            do
            {
              v258 = *(v254 - 1) | (*(v254 - 2) << 8);
              v259 = v254[2] << 8;
              v260 = *v254;
              v254 += 8;
              v261 = *(v254 - 7) | ((v260 | (v258 << 8)) << 8);
              v262 = v261 ^ v247;
              v263 = *(v254 - 3) | ((*(v254 - 4) | ((*(v254 - 5) | v259) << 8)) << 8);
              v264 = v251 ^ v262 ^ v263 ^ v237 ^ 0xAB69605E;
              v265 = (__ROL4__(v264, 10) + v257 * __ROL4__(v264 + 1419157410, 5)) ^ v262;
              v266 = (WORD1(v426) * __ROR4__(v265 + v251, 9) - __ROL4__(v265, 2)) ^ v264;
              v267 = (24670 * (v266 - v257) - (v266 >> 13)) ^ v265;
              v268 = (v331 * __ROL4__(WORD1(v426) ^ v267, 6) - __ROL4__(v267, 2)) ^ v266;
              v269 = (v251 - (v268 ^ 0xAB69605E)) ^ v267;
              v270 = (v357 * (v257 ^ v269)) ^ __ROR4__(v269, 6) ^ v268;
              v271 = (__ROL4__(v270, 2) + 24670 * __ROR4__(v270 + v251, 15)) ^ v269;
              v272 = (v331 * __ROR4__(v271 + 1419157410, 14) - __ROL4__(v271, 8)) ^ v270;
              v273 = __ROR4__(v272, 10) ^ (v257 * __ROR4__(v272 ^ 0xAB69605E, 12)) ^ v271;
              v274 = (v273 >> 10) ^ (WORD1(v426) * (v273 ^ v331)) ^ v272;
              v275 = (v331 * (__ROR4__(~v274, 5) + 24670)) ^ v273;
              v276 = v274 ^ (v275 - v331) ^ 0xAB69605E;
              v277 = ((v276 >> 2) + v345 * __ROL4__(v276 ^ v331, 2)) ^ v275;
              v278 = (__ROL4__(v277, 7) + WORD1(v426) * __ROR4__(v277 - v251, 6)) ^ v276;
              v279 = (24670 * (v345 ^ v278) + __ROR4__(v278, 9)) ^ v277;
              v280 = (__ROL4__(v279, 7) + v331 * __ROL4__(WORD1(v426) ^ v279, 5)) ^ v278;
              v281 = v251 ^ v279 ^ v280 ^ 0xAB69605E;
              v282 = (v345 * (__ROR4__(v281, 3) - WORD1(v426))) ^ v280;
              v283 = (24670 * __ROR4__(v282 - v251, 1) - __ROR4__(v282, 6)) ^ v281;
              v284 = (__ROL4__(v283, 14) + v331 * __ROL4__(v283 - 1419157410, 3)) ^ v282;
              v285 = (v345 * __ROL4__(v284 - 1419157410, 15) - __ROR4__(v284, 14)) ^ v283;
              v286 = (v285 >> 3) ^ (WORD1(v426) * (v285 ^ 0x605E)) ^ v284;
              v287 = 24670 * __ROL4__(v251 ^ v286, 4);
              v288 = __ROL4__(v286, 2);
              v421 = v253 ^ v286;
              v253 = v263;
              v257 = v345;
              v289 = v255 ^ v288 ^ v287;
              v255 = v261;
              v423 = v289 ^ v285;
              *(v252 - 4) = v289 ^ v285;
              v423 = __ROR4__(v423, 8);
              *v252 = v421;
              v252 += 8;
              v421 = __ROR4__(v421, 8);
              *(v252 - 13) = v423;
              v423 = __ROR4__(v423, 8);
              *(v252 - 9) = v421;
              v421 = __ROR4__(v421, 8);
              *(v252 - 14) = v423;
              v423 = __ROR4__(v423, 8);
              *(v252 - 10) = v421;
              v421 = __ROR4__(v421, 8);
              *(v252 - 15) = v423;
              *(v252 - 11) = v421;
              v247 = __ROR4__(v423, 8);
              v237 = __ROR4__(v421, 8);
              v423 = v247;
              v421 = v237;
              v256 = (HMODULE)((char *)v256 - 1);
            }
            while ( v256 );
            v239 = 0;
            v7 = -1LL;
            v42 = v358;
            v234 = v354;
            v238 = v375;
          }
          for ( i = 0LL; i < v234; ++i )
            v239 ^= *((_BYTE *)v238 + i);
          if ( v239 == *(_QWORD *)((char *)v385 + v234) )
          {
            v291 = 0;
            v369 = v238;
            v238 = 0LL;
            v396 = v234;
          }
          else
          {
            v291 = -1073425151;
          }
          if ( v238 )
            MemoryFree(v238);
          if ( v291 >= 0 )
          {
            v70 = v369;
            LastErrorValue = 0x10000000;
            v292 = (unsigned int)v396;
            v347 = (SIZE_T)v369;
            v368 = v396;
            v369 = 0LL;
            goto LABEL_422;
          }
LABEL_421:
          v292 = 0LL;
          LastErrorValue = -805306367;
          v70 = 0LL;
LABEL_422:
          if ( v369 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v369);
            v292 = v368;
          }
          if ( LastErrorValue >= 0 )
          {
            if ( (unsigned int)v292 >= 4 )
            {
              v293 = -1LL;
              v362 = *v70;
              if ( v70 + 1 >= v70 )
                v293 = (unsigned __int64)(v70 + 1);
              v294 = v70 + 1 < v70 ? 0xC0000095 : 0;
              if ( v70 + 1 < v70 )
                goto LABEL_470;
              if ( (unsigned int)(v292 - 4) >= 4 )
              {
                v295 = *(unsigned int *)v293;
                v296 = -1LL;
                if ( v293 + 4 >= v293 )
                  v296 = v293 + 4;
                v294 = v293 + 4 < v293 ? 0xC0000095 : 0;
                if ( v293 + 4 < v293 )
                  goto LABEL_470;
                if ( (int)v292 - 8 >= (unsigned int)v295 )
                {
                  v294 = (unsigned int)v295 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                  if ( (unsigned int)v295 >= 0xFFFFFFF8 )
                    goto LABEL_470;
                  v297 = v296 + v295;
                  v298 = (unsigned int)v295;
                  if ( v292 + v347 >= v296 + v295 && v347 + v292 - v296 - v295 < 8 )
                  {
                    v348 = 0;
                    v299 = 0LL;
                    v359 = 0LL;
                    v294 = 0;
                    v300 = 0;
                    if ( !v296 )
                      goto LABEL_459;
                    v301 = -1LL;
                    v302 = (char *)v296;
                    if ( v297 >= v296 )
                      v301 = v296 + v295;
                    v294 = v297 < v296 ? 0xC0000095 : 0;
                    if ( v297 < v296 )
                      goto LABEL_467;
                    if ( v296 < v301 )
                    {
                      v303 = v389;
                      while ( 1 )
                      {
                        v304 = -1LL;
                        if ( v302 + 4 >= v302 )
                          v304 = (unsigned __int64)(v302 + 4);
                        v294 = v302 + 4 < v302 ? 0xC0000095 : 0;
                        if ( v302 + 4 < v302 )
                          goto LABEL_467;
                        if ( v304 > v301 )
                          goto LABEL_462;
                        v305 = -1;
                        v306 = *(_DWORD *)v302 + 4;
                        if ( *(_DWORD *)v302 < 0xFFFFFFFC )
                          v305 = *(_DWORD *)v302 + 4;
                        v294 = *(_DWORD *)v302 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( v306 >= 4 )
                          v303 = v305;
                        v389 = v303;
                        if ( v306 < 4 )
                          goto LABEL_467;
                        v307 = -1LL;
                        v308 = &v302[v303];
                        if ( v308 >= v302 )
                          v307 = (unsigned __int64)&v302[v303];
                        v294 = v308 < v302 ? 0xC0000095 : 0;
                        if ( v308 < v302 )
                          goto LABEL_467;
                        if ( v307 > v301 )
                          goto LABEL_462;
                        ++v300;
                        v302 = (char *)v307;
                        v348 = v300;
                        if ( v307 >= v301 )
                        {
                          v299 = 0LL;
                          break;
                        }
                      }
                    }
                    if ( v302 == (char *)v301 )
                    {
LABEL_459:
                      if ( (_DWORD)v295 )
                      {
                        v299 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v295);
                        v359 = v299;
                        if ( !v299 )
                        {
                          v294 = -1073741801;
                          goto LABEL_467;
                        }
                        v294 = 0;
                        v298 = v295;
                      }
                      if ( v296 )
                      {
                        memcpy_0(v299, (const void *)v296, v298);
                        v299 = v359;
                      }
                      v365 = (int *)v299;
                      v364 = v348;
LABEL_467:
                      if ( v294 < 0 || v362 == v364 )
                        goto LABEL_470;
                      goto LABEL_469;
                    }
LABEL_462:
                    v294 = -1073741811;
LABEL_470:
                    LastErrorValue = v294 | 0x10000000;
                    goto LABEL_471;
                  }
                }
              }
            }
LABEL_469:
            v294 = -1073741762;
            goto LABEL_470;
          }
LABEL_472:
          if ( v363 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v363);
          v309 = v381;
          if ( v381 )
          {
            v310 = (void *)*((_QWORD *)v381 + 1);
            if ( v310 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v310);
              v309[1] = 0LL;
            }
            v311 = (void *)v309[3];
            if ( v311 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v311);
              v309[3] = 0LL;
            }
            v312 = (void *)v309[5];
            if ( v312 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v312);
              v309[5] = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v309);
            v381 = 0LL;
          }
          if ( v371 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v371);
          if ( v379 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v379);
          if ( v42 )
          {
            v313 = (void *)*((_QWORD *)v42 + 1);
            if ( v313 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v313);
              *((_QWORD *)v42 + 1) = 0LL;
            }
            v314 = (void *)*((_QWORD *)v42 + 3);
            if ( v314 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v314);
              *((_QWORD *)v42 + 3) = 0LL;
            }
            v315 = (void *)*((_QWORD *)v42 + 5);
            if ( v315 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v315);
              *((_QWORD *)v42 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
          }
          if ( v70 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
          v13 = LastErrorValue;
          if ( LastErrorValue < 0 )
            goto LABEL_499;
          if ( v364 != 2 )
          {
LABEL_498:
            v13 = -1073425151;
            goto LABEL_499;
          }
          if ( v365 )
          {
            v316 = -1LL;
            v317 = *v365;
            if ( v365 + 1 >= v365 )
              v316 = (__int64)(v365 + 1);
            v13 = v365 + 1 < v365 ? 0xC0000095 : 0;
            if ( v365 + 1 < v365 )
            {
              v317 = v390;
              v318 = v413;
            }
            else
            {
              v390 = *v365;
              v318 = 0LL;
              if ( v317 )
                v318 = (_QWORD *)v316;
              v413 = v318;
            }
            if ( v365 + 1 < v365 )
              goto LABEL_499;
            if ( v317 != 8 )
              goto LABEL_512;
            v414 = *v318;
          }
          else
          {
            v13 = -1073741811;
          }
          if ( v13 < 0 )
            goto LABEL_499;
          if ( v384 != v414 )
            goto LABEL_498;
          if ( !v365 )
          {
            v13 = -1073741811;
LABEL_536:
            v326 = v427;
            if ( v13 >= 0 )
              v326 = v383;
            v427 = v326;
            goto LABEL_499;
          }
          v319 = (unsigned __int64)v365;
          v320 = 0;
          do
          {
            v321 = -1LL;
            if ( v319 + 4 >= v319 )
              v321 = v319 + 4;
            v13 = v319 + 4 < v319 ? 0xC0000095 : 0;
            if ( v319 + 4 < v319 )
              goto LABEL_532;
            v322 = *(unsigned int *)v319;
            v319 = -1LL;
            v323 = v321 + v322;
            if ( v323 >= v321 )
              v319 = v323;
            v13 = v323 < v321 ? 0xC0000095 : 0;
            if ( v323 < v321 )
              goto LABEL_532;
            ++v320;
          }
          while ( !v320 );
          v324 = *(_DWORD *)v319;
          if ( v319 + 4 >= v319 )
            v7 = v319 + 4;
          v13 = v319 + 4 < v319 ? 0xC0000095 : 0;
          if ( v319 + 4 < v319 )
          {
LABEL_532:
            v324 = v382;
            v325 = v415;
            goto LABEL_533;
          }
          v382 = *(_DWORD *)v319;
          v325 = 0LL;
          if ( v324 )
            v325 = (_DWORD *)v7;
          v415 = v325;
LABEL_533:
          if ( v13 < 0 )
            goto LABEL_536;
          if ( v324 == 4 )
          {
            v383 = *v325;
            goto LABEL_536;
          }
LABEL_512:
          v13 = -1073741789;
          goto LABEL_499;
        }
        v237 = v248 >> (8 * (4 - v250)) << (8 * (4 - v250));
      }
      else
      {
        v338 = -1;
        v342 = 0;
        v247 = 0;
        v423 = 0;
      }
      v421 = v237;
      goto LABEL_408;
    }
    if ( v200 != v220 || (unsigned int)v204 + v215 + (_DWORD)v208 + 12LL != v200 )
      goto LABEL_332;
    v221 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
    v222 = v221;
    if ( !v221 )
    {
      v203 = -1073741801;
LABEL_377:
      v42 = v361;
      v229 = 0LL;
      if ( v203 < 0 )
      {
        v229 = v361;
        v42 = 0LL;
      }
      v358 = v42;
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
        v358 = v42;
      }
      goto LABEL_315;
    }
    if ( v205 )
    {
      *(_DWORD *)v221 = v356;
      v223 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v356);
      if ( !v223 )
      {
        v203 = -1073741801;
        goto LABEL_369;
      }
      v222[1] = v223;
      memcpy_0(v223, (const void *)v205, v356);
    }
    else
    {
      *(_DWORD *)v221 = 0;
      v221[1] = 0LL;
    }
    if ( v353 )
    {
      *((_DWORD *)v222 + 4) = v341;
      v224 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v341);
      if ( !v224 )
      {
LABEL_361:
        v203 = -1073741801;
        goto LABEL_369;
      }
      v222[3] = v224;
      memcpy_0(v224, v353, v341);
    }
    else
    {
      *((_DWORD *)v222 + 4) = 0;
      v222[3] = 0LL;
    }
    if ( v374 )
    {
      *((_DWORD *)v222 + 8) = v344;
      v225 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v344);
      if ( !v225 )
        goto LABEL_361;
      v222[5] = v225;
      memcpy_0(v225, v374, v344);
    }
    else
    {
      *((_DWORD *)v222 + 8) = 0;
      v222[5] = 0LL;
    }
    v361 = (unsigned int *)v222;
    v203 = 0;
    v222 = 0LL;
LABEL_369:
    if ( v222 )
    {
      v226 = (void *)v222[1];
      if ( v226 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v226);
        v222[1] = 0LL;
      }
      v227 = (void *)v222[3];
      if ( v227 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v227);
        v222[3] = 0LL;
      }
      v228 = (void *)v222[5];
      if ( v228 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v228);
        v222[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v222);
    }
    goto LABEL_377;
  }
LABEL_90:
  v9 = 0;
LABEL_500:
  v2 = a2;
  v10 = v335;
LABEL_40:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v365 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v365);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v397 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v397);
  if ( v13 < 0 )
  {
    if ( v13 != -1073425151 && v13 != -805306306 )
    {
      v6 = 0;
      v9 = v13;
    }
  }
  else
  {
    v6 = v427;
  }
  v4 = v9;
  if ( v9 < 0 )
    goto LABEL_51;
  *v2 = v6 == 2;
LABEL_543:
  v4 = 0;
LABEL_544:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
LABEL_546:
  if ( lpFileName )
    Common::GlobalHeap::Free((PVOID)lpFileName);
  return v4;
}
