/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C3478
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802BD160 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAA_NXZ @ 0x180125708 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wi.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1802C32E4 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C33C4 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C9534 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  WCHAR v4; // ax
  WCHAR *v5; // rbx
  _QWORD *v6; // r15
  WCHAR v7; // cx
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  const WCHAR *v10; // r8
  HWND DlgItem; // rax
  HWND v12; // rax
  const WCHAR *v13; // rax
  WCHAR *v14; // rbx
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  unsigned __int8 IsEnabled; // al
  const WCHAR *v18; // rdx
  unsigned __int16 *v19; // rbx
  int StringAndRealloc; // eax
  void *v21; // rbx
  int v22; // r14d
  void *v23; // r13
  _QWORD *v24; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v26; // r15
  _OWORD *v27; // rax
  HANDLE v28; // rax
  _QWORD *v29; // rax
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // r9d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  size_t v47; // rdx
  int v48; // r9d
  unsigned int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // eax
  int v55; // r10d
  int v56; // eax
  unsigned int v57; // r11d
  int v58; // r9d
  int v59; // eax
  int v60; // r10d
  int v61; // eax
  int v62; // r9d
  unsigned int v63; // esi
  HANDLE v64; // rax
  void *v65; // rax
  void *v66; // rsi
  unsigned int *v67; // r9
  unsigned int v68; // r11d
  _DWORD *v69; // rax
  int v70; // eax
  int v71; // eax
  unsigned int v72; // r11d
  int v73; // edx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _OWORD *v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  unsigned int v83; // r11d
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned int v87; // ecx
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _QWORD *v92; // rax
  int v93; // eax
  size_t v94; // rdx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  _DWORD *v100; // r9
  _QWORD *v101; // rax
  int v102; // eax
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  _DWORD *v108; // r9
  __int64 v109; // r11
  void *v110; // rcx
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // edx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  int v118; // r11d
  unsigned int *v119; // r9
  _DWORD *v120; // rax
  int v121; // eax
  unsigned int v122; // r11d
  int v123; // edx
  int *v124; // r9
  int v125; // eax
  unsigned int v126; // ecx
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  unsigned int *v130; // r9
  _DWORD *v131; // rax
  int v132; // eax
  unsigned int v133; // ecx
  int v134; // r10d
  int v135; // eax
  unsigned int v136; // r10d
  int v137; // r9d
  unsigned int v138; // r11d
  int v139; // eax
  int v140; // r9d
  unsigned int v141; // r11d
  int v142; // eax
  int v143; // r9d
  unsigned int v144; // r11d
  int v145; // eax
  int v146; // r9d
  unsigned int v147; // r11d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  unsigned int v151; // r12d
  unsigned int v152; // r13d
  LPVOID v153; // r9
  int v154; // r14d
  unsigned int v155; // eax
  unsigned int v156; // esi
  HANDLE v157; // rax
  _DWORD *v158; // rsi
  unsigned int v159; // r11d
  SIZE_T v160; // rcx
  HANDLE v161; // rax
  _QWORD *v162; // r15
  int v163; // r14d
  unsigned __int64 v164; // rsi
  unsigned __int8 *v165; // rax
  unsigned __int8 *v166; // r13
  unsigned __int8 *v167; // r9
  unsigned __int8 v168; // dl
  unsigned __int64 m; // rcx
  _BYTE *v170; // r14
  int v171; // r11d
  unsigned int v172; // r10d
  int v173; // eax
  int v174; // r12d
  int v175; // r11d
  char v176; // r10
  int v177; // r8d
  unsigned int v178; // ecx
  unsigned int v179; // r11d
  int v180; // r12d
  unsigned int v181; // ecx
  unsigned int v182; // r8d
  char v183; // di
  unsigned __int64 v184; // r12
  unsigned __int8 *v185; // rcx
  int v186; // edi
  unsigned int v187; // r15d
  unsigned int v188; // r13d
  int v189; // r14d
  int v190; // edx
  int v191; // r9d
  int v192; // r8d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  unsigned int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  unsigned int v215; // r11d
  _BYTE *v216; // rax
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  unsigned int v227; // r14d
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // r12
  HANDLE v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  const void **v251; // r15
  int v252; // r9d
  int v253; // r14d
  int v254; // r9d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _DWORD *v258; // rsi
  SIZE_T v259; // rcx
  SIZE_T v260; // rcx
  HANDLE v261; // rax
  int v262; // eax
  int v263; // ecx
  int v264; // r9d
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r15d
  int v270; // r10d
  int v271; // r10d
  SIZE_T v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  int v275; // r9d
  int v276; // r10d
  int v277; // r10d
  SIZE_T v278; // rax
  int v279; // ecx
  int v280; // r11d
  unsigned int v281; // eax
  unsigned int v282; // esi
  HANDLE v283; // rax
  unsigned int *v284; // rax
  unsigned int *v285; // r15
  signed int v286; // eax
  unsigned int v287; // edx
  FARPROC v288; // rax
  int v289; // eax
  int v290; // r14d
  SIZE_T v291; // r13
  char *v292; // r12
  unsigned int *v293; // r9
  SIZE_T v294; // r14
  unsigned int *v295; // rcx
  unsigned int v296; // r9d
  unsigned int *v297; // r10
  unsigned int v298; // r8d
  SIZE_T v299; // r15
  unsigned int v300; // ecx
  HANDLE v301; // rax
  _QWORD *v302; // rsi
  HANDLE v303; // rax
  void *v304; // rax
  const void *v305; // r12
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r14
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  HANDLE v317; // rax
  size_t *v318; // r13
  _QWORD *v319; // rsi
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  void *v324; // r15
  HANDLE v325; // rax
  HANDLE v326; // rax
  DirectUI *v327; // rsi
  unsigned int v328; // r15d
  __int64 v329; // r14
  unsigned __int64 v330; // r14
  DirectUI *v331; // rax
  void *v332; // rdx
  DirectUI *v333; // r12
  unsigned __int8 *v334; // r9
  _BYTE *v335; // r13
  unsigned int v336; // esi
  int v337; // r11d
  unsigned int v338; // r8d
  char v339; // r10
  int v340; // eax
  int v341; // ecx
  int v342; // r10d
  unsigned int v343; // esi
  unsigned int v344; // ecx
  int v345; // eax
  char v346; // bl
  _BYTE *v347; // r12
  unsigned __int8 *v348; // r14
  unsigned __int64 v349; // r13
  int v350; // ebx
  int v351; // r15d
  int v352; // ecx
  int v353; // r10d
  int v354; // r9d
  int v355; // eax
  int v356; // r10d
  int v357; // r11d
  int v358; // r9d
  unsigned int v359; // r8d
  int v360; // r11d
  unsigned int v361; // r8d
  unsigned int v362; // r11d
  int v363; // r8d
  unsigned int v364; // r11d
  unsigned int v365; // r8d
  unsigned int v366; // r11d
  int v367; // r8d
  unsigned int v368; // r11d
  int v369; // r8d
  unsigned int v370; // r11d
  unsigned int v371; // esi
  int v372; // r11d
  int v373; // esi
  unsigned int v374; // r11d
  int v375; // esi
  unsigned int v376; // r11d
  int v377; // esi
  unsigned int v378; // r11d
  int v379; // esi
  unsigned int v380; // r11d
  unsigned int v381; // ecx
  int v382; // esi
  unsigned int v383; // ecx
  int v384; // r11d
  int v385; // r11d
  int v386; // esi
  int v387; // r11d
  int v388; // esi
  int v389; // r11d
  int v390; // esi
  unsigned __int64 n; // rax
  int v392; // r14d
  HANDLE v393; // rax
  int v394; // r10d
  int v395; // r14d
  unsigned int v396; // r10d
  SIZE_T v397; // r13
  int v398; // r10d
  __int64 v399; // r9
  unsigned __int8 *v400; // rsi
  void *v401; // r15
  unsigned __int64 v402; // r9
  unsigned __int64 v403; // r11
  int *v404; // r9
  unsigned __int64 v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  _QWORD *v412; // r15
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  _QWORD *v424; // r15
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // r13
  void *v441; // rsi
  HANDLE v442; // rax
  _OWORD *v443; // rax
  _OWORD *v444; // r15
  _OWORD *v445; // rcx
  HANDLE v446; // rax
  _QWORD *v447; // rax
  _QWORD *v448; // r12
  unsigned int v449; // r11d
  int v450; // eax
  int v451; // r9d
  unsigned int v452; // r11d
  int v453; // r10d
  int v454; // eax
  int v455; // r9d
  unsigned int v456; // r11d
  int v457; // r10d
  int v458; // eax
  int v459; // r10d
  unsigned int v460; // esi
  HANDLE v461; // rax
  void *v462; // rax
  _DWORD *v463; // r9
  int v464; // r11d
  _DWORD *v465; // rax
  int v466; // r11d
  unsigned int v467; // r11d
  int v468; // r9d
  __int64 v469; // r11
  int v470; // r9d
  int *v471; // rax
  LPVOID v472; // rcx
  unsigned int v473; // r10d
  int v474; // r9d
  int v475; // r9d
  _QWORD *v476; // rax
  LPVOID v477; // rcx
  unsigned int v478; // r10d
  int v479; // r9d
  int v480; // r9d
  _DWORD *v481; // rax
  LPVOID v482; // rcx
  unsigned int v483; // r10d
  int v484; // r9d
  int v485; // r10d
  LPVOID v486; // r11
  unsigned int *v487; // rcx
  unsigned int v488; // esi
  int v489; // r9d
  int v490; // r9d
  unsigned int *v491; // rax
  unsigned int v492; // esi
  unsigned int *v493; // rcx
  unsigned int v494; // r15d
  unsigned int v495; // r10d
  const void *v496; // r11
  int v497; // r9d
  int v498; // r9d
  _DWORD *v499; // rax
  int v500; // ecx
  int *v501; // r9
  unsigned __int64 v502; // r9
  int v503; // r10d
  unsigned int v504; // r11d
  _DWORD *v505; // r9
  _OWORD *v506; // rcx
  __int64 v507; // rdx
  unsigned int v508; // r15d
  unsigned int v509; // r11d
  int v510; // r9d
  int *v511; // r10
  unsigned __int64 v512; // r10
  unsigned int v513; // r9d
  int v514; // r11d
  _DWORD *v515; // r10
  _QWORD *v516; // rcx
  unsigned int v517; // r11d
  void *v518; // rbx
  HANDLE v519; // rax
  void *v520; // rbx
  HANDLE v521; // rax
  HANDLE v522; // rax
  HANDLE v523; // rax
  unsigned int v524; // ebx
  int *v525; // r10
  unsigned __int64 v526; // r10
  unsigned int v527; // r9d
  int v528; // r11d
  unsigned int *v529; // r10
  _QWORD *v530; // rax
  unsigned int v531; // ecx
  unsigned int v532; // r9d
  unsigned int v533; // r13d
  _DWORD *v534; // r12
  int v535; // eax
  LPVOID v536; // r9
  void *v537; // r10
  int v538; // esi
  unsigned int v539; // eax
  unsigned int v540; // esi
  HANDLE v541; // rax
  char *v542; // rax
  char *v543; // r15
  unsigned int v544; // r11d
  void *v545; // rcx
  HANDLE v546; // rax
  int v547; // esi
  _QWORD *v548; // r15
  int v549; // esi
  void *v550; // r13
  unsigned __int64 v551; // rsi
  unsigned __int8 *v552; // rax
  unsigned __int8 *v553; // r9
  unsigned __int8 v554; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v556; // r13
  int v557; // r11d
  unsigned int v558; // r10d
  unsigned int v559; // eax
  int v560; // r11d
  char v561; // r10
  int v562; // edi
  int v563; // r8d
  unsigned int v564; // ecx
  unsigned int v565; // r11d
  unsigned int v566; // ecx
  unsigned int v567; // r8d
  int v568; // edi
  unsigned __int8 v569; // bl
  _BYTE *v570; // rdx
  unsigned __int64 v571; // r13
  unsigned __int8 *v572; // rcx
  unsigned int v573; // edi
  int v574; // r12d
  int v575; // esi
  unsigned int v576; // r14d
  int v577; // r9d
  int v578; // r8d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  unsigned int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  unsigned int v591; // r11d
  unsigned int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  int v596; // r10d
  int v597; // r11d
  int v598; // r10d
  int v599; // r11d
  int v600; // r10d
  unsigned int v601; // r11d
  int v602; // r10d
  int v603; // r11d
  int v604; // r10d
  int v605; // r11d
  int v606; // r10d
  int v607; // r11d
  int v608; // r10d
  int v609; // r11d
  int v610; // r10d
  int v611; // r11d
  void *v612; // r13
  unsigned int v613; // esi
  HANDLE v614; // rax
  _DWORD *v615; // rax
  _DWORD *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rax
  HANDLE v619; // rax
  _OWORD *v620; // rax
  HANDLE v621; // rax
  _QWORD *v622; // rax
  void *v623; // r13
  HANDLE v624; // rax
  void *v625; // r13
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  HANDLE v637; // rax
  const void **v638; // r15
  int v639; // esi
  int v640; // r9d
  int v641; // r9d
  unsigned int v642; // eax
  unsigned int v643; // ebx
  HANDLE v644; // rax
  _DWORD *v645; // rbx
  SIZE_T v646; // rcx
  SIZE_T v647; // rcx
  HANDLE v648; // rax
  int v649; // eax
  int v650; // ecx
  unsigned int v651; // eax
  int v652; // eax
  unsigned int v653; // r9d
  unsigned int *v654; // rcx
  int v655; // ebx
  unsigned int v656; // r15d
  int v657; // ebx
  SIZE_T v658; // rax
  unsigned int *v659; // rcx
  int v660; // ebx
  unsigned int v661; // r15d
  int v662; // r9d
  int v663; // ebx
  SIZE_T v664; // rax
  int v665; // ecx
  int v666; // r10d
  int v667; // r11d
  unsigned int v668; // eax
  unsigned int v669; // ebx
  HANDLE v670; // rax
  unsigned int *v671; // rax
  unsigned int *v672; // rbx
  signed int LastError; // eax
  unsigned int v674; // edx
  FARPROC ProcAddress; // rax
  int v676; // eax
  int v677; // esi
  SIZE_T v678; // r13
  unsigned int *v679; // rcx
  unsigned int *v680; // r9
  SIZE_T v681; // rsi
  unsigned int *v682; // rcx
  unsigned int v683; // r9d
  unsigned int *v684; // r10
  unsigned int v685; // r8d
  SIZE_T v686; // r15
  unsigned int v687; // ecx
  HANDLE v688; // rax
  _QWORD *v689; // rax
  _QWORD *v690; // rbx
  const void *v691; // r12
  HANDLE v692; // rax
  void *v693; // rax
  const void *v694; // r12
  HANDLE v695; // rax
  void *v696; // rax
  void *v697; // rsi
  HANDLE v698; // rax
  void *v699; // rax
  void *v700; // r15
  HANDLE v701; // rax
  void *v702; // r15
  HANDLE v703; // rax
  void *v704; // r15
  HANDLE v705; // rax
  HANDLE v706; // rax
  _QWORD *v707; // rbx
  void *v708; // r15
  HANDLE v709; // rax
  void *v710; // r15
  HANDLE v711; // rax
  void *v712; // r15
  HANDLE v713; // rax
  HANDLE v714; // rax
  void *v715; // rbx
  unsigned int v716; // r15d
  __int64 v717; // rsi
  unsigned __int64 v718; // rsi
  void *v719; // rdx
  void *v720; // r13
  unsigned __int8 *v721; // r9
  unsigned __int8 *v722; // rbx
  int v723; // r11d
  int v724; // r10d
  unsigned int v725; // r8d
  char v726; // di
  int v727; // eax
  unsigned int v728; // ecx
  unsigned int v729; // r11d
  int v730; // eax
  int v731; // ecx
  int v732; // edi
  unsigned __int8 v733; // r15
  _BYTE *v734; // rsi
  int v735; // r15d
  unsigned __int8 *v736; // r12
  unsigned __int64 v737; // rbx
  int v738; // r14d
  unsigned int v739; // r13d
  int v740; // r9d
  int v741; // r8d
  int v742; // eax
  int v743; // r9d
  int v744; // r10d
  int v745; // r8d
  unsigned int v746; // r11d
  int v747; // r10d
  unsigned int v748; // r11d
  unsigned int v749; // r10d
  int v750; // r11d
  unsigned int v751; // r10d
  unsigned int v752; // r11d
  unsigned int v753; // r10d
  int v754; // r11d
  unsigned int v755; // r10d
  int v756; // r11d
  unsigned int v757; // r10d
  unsigned int v758; // r11d
  int v759; // r10d
  int v760; // r11d
  unsigned int v761; // r10d
  int v762; // r11d
  int v763; // r10d
  int v764; // r11d
  unsigned int v765; // r10d
  int v766; // r11d
  unsigned int v767; // r10d
  unsigned int v768; // r11d
  unsigned int v769; // ecx
  unsigned int v770; // eax
  unsigned int v771; // r11d
  unsigned int v772; // ecx
  int v773; // r10d
  int v774; // r10d
  int v775; // r11d
  int v776; // r10d
  int v777; // r11d
  int v778; // r10d
  int v779; // r11d
  unsigned __int64 k; // rax
  int v781; // edi
  HANDLE v782; // rax
  int v783; // esi
  int v784; // r11d
  unsigned int v785; // r11d
  __int64 v786; // r13
  int v787; // r11d
  __int64 v788; // r9
  unsigned int v789; // r10d
  unsigned __int8 *v790; // rbx
  void *v791; // r15
  unsigned __int64 v792; // r9
  unsigned __int64 v793; // r11
  int *v794; // r9
  unsigned __int64 v795; // r11
  int v796; // eax
  unsigned __int64 v797; // r9
  unsigned int v798; // r10d
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  void *v811; // rbx
  HANDLE v812; // rax
  void *v813; // rbx
  HANDLE v814; // rax
  void *v815; // rbx
  HANDLE v816; // rax
  void *v817; // rbx
  HANDLE v818; // rax
  HANDLE v819; // rax
  void *v820; // rbx
  HANDLE v821; // rax
  unsigned int *v822; // rbx
  unsigned int v823; // r9d
  int v824; // r10d
  __int64 v825; // r11
  int *v826; // rax
  int v827; // r9d
  int v828; // r9d
  _QWORD *v829; // rax
  int v830; // eax
  void *v831; // rbx
  HWND v832; // rax
  HWND v833; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v835; // [rsp+40h] [rbp-C0h]
  int v836; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v839; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v840; // [rsp+58h] [rbp-A8h]
  unsigned int v841; // [rsp+5Ch] [rbp-A4h] BYREF
  LPVOID j; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  int v845; // [rsp+78h] [rbp-88h]
  size_t v846; // [rsp+80h] [rbp-80h] BYREF
  _OWORD *v847; // [rsp+88h] [rbp-78h]
  unsigned int v848; // [rsp+90h] [rbp-70h] BYREF
  size_t v849; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v850; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v851; // [rsp+A8h] [rbp-58h] BYREF
  void *v852; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v854; // [rsp+C0h] [rbp-40h] BYREF
  void *v855; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v856; // [rsp+D0h] [rbp-30h]
  unsigned int v857; // [rsp+D4h] [rbp-2Ch]
  unsigned __int8 *v858; // [rsp+D8h] [rbp-28h]
  int v859; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v860; // [rsp+E8h] [rbp-18h] BYREF
  int v861; // [rsp+F0h] [rbp-10h]
  unsigned int v862; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v863; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v864; // [rsp+100h] [rbp+0h] BYREF
  void *v865; // [rsp+108h] [rbp+8h]
  LPCWSTR lpString; // [rsp+110h] [rbp+10h] BYREF
  LPVOID v867[2]; // [rsp+118h] [rbp+18h]
  int v868; // [rsp+128h] [rbp+28h]
  int v869; // [rsp+12Ch] [rbp+2Ch]
  DirectUI *v870; // [rsp+130h] [rbp+30h]
  unsigned int v871; // [rsp+138h] [rbp+38h]
  unsigned int v872; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v873; // [rsp+140h] [rbp+40h]
  unsigned int v874; // [rsp+148h] [rbp+48h]
  unsigned int v875; // [rsp+150h] [rbp+50h]
  int v876; // [rsp+154h] [rbp+54h]
  int v877; // [rsp+158h] [rbp+58h]
  unsigned int v878; // [rsp+15Ch] [rbp+5Ch]
  int v879; // [rsp+160h] [rbp+60h]
  int v880; // [rsp+164h] [rbp+64h]
  int v881; // [rsp+168h] [rbp+68h]
  int v882; // [rsp+16Ch] [rbp+6Ch]
  int v883; // [rsp+170h] [rbp+70h]
  unsigned int v884; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v885; // [rsp+178h] [rbp+78h]
  unsigned __int16 *v886; // [rsp+180h] [rbp+80h] BYREF
  void *v887; // [rsp+188h] [rbp+88h]
  DirectUI *v888; // [rsp+190h] [rbp+90h]
  unsigned int v889; // [rsp+198h] [rbp+98h]
  unsigned int v890; // [rsp+19Ch] [rbp+9Ch]
  int v891; // [rsp+1A0h] [rbp+A0h]
  unsigned int v892; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v893; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v894; // [rsp+1ACh] [rbp+ACh]
  unsigned int v895; // [rsp+1B0h] [rbp+B0h]
  unsigned int v896; // [rsp+1B4h] [rbp+B4h]
  unsigned int v897; // [rsp+1B8h] [rbp+B8h]
  LPVOID v898; // [rsp+1C0h] [rbp+C0h]
  LPVOID v899; // [rsp+1C8h] [rbp+C8h]
  LPVOID v900[2]; // [rsp+1D0h] [rbp+D0h]
  int v901; // [rsp+1E0h] [rbp+E0h]
  unsigned int v902; // [rsp+1E4h] [rbp+E4h]
  int v903; // [rsp+1E8h] [rbp+E8h]
  unsigned int v904; // [rsp+1F0h] [rbp+F0h]
  unsigned int v905; // [rsp+1F4h] [rbp+F4h]
  unsigned int v906; // [rsp+1F8h] [rbp+F8h]
  int v907; // [rsp+1FCh] [rbp+FCh]
  int v908; // [rsp+200h] [rbp+100h]
  int *v909; // [rsp+208h] [rbp+108h] BYREF
  int v910; // [rsp+210h] [rbp+110h]
  LPVOID lpMem; // [rsp+218h] [rbp+118h]
  int v912; // [rsp+220h] [rbp+120h]
  LPVOID v913; // [rsp+228h] [rbp+128h]
  int v914; // [rsp+230h] [rbp+130h]
  int v915; // [rsp+234h] [rbp+134h]
  unsigned int v916; // [rsp+238h] [rbp+138h]
  int v917; // [rsp+23Ch] [rbp+13Ch]
  int v918; // [rsp+240h] [rbp+140h]
  int v919; // [rsp+244h] [rbp+144h]
  int v920; // [rsp+248h] [rbp+148h]
  int v921; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v922; // [rsp+250h] [rbp+150h]
  HWND hDlg; // [rsp+258h] [rbp+158h]
  unsigned __int64 v924; // [rsp+260h] [rbp+160h]
  void *v925; // [rsp+268h] [rbp+168h]
  int v926; // [rsp+270h] [rbp+170h]
  SIZE_T v927; // [rsp+278h] [rbp+178h]
  HMODULE hModule; // [rsp+280h] [rbp+180h] BYREF
  int v929; // [rsp+288h] [rbp+188h]
  int v930; // [rsp+28Ch] [rbp+18Ch]
  _OWORD *v931; // [rsp+290h] [rbp+190h]
  _QWORD *v932; // [rsp+298h] [rbp+198h]
  unsigned __int64 v933; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v934; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v935; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v936; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v937; // [rsp+2B8h] [rbp+1B8h]
  SIZE_T v938; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v939; // [rsp+2C8h] [rbp+1C8h]
  HMODULE phModule; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v941; // [rsp+2D8h] [rbp+1D8h]
  _QWORD *v942; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v943; // [rsp+2E8h] [rbp+1E8h]
  LPVOID v944; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v945; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v946; // [rsp+300h] [rbp+200h]
  __int64 v947; // [rsp+308h] [rbp+208h]
  _OWORD *v948; // [rsp+310h] [rbp+210h]
  _QWORD *v949; // [rsp+318h] [rbp+218h]
  unsigned __int64 v950; // [rsp+320h] [rbp+220h]
  unsigned __int64 v951; // [rsp+328h] [rbp+228h]
  unsigned __int64 v952; // [rsp+330h] [rbp+230h]
  SIZE_T v953; // [rsp+338h] [rbp+238h]
  _QWORD v954[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned int v955; // [rsp+350h] [rbp+250h]
  unsigned __int64 v956; // [rsp+354h] [rbp+254h]
  _QWORD v957[2]; // [rsp+360h] [rbp+260h] BYREF
  int v958; // [rsp+370h] [rbp+270h]
  unsigned int v959; // [rsp+374h] [rbp+274h]
  int v960; // [rsp+378h] [rbp+278h]
  __int64 *v961; // [rsp+380h] [rbp+280h]
  __int64 v962; // [rsp+388h] [rbp+288h]
  _OWORD *v963; // [rsp+390h] [rbp+290h]
  __int64 v964; // [rsp+398h] [rbp+298h]
  SIZE_T v965; // [rsp+3A0h] [rbp+2A0h]
  __int64 *v966; // [rsp+3A8h] [rbp+2A8h]
  __int64 v967; // [rsp+3B0h] [rbp+2B0h]
  unsigned __int64 v968; // [rsp+3B8h] [rbp+2B8h]
  __int64 v969; // [rsp+3C0h] [rbp+2C0h]
  int *v970; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v971; // [rsp+3D0h] [rbp+2D0h]
  __int64 v972; // [rsp+3D8h] [rbp+2D8h]
  _OWORD *v973; // [rsp+3E0h] [rbp+2E0h]
  DWORD v974; // [rsp+3E8h] [rbp+2E8h] BYREF
  HKEY phkResult; // [rsp+3F0h] [rbp+2F0h] BYREF
  SIZE_T v976; // [rsp+3F8h] [rbp+2F8h] BYREF
  LPVOID v977; // [rsp+400h] [rbp+300h]
  int pvData; // [rsp+408h] [rbp+308h] BYREF
  int v979; // [rsp+40Ch] [rbp+30Ch]
  __int16 v980; // [rsp+410h] [rbp+310h] BYREF
  WCHAR v981[31]; // [rsp+412h] [rbp+312h] BYREF
  WCHAR String[200]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR v983[64]; // [rsp+5E0h] [rbp+4E0h] BYREF
  WCHAR Buffer[512]; // [rsp+660h] [rbp+560h] BYREF

  hDlg = hWnd;
  v3 = hWnd;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  StringCchCopyW((char *)String, 200LL, *((char **)a2 + 1));
  v4 = String[0];
  v5 = String;
  LODWORD(v6) = 0;
  if ( !String[0] )
    goto LABEL_1052;
  do
  {
    v7 = v4;
    if ( v4 == 35 )
      break;
    v4 = *++v5;
    v7 = *v5;
  }
  while ( *v5 );
  if ( v7 )
  {
    if ( v7 == 35 )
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
LABEL_1052:
    if ( GetWindowTextW(v3, Buffer, 512) )
    {
      StringCchPrintfW(v983, 64LL, Buffer, String);
      SetWindowTextW(v3, v983);
    }
  }
  v8 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(v3, 13568, v8);
    GlobalFree(v9);
  }
LABEL_12:
  v10 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v10 && *v10 )
  {
    SetDlgItemTextW(v3, 13581, v10);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v12 = GetDlgItem(v3, 12297);
    ShowWindow(v12, 0);
  }
  v13 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    SetDlgItemTextW(v3, 13578, v13);
    GlobalFree(v14);
  }
  GetDlgItemTextW(v3, 13587, Buffer, 512);
  v15 = (const WCHAR *)BrandingFormatString(Buffer);
  v16 = (WCHAR *)v15;
  if ( v15 )
  {
    SetDlgItemTextW(v3, 13587, v15);
    GlobalFree(v16);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v974 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_1048:
      RegCloseKey(phkResult);
      goto LABEL_1049;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, Buffer, 512) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_EnableH2UIVersioning>::GetImpl'::`2'::impl);
      v18 = L"DisplayVersion";
      if ( !IsEnabled )
        v18 = L"ReleaseID";
      RegGetStringAndRealloc(phkResult, v18, (unsigned __int16 **)&lpString, &v974);
      v886 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v19 = v886;
      if ( v886 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v886, &v974);
        v19 = v886;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v974);
      v980 = 0;
      if ( GetSystemMetrics(22) )
      {
        v980 = 32;
        LoadStringW(g_hinst, 0x3Du, v981, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(String, 200LL, Buffer, lpString, v19, pcbData, &v980);
      SetDlgItemTextW(v3, 13579, String);
      LocalFree(v19);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v974) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v974);
    v886 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v909 = 0LL;
    v868 = 0;
    v897 = 0;
    v855 = 0LL;
    v882 = 0;
    v896 = 0;
    v925 = LocalAlloc(0x40u, 4uLL);
    v21 = v925;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v855);
    if ( !v21 )
    {
      v855 = 0LL;
      v22 = -2147024882;
LABEL_1023:
      v524 = v873;
LABEL_1024:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v855);
      if ( v22 >= 0 )
      {
        if ( v524 == 4 )
        {
          v979 = *v909;
LABEL_1037:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v909);
          if ( v868 < (int)v6 || v979 != 1 )
            goto LABEL_1045;
          if ( LoadStringW(g_hinst, 0xCA00u, Buffer, 512) )
            SetDlgItemTextW(v3, 13586, Buffer);
          if ( LoadStringW(g_hinst, 0xCA02u, String, 200) )
          {
            v830 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v974);
            v831 = (void *)lpString;
            if ( !v830 && (int)StringCchPrintfW(Buffer, 512LL, String, lpString) >= 0 )
            {
              SetDlgItemTextW(v3, 51715, Buffer);
LABEL_1047:
              LocalFree(v831);
              goto LABEL_1048;
            }
          }
          else
          {
LABEL_1045:
            v831 = v886;
          }
          v832 = GetDlgItem(v3, 51715);
          ShowWindow(v832, 0);
          goto LABEL_1047;
        }
      }
      else
      {
        switch ( v22 )
        {
          case -805306316:
            v22 = -1073418222;
LABEL_1027:
            v868 = v22;
            goto LABEL_1037;
          case -805306139:
          case -1073425151:
            v22 = -1073418201;
            break;
          case -805306306:
            v22 = -1073418200;
            goto LABEL_1027;
        }
        if ( v22 != -2147024774 )
          goto LABEL_1027;
      }
      v868 = -1073418210;
      goto LABEL_1037;
    }
    v855 = v21;
    Src = 0LL;
    v891 = 0;
    v23 = 0LL;
    v869 = 0;
    v24 = 0LL;
    v931 = &unk_1806D5960;
    *(_OWORD *)v867 = 0LL;
    ProcessHeap = GetProcessHeap();
    v848 = -1;
    v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v26 )
      goto LABEL_71;
    v27 = v931;
    v23 = v26;
    v847 = v26;
    *v26 = *v931;
    v26[1] = v27[1];
    v26[2] = v27[2];
    v26[3] = v27[3];
    v26[4] = v27[4];
    v26[5] = v27[5];
    v26[6] = v27[6];
    v26[7] = v27[7];
    v26[8] = v27[8];
    v26[9] = v27[9];
    v932 = &unk_1806D58B8;
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, 8uLL);
    v24 = v29;
    if ( !v29 )
    {
      v22 = -1073741801;
      v24 = 0LL;
      v835 = -1073741801;
      goto LABEL_531;
    }
    v839 = v29;
    *v29 = *v932;
    v924 = __rdtsc();
    dwBytes = 0;
    v30 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
    v31 = v859;
    v22 = v30;
    v835 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v859 = v31;
    if ( v30 < 0 )
      goto LABEL_531;
    v32 = RtlUIntAdd(0, v31, &dwBytes);
    v22 = v32 | 0x10000000;
    v835 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_531;
    v34 = RtlUIntAdd(v33, 160, (unsigned int *)&dwBytes_4);
    v835 = v34;
    v22 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v859 = v35;
    if ( v34 < 0 )
      goto LABEL_531;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v22 = v38 | v36;
    v835 = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_531;
    v39 = RtlUIntAdd(v37, v37 + 4, (unsigned int *)&dwBytes_4);
    v835 = v39;
    v22 = v39;
    if ( v39 >= 0 )
      v40 = dwBytes_4;
    v859 = v40;
    if ( v39 < 0 )
      goto LABEL_531;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v22 = v43 | v41;
    v835 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_531;
    v44 = RtlUIntAdd(v42, v42 + 4, (unsigned int *)&dwBytes_4);
    v835 = v44;
    v22 = v44;
    if ( v44 >= 0 )
      v45 = dwBytes_4;
    v859 = v45;
    if ( v44 < 0 )
      goto LABEL_531;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v22 = v48 | v46;
    v835 = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_531;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v47, &pcchLength) < 0 )
    {
LABEL_128:
      v22 = -1073741762;
      goto LABEL_129;
    }
    v50 = RtlUIntAdd(v49, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes_4);
    v835 = v50;
    v22 = v50;
    if ( v50 >= 0 )
      v51 = dwBytes_4;
    v859 = v51;
    if ( v50 < 0 )
      goto LABEL_531;
    v52 = RtlUIntAdd(dwBytes, v51, &dwBytes);
    v22 = v52 | 0x10000000;
    v835 = v52 | 0x10000000;
    if ( v52 < 0 )
      goto LABEL_531;
    v54 = RtlUIntAdd(v53, v53, (unsigned int *)&dwBytes_4);
    v835 = v54;
    v22 = v54;
    if ( v54 >= 0 )
      v55 = dwBytes_4;
    v859 = v55;
    if ( v54 < 0 )
      goto LABEL_531;
    v56 = RtlUIntAdd(dwBytes, v55, &dwBytes);
    v22 = v58 | v56;
    v835 = v58 | v56;
    if ( (v58 | v56) < 0 )
      goto LABEL_531;
    v59 = RtlUIntAdd(v57, v57, (unsigned int *)&dwBytes_4);
    v835 = v59;
    v22 = v59;
    if ( v59 >= 0 )
      v60 = dwBytes_4;
    v859 = v60;
    if ( v59 < 0 || (v61 = RtlUIntAdd(dwBytes, v60, &dwBytes), v22 = v62 | v61, v835 = v62 | v61, (v62 | v61) < 0) )
    {
LABEL_531:
      Size = 0LL;
      v6 = 0LL;
      v434 = Src;
      if ( Src )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v434);
        Src = 0LL;
      }
      v436 = v867[1];
      v867[0] = 0LL;
      if ( v867[1] )
      {
        v437 = GetProcessHeap();
        HeapFree(v437, 0, v436);
        v867[1] = 0LL;
      }
      if ( v23 )
      {
        v438 = GetProcessHeap();
        HeapFree(v438, 0, v23);
      }
      if ( v24 )
      {
        v439 = GetProcessHeap();
        HeapFree(v439, 0, v24);
      }
      if ( v22 < 0 )
      {
        v3 = hDlg;
        goto LABEL_1023;
      }
      if ( !v882 )
      {
LABEL_682:
        v524 = v897;
        v3 = hDlg;
        v937 = v896;
        v909 = (int *)v925;
        v855 = v6;
        goto LABEL_1024;
      }
      v850 = 0LL;
      v440 = 0LL;
      *(_OWORD *)v900 = 0LL;
      v948 = &unk_1806D5960;
      v441 = 0LL;
      v442 = GetProcessHeap();
      v443 = HeapAlloc(v442, 8u, 0xA0uLL);
      v444 = v443;
      if ( !v443 )
        goto LABEL_673;
      v445 = v948;
      v440 = v443;
      v847 = v443;
      *v443 = *v948;
      v443[1] = v445[1];
      v443[2] = v445[2];
      v443[3] = v445[3];
      v443[4] = v445[4];
      v443[5] = v445[5];
      v443[6] = v445[6];
      v443[7] = v445[7];
      v443[8] = v445[8];
      v443[9] = v445[9];
      v949 = &unk_1806D58B8;
      v446 = GetProcessHeap();
      v447 = HeapAlloc(v446, 8u, 8uLL);
      v448 = v447;
      if ( !v447 )
        goto LABEL_673;
      v441 = v447;
      v839 = v447;
      *v447 = *v949;
      v950 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v841) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(0, v841, &dwBytes) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v449, 160, &v841) < 0 )
        goto LABEL_673;
      v450 = RtlUIntAdd(dwBytes, v841, &dwBytes);
      if ( (v453 | v450) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v452, v451 + 8, &v841) < 0 )
        goto LABEL_673;
      v454 = RtlUIntAdd(dwBytes, v841, &dwBytes);
      if ( (v457 | v454) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v456, v455 + 8, &v841) < 0 )
        goto LABEL_673;
      v936 = v841;
      v458 = RtlUIntAdd(dwBytes, v841, &dwBytes);
      if ( (v459 | v458) < 0 )
        goto LABEL_673;
      HIDWORD(v849) = dwBytes;
      v460 = dwBytes;
      v461 = GetProcessHeap();
      v462 = HeapAlloc(v461, 8u, v460);
      if ( !v462 )
        goto LABEL_672;
      v850 = v462;
      LODWORD(v849) = 0;
      v903 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (unsigned __int64 *)&v852) < 0
        || v463 + 2 > (_DWORD *)((char *)v463 + HIDWORD(v849)) )
      {
        goto LABEL_672;
      }
      v465 = v852;
      *v463 = v464;
      *v465 = v903;
      v466 = v849 + 1;
      LODWORD(v849) = v849 + 1;
      if ( v850 )
      {
        v501 = (int *)v850;
        v854 = v850;
        if ( v466 )
        {
          while ( (int)RtlUIntAdd(4u, *v501, &v841) >= 0 )
          {
            v904 = v841;
            if ( (int)RtlULongLongAdd(v502, v841, (unsigned __int64 *)&v854) < 0 )
              break;
            v501 = (int *)v854;
            if ( v503 + 1 >= v504 )
              goto LABEL_655;
          }
          goto LABEL_672;
        }
LABEL_655:
        if ( (int)RtlULongLongAdd((unsigned __int64)v501, 4LL, (unsigned __int64 *)&v852) < 0
          || v505 + 41 > (_DWORD *)((char *)v850 + HIDWORD(v849)) )
        {
          goto LABEL_672;
        }
        v506 = v852;
        v507 = v467 + 124;
        *v505 = 160;
        *v506 = *v444;
        v506[1] = v444[1];
        v506[2] = v444[2];
        v506[3] = v444[3];
        v506[4] = v444[4];
        v506[5] = v444[5];
        v506[6] = v444[6];
        *(_OWORD *)((char *)v506 + v507 - 16) = v444[7];
        *(_OWORD *)((char *)v506 + v507) = *(_OWORD *)((char *)v444 + v507);
        *(_OWORD *)((char *)v506 + v507 + 16) = *(_OWORD *)((char *)v444 + v507 + 16);
        v468 = v849 + 1;
        LODWORD(v849) = v849 + 1;
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, 160, &v841) < 0 )
          goto LABEL_672;
        v904 = v841;
        if ( (int)RtlUIntAdd(HIDWORD(v849), v841, (unsigned int *)&v849 + 1) < 0 )
          goto LABEL_672;
        v468 = v849 + 1;
        LODWORD(v849) = v849 + 1;
      }
      if ( v850 )
      {
        v511 = (int *)v850;
        v854 = v850;
        if ( v468 )
        {
          while ( (int)RtlUIntAdd(4u, *v511, &v841) >= 0 )
          {
            v905 = v841;
            if ( (int)RtlULongLongAdd(v512, v841, (unsigned __int64 *)&v854) < 0 )
              break;
            v511 = (int *)v854;
            if ( v514 + 1 >= v513 )
              goto LABEL_666;
          }
          goto LABEL_672;
        }
LABEL_666:
        if ( (int)RtlULongLongAdd((unsigned __int64)v511, 4LL, (unsigned __int64 *)&v852) < 0
          || v515 + 3 > (_DWORD *)((char *)v850 + HIDWORD(v849)) )
        {
          goto LABEL_672;
        }
        v516 = v852;
        v508 = v509 + 4;
        *v515 = v509 + 4;
        *v516 = *v448;
        v510 = v849 + 1;
        LODWORD(v849) = v849 + 1;
      }
      else
      {
        v508 = 8;
        if ( (int)RtlUIntAdd(v467, 8, &v841) < 0 )
          goto LABEL_672;
        v905 = v841;
        if ( (int)RtlUIntAdd(HIDWORD(v849), v841, (unsigned int *)&v849 + 1) < 0 )
          goto LABEL_672;
        v510 = v849 + 1;
        LODWORD(v849) = v849 + 1;
      }
      v951 = v950;
      if ( v850 )
      {
        v525 = (int *)v850;
        v854 = v850;
        if ( v510 )
        {
          while ( (int)RtlUIntAdd(4u, *v525, &v841) >= 0 )
          {
            v906 = v841;
            if ( (int)RtlULongLongAdd(v526, v841, (unsigned __int64 *)&v854) < 0 )
              break;
            v525 = (int *)v854;
            if ( v528 + 1 >= v527 )
              goto LABEL_687;
          }
          goto LABEL_672;
        }
LABEL_687:
        if ( (int)RtlULongLongAdd((unsigned __int64)v525, 4LL, (unsigned __int64 *)&v852) < 0
          || v529 + 3 > (unsigned int *)((char *)v850 + HIDWORD(v849)) )
        {
          goto LABEL_672;
        }
        v530 = v852;
        *v529 = v508;
        *v530 = v951;
      }
      else
      {
        if ( (int)RtlUIntAdd(v509, v508, &v841) < 0 )
          goto LABEL_672;
        v906 = v841;
        if ( (int)RtlUIntAdd(HIDWORD(v849), v841, (unsigned int *)&v849 + 1) < 0 )
          goto LABEL_672;
      }
      LODWORD(v849) = v849 + 1;
      if ( (int)RtlUIntAdd(v517, v517, &v841) >= 0 )
      {
        dwBytes_4 = v841;
        if ( (int)RtlUIntAdd(v531, v508, &v841) >= 0 )
        {
          v935 = v841;
          if ( (int)RtlUIntAdd(v532, v841, (unsigned int *)&dwBytes_4) >= 0 )
          {
            v845 = dwBytes_4;
            v533 = 0;
            dwBytes_4 = 0;
            v534 = 0LL;
            j = 0LL;
            v898 = 0LL;
            v854 = 0LL;
            v846 = 0LL;
            v857 = 0;
            v864 = 0LL;
            pcchLength = 0LL;
            v885 = 0;
            v952 = __rdtsc();
            v863 = v508;
            v535 = RtlUIntAdd(v508, SHIDWORD(v849), &v863);
            v537 = 0LL;
            v538 = v535;
            if ( v535 >= 0 )
            {
              v539 = (v863 + 7) & 0xFFFFFFF8;
              if ( v539 >= v863 )
              {
                v863 = (v863 + 7) & 0xFFFFFFF8;
                v540 = v539;
                v541 = GetProcessHeap();
                v542 = (char *)HeapAlloc(v541, v508, v540);
                v537 = 0LL;
                v543 = v542;
                if ( v542 )
                {
                  v855 = v542;
                  *(_DWORD *)v542 = v849;
                  v538 = RtlULongLongAdd((unsigned __int64)v542, 4LL, (unsigned __int64 *)&v855);
                  if ( v538 < 0
                    || (v545 = v855,
                        *(_DWORD *)v855 = HIDWORD(v849),
                        v538 = RtlULongLongAdd((unsigned __int64)v545, v544, (unsigned __int64 *)&v855),
                        v538 < 0) )
                  {
                    v536 = v537;
                  }
                  else
                  {
                    *(_QWORD *)&v543[v863 - 8] = v952;
                    memcpy_0(v855, v850, HIDWORD(v849));
                    v533 = v863;
                    v537 = 0LL;
                    v536 = v543;
                    j = v543;
                    v543 = 0LL;
                  }
                  if ( v543 )
                  {
                    v546 = GetProcessHeap();
                    HeapFree(v546, 0, v543);
                    v536 = j;
                    v537 = 0LL;
                  }
                }
                else
                {
                  v538 = -1073741801;
                  v536 = 0LL;
                }
              }
              else
              {
                v538 = -1073741675;
              }
            }
            v547 = v538 | 0x10000000;
            if ( v547 < 0 )
              goto LABEL_978;
            v913 = v537;
            v548 = v537;
            v860 = (unsigned __int64)v537;
            if ( v536 )
            {
              v551 = v533;
              v550 = 0LL;
              v865 = (void *)v551;
              if ( v551
                && (v976 = v551 + 8,
                    v552 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)(v551 + 8)),
                    (v855 = v552) != 0LL) )
              {
                v553 = (unsigned __int8 *)j;
                v554 = 0;
                v840 = 0;
                for ( i = 0LL; i < v551; ++i )
                  v554 ^= *((_BYTE *)j + i);
                v840 = v554;
                v977 = (LPVOID)0xC81ECB17B1B54A58LL;
                v556 = v552;
                dwBytes = 0;
                LODWORD(v858) = 0;
                v557 = -1;
                v558 = 0;
                v559 = v551 & 7;
                if ( (v551 & 7) != 0 )
                {
                  LODWORD(v858) = 0;
                  dwBytes = 0;
                  v560 = 0;
                  v561 = 56;
                  v562 = 0;
                  do
                  {
                    v563 = *v553++;
                    if ( v560 >= 4 )
                    {
                      v564 = (v563 << v561) | dwBytes;
                      dwBytes = v564;
                    }
                    else
                    {
                      v564 = dwBytes;
                      v562 |= v563 << (v561 - 32);
                    }
                    ++v560;
                    v561 -= 8;
                  }
                  while ( v560 < (int)v559 );
                  LODWORD(v858) = v562;
                  v841 = 0;
                  v565 = v564 ^ 0x42F6B18D;
                  v558 = v562 ^ 0xB17A307A;
                  v566 = v562 ^ 0xB17A307A;
                  v567 = v565;
                  if ( (v551 & 7) != 0 )
                  {
                    v568 = v841;
                    do
                    {
                      v851 = v556 + 1;
                      if ( v568 >= 4 )
                      {
                        v567 = __ROL4__(v567, 8);
                        v569 = v567;
                      }
                      else
                      {
                        v566 = __ROL4__(v566, 8);
                        v569 = v566;
                      }
                      *v556 = v569;
                      ++v568;
                      v556 = v851;
                    }
                    while ( v568 < (int)v559 );
                  }
                  if ( v559 <= 4 )
                  {
                    v557 = 0;
                    if ( v559 < 4 )
                      v558 = v558 >> (8 * (4 - v559)) << (8 * (4 - v559));
                  }
                  else
                  {
                    v557 = v565 >> (8 * (8 - v559)) << (8 * (8 - v559));
                  }
                }
                v851 = (unsigned __int8 *)(v551 >> 3);
                if ( v551 >> 3 )
                {
                  v570 = v556 + 7;
                  v571 = (unsigned __int64)v851;
                  v572 = v553 + 2;
                  v573 = dwBytes;
                  v574 = (int)v858;
                  v575 = WORD2(v977);
                  LODWORD(v870) = WORD1(v977);
                  v576 = HIDWORD(v977) ^ 0xB1B54A58;
                  do
                  {
                    v577 = v572[1] | ((*v572 | ((*(v572 - 1) | (*(v572 - 2) << 8)) << 8)) << 8);
                    v578 = v572[5] | ((v572[4] | ((v572[3] | (v572[2] << 8)) << 8)) << 8);
                    v851 = v572 + 8;
                    v579 = v578 ^ v557;
                    v580 = HIDWORD(v977) ^ v577 ^ (v579 - 19032) ^ v558;
                    v581 = (__ROR4__(v580, 7) + WORD1(v977) * __ROR4__(v580 ^ HIDWORD(v977), 15)) ^ v579;
                    v582 = (v575 * __ROR4__(v581 - 1313519016, 9) - __ROR4__(v581, 10)) ^ v580;
                    v583 = (__ROL4__(v582, 5) + HIWORD(v977) * __ROL4__(v582 ^ v575, 4)) ^ v581;
                    v584 = (HIDWORD(v977) - (v583 ^ 0xB1B54A58)) ^ v582;
                    v585 = (WORD1(v977) * (v584 - 19032) - (v584 >> 6)) ^ v583;
                    v586 = (19032 * (v575 ^ __ROR4__(v585, 15))) ^ v584;
                    v587 = (v575 * (HIWORD(v977) + __ROR4__(~v586, 3))) ^ v585;
                    v588 = (v587 - 19032 - HIDWORD(v977)) ^ v586;
                    v589 = ((_DWORD)v870 * (v588 ^ HIWORD(v977))) ^ __ROR4__(v588, 10) ^ v587;
                    v590 = __ROR4__(v589, 3) ^ (v575 * __ROL4__(v589 ^ 0x4A58, 6)) ^ v588;
                    v591 = (19032 * (__ROR4__(v590, 15) - HIWORD(v977))) ^ v589;
                    v592 = (v591 >> 15) ^ (19032 * __ROL4__(v591 - v575, 3)) ^ (v591 >> 1) ^ (19032
                                                                                            * (v591 ^ HIWORD(v977))) ^ v590;
                    v593 = (WORD1(v977) * (v592 - v575) - (v592 >> 13)) ^ v591;
                    v594 = __ROR4__(v593, 11) ^ (v575 * __ROR4__(-1313519016 - v593, 9)) ^ v592;
                    v595 = (v594 - HIWORD(v977) + 1313519016) ^ v593;
                    v596 = (19032 * (v595 ^ WORD1(v977)) - __ROR4__(v595, 7)) ^ v594;
                    v597 = (WORD1(v977) * __ROL4__(v596 ^ HIWORD(v977), 4) - __ROR4__(v596, 16)) ^ v595;
                    v598 = (__ROR4__(v597, 4) + v575 * __ROR4__(-1313519016 - v597, 10)) ^ v596;
                    v599 = __ROR4__(v598, 9) ^ (HIWORD(v977) * __ROR4__(v598 + 1313519016, 4)) ^ v597;
                    v600 = (19032 * __ROL4__(HIDWORD(v977) ^ v599, 8) - __ROL4__(v599, 2)) ^ v598;
                    v601 = (WORD1(v977) * __ROR4__(HIDWORD(v977) - v600, 11) - __ROR4__(v600, 12)) ^ v599;
                    v602 = (v601 >> 8) ^ (v575 * (v601 ^ WORD1(v977))) ^ v600;
                    v572 += 8;
                    v603 = v602 ^ v576 ^ v601;
                    v604 = v574 ^ v602;
                    *(v570 - 4) = v604;
                    v605 = v573 ^ v603;
                    *v570 = v605;
                    v574 = v577;
                    v606 = __ROR4__(v604, 8);
                    v573 = v578;
                    *(v570 - 5) = v606;
                    v570 += 8;
                    v607 = __ROR4__(v605, 8);
                    *(v570 - 9) = v607;
                    v608 = __ROR4__(v606, 8);
                    *(v570 - 14) = v608;
                    v609 = __ROR4__(v607, 8);
                    *(v570 - 10) = v609;
                    v610 = __ROR4__(v608, 8);
                    v611 = __ROR4__(v609, 8);
                    *(v570 - 15) = v610;
                    *(v570 - 11) = v611;
                    v557 = __ROR4__(v611, 8);
                    v558 = __ROR4__(v610, 8);
                    --v571;
                  }
                  while ( v571 );
                  v554 = v840;
                  v22 = v835;
                  v534 = v864;
                  v548 = (_QWORD *)v860;
                  v551 = (unsigned __int64)v865;
                }
                v612 = v855;
                *(_QWORD *)((char *)v855 + v551) = v554;
                v613 = v976;
                v965 = v976;
                v913 = v612;
                v966 = &qword_1806D58B0;
                v967 = 8LL;
                v969 = 160LL;
                v973 = xmmword_1806D58C0;
                v614 = GetProcessHeap();
                v615 = HeapAlloc(v614, 8u, 0x30uLL);
                v616 = v615;
                if ( v615 )
                {
                  *v615 = v613;
                  v617 = GetProcessHeap();
                  v618 = HeapAlloc(v617, 8u, v613);
                  if ( v618 )
                  {
                    *((_QWORD *)v616 + 1) = v618;
                    memcpy_0(v618, v612, v613);
                    v616[4] = 160;
                    v619 = GetProcessHeap();
                    v620 = HeapAlloc(v619, 8u, 0xA0uLL);
                    v550 = 0LL;
                    if ( !v620 )
                      goto LABEL_736;
                    *((_QWORD *)v616 + 3) = v620;
                    *v620 = xmmword_1806D58C0[0];
                    v620[1] = xmmword_1806D58C0[1];
                    v620[2] = xmmword_1806D58C0[2];
                    v620[3] = xmmword_1806D58C0[3];
                    v620[4] = xmmword_1806D58C0[4];
                    v620[5] = xmmword_1806D58C0[5];
                    v620[6] = xmmword_1806D58C0[6];
                    v620[7] = xmmword_1806D58C0[7];
                    v620[8] = xmmword_1806D58C0[8];
                    v620[9] = xmmword_1806D58C0[9];
                    v616[8] = 8;
                    v621 = GetProcessHeap();
                    v622 = HeapAlloc(v621, 8u, 8uLL);
                    if ( v622 )
                    {
                      *((_QWORD *)v616 + 5) = v622;
                      v548 = v616;
                      *v622 = qword_1806D58B0;
                      v549 = 0;
                      v616 = 0LL;
                    }
                    else
                    {
LABEL_736:
                      v549 = -1073741801;
                    }
                  }
                  else
                  {
                    v549 = -1073741801;
                    v550 = 0LL;
                  }
                  if ( v616 )
                  {
                    v623 = (void *)*((_QWORD *)v616 + 1);
                    if ( v623 )
                    {
                      v624 = GetProcessHeap();
                      HeapFree(v624, 0, v623);
                      *((_QWORD *)v616 + 1) = 0LL;
                    }
                    v625 = (void *)*((_QWORD *)v616 + 3);
                    if ( v625 )
                    {
                      v626 = GetProcessHeap();
                      HeapFree(v626, 0, v625);
                      *((_QWORD *)v616 + 3) = 0LL;
                    }
                    v550 = (void *)*((_QWORD *)v616 + 5);
                    if ( v550 )
                    {
                      v627 = GetProcessHeap();
                      HeapFree(v627, 0, v550);
                      v550 = 0LL;
                      *((_QWORD *)v616 + 5) = 0LL;
                    }
                    v628 = GetProcessHeap();
                    HeapFree(v628, 0, v616);
                  }
                }
                else
                {
                  v549 = -1073741801;
                  v550 = 0LL;
                }
                if ( v549 >= 0 )
                {
                  v898 = v548;
                  v548 = v550;
                }
              }
              else
              {
                v549 = -1073741823;
              }
              v629 = v913;
              if ( v913 )
              {
                v630 = GetProcessHeap();
                HeapFree(v630, 0, v629);
                v913 = v550;
              }
              if ( v548 )
              {
                v631 = (void *)v548[1];
                if ( v631 )
                {
                  v632 = GetProcessHeap();
                  HeapFree(v632, 0, v631);
                  v548[1] = v550;
                }
                v633 = (void *)v548[3];
                if ( v633 )
                {
                  v634 = GetProcessHeap();
                  HeapFree(v634, 0, v633);
                  v548[3] = v550;
                }
                v635 = (void *)v548[5];
                if ( v635 )
                {
                  v636 = GetProcessHeap();
                  HeapFree(v636, 0, v635);
                  v548[5] = v550;
                }
                v637 = GetProcessHeap();
                HeapFree(v637, 0, v548);
              }
            }
            else
            {
              v549 = -1073741811;
              v550 = 0LL;
            }
            v547 = v549 | 0x10000000;
            if ( v547 < 0 )
              goto LABEL_978;
            v638 = (const void **)v898;
            dwBytes = 4;
            v639 = RtlUIntAdd(4u, *(_DWORD *)v898, &dwBytes);
            if ( v639 < 0
              || (v639 = RtlUIntAdd(dwBytes, v640, &dwBytes), v639 < 0)
              || (v639 = RtlUIntAdd(dwBytes, *((_DWORD *)v638 + 4), &dwBytes), v639 < 0)
              || (v639 = RtlUIntAdd(dwBytes, v641, &dwBytes), v639 < 0) )
            {
              v642 = v883;
            }
            else
            {
              v639 = RtlUIntAdd(dwBytes, *((_DWORD *)v638 + 8), &dwBytes);
              v642 = v883;
              if ( v639 >= 0 )
                v642 = dwBytes;
              v883 = v642;
            }
            if ( v639 >= 0 )
            {
              v643 = v642;
              v644 = GetProcessHeap();
              v645 = HeapAlloc(v644, 8u, v643);
              if ( v645 )
              {
                *v645 = *(_DWORD *)v638;
                v976 = (SIZE_T)v645;
                v639 = RtlULongLongAdd((unsigned __int64)v645, 4LL, &v976);
                if ( v639 >= 0 )
                {
                  memcpy_0((void *)v976, v638[1], *(unsigned int *)v638);
                  v639 = RtlULongLongAdd(v976, *(unsigned int *)v638, &v976);
                  if ( v639 >= 0 )
                  {
                    v646 = v976;
                    *(_DWORD *)v976 = *((_DWORD *)v638 + 4);
                    v639 = RtlULongLongAdd(v646, 4LL, &v976);
                    if ( v639 >= 0 )
                    {
                      memcpy_0((void *)v976, v638[3], *((unsigned int *)v638 + 4));
                      v639 = RtlULongLongAdd(v976, *((unsigned int *)v638 + 4), &v976);
                      if ( v639 >= 0 )
                      {
                        v647 = v976;
                        *(_DWORD *)v976 = *((_DWORD *)v638 + 8);
                        v639 = RtlULongLongAdd(v647, 4LL, &v976);
                        if ( v639 >= 0 )
                        {
                          memcpy_0((void *)v976, v638[5], *((unsigned int *)v638 + 8));
                          v639 = RtlULongLongAdd(v976, *((unsigned int *)v638 + 8), &v976);
                          if ( v639 >= 0 )
                          {
                            v854 = v645;
                            v645 = v550;
                            dwBytes_4 = v883;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v645 )
                {
                  v648 = GetProcessHeap();
                  HeapFree(v648, 0, v645);
                }
              }
              else
              {
                v639 = -1073741801;
              }
            }
            v547 = v639 | 0x10000000;
            if ( v547 < 0 )
              goto LABEL_978;
            v953 = (SIZE_T)v550;
            v907 = (int)v550;
            v927 = (SIZE_T)v550;
            v908 = (int)v550;
            v884 = 8;
            v649 = RtlUIntAdd(8u, v845, &v884);
            v547 = v649 | 0x10000000;
            if ( v649 >= 0 )
            {
              v651 = (v884 + 7) & 0xFFFFFFF8;
              if ( v651 >= v884 )
              {
                v893 = (v884 + 7) & 0xFFFFFFF8;
                v652 = RtlUIntAdd(v651, v650, &v893);
                v653 = v894;
                v547 = v652;
                if ( v652 >= 0 )
                  v653 = v893;
                v894 = v653;
              }
              else
              {
                v547 = -1073741675;
              }
              if ( v547 < 0 )
                goto LABEL_978;
              if ( v850 == v550 || (unsigned int)v849 <= 1 )
                goto LABEL_790;
              v654 = (unsigned int *)v850;
              v655 = (int)v550;
              v976 = (SIZE_T)v850;
              while ( 1 )
              {
                v656 = *v654;
                v547 = RtlULongLongAdd((unsigned __int64)v654, 4LL, &v976);
                if ( v547 < 0 )
                  break;
                v547 = RtlULongLongAdd(v976, v656, &v976);
                if ( v547 < 0 )
                  break;
                v654 = (unsigned int *)v976;
                if ( ++v655 )
                {
                  v657 = *(_DWORD *)v976;
                  v547 = RtlULongLongAdd(v976, 4LL, &v976);
                  if ( v547 >= 0 )
                  {
                    v658 = v976;
                    v907 = v657;
                    if ( !v657 )
                      v658 = (SIZE_T)v550;
                    v953 = v658;
                  }
                  break;
                }
              }
              if ( v547 < 0 )
                goto LABEL_978;
              if ( (unsigned int)v849 <= 2 )
              {
LABEL_790:
                v547 = -1073741811;
              }
              else
              {
                v659 = (unsigned int *)v850;
                v660 = (int)v550;
                v976 = (SIZE_T)v850;
                while ( 1 )
                {
                  v661 = *v659;
                  v547 = RtlULongLongAdd((unsigned __int64)v659, 4LL, &v976);
                  if ( v547 < 0 )
                    break;
                  v547 = RtlULongLongAdd(v976, v661, &v976);
                  if ( v547 < 0 )
                    break;
                  v659 = (unsigned int *)v976;
                  if ( (unsigned int)++v660 >= 2 )
                  {
                    v663 = *(_DWORD *)v976;
                    v547 = RtlULongLongAdd(v976, 4LL, &v976);
                    if ( v547 >= 0 )
                    {
                      v664 = v976;
                      v908 = v663;
                      if ( !v663 )
                        v664 = (SIZE_T)v550;
                      v927 = v664;
                    }
                    break;
                  }
                }
                if ( v547 < 0 )
                  goto LABEL_978;
                dwBytes = 4;
                v547 = RtlUIntAdd(4u, v662, &dwBytes);
                if ( v547 < 0
                  || (v547 = RtlUIntAdd(dwBytes, v665, &dwBytes), v547 < 0)
                  || (v547 = RtlUIntAdd(dwBytes, v666, &dwBytes), v547 < 0)
                  || (v547 = RtlUIntAdd(dwBytes, 4, &dwBytes), v547 < 0) )
                {
                  v668 = v895;
                }
                else
                {
                  v547 = RtlUIntAdd(dwBytes, v667, &dwBytes);
                  v668 = v895;
                  if ( v547 >= 0 )
                    v668 = dwBytes;
                  v895 = v668;
                }
                if ( v547 < 0 )
                  goto LABEL_978;
                if ( v668 > 0x400000 )
                {
                  v547 = -2147418113;
LABEL_978:
                  v800 = j;
                  if ( j )
                  {
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v800);
                  }
                  v6 = v898;
                  if ( v898 )
                  {
                    v802 = (void *)*((_QWORD *)v898 + 1);
                    if ( v802 )
                    {
                      v803 = GetProcessHeap();
                      HeapFree(v803, 0, v802);
                      v6[1] = 0LL;
                    }
                    v804 = (void *)v6[3];
                    if ( v804 )
                    {
                      v805 = GetProcessHeap();
                      HeapFree(v805, 0, v804);
                      v6[3] = 0LL;
                    }
                    v806 = (void *)v6[5];
                    if ( v806 )
                    {
                      v807 = GetProcessHeap();
                      HeapFree(v807, 0, v806);
                      v6[5] = 0LL;
                    }
                    v808 = GetProcessHeap();
                    HeapFree(v808, 0, v6);
                    v6 = 0LL;
                    v898 = 0LL;
                  }
                  v809 = v854;
                  if ( v854 )
                  {
                    v810 = GetProcessHeap();
                    HeapFree(v810, 0, v809);
                  }
                  v811 = (void *)v846;
                  if ( v846 )
                  {
                    v812 = GetProcessHeap();
                    HeapFree(v812, 0, v811);
                  }
                  if ( v534 )
                  {
                    v813 = (void *)*((_QWORD *)v534 + 1);
                    if ( v813 )
                    {
                      v814 = GetProcessHeap();
                      HeapFree(v814, 0, v813);
                      *((_QWORD *)v534 + 1) = v6;
                    }
                    v815 = (void *)*((_QWORD *)v534 + 3);
                    if ( v815 )
                    {
                      v816 = GetProcessHeap();
                      HeapFree(v816, 0, v815);
                      *((_QWORD *)v534 + 3) = v6;
                    }
                    v817 = (void *)*((_QWORD *)v534 + 5);
                    if ( v817 )
                    {
                      v818 = GetProcessHeap();
                      HeapFree(v818, 0, v817);
                      *((_QWORD *)v534 + 5) = v6;
                    }
                    v819 = GetProcessHeap();
                    HeapFree(v819, 0, v534);
                  }
                  v820 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v821 = GetProcessHeap();
                    HeapFree(v821, 0, v820);
                  }
                  if ( v547 >= 0 )
                  {
                    if ( LODWORD(v900[0]) )
                    {
                      v822 = (unsigned int *)v900[1];
                      if ( v900[1] )
                      {
                        pcchLength = (size_t)v900[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v900[1], 4LL, &pcchLength) >= 0 )
                        {
                          v826 = (int *)pcchLength;
                          v929 = v824;
                          if ( !v824 )
                            v826 = (int *)v6;
                          v970 = v826;
                          if ( v824 == (_DWORD)v825 )
                          {
                            v926 = *v826;
                            if ( v926 >= 0 && v823 > 1 )
                            {
                              for ( j = v822;
                                    (int)RtlULongLongAdd((unsigned __int64)v822, v825, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v822, (unsigned __int64 *)&j) >= 0;
                                    v822 = (unsigned int *)j )
                              {
                                if ( v827 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v825, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v829 = j;
                                    v930 = v828;
                                    if ( !v828 )
                                      v829 = v6;
                                    v971 = v829;
                                    if ( v828 == 8 )
                                      v972 = *v829;
                                  }
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v441 = v839;
                  v440 = v847;
                  goto LABEL_674;
                }
                v857 = v668;
              }
            }
            if ( v547 < 0 )
              goto LABEL_978;
            v669 = v857;
            v670 = GetProcessHeap();
            v671 = (unsigned int *)HeapAlloc(v670, 8u, v669);
            if ( v671 )
            {
              v672 = v671;
              v846 = (size_t)v671;
              v547 = 0x10000000;
            }
            else
            {
              v672 = (unsigned int *)v846;
              v547 = -805306345;
            }
            if ( v547 < 0 )
              goto LABEL_978;
            if ( !v854 || !v672 )
            {
              v547 = -2147024809;
              goto LABEL_978;
            }
            v957[0] = v854;
            v958 = dwBytes_4;
            v959 = v857;
            v957[1] = v672;
            v960 = (int)v550;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v676 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v957);
              v674 = v857;
              v547 = v676 | 0x10000000;
              if ( v676 >= 0 )
                v674 = v959;
              v857 = v674;
            }
            else
            {
              LastError = GetLastError();
              v547 = LastError;
              if ( LastError > 0 )
                v547 = (unsigned __int16)LastError | 0x80070000;
              if ( v547 >= 0 )
                v547 = -2147467259;
              v674 = v857;
            }
            if ( v547 == -805306333 )
            {
              v547 = -2147024774;
              goto LABEL_978;
            }
            if ( v547 < 0 )
              goto LABEL_978;
            v855 = v550;
            if ( v674 < 4 )
            {
              v677 = -1073741762;
              goto LABEL_901;
            }
            v678 = *v672;
            v679 = v672 + 1;
            if ( v672 + 1 < v672 )
              goto LABEL_899;
            if ( v674 - 4 < (unsigned int)v678 )
            {
LABEL_848:
              v677 = -1073741762;
LABEL_900:
              v550 = 0LL;
              goto LABEL_901;
            }
            v680 = (unsigned int *)((char *)v679 + v678);
            v860 = (unsigned __int64)v679 + v678;
            if ( (unsigned int *)((char *)v679 + v678) < v679 || (unsigned int)v678 >= 0xFFFFFFFC )
              goto LABEL_899;
            if ( v674 - ((_DWORD)v678 + 4) < 4 )
              goto LABEL_848;
            v681 = *v680;
            v682 = v680 + 1;
            if ( v680 + 1 < v680 )
              goto LABEL_899;
            v683 = v678 + 8;
            if ( (int)v678 + 8 < (unsigned int)(v678 + 4) )
              goto LABEL_899;
            if ( v674 - v683 < (unsigned int)v681 )
              goto LABEL_848;
            v684 = (unsigned int *)((char *)v682 + v681);
            if ( (unsigned int *)((char *)v682 + v681) < v682 )
              goto LABEL_899;
            v685 = v683 + v681;
            if ( v683 + (unsigned int)v681 < v683 )
              goto LABEL_899;
            if ( v674 - v685 < 4 )
              goto LABEL_848;
            v686 = *v684;
            v865 = v684 + 1;
            if ( v684 + 1 < v684 )
              goto LABEL_899;
            v687 = v685 + 4;
            if ( v685 + 4 < v685 )
              goto LABEL_899;
            if ( v674 - v687 < (unsigned int)v686 )
              goto LABEL_848;
            if ( v687 + (unsigned int)v686 < v687 )
            {
LABEL_899:
              v677 = -1073741675;
              goto LABEL_900;
            }
            if ( v674 != v687 + (_DWORD)v686 || (unsigned int)(v686 + v681 + v678) + 12LL != v674 )
              goto LABEL_848;
            v688 = GetProcessHeap();
            v689 = HeapAlloc(v688, 8u, 0x30uLL);
            v690 = v689;
            if ( !v689 )
            {
              v677 = -1073741801;
              v550 = 0LL;
LABEL_889:
              v534 = v855;
              v707 = 0LL;
              if ( v677 < 0 )
              {
                v707 = v855;
                v534 = 0LL;
              }
              v864 = v534;
              if ( v707 )
              {
                v708 = (void *)v707[1];
                if ( v708 )
                {
                  v709 = GetProcessHeap();
                  HeapFree(v709, 0, v708);
                  v707[1] = 0LL;
                }
                v710 = (void *)v707[3];
                if ( v710 )
                {
                  v711 = GetProcessHeap();
                  HeapFree(v711, 0, v710);
                  v707[3] = 0LL;
                }
                v712 = (void *)v707[5];
                if ( v712 )
                {
                  v713 = GetProcessHeap();
                  HeapFree(v713, 0, v712);
                  v707[5] = 0LL;
                }
                v714 = GetProcessHeap();
                HeapFree(v714, 0, v707);
                v864 = v534;
              }
LABEL_901:
              v547 = v677 | 0x10000000;
              if ( v547 < 0 )
                goto LABEL_978;
              v855 = v550;
              v715 = v550;
              v887 = v550;
              v716 = (unsigned int)v550;
              if ( !v534 || (v977 = (LPVOID)*((_QWORD *)v534 + 1)) == 0LL || *v534 == (_DWORD)v550 )
              {
                v547 = -805306355;
                goto LABEL_978;
              }
              v717 = (unsigned int)*v534;
              LODWORD(v858) = (_DWORD)v550;
              if ( v717 )
              {
                v718 = v717 - 8;
                v860 = v718;
                v720 = DirectUI::HAlloc((DirectUI *)v718);
                v865 = v720;
                if ( v720 )
                {
                  v721 = (unsigned __int8 *)v977;
                  v840 = 0;
                  LOBYTE(v719) = 0;
                  v976 = 0x7F1137FAB69605ELL;
                  v722 = (unsigned __int8 *)v720;
                  v723 = 0;
                  v724 = 0;
                  v725 = v718 & 7;
                  if ( (v718 & 7) != 0 )
                  {
                    v848 = 0;
                    v845 = 0;
                    v726 = 56;
                    do
                    {
                      v727 = *v721++;
                      if ( v724 >= 4 )
                      {
                        v728 = (v727 << v726) | v848;
                        v848 = v728;
                      }
                      else
                      {
                        v728 = v848;
                        v723 |= v727 << (v726 - 32);
                      }
                      ++v724;
                      v726 -= 8;
                    }
                    while ( v724 < (int)v725 );
                    v845 = v723;
                    v841 = 0;
                    v724 = v723 ^ 0x92F65A5;
                    v729 = v728 ^ 0x699A899C;
                    v730 = v724;
                    v731 = v728 ^ 0x699A899C;
                    if ( (v718 & 7) != 0 )
                    {
                      v732 = v841;
                      do
                      {
                        v851 = v722 + 1;
                        if ( v732 >= 4 )
                        {
                          v731 = __ROL4__(v731, 8);
                          v733 = v731;
                        }
                        else
                        {
                          v730 = __ROL4__(v730, 8);
                          v733 = v730;
                        }
                        *v722 = v733;
                        ++v732;
                        v722 = v851;
                      }
                      while ( v732 < (int)v725 );
                      v716 = (unsigned int)v855;
                    }
                    if ( v725 <= 4 )
                    {
                      v723 = 0;
                      if ( v725 < 4 )
                        v724 = (unsigned int)v724 >> (8 * (4 - v725)) << (8 * (4 - v725));
                    }
                    else
                    {
                      v723 = v729 >> (8 * (8 - v725)) << (8 * (8 - v725));
                    }
                  }
                  else
                  {
                    v845 = 0;
                  }
                  v851 = (unsigned __int8 *)(v718 >> 3);
                  if ( v718 >> 3 )
                  {
                    v719 = (void *)HIDWORD(v976);
                    v734 = v722 + 7;
                    v735 = v845;
                    v736 = v721 + 2;
                    v737 = (unsigned __int64)v851;
                    dwBytes_4 = WORD2(v976);
                    v738 = WORD2(v976);
                    v841 = HIDWORD(v976) ^ 0xAB69605E;
                    v739 = HIDWORD(v976) ^ 0xAB69605E;
                    LODWORD(v870) = WORD1(v976);
                    dwBytes = 24670;
                    do
                    {
                      v740 = *(v736 - 1) | (*(v736 - 2) << 8);
                      v741 = v736[2] << 8;
                      v742 = *v736;
                      v736 += 8;
                      v743 = *(v736 - 7) | ((v742 | (v740 << 8)) << 8);
                      v744 = v743 ^ v724;
                      v745 = *(v736 - 3) | ((*(v736 - 4) | ((*(v736 - 5) | v741) << 8)) << 8);
                      v746 = v744 ^ (unsigned int)v719 ^ 0xAB69605E ^ v745 ^ v723;
                      v747 = (__ROL4__(v746, 10) + v738 * __ROL4__(v746 + 1419157410, 5)) ^ v744;
                      v748 = (WORD1(v976) * __ROR4__((_DWORD)v719 + v747, 9) - __ROL4__(v747, 2)) ^ v746;
                      v749 = (dwBytes * (v748 - v738) - (v748 >> 13)) ^ v747;
                      v750 = (HIWORD(v976) * __ROL4__(v749 ^ WORD1(v976), 6) - __ROL4__(v749, 2)) ^ v748;
                      v751 = ((_DWORD)v719 - (v750 ^ 0xAB69605E)) ^ v749;
                      v752 = ((_DWORD)v870 * (v751 ^ v738)) ^ __ROR4__(v751, 6) ^ v750;
                      v753 = (__ROL4__(v752, 2) + dwBytes * __ROR4__((_DWORD)v719 + v752, 15)) ^ v751;
                      v754 = (HIWORD(v976) * __ROR4__(v753 + 1419157410, 14) - __ROL4__(v753, 8)) ^ v752;
                      v755 = __ROR4__(v754, 10) ^ (v738 * __ROR4__(v754 ^ 0xAB69605E, 12)) ^ v753;
                      v756 = (v755 >> 10) ^ (WORD1(v976) * (HIWORD(v976) ^ v755)) ^ v754;
                      v757 = (HIWORD(v976) * (dwBytes + __ROR4__(~v756, 5))) ^ v755;
                      v758 = (v757 - HIWORD(v976)) ^ 0xAB69605E ^ v756;
                      v759 = ((v758 >> 2) + v738 * __ROL4__(v758 ^ HIWORD(v976), 2)) ^ v757;
                      v760 = (__ROL4__(v759, 7) + WORD1(v976) * __ROR4__(v759 - (_DWORD)v719, 6)) ^ v758;
                      v761 = (dwBytes * (v760 ^ v738) + __ROR4__(v760, 9)) ^ v759;
                      v762 = (__ROL4__(v761, 7) + HIWORD(v976) * __ROL4__(v761 ^ WORD1(v976), 5)) ^ v760;
                      v763 = v762 ^ v739 ^ v761;
                      v764 = (v738 * (__ROR4__(v763, 3) - WORD1(v976))) ^ v762;
                      v765 = (dwBytes * __ROR4__(v764 - (_DWORD)v719, 1) - __ROR4__(v764, 6)) ^ v763;
                      v766 = (__ROL4__(v765, 14) + HIWORD(v976) * __ROL4__(v765 - 1419157410, 3)) ^ v764;
                      v767 = (v738 * __ROL4__(v766 - 1419157410, 15) - __ROR4__(v766, 14)) ^ v765;
                      v768 = (v767 >> 3) ^ (WORD1(v976) * (dwBytes ^ v767)) ^ v766;
                      v769 = v768 ^ (unsigned int)v719;
                      v770 = v768;
                      v771 = v848 ^ v768;
                      v848 = v745;
                      v772 = v735 ^ __ROL4__(v770, 2) ^ (dwBytes * __ROL4__(v769, 4));
                      v735 = v743;
                      v773 = v772 ^ v767;
                      *(v734 - 4) = v773;
                      *v734 = v771;
                      v734 += 8;
                      v774 = __ROR4__(v773, 8);
                      *(v734 - 13) = v774;
                      v775 = __ROR4__(v771, 8);
                      *(v734 - 9) = v775;
                      v776 = __ROR4__(v774, 8);
                      *(v734 - 14) = v776;
                      v777 = __ROR4__(v775, 8);
                      *(v734 - 10) = v777;
                      v778 = __ROR4__(v776, 8);
                      v779 = __ROR4__(v777, 8);
                      *(v734 - 15) = v778;
                      *(v734 - 11) = v779;
                      v723 = __ROR4__(v779, 8);
                      v724 = __ROR4__(v778, 8);
                      --v737;
                    }
                    while ( v737 );
                    LOBYTE(v719) = v840;
                    v22 = v835;
                    v534 = v864;
                    v716 = (unsigned int)v855;
                    v718 = v860;
                    v720 = v865;
                  }
                  for ( k = 0LL; k < v718; ++k )
                    LOBYTE(v719) = *((_BYTE *)v720 + k) ^ (unsigned __int8)v719;
                  if ( (unsigned __int8)v719 == *(_QWORD *)((char *)v977 + v718) )
                  {
                    v781 = (int)v858;
                    v715 = v720;
                    v887 = v720;
                    v720 = 0LL;
                    v716 = v718;
                  }
                  else
                  {
                    v715 = v887;
                    v781 = -1073425151;
                  }
                  if ( v720 )
                  {
                    DirectUI::HFree((DirectUI *)v720, v719);
                    v715 = v887;
                  }
                  v550 = 0LL;
                  if ( v781 >= 0 )
                  {
                    pcchLength = (size_t)v715;
                    v547 = 0x10000000;
                    v715 = 0LL;
                    v885 = v716;
                    v887 = 0LL;
                    goto LABEL_941;
                  }
                }
                else
                {
                  v715 = v887;
                  v550 = 0LL;
                }
              }
              v716 = v885;
              v547 = -805306367;
LABEL_941:
              if ( v715 )
              {
                v782 = GetProcessHeap();
                HeapFree(v782, 0, v715);
                v716 = v885;
                v887 = v550;
              }
              if ( v547 < 0 )
                goto LABEL_978;
              v848 = (unsigned int)v550;
              v864 = (LPVOID)pcchLength;
              if ( v716 >= 4 )
              {
                dwBytes_4 = *(_DWORD *)pcchLength;
                v783 = RtlULongLongAdd(pcchLength, 4LL, (unsigned __int64 *)&v864);
                if ( v783 < 0 )
                  goto LABEL_977;
                v783 = RtlUIntAdd(0, v784, &v848);
                if ( v783 < 0 )
                  goto LABEL_977;
                if ( v716 - v848 >= v785 )
                {
                  v786 = *(unsigned int *)v864;
                  v783 = RtlULongLongAdd((unsigned __int64)v864, v785, (unsigned __int64 *)&v864);
                  if ( v783 < 0 )
                    goto LABEL_977;
                  v783 = RtlUIntAdd(v848, v787, &v848);
                  if ( v783 < 0 )
                    goto LABEL_977;
                  if ( v716 - v848 >= (unsigned int)v786 )
                  {
                    v783 = RtlUIntAdd(v848, v786, &v848);
                    if ( v783 < 0 )
                      goto LABEL_977;
                    v790 = (unsigned __int8 *)v864;
                    if ( v788 + (unsigned __int64)v716 >= (unsigned __int64)v864 + v786
                      && (unsigned __int64)v716 + v788 - v786 - (_QWORD)v864 < 8 )
                    {
                      v845 = v789;
                      v791 = (void *)v789;
                      v783 = v789;
                      if ( !v864 )
                        goto LABEL_966;
                      v783 = RtlULongLongAdd((unsigned __int64)v864, (unsigned int)v786, (unsigned __int64 *)&v851);
                      if ( v783 < 0 )
                        goto LABEL_974;
                      v793 = (unsigned __int64)v851;
                      if ( v790 < v851 )
                      {
                        do
                        {
                          v783 = RtlULongLongAdd(v792, 4LL, (unsigned __int64 *)&v851);
                          if ( v783 < 0 )
                            goto LABEL_977;
                          if ( (unsigned __int64)v851 > v795 )
                            goto LABEL_969;
                          v796 = RtlUIntAdd(4u, *v794, &v841);
                          v783 = v796;
                          if ( v796 >= 0 )
                            v798 = v841;
                          v873 = v798;
                          if ( v796 < 0 )
                            goto LABEL_977;
                          v783 = RtlULongLongAdd(v797, v798, &v860);
                          if ( v783 < 0 )
                            goto LABEL_977;
                          v792 = v860;
                          if ( v860 > v793 )
                            goto LABEL_969;
                          ++v845;
                        }
                        while ( v860 < v793 );
                      }
                      if ( v792 == v793 )
                      {
LABEL_966:
                        if ( (_DWORD)v786 )
                        {
                          v799 = GetProcessHeap();
                          v791 = HeapAlloc(v799, 8u, (unsigned int)v786);
                          if ( !v791 )
                          {
                            v783 = -1073741801;
                            goto LABEL_974;
                          }
                          v783 = 0;
                        }
                        if ( v790 )
                          memcpy_0(v791, v790, (unsigned int)v786);
                        LODWORD(v900[0]) = v845;
                        v900[1] = v791;
LABEL_974:
                        if ( v783 < 0 || dwBytes_4 == LODWORD(v900[0]) )
                          goto LABEL_977;
                        goto LABEL_976;
                      }
LABEL_969:
                      v783 = -1073741811;
LABEL_977:
                      v547 = v783 | 0x10000000;
                      goto LABEL_978;
                    }
                  }
                }
              }
LABEL_976:
              v783 = -1073741762;
              goto LABEL_977;
            }
            v691 = (const void *)(v846 + 4);
            if ( v846 == -4LL )
            {
              v550 = 0LL;
              *(_DWORD *)v689 = 0;
              v689[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v689 = v678;
              v692 = GetProcessHeap();
              v693 = HeapAlloc(v692, 8u, v678);
              if ( !v693 )
              {
                v677 = -1073741801;
                v550 = 0LL;
                goto LABEL_881;
              }
              v690[1] = v693;
              memcpy_0(v693, v691, v678);
              v550 = 0LL;
            }
            v694 = (const void *)(v860 + 4);
            if ( v860 == -4LL )
            {
              *((_DWORD *)v690 + 4) = 0;
              v690[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v690 + 4) = v681;
              v695 = GetProcessHeap();
              v696 = HeapAlloc(v695, 8u, v681);
              if ( !v696 )
              {
LABEL_873:
                v677 = -1073741801;
                goto LABEL_881;
              }
              v690[3] = v696;
              memcpy_0(v696, v694, v681);
            }
            v697 = v865;
            if ( v865 )
            {
              *((_DWORD *)v690 + 8) = v686;
              v698 = GetProcessHeap();
              v699 = HeapAlloc(v698, 8u, v686);
              if ( !v699 )
                goto LABEL_873;
              v690[5] = v699;
              memcpy_0(v699, v697, v686);
            }
            else
            {
              *((_DWORD *)v690 + 8) = 0;
              v690[5] = 0LL;
            }
            v855 = v690;
            v677 = 0;
            v690 = 0LL;
LABEL_881:
            if ( v690 )
            {
              v700 = (void *)v690[1];
              if ( v700 )
              {
                v701 = GetProcessHeap();
                HeapFree(v701, 0, v700);
                v690[1] = 0LL;
              }
              v702 = (void *)v690[3];
              if ( v702 )
              {
                v703 = GetProcessHeap();
                HeapFree(v703, 0, v702);
                v690[3] = 0LL;
              }
              v704 = (void *)v690[5];
              if ( v704 )
              {
                v705 = GetProcessHeap();
                HeapFree(v705, 0, v704);
                v690[5] = 0LL;
              }
              v706 = GetProcessHeap();
              HeapFree(v706, 0, v690);
            }
            goto LABEL_889;
          }
        }
      }
LABEL_672:
      v441 = v448;
LABEL_673:
      v6 = 0LL;
LABEL_674:
      v849 = 0LL;
      v518 = v850;
      if ( v850 )
      {
        v519 = GetProcessHeap();
        HeapFree(v519, 0, v518);
        v850 = v6;
      }
      v900[0] = 0LL;
      v520 = v900[1];
      if ( v900[1] )
      {
        v521 = GetProcessHeap();
        HeapFree(v521, 0, v520);
        v900[1] = v6;
      }
      if ( v440 )
      {
        v522 = GetProcessHeap();
        HeapFree(v522, 0, v440);
      }
      if ( v441 )
      {
        v523 = GetProcessHeap();
        HeapFree(v523, 0, v441);
      }
      goto LABEL_682;
    }
    HIDWORD(Size) = dwBytes;
    v63 = dwBytes;
    v64 = GetProcessHeap();
    v65 = HeapAlloc(v64, 8u, v63);
    v66 = 0LL;
    if ( !v65 )
    {
LABEL_71:
      v22 = -1073741801;
LABEL_129:
      v835 = v22;
      goto LABEL_531;
    }
    Src = v65;
    LODWORD(Size) = 0;
    v910 = 0;
    v22 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v852);
    v835 = v22;
    if ( v22 < 0 )
      goto LABEL_531;
    if ( v67 + 2 > (unsigned int *)((char *)v67 + HIDWORD(Size)) )
      goto LABEL_124;
    v69 = v852;
    *v67 = v68;
    *v69 = v910;
    v70 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v74 = (int *)Src;
      v846 = (size_t)Src;
      if ( v70 )
      {
        while ( 1 )
        {
          v75 = RtlUIntAdd(4u, *v74, (unsigned int *)&dwBytes_4);
          v835 = v75;
          v22 = v75;
          if ( v75 >= 0 )
            v77 = dwBytes_4;
          v880 = v77;
          if ( v75 < 0 )
            break;
          v835 = RtlULongLongAdd(v76, v77, &v846);
          v22 = v835;
          if ( v835 < 0 )
            break;
          v74 = (int *)v846;
          if ( v78 + 1 >= (unsigned int)Size )
            goto LABEL_87;
        }
        v72 = 4;
      }
      else
      {
LABEL_87:
        v835 = RtlULongLongAdd((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v852);
        v22 = v835;
        if ( v835 >= 0 )
        {
          if ( v79 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_124;
          v80 = v852;
          v81 = v72 + 124;
          *v79 = 160;
          *v80 = *v26;
          v80[1] = v26[1];
          v80[2] = v26[2];
          v80[3] = v26[3];
          v80[4] = v26[4];
          v80[5] = v26[5];
          v80[6] = v26[6];
          *(_OWORD *)((char *)v80 + v81 - 16) = v26[7];
          *(_OWORD *)((char *)v80 + v81) = *(_OWORD *)((char *)v26 + v81);
          *(_OWORD *)((char *)v80 + v81 + 16) = *(_OWORD *)((char *)v26 + v81 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v71 = RtlUIntAdd(v68, 160, (unsigned int *)&dwBytes_4);
      v73 = v880;
      v22 = v71;
      v835 = v71;
      if ( v71 >= 0 )
        v73 = dwBytes_4;
      v880 = v73;
      if ( v71 >= 0 )
      {
        v835 = RtlUIntAdd(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
        v22 = v835;
        if ( v835 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_92;
        }
      }
    }
    if ( v22 < 0 )
      goto LABEL_531;
LABEL_92:
    if ( Src )
    {
      v85 = (int *)Src;
      v846 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4u, *v85, (unsigned int *)&dwBytes_4);
          v835 = v86;
          v22 = v86;
          if ( v86 >= 0 )
            v89 = dwBytes_4;
          v879 = v89;
          if ( v86 < 0 )
            break;
          v835 = RtlULongLongAdd(v88, v89, &v846);
          v22 = v835;
          if ( v835 < 0 )
          {
            v83 = 4;
            goto LABEL_109;
          }
          v85 = (int *)v846;
          if ( v90 + 1 >= (unsigned int)Size )
            goto LABEL_104;
        }
        v83 = v87;
      }
      else
      {
LABEL_104:
        v835 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v852);
        v22 = v835;
        if ( v835 >= 0 )
        {
          if ( v91 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_124;
          v92 = v852;
          *v91 = 8;
          *v92 = *v24;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v82 = RtlUIntAdd(v72, 8, (unsigned int *)&dwBytes_4);
      v84 = v879;
      v22 = v82;
      v835 = v82;
      if ( v82 >= 0 )
        v84 = dwBytes_4;
      v879 = v84;
      if ( v82 >= 0 )
      {
        v835 = RtlUIntAdd(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
        v22 = v835;
        if ( v835 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_110:
          v933 = v924;
          if ( !Src )
          {
            v93 = RtlUIntAdd(v83, 8, (unsigned int *)&dwBytes_4);
            v94 = v878;
            v22 = v93;
            v835 = v93;
            if ( v93 >= 0 )
              v94 = (unsigned int)dwBytes_4;
            v878 = v94;
            if ( v93 >= 0 )
            {
              v835 = RtlUIntAdd(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
              v22 = v835;
              if ( v835 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_127;
              }
            }
LABEL_126:
            if ( v22 < 0 )
              goto LABEL_531;
LABEL_127:
            if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v94, &v846) < 0 )
              goto LABEL_128;
            v835 = RtlULongLongAdd(v846, 1LL, &v846);
            v22 = v835;
            if ( v835 >= 0 )
            {
              if ( 2 * (_DWORD)v846 )
              {
                if ( Src )
                {
                  v104 = (int *)Src;
                  v846 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v105 = RtlUIntAdd(4u, *v104, (unsigned int *)&dwBytes_4);
                      v835 = v105;
                      v22 = v105;
                      if ( v105 >= 0 )
                        v107 = dwBytes_4;
                      v877 = v107;
                      if ( v105 < 0 )
                        break;
                      v835 = RtlULongLongAdd(v106, v107, &v846);
                      v22 = v835;
                      if ( v835 < 0 )
                        break;
                      v104 = (int *)v846;
                      LODWORD(v66) = (_DWORD)v66 + 1;
                      if ( (unsigned int)v66 >= (unsigned int)Size )
                        goto LABEL_144;
                    }
                    v66 = 0LL;
                  }
                  else
                  {
LABEL_144:
                    v66 = 0LL;
                    v835 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v852);
                    v22 = v835;
                    if ( v835 >= 0 )
                    {
                      if ( (char *)v108 + v109 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v110 = v852;
                        *v108 = v109;
                        memcpy_0(v110, L"Security-SPP-AllowBrandingOverride", (unsigned int)v109);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v22 = -1073741789;
                        v835 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v102 = RtlUIntAdd(4u, 2 * (int)v846, (unsigned int *)&dwBytes_4);
                  v103 = v877;
                  v22 = v102;
                  v835 = v102;
                  if ( v102 >= 0 )
                    v103 = dwBytes_4;
                  v877 = v103;
                  if ( v102 >= 0 )
                  {
                    v835 = RtlUIntAdd(HIDWORD(Size), v103, (unsigned int *)&Size + 1);
                    v22 = v835;
                    if ( v835 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v22 = 0;
                      v835 = 0;
                    }
                  }
                }
              }
              else
              {
                v22 = -1073741811;
                v835 = -1073741811;
              }
            }
            if ( v22 < 0 )
              goto LABEL_530;
            v912 = v882;
            if ( Src )
            {
              v114 = (int *)Src;
              v846 = (size_t)Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v115 = RtlUIntAdd(4u, *v114, (unsigned int *)&dwBytes_4);
                  v835 = v115;
                  v22 = v115;
                  if ( v115 >= 0 )
                    v117 = dwBytes_4;
                  v881 = v117;
                  if ( v115 < 0 )
                    break;
                  v835 = RtlULongLongAdd(v116, v117, &v846);
                  v22 = v835;
                  if ( v835 < 0 )
                    break;
                  v114 = (int *)v846;
                  if ( v118 + 1 >= (unsigned int)Size )
                    goto LABEL_163;
                }
                v112 = 4;
              }
              else
              {
LABEL_163:
                v835 = RtlULongLongAdd((unsigned __int64)v114, 4LL, (unsigned __int64 *)&v852);
                v22 = v835;
                if ( v835 >= 0 )
                {
                  if ( v119 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_165;
                  v120 = v852;
                  *v119 = v112;
                  *v120 = v912;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v111 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
              v113 = v881;
              v22 = v111;
              v835 = v111;
              if ( v111 >= 0 )
                v113 = dwBytes_4;
              v881 = v113;
              if ( v111 >= 0 )
              {
                v835 = RtlUIntAdd(HIDWORD(Size), v113, (unsigned int *)&Size + 1);
                v22 = v835;
                if ( v835 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_169:
                  v874 = v112;
                  if ( !Src )
                  {
                    v121 = RtlUIntAdd(v112, v112, (unsigned int *)&dwBytes_4);
                    v123 = v876;
                    v22 = v121;
                    v835 = v121;
                    if ( v121 >= 0 )
                      v123 = dwBytes_4;
                    v876 = v123;
                    if ( v121 >= 0 )
                    {
                      v835 = RtlUIntAdd(HIDWORD(Size), v123, (unsigned int *)&Size + 1);
                      v22 = v835;
                      if ( v835 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_187;
                      }
                    }
                    goto LABEL_186;
                  }
                  v124 = (int *)Src;
                  v846 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v125 = RtlUIntAdd(4u, *v124, (unsigned int *)&dwBytes_4);
                      v835 = v125;
                      v22 = v125;
                      if ( v125 >= 0 )
                        v128 = dwBytes_4;
                      v876 = v128;
                      if ( v125 < 0 )
                        break;
                      v835 = RtlULongLongAdd(v127, v128, &v846);
                      v22 = v835;
                      if ( v835 < 0 )
                      {
                        v122 = 4;
                        goto LABEL_186;
                      }
                      v124 = (int *)v846;
                      if ( v129 + 1 >= (unsigned int)Size )
                        goto LABEL_181;
                    }
                    v122 = v126;
LABEL_186:
                    if ( v22 >= 0 )
                    {
LABEL_187:
                      v132 = RtlUIntAdd(v122, v122, (unsigned int *)&dwBytes_4);
                      v134 = v861;
                      v22 = v132;
                      v835 = v132;
                      if ( v132 >= 0 )
                        v134 = dwBytes_4;
                      v861 = v134;
                      if ( v132 < 0 )
                        goto LABEL_212;
                      dwBytes = v134;
                      v135 = RtlUIntAdd(v133, 8, (unsigned int *)&dwBytes_4);
                      v835 = v135;
                      v137 = v136;
                      v22 = v135;
                      if ( v135 >= 0 )
                        v137 = dwBytes_4;
                      v861 = v137;
                      if ( v135 < 0 )
                        goto LABEL_212;
                      v835 = RtlUIntAdd(v136, v137, &dwBytes);
                      v22 = v835;
                      if ( v835 < 0 )
                        goto LABEL_212;
                      v139 = RtlUIntAdd(v138, v138, (unsigned int *)&dwBytes_4);
                      v835 = v139;
                      v22 = v139;
                      if ( v139 >= 0 )
                        v140 = dwBytes_4;
                      v861 = v140;
                      if ( v139 < 0 )
                        goto LABEL_212;
                      v835 = RtlUIntAdd(dwBytes, v140, &dwBytes);
                      v22 = v835;
                      if ( v835 < 0 )
                        goto LABEL_212;
                      v142 = RtlUIntAdd(v141, v141, (unsigned int *)&dwBytes_4);
                      v835 = v142;
                      v22 = v142;
                      if ( v142 >= 0 )
                        v143 = dwBytes_4;
                      v861 = v143;
                      if ( v142 < 0 )
                        goto LABEL_212;
                      v835 = RtlUIntAdd(dwBytes, v143, &dwBytes);
                      v22 = v835;
                      if ( v835 < 0 )
                        goto LABEL_212;
                      v145 = RtlUIntAdd(v144, v144, (unsigned int *)&dwBytes_4);
                      v835 = v145;
                      v22 = v145;
                      if ( v145 >= 0 )
                        v146 = dwBytes_4;
                      v861 = v146;
                      if ( v145 < 0 )
                        goto LABEL_212;
                      v835 = RtlUIntAdd(dwBytes, v146, &dwBytes);
                      v22 = v835;
                      if ( v835 < 0 )
                        goto LABEL_212;
                      v148 = RtlUIntAdd(v147, v147, (unsigned int *)&dwBytes_4);
                      v835 = v148;
                      v22 = v148;
                      if ( v148 >= 0 )
                        v149 = dwBytes_4;
                      v861 = v149;
                      if ( v148 < 0 )
                      {
LABEL_212:
                        v150 = v874;
                      }
                      else
                      {
                        v22 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                        v835 = v22;
                        v150 = v874;
                        if ( v22 >= 0 )
                          v150 = dwBytes;
                      }
                      dwBytes_4 = v150;
                      if ( v22 < 0 )
                        goto LABEL_530;
                      j = 0LL;
                      v151 = 0;
                      v899 = 0LL;
                      v846 = 0LL;
                      v152 = 0;
                      LODWORD(v870) = 0;
                      v864 = 0LL;
                      v856 = 0;
                      v977 = 0LL;
                      v854 = 0LL;
                      v871 = 0;
                      v934 = __rdtsc();
                      v862 = 8;
                      v154 = RtlUIntAdd(8u, SHIDWORD(Size), &v862);
                      if ( v154 < 0 )
                      {
LABEL_227:
                        v22 = v154 | 0x10000000;
                        v835 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        lpMem = 0LL;
                        v162 = 0LL;
                        v865 = 0LL;
                        if ( v153 )
                        {
                          v164 = v151;
                          v860 = v151;
                          if ( v151
                            && (v165 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)(v151 + 8LL)),
                                v851 = v165,
                                (v166 = v165) != 0LL) )
                          {
                            v167 = (unsigned __int8 *)j;
                            v168 = 0;
                            v840 = 0;
                            for ( m = 0LL; m < v151; ++m )
                              v168 ^= *((_BYTE *)j + m);
                            v840 = v168;
                            v170 = v165;
                            v976 = 0xC81ECB17B1B54A58uLL;
                            LODWORD(v858) = 0;
                            v171 = -1;
                            dwBytes = 0;
                            v172 = 0;
                            v173 = v151 & 7;
                            if ( (v151 & 7) != 0 )
                            {
                              LODWORD(v858) = 0;
                              dwBytes = 0;
                              v174 = 0;
                              v175 = 0;
                              v176 = 56;
                              do
                              {
                                v177 = *v167++;
                                if ( v175 >= 4 )
                                {
                                  v178 = dwBytes;
                                  v174 |= v177 << v176;
                                }
                                else
                                {
                                  v178 = (v177 << (v176 - 32)) | dwBytes;
                                  dwBytes = v178;
                                }
                                ++v175;
                                v176 -= 8;
                              }
                              while ( v175 < v173 );
                              LODWORD(v858) = v174;
                              v172 = v178 ^ 0xB17A307A;
                              v179 = v174 ^ 0x42F6B18D;
                              v180 = 0;
                              v181 = v178 ^ 0xB17A307A;
                              v182 = v179;
                              if ( (v164 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v170 + 1);
                                  if ( v180 >= 4 )
                                  {
                                    v182 = __ROL4__(v182, 8);
                                    v183 = v182;
                                  }
                                  else
                                  {
                                    v181 = __ROL4__(v181, 8);
                                    v183 = v181;
                                  }
                                  *v170 = v183;
                                  ++v180;
                                  v170 = (_BYTE *)pcchLength;
                                }
                                while ( v180 < v173 );
                              }
                              if ( (unsigned int)v173 <= 4 )
                              {
                                v171 = 0;
                                if ( (unsigned int)v173 < 4 )
                                  v172 = v172 >> (8 * (4 - v173)) << (8 * (4 - v173));
                              }
                              else
                              {
                                v171 = v179 >> (8 * (8 - v173)) << (8 * (8 - v173));
                              }
                            }
                            v184 = v164 >> 3;
                            if ( v164 >> 3 )
                            {
                              v185 = v167 + 2;
                              v186 = (int)v858;
                              v187 = dwBytes;
                              v841 = HIWORD(v976);
                              v845 = WORD1(v976);
                              v188 = HIDWORD(v976) ^ 0xB1B54A58;
                              pcchLength = (size_t)(v170 + 7);
                              v189 = HIDWORD(v976);
                              v190 = WORD2(v976);
                              do
                              {
                                v191 = v185[1] | ((*v185 | ((*(v185 - 1) | (*(v185 - 2) << 8)) << 8)) << 8);
                                v192 = v185[5] | ((v185[4] | ((v185[3] | (v185[2] << 8)) << 8)) << 8);
                                v858 = v185 + 8;
                                v193 = v192 ^ v171;
                                v194 = v189 ^ v191 ^ (v193 - 19032) ^ v172;
                                v195 = (__ROR4__(v194, 7) + WORD1(v976) * __ROR4__(v189 ^ v194, 15)) ^ v193;
                                v196 = (v190 * __ROR4__(v195 - 1313519016, 9) - __ROR4__(v195, 10)) ^ v194;
                                v197 = (__ROL4__(v196, 5) + HIWORD(v976) * __ROL4__(v190 ^ v196, 4)) ^ v195;
                                v198 = (v189 - (v197 ^ 0xB1B54A58)) ^ v196;
                                v199 = (WORD1(v976) * (v198 - 19032) - (v198 >> 6)) ^ v197;
                                v200 = (19032 * (v190 ^ __ROR4__(v199, 15))) ^ v198;
                                v201 = (v190 * (HIWORD(v976) + __ROR4__(~v200, 3))) ^ v199;
                                v202 = (v201 - v189 - 19032) ^ v200;
                                v203 = (v845 * (v841 ^ v202)) ^ __ROR4__(v202, 10) ^ v201;
                                v204 = __ROR4__(v203, 3) ^ (v190 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
                                v205 = (19032 * (__ROR4__(v204, 15) - HIWORD(v976))) ^ v203;
                                v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - v190, 3)) ^ (v205 >> 1) ^ (19032 * (HIWORD(v976) ^ v205)) ^ v204;
                                v207 = (WORD1(v976) * (v206 - v190) - (v206 >> 13)) ^ v205;
                                v208 = __ROR4__(v207, 11) ^ (v190 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
                                v209 = (v208 - HIWORD(v976) + 1313519016) ^ v207;
                                v210 = (19032 * (v845 ^ v209) - __ROR4__(v209, 7)) ^ v208;
                                v211 = (WORD1(v976) * __ROL4__(HIWORD(v976) ^ v210, 4) - __ROR4__(v210, 16)) ^ v209;
                                v212 = (__ROR4__(v211, 4) + v190 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
                                v213 = __ROR4__(v212, 9) ^ (HIWORD(v976) * __ROR4__(v212 + 1313519016, 4)) ^ v211;
                                v214 = (19032 * __ROL4__(v189 ^ v213, 8) - __ROL4__(v213, 2)) ^ v212;
                                v215 = (WORD1(v976) * __ROR4__(v189 - v214, 11) - __ROR4__(v214, 12)) ^ v213;
                                v216 = (_BYTE *)pcchLength;
                                v217 = (v215 >> 8) ^ (v190 * (WORD1(v976) ^ v215)) ^ v214;
                                v185 += 8;
                                v218 = v217 ^ v215;
                                v219 = v187 ^ v217;
                                v187 = v191;
                                *(_BYTE *)(pcchLength - 4) = v219;
                                v220 = v186 ^ v188 ^ v218;
                                *v216 = v220;
                                v186 = v192;
                                v221 = __ROR4__(v219, 8);
                                *(v216 - 5) = v221;
                                v222 = __ROR4__(v220, 8);
                                *(v216 - 1) = v222;
                                v223 = __ROR4__(v221, 8);
                                *(v216 - 6) = v223;
                                v224 = __ROR4__(v222, 8);
                                *(v216 - 2) = v224;
                                v225 = __ROR4__(v223, 8);
                                v226 = __ROR4__(v224, 8);
                                *(v216 - 7) = v225;
                                *(v216 - 3) = v226;
                                v171 = __ROR4__(v226, 8);
                                v172 = __ROR4__(v225, 8);
                                pcchLength = (size_t)(v216 + 8);
                                --v184;
                              }
                              while ( v184 );
                              v168 = v840;
                              v162 = v865;
                              v164 = v860;
                              v166 = v851;
                            }
                            v227 = v164 + 8;
                            *(_QWORD *)&v166[v164] = v168;
                            lpMem = v166;
                            v968 = v164 + 8;
                            v961 = &qword_1806D58B0;
                            v962 = 8LL;
                            v964 = 160LL;
                            v963 = xmmword_1806D58C0;
                            v228 = GetProcessHeap();
                            v229 = HeapAlloc(v228, 8u, 0x30uLL);
                            v230 = v229;
                            if ( v229 )
                            {
                              *v229 = v227;
                              v231 = GetProcessHeap();
                              v232 = HeapAlloc(v231, 8u, v227);
                              if ( v232 )
                              {
                                *((_QWORD *)v230 + 1) = v232;
                                memcpy_0(v232, v166, v227);
                                v230[4] = 160;
                                v233 = GetProcessHeap();
                                v234 = HeapAlloc(v233, 8u, 0xA0uLL);
                                if ( !v234 )
                                  goto LABEL_258;
                                *((_QWORD *)v230 + 3) = v234;
                                *v234 = xmmword_1806D58C0[0];
                                v234[1] = xmmword_1806D58C0[1];
                                v234[2] = xmmword_1806D58C0[2];
                                v234[3] = xmmword_1806D58C0[3];
                                v234[4] = xmmword_1806D58C0[4];
                                v234[5] = xmmword_1806D58C0[5];
                                v234[6] = xmmword_1806D58C0[6];
                                v234[7] = xmmword_1806D58C0[7];
                                v234[8] = xmmword_1806D58C0[8];
                                v234[9] = xmmword_1806D58C0[9];
                                v230[8] = 8;
                                v235 = GetProcessHeap();
                                v236 = HeapAlloc(v235, 8u, 8uLL);
                                if ( v236 )
                                {
                                  *((_QWORD *)v230 + 5) = v236;
                                  v162 = v230;
                                  *v236 = qword_1806D58B0;
                                  v163 = 0;
                                  v230 = 0LL;
                                }
                                else
                                {
LABEL_258:
                                  v163 = -1073741801;
                                }
                              }
                              else
                              {
                                v163 = -1073741801;
                              }
                              if ( v230 )
                              {
                                v237 = (void *)*((_QWORD *)v230 + 1);
                                if ( v237 )
                                {
                                  v238 = GetProcessHeap();
                                  HeapFree(v238, 0, v237);
                                  *((_QWORD *)v230 + 1) = 0LL;
                                }
                                v239 = (void *)*((_QWORD *)v230 + 3);
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  *((_QWORD *)v230 + 3) = 0LL;
                                }
                                v241 = (void *)*((_QWORD *)v230 + 5);
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  *((_QWORD *)v230 + 5) = 0LL;
                                }
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v230);
                              }
                            }
                            else
                            {
                              v163 = -1073741801;
                            }
                            if ( v163 >= 0 )
                            {
                              v899 = v162;
                              v162 = 0LL;
                            }
                          }
                          else
                          {
                            v163 = -1073741823;
                          }
                          v66 = lpMem;
                          if ( lpMem )
                          {
                            v244 = GetProcessHeap();
                            HeapFree(v244, 0, v66);
                            v66 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v162 )
                          {
                            v245 = (void *)v162[1];
                            if ( v245 )
                            {
                              v246 = GetProcessHeap();
                              HeapFree(v246, 0, v245);
                              v162[1] = 0LL;
                            }
                            v247 = (void *)v162[3];
                            if ( v247 )
                            {
                              v248 = GetProcessHeap();
                              HeapFree(v248, 0, v247);
                              v162[3] = 0LL;
                            }
                            v66 = (void *)v162[5];
                            if ( v66 )
                            {
                              v249 = GetProcessHeap();
                              HeapFree(v249, 0, v66);
                              v66 = 0LL;
                              v162[5] = 0LL;
                            }
                            v250 = GetProcessHeap();
                            HeapFree(v250, 0, v162);
                          }
                          v152 = (unsigned int)v870;
                        }
                        else
                        {
                          v163 = -1073741811;
                        }
                        v22 = v163 | 0x10000000;
                        v835 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v251 = (const void **)v899;
                        dwBytes = 4;
                        v253 = RtlUIntAdd(4u, *(_DWORD *)v899, &dwBytes);
                        if ( v253 < 0
                          || (v253 = RtlUIntAdd(dwBytes, v252, &dwBytes), v253 < 0)
                          || (v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 4), &dwBytes), v253 < 0)
                          || (v253 = RtlUIntAdd(dwBytes, v254, &dwBytes), v253 < 0) )
                        {
                          v255 = v875;
                        }
                        else
                        {
                          v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 8), &dwBytes);
                          v255 = v875;
                          if ( v253 >= 0 )
                            v255 = dwBytes;
                          v875 = v255;
                        }
                        if ( v253 >= 0 )
                        {
                          v256 = v255;
                          v257 = GetProcessHeap();
                          v258 = HeapAlloc(v257, 8u, v256);
                          if ( v258 )
                          {
                            *v258 = *(_DWORD *)v251;
                            v976 = (SIZE_T)v258;
                            v253 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &v976);
                            if ( v253 >= 0 )
                            {
                              memcpy_0((void *)v976, v251[1], *(unsigned int *)v251);
                              v253 = RtlULongLongAdd(v976, *(unsigned int *)v251, &v976);
                              if ( v253 >= 0 )
                              {
                                v259 = v976;
                                *(_DWORD *)v976 = *((_DWORD *)v251 + 4);
                                v253 = RtlULongLongAdd(v259, 4LL, &v976);
                                if ( v253 >= 0 )
                                {
                                  memcpy_0((void *)v976, v251[3], *((unsigned int *)v251 + 4));
                                  v253 = RtlULongLongAdd(v976, *((unsigned int *)v251 + 4), &v976);
                                  if ( v253 >= 0 )
                                  {
                                    v260 = v976;
                                    *(_DWORD *)v976 = *((_DWORD *)v251 + 8);
                                    v253 = RtlULongLongAdd(v260, 4LL, &v976);
                                    if ( v253 >= 0 )
                                    {
                                      memcpy_0((void *)v976, v251[5], *((unsigned int *)v251 + 8));
                                      v253 = RtlULongLongAdd(v976, *((unsigned int *)v251 + 8), &v976);
                                      if ( v253 >= 0 )
                                      {
                                        v152 = v875;
                                        v846 = (size_t)v258;
                                        v258 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v258 )
                            {
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v258);
                            }
                          }
                          else
                          {
                            v253 = -1073741801;
                          }
                          v66 = 0LL;
                        }
                        v22 = v253 | 0x10000000;
                        v835 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v938 = (SIZE_T)v66;
                        v914 = (int)v66;
                        v939 = (SIZE_T)v66;
                        v915 = (int)v66;
                        v872 = 8;
                        v262 = RtlUIntAdd(8u, dwBytes_4, &v872);
                        v22 = v264 | v262;
                        v835 = v264 | v262;
                        if ( (v264 | v262) >= 0 )
                        {
                          v265 = (v872 + 7) & 0xFFFFFFF8;
                          if ( v265 >= v872 )
                          {
                            v892 = (v872 + 7) & 0xFFFFFFF8;
                            v266 = RtlUIntAdd(v265, v263, &v892);
                            v267 = v889;
                            v835 = v266;
                            v22 = v266;
                            if ( v266 >= 0 )
                              v267 = v892;
                            v889 = v267;
                          }
                          else
                          {
                            v22 = -1073741675;
                            v835 = -1073741675;
                          }
                          if ( v22 < 0 )
                            goto LABEL_501;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_314;
                          v268 = (unsigned int *)Src;
                          v976 = (SIZE_T)Src;
                          while ( 1 )
                          {
                            v269 = *v268;
                            v835 = RtlULongLongAdd((unsigned __int64)v268, 4LL, &v976);
                            v22 = v835;
                            if ( v835 < 0 )
                              break;
                            v835 = RtlULongLongAdd(v976, v269, &v976);
                            v22 = v835;
                            if ( v835 < 0 )
                              break;
                            v268 = (unsigned int *)v976;
                            if ( v270 != -1 )
                            {
                              v835 = RtlULongLongAdd(v976, 4LL, &v976);
                              v22 = v835;
                              if ( v835 >= 0 )
                              {
                                v272 = v976;
                                v914 = v271;
                                if ( !v271 )
                                  v272 = 0LL;
                                v938 = v272;
                              }
                              break;
                            }
                          }
                          if ( v22 < 0 )
                            goto LABEL_501;
                          if ( (unsigned int)Size > 2 )
                          {
                            v273 = (unsigned int *)Src;
                            v976 = (SIZE_T)Src;
                            while ( 1 )
                            {
                              v274 = *v273;
                              v835 = RtlULongLongAdd((unsigned __int64)v273, 4LL, &v976);
                              v22 = v835;
                              if ( v835 < 0 )
                                break;
                              v835 = RtlULongLongAdd(v976, v274, &v976);
                              v22 = v835;
                              if ( v835 < 0 )
                                break;
                              v273 = (unsigned int *)v976;
                              if ( (unsigned int)(v276 + 1) >= 2 )
                              {
                                v835 = RtlULongLongAdd(v976, 4LL, &v976);
                                v22 = v835;
                                if ( v835 >= 0 )
                                {
                                  v278 = v976;
                                  LODWORD(v66) = v277;
                                  v915 = v277;
                                  if ( !v277 )
                                    v278 = 0LL;
                                  v939 = v278;
                                }
                                break;
                              }
                            }
                            if ( v22 < 0 )
                              goto LABEL_501;
                            dwBytes = 4;
                            v835 = RtlUIntAdd(4u, v275, &dwBytes);
                            v22 = v835;
                            if ( v835 < 0
                              || (v835 = RtlUIntAdd(dwBytes, v279, &dwBytes), v22 = v835, v835 < 0)
                              || (v835 = RtlUIntAdd(dwBytes, v280, &dwBytes), v22 = v835, v835 < 0)
                              || (v835 = RtlUIntAdd(dwBytes, 4, &dwBytes), v22 = v835, v835 < 0) )
                            {
                              v281 = v890;
                            }
                            else
                            {
                              v22 = RtlUIntAdd(dwBytes, (int)v66, &dwBytes);
                              v835 = v22;
                              v281 = v890;
                              if ( v22 >= 0 )
                                v281 = dwBytes;
                              v890 = v281;
                            }
                            if ( v22 < 0 )
                              goto LABEL_501;
                            if ( v281 > 0x400000 )
                            {
                              v22 = -2147418113;
LABEL_500:
                              v835 = v22;
                              goto LABEL_501;
                            }
                            v856 = v281;
                          }
                          else
                          {
LABEL_314:
                            v22 = -1073741811;
                            v835 = -1073741811;
                          }
                        }
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v282 = v856;
                        v283 = GetProcessHeap();
                        v284 = (unsigned int *)HeapAlloc(v283, 8u, v282);
                        if ( v284 )
                        {
                          v285 = v284;
                          v864 = v284;
                          v22 = 0x10000000;
                        }
                        else
                        {
                          v285 = (unsigned int *)v864;
                          v22 = -805306345;
                        }
                        v835 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        if ( !v846 || !v285 )
                        {
                          v22 = -2147024809;
                          goto LABEL_500;
                        }
                        v954[0] = v846;
                        v956 = v856;
                        v955 = v152;
                        v954[1] = v285;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v288 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))v288)(134LL, v954);
                          v287 = v856;
                          v22 = v289 | 0x10000000;
                          if ( v289 >= 0 )
                            v287 = v956;
                          v856 = v287;
                        }
                        else
                        {
                          v286 = GetLastError();
                          v835 = v286;
                          v22 = v286;
                          if ( v286 > 0 )
                          {
                            v22 = (unsigned __int16)v286 | 0x80070000;
                            v835 = v22;
                          }
                          v287 = v856;
                          if ( v22 < 0 )
                            goto LABEL_365;
                          v22 = -2147467259;
                        }
                        v835 = v22;
LABEL_365:
                        if ( v22 == -805306333 )
                        {
                          v22 = -2147024774;
                          v835 = -2147024774;
                          goto LABEL_501;
                        }
                        if ( v22 < 0 )
                          goto LABEL_501;
                        pcchLength = 0LL;
                        if ( v287 < 4 )
                        {
                          v290 = -1073741762;
LABEL_424:
                          v318 = (size_t *)v977;
                          goto LABEL_425;
                        }
                        v291 = *v285;
                        v292 = (char *)(v285 + 1);
                        if ( v285 + 1 < v285 )
                          goto LABEL_423;
                        if ( v287 - 4 < (unsigned int)v291 )
                        {
LABEL_372:
                          v290 = -1073741762;
                          goto LABEL_424;
                        }
                        v293 = (unsigned int *)&v292[v291];
                        v860 = (unsigned __int64)&v292[v291];
                        if ( &v292[v291] < v292 || (unsigned int)v291 >= 0xFFFFFFFC )
                          goto LABEL_423;
                        if ( v287 - ((_DWORD)v291 + 4) < 4 )
                          goto LABEL_372;
                        v294 = *v293;
                        v295 = v293 + 1;
                        if ( v293 + 1 < v293 )
                          goto LABEL_423;
                        v296 = v291 + 8;
                        if ( (int)v291 + 8 < (unsigned int)(v291 + 4) )
                          goto LABEL_423;
                        if ( v287 - v296 < (unsigned int)v294 )
                          goto LABEL_372;
                        v297 = (unsigned int *)((char *)v295 + v294);
                        if ( (unsigned int *)((char *)v295 + v294) < v295 )
                          goto LABEL_423;
                        v298 = v294 + v296;
                        if ( (unsigned int)v294 + v296 < v296 )
                          goto LABEL_423;
                        if ( v287 - v298 < 4 )
                          goto LABEL_372;
                        v299 = *v297;
                        v865 = v297 + 1;
                        if ( v297 + 1 < v297 )
                          goto LABEL_423;
                        v300 = v298 + 4;
                        if ( v298 + 4 < v298 )
                          goto LABEL_423;
                        if ( v287 - v300 < (unsigned int)v299 )
                          goto LABEL_372;
                        if ( (unsigned int)v299 + v300 < v300 )
                        {
LABEL_423:
                          v290 = -1073741675;
                          goto LABEL_424;
                        }
                        if ( v287 != (_DWORD)v299 + v300 || (unsigned int)(v291 + v299 + v294) + 12LL != v287 )
                          goto LABEL_372;
                        v301 = GetProcessHeap();
                        v302 = HeapAlloc(v301, 8u, 0x30uLL);
                        if ( !v302 )
                        {
                          v290 = -1073741801;
LABEL_413:
                          v318 = (size_t *)pcchLength;
                          v319 = 0LL;
                          if ( v290 < 0 )
                          {
                            v319 = (_QWORD *)pcchLength;
                            v318 = 0LL;
                          }
                          v977 = v318;
                          if ( v319 )
                          {
                            v320 = (void *)v319[1];
                            if ( v320 )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, v320);
                              v319[1] = 0LL;
                            }
                            v322 = (void *)v319[3];
                            if ( v322 )
                            {
                              v323 = GetProcessHeap();
                              HeapFree(v323, 0, v322);
                              v319[3] = 0LL;
                            }
                            v324 = (void *)v319[5];
                            if ( v324 )
                            {
                              v325 = GetProcessHeap();
                              HeapFree(v325, 0, v324);
                              v319[5] = 0LL;
                            }
                            v326 = GetProcessHeap();
                            HeapFree(v326, 0, v319);
                            v977 = v318;
                          }
LABEL_425:
                          v22 = v290 | 0x10000000;
                          v835 = v22;
                          if ( v22 < 0 )
                            goto LABEL_501;
                          v888 = 0LL;
                          v327 = 0LL;
                          v860 = 0LL;
                          v328 = 0;
                          if ( !v318 || (pcchLength = v318[1]) == 0 || !*(_DWORD *)v318 )
                          {
                            v22 = -805306355;
                            goto LABEL_500;
                          }
                          v329 = *(unsigned int *)v318;
                          dwBytes_4 = 0;
                          if ( v329 )
                          {
                            v330 = v329 - 8;
                            v865 = (void *)v330;
                            v331 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v330);
                            v870 = v331;
                            v333 = v331;
                            if ( v331 )
                            {
                              v334 = (unsigned __int8 *)pcchLength;
                              v976 = 0x7F1137FAB69605ELL;
                              LOBYTE(v332) = 0;
                              v840 = 0;
                              v335 = v331;
                              v336 = 0;
                              v337 = 0;
                              v338 = v330 & 7;
                              if ( (v330 & 7) != 0 )
                              {
                                LODWORD(v858) = 0;
                                v836 = 0;
                                v339 = 56;
                                do
                                {
                                  v340 = *v334++;
                                  if ( v337 >= 4 )
                                  {
                                    v341 = v836;
                                    v336 |= v340 << v339;
                                  }
                                  else
                                  {
                                    v341 = (v340 << (v339 - 32)) | v836;
                                    v836 = v341;
                                  }
                                  ++v337;
                                  v339 -= 8;
                                }
                                while ( v337 < (int)v338 );
                                LODWORD(v858) = v336;
                                v342 = 0;
                                v343 = v336 ^ 0x699A899C;
                                v337 = v341 ^ 0x92F65A5;
                                v344 = v343;
                                v345 = v337;
                                if ( (v330 & 7) != 0 )
                                {
                                  do
                                  {
                                    v851 = v335 + 1;
                                    if ( v342 >= 4 )
                                    {
                                      v344 = __ROL4__(v344, 8);
                                      v346 = v344;
                                    }
                                    else
                                    {
                                      v345 = __ROL4__(v345, 8);
                                      v346 = v345;
                                    }
                                    *v335 = v346;
                                    ++v342;
                                    v335 = v851;
                                  }
                                  while ( v342 < (int)v338 );
                                }
                                if ( v338 <= 4 )
                                {
                                  v336 = 0;
                                  if ( v338 < 4 )
                                    v337 = (unsigned int)v337 >> (8 * (4 - v338)) << (8 * (4 - v338));
                                }
                                else
                                {
                                  v336 = v343 >> (8 * (8 - v338)) << (8 * (8 - v338));
                                }
                              }
                              else
                              {
                                LODWORD(v858) = -1;
                                v836 = 0;
                              }
                              v851 = (unsigned __int8 *)(v330 >> 3);
                              if ( v330 >> 3 )
                              {
                                v347 = v335 + 7;
                                v332 = (void *)HIDWORD(v976);
                                v348 = v334 + 2;
                                v349 = (unsigned __int64)v851;
                                v350 = (int)v858;
                                v351 = v836;
                                v841 = WORD1(v976);
                                v352 = WORD2(v976);
                                dwBytes = 24670;
                                v845 = WORD2(v976);
                                do
                                {
                                  v353 = *(v348 - 1) | (*(v348 - 2) << 8);
                                  v354 = v348[2] << 8;
                                  v355 = *v348;
                                  v348 += 8;
                                  v356 = *(v348 - 7) | ((v355 | (v353 << 8)) << 8);
                                  v357 = v356 ^ v337;
                                  v358 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v354) << 8)) << 8);
                                  v359 = (unsigned int)v332 ^ v357 ^ v358 ^ v336 ^ 0xAB69605E;
                                  v360 = (__ROL4__(v359, 10) + v352 * __ROL4__(v359 + 1419157410, 5)) ^ v357;
                                  v361 = (WORD1(v976) * __ROR4__(v360 + (_DWORD)v332, 9) - __ROL4__(v360, 2)) ^ v359;
                                  v362 = (dwBytes * (v361 - v845) - (v361 >> 13)) ^ v360;
                                  v363 = (HIWORD(v976) * __ROL4__(WORD1(v976) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
                                  v364 = ((_DWORD)v332 - (v363 ^ 0xAB69605E)) ^ v362;
                                  v365 = (v841 * (v845 ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
                                  v366 = (__ROL4__(v365, 2) + dwBytes * __ROR4__(v365 + (_DWORD)v332, 15)) ^ v364;
                                  v367 = (HIWORD(v976) * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
                                  v368 = __ROR4__(v367, 10) ^ (v845 * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
                                  v369 = (v368 >> 10) ^ (WORD1(v976) * (HIWORD(v976) ^ v368)) ^ v367;
                                  v370 = (HIWORD(v976) * (dwBytes + __ROR4__(~v369, 5))) ^ v368;
                                  v371 = v369 ^ (v370 - HIWORD(v976)) ^ 0xAB69605E;
                                  v372 = ((v371 >> 2) + v845 * __ROL4__(HIWORD(v976) ^ v371, 2)) ^ v370;
                                  v373 = (__ROL4__(v372, 7) + WORD1(v976) * __ROR4__(v372 - (_DWORD)v332, 6)) ^ v371;
                                  v374 = (dwBytes * (v845 ^ v373) + __ROR4__(v373, 9)) ^ v372;
                                  v375 = (__ROL4__(v374, 7) + HIWORD(v976) * __ROL4__(WORD1(v976) ^ v374, 5)) ^ v373;
                                  v376 = (unsigned int)v332 ^ v375 ^ v374 ^ 0xAB69605E;
                                  v377 = (v845 * (__ROR4__(v376, 3) - WORD1(v976))) ^ v375;
                                  v378 = (dwBytes * __ROR4__(v377 - (_DWORD)v332, 1) - __ROR4__(v377, 6)) ^ v376;
                                  v379 = (__ROL4__(v378, 14) + HIWORD(v976) * __ROL4__(v378 - 1419157410, 3)) ^ v377;
                                  v380 = (v845 * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
                                  v381 = (v380 >> 3) ^ (WORD1(v976) * (v380 ^ dwBytes)) ^ v379;
                                  v382 = v350 ^ v381;
                                  v350 = v358;
                                  v383 = v351 ^ __ROL4__(v381, 2) ^ (dwBytes * __ROL4__((unsigned int)v332 ^ v381, 4));
                                  v351 = v356;
                                  v384 = v383 ^ v380;
                                  v352 = v845;
                                  *(v347 - 4) = v384;
                                  *v347 = v382;
                                  v347 += 8;
                                  v385 = __ROR4__(v384, 8);
                                  *(v347 - 13) = v385;
                                  v386 = __ROR4__(v382, 8);
                                  *(v347 - 9) = v386;
                                  v387 = __ROR4__(v385, 8);
                                  *(v347 - 14) = v387;
                                  v388 = __ROR4__(v386, 8);
                                  *(v347 - 10) = v388;
                                  v389 = __ROR4__(v387, 8);
                                  v390 = __ROR4__(v388, 8);
                                  *(v347 - 15) = v389;
                                  *(v347 - 11) = v390;
                                  v336 = __ROR4__(v390, 8);
                                  v337 = __ROR4__(v389, 8);
                                  --v349;
                                }
                                while ( v349 );
                                LOBYTE(v332) = v840;
                                v328 = v860;
                                v330 = (unsigned __int64)v865;
                                v333 = v870;
                              }
                              for ( n = 0LL; n < v330; ++n )
                                LOBYTE(v332) = *((_BYTE *)v333 + n) ^ (unsigned __int8)v332;
                              if ( (unsigned __int8)v332 == *(_QWORD *)(v330 + pcchLength) )
                              {
                                v327 = v333;
                                v888 = v333;
                                v328 = v330;
                                v333 = 0LL;
                                v392 = dwBytes_4;
                              }
                              else
                              {
                                v327 = v888;
                                v392 = -1073425151;
                              }
                              if ( v333 )
                              {
                                DirectUI::HFree(v333, v332);
                                v327 = v888;
                              }
                              if ( v392 >= 0 )
                              {
                                v854 = v327;
                                v22 = 0x10000000;
                                v327 = 0LL;
                                v888 = 0LL;
                                v871 = v328;
                                goto LABEL_463;
                              }
                            }
                            else
                            {
                              v327 = v888;
                            }
                          }
                          v328 = v871;
                          v22 = -805306367;
LABEL_463:
                          v835 = v22;
                          if ( v327 )
                          {
                            v393 = GetProcessHeap();
                            HeapFree(v393, 0, v327);
                            v328 = v871;
                            v888 = 0LL;
                          }
                          if ( v22 >= 0 )
                          {
                            dwBytes = 0;
                            v976 = (SIZE_T)v854;
                            if ( v328 >= 4 )
                            {
                              dwBytes_4 = *(_DWORD *)v854;
                              v395 = RtlULongLongAdd((unsigned __int64)v854, 4LL, &v976);
                              if ( v395 < 0 )
                                goto LABEL_499;
                              v395 = RtlUIntAdd(0, v394, &dwBytes);
                              if ( v395 < 0 )
                                goto LABEL_499;
                              if ( v328 - dwBytes >= v396 )
                              {
                                v397 = *(unsigned int *)v976;
                                v395 = RtlULongLongAdd(v976, v396, &v976);
                                if ( v395 < 0 )
                                  goto LABEL_499;
                                v395 = RtlUIntAdd(dwBytes, v398, &dwBytes);
                                if ( v395 < 0 )
                                  goto LABEL_499;
                                if ( v328 - dwBytes >= (unsigned int)v397 )
                                {
                                  v395 = RtlUIntAdd(dwBytes, v397, &dwBytes);
                                  if ( v395 < 0 )
                                    goto LABEL_499;
                                  v400 = (unsigned __int8 *)v976;
                                  if ( v399 + (unsigned __int64)v328 >= v976 + v397 && v328 + v399 - v976 - v397 < 8 )
                                  {
                                    v845 = 0;
                                    v401 = 0LL;
                                    v395 = 0;
                                    if ( !v976 )
                                      goto LABEL_488;
                                    v395 = RtlULongLongAdd(v976, (unsigned int)v397, (unsigned __int64 *)&v851);
                                    if ( v395 < 0 )
                                      goto LABEL_496;
                                    v403 = (unsigned __int64)v851;
                                    if ( v400 < v851 )
                                    {
                                      do
                                      {
                                        v395 = RtlULongLongAdd(v402, 4LL, (unsigned __int64 *)&v851);
                                        if ( v395 < 0 )
                                          goto LABEL_499;
                                        if ( (unsigned __int64)v851 > v405 )
                                          goto LABEL_491;
                                        v406 = RtlUIntAdd(4u, *v404, &v841);
                                        v395 = v406;
                                        if ( v406 >= 0 )
                                          v408 = v841;
                                        v916 = v408;
                                        if ( v406 < 0 )
                                          goto LABEL_499;
                                        v395 = RtlULongLongAdd(v407, v408, &v860);
                                        if ( v395 < 0 )
                                          goto LABEL_499;
                                        v402 = v860;
                                        if ( v860 > v403 )
                                          goto LABEL_491;
                                        ++v845;
                                      }
                                      while ( v860 < v403 );
                                    }
                                    if ( v402 == v403 )
                                    {
LABEL_488:
                                      if ( (_DWORD)v397 )
                                      {
                                        v409 = GetProcessHeap();
                                        v401 = HeapAlloc(v409, 8u, v397);
                                        if ( !v401 )
                                        {
                                          v395 = -1073741801;
                                          goto LABEL_496;
                                        }
                                        v395 = 0;
                                      }
                                      if ( v400 )
                                        memcpy_0(v401, v400, v397);
                                      LODWORD(v867[0]) = v845;
                                      v867[1] = v401;
LABEL_496:
                                      if ( v395 < 0 || dwBytes_4 == LODWORD(v867[0]) )
                                        goto LABEL_499;
                                      goto LABEL_498;
                                    }
LABEL_491:
                                    v395 = -1073741811;
LABEL_499:
                                    v22 = v395 | 0x10000000;
                                    goto LABEL_500;
                                  }
                                }
                              }
                            }
LABEL_498:
                            v395 = -1073741762;
                            goto LABEL_499;
                          }
LABEL_501:
                          v410 = j;
                          if ( j )
                          {
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v410);
                          }
                          v412 = v899;
                          if ( v899 )
                          {
                            v413 = (void *)*((_QWORD *)v899 + 1);
                            if ( v413 )
                            {
                              v414 = GetProcessHeap();
                              HeapFree(v414, 0, v413);
                              v412[1] = 0LL;
                            }
                            v415 = (void *)v412[3];
                            if ( v415 )
                            {
                              v416 = GetProcessHeap();
                              HeapFree(v416, 0, v415);
                              v412[3] = 0LL;
                            }
                            v417 = (void *)v412[5];
                            if ( v417 )
                            {
                              v418 = GetProcessHeap();
                              HeapFree(v418, 0, v417);
                              v412[5] = 0LL;
                            }
                            v419 = GetProcessHeap();
                            HeapFree(v419, 0, v412);
                            v899 = 0LL;
                          }
                          v420 = (void *)v846;
                          if ( v846 )
                          {
                            v421 = GetProcessHeap();
                            HeapFree(v421, 0, v420);
                          }
                          v422 = v864;
                          if ( v864 )
                          {
                            v423 = GetProcessHeap();
                            HeapFree(v423, 0, v422);
                          }
                          v424 = v977;
                          if ( v977 )
                          {
                            v425 = (void *)*((_QWORD *)v977 + 1);
                            if ( v425 )
                            {
                              v426 = GetProcessHeap();
                              HeapFree(v426, 0, v425);
                              v424[1] = 0LL;
                            }
                            v427 = (void *)v424[3];
                            if ( v427 )
                            {
                              v428 = GetProcessHeap();
                              HeapFree(v428, 0, v427);
                              v424[3] = 0LL;
                            }
                            v429 = (void *)v424[5];
                            if ( v429 )
                            {
                              v430 = GetProcessHeap();
                              HeapFree(v430, 0, v429);
                              v424[5] = 0LL;
                            }
                            v431 = GetProcessHeap();
                            HeapFree(v431, 0, v424);
                          }
                          v432 = v854;
                          if ( v854 )
                          {
                            v433 = GetProcessHeap();
                            HeapFree(v433, 0, v432);
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( !LODWORD(v867[0]) )
                          {
LABEL_527:
                            v22 = -1073425151;
LABEL_528:
                            v835 = v22;
LABEL_529:
                            v23 = v847;
                            goto LABEL_530;
                          }
                          v469 = 4LL;
                          if ( v867[1] )
                          {
                            pcchLength = (size_t)v867[1];
                            v835 = RtlULongLongAdd((unsigned __int64)v867[1], 4LL, &pcchLength);
                            v22 = v835;
                            if ( v835 < 0 )
                            {
                              v470 = v917;
                              v471 = v941;
                            }
                            else
                            {
                              v471 = (int *)pcchLength;
                              v917 = v470;
                              if ( !v470 )
                                v471 = 0LL;
                              v941 = v471;
                            }
                            if ( v835 < 0 )
                              goto LABEL_529;
                            if ( v470 != (_DWORD)v469 )
                              goto LABEL_567;
                            v869 = *v471;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v835 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v22 = v869;
                          if ( v869 == -805306333 )
                            v22 = -2147024774;
                          v835 = v22;
                          v869 = v22;
                          if ( v22 != -2147024774 && v22 < 0 )
                            goto LABEL_529;
                          if ( LODWORD(v867[0]) != 6 )
                            goto LABEL_527;
                          if ( v867[1] )
                          {
                            v472 = v867[1];
                            j = v867[1];
                            do
                            {
                              v835 = RtlULongLongAdd((unsigned __int64)v472, v469, (unsigned __int64 *)&j);
                              v22 = v835;
                              if ( v835 < 0 )
                                goto LABEL_585;
                              v835 = RtlULongLongAdd((unsigned __int64)j, v473, (unsigned __int64 *)&j);
                              v22 = v835;
                              if ( v835 < 0 )
                                goto LABEL_585;
                              v472 = j;
                            }
                            while ( v474 == -1 );
                            v835 = RtlULongLongAdd((unsigned __int64)j, v469, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                            {
LABEL_585:
                              v475 = v918;
                              v476 = v942;
                              goto LABEL_586;
                            }
                            v476 = j;
                            v918 = v475;
                            if ( !v475 )
                              v476 = 0LL;
                            v942 = v476;
LABEL_586:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v475 != 8 )
                              goto LABEL_567;
                            v947 = *v476;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v835 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( v867[1] )
                          {
                            v477 = v867[1];
                            j = v867[1];
                            do
                            {
                              v835 = RtlULongLongAdd((unsigned __int64)v477, v469, (unsigned __int64 *)&j);
                              v22 = v835;
                              if ( v835 < 0 )
                                goto LABEL_600;
                              v835 = RtlULongLongAdd((unsigned __int64)j, v478, (unsigned __int64 *)&j);
                              v22 = v835;
                              if ( v835 < 0 )
                                goto LABEL_600;
                              v477 = j;
                            }
                            while ( (unsigned int)(v479 + 1) < 2 );
                            v835 = RtlULongLongAdd((unsigned __int64)j, v469, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                            {
LABEL_600:
                              v480 = v919;
                              v481 = v943;
                              goto LABEL_601;
                            }
                            v481 = j;
                            v919 = v480;
                            if ( !v480 )
                              v481 = 0LL;
                            v943 = v481;
LABEL_601:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v480 != (_DWORD)v469 )
                              goto LABEL_567;
                            v902 = *v481;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v835 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( !v867[1] )
                          {
                            v22 = -1073741811;
                            goto LABEL_528;
                          }
                          v482 = v867[1];
                          j = v867[1];
                          while ( 1 )
                          {
                            v835 = RtlULongLongAdd((unsigned __int64)v482, v469, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              break;
                            v835 = RtlULongLongAdd((unsigned __int64)j, v483, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              break;
                            v482 = j;
                            if ( (unsigned int)(v484 + 1) >= 3 )
                            {
                              v835 = RtlULongLongAdd((unsigned __int64)j, v469, (unsigned __int64 *)&j);
                              v22 = v835;
                              if ( v835 >= 0 )
                              {
                                v486 = j;
                                v920 = v485;
                                if ( !v485 )
                                  v486 = 0LL;
                                v944 = v486;
                              }
                              break;
                            }
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v487 = (unsigned int *)v867[1];
                          j = v867[1];
                          do
                          {
                            v488 = *v487;
                            v835 = RtlULongLongAdd((unsigned __int64)v487, 4LL, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              goto LABEL_624;
                            v835 = RtlULongLongAdd((unsigned __int64)j, v488, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              goto LABEL_624;
                            v487 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v489 + 1) < 4 );
                          v835 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v22 = v835;
                          if ( v835 < 0 )
                          {
LABEL_624:
                            v490 = v921;
                            v491 = v945;
                            goto LABEL_625;
                          }
                          v491 = (unsigned int *)j;
                          v921 = v490;
                          if ( !v490 )
                            v491 = 0LL;
                          v945 = v491;
LABEL_625:
                          if ( v22 < 0 )
                          {
                            v492 = v922;
                          }
                          else
                          {
                            if ( v490 != 4 )
                              goto LABEL_567;
                            v492 = *v491;
                            v922 = *v491;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v493 = (unsigned int *)v867[1];
                          j = v867[1];
                          do
                          {
                            v494 = *v493;
                            v835 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              goto LABEL_638;
                            v835 = RtlULongLongAdd((unsigned __int64)j, v494, (unsigned __int64 *)&j);
                            v22 = v835;
                            if ( v835 < 0 )
                              goto LABEL_638;
                            v493 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v497 + 1) < 5 );
                          v835 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v22 = v835;
                          if ( v835 < 0 )
                          {
LABEL_638:
                            v498 = v901;
                            v499 = v946;
                            goto LABEL_639;
                          }
                          v499 = j;
                          v901 = v498;
                          if ( !v498 )
                            v499 = 0LL;
                          v946 = v499;
LABEL_639:
                          if ( v22 < 0 )
                          {
                            v500 = v891;
LABEL_643:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v924 == v947 )
                            {
                              v897 = v902;
                              v896 = v492;
                              v882 = v500;
                              if ( v492 > 4 || v495 > 4 )
                              {
                                v22 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v925, v496, v495);
                                if ( v869 )
                                  v22 = v869;
                              }
                              goto LABEL_528;
                            }
                            goto LABEL_527;
                          }
                          if ( v498 == 4 )
                          {
                            v500 = *v499;
                            v891 = *v499;
                            goto LABEL_643;
                          }
LABEL_567:
                          v22 = -1073741789;
                          goto LABEL_528;
                        }
                        if ( v292 )
                        {
                          *(_DWORD *)v302 = v291;
                          v303 = GetProcessHeap();
                          v304 = HeapAlloc(v303, 8u, v291);
                          if ( !v304 )
                          {
LABEL_392:
                            v290 = -1073741801;
                            goto LABEL_405;
                          }
                          v302[1] = v304;
                          memcpy_0(v304, v292, v291);
                        }
                        else
                        {
                          *(_DWORD *)v302 = 0;
                          v302[1] = 0LL;
                        }
                        v305 = (const void *)(v860 + 4);
                        if ( v860 == -4LL )
                        {
                          *((_DWORD *)v302 + 4) = 0;
                          v302[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v302 + 4) = v294;
                          v306 = GetProcessHeap();
                          v307 = HeapAlloc(v306, 8u, v294);
                          if ( !v307 )
                            goto LABEL_392;
                          v302[3] = v307;
                          memcpy_0(v307, v305, v294);
                        }
                        v308 = v865;
                        if ( v865 )
                        {
                          *((_DWORD *)v302 + 8) = v299;
                          v309 = GetProcessHeap();
                          v310 = HeapAlloc(v309, 8u, v299);
                          if ( !v310 )
                          {
                            v290 = -1073741801;
                            goto LABEL_405;
                          }
                          v302[5] = v310;
                          memcpy_0(v310, v308, v299);
                        }
                        else
                        {
                          *((_DWORD *)v302 + 8) = 0;
                          v302[5] = 0LL;
                        }
                        pcchLength = (size_t)v302;
                        v290 = 0;
                        v302 = 0LL;
LABEL_405:
                        if ( v302 )
                        {
                          v311 = (void *)v302[1];
                          if ( v311 )
                          {
                            v312 = GetProcessHeap();
                            HeapFree(v312, 0, v311);
                            v302[1] = 0LL;
                          }
                          v313 = (void *)v302[3];
                          if ( v313 )
                          {
                            v314 = GetProcessHeap();
                            HeapFree(v314, 0, v313);
                            v302[3] = 0LL;
                          }
                          v315 = (void *)v302[5];
                          if ( v315 )
                          {
                            v316 = GetProcessHeap();
                            HeapFree(v316, 0, v315);
                            v302[5] = 0LL;
                          }
                          v317 = GetProcessHeap();
                          HeapFree(v317, 0, v302);
                        }
                        goto LABEL_413;
                      }
                      v155 = (v862 + 7) & 0xFFFFFFF8;
                      if ( v155 < v862 )
                      {
                        v154 = -1073741675;
                        goto LABEL_227;
                      }
                      v862 = (v862 + 7) & 0xFFFFFFF8;
                      v156 = v155;
                      v157 = GetProcessHeap();
                      v158 = HeapAlloc(v157, 8u, v156);
                      if ( v158 )
                      {
                        v976 = (SIZE_T)v158;
                        *v158 = Size;
                        v154 = RtlULongLongAdd((unsigned __int64)v158, 4LL, &v976);
                        if ( v154 < 0
                          || (v160 = v976,
                              *(_DWORD *)v976 = HIDWORD(Size),
                              v154 = RtlULongLongAdd(v160, v159, &v976),
                              v154 < 0) )
                        {
                          v153 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v158 + v862 - 8) = v934;
                          memcpy_0((void *)v976, Src, HIDWORD(Size));
                          v151 = v862;
                          v153 = v158;
                          j = v158;
                          v158 = 0LL;
                        }
                        if ( !v158 )
                          goto LABEL_226;
                        v161 = GetProcessHeap();
                        HeapFree(v161, 0, v158);
                      }
                      else
                      {
                        v154 = -1073741801;
                      }
                      v153 = j;
LABEL_226:
                      v66 = 0LL;
                      goto LABEL_227;
                    }
LABEL_530:
                    v24 = v839;
                    goto LABEL_531;
                  }
LABEL_181:
                  v835 = RtlULongLongAdd((unsigned __int64)v124, 4LL, (unsigned __int64 *)&v852);
                  v22 = v835;
                  if ( v835 < 0 )
                    goto LABEL_186;
                  if ( v130 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v131 = v852;
                    *v130 = v122;
                    *v131 = v874;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_186;
                  }
LABEL_165:
                  v22 = -1073741789;
                  v835 = -1073741789;
                  goto LABEL_530;
                }
              }
            }
            if ( v22 < 0 )
              goto LABEL_530;
            goto LABEL_169;
          }
          v95 = (int *)Src;
          v846 = (size_t)Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&dwBytes_4);
              v835 = v96;
              v22 = v96;
              if ( v96 >= 0 )
                v98 = dwBytes_4;
              v878 = v98;
              if ( v96 < 0 )
                goto LABEL_126;
              v835 = RtlULongLongAdd(v97, v98, &v846);
              v22 = v835;
              if ( v835 < 0 )
                goto LABEL_126;
              v95 = (int *)v846;
            }
            while ( v99 + 1 < (unsigned int)Size );
          }
          v835 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v852);
          v22 = v835;
          if ( v835 < 0 )
            goto LABEL_126;
          if ( v100 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = v852;
            *v100 = 8;
            *v101 = v933;
            LODWORD(Size) = Size + 1;
            goto LABEL_126;
          }
LABEL_124:
          v22 = -1073741789;
          goto LABEL_129;
        }
      }
    }
LABEL_109:
    if ( v22 < 0 )
      goto LABEL_531;
    goto LABEL_110;
  }
LABEL_1049:
  v833 = GetDlgItem(v3, 1);
  SetFocus(v833);
}
