/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180293F0C
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18028DAB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x180293D80 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180293E5C (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18029A02C (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  WCHAR v4; // ax
  WCHAR *v5; // rbx
  WCHAR v6; // cx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  HWND DlgItem; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int16 *v16; // rbx
  int StringAndRealloc; // eax
  HLOCAL v18; // rax
  int v19; // r14d
  void *v20; // r12
  void *v21; // r15
  HANDLE ProcessHeap; // rax
  void *v23; // rax
  void *v24; // r13
  size_t v25; // r15
  HANDLE v26; // rax
  void *v27; // rax
  void *v28; // rsi
  unsigned int v29; // r12d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r9d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r9d
  int v53; // eax
  int v54; // r10d
  int v55; // eax
  int v56; // r9d
  unsigned int v57; // esi
  HANDLE v58; // rax
  void *v59; // rax
  _DWORD *v60; // r9
  _DWORD *v61; // rcx
  int v62; // eax
  __int64 v63; // rsi
  int v64; // eax
  int v65; // edx
  unsigned int v66; // r13d
  int *v67; // r9
  int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  void *v74; // rcx
  int v75; // eax
  int v76; // edx
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  unsigned int *v82; // r9
  void *v83; // rsi
  HANDLE v84; // rax
  void *v85; // rsi
  HANDLE v86; // rax
  HANDLE v87; // rax
  HANDLE v88; // rax
  void *v89; // r12
  void *v90; // rsi
  HANDLE v91; // rax
  void *v92; // rax
  void *v93; // r13
  size_t v94; // r15
  HANDLE v95; // rax
  void *v96; // rax
  unsigned int v97; // r12d
  unsigned int v98; // r10d
  int v99; // eax
  unsigned int v100; // r10d
  int v101; // r11d
  int v102; // eax
  int v103; // r9d
  unsigned int v104; // r10d
  int v105; // r11d
  int v106; // eax
  int v107; // r11d
  unsigned int v108; // esi
  HANDLE v109; // rax
  void *v110; // rax
  unsigned int *v111; // r9
  unsigned int v112; // r10d
  LPVOID v113; // r11
  _DWORD *v114; // rcx
  int v115; // r9d
  void *v116; // rdx
  void *v117; // rcx
  int v118; // eax
  size_t v119; // rdx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  _DWORD *v125; // r9
  _QWORD *v126; // rax
  int v127; // eax
  int v128; // edx
  int v129; // esi
  int *v130; // r9
  int v131; // eax
  __int64 v132; // rcx
  unsigned __int64 v133; // r9
  unsigned int v134; // r10d
  _DWORD *v135; // r9
  __int64 v136; // r11
  void *v137; // rcx
  int v138; // eax
  int v139; // edx
  int *v140; // r9
  int v141; // eax
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  _DWORD *v145; // r9
  _DWORD *v146; // rcx
  int v147; // eax
  int v148; // edx
  int *v149; // r9
  int v150; // eax
  unsigned __int64 v151; // r9
  unsigned int v152; // r10d
  int v153; // r11d
  _DWORD *v154; // r9
  _DWORD *v155; // rcx
  int v156; // eax
  unsigned int v157; // ecx
  unsigned int v158; // r10d
  int v159; // eax
  unsigned int v160; // r10d
  int v161; // r9d
  int v162; // eax
  int v163; // r9d
  int v164; // eax
  int v165; // r9d
  int v166; // eax
  int v167; // r9d
  int v168; // eax
  int v169; // r9d
  unsigned int v170; // eax
  unsigned __int8 *v171; // rsi
  unsigned int v172; // r12d
  __int64 *v173; // r9
  int v174; // r14d
  unsigned int v175; // eax
  unsigned int v176; // esi
  HANDLE v177; // rax
  char *v178; // rax
  char *v179; // rsi
  unsigned int v180; // r10d
  void *v181; // rcx
  HANDLE v182; // rax
  _QWORD *v183; // r15
  int v184; // r14d
  void *v185; // r12
  unsigned __int64 v186; // r14
  _BYTE *v187; // rax
  char *v188; // r13
  unsigned __int8 v189; // dl
  unsigned __int64 v190; // rcx
  _BYTE *v191; // r12
  int v192; // r11d
  unsigned __int8 *v193; // r9
  unsigned int v194; // esi
  unsigned int v195; // eax
  int v196; // r11d
  char v197; // r10
  int v198; // r8d
  int v199; // ecx
  unsigned int v200; // r11d
  int v201; // ecx
  char v202; // r8
  _BYTE *v203; // rdx
  char *v204; // r12
  unsigned __int8 *v205; // rcx
  int v206; // edi
  unsigned int v207; // r15d
  int v208; // r14d
  int v209; // r10d
  int v210; // r9d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  unsigned int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  int v222; // r8d
  unsigned int v223; // r11d
  unsigned int v224; // r8d
  int v225; // r11d
  int v226; // r8d
  int v227; // r11d
  int v228; // r8d
  int v229; // r11d
  int v230; // r8d
  int v231; // r11d
  int v232; // r8d
  unsigned int v233; // r11d
  int v234; // r8d
  unsigned int v235; // r14d
  HANDLE v236; // rax
  _DWORD *v237; // rax
  _DWORD *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  _OWORD *v242; // rax
  HANDLE v243; // rax
  _QWORD *v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  void *v247; // r12
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  const void **v260; // r15
  int v261; // r9d
  int v262; // r14d
  int v263; // r9d
  unsigned int v264; // eax
  unsigned int v265; // esi
  HANDLE v266; // rax
  _DWORD *v267; // rsi
  SIZE_T v268; // rcx
  SIZE_T v269; // rcx
  HANDLE v270; // rax
  int v271; // esi
  int v272; // eax
  int v273; // ecx
  int v274; // r9d
  unsigned int v275; // eax
  int v276; // eax
  unsigned int v277; // r9d
  unsigned int *v278; // rcx
  unsigned int v279; // r15d
  int v280; // r10d
  int v281; // r10d
  void *v282; // rax
  unsigned int *v283; // rcx
  unsigned int v284; // r15d
  int v285; // r9d
  int v286; // r10d
  int v287; // r10d
  void *v288; // rax
  int v289; // ecx
  int v290; // r11d
  unsigned int v291; // eax
  unsigned int v292; // esi
  HANDLE v293; // rax
  unsigned int *v294; // rax
  unsigned int *v295; // r15
  signed int v296; // eax
  unsigned int v297; // edx
  FARPROC v298; // rax
  int v299; // eax
  int v300; // r14d
  SIZE_T v301; // r13
  char *v302; // r12
  unsigned int *v303; // r9
  SIZE_T v304; // r14
  unsigned int *v305; // rcx
  unsigned int v306; // r9d
  unsigned int *v307; // r10
  unsigned int v308; // r8d
  SIZE_T v309; // r15
  unsigned int v310; // ecx
  HANDLE v311; // rax
  _QWORD *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rax
  char *v315; // r12
  HANDLE v316; // rax
  void *v317; // rax
  const void *v318; // r14
  HANDLE v319; // rax
  void *v320; // rax
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  HANDLE v327; // rax
  _DWORD *v328; // r15
  _QWORD *v329; // rsi
  void *v330; // r15
  HANDLE v331; // rax
  void *v332; // r15
  HANDLE v333; // rax
  void *v334; // r15
  HANDLE v335; // rax
  HANDLE v336; // rax
  DirectUI *v337; // rsi
  unsigned __int8 *v338; // r12
  __int64 v339; // r14
  unsigned __int64 v340; // r14
  void *v341; // rax
  void *v342; // rdx
  DirectUI *v343; // r15
  unsigned __int8 *v344; // r9
  _BYTE *v345; // r12
  int v346; // esi
  int v347; // r11d
  unsigned int v348; // r8d
  int v349; // r13d
  char v350; // r10
  int v351; // eax
  unsigned int v352; // esi
  int v353; // eax
  char v354; // cl
  unsigned __int64 v355; // r13
  _BYTE *v356; // r14
  int v357; // ebx
  int v358; // r12d
  unsigned __int8 *v359; // rcx
  unsigned int v360; // r15d
  unsigned int v361; // r10d
  int v362; // r11d
  int v363; // r9d
  int v364; // eax
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r11d
  unsigned int v368; // r8d
  int v369; // r11d
  int v370; // r8d
  unsigned int v371; // r11d
  int v372; // r8d
  int v373; // r11d
  int v374; // r8d
  unsigned int v375; // r11d
  int v376; // r8d
  int v377; // r11d
  unsigned int v378; // r8d
  int v379; // r11d
  int v380; // r8d
  int v381; // r11d
  int v382; // r8d
  int v383; // r11d
  int v384; // r8d
  int v385; // r11d
  int v386; // r8d
  unsigned int v387; // r11d
  int v388; // r8d
  int v389; // eax
  int v390; // ecx
  int v391; // r8d
  unsigned int v392; // ecx
  int v393; // r11d
  unsigned __int64 k; // rax
  int v395; // r14d
  unsigned int v396; // r9d
  _DWORD *v397; // r13
  HANDLE v398; // rax
  int v399; // r11d
  int v400; // r14d
  int v401; // r9d
  unsigned int v402; // r11d
  SIZE_T v403; // r12
  int v404; // r11d
  int v405; // r9d
  unsigned int v406; // r9d
  void *v407; // r10
  void *v408; // rsi
  void *v409; // r13
  SIZE_T v410; // r9
  void *v411; // r11
  int *v412; // r9
  unsigned __int64 v413; // r11
  int v414; // eax
  unsigned __int64 v415; // r9
  unsigned int v416; // r10d
  HANDLE v417; // rax
  void *v418; // r15
  HANDLE v419; // rax
  _QWORD *v420; // r15
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  _QWORD *v432; // r15
  void *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  void *v437; // rsi
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // rsi
  HANDLE v441; // rax
  int v442; // r9d
  int *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  _QWORD *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  LPVOID v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r10d
  void *v458; // r11
  unsigned int *v459; // rcx
  unsigned int v460; // esi
  int v461; // r9d
  int v462; // r9d
  unsigned int *v463; // rax
  unsigned int v464; // esi
  unsigned int *v465; // rcx
  unsigned int v466; // r15d
  unsigned int v467; // r10d
  const void *v468; // r11
  int v469; // r9d
  int v470; // r9d
  _DWORD *v471; // rax
  int v472; // ecx
  void *v473; // rbx
  HANDLE v474; // rax
  void *v475; // rbx
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  int v479; // ebx
  int *v480; // r10
  unsigned __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // esi
  _DWORD *v485; // r10
  void *v486; // rcx
  unsigned int v487; // r10d
  int *v488; // r10
  unsigned __int64 v489; // r10
  unsigned int v490; // r9d
  int v491; // r11d
  int v492; // esi
  unsigned int *v493; // r10
  void *v494; // rdx
  void *v495; // rcx
  unsigned int v496; // r10d
  int *v497; // r10
  unsigned __int64 v498; // r10
  unsigned int v499; // r9d
  int v500; // r11d
  _DWORD *v501; // r10
  _QWORD *v502; // rax
  unsigned int v503; // ecx
  unsigned int v504; // r9d
  _QWORD *v505; // r11
  _QWORD *v506; // r12
  unsigned __int64 v507; // r13
  int v508; // esi
  void *v509; // r9
  __int64 *v510; // r11
  unsigned int v511; // eax
  unsigned int v512; // esi
  HANDLE v513; // rax
  char *v514; // rax
  char *v515; // r15
  unsigned int v516; // r10d
  LPVOID v517; // rcx
  HANDLE v518; // rax
  int v519; // esi
  _QWORD *v520; // r15
  int v521; // esi
  void *v522; // r13
  _BYTE *v523; // rax
  unsigned __int8 *v524; // r9
  unsigned __int8 v525; // dl
  unsigned __int64 i; // rcx
  _BYTE *v527; // r10
  int v528; // r11d
  signed int v529; // esi
  unsigned int v530; // eax
  char v531; // r11
  int v532; // edi
  int v533; // r8d
  int v534; // ecx
  unsigned int v535; // r11d
  int v536; // ecx
  char v537; // r8
  _BYTE *v538; // rdx
  char *v539; // rdi
  unsigned __int8 *v540; // rcx
  unsigned int v541; // r12d
  int v542; // r15d
  int v543; // r13d
  int v544; // r10d
  int v545; // r9d
  int v546; // r11d
  int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  int v550; // r11d
  unsigned int v551; // r8d
  int v552; // r11d
  int v553; // r8d
  int v554; // r11d
  int v555; // r8d
  int v556; // r11d
  int v557; // r8d
  unsigned int v558; // r11d
  unsigned int v559; // r8d
  int v560; // r11d
  int v561; // r8d
  int v562; // r11d
  int v563; // r8d
  int v564; // r11d
  int v565; // r8d
  int v566; // r11d
  int v567; // r8d
  unsigned int v568; // r11d
  int v569; // r8d
  void *v570; // rsi
  unsigned int v571; // r13d
  HANDLE v572; // rax
  _DWORD *v573; // rax
  _DWORD *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  void *v581; // r13
  HANDLE v582; // rax
  void *v583; // r13
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  HANDLE v595; // rax
  const void **v596; // r15
  int v597; // esi
  int v598; // r9d
  int v599; // r9d
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rbx
  SIZE_T v604; // rcx
  SIZE_T v605; // rcx
  HANDLE v606; // rax
  int v607; // eax
  int v608; // ecx
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int *v612; // rcx
  int v613; // ebx
  unsigned int v614; // r15d
  int v615; // ebx
  SIZE_T v616; // rax
  unsigned int *v617; // rcx
  int v618; // ebx
  unsigned int v619; // r15d
  int v620; // r9d
  int v621; // ebx
  SIZE_T v622; // rax
  int v623; // ecx
  int v624; // r10d
  int v625; // r11d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  unsigned int *v629; // rax
  unsigned int *v630; // rbx
  signed int LastError; // eax
  unsigned int v632; // edx
  FARPROC ProcAddress; // rax
  int v634; // eax
  int v635; // esi
  SIZE_T v636; // r13
  unsigned int *v637; // rcx
  unsigned int *v638; // r9
  SIZE_T v639; // rsi
  unsigned int *v640; // rcx
  unsigned int v641; // r9d
  unsigned int *v642; // r10
  unsigned int v643; // r8d
  SIZE_T v644; // r15
  unsigned int v645; // ecx
  HANDLE v646; // rax
  _QWORD *v647; // rax
  _QWORD *v648; // rbx
  char *v649; // r12
  HANDLE v650; // rax
  void *v651; // rax
  const void *v652; // r12
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // rsi
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  HANDLE v664; // rax
  _QWORD *v665; // rbx
  void *v666; // r15
  HANDLE v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned __int8 *v673; // r13
  unsigned __int64 v674; // rsi
  void *v675; // rax
  unsigned __int64 v676; // rdx
  int v677; // r11d
  DirectUI *v678; // r15
  unsigned __int8 *v679; // r9
  _BYTE *v680; // r10
  int v681; // r13d
  unsigned int v682; // r8d
  int v683; // ebx
  char v684; // di
  int v685; // eax
  unsigned int v686; // ebx
  int v687; // eax
  char v688; // cl
  int v689; // ebx
  int v690; // r15d
  _BYTE *v691; // r12
  char *v692; // rdx
  unsigned __int8 *v693; // r14
  unsigned int v694; // esi
  int v695; // r10d
  int v696; // r9d
  int v697; // eax
  int v698; // r10d
  int v699; // r11d
  int v700; // r9d
  int v701; // r8d
  int v702; // r11d
  unsigned int v703; // r8d
  int v704; // r11d
  int v705; // r8d
  unsigned int v706; // r11d
  int v707; // r8d
  int v708; // r11d
  int v709; // r8d
  unsigned int v710; // r11d
  int v711; // r8d
  int v712; // r11d
  unsigned int v713; // r8d
  int v714; // r11d
  int v715; // r8d
  int v716; // r11d
  int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  int v723; // r8d
  int v724; // ecx
  unsigned __int64 j; // rax
  DirectUI *v726; // rbx
  int v727; // edi
  unsigned int v728; // r9d
  _DWORD *v729; // r13
  HANDLE v730; // rax
  int v731; // esi
  int v732; // r9d
  SIZE_T v733; // r15
  int v734; // r10d
  int v735; // r9d
  unsigned int v736; // r9d
  void *v737; // r11
  void *v738; // rbx
  void *v739; // r13
  SIZE_T v740; // r9
  void *v741; // r11
  int *v742; // r9
  unsigned __int64 v743; // r11
  int v744; // eax
  unsigned __int64 v745; // r9
  unsigned int v746; // r10d
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  _QWORD *v750; // r15
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  unsigned int *v771; // rbx
  unsigned int v772; // r9d
  int v773; // r10d
  int *v774; // rax
  __int64 v775; // r10
  int v776; // r9d
  int v777; // r9d
  _QWORD *v778; // rax
  int v779; // eax
  void *v780; // rbx
  HWND v781; // rax
  HWND v782; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v784; // [rsp+40h] [rbp-C0h]
  int v785; // [rsp+40h] [rbp-C0h]
  int v786; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  void *v789; // [rsp+50h] [rbp-B0h] BYREF
  void *v790; // [rsp+58h] [rbp-A8h]
  void *v791; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v792; // [rsp+68h] [rbp-98h]
  size_t v793; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  size_t v795; // [rsp+80h] [rbp-80h] BYREF
  int v796; // [rsp+88h] [rbp-78h]
  int v797; // [rsp+8Ch] [rbp-74h]
  int v798; // [rsp+90h] [rbp-70h]
  unsigned int v799; // [rsp+94h] [rbp-6Ch]
  unsigned int v800; // [rsp+98h] [rbp-68h]
  int v801; // [rsp+9Ch] [rbp-64h]
  int v802; // [rsp+A0h] [rbp-60h]
  unsigned int v803; // [rsp+A4h] [rbp-5Ch]
  unsigned int v804; // [rsp+A8h] [rbp-58h]
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  size_t v806; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v807; // [rsp+C0h] [rbp-40h]
  void *v808; // [rsp+C8h] [rbp-38h] BYREF
  void *v809; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v810; // [rsp+D8h] [rbp-28h]
  int v811; // [rsp+DCh] [rbp-24h]
  LPVOID v812; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v813; // [rsp+E8h] [rbp-18h]
  unsigned int v814; // [rsp+ECh] [rbp-14h]
  int v815; // [rsp+F0h] [rbp-10h]
  unsigned int v816; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v817; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v818; // [rsp+FCh] [rbp-4h]
  void *v819; // [rsp+100h] [rbp+0h]
  unsigned __int64 v820; // [rsp+108h] [rbp+8h]
  unsigned __int64 v821; // [rsp+110h] [rbp+10h]
  LPVOID v822; // [rsp+118h] [rbp+18h]
  SIZE_T v823; // [rsp+120h] [rbp+20h] BYREF
  void *v824; // [rsp+128h] [rbp+28h] BYREF
  int v825; // [rsp+130h] [rbp+30h]
  int v826; // [rsp+134h] [rbp+34h]
  void *v827; // [rsp+138h] [rbp+38h]
  LPCWSTR lpString; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v829; // [rsp+148h] [rbp+48h] BYREF
  int v830; // [rsp+150h] [rbp+50h]
  unsigned int v831; // [rsp+154h] [rbp+54h]
  int v832; // [rsp+158h] [rbp+58h]
  int v833; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v834; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v835; // [rsp+164h] [rbp+64h]
  int v836; // [rsp+168h] [rbp+68h]
  int v837; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v838; // [rsp+170h] [rbp+70h]
  int v839; // [rsp+174h] [rbp+74h]
  unsigned int v840; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v841; // [rsp+180h] [rbp+80h]
  unsigned int v842; // [rsp+188h] [rbp+88h]
  int v843; // [rsp+18Ch] [rbp+8Ch]
  int v844; // [rsp+190h] [rbp+90h]
  unsigned int v845; // [rsp+194h] [rbp+94h]
  DirectUI *v846; // [rsp+198h] [rbp+98h]
  unsigned __int16 *v847; // [rsp+1A0h] [rbp+A0h] BYREF
  DirectUI *v848; // [rsp+1A8h] [rbp+A8h]
  int v849; // [rsp+1B0h] [rbp+B0h]
  unsigned int v850; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v851; // [rsp+1B8h] [rbp+B8h]
  unsigned int v852; // [rsp+1BCh] [rbp+BCh]
  int v853; // [rsp+1C0h] [rbp+C0h]
  unsigned int v854; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v855; // [rsp+1C8h] [rbp+C8h]
  unsigned int v856; // [rsp+1CCh] [rbp+CCh]
  unsigned int v857; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v858; // [rsp+1D8h] [rbp+D8h]
  LPVOID v859; // [rsp+1E0h] [rbp+E0h]
  LPVOID v860; // [rsp+1E8h] [rbp+E8h]
  LPVOID v861; // [rsp+1F0h] [rbp+F0h]
  int v862; // [rsp+1F8h] [rbp+F8h]
  int v863; // [rsp+200h] [rbp+100h]
  int v864; // [rsp+204h] [rbp+104h]
  int v865; // [rsp+208h] [rbp+108h]
  unsigned int v866; // [rsp+20Ch] [rbp+10Ch]
  int v867; // [rsp+210h] [rbp+110h]
  int v868; // [rsp+214h] [rbp+114h]
  int v869; // [rsp+218h] [rbp+118h]
  int v870; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v871; // [rsp+220h] [rbp+120h]
  int v872; // [rsp+228h] [rbp+128h]
  LPVOID v873; // [rsp+230h] [rbp+130h]
  int v874; // [rsp+238h] [rbp+138h]
  int v875; // [rsp+23Ch] [rbp+13Ch]
  int v876; // [rsp+240h] [rbp+140h]
  unsigned int v877; // [rsp+244h] [rbp+144h]
  int v878; // [rsp+248h] [rbp+148h]
  int v879; // [rsp+24Ch] [rbp+14Ch]
  LPVOID v880; // [rsp+250h] [rbp+150h]
  int v881; // [rsp+258h] [rbp+158h]
  int v882; // [rsp+25Ch] [rbp+15Ch]
  int v883; // [rsp+260h] [rbp+160h]
  int *v884; // [rsp+268h] [rbp+168h] BYREF
  int v885; // [rsp+270h] [rbp+170h]
  unsigned __int64 v886; // [rsp+278h] [rbp+178h]
  HWND hDlg; // [rsp+280h] [rbp+180h]
  void *v888; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  size_t v890; // [rsp+298h] [rbp+198h]
  unsigned __int64 v891; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v892; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v893; // [rsp+2B0h] [rbp+1B0h]
  size_t v894; // [rsp+2B8h] [rbp+1B8h]
  size_t v895; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v896; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v897; // [rsp+2D0h] [rbp+1D0h]
  int v898; // [rsp+2D4h] [rbp+1D4h]
  void *Src; // [rsp+2D8h] [rbp+1D8h]
  void *v900; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v901; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v902; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v903; // [rsp+2F8h] [rbp+1F8h]
  __int64 v904; // [rsp+300h] [rbp+200h]
  __int64 *v905; // [rsp+308h] [rbp+208h]
  __int64 v906; // [rsp+310h] [rbp+210h]
  void *v907; // [rsp+318h] [rbp+218h]
  void *v908; // [rsp+320h] [rbp+220h]
  HMODULE phModule; // [rsp+328h] [rbp+228h] BYREF
  int *v910; // [rsp+330h] [rbp+230h]
  _QWORD *v911; // [rsp+338h] [rbp+238h]
  _DWORD *v912; // [rsp+340h] [rbp+240h]
  void *v913; // [rsp+348h] [rbp+248h]
  unsigned int *v914; // [rsp+350h] [rbp+250h]
  _DWORD *v915; // [rsp+358h] [rbp+258h]
  __int64 v916; // [rsp+360h] [rbp+260h]
  void *v917; // [rsp+368h] [rbp+268h]
  void *v918; // [rsp+370h] [rbp+270h]
  unsigned __int64 v919; // [rsp+378h] [rbp+278h]
  unsigned __int64 v920; // [rsp+380h] [rbp+280h]
  SIZE_T v921; // [rsp+388h] [rbp+288h]
  __int64 *v922; // [rsp+390h] [rbp+290h]
  __int64 v923; // [rsp+398h] [rbp+298h]
  __int64 *v924; // [rsp+3A0h] [rbp+2A0h]
  __int64 v925; // [rsp+3A8h] [rbp+2A8h]
  SIZE_T v926; // [rsp+3B0h] [rbp+2B0h]
  SIZE_T v927; // [rsp+3B8h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v929; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v930[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v931; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v932; // [rsp+3E4h] [rbp+2E4h]
  int v933; // [rsp+3E8h] [rbp+2E8h]
  _QWORD v934[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v935; // [rsp+400h] [rbp+300h]
  unsigned int v936; // [rsp+404h] [rbp+304h]
  int v937; // [rsp+408h] [rbp+308h]
  int *v938; // [rsp+410h] [rbp+310h]
  _QWORD *v939; // [rsp+418h] [rbp+318h]
  __int64 v940; // [rsp+420h] [rbp+320h]
  DWORD v941; // [rsp+428h] [rbp+328h] BYREF
  HKEY phkResult; // [rsp+430h] [rbp+330h] BYREF
  SIZE_T v943; // [rsp+438h] [rbp+338h] BYREF
  unsigned __int64 v944; // [rsp+440h] [rbp+340h] BYREF
  LPVOID v945; // [rsp+448h] [rbp+348h]
  int pvData; // [rsp+450h] [rbp+350h] BYREF
  int v947; // [rsp+454h] [rbp+354h]
  __int16 v948; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v949[31]; // [rsp+462h] [rbp+362h] BYREF
  WCHAR String[200]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR v951[64]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR Buffer[512]; // [rsp+6B0h] [rbp+5B0h] BYREF

  hDlg = hWnd;
  v3 = hWnd;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  StringCchCopyW((char *)String, 200LL, *((char **)a2 + 1));
  v4 = String[0];
  v5 = String;
  if ( !String[0] )
    goto LABEL_1062;
  do
  {
    v6 = v4;
    if ( v4 == 35 )
      break;
    v4 = *++v5;
    v6 = *v5;
  }
  while ( *v5 );
  if ( v6 )
  {
    if ( v6 == 35 )
    {
      *v5 = 0;
      SetWindowTextW(v3, String);
      if ( v5[1] )
      {
        SetDlgItemTextW(v3, 13568, v5 + 1);
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_1062:
    if ( GetWindowTextW(v3, Buffer, 512) )
    {
      StringCchPrintfW(v951, 64LL, Buffer, String);
      SetWindowTextW(v3, v951);
    }
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(v3, 13568, v7);
    GlobalFree(v8);
  }
LABEL_12:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(v3, 13581, v9);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(v3, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(v3, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(v3, 13587, Buffer, 512);
  v14 = (const WCHAR *)BrandingFormatString(Buffer);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(v3, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v941 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_1058:
      RegCloseKey(phkResult);
      goto LABEL_1059;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, Buffer, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&lpString, &v941);
      v847 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v16 = v847;
      if ( v847 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v847, &v941);
        v16 = v847;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v941);
      v948 = 0;
      if ( GetSystemMetrics(22) )
      {
        v948 = 32;
        LoadStringW(g_hinst, 0x3Du, v949, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(String, 200LL, Buffer, lpString, v16, pcbData, &v948);
      SetDlgItemTextW(v3, 13579, String);
      LocalFree(v16);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v941) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v941);
    v847 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v884 = 0LL;
    v826 = 0;
    v853 = 0;
    v829 = 0LL;
    v836 = 0;
    v857 = 0;
    v18 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v829, (__int64)v18);
    v888 = v829;
    if ( !v829 )
    {
      v19 = -2147024882;
LABEL_1033:
      v479 = v843;
LABEL_1034:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v829);
      if ( v19 >= 0 )
      {
        if ( v479 == 4 )
        {
          v947 = *v884;
LABEL_1047:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v884);
          if ( v826 < 0 || v947 != 1 )
            goto LABEL_1055;
          if ( LoadStringW(g_hinst, 0xCA00u, Buffer, 512) )
            SetDlgItemTextW(v3, 13586, Buffer);
          if ( LoadStringW(g_hinst, 0xCA02u, String, 200) )
          {
            v779 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v941);
            v780 = (void *)lpString;
            if ( !v779 && (int)StringCchPrintfW(Buffer, 512LL, String, lpString) >= 0 )
            {
              SetDlgItemTextW(v3, 51715, Buffer);
LABEL_1057:
              LocalFree(v780);
              goto LABEL_1058;
            }
          }
          else
          {
LABEL_1055:
            v780 = v847;
          }
          v781 = GetDlgItem(v3, 51715);
          ShowWindow(v781, 0);
          goto LABEL_1057;
        }
      }
      else
      {
        switch ( v19 )
        {
          case -805306316:
            v19 = -1073418222;
LABEL_1037:
            v826 = v19;
            goto LABEL_1047;
          case -805306139:
          case -1073425151:
            v19 = -1073418201;
            break;
          case -805306306:
            v19 = -1073418200;
            goto LABEL_1037;
        }
        if ( v19 != -2147024774 )
          goto LABEL_1037;
      }
      v826 = -1073418210;
      goto LABEL_1047;
    }
    v791 = 0LL;
    v821 = 0LL;
    v822 = 0LL;
    v20 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v21 = 0LL;
    v849 = 0;
    v825 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v811 = -1;
    v24 = v23;
    if ( !v23 )
    {
      v19 = -1073741801;
      v784 = -1073741801;
      goto LABEL_117;
    }
    memcpy_0(v23, Src, Size);
    v25 = (unsigned int)Size;
    v20 = v24;
    v790 = v24;
    v890 = 8LL;
    v900 = &unk_18067BB00;
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, 8uLL);
    v827 = v27;
    v28 = v27;
    if ( !v27 )
    {
      v19 = -1073741801;
      v784 = -1073741801;
LABEL_116:
      v21 = v791;
LABEL_117:
      v793 = 0LL;
      v83 = lpMem;
      if ( lpMem )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v83);
        lpMem = 0LL;
      }
      v821 = 0LL;
      v85 = v822;
      if ( v822 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v85);
        v822 = 0LL;
      }
      if ( v20 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v20);
      }
      if ( v21 )
      {
        v88 = GetProcessHeap();
        HeapFree(v88, 0, v21);
      }
      if ( v19 < 0 )
      {
        v3 = hDlg;
        goto LABEL_1033;
      }
      if ( !v836 )
      {
LABEL_664:
        v479 = v853;
        v3 = hDlg;
        v897 = v857;
        v884 = (int *)v888;
        v829 = 0LL;
        goto LABEL_1034;
      }
      v791 = 0LL;
      v858 = 0LL;
      v859 = 0LL;
      v89 = 0LL;
      v807 = 0LL;
      v917 = &unk_18067BBC0;
      v90 = 0LL;
      v843 = 0;
      v894 = 160LL;
      v91 = GetProcessHeap();
      v92 = HeapAlloc(v91, 8u, 0xA0uLL);
      v93 = v92;
      if ( !v92 )
      {
LABEL_656:
        v806 = 0LL;
        v473 = v807;
        if ( v807 )
        {
          v474 = GetProcessHeap();
          HeapFree(v474, 0, v473);
          v807 = 0LL;
        }
        v858 = 0LL;
        v475 = v859;
        if ( v859 )
        {
          v476 = GetProcessHeap();
          HeapFree(v476, 0, v475);
          v859 = 0LL;
        }
        if ( v89 )
        {
          v477 = GetProcessHeap();
          HeapFree(v477, 0, v89);
        }
        if ( v90 )
        {
          v478 = GetProcessHeap();
          HeapFree(v478, 0, v90);
        }
        goto LABEL_664;
      }
      memcpy_0(v92, v917, v894);
      v94 = (unsigned int)v894;
      v89 = v93;
      v790 = v93;
      v918 = &unk_18067BB00;
      v895 = 8LL;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, 8uLL);
      v808 = v96;
      v90 = v96;
      if ( !v96 )
      {
LABEL_655:
        v90 = v791;
        goto LABEL_656;
      }
      memcpy_0(v96, v918, v895);
      v97 = v895;
      v791 = v90;
      v919 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v944) < 0
        || (v837 = v944, (int)RtlUIntAdd(0, v944, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v98, v94, (int *)&v944) < 0
        || (v837 = v944, v99 = RtlUIntAdd(dwBytes, v944, (int *)&dwBytes), (v101 | v99) < 0)
        || (int)RtlUIntAdd(v100, v97, (int *)&v944) < 0
        || (v837 = v944, v102 = RtlUIntAdd(dwBytes, v944, (int *)&dwBytes), (v105 | v102) < 0)
        || (int)RtlUIntAdd(v104, v103 + 8, (int *)&v944) < 0
        || (v837 = v944, v106 = RtlUIntAdd(dwBytes, v944, (int *)&dwBytes), (v107 | v106) < 0) )
      {
        v89 = v93;
        goto LABEL_656;
      }
      HIDWORD(v806) = dwBytes;
      v108 = dwBytes;
      v109 = GetProcessHeap();
      v110 = HeapAlloc(v109, 8u, v108);
      if ( !v110 )
        goto LABEL_654;
      v807 = v110;
      LODWORD(v806) = 0;
      v872 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v110, 4LL, (unsigned __int64 *)&v824) < 0
        || v111 + 2 > (unsigned int *)((char *)v111 + HIDWORD(v806)) )
      {
        goto LABEL_654;
      }
      v114 = v824;
      *v111 = v112;
      *v114 = v872;
      v115 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      if ( (_DWORD)v94 )
      {
        if ( v807 == v113 )
        {
          if ( (int)RtlUIntAdd(v112, v94, (int *)&v944) < 0 )
            goto LABEL_654;
          v874 = v944;
          if ( (int)RtlUIntAdd(HIDWORD(v806), v944, (int *)&v806 + 1) < 0 )
            goto LABEL_654;
          v115 = v806 + 1;
          LODWORD(v806) = v806 + 1;
          goto LABEL_674;
        }
        v480 = (int *)v807;
        pcchLength = (size_t)v807;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v480, (int *)&v944) >= 0 )
          {
            v874 = v944;
            if ( (int)RtlULongLongAdd(v481, (unsigned int)v944, &pcchLength) < 0 )
              break;
            v480 = (int *)pcchLength;
            if ( v483 + 1 >= v482 )
              goto LABEL_669;
          }
          goto LABEL_654;
        }
LABEL_669:
        v484 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v824);
        if ( v484 < 0 || (char *)v485 + v94 + 4 > (char *)v807 + HIDWORD(v806) )
          goto LABEL_654;
        v486 = v824;
        *v485 = v94;
        memcpy_0(v486, v93, v94);
        v115 = v806 + 1;
        v113 = 0LL;
        LODWORD(v806) = v806 + 1;
        v112 = 4;
      }
      else
      {
        v484 = -1073741811;
      }
      if ( v484 < 0 )
        goto LABEL_654;
LABEL_674:
      if ( v97 )
      {
        if ( v807 == v113 )
        {
          if ( (int)RtlUIntAdd(v112, v97, (int *)&v944) < 0 )
            goto LABEL_654;
          v875 = v944;
          if ( (int)RtlUIntAdd(HIDWORD(v806), v944, (int *)&v806 + 1) < 0 )
            goto LABEL_654;
          v115 = v806 + 1;
          LODWORD(v806) = v806 + 1;
          goto LABEL_689;
        }
        v488 = (int *)v807;
        pcchLength = (size_t)v807;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v488, (int *)&v944) >= 0 )
          {
            v875 = v944;
            if ( (int)RtlULongLongAdd(v489, (unsigned int)v944, &pcchLength) < 0 )
              break;
            v488 = (int *)pcchLength;
            if ( v491 + 1 >= v490 )
              goto LABEL_683;
          }
          goto LABEL_654;
        }
LABEL_683:
        v492 = RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v824);
        if ( v492 < 0 || (char *)v493 + v97 + 4 > (char *)v807 + HIDWORD(v806) )
          goto LABEL_654;
        v494 = v808;
        v495 = v824;
        *v493 = v97;
        memcpy_0(v495, v494, v97);
        v115 = v806 + 1;
        LODWORD(v806) = v806 + 1;
        v113 = 0LL;
      }
      else
      {
        v492 = -1073741811;
      }
      if ( v492 < 0 )
        goto LABEL_654;
      v487 = 4;
LABEL_689:
      v920 = v919;
      if ( v807 == v113 )
      {
        if ( (int)RtlUIntAdd(v487, 8, (int *)&v944) < 0 )
          goto LABEL_654;
        v876 = v944;
        if ( (int)RtlUIntAdd(HIDWORD(v806), v944, (int *)&v806 + 1) < 0 )
          goto LABEL_654;
      }
      else
      {
        v497 = (int *)v807;
        pcchLength = (size_t)v807;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v497, (int *)&v944) >= 0 )
          {
            v876 = v944;
            if ( (int)RtlULongLongAdd(v498, (unsigned int)v944, &pcchLength) < 0 )
              break;
            v497 = (int *)pcchLength;
            if ( v500 + 1 >= v499 )
              goto LABEL_697;
          }
          goto LABEL_654;
        }
LABEL_697:
        if ( (int)RtlULongLongAdd((unsigned __int64)v497, 4LL, (unsigned __int64 *)&v809) < 0
          || v501 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
        {
          goto LABEL_654;
        }
        v502 = v809;
        *v501 = 8;
        v496 = 4;
        *v502 = v920;
      }
      LODWORD(v806) = v806 + 1;
      if ( (int)RtlUIntAdd(v496, v496, (int *)&v944) >= 0 )
      {
        v882 = v944;
        dwBytes_4 = v944;
        if ( (int)RtlUIntAdd(v503, 8, (int *)&v944) >= 0 )
        {
          v882 = v944;
          if ( (int)RtlUIntAdd(v504, v944, (int *)&dwBytes_4) >= 0 )
          {
            LODWORD(v820) = dwBytes_4;
            v506 = v505;
            v789 = v505;
            v507 = (unsigned int)v505;
            v861 = v505;
            pcchLength = (size_t)v505;
            v814 = (unsigned int)v505;
            v829 = v505;
            v813 = (unsigned int)v505;
            v795 = (size_t)v505;
            v827 = v505;
            v842 = (unsigned int)v505;
            v891 = __rdtsc();
            v816 = 8;
            v508 = RtlUIntAdd(8u, SHIDWORD(v806), (int *)&v816);
            if ( v508 >= 0 )
            {
              v511 = (v816 + 7) & 0xFFFFFFF8;
              if ( v511 >= v816 )
              {
                v816 = (v816 + 7) & 0xFFFFFFF8;
                v512 = v511;
                v513 = GetProcessHeap();
                v514 = (char *)HeapAlloc(v513, 8u, v512);
                v510 = 0LL;
                v515 = v514;
                if ( v514 )
                {
                  v812 = v514;
                  *(_DWORD *)v514 = v806;
                  v508 = RtlULongLongAdd((unsigned __int64)v514, 4LL, (unsigned __int64 *)&v812);
                  if ( v508 < 0
                    || (v517 = v812,
                        *(_DWORD *)v812 = HIDWORD(v806),
                        v508 = RtlULongLongAdd((unsigned __int64)v517, v516, (unsigned __int64 *)&v812),
                        v508 < 0) )
                  {
                    v509 = v506;
                  }
                  else
                  {
                    *(_QWORD *)&v515[v816 - 8] = v891;
                    memcpy_0(v812, v807, HIDWORD(v806));
                    v507 = v816;
                    v510 = 0LL;
                    v509 = v515;
                    v789 = v515;
                    v515 = 0LL;
                  }
                  if ( v515 )
                  {
                    v518 = GetProcessHeap();
                    HeapFree(v518, 0, v515);
                    v509 = v789;
                    v510 = 0LL;
                  }
                }
                else
                {
                  v508 = -1073741801;
                  v509 = v506;
                }
              }
              else
              {
                v508 = -1073741675;
              }
            }
            v519 = v508 | 0x10000000;
            if ( v519 < 0 )
              goto LABEL_987;
            v922 = v510;
            v520 = v510;
            v923 = (__int64)v510;
            v924 = v510;
            v925 = (__int64)v510;
            v873 = v510;
            v921 = (SIZE_T)v510;
            v823 = (SIZE_T)v510;
            if ( v509 )
            {
              v819 = (void *)v507;
              if ( v507 && (v943 = v507 + 8, v523 = DirectUI::HAlloc((DirectUI *)(v507 + 8)), (v812 = v523) != 0LL) )
              {
                v524 = (unsigned __int8 *)v789;
                v525 = 0;
                v792 = 0;
                for ( i = 0LL; i < v507; ++i )
                  v525 ^= *((_BYTE *)v789 + i);
                v792 = v525;
                v527 = v523;
                v945 = (LPVOID)0xC81ECB17B1B54A58LL;
                v528 = -1;
                v804 = 0;
                v800 = -1;
                dwBytes = 0;
                v529 = 0;
                v798 = 0;
                v530 = v507 & 7;
                if ( (v507 & 7) != 0 )
                {
                  v798 = 0;
                  dwBytes = 0;
                  v531 = 56;
                  v532 = 0;
                  do
                  {
                    v533 = *v524++;
                    if ( v529 >= 4 )
                    {
                      v534 = (v533 << v531) | dwBytes;
                      dwBytes = v534;
                    }
                    else
                    {
                      v534 = dwBytes;
                      v532 |= v533 << (v531 - 32);
                    }
                    ++v529;
                    v531 -= 8;
                  }
                  while ( v529 < (int)v530 );
                  v798 = v532;
                  v529 = v532 ^ 0xB17A307A;
                  v535 = v534 ^ 0x42F6B18D;
                  v804 = v532 ^ 0xB17A307A;
                  v800 = v534 ^ 0x42F6B18D;
                  v536 = 0;
                  if ( (v507 & 7) != 0 )
                  {
                    do
                    {
                      v808 = v527 + 1;
                      if ( v536 >= 4 )
                      {
                        v535 = __ROL4__(v535, 8);
                        v537 = v535;
                      }
                      else
                      {
                        v529 = __ROL4__(v529, 8);
                        v537 = v529;
                      }
                      *v527 = v537;
                      ++v536;
                      v527 = v808;
                    }
                    while ( v536 < (int)v530 );
                    v529 = v804;
                    v535 = v800;
                  }
                  if ( v530 <= 4 )
                  {
                    v528 = 0;
                    v800 = 0;
                    if ( v530 < 4 )
                    {
                      v529 = (unsigned int)v529 >> (8 * (4 - v530)) << (8 * (4 - v530));
                      v804 = v529;
                    }
                  }
                  else
                  {
                    v528 = v535 >> (8 * (8 - v530)) << (8 * (8 - v530));
                    v800 = v528;
                  }
                }
                v808 = (void *)(v507 >> 3);
                if ( v507 >> 3 )
                {
                  v538 = v527 + 7;
                  v539 = (char *)v808;
                  v540 = v524 + 2;
                  v541 = dwBytes;
                  v542 = v798;
                  v543 = WORD2(v945);
                  LODWORD(v944) = HIWORD(v945);
                  dwBytes_4 = WORD1(v945);
                  do
                  {
                    v544 = v540[1] | ((*v540 | ((*(v540 - 1) | (*(v540 - 2) << 8)) << 8)) << 8);
                    v545 = v540[5] | ((v540[4] | ((v540[3] | (v540[2] << 8)) << 8)) << 8);
                    v808 = v540 + 8;
                    v546 = v545 ^ v528;
                    v547 = HIDWORD(v945) ^ v529 ^ v544 ^ (v546 - 19032);
                    v548 = (__ROR4__(v547, 7) + WORD1(v945) * __ROR4__(v529 ^ v544 ^ (v546 - 19032), 15)) ^ v546;
                    v549 = (v543 * __ROR4__(v548 - 1313519016, 9) - __ROR4__(v548, 10)) ^ v547;
                    v550 = (__ROL4__(v549, 5) + HIWORD(v945) * __ROL4__(v543 ^ v549, 4)) ^ v548;
                    v551 = (HIDWORD(v945) - (v550 ^ 0xB1B54A58)) ^ v549;
                    v552 = (WORD1(v945) * (v551 - 19032) - (v551 >> 6)) ^ v550;
                    v553 = (19032 * (v543 ^ __ROR4__(v552, 15))) ^ v551;
                    v554 = (v543 * (HIWORD(v945) + __ROR4__(~v553, 3))) ^ v552;
                    v555 = (v554 - 19032 - HIDWORD(v945)) ^ v553;
                    v556 = (dwBytes_4 * (v944 ^ v555)) ^ __ROR4__(v555, 10) ^ v554;
                    v557 = __ROR4__(v556, 3) ^ (v543 * __ROL4__(v556 ^ 0x4A58, 6)) ^ v555;
                    v558 = (19032 * (__ROR4__(v557, 15) - HIWORD(v945))) ^ v556;
                    v559 = (v558 >> 15) ^ (19032 * __ROL4__(v558 - v543, 3)) ^ (v558 >> 1) ^ (19032
                                                                                            * (HIWORD(v945) ^ v558)) ^ v557;
                    v560 = (WORD1(v945) * (v559 - v543) - (v559 >> 13)) ^ v558;
                    v561 = __ROR4__(v560, 11) ^ (v543 * __ROR4__(-1313519016 - v560, 9)) ^ v559;
                    v562 = (v561 + 1313519016 - HIWORD(v945)) ^ v560;
                    v563 = (19032 * (dwBytes_4 ^ v562) - __ROR4__(v562, 7)) ^ v561;
                    v564 = (WORD1(v945) * __ROL4__(HIWORD(v945) ^ v563, 4) - __ROR4__(v563, 16)) ^ v562;
                    v565 = (__ROR4__(v564, 4) + v543 * __ROR4__(-1313519016 - v564, 10)) ^ v563;
                    v566 = __ROR4__(v565, 9) ^ (HIWORD(v945) * __ROR4__(v565 + 1313519016, 4)) ^ v564;
                    v567 = (19032 * __ROL4__(HIDWORD(v945) ^ v566, 8) - __ROL4__(v566, 2)) ^ v565;
                    v568 = (WORD1(v945) * __ROR4__(HIDWORD(v945) - v567, 11) - __ROR4__(v567, 12)) ^ v566;
                    v569 = (v568 >> 8) ^ (v543 * (v568 ^ WORD1(v945))) ^ v567;
                    v540 += 8;
                    v804 = v542 ^ v569;
                    v800 = v541 ^ HIDWORD(v945) ^ v569 ^ v568 ^ 0xB1B54A58;
                    v542 = v544;
                    *(v538 - 4) = v804;
                    v541 = v545;
                    v804 = __ROR4__(v804, 8);
                    *v538 = v800;
                    v800 = __ROR4__(v800, 8);
                    *(v538 - 5) = v804;
                    v804 = __ROR4__(v804, 8);
                    *(v538 - 1) = v800;
                    v800 = __ROR4__(v800, 8);
                    *(v538 - 6) = v804;
                    v804 = __ROR4__(v804, 8);
                    *(v538 - 2) = v800;
                    v800 = __ROR4__(v800, 8);
                    *(v538 - 7) = v804;
                    *(v538 - 3) = v800;
                    v538 += 8;
                    v529 = __ROR4__(v804, 8);
                    v528 = __ROR4__(v800, 8);
                    v804 = v529;
                    v800 = v528;
                    --v539;
                  }
                  while ( v539 );
                  v525 = v792;
                  v19 = v784;
                  v520 = (_QWORD *)v823;
                  v506 = (_QWORD *)v795;
                  v507 = (unsigned __int64)v819;
                }
                v570 = v812;
                *(_QWORD *)((char *)v812 + v507) = v525;
                v571 = v943;
                v921 = v943;
                v873 = v570;
                v923 = 8LL;
                v922 = &qword_18067BBB0;
                v925 = 160LL;
                v924 = (__int64 *)xmmword_18067BB10;
                v572 = GetProcessHeap();
                v573 = HeapAlloc(v572, 8u, 0x30uLL);
                v574 = v573;
                if ( v573 )
                {
                  *v573 = v571;
                  v575 = GetProcessHeap();
                  v576 = HeapAlloc(v575, 8u, v571);
                  if ( v576 )
                  {
                    *((_QWORD *)v574 + 1) = v576;
                    memcpy_0(v576, v570, v571);
                    v574[4] = 160;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                    v522 = 0LL;
                    if ( !v578 )
                      goto LABEL_746;
                    *((_QWORD *)v574 + 3) = v578;
                    *v578 = xmmword_18067BB10[0];
                    v578[1] = xmmword_18067BB10[1];
                    v578[2] = xmmword_18067BB10[2];
                    v578[3] = xmmword_18067BB10[3];
                    v578[4] = xmmword_18067BB10[4];
                    v578[5] = xmmword_18067BB10[5];
                    v578[6] = xmmword_18067BB10[6];
                    v578[7] = xmmword_18067BB10[7];
                    v578[8] = xmmword_18067BB10[8];
                    v578[9] = xmmword_18067BB10[9];
                    v574[8] = 8;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, 8uLL);
                    if ( v580 )
                    {
                      *((_QWORD *)v574 + 5) = v580;
                      v520 = v574;
                      *v580 = qword_18067BBB0;
                      v521 = 0;
                      v574 = 0LL;
                    }
                    else
                    {
LABEL_746:
                      v521 = -1073741801;
                    }
                  }
                  else
                  {
                    v521 = -1073741801;
                    v522 = 0LL;
                  }
                  if ( v574 )
                  {
                    v581 = (void *)*((_QWORD *)v574 + 1);
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      *((_QWORD *)v574 + 1) = 0LL;
                    }
                    v583 = (void *)*((_QWORD *)v574 + 3);
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      *((_QWORD *)v574 + 3) = 0LL;
                    }
                    v522 = (void *)*((_QWORD *)v574 + 5);
                    if ( v522 )
                    {
                      v585 = GetProcessHeap();
                      HeapFree(v585, 0, v522);
                      v522 = 0LL;
                      *((_QWORD *)v574 + 5) = 0LL;
                    }
                    v586 = GetProcessHeap();
                    HeapFree(v586, 0, v574);
                  }
                }
                else
                {
                  v521 = -1073741801;
                  v522 = 0LL;
                }
                if ( v521 >= 0 )
                {
                  v861 = v520;
                  v520 = v522;
                }
              }
              else
              {
                v521 = -1073741823;
                v522 = 0LL;
              }
              v587 = v873;
              if ( v873 )
              {
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v587);
                v873 = v522;
              }
              if ( v520 )
              {
                v589 = (void *)v520[1];
                if ( v589 )
                {
                  v590 = GetProcessHeap();
                  HeapFree(v590, 0, v589);
                  v520[1] = v522;
                }
                v591 = (void *)v520[3];
                if ( v591 )
                {
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v591);
                  v520[3] = v522;
                }
                v593 = (void *)v520[5];
                if ( v593 )
                {
                  v594 = GetProcessHeap();
                  HeapFree(v594, 0, v593);
                  v520[5] = v522;
                }
                v595 = GetProcessHeap();
                HeapFree(v595, 0, v520);
              }
            }
            else
            {
              v521 = -1073741811;
              v522 = 0LL;
            }
            v519 = v521 | 0x10000000;
            if ( v519 < 0 )
              goto LABEL_987;
            v596 = (const void **)v861;
            dwBytes = 4;
            v597 = RtlUIntAdd(4u, *(_DWORD *)v861, (int *)&dwBytes);
            if ( v597 < 0
              || (v597 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes), v597 < 0)
              || (v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 4), (int *)&dwBytes), v597 < 0)
              || (v597 = RtlUIntAdd(dwBytes, v599, (int *)&dwBytes), v597 < 0) )
            {
              v600 = v838;
            }
            else
            {
              v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 8), (int *)&dwBytes);
              v600 = v838;
              if ( v597 >= 0 )
                v600 = dwBytes;
              v838 = v600;
            }
            if ( v597 >= 0 )
            {
              v601 = v600;
              v602 = GetProcessHeap();
              v603 = HeapAlloc(v602, 8u, v601);
              if ( v603 )
              {
                *v603 = *(_DWORD *)v596;
                v943 = (SIZE_T)v603;
                v597 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &v943);
                if ( v597 >= 0 )
                {
                  memcpy_0((void *)v943, v596[1], *(unsigned int *)v596);
                  v597 = RtlULongLongAdd(v943, *(unsigned int *)v596, &v943);
                  if ( v597 >= 0 )
                  {
                    v604 = v943;
                    *(_DWORD *)v943 = *((_DWORD *)v596 + 4);
                    v597 = RtlULongLongAdd(v604, 4LL, &v943);
                    if ( v597 >= 0 )
                    {
                      memcpy_0((void *)v943, v596[3], *((unsigned int *)v596 + 4));
                      v597 = RtlULongLongAdd(v943, *((unsigned int *)v596 + 4), &v943);
                      if ( v597 >= 0 )
                      {
                        v605 = v943;
                        *(_DWORD *)v943 = *((_DWORD *)v596 + 8);
                        v597 = RtlULongLongAdd(v605, 4LL, &v943);
                        if ( v597 >= 0 )
                        {
                          memcpy_0((void *)v943, v596[5], *((unsigned int *)v596 + 8));
                          v597 = RtlULongLongAdd(v943, *((unsigned int *)v596 + 8), &v943);
                          if ( v597 >= 0 )
                          {
                            pcchLength = (size_t)v603;
                            v603 = v522;
                            v814 = v838;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v603 )
                {
                  v606 = GetProcessHeap();
                  HeapFree(v606, 0, v603);
                }
              }
              else
              {
                v597 = -1073741801;
              }
            }
            v519 = v597 | 0x10000000;
            if ( v519 < 0 )
              goto LABEL_987;
            v926 = (SIZE_T)v522;
            v881 = (int)v522;
            v927 = (SIZE_T)v522;
            v879 = (int)v522;
            v840 = 8;
            v607 = RtlUIntAdd(8u, v820, (int *)&v840);
            v519 = v607 | 0x10000000;
            if ( v607 >= 0 )
            {
              v609 = (v840 + 7) & 0xFFFFFFF8;
              if ( v609 >= v840 )
              {
                v854 = (v840 + 7) & 0xFFFFFFF8;
                v610 = RtlUIntAdd(v609, v608, (int *)&v854);
                v611 = v855;
                v519 = v610;
                if ( v610 >= 0 )
                  v611 = v854;
                v855 = v611;
              }
              else
              {
                v519 = -1073741675;
              }
              if ( v519 < 0 )
                goto LABEL_987;
              if ( v807 == v522 || (unsigned int)v806 <= 1 )
                goto LABEL_800;
              v612 = (unsigned int *)v807;
              v613 = (int)v522;
              v943 = (SIZE_T)v807;
              while ( 1 )
              {
                v614 = *v612;
                v519 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &v943);
                if ( v519 < 0 )
                  break;
                v519 = RtlULongLongAdd(v943, v614, &v943);
                if ( v519 < 0 )
                  break;
                v612 = (unsigned int *)v943;
                if ( ++v613 )
                {
                  v615 = *(_DWORD *)v943;
                  v519 = RtlULongLongAdd(v943, 4LL, &v943);
                  if ( v519 >= 0 )
                  {
                    v616 = v943;
                    v881 = v615;
                    if ( !v615 )
                      v616 = (SIZE_T)v522;
                    v926 = v616;
                  }
                  break;
                }
              }
              if ( v519 < 0 )
                goto LABEL_987;
              if ( (unsigned int)v806 <= 2 )
              {
LABEL_800:
                v519 = -1073741811;
              }
              else
              {
                v617 = (unsigned int *)v807;
                v618 = (int)v522;
                v943 = (SIZE_T)v807;
                while ( 1 )
                {
                  v619 = *v617;
                  v519 = RtlULongLongAdd((unsigned __int64)v617, 4LL, &v943);
                  if ( v519 < 0 )
                    break;
                  v519 = RtlULongLongAdd(v943, v619, &v943);
                  if ( v519 < 0 )
                    break;
                  v617 = (unsigned int *)v943;
                  if ( (unsigned int)++v618 >= 2 )
                  {
                    v621 = *(_DWORD *)v943;
                    v519 = RtlULongLongAdd(v943, 4LL, &v943);
                    if ( v519 >= 0 )
                    {
                      v622 = v943;
                      v879 = v621;
                      if ( !v621 )
                        v622 = (SIZE_T)v522;
                      v927 = v622;
                    }
                    break;
                  }
                }
                if ( v519 < 0 )
                  goto LABEL_987;
                dwBytes = 4;
                v519 = RtlUIntAdd(4u, v620, (int *)&dwBytes);
                if ( v519 < 0
                  || (v519 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes), v519 < 0)
                  || (v519 = RtlUIntAdd(dwBytes, v624, (int *)&dwBytes), v519 < 0)
                  || (v519 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v519 < 0) )
                {
                  v626 = v856;
                }
                else
                {
                  v519 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                  v626 = v856;
                  if ( v519 >= 0 )
                    v626 = dwBytes;
                  v856 = v626;
                }
                if ( v519 < 0 )
                  goto LABEL_987;
                if ( v626 > 0x400000 )
                {
                  v519 = -2147418113;
LABEL_987:
                  v748 = v789;
                  if ( v789 )
                  {
                    v749 = GetProcessHeap();
                    HeapFree(v749, 0, v748);
                  }
                  v750 = v861;
                  if ( v861 )
                  {
                    v751 = (void *)*((_QWORD *)v861 + 1);
                    if ( v751 )
                    {
                      v752 = GetProcessHeap();
                      HeapFree(v752, 0, v751);
                      v750[1] = 0LL;
                    }
                    v753 = (void *)v750[3];
                    if ( v753 )
                    {
                      v754 = GetProcessHeap();
                      HeapFree(v754, 0, v753);
                      v750[3] = 0LL;
                    }
                    v755 = (void *)v750[5];
                    if ( v755 )
                    {
                      v756 = GetProcessHeap();
                      HeapFree(v756, 0, v755);
                      v750[5] = 0LL;
                    }
                    v757 = GetProcessHeap();
                    HeapFree(v757, 0, v750);
                    v861 = 0LL;
                  }
                  v758 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v759 = GetProcessHeap();
                    HeapFree(v759, 0, v758);
                  }
                  v760 = v829;
                  if ( v829 )
                  {
                    v761 = GetProcessHeap();
                    HeapFree(v761, 0, v760);
                  }
                  if ( v506 )
                  {
                    v762 = (void *)v506[1];
                    if ( v762 )
                    {
                      v763 = GetProcessHeap();
                      HeapFree(v763, 0, v762);
                      v506[1] = 0LL;
                    }
                    v764 = (void *)v506[3];
                    if ( v764 )
                    {
                      v765 = GetProcessHeap();
                      HeapFree(v765, 0, v764);
                      v506[3] = 0LL;
                    }
                    v766 = (void *)v506[5];
                    if ( v766 )
                    {
                      v767 = GetProcessHeap();
                      HeapFree(v767, 0, v766);
                      v506[5] = 0LL;
                    }
                    v768 = GetProcessHeap();
                    HeapFree(v768, 0, v506);
                  }
                  v769 = v827;
                  if ( v827 )
                  {
                    v770 = GetProcessHeap();
                    HeapFree(v770, 0, v769);
                  }
                  if ( v519 >= 0 )
                  {
                    if ( (_DWORD)v858 )
                    {
                      v771 = (unsigned int *)v859;
                      if ( v859 )
                      {
                        pcchLength = (size_t)v859;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v859, 4LL, &pcchLength) >= 0 )
                        {
                          v774 = (int *)pcchLength;
                          v898 = v773;
                          if ( !v773 )
                            v774 = 0LL;
                          v938 = v774;
                          if ( v773 == 4 )
                          {
                            v843 = *v774;
                            if ( v843 >= 0 && v772 > 1 )
                            {
                              v789 = v771;
                              v775 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v771, v775, (unsigned __int64 *)&v789) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v789, *v771, (unsigned __int64 *)&v789) >= 0 )
                              {
                                if ( v776 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v789, v775, (unsigned __int64 *)&v789) >= 0 )
                                  {
                                    v778 = v789;
                                    v929 = v777;
                                    if ( !v777 )
                                      v778 = 0LL;
                                    v939 = v778;
                                    if ( v777 == 8 )
                                      v940 = *v778;
                                  }
                                  break;
                                }
                                v771 = (unsigned int *)v789;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v89 = v790;
                  v90 = v791;
                  goto LABEL_656;
                }
                v813 = v626;
              }
            }
            if ( v519 < 0 )
              goto LABEL_987;
            v627 = v813;
            v628 = GetProcessHeap();
            v629 = (unsigned int *)HeapAlloc(v628, 8u, v627);
            if ( v629 )
            {
              v630 = v629;
              v829 = v629;
              v519 = 0x10000000;
            }
            else
            {
              v630 = (unsigned int *)v829;
              v519 = -805306345;
            }
            if ( v519 < 0 )
              goto LABEL_987;
            if ( !pcchLength || !v630 )
            {
              v519 = -2147024809;
              goto LABEL_987;
            }
            v934[0] = pcchLength;
            v935 = v814;
            v936 = v813;
            v934[1] = v630;
            v937 = (int)v522;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v934);
              v632 = v813;
              v519 = v634 | 0x10000000;
              if ( v634 >= 0 )
                v632 = v936;
              v813 = v632;
            }
            else
            {
              LastError = GetLastError();
              v519 = LastError;
              if ( LastError > 0 )
                v519 = (unsigned __int16)LastError | 0x80070000;
              if ( v519 >= 0 )
                v519 = -2147467259;
              v632 = v813;
            }
            if ( v519 == -805306333 )
            {
              v519 = -2147024774;
              goto LABEL_987;
            }
            if ( v519 < 0 )
              goto LABEL_987;
            v812 = v522;
            if ( v632 < 4 )
            {
              v635 = -1073741762;
              goto LABEL_911;
            }
            v636 = *v630;
            v637 = v630 + 1;
            if ( v630 + 1 < v630 )
              goto LABEL_909;
            if ( v632 - 4 < (unsigned int)v636 )
            {
LABEL_858:
              v635 = -1073741762;
LABEL_910:
              v522 = 0LL;
              goto LABEL_911;
            }
            v638 = (unsigned int *)((char *)v637 + v636);
            v823 = (SIZE_T)v637 + v636;
            if ( (unsigned int *)((char *)v637 + v636) < v637 || (unsigned int)v636 >= 0xFFFFFFFC )
              goto LABEL_909;
            if ( v632 - ((_DWORD)v636 + 4) < 4 )
              goto LABEL_858;
            v639 = *v638;
            v640 = v638 + 1;
            if ( v638 + 1 < v638 )
              goto LABEL_909;
            v641 = v636 + 8;
            if ( (int)v636 + 8 < (unsigned int)(v636 + 4) )
              goto LABEL_909;
            if ( v632 - v641 < (unsigned int)v639 )
              goto LABEL_858;
            v642 = (unsigned int *)((char *)v640 + v639);
            if ( (unsigned int *)((char *)v640 + v639) < v640 )
              goto LABEL_909;
            v643 = v641 + v639;
            if ( v641 + (unsigned int)v639 < v641 )
              goto LABEL_909;
            if ( v632 - v643 < 4 )
              goto LABEL_858;
            v644 = *v642;
            v819 = v642 + 1;
            if ( v642 + 1 < v642 )
              goto LABEL_909;
            v645 = v643 + 4;
            if ( v643 + 4 < v643 )
              goto LABEL_909;
            if ( v632 - v645 < (unsigned int)v644 )
              goto LABEL_858;
            if ( v645 + (unsigned int)v644 < v645 )
            {
LABEL_909:
              v635 = -1073741675;
              goto LABEL_910;
            }
            if ( v632 != v645 + (_DWORD)v644 || (unsigned int)(v644 + v639 + v636) + 12LL != v632 )
              goto LABEL_858;
            v646 = GetProcessHeap();
            v647 = HeapAlloc(v646, 8u, 0x30uLL);
            v648 = v647;
            if ( !v647 )
            {
              v635 = -1073741801;
              v522 = 0LL;
LABEL_899:
              v506 = v812;
              v665 = 0LL;
              if ( v635 < 0 )
              {
                v665 = v812;
                v506 = 0LL;
              }
              v795 = (size_t)v506;
              if ( v665 )
              {
                v666 = (void *)v665[1];
                if ( v666 )
                {
                  v667 = GetProcessHeap();
                  HeapFree(v667, 0, v666);
                  v665[1] = 0LL;
                }
                v668 = (void *)v665[3];
                if ( v668 )
                {
                  v669 = GetProcessHeap();
                  HeapFree(v669, 0, v668);
                  v665[3] = 0LL;
                }
                v670 = (void *)v665[5];
                if ( v670 )
                {
                  v671 = GetProcessHeap();
                  HeapFree(v671, 0, v670);
                  v665[5] = 0LL;
                }
                v672 = GetProcessHeap();
                HeapFree(v672, 0, v665);
                v795 = (size_t)v506;
              }
LABEL_911:
              v519 = v635 | 0x10000000;
              if ( v519 < 0 )
                goto LABEL_987;
              v886 = (unsigned __int64)v522;
              v846 = (DirectUI *)v522;
              if ( !v506 || (v673 = (unsigned __int8 *)v506[1], (v812 = v673) == 0LL) || !*(_DWORD *)v506 )
              {
                v519 = -805306355;
                goto LABEL_987;
              }
              v674 = *(unsigned int *)v506 - 8LL;
              v823 = v674;
              v675 = DirectUI::HAlloc((DirectUI *)v674);
              v677 = 0;
              v819 = v675;
              v678 = (DirectUI *)v675;
              if ( !v675 )
              {
                v726 = v846;
                goto LABEL_949;
              }
              v943 = 0x7F1137FAB69605ELL;
              v802 = 0;
              LOBYTE(v676) = 0;
              v792 = 0;
              v679 = v673;
              v680 = v675;
              v681 = 0;
              v682 = v674 & 7;
              if ( (v674 & 7) != 0 )
              {
                v797 = -1;
                v683 = 0;
                v811 = 0;
                v684 = 56;
                do
                {
                  v685 = *v679++;
                  if ( v677 >= 4 )
                    v683 |= v685 << v684;
                  else
                    v681 |= v685 << (v684 - 32);
                  ++v677;
                  v684 -= 8;
                }
                while ( v677 < (int)v682 );
                v811 = v683;
                v686 = v683 ^ 0x699A899C;
                v677 = v681 ^ 0x92F65A5;
                v797 = v686;
                v802 = v681 ^ 0x92F65A5;
                v687 = 0;
                if ( (v674 & 7) != 0 )
                {
                  do
                  {
                    v808 = v680 + 1;
                    if ( v687 >= 4 )
                    {
                      v686 = __ROL4__(v686, 8);
                      v688 = v686;
                    }
                    else
                    {
                      v677 = __ROL4__(v677, 8);
                      v688 = v677;
                    }
                    *v680 = v688;
                    ++v687;
                    v680 = v808;
                  }
                  while ( v687 < (int)v682 );
                  v677 = v802;
                  v686 = v797;
                }
                if ( v682 <= 4 )
                {
                  v797 = 0;
                  v689 = 0;
                  if ( v682 < 4 )
                  {
                    v677 = (unsigned int)v677 >> (8 * (4 - v682)) << (8 * (4 - v682));
                    v802 = v677;
                  }
LABEL_935:
                  v808 = (void *)(v674 >> 3);
                  if ( v674 >> 3 )
                  {
                    v690 = HIDWORD(v943);
                    v691 = v680 + 7;
                    v692 = (char *)v808;
                    v693 = v679 + 2;
                    LODWORD(v944) = WORD2(v943);
                    v694 = HIDWORD(v943) ^ 0xAB69605E;
                    LODWORD(v820) = WORD1(v943);
                    dwBytes = 24670;
                    do
                    {
                      v695 = *(v693 - 1) | (*(v693 - 2) << 8);
                      v696 = v693[2] << 8;
                      v697 = *v693;
                      v693 += 8;
                      v698 = *(v693 - 7) | ((v697 | (v695 << 8)) << 8);
                      v699 = v698 ^ v677;
                      v700 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v696) << 8)) << 8);
                      v701 = v699 ^ v700 ^ v689 ^ v694;
                      v702 = (__ROL4__(v701, 10) + v944 * __ROL4__(v701 + 1419157410, 5)) ^ v699;
                      v703 = (WORD1(v943) * __ROR4__(v690 + v702, 9) - __ROL4__(v702, 2)) ^ v701;
                      v704 = (dwBytes * (v703 - v944) - (v703 >> 13)) ^ v702;
                      v705 = (HIWORD(v943) * __ROL4__(v704 ^ WORD1(v943), 6) - __ROL4__(v704, 2)) ^ v703;
                      v706 = (v690 - (v705 ^ 0xAB69605E)) ^ v704;
                      v707 = (v820 * (v706 ^ v944)) ^ __ROR4__(v706, 6) ^ v705;
                      v708 = (__ROL4__(v707, 2) + dwBytes * __ROR4__(v690 + v707, 15)) ^ v706;
                      v709 = (HIWORD(v943) * __ROR4__(v708 + 1419157410, 14) - __ROL4__(v708, 8)) ^ v707;
                      v710 = __ROR4__(v709, 10) ^ (v944 * __ROR4__(v709 ^ 0xAB69605E, 12)) ^ v708;
                      v711 = (v710 >> 10) ^ (WORD1(v943) * (v710 ^ HIWORD(v943))) ^ v709;
                      v712 = (HIWORD(v943) * (dwBytes + __ROR4__(~v711, 5))) ^ v710;
                      v713 = (v712 - HIWORD(v943)) ^ 0xAB69605E ^ v711;
                      v714 = ((v713 >> 2) + v944 * __ROL4__(v713 ^ HIWORD(v943), 2)) ^ v712;
                      v715 = (__ROL4__(v714, 7) + WORD1(v943) * __ROR4__(v714 - v690, 6)) ^ v713;
                      v716 = (dwBytes * (v715 ^ v944) + __ROR4__(v715, 9)) ^ v714;
                      v717 = (__ROL4__(v716, 7) + HIWORD(v943) * __ROL4__(v716 ^ WORD1(v943), 5)) ^ v715;
                      v718 = v717 ^ v694 ^ v716;
                      v719 = (v944 * (__ROR4__(v718, 3) - WORD1(v943))) ^ v717;
                      v720 = (dwBytes * __ROR4__(v719 - v690, 1) - __ROR4__(v719, 6)) ^ v718;
                      v721 = (__ROL4__(v720, 14) + HIWORD(v943) * __ROL4__(v720 - 1419157410, 3)) ^ v719;
                      v722 = (v944 * __ROL4__(v721 - 1419157410, 15) - __ROR4__(v721, 14)) ^ v720;
                      v723 = (v722 >> 3) ^ (WORD1(v943) * (v722 ^ dwBytes)) ^ v721;
                      v797 = v811 ^ v723;
                      v811 = v700;
                      v724 = v681 ^ __ROL4__(v723, 2) ^ (dwBytes * __ROL4__(v723 ^ v690, 4));
                      v681 = v698;
                      v802 = v724 ^ v722;
                      *(v691 - 4) = v724 ^ v722;
                      v802 = __ROR4__(v802, 8);
                      *v691 = v797;
                      v691 += 8;
                      v797 = __ROR4__(v797, 8);
                      *(v691 - 13) = v802;
                      v802 = __ROR4__(v802, 8);
                      *(v691 - 9) = v797;
                      v797 = __ROR4__(v797, 8);
                      *(v691 - 14) = v802;
                      v802 = __ROR4__(v802, 8);
                      *(v691 - 10) = v797;
                      v797 = __ROR4__(v797, 8);
                      *(v691 - 15) = v802;
                      *(v691 - 11) = v797;
                      v677 = __ROR4__(v802, 8);
                      v689 = __ROR4__(v797, 8);
                      v802 = v677;
                      v797 = v689;
                      --v692;
                    }
                    while ( v692 );
                    v676 = v792;
                    v19 = v784;
                    v506 = (_QWORD *)v795;
                    v674 = v823;
                    v678 = (DirectUI *)v819;
                  }
                  for ( j = 0LL; j < v674; ++j )
                    LOBYTE(v676) = *((_BYTE *)v678 + j) ^ v676;
                  if ( (unsigned __int8)v676 == *(_QWORD *)((char *)v812 + v674) )
                  {
                    v726 = v678;
                    v886 = v674;
                    v846 = v678;
                    v678 = 0LL;
                    v727 = 0;
                  }
                  else
                  {
                    v726 = v846;
                    v727 = -1073425151;
                  }
                  if ( v678 )
                  {
                    DirectUI::HFree(v678, (void *)v676);
                    v726 = v846;
                  }
                  if ( v727 >= 0 )
                  {
                    v728 = v886;
                    v729 = v726;
                    v827 = v726;
                    v519 = 0x10000000;
                    v726 = 0LL;
                    v842 = v886;
                    v846 = 0LL;
                    goto LABEL_950;
                  }
LABEL_949:
                  v728 = v842;
                  v519 = -805306367;
                  v729 = v827;
LABEL_950:
                  if ( v726 )
                  {
                    v730 = GetProcessHeap();
                    HeapFree(v730, 0, v726);
                    v728 = v842;
                    v846 = 0LL;
                  }
                  if ( v519 < 0 )
                    goto LABEL_987;
                  dwBytes = 0;
                  v795 = (size_t)v729;
                  if ( v728 >= 4 )
                  {
                    LODWORD(v820) = *v729;
                    v731 = RtlULongLongAdd((unsigned __int64)v729, 4LL, &v795);
                    if ( v731 < 0 )
                      goto LABEL_986;
                    v731 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    if ( v731 < 0 )
                      goto LABEL_986;
                    if ( v732 - dwBytes >= 4 )
                    {
                      v733 = *(unsigned int *)v795;
                      v731 = RtlULongLongAdd(v795, 4LL, &v795);
                      if ( v731 < 0 )
                        goto LABEL_986;
                      v731 = RtlUIntAdd(dwBytes, v734, (int *)&dwBytes);
                      if ( v731 < 0 )
                        goto LABEL_986;
                      if ( v735 - dwBytes >= (unsigned int)v733 )
                      {
                        v731 = RtlUIntAdd(dwBytes, v733, (int *)&dwBytes);
                        if ( v731 < 0 )
                          goto LABEL_986;
                        v738 = (void *)v795;
                        if ( (unsigned __int64)v729 + v736 >= v733 + v795
                          && (unsigned __int64)v729 + v736 - v733 - v795 < 8 )
                        {
                          v811 = (int)v737;
                          v739 = v737;
                          v731 = (int)v737;
                          if ( !v795 )
                            goto LABEL_975;
                          v731 = RtlULongLongAdd(v795, (unsigned int)v733, (unsigned __int64 *)&v808);
                          if ( v731 < 0 )
                            goto LABEL_983;
                          v741 = v808;
                          if ( v738 < v808 )
                          {
                            do
                            {
                              v731 = RtlULongLongAdd(v740, 4LL, (unsigned __int64 *)&v808);
                              if ( v731 < 0 )
                                goto LABEL_986;
                              if ( (unsigned __int64)v808 > v743 )
                                goto LABEL_978;
                              v744 = RtlUIntAdd(4u, *v742, (int *)&v944);
                              v731 = v744;
                              if ( v744 >= 0 )
                                v746 = v944;
                              v877 = v746;
                              if ( v744 < 0 )
                                goto LABEL_986;
                              v731 = RtlULongLongAdd(v745, v746, &v823);
                              if ( v731 < 0 )
                                goto LABEL_986;
                              v740 = v823;
                              if ( v823 > (unsigned __int64)v741 )
                                goto LABEL_978;
                              ++v811;
                            }
                            while ( v823 < (unsigned __int64)v741 );
                          }
                          if ( (void *)v740 == v741 )
                          {
LABEL_975:
                            if ( (_DWORD)v733 )
                            {
                              v747 = GetProcessHeap();
                              v739 = HeapAlloc(v747, 8u, v733);
                              if ( !v739 )
                              {
                                v731 = -1073741801;
                                goto LABEL_983;
                              }
                              v731 = 0;
                            }
                            if ( v738 )
                              memcpy_0(v739, v738, v733);
                            v858 = __PAIR64__(v733, v811);
                            v859 = v739;
LABEL_983:
                            if ( v731 < 0 || (_DWORD)v820 == (_DWORD)v858 )
                              goto LABEL_986;
                            goto LABEL_985;
                          }
LABEL_978:
                          v731 = -1073741811;
LABEL_986:
                          v519 = v731 | 0x10000000;
                          goto LABEL_987;
                        }
                      }
                    }
                  }
LABEL_985:
                  v731 = -1073741762;
                  goto LABEL_986;
                }
                v689 = v686 >> (8 * (8 - v682)) << (8 * (8 - v682));
              }
              else
              {
                v689 = 0;
              }
              v797 = v689;
              goto LABEL_935;
            }
            v649 = (char *)v829 + 4;
            if ( v829 == (LPVOID)-4LL )
            {
              v522 = 0LL;
              *(_DWORD *)v647 = 0;
              v647[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v647 = v636;
              v650 = GetProcessHeap();
              v651 = HeapAlloc(v650, 8u, v636);
              if ( !v651 )
              {
                v635 = -1073741801;
                v522 = 0LL;
                goto LABEL_891;
              }
              v648[1] = v651;
              memcpy_0(v651, v649, v636);
              v522 = 0LL;
            }
            v652 = (const void *)(v823 + 4);
            if ( v823 == -4LL )
            {
              *((_DWORD *)v648 + 4) = 0;
              v648[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v648 + 4) = v639;
              v653 = GetProcessHeap();
              v654 = HeapAlloc(v653, 8u, v639);
              if ( !v654 )
              {
LABEL_883:
                v635 = -1073741801;
                goto LABEL_891;
              }
              v648[3] = v654;
              memcpy_0(v654, v652, v639);
            }
            v655 = v819;
            if ( v819 )
            {
              *((_DWORD *)v648 + 8) = v644;
              v656 = GetProcessHeap();
              v657 = HeapAlloc(v656, 8u, v644);
              if ( !v657 )
                goto LABEL_883;
              v648[5] = v657;
              memcpy_0(v657, v655, v644);
            }
            else
            {
              *((_DWORD *)v648 + 8) = 0;
              v648[5] = 0LL;
            }
            v812 = v648;
            v635 = 0;
            v648 = 0LL;
LABEL_891:
            if ( v648 )
            {
              v658 = (void *)v648[1];
              if ( v658 )
              {
                v659 = GetProcessHeap();
                HeapFree(v659, 0, v658);
                v648[1] = 0LL;
              }
              v660 = (void *)v648[3];
              if ( v660 )
              {
                v661 = GetProcessHeap();
                HeapFree(v661, 0, v660);
                v648[3] = 0LL;
              }
              v662 = (void *)v648[5];
              if ( v662 )
              {
                v663 = GetProcessHeap();
                HeapFree(v663, 0, v662);
                v648[5] = 0LL;
              }
              v664 = GetProcessHeap();
              HeapFree(v664, 0, v648);
            }
            goto LABEL_899;
          }
        }
      }
LABEL_654:
      v89 = v93;
      goto LABEL_655;
    }
    memcpy_0(v27, v900, v890);
    v29 = v890;
    v791 = v28;
    v893 = __rdtsc();
    dwBytes = 0;
    v30 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v31 = v815;
    v19 = v30;
    v784 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v815 = v31;
    if ( v30 < 0 )
      goto LABEL_59;
    v32 = RtlUIntAdd(0, v31, (int *)&dwBytes);
    v19 = v32 | 0x10000000;
    v784 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_59;
    v33 = RtlUIntAdd(4u, v25, (int *)&dwBytes_4);
    v784 = v33;
    v19 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v815 = v34;
    if ( v33 < 0 )
      goto LABEL_59;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v19 = v36 | v35;
    v784 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_59;
    v37 = RtlUIntAdd(4u, v29, (int *)&dwBytes_4);
    v784 = v37;
    v19 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v815 = v38;
    if ( v37 < 0 )
      goto LABEL_59;
    v39 = RtlUIntAdd(dwBytes, v38, (int *)&dwBytes);
    v19 = v40 | v39;
    v784 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_59;
    v41 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
    v784 = v41;
    v19 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v815 = v42;
    if ( v41 < 0
      || (v43 = RtlUIntAdd(dwBytes, v42, (int *)&dwBytes), v19 = v45 | v43, v784 = v45 | v43, (v45 | v43) < 0) )
    {
LABEL_59:
      v20 = v24;
      goto LABEL_116;
    }
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v44, &pcchLength) < 0 )
    {
      v19 = -1073741762;
LABEL_58:
      v784 = v19;
      goto LABEL_59;
    }
    v46 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v784 = v46;
    v19 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v815 = v47;
    if ( v46 < 0 )
      goto LABEL_59;
    v48 = RtlUIntAdd(dwBytes, v47, (int *)&dwBytes);
    v19 = v48 | 0x10000000;
    v784 = v48 | 0x10000000;
    if ( v48 < 0 )
      goto LABEL_59;
    v49 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v784 = v49;
    v19 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v815 = v50;
    if ( v49 < 0 )
      goto LABEL_59;
    v51 = RtlUIntAdd(dwBytes, v50, (int *)&dwBytes);
    v19 = v52 | v51;
    v784 = v52 | v51;
    if ( (v52 | v51) < 0 )
      goto LABEL_59;
    v53 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v784 = v53;
    v19 = v53;
    if ( v53 >= 0 )
      v54 = dwBytes_4;
    v815 = v54;
    if ( v53 < 0 )
      goto LABEL_59;
    v55 = RtlUIntAdd(dwBytes, v54, (int *)&dwBytes);
    v19 = v56 | v55;
    v784 = v56 | v55;
    if ( (v56 | v55) < 0 )
      goto LABEL_59;
    HIDWORD(v793) = dwBytes;
    v57 = dwBytes;
    v58 = GetProcessHeap();
    v59 = HeapAlloc(v58, 8u, v57);
    if ( !v59 )
    {
      v19 = -1073741801;
      goto LABEL_58;
    }
    lpMem = v59;
    LODWORD(v793) = 0;
    v862 = 0;
    v19 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v809);
    v784 = v19;
    if ( v19 < 0 )
      goto LABEL_59;
    if ( v60 + 2 > (_DWORD *)((char *)v60 + HIDWORD(v793)) )
    {
LABEL_76:
      v19 = -1073741789;
      goto LABEL_58;
    }
    v61 = v809;
    *v60 = 4;
    *v61 = v862;
    v62 = v793 + 1;
    LODWORD(v793) = v793 + 1;
    if ( (_DWORD)v25 )
    {
      if ( !lpMem )
      {
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v25, (int *)&dwBytes_4);
        v65 = v833;
        v66 = 0;
        v784 = v64;
        v19 = v64;
        if ( v64 >= 0 )
          v65 = dwBytes_4;
        v833 = v65;
        if ( v64 >= 0 )
        {
          v784 = RtlUIntAdd(HIDWORD(v793), v65, (int *)&v793 + 1);
          v19 = v784;
          if ( v784 >= 0 )
          {
            LODWORD(v793) = v793 + 1;
            goto LABEL_96;
          }
        }
LABEL_95:
        if ( v19 < 0 )
        {
LABEL_115:
          v20 = v790;
          goto LABEL_116;
        }
LABEL_96:
        if ( v29 )
        {
          if ( lpMem )
          {
            v77 = (int *)lpMem;
            v795 = (size_t)lpMem;
            if ( (_DWORD)v793 )
            {
              while ( 1 )
              {
                v78 = RtlUIntAdd(v63, *v77, (int *)&dwBytes_4);
                v784 = v78;
                v19 = v78;
                if ( v78 >= 0 )
                  v80 = dwBytes_4;
                v832 = v80;
                if ( v78 < 0 )
                  break;
                v784 = RtlULongLongAdd(v79, v80, &v795);
                v19 = v784;
                if ( v784 < 0 )
                  break;
                v77 = (int *)v795;
                if ( v81 + 1 >= (unsigned int)v793 )
                  goto LABEL_111;
              }
            }
            else
            {
LABEL_111:
              v784 = RtlULongLongAdd((unsigned __int64)v77, v63, (unsigned __int64 *)&v809);
              v19 = v784;
              if ( v784 >= 0 )
              {
                if ( (char *)v82 + v29 + 4 > (char *)lpMem + HIDWORD(v793) )
                  goto LABEL_113;
                v116 = v827;
                v117 = v809;
                *v82 = v29;
                memcpy_0(v117, v116, v29);
                LODWORD(v793) = v793 + 1;
              }
            }
          }
          else
          {
            v75 = RtlUIntAdd(v63, v29, (int *)&dwBytes_4);
            v76 = v832;
            v19 = v75;
            v784 = v75;
            if ( v75 >= 0 )
              v76 = dwBytes_4;
            v832 = v76;
            if ( v75 >= 0 )
            {
              v784 = RtlUIntAdd(HIDWORD(v793), v76, (int *)&v793 + 1);
              v19 = v784;
              if ( v784 >= 0 )
              {
                LODWORD(v793) = v793 + 1;
                goto LABEL_148;
              }
            }
          }
        }
        else
        {
          v19 = -1073741811;
          v784 = -1073741811;
        }
        if ( v19 < 0 )
          goto LABEL_115;
LABEL_148:
        v901 = v893;
        if ( lpMem )
        {
          v120 = (int *)lpMem;
          v795 = (size_t)lpMem;
          if ( (_DWORD)v793 )
          {
            while ( 1 )
            {
              v121 = RtlUIntAdd(v63, *v120, (int *)&dwBytes_4);
              v784 = v121;
              v19 = v121;
              if ( v121 >= 0 )
                v123 = dwBytes_4;
              v831 = v123;
              if ( v121 < 0 )
                break;
              v784 = RtlULongLongAdd(v122, v123, &v795);
              v19 = v784;
              if ( v784 < 0 )
                break;
              v120 = (int *)v795;
              if ( v124 + 1 >= (unsigned int)v793 )
                goto LABEL_160;
            }
          }
          else
          {
LABEL_160:
            v784 = RtlULongLongAdd((unsigned __int64)v120, v63, (unsigned __int64 *)&v809);
            v19 = v784;
            if ( v784 >= 0 )
            {
              if ( v125 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
                goto LABEL_113;
              v126 = v809;
              *v125 = 8;
              *v126 = v901;
              LODWORD(v793) = v793 + 1;
            }
          }
        }
        else
        {
          v118 = RtlUIntAdd(v63, 8, (int *)&dwBytes_4);
          v119 = v831;
          v19 = v118;
          v784 = v118;
          if ( v118 >= 0 )
            v119 = dwBytes_4;
          v831 = v119;
          if ( v118 >= 0 )
          {
            v784 = RtlUIntAdd(HIDWORD(v793), v119, (int *)&v793 + 1);
            v19 = v784;
            if ( v784 >= 0 )
            {
              LODWORD(v793) = v793 + 1;
              goto LABEL_164;
            }
          }
        }
        if ( v19 < 0 )
          goto LABEL_115;
LABEL_164:
        if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v119, &v795) < 0 )
        {
          v19 = -1073741762;
          goto LABEL_114;
        }
        v784 = RtlULongLongAdd(v795, 1LL, &v795);
        v19 = v784;
        if ( v784 >= 0 )
        {
          if ( 2 * (_DWORD)v795 )
          {
            if ( lpMem )
            {
              v129 = 0;
              v130 = (int *)lpMem;
              v795 = (size_t)lpMem;
              if ( (_DWORD)v793 )
              {
                while ( 1 )
                {
                  v131 = RtlUIntAdd(4u, *v130, (int *)&dwBytes_4);
                  v784 = v131;
                  v19 = v131;
                  if ( v131 >= 0 )
                    v134 = dwBytes_4;
                  v830 = v134;
                  if ( v131 < 0 )
                    break;
                  v784 = RtlULongLongAdd(v133, v134, &v795);
                  v19 = v784;
                  if ( v784 < 0 )
                  {
                    v63 = 4LL;
                    goto LABEL_187;
                  }
                  v130 = (int *)v795;
                  if ( ++v129 >= (unsigned int)v793 )
                    goto LABEL_180;
                }
                v63 = v132;
              }
              else
              {
LABEL_180:
                v63 = 4LL;
                v784 = RtlULongLongAdd((unsigned __int64)v130, 4LL, (unsigned __int64 *)&v809);
                v19 = v784;
                if ( v784 >= 0 )
                {
                  if ( (char *)v135 + v136 + 4 <= (char *)lpMem + HIDWORD(v793) )
                  {
                    v137 = v809;
                    *v135 = v136;
                    memcpy_0(v137, L"Security-SPP-AllowBrandingOverride", (unsigned int)v136);
                    LODWORD(v793) = v793 + 1;
                  }
                  else
                  {
                    v19 = -1073741789;
                    v784 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v127 = RtlUIntAdd(v63, 2 * (int)v795, (int *)&dwBytes_4);
              v128 = v830;
              v19 = v127;
              v784 = v127;
              if ( v127 >= 0 )
                v128 = dwBytes_4;
              v830 = v128;
              if ( v127 >= 0 )
              {
                v784 = RtlUIntAdd(HIDWORD(v793), v128, (int *)&v793 + 1);
                v19 = v784;
                if ( v784 >= 0 )
                {
                  LODWORD(v793) = v793 + 1;
                  v19 = 0;
                  v784 = 0;
                }
              }
            }
          }
          else
          {
            v19 = -1073741811;
            v784 = -1073741811;
          }
        }
LABEL_187:
        if ( v19 < 0 )
          goto LABEL_115;
        v883 = v836;
        if ( lpMem )
        {
          v140 = (int *)lpMem;
          v795 = (size_t)lpMem;
          if ( (_DWORD)v793 )
          {
            while ( 1 )
            {
              v141 = RtlUIntAdd(v63, *v140, (int *)&dwBytes_4);
              v784 = v141;
              v19 = v141;
              if ( v141 >= 0 )
                v143 = dwBytes_4;
              v844 = v143;
              if ( v141 < 0 )
                break;
              v784 = RtlULongLongAdd(v142, v143, &v795);
              v19 = v784;
              if ( v784 < 0 )
                break;
              v140 = (int *)v795;
              if ( v144 + 1 >= (unsigned int)v793 )
                goto LABEL_200;
            }
          }
          else
          {
LABEL_200:
            v784 = RtlULongLongAdd((unsigned __int64)v140, v63, (unsigned __int64 *)&v809);
            v19 = v784;
            if ( v784 >= 0 )
            {
              if ( v145 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
                goto LABEL_202;
              v146 = v809;
              *v145 = v63;
              *v146 = v883;
              LODWORD(v793) = v793 + 1;
            }
          }
        }
        else
        {
          v138 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
          v139 = v844;
          v19 = v138;
          v784 = v138;
          if ( v138 >= 0 )
            v139 = dwBytes_4;
          v844 = v139;
          if ( v138 >= 0 )
          {
            v784 = RtlUIntAdd(HIDWORD(v793), v139, (int *)&v793 + 1);
            v19 = v784;
            if ( v784 >= 0 )
            {
              LODWORD(v793) = v793 + 1;
LABEL_205:
              v841 = v63;
              if ( !lpMem )
              {
                v147 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v148 = v839;
                v19 = v147;
                v784 = v147;
                if ( v147 >= 0 )
                  v148 = dwBytes_4;
                v839 = v148;
                if ( v147 >= 0 )
                {
                  v784 = RtlUIntAdd(HIDWORD(v793), v148, (int *)&v793 + 1);
                  v19 = v784;
                  if ( v784 >= 0 )
                  {
                    LODWORD(v793) = v793 + 1;
                    goto LABEL_221;
                  }
                }
LABEL_220:
                if ( v19 < 0 )
                  goto LABEL_115;
LABEL_221:
                v156 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v158 = v818;
                v19 = v156;
                v784 = v156;
                if ( v156 >= 0 )
                  v158 = dwBytes_4;
                v818 = v158;
                if ( v156 < 0 )
                  goto LABEL_246;
                dwBytes = v158;
                v159 = RtlUIntAdd(v157, 8, (int *)&dwBytes_4);
                v784 = v159;
                v161 = v160;
                v19 = v159;
                if ( v159 >= 0 )
                  v161 = dwBytes_4;
                v818 = v161;
                if ( v159 < 0 )
                  goto LABEL_246;
                v784 = RtlUIntAdd(v160, v161, (int *)&dwBytes);
                v19 = v784;
                if ( v784 < 0 )
                  goto LABEL_246;
                v162 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v784 = v162;
                v19 = v162;
                if ( v162 >= 0 )
                  v163 = dwBytes_4;
                v818 = v163;
                if ( v162 < 0 )
                  goto LABEL_246;
                v784 = RtlUIntAdd(dwBytes, v163, (int *)&dwBytes);
                v19 = v784;
                if ( v784 < 0 )
                  goto LABEL_246;
                v164 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v784 = v164;
                v19 = v164;
                if ( v164 >= 0 )
                  v165 = dwBytes_4;
                v818 = v165;
                if ( v164 < 0 )
                  goto LABEL_246;
                v784 = RtlUIntAdd(dwBytes, v165, (int *)&dwBytes);
                v19 = v784;
                if ( v784 < 0 )
                  goto LABEL_246;
                v166 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v784 = v166;
                v19 = v166;
                if ( v166 >= 0 )
                  v167 = dwBytes_4;
                v818 = v167;
                if ( v166 < 0 )
                  goto LABEL_246;
                v784 = RtlUIntAdd(dwBytes, v167, (int *)&dwBytes);
                v19 = v784;
                if ( v784 < 0 )
                  goto LABEL_246;
                v168 = RtlUIntAdd(v63, v63, (int *)&dwBytes_4);
                v784 = v168;
                v19 = v168;
                if ( v168 >= 0 )
                  v169 = dwBytes_4;
                v818 = v169;
                if ( v168 < 0 )
                {
LABEL_246:
                  v170 = v841;
                }
                else
                {
                  v19 = RtlUIntAdd(dwBytes, v169, (int *)&dwBytes);
                  v784 = v19;
                  v170 = v841;
                  if ( v19 >= 0 )
                    v170 = dwBytes;
                }
                dwBytes_4 = v170;
                if ( v19 < 0 )
                  goto LABEL_115;
                v812 = 0LL;
                v827 = 0LL;
                v171 = 0LL;
                v810 = 0;
                v172 = 0;
                v945 = 0LL;
                pcchLength = 0LL;
                v835 = 0;
                v860 = 0LL;
                v795 = 0LL;
                v814 = 0;
                v896 = __rdtsc();
                v817 = 8;
                v174 = RtlUIntAdd(8u, SHIDWORD(v793), (int *)&v817);
                if ( v174 >= 0 )
                {
                  v175 = (v817 + 7) & 0xFFFFFFF8;
                  if ( v175 >= v817 )
                  {
                    v817 = (v817 + 7) & 0xFFFFFFF8;
                    v176 = v175;
                    v177 = GetProcessHeap();
                    v178 = (char *)HeapAlloc(v177, 8u, v176);
                    v173 = 0LL;
                    v179 = v178;
                    if ( v178 )
                    {
                      v789 = v178;
                      *(_DWORD *)v178 = v793;
                      v174 = RtlULongLongAdd((unsigned __int64)v178, 4LL, (unsigned __int64 *)&v789);
                      if ( v174 >= 0 )
                      {
                        v181 = v789;
                        *(_DWORD *)v789 = HIDWORD(v793);
                        v174 = RtlULongLongAdd((unsigned __int64)v181, v180, (unsigned __int64 *)&v789);
                        if ( v174 >= 0 )
                        {
                          *(_QWORD *)&v179[v817 - 8] = v896;
                          memcpy_0(v789, lpMem, HIDWORD(v793));
                          v172 = v817;
                          v173 = 0LL;
                          v812 = v179;
                          v179 = 0LL;
                        }
                      }
                      if ( v179 )
                      {
                        v182 = GetProcessHeap();
                        HeapFree(v182, 0, v179);
                        v173 = 0LL;
                      }
                      v171 = (unsigned __int8 *)v812;
                    }
                    else
                    {
                      v174 = -1073741801;
                      v171 = 0LL;
                    }
                  }
                  else
                  {
                    v174 = -1073741675;
                  }
                }
                v19 = v174 | 0x10000000;
                v784 = v19;
                if ( v19 < 0 )
                  goto LABEL_535;
                v903 = v173;
                v183 = v173;
                v904 = (__int64)v173;
                v905 = v173;
                v906 = (__int64)v173;
                v880 = v173;
                v902 = (SIZE_T)v173;
                v943 = (SIZE_T)v173;
                if ( v171 )
                {
                  v186 = v172;
                  v185 = 0LL;
                  v820 = v186;
                  if ( v186
                    && (v823 = v186 + 8,
                        v187 = DirectUI::HAlloc((DirectUI *)(v186 + 8)),
                        v819 = v187,
                        (v188 = v187) != 0LL) )
                  {
                    v189 = 0;
                    v190 = 0LL;
                    v792 = 0;
                    do
                      v189 ^= v171[v190++];
                    while ( v190 < v186 );
                    v792 = v189;
                    v944 = 0xC81ECB17B1B54A58uLL;
                    v191 = v187;
                    v803 = 0;
                    v192 = -1;
                    v798 = 0;
                    v799 = -1;
                    dwBytes = 0;
                    v193 = v171;
                    v194 = 0;
                    v195 = v186 & 7;
                    if ( (v186 & 7) != 0 )
                    {
                      v798 = 0;
                      dwBytes = 0;
                      v196 = 0;
                      v197 = 56;
                      do
                      {
                        v198 = *v193++;
                        if ( v196 >= 4 )
                        {
                          v199 = dwBytes;
                          v194 |= v198 << v197;
                        }
                        else
                        {
                          v199 = (v198 << (v197 - 32)) | dwBytes;
                          dwBytes = v199;
                        }
                        ++v196;
                        v197 -= 8;
                      }
                      while ( v196 < (int)v195 );
                      v798 = v194;
                      v194 = v199 ^ 0xB17A307A;
                      v200 = v798 ^ 0x42F6B18D;
                      v803 = v199 ^ 0xB17A307A;
                      v201 = 0;
                      v799 = v798 ^ 0x42F6B18D;
                      if ( (v186 & 7) != 0 )
                      {
                        do
                        {
                          if ( v201 >= 4 )
                          {
                            v200 = __ROL4__(v200, 8);
                            v202 = v200;
                          }
                          else
                          {
                            v194 = __ROL4__(v194, 8);
                            v202 = v194;
                          }
                          ++v201;
                          *v191++ = v202;
                        }
                        while ( v201 < (int)v195 );
                        v194 = v803;
                        v200 = v799;
                      }
                      if ( v195 <= 4 )
                      {
                        v192 = 0;
                        v799 = 0;
                        if ( v195 < 4 )
                        {
                          v194 = v194 >> (8 * (4 - v195)) << (8 * (4 - v195));
                          v803 = v194;
                        }
                      }
                      else
                      {
                        v192 = v200 >> (8 * (8 - v195)) << (8 * (8 - v195));
                        v799 = v192;
                      }
                    }
                    v789 = (void *)(v186 >> 3);
                    if ( v186 >> 3 )
                    {
                      v203 = v191 + 7;
                      v204 = (char *)v789;
                      v205 = v193 + 2;
                      v206 = v798;
                      v207 = dwBytes;
                      v208 = WORD2(v944);
                      v785 = WORD1(v944);
                      do
                      {
                        v209 = v205[1] | ((*v205 | ((*(v205 - 1) | (*(v205 - 2) << 8)) << 8)) << 8);
                        v210 = v205[5] | ((v205[4] | ((v205[3] | (v205[2] << 8)) << 8)) << 8);
                        v789 = v205 + 8;
                        v211 = v210 ^ v192;
                        v212 = HIDWORD(v944) ^ v194 ^ v209 ^ (v211 - 19032);
                        v213 = (__ROR4__(v212, 7) + WORD1(v944) * __ROR4__(v194 ^ v209 ^ (v211 - 19032), 15)) ^ v211;
                        v214 = (v208 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
                        v215 = (__ROL4__(v214, 5) + HIWORD(v944) * __ROL4__(v214 ^ v208, 4)) ^ v213;
                        v216 = (HIDWORD(v944) - (v215 ^ 0xB1B54A58)) ^ v214;
                        v217 = (WORD1(v944) * (v216 - 19032) - (v216 >> 6)) ^ v215;
                        v218 = (19032 * (v208 ^ __ROR4__(v217, 15))) ^ v216;
                        v219 = (v208 * (HIWORD(v944) + __ROR4__(~v218, 3))) ^ v217;
                        v220 = (v219 - 19032 - HIDWORD(v944)) ^ v218;
                        v221 = (v785 * (v220 ^ HIWORD(v944))) ^ __ROR4__(v220, 10) ^ v219;
                        v222 = __ROR4__(v221, 3) ^ (v208 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
                        v223 = (19032 * (__ROR4__(v222, 15) - HIWORD(v944))) ^ v221;
                        v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - v208, 3)) ^ (v223 >> 1) ^ (19032
                                                                                                * (v223 ^ HIWORD(v944))) ^ v222;
                        v225 = (WORD1(v944) * (v224 - v208) - (v224 >> 13)) ^ v223;
                        v226 = __ROR4__(v225, 11) ^ (v208 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
                        v227 = (v226 + 1313519016 - HIWORD(v944)) ^ v225;
                        v228 = (19032 * (v227 ^ WORD1(v944)) - __ROR4__(v227, 7)) ^ v226;
                        v229 = (WORD1(v944) * __ROL4__(v228 ^ HIWORD(v944), 4) - __ROR4__(v228, 16)) ^ v227;
                        v230 = (__ROR4__(v229, 4) + v208 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
                        v231 = __ROR4__(v230, 9) ^ (HIWORD(v944) * __ROR4__(v230 + 1313519016, 4)) ^ v229;
                        v232 = (19032 * __ROL4__(HIDWORD(v944) ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
                        v233 = (WORD1(v944) * __ROR4__(HIDWORD(v944) - v232, 11) - __ROR4__(v232, 12)) ^ v231;
                        v234 = (v233 >> 8) ^ (v208 * (WORD1(v944) ^ v233)) ^ v232;
                        v205 += 8;
                        v803 = v207 ^ v234;
                        v799 = v206 ^ HIDWORD(v944) ^ v234 ^ v233 ^ 0xB1B54A58;
                        v207 = v209;
                        *(v203 - 4) = v803;
                        v206 = v210;
                        v803 = __ROR4__(v803, 8);
                        *v203 = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v203 - 5) = v803;
                        v803 = __ROR4__(v803, 8);
                        *(v203 - 1) = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v203 - 6) = v803;
                        v803 = __ROR4__(v803, 8);
                        *(v203 - 2) = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v203 - 7) = v803;
                        *(v203 - 3) = v799;
                        v203 += 8;
                        v194 = __ROR4__(v803, 8);
                        v192 = __ROR4__(v799, 8);
                        v803 = v194;
                        v799 = v192;
                        --v204;
                      }
                      while ( v204 );
                      v189 = v792;
                      v183 = (_QWORD *)v943;
                      v186 = v820;
                      v188 = (char *)v819;
                    }
                    *(_QWORD *)&v188[v186] = v189;
                    v235 = v823;
                    v902 = v823;
                    v880 = v188;
                    v904 = 8LL;
                    v903 = &qword_18067BBB0;
                    v906 = 160LL;
                    v905 = (__int64 *)xmmword_18067BB10;
                    v236 = GetProcessHeap();
                    v237 = HeapAlloc(v236, 8u, 0x30uLL);
                    v238 = v237;
                    if ( v237 )
                    {
                      *v237 = v235;
                      v239 = GetProcessHeap();
                      v240 = HeapAlloc(v239, 8u, v235);
                      if ( v240
                        && (*((_QWORD *)v238 + 1) = v240,
                            memcpy_0(v240, v188, v235),
                            v238[4] = 160,
                            v241 = GetProcessHeap(),
                            (v242 = HeapAlloc(v241, 8u, 0xA0uLL)) != 0LL) )
                      {
                        *((_QWORD *)v238 + 3) = v242;
                        *v242 = xmmword_18067BB10[0];
                        v242[1] = xmmword_18067BB10[1];
                        v242[2] = xmmword_18067BB10[2];
                        v242[3] = xmmword_18067BB10[3];
                        v242[4] = xmmword_18067BB10[4];
                        v242[5] = xmmword_18067BB10[5];
                        v242[6] = xmmword_18067BB10[6];
                        v242[7] = xmmword_18067BB10[7];
                        v242[8] = xmmword_18067BB10[8];
                        v242[9] = xmmword_18067BB10[9];
                        v238[8] = 8;
                        v243 = GetProcessHeap();
                        v244 = HeapAlloc(v243, 8u, 8uLL);
                        v185 = 0LL;
                        if ( v244 )
                        {
                          *((_QWORD *)v238 + 5) = v244;
                          v183 = v238;
                          *v244 = qword_18067BBB0;
                          v184 = 0;
                          v238 = 0LL;
                        }
                        else
                        {
                          v184 = -1073741801;
                        }
                      }
                      else
                      {
                        v184 = -1073741801;
                        v185 = 0LL;
                      }
                      if ( v238 )
                      {
                        v245 = (void *)*((_QWORD *)v238 + 1);
                        if ( v245 )
                        {
                          v246 = GetProcessHeap();
                          HeapFree(v246, 0, v245);
                          *((_QWORD *)v238 + 1) = 0LL;
                        }
                        v247 = (void *)*((_QWORD *)v238 + 3);
                        if ( v247 )
                        {
                          v248 = GetProcessHeap();
                          HeapFree(v248, 0, v247);
                          *((_QWORD *)v238 + 3) = 0LL;
                        }
                        v185 = (void *)*((_QWORD *)v238 + 5);
                        if ( v185 )
                        {
                          v249 = GetProcessHeap();
                          HeapFree(v249, 0, v185);
                          v185 = 0LL;
                          *((_QWORD *)v238 + 5) = 0LL;
                        }
                        v250 = GetProcessHeap();
                        HeapFree(v250, 0, v238);
                      }
                    }
                    else
                    {
                      v184 = -1073741801;
                      v185 = 0LL;
                    }
                    if ( v184 >= 0 )
                    {
                      v860 = v183;
                      v183 = v185;
                    }
                  }
                  else
                  {
                    v184 = -1073741823;
                  }
                  v251 = v880;
                  if ( v880 )
                  {
                    v252 = GetProcessHeap();
                    HeapFree(v252, 0, v251);
                    v880 = v185;
                  }
                  if ( v183 )
                  {
                    v253 = (void *)v183[1];
                    if ( v253 )
                    {
                      v254 = GetProcessHeap();
                      HeapFree(v254, 0, v253);
                      v183[1] = v185;
                    }
                    v255 = (void *)v183[3];
                    if ( v255 )
                    {
                      v256 = GetProcessHeap();
                      HeapFree(v256, 0, v255);
                      v183[3] = v185;
                    }
                    v257 = (void *)v183[5];
                    if ( v257 )
                    {
                      v258 = GetProcessHeap();
                      HeapFree(v258, 0, v257);
                      v183[5] = v185;
                    }
                    v259 = GetProcessHeap();
                    HeapFree(v259, 0, v183);
                  }
                  v66 = v814;
                }
                else
                {
                  v184 = -1073741811;
                  v185 = 0LL;
                }
                v19 = v184 | 0x10000000;
                v784 = v19;
                if ( v19 < 0 )
                  goto LABEL_535;
                v260 = (const void **)v860;
                dwBytes = 4;
                v262 = RtlUIntAdd(4u, *(_DWORD *)v860, (int *)&dwBytes);
                if ( v262 < 0
                  || (v262 = RtlUIntAdd(dwBytes, v261, (int *)&dwBytes), v262 < 0)
                  || (v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v260 + 4), (int *)&dwBytes), v262 < 0)
                  || (v262 = RtlUIntAdd(dwBytes, v263, (int *)&dwBytes), v262 < 0) )
                {
                  v264 = v845;
                }
                else
                {
                  v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v260 + 8), (int *)&dwBytes);
                  v264 = v845;
                  if ( v262 >= 0 )
                    v264 = dwBytes;
                  v845 = v264;
                }
                if ( v262 >= 0 )
                {
                  v265 = v264;
                  v266 = GetProcessHeap();
                  v267 = HeapAlloc(v266, 8u, v265);
                  if ( v267 )
                  {
                    *v267 = *(_DWORD *)v260;
                    v943 = (SIZE_T)v267;
                    v262 = RtlULongLongAdd((unsigned __int64)v267, 4LL, &v943);
                    if ( v262 >= 0 )
                    {
                      memcpy_0((void *)v943, v260[1], *(unsigned int *)v260);
                      v262 = RtlULongLongAdd(v943, *(unsigned int *)v260, &v943);
                      if ( v262 >= 0 )
                      {
                        v268 = v943;
                        *(_DWORD *)v943 = *((_DWORD *)v260 + 4);
                        v262 = RtlULongLongAdd(v268, 4LL, &v943);
                        if ( v262 >= 0 )
                        {
                          memcpy_0((void *)v943, v260[3], *((unsigned int *)v260 + 4));
                          v262 = RtlULongLongAdd(v943, *((unsigned int *)v260 + 4), &v943);
                          if ( v262 >= 0 )
                          {
                            v269 = v943;
                            *(_DWORD *)v943 = *((_DWORD *)v260 + 8);
                            v262 = RtlULongLongAdd(v269, 4LL, &v943);
                            if ( v262 >= 0 )
                            {
                              memcpy_0((void *)v943, v260[5], *((unsigned int *)v260 + 8));
                              v262 = RtlULongLongAdd(v943, *((unsigned int *)v260 + 8), &v943);
                              if ( v262 >= 0 )
                              {
                                v66 = v845;
                                v795 = (size_t)v267;
                                v267 = v185;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v267 )
                    {
                      v270 = GetProcessHeap();
                      HeapFree(v270, 0, v267);
                    }
                  }
                  else
                  {
                    v262 = -1073741801;
                  }
                }
                v19 = v262 | 0x10000000;
                v784 = v19;
                if ( v19 < 0 )
                  goto LABEL_535;
                v907 = v185;
                v863 = (int)v185;
                v271 = (int)v185;
                v908 = v185;
                v864 = (int)v185;
                v834 = 8;
                v272 = RtlUIntAdd(8u, dwBytes_4, (int *)&v834);
                v19 = v274 | v272;
                v784 = v274 | v272;
                if ( (v274 | v272) >= 0 )
                {
                  v275 = (v834 + 7) & 0xFFFFFFF8;
                  if ( v275 >= v834 )
                  {
                    v850 = (v834 + 7) & 0xFFFFFFF8;
                    v276 = RtlUIntAdd(v275, v273, (int *)&v850);
                    v277 = v851;
                    v19 = v276;
                    v784 = v276;
                    if ( v276 >= 0 )
                      v277 = v850;
                    v851 = v277;
                  }
                  else
                  {
                    v19 = -1073741675;
                    v784 = -1073741675;
                  }
                  if ( v19 < 0 )
                    goto LABEL_535;
                  if ( lpMem == v185 || (unsigned int)v793 <= 1 )
                    goto LABEL_346;
                  v278 = (unsigned int *)lpMem;
                  v789 = lpMem;
                  while ( 1 )
                  {
                    v279 = *v278;
                    v784 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      break;
                    v784 = RtlULongLongAdd((unsigned __int64)v789, v279, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      break;
                    v278 = (unsigned int *)v789;
                    if ( v280 != -1 )
                    {
                      v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 >= 0 )
                      {
                        v282 = v789;
                        v863 = v281;
                        if ( !v281 )
                          v282 = v185;
                        v907 = v282;
                      }
                      break;
                    }
                  }
                  if ( v19 < 0 )
                    goto LABEL_535;
                  if ( (unsigned int)v793 <= 2 )
                  {
LABEL_346:
                    v19 = -1073741811;
                    v784 = -1073741811;
                  }
                  else
                  {
                    v283 = (unsigned int *)lpMem;
                    v789 = lpMem;
                    while ( 1 )
                    {
                      v284 = *v283;
                      v784 = RtlULongLongAdd((unsigned __int64)v283, 4LL, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        break;
                      v784 = RtlULongLongAdd((unsigned __int64)v789, v284, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        break;
                      v283 = (unsigned int *)v789;
                      if ( (unsigned int)(v286 + 1) >= 2 )
                      {
                        v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                        v19 = v784;
                        if ( v784 >= 0 )
                        {
                          v288 = v789;
                          v271 = v287;
                          v864 = v287;
                          if ( !v287 )
                            v288 = v185;
                          v908 = v288;
                        }
                        break;
                      }
                    }
                    if ( v19 < 0 )
                      goto LABEL_535;
                    dwBytes = 4;
                    v784 = RtlUIntAdd(4u, v285, (int *)&dwBytes);
                    v19 = v784;
                    if ( v784 < 0
                      || (v784 = RtlUIntAdd(dwBytes, v289, (int *)&dwBytes), v19 = v784, v784 < 0)
                      || (v784 = RtlUIntAdd(dwBytes, v290, (int *)&dwBytes), v19 = v784, v784 < 0)
                      || (v784 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v19 = v784, v784 < 0) )
                    {
                      v291 = v852;
                    }
                    else
                    {
                      v19 = RtlUIntAdd(dwBytes, v271, (int *)&dwBytes);
                      v784 = v19;
                      v291 = v852;
                      if ( v19 >= 0 )
                        v291 = dwBytes;
                      v852 = v291;
                    }
                    if ( v19 < 0 )
                      goto LABEL_535;
                    if ( v291 > 0x400000 )
                    {
                      v19 = -2147418113;
LABEL_534:
                      v784 = v19;
                      goto LABEL_535;
                    }
                    v810 = v291;
                  }
                }
                if ( v19 < 0 )
                  goto LABEL_535;
                v292 = v810;
                v293 = GetProcessHeap();
                v294 = (unsigned int *)HeapAlloc(v293, 8u, v292);
                if ( v294 )
                {
                  v295 = v294;
                  v827 = v294;
                  v19 = 0x10000000;
                }
                else
                {
                  v295 = (unsigned int *)v827;
                  v19 = -805306345;
                }
                v784 = v19;
                if ( v19 < 0 )
                  goto LABEL_535;
                if ( !v795 || !v295 )
                {
                  v19 = -2147024809;
                  goto LABEL_534;
                }
                v930[0] = v795;
                v932 = v810;
                v931 = v66;
                v930[1] = v295;
                v933 = (int)v185;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v298 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v299 = ((__int64 (__fastcall *)(__int64, _QWORD *))v298)(134LL, v930);
                  v297 = v810;
                  v19 = v299 | 0x10000000;
                  if ( v299 >= 0 )
                    v297 = v932;
                  v810 = v297;
                }
                else
                {
                  v296 = GetLastError();
                  v784 = v296;
                  v19 = v296;
                  if ( v296 > 0 )
                  {
                    v19 = (unsigned __int16)v296 | 0x80070000;
                    v784 = v19;
                  }
                  v297 = v810;
                  if ( v19 < 0 )
                    goto LABEL_397;
                  v19 = -2147467259;
                }
                v784 = v19;
LABEL_397:
                if ( v19 == -805306333 )
                {
                  v19 = -2147024774;
                  goto LABEL_534;
                }
                if ( v19 < 0 )
                  goto LABEL_535;
                v789 = v185;
                if ( v297 < 4 )
                {
                  v300 = -1073741762;
LABEL_457:
                  v328 = v945;
                  goto LABEL_458;
                }
                v301 = *v295;
                v302 = (char *)(v295 + 1);
                if ( v295 + 1 < v295 )
                  goto LABEL_455;
                if ( v297 - 4 < (unsigned int)v301 )
                {
LABEL_404:
                  v300 = -1073741762;
LABEL_456:
                  v185 = 0LL;
                  goto LABEL_457;
                }
                v303 = (unsigned int *)&v302[v301];
                v819 = &v302[v301];
                if ( &v302[v301] < v302 || (unsigned int)v301 >= 0xFFFFFFFC )
                  goto LABEL_455;
                if ( v297 - ((_DWORD)v301 + 4) < 4 )
                  goto LABEL_404;
                v304 = *v303;
                v305 = v303 + 1;
                if ( v303 + 1 < v303 )
                  goto LABEL_455;
                v306 = v301 + 8;
                if ( (int)v301 + 8 < (unsigned int)(v301 + 4) )
                  goto LABEL_455;
                if ( v297 - v306 < (unsigned int)v304 )
                  goto LABEL_404;
                v307 = (unsigned int *)((char *)v305 + v304);
                if ( (unsigned int *)((char *)v305 + v304) < v305 )
                  goto LABEL_455;
                v308 = v304 + v306;
                if ( (unsigned int)v304 + v306 < v306 )
                  goto LABEL_455;
                if ( v297 - v308 < 4 )
                  goto LABEL_404;
                v309 = *v307;
                v943 = (SIZE_T)(v307 + 1);
                if ( v307 + 1 < v307 )
                  goto LABEL_455;
                v310 = v308 + 4;
                if ( v308 + 4 < v308 )
                  goto LABEL_455;
                if ( v297 - v310 < (unsigned int)v309 )
                  goto LABEL_404;
                if ( (unsigned int)v309 + v310 < v310 )
                {
LABEL_455:
                  v300 = -1073741675;
                  goto LABEL_456;
                }
                if ( v297 != (_DWORD)v309 + v310 || (unsigned int)(v301 + v309 + v304) + 12LL != v297 )
                  goto LABEL_404;
                v311 = GetProcessHeap();
                v312 = HeapAlloc(v311, 8u, 0x30uLL);
                if ( !v312 )
                {
                  v300 = -1073741801;
                  v185 = 0LL;
LABEL_445:
                  v328 = v789;
                  v329 = 0LL;
                  if ( v300 < 0 )
                  {
                    v329 = v789;
                    v328 = 0LL;
                  }
                  v945 = v328;
                  if ( v329 )
                  {
                    v330 = (void *)v329[1];
                    if ( v330 )
                    {
                      v331 = GetProcessHeap();
                      HeapFree(v331, 0, v330);
                      v329[1] = 0LL;
                    }
                    v332 = (void *)v329[3];
                    if ( v332 )
                    {
                      v333 = GetProcessHeap();
                      HeapFree(v333, 0, v332);
                      v329[3] = 0LL;
                    }
                    v334 = (void *)v329[5];
                    if ( v334 )
                    {
                      v335 = GetProcessHeap();
                      HeapFree(v335, 0, v334);
                      v329[5] = 0LL;
                    }
                    v336 = GetProcessHeap();
                    HeapFree(v336, 0, v329);
                    v328 = v945;
                  }
LABEL_458:
                  v19 = v300 | 0x10000000;
                  v784 = v19;
                  if ( v19 >= 0 )
                  {
                    v848 = (DirectUI *)v185;
                    v337 = (DirectUI *)v185;
                    v892 = (unsigned __int64)v185;
                    if ( !v328 || (v338 = (unsigned __int8 *)*((_QWORD *)v328 + 1), (v808 = v338) == 0LL) || !*v328 )
                    {
                      v19 = -805306355;
                      goto LABEL_534;
                    }
                    v339 = (unsigned int)*v328;
                    LODWORD(v944) = 0;
                    if ( v339 )
                    {
                      v340 = v339 - 8;
                      v819 = (void *)v340;
                      v341 = DirectUI::HAlloc((DirectUI *)v340);
                      v789 = v341;
                      v343 = (DirectUI *)v341;
                      if ( v341 )
                      {
                        v943 = 0x7F1137FAB69605ELL;
                        v801 = 0;
                        LOBYTE(v342) = 0;
                        v792 = 0;
                        v344 = v338;
                        v345 = v341;
                        v346 = 0;
                        v347 = 0;
                        v348 = v340 & 7;
                        if ( (v340 & 7) != 0 )
                        {
                          v796 = -1;
                          v349 = 0;
                          v798 = 0;
                          v350 = 56;
                          do
                          {
                            v351 = *v344++;
                            if ( v347 >= 4 )
                              v346 |= v351 << v350;
                            else
                              v349 |= v351 << (v350 - 32);
                            ++v347;
                            v350 -= 8;
                          }
                          while ( v347 < (int)v348 );
                          v786 = v349;
                          v798 = v346;
                          v352 = v346 ^ 0x699A899C;
                          v347 = v349 ^ 0x92F65A5;
                          v796 = v352;
                          v801 = v349 ^ 0x92F65A5;
                          v353 = 0;
                          if ( (v340 & 7) != 0 )
                          {
                            do
                            {
                              if ( v353 >= 4 )
                              {
                                v352 = __ROL4__(v352, 8);
                                v354 = v352;
                              }
                              else
                              {
                                v347 = __ROL4__(v347, 8);
                                v354 = v347;
                              }
                              ++v353;
                              *v345++ = v354;
                            }
                            while ( v353 < (int)v348 );
                            v347 = v801;
                            v352 = v796;
                          }
                          if ( v348 <= 4 )
                          {
                            v346 = 0;
                            v796 = 0;
                            if ( v348 < 4 )
                            {
                              v347 = (unsigned int)v347 >> (8 * (4 - v348)) << (8 * (4 - v348));
                              v801 = v347;
                            }
                          }
                          else
                          {
                            v346 = v352 >> (8 * (8 - v348)) << (8 * (8 - v348));
                            v796 = v346;
                          }
                        }
                        else
                        {
                          v798 = -1;
                          v786 = 0;
                          v796 = 0;
                        }
                        v355 = v340 >> 3;
                        if ( v340 >> 3 )
                        {
                          v356 = v345 + 7;
                          v357 = v798;
                          LODWORD(v342) = v786;
                          v358 = HIDWORD(v943);
                          v814 = WORD2(v943);
                          dwBytes_4 = HIDWORD(v943) ^ 0xAB69605E;
                          v359 = v344 + 2;
                          v360 = HIDWORD(v943) ^ 0xAB69605E;
                          LODWORD(v820) = WORD1(v943);
                          dwBytes = 24670;
                          do
                          {
                            v361 = v359[1] | ((*v359 | ((*(v359 - 1) | (*(v359 - 2) << 8)) << 8)) << 8);
                            v362 = v361 ^ v347;
                            v363 = v359[4] | ((v359[3] | (v359[2] << 8)) << 8);
                            v364 = v359[5];
                            v823 = (SIZE_T)(v359 + 8);
                            v365 = v364 | (v363 << 8);
                            v366 = v362 ^ v365 ^ v346 ^ v358 ^ 0xAB69605E;
                            v367 = (__ROL4__(v366, 10) + v814 * __ROL4__(v366 + 1419157410, 5)) ^ v362;
                            v368 = (WORD1(v943) * __ROR4__(v358 + v367, 9) - __ROL4__(v367, 2)) ^ v366;
                            v369 = (dwBytes * (v368 - v814) - (v368 >> 13)) ^ v367;
                            v370 = (HIWORD(v943) * __ROL4__(v369 ^ WORD1(v943), 6) - __ROL4__(v369, 2)) ^ v368;
                            v371 = (v358 - (v370 ^ 0xAB69605E)) ^ v369;
                            v372 = (v820 * (v371 ^ v814)) ^ __ROR4__(v371, 6) ^ v370;
                            v373 = (__ROL4__(v372, 2) + dwBytes * __ROR4__(v358 + v372, 15)) ^ v371;
                            v374 = (HIWORD(v943) * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
                            v375 = __ROR4__(v374, 10) ^ (v814 * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
                            v376 = (v375 >> 10) ^ (WORD1(v943) * (v375 ^ HIWORD(v943))) ^ v374;
                            v377 = (HIWORD(v943) * (dwBytes + __ROR4__(~v376, 5))) ^ v375;
                            v378 = (v377 - HIWORD(v943)) ^ 0xAB69605E ^ v376;
                            v379 = ((v378 >> 2) + v814 * __ROL4__(v378 ^ HIWORD(v943), 2)) ^ v377;
                            v380 = (__ROL4__(v379, 7) + WORD1(v943) * __ROR4__(v379 - v358, 6)) ^ v378;
                            v381 = (dwBytes * (v380 ^ v814) + __ROR4__(v380, 9)) ^ v379;
                            v382 = (__ROL4__(v381, 7) + HIWORD(v943) * __ROL4__(v381 ^ WORD1(v943), 5)) ^ v380;
                            v383 = v382 ^ v360 ^ v381;
                            v384 = (v814 * (__ROR4__(v383, 3) - WORD1(v943))) ^ v382;
                            v385 = (dwBytes * __ROR4__(v384 - v358, 1) - __ROR4__(v384, 6)) ^ v383;
                            v386 = (__ROL4__(v385, 14) + HIWORD(v943) * __ROL4__(v385 - 1419157410, 3)) ^ v384;
                            v387 = (v814 * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
                            v388 = (v387 >> 3) ^ (WORD1(v943) * (dwBytes ^ v387)) ^ v386;
                            v389 = __ROL4__(v388, 2);
                            v390 = __ROL4__(v358 ^ v388, 4);
                            v391 = v357 ^ v388;
                            v357 = v365;
                            v796 = v391;
                            v392 = (unsigned int)v342 ^ v389 ^ (dwBytes * v390);
                            v342 = (void *)v361;
                            v393 = v392 ^ v387;
                            v359 = (unsigned __int8 *)v823;
                            v801 = v393;
                            *(v356 - 4) = v393;
                            v801 = __ROR4__(v801, 8);
                            *v356 = v796;
                            v356 += 8;
                            v796 = __ROR4__(v796, 8);
                            *(v356 - 13) = v801;
                            v801 = __ROR4__(v801, 8);
                            *(v356 - 9) = v796;
                            v796 = __ROR4__(v796, 8);
                            *(v356 - 14) = v801;
                            v801 = __ROR4__(v801, 8);
                            *(v356 - 10) = v796;
                            v796 = __ROR4__(v796, 8);
                            *(v356 - 15) = v801;
                            *(v356 - 11) = v796;
                            v347 = __ROR4__(v801, 8);
                            v346 = __ROR4__(v796, 8);
                            v801 = v347;
                            v796 = v346;
                            --v355;
                          }
                          while ( v355 );
                          LOBYTE(v342) = v792;
                          v340 = (unsigned __int64)v819;
                          v343 = (DirectUI *)v789;
                        }
                        for ( k = 0LL; k < v340; ++k )
                          LOBYTE(v342) = *((_BYTE *)v343 + k) ^ (unsigned __int8)v342;
                        if ( (unsigned __int8)v342 == *(_QWORD *)((char *)v808 + v340) )
                        {
                          v337 = v343;
                          v848 = v343;
                          v892 = v340;
                          v343 = 0LL;
                          v395 = v944;
                        }
                        else
                        {
                          v337 = v848;
                          v395 = -1073425151;
                        }
                        if ( v343 )
                        {
                          DirectUI::HFree(v343, v342);
                          v337 = v848;
                        }
                        if ( v395 >= 0 )
                        {
                          v396 = v892;
                          v397 = v337;
                          pcchLength = (size_t)v337;
                          v19 = 0x10000000;
                          v337 = 0LL;
                          v835 = v892;
                          v848 = 0LL;
                          goto LABEL_497;
                        }
                      }
                      else
                      {
                        v337 = v848;
                      }
                    }
                    v396 = v835;
                    v19 = -805306367;
                    v397 = (_DWORD *)pcchLength;
LABEL_497:
                    v784 = v19;
                    if ( v337 )
                    {
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v337);
                      v396 = v835;
                      v848 = 0LL;
                    }
                    if ( v19 < 0 )
                      goto LABEL_535;
                    dwBytes = 0;
                    v789 = v397;
                    if ( v396 >= 4 )
                    {
                      LODWORD(v820) = *v397;
                      v400 = RtlULongLongAdd((unsigned __int64)v397, 4LL, (unsigned __int64 *)&v789);
                      if ( v400 < 0 )
                        goto LABEL_533;
                      v400 = RtlUIntAdd(0, v399, (int *)&dwBytes);
                      if ( v400 < 0 )
                        goto LABEL_533;
                      if ( v401 - dwBytes >= v402 )
                      {
                        v403 = *(unsigned int *)v789;
                        v400 = RtlULongLongAdd((unsigned __int64)v789, v402, (unsigned __int64 *)&v789);
                        if ( v400 < 0 )
                          goto LABEL_533;
                        v400 = RtlUIntAdd(dwBytes, v404, (int *)&dwBytes);
                        if ( v400 < 0 )
                          goto LABEL_533;
                        if ( v405 - dwBytes >= (unsigned int)v403 )
                        {
                          v400 = RtlUIntAdd(dwBytes, v403, (int *)&dwBytes);
                          if ( v400 < 0 )
                            goto LABEL_533;
                          v408 = v789;
                          if ( (char *)v397 + v406 >= (char *)v789 + v403
                            && (unsigned __int64)v397 + v406 - v403 - (_QWORD)v789 < 8 )
                          {
                            v798 = (int)v407;
                            v409 = v407;
                            v400 = (int)v407;
                            if ( !v789 )
                              goto LABEL_522;
                            v400 = RtlULongLongAdd(
                                     (unsigned __int64)v789,
                                     (unsigned int)v403,
                                     (unsigned __int64 *)&v808);
                            if ( v400 < 0 )
                              goto LABEL_530;
                            v411 = v808;
                            if ( v408 < v808 )
                            {
                              do
                              {
                                v400 = RtlULongLongAdd(v410, 4LL, (unsigned __int64 *)&v808);
                                if ( v400 < 0 )
                                  goto LABEL_533;
                                if ( (unsigned __int64)v808 > v413 )
                                  goto LABEL_525;
                                v414 = RtlUIntAdd(4u, *v412, (int *)&v944);
                                v400 = v414;
                                if ( v414 >= 0 )
                                  v416 = v944;
                                v866 = v416;
                                if ( v414 < 0 )
                                  goto LABEL_533;
                                v400 = RtlULongLongAdd(v415, v416, &v823);
                                if ( v400 < 0 )
                                  goto LABEL_533;
                                v410 = v823;
                                if ( v823 > (unsigned __int64)v411 )
                                  goto LABEL_525;
                                ++v798;
                              }
                              while ( v823 < (unsigned __int64)v411 );
                            }
                            if ( (void *)v410 == v411 )
                            {
LABEL_522:
                              if ( (_DWORD)v403 )
                              {
                                v417 = GetProcessHeap();
                                v409 = HeapAlloc(v417, 8u, v403);
                                if ( !v409 )
                                {
                                  v400 = -1073741801;
                                  goto LABEL_530;
                                }
                                v400 = 0;
                              }
                              if ( v408 )
                                memcpy_0(v409, v408, v403);
                              v821 = __PAIR64__(v403, v798);
                              v822 = v409;
LABEL_530:
                              if ( v400 < 0 || (_DWORD)v820 == (_DWORD)v821 )
                                goto LABEL_533;
                              goto LABEL_532;
                            }
LABEL_525:
                            v400 = -1073741811;
LABEL_533:
                            v19 = v400 | 0x10000000;
                            goto LABEL_534;
                          }
                        }
                      }
                    }
LABEL_532:
                    v400 = -1073741762;
                    goto LABEL_533;
                  }
LABEL_535:
                  v418 = v812;
                  if ( v812 )
                  {
                    v419 = GetProcessHeap();
                    HeapFree(v419, 0, v418);
                  }
                  v420 = v860;
                  if ( v860 )
                  {
                    v421 = (void *)*((_QWORD *)v860 + 1);
                    if ( v421 )
                    {
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, v421);
                      v420[1] = 0LL;
                    }
                    v423 = (void *)v420[3];
                    if ( v423 )
                    {
                      v424 = GetProcessHeap();
                      HeapFree(v424, 0, v423);
                      v420[3] = 0LL;
                    }
                    v425 = (void *)v420[5];
                    if ( v425 )
                    {
                      v426 = GetProcessHeap();
                      HeapFree(v426, 0, v425);
                      v420[5] = 0LL;
                    }
                    v427 = GetProcessHeap();
                    HeapFree(v427, 0, v420);
                    v860 = 0LL;
                  }
                  v428 = (void *)v795;
                  if ( v795 )
                  {
                    v429 = GetProcessHeap();
                    HeapFree(v429, 0, v428);
                  }
                  v430 = v827;
                  if ( v827 )
                  {
                    v431 = GetProcessHeap();
                    HeapFree(v431, 0, v430);
                  }
                  v432 = v945;
                  if ( v945 )
                  {
                    v433 = (void *)*((_QWORD *)v945 + 1);
                    if ( v433 )
                    {
                      v434 = GetProcessHeap();
                      HeapFree(v434, 0, v433);
                      v432[1] = 0LL;
                    }
                    v435 = (void *)v432[3];
                    if ( v435 )
                    {
                      v436 = GetProcessHeap();
                      HeapFree(v436, 0, v435);
                      v432[3] = 0LL;
                    }
                    v437 = (void *)v432[5];
                    if ( v437 )
                    {
                      v438 = GetProcessHeap();
                      HeapFree(v438, 0, v437);
                      v432[5] = 0LL;
                    }
                    v439 = GetProcessHeap();
                    HeapFree(v439, 0, v432);
                  }
                  v440 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v441 = GetProcessHeap();
                    HeapFree(v441, 0, v440);
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  if ( !(_DWORD)v821 )
                  {
LABEL_561:
                    v19 = -1073425151;
                    goto LABEL_114;
                  }
                  if ( v822 )
                  {
                    pcchLength = (size_t)v822;
                    v784 = RtlULongLongAdd((unsigned __int64)v822, 4LL, &pcchLength);
                    v19 = v784;
                    if ( v784 < 0 )
                    {
                      v442 = v867;
                      v443 = v910;
                    }
                    else
                    {
                      v443 = (int *)pcchLength;
                      v867 = v442;
                      if ( !v442 )
                        v443 = 0LL;
                      v910 = v443;
                    }
                    if ( v784 < 0 )
                      goto LABEL_115;
                    if ( v442 != 4 )
                      goto LABEL_113;
                    v825 = *v443;
                  }
                  else
                  {
                    v19 = -1073741811;
                    v784 = -1073741811;
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  v19 = v825;
                  if ( v825 == -805306333 )
                    v19 = -2147024774;
                  v784 = v19;
                  v825 = v19;
                  if ( v19 != -2147024774 && v19 < 0 )
                    goto LABEL_115;
                  if ( (_DWORD)v821 != 6 )
                    goto LABEL_561;
                  if ( v822 )
                  {
                    v444 = v822;
                    v789 = v822;
                    do
                    {
                      v784 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        goto LABEL_588;
                      v784 = RtlULongLongAdd((unsigned __int64)v789, v445, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        goto LABEL_588;
                      v444 = v789;
                    }
                    while ( v446 == -1 );
                    v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                    {
LABEL_588:
                      v447 = v868;
                      v448 = v911;
                      goto LABEL_589;
                    }
                    v448 = v789;
                    v868 = v447;
                    if ( !v447 )
                      v448 = 0LL;
                    v911 = v448;
LABEL_589:
                    if ( v19 < 0 )
                      goto LABEL_115;
                    if ( v447 != 8 )
                      goto LABEL_113;
                    v916 = *v448;
                  }
                  else
                  {
                    v19 = -1073741811;
                    v784 = -1073741811;
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  if ( v822 )
                  {
                    v449 = v822;
                    v789 = v822;
                    do
                    {
                      v784 = RtlULongLongAdd((unsigned __int64)v449, 4LL, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        goto LABEL_603;
                      v784 = RtlULongLongAdd((unsigned __int64)v789, v450, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 < 0 )
                        goto LABEL_603;
                      v449 = v789;
                    }
                    while ( (unsigned int)(v451 + 1) < 2 );
                    v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                    {
LABEL_603:
                      v452 = v885;
                      v453 = v912;
                      goto LABEL_604;
                    }
                    v453 = v789;
                    v885 = v452;
                    if ( !v452 )
                      v453 = 0LL;
                    v912 = v453;
LABEL_604:
                    if ( v19 < 0 )
                      goto LABEL_115;
                    if ( v452 != 4 )
                      goto LABEL_113;
                    v865 = *v453;
                  }
                  else
                  {
                    v19 = -1073741811;
                    v784 = -1073741811;
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  if ( !v822 )
                  {
                    v19 = -1073741811;
                    goto LABEL_114;
                  }
                  v454 = v822;
                  v789 = v822;
                  while ( 1 )
                  {
                    v784 = RtlULongLongAdd((unsigned __int64)v454, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      break;
                    v784 = RtlULongLongAdd((unsigned __int64)v789, v455, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      break;
                    v454 = v789;
                    if ( (unsigned int)(v456 + 1) >= 3 )
                    {
                      v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                      v19 = v784;
                      if ( v784 >= 0 )
                      {
                        v458 = v789;
                        v869 = v457;
                        if ( !v457 )
                          v458 = 0LL;
                        v913 = v458;
                      }
                      break;
                    }
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  v459 = (unsigned int *)v822;
                  v789 = v822;
                  do
                  {
                    v460 = *v459;
                    v784 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      goto LABEL_627;
                    v784 = RtlULongLongAdd((unsigned __int64)v789, v460, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      goto LABEL_627;
                    v459 = (unsigned int *)v789;
                  }
                  while ( (unsigned int)(v461 + 1) < 4 );
                  v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                  v19 = v784;
                  if ( v784 < 0 )
                  {
LABEL_627:
                    v462 = v870;
                    v463 = v914;
                    goto LABEL_628;
                  }
                  v463 = (unsigned int *)v789;
                  v870 = v462;
                  if ( !v462 )
                    v463 = 0LL;
                  v914 = v463;
LABEL_628:
                  if ( v19 < 0 )
                  {
                    v464 = v871;
                  }
                  else
                  {
                    if ( v462 != 4 )
                      goto LABEL_113;
                    v464 = *v463;
                    v871 = *v463;
                  }
                  if ( v19 < 0 )
                    goto LABEL_115;
                  v465 = (unsigned int *)v822;
                  v789 = v822;
                  do
                  {
                    v466 = *v465;
                    v784 = RtlULongLongAdd((unsigned __int64)v465, 4LL, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      goto LABEL_641;
                    v784 = RtlULongLongAdd((unsigned __int64)v789, v466, (unsigned __int64 *)&v789);
                    v19 = v784;
                    if ( v784 < 0 )
                      goto LABEL_641;
                    v465 = (unsigned int *)v789;
                  }
                  while ( (unsigned int)(v469 + 1) < 5 );
                  v784 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v789);
                  v19 = v784;
                  if ( v784 < 0 )
                  {
LABEL_641:
                    v470 = v878;
                    v471 = v915;
                    goto LABEL_642;
                  }
                  v471 = v789;
                  v878 = v470;
                  if ( !v470 )
                    v471 = 0LL;
                  v915 = v471;
LABEL_642:
                  if ( v19 < 0 )
                  {
                    v472 = v849;
LABEL_646:
                    if ( v19 < 0 )
                      goto LABEL_115;
                    if ( v893 == v916 )
                    {
                      v853 = v865;
                      v857 = v464;
                      v836 = v472;
                      if ( v464 > 4 || v467 > 4 )
                      {
                        v19 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v888, v468, v467);
                        if ( v825 )
                          v19 = v825;
                      }
                      goto LABEL_114;
                    }
                    goto LABEL_561;
                  }
                  if ( v470 == 4 )
                  {
                    v472 = *v471;
                    v849 = *v471;
                    goto LABEL_646;
                  }
LABEL_113:
                  v19 = -1073741789;
LABEL_114:
                  v784 = v19;
                  goto LABEL_115;
                }
                if ( v302 )
                {
                  *(_DWORD *)v312 = v301;
                  v313 = GetProcessHeap();
                  v314 = HeapAlloc(v313, 8u, v301);
                  if ( !v314 )
                  {
LABEL_424:
                    v300 = -1073741801;
                    v185 = 0LL;
                    goto LABEL_437;
                  }
                  v312[1] = v314;
                  memcpy_0(v314, v302, v301);
                }
                else
                {
                  *(_DWORD *)v312 = 0;
                  v312[1] = 0LL;
                }
                v315 = (char *)v819 + 4;
                if ( v819 == (void *)-4LL )
                {
                  v185 = 0LL;
                  *((_DWORD *)v312 + 4) = 0;
                  v312[3] = 0LL;
                }
                else
                {
                  *((_DWORD *)v312 + 4) = v304;
                  v316 = GetProcessHeap();
                  v317 = HeapAlloc(v316, 8u, v304);
                  if ( !v317 )
                    goto LABEL_424;
                  v312[3] = v317;
                  memcpy_0(v317, v315, v304);
                  v185 = 0LL;
                }
                v318 = (const void *)v943;
                if ( v943 )
                {
                  *((_DWORD *)v312 + 8) = v309;
                  v319 = GetProcessHeap();
                  v320 = HeapAlloc(v319, 8u, v309);
                  if ( !v320 )
                  {
                    v300 = -1073741801;
                    goto LABEL_437;
                  }
                  v312[5] = v320;
                  memcpy_0(v320, v318, v309);
                }
                else
                {
                  *((_DWORD *)v312 + 8) = 0;
                  v312[5] = 0LL;
                }
                v789 = v312;
                v300 = 0;
                v312 = 0LL;
LABEL_437:
                if ( v312 )
                {
                  v321 = (void *)v312[1];
                  if ( v321 )
                  {
                    v322 = GetProcessHeap();
                    HeapFree(v322, 0, v321);
                    v312[1] = 0LL;
                  }
                  v323 = (void *)v312[3];
                  if ( v323 )
                  {
                    v324 = GetProcessHeap();
                    HeapFree(v324, 0, v323);
                    v312[3] = 0LL;
                  }
                  v325 = (void *)v312[5];
                  if ( v325 )
                  {
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, v325);
                    v312[5] = 0LL;
                  }
                  v327 = GetProcessHeap();
                  HeapFree(v327, 0, v312);
                }
                goto LABEL_445;
              }
              v149 = (int *)lpMem;
              v795 = (size_t)lpMem;
              if ( (_DWORD)v793 )
              {
                do
                {
                  v150 = RtlUIntAdd(v63, *v149, (int *)&dwBytes_4);
                  v784 = v150;
                  v19 = v150;
                  if ( v150 >= 0 )
                    v152 = dwBytes_4;
                  v839 = v152;
                  if ( v150 < 0 )
                    goto LABEL_220;
                  v784 = RtlULongLongAdd(v151, v152, &v795);
                  v19 = v784;
                  if ( v784 < 0 )
                    goto LABEL_220;
                  v149 = (int *)v795;
                }
                while ( v153 + 1 < (unsigned int)v793 );
              }
              v784 = RtlULongLongAdd((unsigned __int64)v149, v63, (unsigned __int64 *)&v809);
              v19 = v784;
              if ( v784 < 0 )
                goto LABEL_220;
              if ( v154 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
              {
                v155 = v809;
                *v154 = v63;
                *v155 = v841;
                LODWORD(v793) = v793 + 1;
                goto LABEL_220;
              }
LABEL_202:
              v19 = -1073741789;
              v784 = -1073741789;
              goto LABEL_115;
            }
          }
        }
        if ( v19 < 0 )
          goto LABEL_115;
        goto LABEL_205;
      }
      v67 = (int *)lpMem;
      v795 = (size_t)lpMem;
      if ( v62 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, (int *)&dwBytes_4);
          v784 = v68;
          v19 = v68;
          if ( v68 >= 0 )
            v71 = dwBytes_4;
          v833 = v71;
          if ( v68 < 0 )
            break;
          v784 = RtlULongLongAdd(v70, v71, &v795);
          v19 = v784;
          if ( v784 < 0 )
            goto LABEL_93;
          v67 = (int *)v795;
          if ( v72 + 1 >= (unsigned int)v793 )
            goto LABEL_90;
        }
        v63 = v69;
        goto LABEL_94;
      }
LABEL_90:
      v784 = RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v809);
      v19 = v784;
      if ( v784 >= 0 )
      {
        if ( (char *)v73 + v25 + 4 > (char *)lpMem + HIDWORD(v793) )
          goto LABEL_76;
        v74 = v809;
        *v73 = v25;
        memcpy_0(v74, v24, v25);
        LODWORD(v793) = v793 + 1;
      }
    }
    else
    {
      v19 = -1073741811;
      v784 = -1073741811;
    }
LABEL_93:
    v63 = 4LL;
LABEL_94:
    v66 = 0;
    goto LABEL_95;
  }
LABEL_1059:
  v782 = GetDlgItem(v3, 1);
  SetFocus(v782);
}
