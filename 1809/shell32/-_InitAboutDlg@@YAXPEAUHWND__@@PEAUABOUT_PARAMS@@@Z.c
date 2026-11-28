/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18028CDE4
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180286930 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18028CC58 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18028CD34 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180292F94 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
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
  SIZE_T v28; // rsi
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
  size_t v171; // rsi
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
  unsigned __int64 v185; // r12
  unsigned __int64 v186; // r14
  char *v187; // rax
  char *v188; // r12
  unsigned __int8 v189; // dl
  unsigned __int64 v190; // rcx
  _BYTE *v191; // r10
  int v192; // r11d
  unsigned __int8 *v193; // r8
  unsigned int v194; // esi
  unsigned int v195; // eax
  int v196; // r13d
  int v197; // r11d
  char v198; // r9
  size_t v199; // rcx
  int v200; // r8d
  unsigned int v201; // r11d
  int v202; // ecx
  char v203; // r9
  unsigned __int64 v204; // r13
  _BYTE *v205; // rdx
  int v206; // edi
  unsigned __int8 *v207; // rcx
  int v208; // r15d
  int v209; // r14d
  int v210; // r12d
  int v211; // r10d
  int v212; // r9d
  int v213; // r11d
  unsigned int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  int v217; // r11d
  unsigned int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  unsigned int v222; // r8d
  int v223; // r11d
  int v224; // r8d
  unsigned int v225; // r11d
  unsigned int v226; // r8d
  int v227; // r11d
  int v228; // r8d
  int v229; // r11d
  unsigned int v230; // r8d
  int v231; // r11d
  int v232; // r8d
  int v233; // r11d
  unsigned int v234; // r8d
  unsigned int v235; // r11d
  int v236; // r8d
  unsigned int v237; // r14d
  HANDLE v238; // rax
  _DWORD *v239; // rax
  _DWORD *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rax
  HANDLE v243; // rax
  _OWORD *v244; // rax
  HANDLE v245; // rax
  _QWORD *v246; // rax
  void *v247; // r12
  HANDLE v248; // rax
  void *v249; // r12
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  HANDLE v261; // rax
  const void **v262; // r15
  int v263; // r9d
  int v264; // r14d
  int v265; // r9d
  unsigned int v266; // eax
  unsigned int v267; // esi
  HANDLE v268; // rax
  _DWORD *v269; // rsi
  void *v270; // rcx
  void *v271; // rcx
  HANDLE v272; // rax
  int v273; // esi
  int v274; // eax
  int v275; // ecx
  unsigned int v276; // eax
  int v277; // eax
  unsigned int v278; // r9d
  unsigned int *v279; // rcx
  unsigned int v280; // r15d
  int v281; // r10d
  int v282; // r10d
  unsigned __int64 v283; // rax
  unsigned int *v284; // rcx
  unsigned int v285; // r15d
  int v286; // r9d
  int v287; // r10d
  int v288; // r10d
  unsigned __int64 v289; // rax
  int v290; // ecx
  int v291; // r11d
  unsigned int v292; // eax
  unsigned int v293; // esi
  HANDLE v294; // rax
  unsigned int *v295; // rax
  unsigned int *v296; // rsi
  signed int v297; // eax
  unsigned int v298; // edx
  FARPROC v299; // rax
  int v300; // eax
  signed int v301; // r14d
  SIZE_T v302; // r13
  unsigned __int64 v303; // r10
  unsigned __int64 v304; // r15
  unsigned __int64 v305; // r8
  unsigned int v306; // ecx
  __int64 v307; // r11
  unsigned int v308; // eax
  unsigned int v309; // r9d
  _DWORD *v310; // r15
  unsigned int v311; // eax
  unsigned int v312; // r8d
  unsigned int v313; // r9d
  SIZE_T v314; // rcx
  unsigned int v315; // eax
  unsigned int v316; // ecx
  unsigned int v317; // eax
  int v318; // r8d
  HANDLE v319; // rax
  _QWORD *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rax
  unsigned int v323; // eax
  unsigned int v324; // r14d
  HANDLE v325; // rax
  void *v326; // rax
  const void *v327; // r14
  unsigned int v328; // eax
  size_t v329; // r15
  HANDLE v330; // rax
  void *v331; // rax
  void *v332; // r15
  HANDLE v333; // rax
  void *v334; // r15
  HANDLE v335; // rax
  void *v336; // r15
  HANDLE v337; // rax
  HANDLE v338; // rax
  _QWORD *v339; // rsi
  void *v340; // r12
  HANDLE v341; // rax
  void *v342; // r12
  HANDLE v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  unsigned __int8 *v346; // r12
  unsigned __int64 v347; // r14
  void *v348; // rax
  void *v349; // rdx
  int v350; // r11d
  DirectUI *v351; // r15
  unsigned __int8 *v352; // rax
  DirectUI *v353; // r10
  int v354; // esi
  unsigned int v355; // r8d
  int v356; // r13d
  char v357; // r9
  unsigned __int8 *v358; // r12
  int v359; // eax
  int v360; // ecx
  unsigned int v361; // esi
  char v362; // r9
  unsigned __int64 v363; // r12
  _BYTE *v364; // r14
  int v365; // ebx
  unsigned __int8 *v366; // rcx
  int v367; // r15d
  int v368; // r10d
  int v369; // r11d
  int v370; // r9d
  int v371; // eax
  int v372; // r9d
  unsigned int v373; // r8d
  unsigned int v374; // r11d
  unsigned int v375; // r8d
  unsigned int v376; // r11d
  int v377; // r8d
  unsigned int v378; // r11d
  unsigned int v379; // r8d
  unsigned int v380; // r11d
  int v381; // r8d
  unsigned int v382; // r11d
  int v383; // r8d
  unsigned int v384; // r11d
  unsigned int v385; // r8d
  unsigned int v386; // r11d
  int v387; // r8d
  unsigned int v388; // r11d
  int v389; // r8d
  unsigned int v390; // r11d
  unsigned int v391; // r8d
  unsigned int v392; // r11d
  int v393; // r8d
  unsigned int v394; // r11d
  unsigned int v395; // r8d
  unsigned int v396; // ecx
  int v397; // r11d
  unsigned __int64 k; // rax
  unsigned int *v399; // rsi
  int v400; // r14d
  unsigned int v401; // r9d
  unsigned int *v402; // r13
  HANDLE v403; // rax
  int v404; // r10d
  int v405; // r14d
  int v406; // r9d
  unsigned int v407; // r10d
  SIZE_T v408; // r12
  int v409; // r10d
  int v410; // r9d
  unsigned int v411; // r9d
  void *v412; // r11
  void *v413; // rsi
  void *v414; // r13
  size_t v415; // r9
  size_t v416; // r11
  int *v417; // r9
  SIZE_T v418; // r11
  int v419; // eax
  unsigned __int64 v420; // r9
  unsigned int v421; // r10d
  HANDLE v422; // rax
  void *v423; // r15
  HANDLE v424; // rax
  _QWORD *v425; // r15
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  _QWORD *v437; // rsi
  void *v438; // r15
  HANDLE v439; // rax
  void *v440; // r15
  HANDLE v441; // rax
  void *v442; // r15
  HANDLE v443; // rax
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  int v447; // r9d
  int *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  _QWORD *v453; // rax
  LPVOID v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r9d
  _DWORD *v458; // rax
  LPVOID v459; // rcx
  unsigned int v460; // r10d
  int v461; // r9d
  int v462; // r10d
  void *v463; // r11
  unsigned int *v464; // rcx
  unsigned int v465; // esi
  int v466; // r9d
  int v467; // r9d
  unsigned int *v468; // rax
  unsigned int v469; // esi
  unsigned int *v470; // rcx
  unsigned int v471; // r15d
  unsigned int v472; // r10d
  const void *v473; // r11
  int v474; // r9d
  int v475; // r9d
  _DWORD *v476; // rax
  int v477; // ecx
  void *v478; // rbx
  HANDLE v479; // rax
  void *v480; // rbx
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  int v484; // ebx
  int *v485; // r10
  unsigned __int64 v486; // r10
  unsigned int v487; // r9d
  int v488; // r11d
  int v489; // esi
  _DWORD *v490; // r10
  void *v491; // rcx
  unsigned int v492; // r10d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  int v497; // esi
  unsigned int *v498; // r10
  const void *v499; // rdx
  void *v500; // rcx
  unsigned int v501; // r10d
  int *v502; // r10
  unsigned __int64 v503; // r10
  unsigned int v504; // r9d
  int v505; // r11d
  _DWORD *v506; // r10
  _QWORD *v507; // rax
  unsigned int v508; // ecx
  unsigned int v509; // r9d
  void *v510; // r11
  unsigned int v511; // r13d
  _QWORD *v512; // r12
  int v513; // esi
  void *v514; // r9
  __int64 *v515; // r11
  unsigned int v516; // eax
  unsigned int v517; // esi
  HANDLE v518; // rax
  char *v519; // rax
  char *v520; // r15
  unsigned int v521; // r10d
  size_t v522; // rcx
  HANDLE v523; // rax
  int v524; // esi
  _QWORD *v525; // r15
  int v526; // esi
  size_t v527; // r13
  DirectUI *v528; // rsi
  unsigned __int8 *v529; // r8
  unsigned __int8 v530; // dl
  unsigned __int64 i; // rcx
  signed int v532; // r11d
  int v533; // r10d
  _BYTE *v534; // r9
  unsigned int v535; // eax
  char v536; // r10
  int v537; // edi
  size_t v538; // rcx
  int v539; // r8d
  int v540; // ecx
  unsigned int v541; // r10d
  int v542; // ecx
  char v543; // bl
  int v544; // ecx
  _BYTE *v545; // rdx
  SIZE_T v546; // rdi
  int v547; // r12d
  int v548; // r15d
  int v549; // r14d
  int v550; // esi
  unsigned __int8 *v551; // r8
  unsigned int v552; // r13d
  int v553; // r9d
  int v554; // r8d
  size_t v555; // rax
  int v556; // r8d
  int v557; // r10d
  unsigned int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  unsigned int v566; // r11d
  unsigned int v567; // r10d
  int v568; // r11d
  unsigned int v569; // r10d
  unsigned int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  unsigned int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  unsigned int v578; // r11d
  unsigned int v579; // r10d
  int v580; // r10d
  unsigned int v581; // esi
  HANDLE v582; // rax
  _DWORD *v583; // rax
  _DWORD *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rax
  HANDLE v587; // rax
  _OWORD *v588; // rax
  HANDLE v589; // rax
  _QWORD *v590; // rax
  void *v591; // r13
  HANDLE v592; // rax
  void *v593; // r13
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  HANDLE v605; // rax
  const void **v606; // r15
  int v607; // esi
  int v608; // r9d
  int v609; // r9d
  unsigned int v610; // eax
  unsigned int v611; // ebx
  HANDLE v612; // rax
  _DWORD *v613; // rbx
  SIZE_T v614; // rcx
  SIZE_T v615; // rcx
  HANDLE v616; // rax
  int v617; // eax
  int v618; // ecx
  unsigned int v619; // eax
  int v620; // eax
  unsigned int v621; // r9d
  unsigned int *v622; // rcx
  int v623; // ebx
  unsigned int v624; // r15d
  int v625; // ebx
  unsigned __int64 v626; // rax
  unsigned int *v627; // rcx
  int v628; // ebx
  unsigned int v629; // r15d
  int v630; // r9d
  int v631; // ebx
  unsigned __int64 v632; // rax
  int v633; // ecx
  int v634; // r10d
  int v635; // r11d
  unsigned int v636; // eax
  unsigned int v637; // ebx
  HANDLE v638; // rax
  _DWORD *v639; // rax
  _DWORD *v640; // rbx
  signed int LastError; // eax
  unsigned int v642; // edx
  FARPROC ProcAddress; // rax
  int v644; // eax
  signed int v645; // esi
  __int64 v646; // r11
  unsigned __int64 v647; // r15
  unsigned __int64 v648; // r8
  unsigned int v649; // ecx
  __int64 v650; // rbx
  unsigned int v651; // eax
  unsigned int v652; // r9d
  _DWORD *v653; // rbx
  unsigned __int64 v654; // r10
  unsigned int v655; // eax
  unsigned int v656; // r8d
  unsigned int v657; // r9d
  SIZE_T v658; // rcx
  unsigned int v659; // eax
  unsigned int v660; // ecx
  unsigned int v661; // eax
  int v662; // r8d
  HANDLE v663; // rax
  _DWORD *v664; // rax
  _QWORD *v665; // rbx
  unsigned int v666; // eax
  size_t v667; // rsi
  HANDLE v668; // rax
  void *v669; // rax
  unsigned int v670; // eax
  unsigned int v671; // esi
  HANDLE v672; // rax
  void *v673; // rax
  const void *v674; // r15
  unsigned int v675; // eax
  size_t v676; // rsi
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  void *v683; // r15
  HANDLE v684; // rax
  HANDLE v685; // rax
  _QWORD *v686; // rbx
  void *v687; // r15
  HANDLE v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  HANDLE v693; // rax
  __int64 *v694; // r13
  __int64 v695; // rsi
  unsigned __int64 v696; // rsi
  DirectUI *v697; // rax
  void *v698; // rdx
  int v699; // r10d
  DirectUI *v700; // r15
  unsigned __int8 *v701; // rax
  DirectUI *v702; // r9
  unsigned int v703; // r8d
  int v704; // r13d
  int v705; // ebx
  char v706; // di
  unsigned __int8 *v707; // r11
  int v708; // eax
  unsigned int v709; // ebx
  unsigned int v710; // r11d
  int v711; // ecx
  char v712; // r10
  int v713; // ebx
  int v714; // r13d
  _BYTE *v715; // r12
  unsigned __int8 *v716; // r14
  SIZE_T v717; // rsi
  int v718; // r15d
  int v719; // r10d
  int v720; // r9d
  int v721; // eax
  unsigned int v722; // r10d
  int v723; // r11d
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r11d
  unsigned int v727; // r8d
  int v728; // r11d
  int v729; // r8d
  unsigned int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  unsigned int v736; // r11d
  unsigned int v737; // r8d
  int v738; // r11d
  int v739; // r8d
  int v740; // r11d
  int v741; // r8d
  int v742; // r11d
  int v743; // r8d
  unsigned int v744; // r11d
  int v745; // r8d
  unsigned int v746; // r11d
  unsigned int v747; // r8d
  unsigned int v748; // ecx
  unsigned __int64 j; // rax
  int v750; // edi
  unsigned int v751; // r9d
  _DWORD *v752; // r13
  HANDLE v753; // rax
  int v754; // esi
  int v755; // r9d
  SIZE_T v756; // r15
  int v757; // r11d
  int v758; // r9d
  unsigned int v759; // r9d
  void *v760; // r10
  const void *v761; // rbx
  void *v762; // r13
  unsigned __int64 v763; // r9
  SIZE_T v764; // r11
  int *v765; // r9
  SIZE_T v766; // r11
  int v767; // eax
  unsigned __int64 v768; // r9
  unsigned int v769; // r10d
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  _QWORD *v773; // r15
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  unsigned int *v794; // rbx
  unsigned int v795; // r9d
  int v796; // r10d
  int *v797; // rax
  __int64 v798; // r10
  int v799; // r9d
  int v800; // r9d
  _QWORD *v801; // rax
  int v802; // eax
  void *v803; // rbx
  HWND v804; // rax
  HWND v805; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v807; // [rsp+40h] [rbp-C0h]
  int v808; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  void *v811; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v812; // [rsp+58h] [rbp-A8h]
  SIZE_T v813; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v814; // [rsp+68h] [rbp-98h] BYREF
  void *v815; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v816; // [rsp+78h] [rbp-88h]
  size_t v817; // [rsp+80h] [rbp-80h] BYREF
  size_t v818; // [rsp+88h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  int v820; // [rsp+98h] [rbp-68h]
  int v821; // [rsp+9Ch] [rbp-64h]
  int v822; // [rsp+A0h] [rbp-60h]
  unsigned int v823; // [rsp+A4h] [rbp-5Ch]
  int v824; // [rsp+A8h] [rbp-58h]
  int v825; // [rsp+ACh] [rbp-54h]
  int v826; // [rsp+B0h] [rbp-50h]
  int v827; // [rsp+B4h] [rbp-4Ch]
  unsigned int v828; // [rsp+B8h] [rbp-48h]
  unsigned int v829[3]; // [rsp+BCh] [rbp-44h] BYREF
  size_t v830; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v831; // [rsp+D0h] [rbp-30h]
  int v832; // [rsp+D8h] [rbp-28h]
  int v833; // [rsp+DCh] [rbp-24h]
  unsigned int v834; // [rsp+E0h] [rbp-20h]
  unsigned int v835; // [rsp+E4h] [rbp-1Ch]
  int v836; // [rsp+E8h] [rbp-18h]
  int v837; // [rsp+ECh] [rbp-14h]
  void *v838; // [rsp+F0h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  SIZE_T v840; // [rsp+100h] [rbp+0h] BYREF
  SIZE_T v841; // [rsp+108h] [rbp+8h] BYREF
  void *v842; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v843; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v844; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v845; // [rsp+120h] [rbp+20h]
  unsigned __int64 v846; // [rsp+128h] [rbp+28h]
  LPVOID v847; // [rsp+130h] [rbp+30h]
  LPCWSTR lpString; // [rsp+138h] [rbp+38h] BYREF
  SIZE_T v849; // [rsp+140h] [rbp+40h]
  int v850; // [rsp+148h] [rbp+48h]
  int v851; // [rsp+14Ch] [rbp+4Ch]
  int v852; // [rsp+150h] [rbp+50h]
  unsigned int v853; // [rsp+158h] [rbp+58h]
  int v854; // [rsp+160h] [rbp+60h]
  LPVOID v855; // [rsp+168h] [rbp+68h]
  int v856; // [rsp+170h] [rbp+70h]
  unsigned int v857; // [rsp+174h] [rbp+74h]
  unsigned int v858; // [rsp+178h] [rbp+78h] BYREF
  int v859; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v860; // [rsp+180h] [rbp+80h]
  int v861; // [rsp+184h] [rbp+84h]
  unsigned int v862; // [rsp+188h] [rbp+88h]
  unsigned int v863; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v864; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v865; // [rsp+194h] [rbp+94h]
  int v866; // [rsp+198h] [rbp+98h]
  int v867; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v868; // [rsp+1A0h] [rbp+A0h]
  unsigned int *v869; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v870; // [rsp+1B0h] [rbp+B0h]
  LPVOID v871; // [rsp+1B8h] [rbp+B8h]
  unsigned __int16 *v872; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v873; // [rsp+1C8h] [rbp+C8h]
  int v874; // [rsp+1CCh] [rbp+CCh]
  unsigned int v875; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v876; // [rsp+1D4h] [rbp+D4h]
  unsigned int v877; // [rsp+1D8h] [rbp+D8h]
  SIZE_T v878; // [rsp+1E0h] [rbp+E0h] BYREF
  int v879; // [rsp+1E8h] [rbp+E8h]
  unsigned int v880; // [rsp+1ECh] [rbp+ECh] BYREF
  unsigned int v881; // [rsp+1F0h] [rbp+F0h]
  unsigned int v882; // [rsp+1F4h] [rbp+F4h]
  unsigned __int64 v883; // [rsp+1F8h] [rbp+F8h]
  LPVOID v884; // [rsp+200h] [rbp+100h]
  LPVOID v885; // [rsp+208h] [rbp+108h]
  LPVOID v886; // [rsp+210h] [rbp+110h]
  unsigned int v887; // [rsp+218h] [rbp+118h]
  int v888; // [rsp+21Ch] [rbp+11Ch]
  int v889; // [rsp+220h] [rbp+120h]
  unsigned int v890; // [rsp+224h] [rbp+124h]
  int v891; // [rsp+228h] [rbp+128h]
  int v892; // [rsp+230h] [rbp+130h]
  int v893; // [rsp+238h] [rbp+138h]
  int v894; // [rsp+240h] [rbp+140h]
  int v895; // [rsp+244h] [rbp+144h]
  unsigned int v896; // [rsp+248h] [rbp+148h]
  int v897; // [rsp+24Ch] [rbp+14Ch]
  LPVOID v898; // [rsp+250h] [rbp+150h]
  LPVOID v899; // [rsp+258h] [rbp+158h]
  int v900; // [rsp+260h] [rbp+160h]
  int v901; // [rsp+264h] [rbp+164h]
  int *v902; // [rsp+268h] [rbp+168h] BYREF
  int v903; // [rsp+270h] [rbp+170h]
  unsigned int v904; // [rsp+274h] [rbp+174h]
  __int64 *v905; // [rsp+278h] [rbp+178h]
  DirectUI *v906; // [rsp+280h] [rbp+180h]
  int v907; // [rsp+288h] [rbp+188h]
  int v908; // [rsp+28Ch] [rbp+18Ch]
  int v909; // [rsp+290h] [rbp+190h]
  unsigned int v910; // [rsp+298h] [rbp+198h]
  unsigned int v911; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v912; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v913; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v914; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v915; // [rsp+2B8h] [rbp+1B8h]
  size_t v916; // [rsp+2C0h] [rbp+1C0h]
  size_t v917; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v918; // [rsp+2D0h] [rbp+1D0h]
  size_t v919; // [rsp+2D8h] [rbp+1D8h]
  size_t v920; // [rsp+2E0h] [rbp+1E0h]
  void *v921; // [rsp+2E8h] [rbp+1E8h]
  HWND hDlg; // [rsp+2F0h] [rbp+1F0h]
  size_t Size; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v924; // [rsp+300h] [rbp+200h]
  void *Src; // [rsp+308h] [rbp+208h]
  void *v926; // [rsp+310h] [rbp+210h]
  unsigned __int64 v927; // [rsp+318h] [rbp+218h]
  __int64 *v928; // [rsp+320h] [rbp+220h]
  __int64 v929; // [rsp+328h] [rbp+228h]
  __int64 *v930; // [rsp+330h] [rbp+230h]
  __int64 v931; // [rsp+338h] [rbp+238h]
  unsigned __int64 v932; // [rsp+340h] [rbp+240h]
  unsigned __int64 v933; // [rsp+348h] [rbp+248h]
  HMODULE phModule; // [rsp+350h] [rbp+250h] BYREF
  int *v935; // [rsp+358h] [rbp+258h]
  _QWORD *v936; // [rsp+360h] [rbp+260h]
  _DWORD *v937; // [rsp+368h] [rbp+268h]
  void *v938; // [rsp+370h] [rbp+270h]
  unsigned int *v939; // [rsp+378h] [rbp+278h]
  _DWORD *v940; // [rsp+380h] [rbp+280h]
  __int64 v941; // [rsp+388h] [rbp+288h]
  void *v942; // [rsp+390h] [rbp+290h]
  void *v943; // [rsp+398h] [rbp+298h]
  unsigned __int64 v944; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v945; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v946; // [rsp+3B0h] [rbp+2B0h]
  int v947; // [rsp+3B4h] [rbp+2B4h]
  SIZE_T v948; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v949; // [rsp+3C0h] [rbp+2C0h]
  __int64 v950; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v951; // [rsp+3D0h] [rbp+2D0h]
  __int64 v952; // [rsp+3D8h] [rbp+2D8h]
  size_t v953; // [rsp+3E0h] [rbp+2E0h]
  HMODULE hModule; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v955; // [rsp+3F0h] [rbp+2F0h]
  size_t v956; // [rsp+3F8h] [rbp+2F8h]
  _QWORD v957[2]; // [rsp+400h] [rbp+300h] BYREF
  unsigned int v958; // [rsp+410h] [rbp+310h]
  unsigned int v959; // [rsp+414h] [rbp+314h]
  int v960; // [rsp+418h] [rbp+318h]
  _QWORD v961[2]; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v962; // [rsp+430h] [rbp+330h]
  unsigned int v963; // [rsp+434h] [rbp+334h]
  int v964; // [rsp+438h] [rbp+338h]
  int *v965; // [rsp+440h] [rbp+340h]
  _QWORD *v966; // [rsp+448h] [rbp+348h]
  __int64 v967; // [rsp+450h] [rbp+350h]
  DWORD v968; // [rsp+458h] [rbp+358h] BYREF
  HKEY phkResult; // [rsp+460h] [rbp+360h] BYREF
  unsigned __int64 v970; // [rsp+468h] [rbp+368h] BYREF
  int pvData; // [rsp+470h] [rbp+370h] BYREF
  int v972; // [rsp+474h] [rbp+374h]
  __int16 v973; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v974[31]; // [rsp+482h] [rbp+382h] BYREF
  WCHAR String[200]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR v976[64]; // [rsp+650h] [rbp+550h] BYREF
  WCHAR Buffer[512]; // [rsp+6D0h] [rbp+5D0h] BYREF

  hDlg = hWnd;
  v3 = hWnd;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  StringCchCopyW((char *)String, 200LL, *((char **)a2 + 1));
  v4 = String[0];
  v5 = String;
  if ( !String[0] )
    goto LABEL_1094;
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
LABEL_1094:
    if ( GetWindowTextW(v3, Buffer, 512) )
    {
      StringCchPrintfW(v976, 64LL, Buffer, String);
      SetWindowTextW(v3, v976);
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
    v968 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_1090:
      RegCloseKey(phkResult);
      goto LABEL_1091;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, Buffer, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&lpString, &v968);
      v872 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v16 = v872;
      if ( v872 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v872, &v968);
        v16 = v872;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v968);
      v973 = 0;
      if ( GetSystemMetrics(22) )
      {
        v973 = 32;
        LoadStringW(g_hinst, 0x3Du, v974, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(String, 200LL, Buffer, lpString, v16, pcbData, &v973);
      SetDlgItemTextW(v3, 13579, String);
      LocalFree(v16);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v968) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v968);
    v872 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v902 = 0LL;
    v850 = 0;
    v874 = 0;
    *(_QWORD *)&v829[1] = 0LL;
    v861 = 0;
    v873 = 0;
    v18 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v829[1], (__int64)v18);
    v921 = *(void **)&v829[1];
    if ( !*(_QWORD *)&v829[1] )
    {
      v19 = -2147024882;
LABEL_1065:
      v484 = v859;
LABEL_1066:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v829[1]);
      if ( v19 >= 0 )
      {
        if ( v484 == 4 )
        {
          v972 = *v902;
LABEL_1079:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v902);
          if ( v850 < 0 || v972 != 1 )
            goto LABEL_1087;
          if ( LoadStringW(g_hinst, 0xCA00u, Buffer, 512) )
            SetDlgItemTextW(v3, 13586, Buffer);
          if ( LoadStringW(g_hinst, 0xCA02u, String, 200) )
          {
            v802 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v968);
            v803 = (void *)lpString;
            if ( !v802 && (int)StringCchPrintfW(Buffer, 512LL, String, lpString) >= 0 )
            {
              SetDlgItemTextW(v3, 51715, Buffer);
LABEL_1089:
              LocalFree(v803);
              goto LABEL_1090;
            }
          }
          else
          {
LABEL_1087:
            v803 = v872;
          }
          v804 = GetDlgItem(v3, 51715);
          ShowWindow(v804, 0);
          goto LABEL_1089;
        }
      }
      else
      {
        switch ( v19 )
        {
          case -805306316:
            v19 = -1073418222;
LABEL_1069:
            v850 = v19;
            goto LABEL_1079;
          case -805306139:
          case -1073425151:
            v19 = -1073418201;
            break;
          case -805306306:
            v19 = -1073418200;
            goto LABEL_1069;
        }
        if ( v19 != -2147024774 )
          goto LABEL_1069;
      }
      v850 = -1073418210;
      goto LABEL_1079;
    }
    v814 = 0LL;
    v818 = 0LL;
    lpMem = 0LL;
    v20 = 0LL;
    v846 = 0LL;
    v21 = 0LL;
    v847 = 0LL;
    Src = &unk_180678880;
    v879 = 0;
    v851 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v836 = -1;
    v24 = v23;
    if ( !v23 )
    {
      v19 = -1073741801;
      v807 = -1073741801;
      goto LABEL_117;
    }
    memcpy_0(v23, Src, Size);
    v25 = (unsigned int)Size;
    v20 = v24;
    v813 = (SIZE_T)v24;
    v920 = 8LL;
    v926 = &unk_1806787D0;
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, 8uLL);
    v838 = v27;
    v28 = (SIZE_T)v27;
    if ( !v27 )
    {
      v19 = -1073741801;
      v807 = -1073741801;
LABEL_116:
      v21 = (void *)v814;
LABEL_117:
      v818 = 0LL;
      v83 = lpMem;
      if ( lpMem )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v83);
        lpMem = 0LL;
      }
      v846 = 0LL;
      v85 = v847;
      if ( v847 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v85);
        v847 = 0LL;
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
        goto LABEL_1065;
      }
      if ( !v861 )
      {
LABEL_679:
        v484 = v874;
        v3 = hDlg;
        v946 = v873;
        v902 = (int *)v921;
        *(_QWORD *)&v829[1] = 0LL;
        goto LABEL_1066;
      }
      v816 = 0LL;
      v830 = 0LL;
      v831 = 0LL;
      v89 = 0LL;
      v883 = 0LL;
      v90 = 0LL;
      v884 = 0LL;
      v942 = &unk_180678880;
      v859 = 0;
      v916 = 160LL;
      v91 = GetProcessHeap();
      v92 = HeapAlloc(v91, 8u, 0xA0uLL);
      v93 = v92;
      if ( !v92 )
      {
LABEL_671:
        v830 = 0LL;
        v478 = v831;
        if ( v831 )
        {
          v479 = GetProcessHeap();
          HeapFree(v479, 0, v478);
          v831 = 0LL;
        }
        v883 = 0LL;
        v480 = v884;
        if ( v884 )
        {
          v481 = GetProcessHeap();
          HeapFree(v481, 0, v480);
          v884 = 0LL;
        }
        if ( v89 )
        {
          v482 = GetProcessHeap();
          HeapFree(v482, 0, v89);
        }
        if ( v90 )
        {
          v483 = GetProcessHeap();
          HeapFree(v483, 0, v90);
        }
        goto LABEL_679;
      }
      memcpy_0(v92, v942, v916);
      v94 = (unsigned int)v916;
      v89 = v93;
      v815 = v93;
      v943 = &unk_1806787D0;
      v917 = 8LL;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, 8uLL);
      v840 = (SIZE_T)v96;
      v90 = v96;
      if ( !v96 )
      {
LABEL_670:
        v90 = v816;
        goto LABEL_671;
      }
      memcpy_0(v96, v943, v917);
      v97 = v917;
      v816 = v90;
      v944 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
        || (v862 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
        || (int)RtlUIntAdd(v98, v94, &dwBytes_4) < 0
        || (v862 = dwBytes_4, v99 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v101 | v99) < 0)
        || (int)RtlUIntAdd(v100, v97, &dwBytes_4) < 0
        || (v862 = dwBytes_4, v102 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v105 | v102) < 0)
        || (int)RtlUIntAdd(v104, v103 + 8, &dwBytes_4) < 0
        || (v862 = dwBytes_4, v106 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v107 | v106) < 0) )
      {
        v89 = v93;
        goto LABEL_671;
      }
      HIDWORD(v830) = dwBytes;
      v108 = dwBytes;
      v109 = GetProcessHeap();
      v110 = HeapAlloc(v109, 8u, v108);
      if ( !v110 )
        goto LABEL_669;
      v831 = v110;
      LODWORD(v830) = 0;
      v909 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v110, 4LL, (unsigned __int64 *)&v842) < 0
        || v111 + 2 > (unsigned int *)((char *)v111 + HIDWORD(v830)) )
      {
        goto LABEL_669;
      }
      v114 = v842;
      *v111 = v112;
      *v114 = v909;
      v115 = v830 + 1;
      LODWORD(v830) = v830 + 1;
      if ( (_DWORD)v94 )
      {
        if ( v831 == v113 )
        {
          if ( (int)RtlUIntAdd(v112, v94, &dwBytes_4) < 0 )
            goto LABEL_669;
          v910 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v830), dwBytes_4, (unsigned int *)&v830 + 1) < 0 )
            goto LABEL_669;
          v115 = v830 + 1;
          LODWORD(v830) = v830 + 1;
          goto LABEL_689;
        }
        v485 = (int *)v831;
        *(_QWORD *)&v829[1] = v831;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v485, &dwBytes_4) >= 0 )
          {
            v910 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v486, dwBytes_4, (unsigned __int64 *)&v829[1]) < 0 )
              break;
            v485 = *(int **)&v829[1];
            if ( v488 + 1 >= v487 )
              goto LABEL_684;
          }
          goto LABEL_669;
        }
LABEL_684:
        v489 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v842);
        if ( v489 < 0 || (char *)v490 + v94 + 4 > (char *)v831 + HIDWORD(v830) )
          goto LABEL_669;
        v491 = v842;
        *v490 = v94;
        memcpy_0(v491, v93, v94);
        v115 = v830 + 1;
        v113 = 0LL;
        LODWORD(v830) = v830 + 1;
        v112 = 4;
      }
      else
      {
        v489 = -1073741811;
      }
      if ( v489 < 0 )
        goto LABEL_669;
LABEL_689:
      if ( v97 )
      {
        if ( v831 == v113 )
        {
          if ( (int)RtlUIntAdd(v112, v97, &dwBytes_4) < 0 )
            goto LABEL_669;
          v911 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v830), dwBytes_4, (unsigned int *)&v830 + 1) < 0 )
            goto LABEL_669;
          v115 = v830 + 1;
          LODWORD(v830) = v830 + 1;
          goto LABEL_704;
        }
        v493 = (int *)v831;
        *(_QWORD *)&v829[1] = v831;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v493, &dwBytes_4) >= 0 )
          {
            v911 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v494, dwBytes_4, (unsigned __int64 *)&v829[1]) < 0 )
              break;
            v493 = *(int **)&v829[1];
            if ( v496 + 1 >= v495 )
              goto LABEL_698;
          }
          goto LABEL_669;
        }
LABEL_698:
        v497 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v842);
        if ( v497 < 0 || (char *)v498 + v97 + 4 > (char *)v831 + HIDWORD(v830) )
          goto LABEL_669;
        v499 = (const void *)v840;
        v500 = v842;
        *v498 = v97;
        memcpy_0(v500, v499, v97);
        v115 = v830 + 1;
        LODWORD(v830) = v830 + 1;
        v113 = 0LL;
      }
      else
      {
        v497 = -1073741811;
      }
      if ( v497 < 0 )
        goto LABEL_669;
      v492 = 4;
LABEL_704:
      v945 = v944;
      if ( v831 == v113 )
      {
        if ( (int)RtlUIntAdd(v492, 8, &dwBytes_4) < 0 )
          goto LABEL_669;
        v912 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v830), dwBytes_4, (unsigned int *)&v830 + 1) < 0 )
          goto LABEL_669;
      }
      else
      {
        v502 = (int *)v831;
        *(_QWORD *)&v829[1] = v831;
        if ( v115 )
        {
          while ( (int)RtlUIntAdd(4u, *v502, &dwBytes_4) >= 0 )
          {
            v912 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v503, dwBytes_4, (unsigned __int64 *)&v829[1]) < 0 )
              break;
            v502 = *(int **)&v829[1];
            if ( v505 + 1 >= v504 )
              goto LABEL_712;
          }
          goto LABEL_669;
        }
LABEL_712:
        if ( (int)RtlULongLongAdd((unsigned __int64)v502, 4LL, (unsigned __int64 *)&v842) < 0
          || v506 + 3 > (_DWORD *)((char *)v831 + HIDWORD(v830)) )
        {
          goto LABEL_669;
        }
        v507 = v842;
        *v506 = 8;
        v501 = 4;
        *v507 = v945;
      }
      LODWORD(v830) = v830 + 1;
      if ( (int)RtlUIntAdd(v501, v501, &dwBytes_4) >= 0 )
      {
        v887 = dwBytes_4;
        if ( (int)RtlUIntAdd(v508, 8, v829) >= 0 )
        {
          v887 = v829[0];
          if ( (int)RtlUIntAdd(v509, v829[0], &dwBytes_4) >= 0 )
          {
            LODWORD(v814) = dwBytes_4;
            v511 = (unsigned int)v510;
            v811 = v510;
            v512 = v510;
            v886 = v510;
            v871 = v510;
            v829[0] = (unsigned int)v510;
            pcchLength = (size_t)v510;
            v834 = (unsigned int)v510;
            *(_QWORD *)&v829[1] = v510;
            v838 = v510;
            v865 = (unsigned int)v510;
            v918 = __rdtsc();
            v843 = 8;
            v513 = RtlUIntAdd(8u, SHIDWORD(v830), &v843);
            if ( v513 >= 0 )
            {
              v516 = (v843 + 7) & 0xFFFFFFF8;
              if ( v516 >= v843 )
              {
                v843 = (v843 + 7) & 0xFFFFFFF8;
                v517 = v516;
                v518 = GetProcessHeap();
                v519 = (char *)HeapAlloc(v518, 8u, v517);
                v515 = 0LL;
                v520 = v519;
                if ( v519 )
                {
                  v817 = (size_t)v519;
                  *(_DWORD *)v519 = v830;
                  v513 = RtlULongLongAdd((unsigned __int64)v519, 4LL, &v817);
                  if ( v513 < 0
                    || (v522 = v817, *(_DWORD *)v817 = HIDWORD(v830),
                                     v513 = RtlULongLongAdd(v522, v521, &v817),
                                     v513 < 0) )
                  {
                    v514 = v512;
                  }
                  else
                  {
                    *(_QWORD *)&v520[v843 - 8] = v918;
                    memcpy_0((void *)v817, v831, HIDWORD(v830));
                    v511 = v843;
                    v515 = 0LL;
                    v514 = v520;
                    v811 = v520;
                    v520 = 0LL;
                  }
                  if ( v520 )
                  {
                    v523 = GetProcessHeap();
                    HeapFree(v523, 0, v520);
                    v514 = v811;
                    v515 = 0LL;
                  }
                }
                else
                {
                  v513 = -1073741801;
                  v514 = v512;
                }
              }
              else
              {
                v513 = -1073741675;
              }
            }
            v524 = v513 | 0x10000000;
            if ( v524 < 0 )
              goto LABEL_1019;
            v949 = v515;
            v525 = v515;
            v950 = (__int64)v515;
            v951 = v515;
            v952 = (__int64)v515;
            v899 = v515;
            v948 = (SIZE_T)v515;
            v905 = v515;
            if ( v514 )
            {
              v528 = (DirectUI *)v511;
              v527 = 0LL;
              v906 = v528;
              if ( v528
                && (v841 = (SIZE_T)v528 + 8,
                    v527 = (size_t)DirectUI::HAlloc((DirectUI *)((char *)v528 + 8)),
                    (v878 = v527) != 0) )
              {
                v529 = (unsigned __int8 *)v811;
                v530 = 0;
                v812 = 0;
                for ( i = 0LL; i < (unsigned __int64)v528; ++i )
                  v530 ^= *((_BYTE *)v811 + i);
                v812 = v530;
                v532 = 0;
                v828 = 0;
                v833 = 0;
                v533 = -1;
                v832 = 0;
                v534 = (_BYTE *)v527;
                v970 = 0xC81ECB17B1B54A58uLL;
                v824 = -1;
                v535 = (unsigned __int8)v528 & 7;
                if ( ((unsigned __int8)v528 & 7) != 0 )
                {
                  v832 = 0;
                  v833 = 0;
                  v536 = 56;
                  v537 = 0;
                  do
                  {
                    v538 = (size_t)(v529 + 1);
                    v539 = *v529;
                    v817 = v538;
                    if ( v532 >= 4 )
                    {
                      v540 = (v539 << v536) | v833;
                      v833 = v540;
                    }
                    else
                    {
                      v540 = v833;
                      v537 |= v539 << (v536 - 32);
                    }
                    v529 = (unsigned __int8 *)v817;
                    ++v532;
                    v536 -= 8;
                  }
                  while ( v532 < (int)v535 );
                  v832 = v537;
                  v541 = v540 ^ 0x42F6B18D;
                  v532 = v537 ^ 0xB17A307A;
                  v542 = 0;
                  v828 = v537 ^ 0xB17A307A;
                  v824 = v541;
                  if ( ((unsigned __int8)v528 & 7) != 0 )
                  {
                    do
                    {
                      v840 = (SIZE_T)(v534 + 1);
                      if ( v542 >= 4 )
                      {
                        v541 = __ROL4__(v541, 8);
                        v543 = v541;
                      }
                      else
                      {
                        v532 = __ROL4__(v532, 8);
                        v543 = v532;
                      }
                      *v534 = v543;
                      ++v542;
                      v534 = (_BYTE *)v840;
                    }
                    while ( v542 < (int)v535 );
                    v532 = v828;
                    v541 = v824;
                  }
                  if ( v535 <= 4 )
                  {
                    v533 = 0;
                    v824 = 0;
                    if ( v535 < 4 )
                    {
                      v532 = (unsigned int)v532 >> (8 * (4 - v535)) << (8 * (4 - v535));
                      v828 = v532;
                    }
                  }
                  else
                  {
                    v533 = v541 >> (8 * (8 - v535)) << (8 * (8 - v535));
                    v824 = v533;
                  }
                }
                v840 = (unsigned __int64)v528 >> 3;
                if ( (unsigned __int64)v528 >> 3 )
                {
                  v544 = HIDWORD(v970);
                  v545 = v534 + 7;
                  v546 = v840;
                  v547 = v833;
                  v548 = v832;
                  LODWORD(v855) = HIWORD(HIDWORD(v970));
                  v549 = HIWORD(HIDWORD(v970));
                  v820 = 19032;
                  dwBytes = 19032;
                  dwBytes_4 = WORD1(v970);
                  LODWORD(v813) = WORD2(v970);
                  v550 = WORD2(v970);
                  v551 = v529 + 2;
                  v552 = HIDWORD(v970) ^ 0xB1B54A58;
                  v817 = (size_t)v551;
                  do
                  {
                    v553 = v551[1] | ((*v551 | ((*(v551 - 1) | (*(v551 - 2) << 8)) << 8)) << 8);
                    v554 = *(unsigned __int8 *)(v817 + 4) | ((*(unsigned __int8 *)(v817 + 3) | (v551[2] << 8)) << 8);
                    v555 = v817;
                    v817 += 8LL;
                    v556 = *(unsigned __int8 *)(v555 + 5) | (v554 << 8);
                    v557 = v556 ^ v533;
                    v558 = v553 ^ v544 ^ (v557 - dwBytes) ^ v532;
                    v559 = (__ROR4__(v558, 7) + WORD1(v970) * __ROR4__(v558 ^ v544, 15)) ^ v557;
                    v560 = (v550 * __ROR4__(v559 - 1313519016, 9) - __ROR4__(v559, 10)) ^ v558;
                    v561 = (__ROL4__(v560, 5) + v549 * __ROL4__(v550 ^ v560, 4)) ^ v559;
                    v562 = (HIDWORD(v970) - (v561 ^ 0xB1B54A58)) ^ v560;
                    v563 = (WORD1(v970) * (v562 - v820) - (v562 >> 6)) ^ v561;
                    v564 = (v820 * (v550 ^ __ROR4__(v563, 15))) ^ v562;
                    v565 = (v550 * (v549 + __ROR4__(~v564, 3))) ^ v563;
                    v566 = (v565 - HIDWORD(v970) - dwBytes) ^ v564;
                    v567 = (dwBytes_4 * (v566 ^ v549)) ^ __ROR4__(v566, 10) ^ v565;
                    v568 = __ROR4__(v567, 3) ^ (v550 * __ROL4__(v820 ^ v567, 6)) ^ v566;
                    v569 = (v820 * (__ROR4__(v568, 15) - v549)) ^ v567;
                    v570 = (v569 >> 15) ^ (dwBytes * __ROL4__(v569 - v550, 3)) ^ (v569 >> 1) ^ (dwBytes * (v569 ^ v549)) ^ v568;
                    v571 = (WORD1(v970) * (v570 - v550) - (v570 >> 13)) ^ v569;
                    v572 = __ROR4__(v571, 11) ^ (v550 * __ROR4__(-1313519016 - v571, 9)) ^ v570;
                    v573 = (v572 - v549 + 1313519016) ^ v571;
                    v574 = (dwBytes * (dwBytes_4 ^ v573) - __ROR4__(v573, 7)) ^ v572;
                    v575 = (WORD1(v970) * __ROL4__(v549 ^ v574, 4) - __ROR4__(v574, 16)) ^ v573;
                    v576 = (__ROR4__(v575, 4) + v550 * __ROR4__(-1313519016 - v575, 10)) ^ v574;
                    v577 = __ROR4__(v576, 9) ^ (v549 * __ROR4__(v576 + 1313519016, 4)) ^ v575;
                    v578 = (dwBytes * __ROL4__(v577 ^ HIDWORD(v970), 8) - __ROL4__(v577, 2)) ^ v576;
                    v579 = (WORD1(v970) * __ROR4__(HIDWORD(v970) - v578, 11) - __ROR4__(v578, 12)) ^ v577;
                    v544 = HIDWORD(v970);
                    LODWORD(v555) = (v579 >> 8) ^ (v550 * (v579 ^ WORD1(v970))) ^ v578;
                    v828 = v548 ^ v555;
                    v548 = v553;
                    v580 = v547 ^ v552 ^ v555 ^ v579;
                    v547 = v556;
                    v551 = (unsigned __int8 *)v817;
                    v824 = v580;
                    *(v545 - 4) = v828;
                    v828 = __ROR4__(v828, 8);
                    *v545 = v824;
                    v824 = __ROR4__(v824, 8);
                    *(v545 - 5) = v828;
                    v828 = __ROR4__(v828, 8);
                    *(v545 - 1) = v824;
                    v824 = __ROR4__(v824, 8);
                    *(v545 - 6) = v828;
                    v828 = __ROR4__(v828, 8);
                    *(v545 - 2) = v824;
                    v824 = __ROR4__(v824, 8);
                    *(v545 - 7) = v828;
                    *(v545 - 3) = v824;
                    v545 += 8;
                    v532 = __ROR4__(v828, 8);
                    v533 = __ROR4__(v824, 8);
                    v828 = v532;
                    v824 = v533;
                    --v546;
                  }
                  while ( v546 );
                  v530 = v812;
                  v19 = v807;
                  v512 = *(_QWORD **)&v829[1];
                  v525 = v905;
                  v528 = v906;
                  v527 = v878;
                }
                *(_QWORD *)((char *)v528 + v527) = v530;
                v581 = v841;
                v948 = v841;
                v899 = (LPVOID)v527;
                v949 = &qword_180678920;
                v950 = 8LL;
                v952 = 160LL;
                v951 = (__int64 *)xmmword_1806787E0;
                v582 = GetProcessHeap();
                v583 = HeapAlloc(v582, 8u, 0x30uLL);
                v584 = v583;
                if ( v583 )
                {
                  *v583 = v581;
                  v585 = GetProcessHeap();
                  v586 = HeapAlloc(v585, 8u, v581);
                  if ( v586 )
                  {
                    *((_QWORD *)v584 + 1) = v586;
                    memcpy_0(v586, (const void *)v527, v581);
                    v584[4] = 160;
                    v587 = GetProcessHeap();
                    v588 = HeapAlloc(v587, 8u, 0xA0uLL);
                    v527 = 0LL;
                    if ( !v588 )
                      goto LABEL_761;
                    *((_QWORD *)v584 + 3) = v588;
                    *v588 = xmmword_1806787E0[0];
                    v588[1] = xmmword_1806787E0[1];
                    v588[2] = xmmword_1806787E0[2];
                    v588[3] = xmmword_1806787E0[3];
                    v588[4] = xmmword_1806787E0[4];
                    v588[5] = xmmword_1806787E0[5];
                    v588[6] = xmmword_1806787E0[6];
                    v588[7] = xmmword_1806787E0[7];
                    v588[8] = xmmword_1806787E0[8];
                    v588[9] = xmmword_1806787E0[9];
                    v584[8] = 8;
                    v589 = GetProcessHeap();
                    v590 = HeapAlloc(v589, 8u, 8uLL);
                    if ( v590 )
                    {
                      *((_QWORD *)v584 + 5) = v590;
                      v525 = v584;
                      *v590 = qword_180678920;
                      v526 = 0;
                      v584 = 0LL;
                    }
                    else
                    {
LABEL_761:
                      v526 = -1073741801;
                    }
                  }
                  else
                  {
                    v526 = -1073741801;
                    v527 = 0LL;
                  }
                  if ( v584 )
                  {
                    v591 = (void *)*((_QWORD *)v584 + 1);
                    if ( v591 )
                    {
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v591);
                      *((_QWORD *)v584 + 1) = 0LL;
                    }
                    v593 = (void *)*((_QWORD *)v584 + 3);
                    if ( v593 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v593);
                      *((_QWORD *)v584 + 3) = 0LL;
                    }
                    v527 = *((_QWORD *)v584 + 5);
                    if ( v527 )
                    {
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, (LPVOID)v527);
                      v527 = 0LL;
                      *((_QWORD *)v584 + 5) = 0LL;
                    }
                    v596 = GetProcessHeap();
                    HeapFree(v596, 0, v584);
                  }
                }
                else
                {
                  v526 = -1073741801;
                  v527 = 0LL;
                }
                if ( v526 >= 0 )
                {
                  v886 = v525;
                  v525 = (_QWORD *)v527;
                }
              }
              else
              {
                v526 = -1073741823;
              }
              v597 = v899;
              if ( v899 )
              {
                v598 = GetProcessHeap();
                HeapFree(v598, 0, v597);
                v899 = (LPVOID)v527;
              }
              if ( v525 )
              {
                v599 = (void *)v525[1];
                if ( v599 )
                {
                  v600 = GetProcessHeap();
                  HeapFree(v600, 0, v599);
                  v525[1] = v527;
                }
                v601 = (void *)v525[3];
                if ( v601 )
                {
                  v602 = GetProcessHeap();
                  HeapFree(v602, 0, v601);
                  v525[3] = v527;
                }
                v603 = (void *)v525[5];
                if ( v603 )
                {
                  v604 = GetProcessHeap();
                  HeapFree(v604, 0, v603);
                  v525[5] = v527;
                }
                v605 = GetProcessHeap();
                HeapFree(v605, 0, v525);
              }
            }
            else
            {
              v526 = -1073741811;
              v527 = 0LL;
            }
            v524 = v526 | 0x10000000;
            if ( v524 < 0 )
              goto LABEL_1019;
            v606 = (const void **)v886;
            dwBytes = 4;
            v607 = RtlUIntAdd(4u, *(_DWORD *)v886, &dwBytes);
            if ( v607 < 0
              || (v607 = RtlUIntAdd(dwBytes, v608, &dwBytes), v607 < 0)
              || (v607 = RtlUIntAdd(dwBytes, *((_DWORD *)v606 + 4), &dwBytes), v607 < 0)
              || (v607 = RtlUIntAdd(dwBytes, v609, &dwBytes), v607 < 0) )
            {
              v610 = v863;
            }
            else
            {
              v607 = RtlUIntAdd(dwBytes, *((_DWORD *)v606 + 8), &dwBytes);
              v610 = v863;
              if ( v607 >= 0 )
                v610 = dwBytes;
              v863 = v610;
            }
            if ( v607 >= 0 )
            {
              v611 = v610;
              v612 = GetProcessHeap();
              v613 = HeapAlloc(v612, 8u, v611);
              if ( v613 )
              {
                *v613 = *(_DWORD *)v606;
                v813 = (SIZE_T)v613;
                v607 = RtlULongLongAdd((unsigned __int64)v613, 4LL, &v813);
                if ( v607 >= 0 )
                {
                  memcpy_0((void *)v813, v606[1], *(unsigned int *)v606);
                  v607 = RtlULongLongAdd(v813, *(unsigned int *)v606, &v813);
                  if ( v607 >= 0 )
                  {
                    v614 = v813;
                    *(_DWORD *)v813 = *((_DWORD *)v606 + 4);
                    v607 = RtlULongLongAdd(v614, 4LL, &v813);
                    if ( v607 >= 0 )
                    {
                      memcpy_0((void *)v813, v606[3], *((unsigned int *)v606 + 4));
                      v607 = RtlULongLongAdd(v813, *((unsigned int *)v606 + 4), &v813);
                      if ( v607 >= 0 )
                      {
                        v615 = v813;
                        *(_DWORD *)v813 = *((_DWORD *)v606 + 8);
                        v607 = RtlULongLongAdd(v615, 4LL, &v813);
                        if ( v607 >= 0 )
                        {
                          memcpy_0((void *)v813, v606[5], *((unsigned int *)v606 + 8));
                          v607 = RtlULongLongAdd(v813, *((unsigned int *)v606 + 8), &v813);
                          if ( v607 >= 0 )
                          {
                            v871 = v613;
                            v613 = (_DWORD *)v527;
                            v829[0] = v863;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v613 )
                {
                  v616 = GetProcessHeap();
                  HeapFree(v616, 0, v613);
                }
              }
              else
              {
                v607 = -1073741801;
              }
            }
            v524 = v607 | 0x10000000;
            if ( v524 < 0 )
              goto LABEL_1019;
            v953 = v527;
            v888 = v527;
            v956 = v527;
            v889 = v527;
            v864 = 8;
            v617 = RtlUIntAdd(8u, v814, &v864);
            v524 = v617 | 0x10000000;
            if ( v617 >= 0 )
            {
              v619 = (v864 + 7) & 0xFFFFFFF8;
              if ( v619 >= v864 )
              {
                v880 = (v864 + 7) & 0xFFFFFFF8;
                v620 = RtlUIntAdd(v619, v618, &v880);
                v621 = v881;
                v524 = v620;
                if ( v620 >= 0 )
                  v621 = v880;
                v881 = v621;
              }
              else
              {
                v524 = -1073741675;
              }
              if ( v524 < 0 )
                goto LABEL_1019;
              if ( v831 == (LPVOID)v527 || (unsigned int)v830 <= 1 )
                goto LABEL_815;
              v622 = (unsigned int *)v831;
              v623 = v527;
              v970 = (unsigned __int64)v831;
              while ( 1 )
              {
                v624 = *v622;
                v524 = RtlULongLongAdd((unsigned __int64)v622, 4LL, &v970);
                if ( v524 < 0 )
                  break;
                v524 = RtlULongLongAdd(v970, v624, &v970);
                if ( v524 < 0 )
                  break;
                v622 = (unsigned int *)v970;
                if ( ++v623 )
                {
                  v625 = *(_DWORD *)v970;
                  v524 = RtlULongLongAdd(v970, 4LL, &v970);
                  if ( v524 >= 0 )
                  {
                    v626 = v970;
                    v888 = v625;
                    if ( !v625 )
                      v626 = v527;
                    v953 = v626;
                  }
                  break;
                }
              }
              if ( v524 < 0 )
                goto LABEL_1019;
              if ( (unsigned int)v830 <= 2 )
              {
LABEL_815:
                v524 = -1073741811;
              }
              else
              {
                v627 = (unsigned int *)v831;
                v628 = v527;
                v970 = (unsigned __int64)v831;
                while ( 1 )
                {
                  v629 = *v627;
                  v524 = RtlULongLongAdd((unsigned __int64)v627, 4LL, &v970);
                  if ( v524 < 0 )
                    break;
                  v524 = RtlULongLongAdd(v970, v629, &v970);
                  if ( v524 < 0 )
                    break;
                  v627 = (unsigned int *)v970;
                  if ( (unsigned int)++v628 >= 2 )
                  {
                    v631 = *(_DWORD *)v970;
                    v524 = RtlULongLongAdd(v970, 4LL, &v970);
                    if ( v524 >= 0 )
                    {
                      v632 = v970;
                      v889 = v631;
                      if ( !v631 )
                        v632 = v527;
                      v956 = v632;
                    }
                    break;
                  }
                }
                if ( v524 < 0 )
                  goto LABEL_1019;
                dwBytes = 4;
                v524 = RtlUIntAdd(4u, v630, &dwBytes);
                if ( v524 < 0
                  || (v524 = RtlUIntAdd(dwBytes, v633, &dwBytes), v524 < 0)
                  || (v524 = RtlUIntAdd(dwBytes, v634, &dwBytes), v524 < 0)
                  || (v524 = RtlUIntAdd(dwBytes, 4, &dwBytes), v524 < 0) )
                {
                  v636 = v882;
                }
                else
                {
                  v524 = RtlUIntAdd(dwBytes, v635, &dwBytes);
                  v636 = v882;
                  if ( v524 >= 0 )
                    v636 = dwBytes;
                  v882 = v636;
                }
                if ( v524 < 0 )
                  goto LABEL_1019;
                if ( v636 > 0x400000 )
                {
                  v524 = -2147418113;
LABEL_1019:
                  v771 = v811;
                  if ( v811 )
                  {
                    v772 = GetProcessHeap();
                    HeapFree(v772, 0, v771);
                  }
                  v773 = v886;
                  if ( v886 )
                  {
                    v774 = (void *)*((_QWORD *)v886 + 1);
                    if ( v774 )
                    {
                      v775 = GetProcessHeap();
                      HeapFree(v775, 0, v774);
                      v773[1] = 0LL;
                    }
                    v776 = (void *)v773[3];
                    if ( v776 )
                    {
                      v777 = GetProcessHeap();
                      HeapFree(v777, 0, v776);
                      v773[3] = 0LL;
                    }
                    v778 = (void *)v773[5];
                    if ( v778 )
                    {
                      v779 = GetProcessHeap();
                      HeapFree(v779, 0, v778);
                      v773[5] = 0LL;
                    }
                    v780 = GetProcessHeap();
                    HeapFree(v780, 0, v773);
                    v886 = 0LL;
                  }
                  v781 = v871;
                  if ( v871 )
                  {
                    v782 = GetProcessHeap();
                    HeapFree(v782, 0, v781);
                  }
                  v783 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v784 = GetProcessHeap();
                    HeapFree(v784, 0, v783);
                  }
                  if ( v512 )
                  {
                    v785 = (void *)v512[1];
                    if ( v785 )
                    {
                      v786 = GetProcessHeap();
                      HeapFree(v786, 0, v785);
                      v512[1] = 0LL;
                    }
                    v787 = (void *)v512[3];
                    if ( v787 )
                    {
                      v788 = GetProcessHeap();
                      HeapFree(v788, 0, v787);
                      v512[3] = 0LL;
                    }
                    v789 = (void *)v512[5];
                    if ( v789 )
                    {
                      v790 = GetProcessHeap();
                      HeapFree(v790, 0, v789);
                      v512[5] = 0LL;
                    }
                    v791 = GetProcessHeap();
                    HeapFree(v791, 0, v512);
                  }
                  v792 = v838;
                  if ( v838 )
                  {
                    v793 = GetProcessHeap();
                    HeapFree(v793, 0, v792);
                  }
                  if ( v524 >= 0 )
                  {
                    if ( (_DWORD)v883 )
                    {
                      v794 = (unsigned int *)v884;
                      if ( v884 )
                      {
                        pcchLength = (size_t)v884;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v884, 4LL, &pcchLength) >= 0 )
                        {
                          v797 = (int *)pcchLength;
                          v947 = v796;
                          if ( !v796 )
                            v797 = 0LL;
                          v965 = v797;
                          if ( v796 == 4 )
                          {
                            v859 = *v797;
                            if ( v859 >= 0 && v795 > 1 )
                            {
                              v811 = v794;
                              v798 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v794, v798, (unsigned __int64 *)&v811) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v811, *v794, (unsigned __int64 *)&v811) >= 0 )
                              {
                                if ( v799 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v811, v798, (unsigned __int64 *)&v811) >= 0 )
                                  {
                                    v801 = v811;
                                    v955 = v800;
                                    if ( !v800 )
                                      v801 = 0LL;
                                    v966 = v801;
                                    if ( v800 == 8 )
                                      v967 = *v801;
                                  }
                                  break;
                                }
                                v794 = (unsigned int *)v811;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v89 = v815;
                  v90 = v816;
                  goto LABEL_671;
                }
                v834 = v636;
              }
            }
            if ( v524 < 0 )
              goto LABEL_1019;
            v637 = v834;
            v638 = GetProcessHeap();
            v639 = HeapAlloc(v638, 8u, v637);
            v640 = v639;
            if ( !v639 )
            {
              v524 = -805306345;
              goto LABEL_1019;
            }
            pcchLength = (size_t)v639;
            if ( !v871 )
            {
              v524 = -2147024809;
              goto LABEL_1019;
            }
            v961[0] = v871;
            v962 = v829[0];
            v963 = v834;
            v961[1] = v639;
            v964 = v527;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v644 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v961);
              v642 = v834;
              v524 = v644 | 0x10000000;
              if ( v644 >= 0 )
                v642 = v963;
              v834 = v642;
            }
            else
            {
              LastError = GetLastError();
              v524 = LastError;
              if ( LastError > 0 )
                v524 = (unsigned __int16)LastError | 0x80070000;
              if ( v524 >= 0 )
                v524 = -2147467259;
              v642 = v834;
            }
            if ( v524 == -805306333 )
            {
              v524 = -2147024774;
              goto LABEL_1019;
            }
            if ( v524 < 0 )
              goto LABEL_1019;
            v817 = v527;
            if ( v642 < 4 )
              goto LABEL_867;
            v646 = (unsigned int)*v640;
            LODWORD(v814) = *v640;
            v647 = -1LL;
            if ( v640 + 1 >= v640 )
              v647 = (unsigned __int64)(v640 + 1);
            v645 = v640 + 1 < v640 ? 0xC0000095 : 0;
            if ( v640 + 1 >= v640 )
            {
              if ( v642 - 4 < (unsigned int)v646 )
                goto LABEL_867;
              v648 = -1LL;
              if ( v647 + v646 >= v647 )
                v648 = v647 + v646;
              v645 = v647 + v646 < v647 ? 0xC0000095 : 0;
              if ( v647 + v646 >= v647 )
              {
                v649 = -1;
                if ( (unsigned int)v646 < 0xFFFFFFFC )
                  v649 = v646 + 4;
                v645 = (unsigned int)v646 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v646 + 4) >= 4 )
                {
                  if ( v642 - v649 >= 4 )
                  {
                    v650 = *(unsigned int *)v648;
                    LODWORD(v813) = *(_DWORD *)v648;
                    v527 = -1LL;
                    if ( v648 + 4 >= v648 )
                      v527 = v648 + 4;
                    v645 = v648 + 4 < v648 ? 0xC0000095 : 0;
                    if ( v648 + 4 < v648 )
                      goto LABEL_887;
                    v651 = v649 + 4;
                    v652 = -1;
                    if ( v649 + 4 >= v649 )
                      v652 = v649 + 4;
                    v645 = v651 < v649 ? 0xC0000095 : 0;
                    if ( v651 < v649 )
                      goto LABEL_887;
                    if ( v642 - v652 >= (unsigned int)v650 )
                    {
                      v654 = -1LL;
                      if ( v650 + v527 >= v527 )
                        v654 = v650 + v527;
                      v645 = v650 + v527 < v527 ? 0xC0000095 : 0;
                      if ( v650 + v527 < v527 )
                        goto LABEL_887;
                      v655 = v652 + v650;
                      v656 = -1;
                      if ( v652 + (unsigned int)v650 >= v652 )
                        v656 = v652 + v650;
                      v645 = v655 < v652 ? 0xC0000095 : 0;
                      if ( v655 < v652 )
                        goto LABEL_887;
                      if ( v642 - v656 >= 4 )
                      {
                        v657 = *(_DWORD *)v654;
                        LODWORD(v849) = *(_DWORD *)v654;
                        v658 = -1LL;
                        if ( v654 + 4 >= v654 )
                          v658 = v654 + 4;
                        v645 = v654 + 4 < v654 ? 0xC0000095 : 0;
                        v841 = v658;
                        if ( v654 + 4 < v654 )
                          goto LABEL_887;
                        v659 = v656 + 4;
                        v660 = -1;
                        if ( v656 + 4 >= v656 )
                          v660 = v656 + 4;
                        v645 = v659 < v656 ? 0xC0000095 : 0;
                        if ( v659 < v656 )
                          goto LABEL_887;
                        if ( v642 - v660 >= v657 )
                        {
                          v661 = v660 + v657;
                          v662 = -1;
                          if ( v660 + v657 >= v660 )
                            v662 = v660 + v657;
                          v645 = v661 < v660 ? 0xC0000095 : 0;
                          if ( v661 < v660 )
                            goto LABEL_887;
                          if ( v642 == v662 && v657 + (_DWORD)v650 + (_DWORD)v646 + 12LL == v642 )
                          {
                            v663 = GetProcessHeap();
                            v664 = HeapAlloc(v663, 8u, 0x30uLL);
                            v665 = v664;
                            if ( !v664 )
                            {
                              v645 = -1073741801;
                              v527 = 0LL;
LABEL_935:
                              v512 = (_QWORD *)v817;
                              v686 = 0LL;
                              if ( v645 < 0 )
                              {
                                v686 = (_QWORD *)v817;
                                v512 = 0LL;
                              }
                              *(_QWORD *)&v829[1] = v512;
                              if ( v686 )
                              {
                                v687 = (void *)v686[1];
                                if ( v687 )
                                {
                                  v688 = GetProcessHeap();
                                  HeapFree(v688, 0, v687);
                                  v686[1] = 0LL;
                                }
                                v689 = (void *)v686[3];
                                if ( v689 )
                                {
                                  v690 = GetProcessHeap();
                                  HeapFree(v690, 0, v689);
                                  v686[3] = 0LL;
                                }
                                v691 = (void *)v686[5];
                                if ( v691 )
                                {
                                  v692 = GetProcessHeap();
                                  HeapFree(v692, 0, v691);
                                  v686[5] = 0LL;
                                }
                                v693 = GetProcessHeap();
                                HeapFree(v693, 0, v686);
                                *(_QWORD *)&v829[1] = v512;
                              }
                              goto LABEL_888;
                            }
                            if ( v647 )
                            {
                              v666 = v814;
                              *(_DWORD *)v665 = v814;
                              v667 = v666;
                              v668 = GetProcessHeap();
                              v669 = HeapAlloc(v668, 8u, (unsigned int)v667);
                              if ( !v669 )
                              {
LABEL_914:
                                v645 = -1073741801;
                                v527 = 0LL;
                                goto LABEL_927;
                              }
                              v665[1] = v669;
                              memcpy_0(v669, (const void *)v647, v667);
                            }
                            else
                            {
                              *v664 = 0;
                              *((_QWORD *)v664 + 1) = 0LL;
                            }
                            if ( v527 )
                            {
                              v670 = v813;
                              *((_DWORD *)v665 + 4) = v813;
                              v671 = v670;
                              v672 = GetProcessHeap();
                              v673 = HeapAlloc(v672, 8u, v671);
                              if ( !v673 )
                                goto LABEL_914;
                              v665[3] = v673;
                              memcpy_0(v673, (const void *)v527, v671);
                              v527 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v665 + 4) = 0;
                              v665[3] = 0LL;
                            }
                            v674 = (const void *)v841;
                            if ( v841 )
                            {
                              v675 = v849;
                              *((_DWORD *)v665 + 8) = v849;
                              v676 = v675;
                              v677 = GetProcessHeap();
                              v678 = HeapAlloc(v677, 8u, (unsigned int)v676);
                              if ( !v678 )
                              {
                                v645 = -1073741801;
                                goto LABEL_927;
                              }
                              v665[5] = v678;
                              memcpy_0(v678, v674, v676);
                            }
                            else
                            {
                              *((_DWORD *)v665 + 8) = 0;
                              v665[5] = 0LL;
                            }
                            v817 = (size_t)v665;
                            v645 = 0;
                            v665 = 0LL;
LABEL_927:
                            if ( v665 )
                            {
                              v679 = (void *)v665[1];
                              if ( v679 )
                              {
                                v680 = GetProcessHeap();
                                HeapFree(v680, 0, v679);
                                v665[1] = 0LL;
                              }
                              v681 = (void *)v665[3];
                              if ( v681 )
                              {
                                v682 = GetProcessHeap();
                                HeapFree(v682, 0, v681);
                                v665[3] = 0LL;
                              }
                              v683 = (void *)v665[5];
                              if ( v683 )
                              {
                                v684 = GetProcessHeap();
                                HeapFree(v684, 0, v683);
                                v665[5] = 0LL;
                              }
                              v685 = GetProcessHeap();
                              HeapFree(v685, 0, v665);
                            }
                            goto LABEL_935;
                          }
                        }
                      }
                    }
                    v645 = -1073741762;
LABEL_887:
                    v527 = 0LL;
                    goto LABEL_888;
                  }
LABEL_867:
                  v645 = -1073741762;
                }
              }
            }
LABEL_888:
            v524 = v645 | 0x10000000;
            if ( v524 < 0 )
              goto LABEL_1019;
            v919 = v527;
            v653 = (_DWORD *)v527;
            v870 = (_DWORD *)v527;
            if ( !v512 || (v694 = (__int64 *)v512[1], (v905 = v694) == 0LL) || !*(_DWORD *)v512 )
            {
              v524 = -805306355;
              goto LABEL_1019;
            }
            v695 = *(unsigned int *)v512;
            LODWORD(v855) = 0;
            if ( !v695 )
              goto LABEL_981;
            v696 = v695 - 8;
            v878 = v696;
            v697 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v696);
            v699 = 0;
            v906 = v697;
            v700 = v697;
            if ( !v697 )
            {
              v653 = v870;
              goto LABEL_981;
            }
            v970 = 0x7F1137FAB69605ELL;
            v826 = 0;
            LOBYTE(v698) = 0;
            v812 = 0;
            v701 = (unsigned __int8 *)v694;
            v820 = 0;
            v702 = v700;
            v703 = v696 & 7;
            if ( (v696 & 7) != 0 )
            {
              v704 = 0;
              v822 = -1;
              v705 = 0;
              v836 = 0;
              v706 = 56;
              do
              {
                v707 = v701 + 1;
                v708 = *v701;
                if ( v699 >= 4 )
                  v705 |= v708 << v706;
                else
                  v704 |= v708 << (v706 - 32);
                ++v699;
                v706 -= 8;
                v701 = v707;
              }
              while ( v699 < (int)v703 );
              v836 = v705;
              v820 = v704;
              v709 = v705 ^ 0x699A899C;
              v822 = v709;
              v710 = v704 ^ 0x92F65A5;
              v711 = 0;
              v826 = v704 ^ 0x92F65A5;
              if ( (v696 & 7) != 0 )
              {
                do
                {
                  if ( v711 >= 4 )
                  {
                    v709 = __ROL4__(v709, 8);
                    v712 = v709;
                  }
                  else
                  {
                    v710 = __ROL4__(v710, 8);
                    v712 = v710;
                  }
                  ++v711;
                  *(_BYTE *)v702 = v712;
                  v702 = (DirectUI *)((char *)v702 + 1);
                }
                while ( v711 < (int)v703 );
                v710 = v826;
                v709 = v822;
              }
              if ( v703 <= 4 )
              {
                v713 = 0;
                v822 = 0;
                if ( v703 < 4 )
                {
                  v710 = v710 >> (8 * (4 - v703)) << (8 * (4 - v703));
                  v826 = v710;
                }
LABEL_967:
                v841 = v696 >> 3;
                if ( v696 >> 3 )
                {
                  v714 = HIDWORD(v970);
                  v715 = (char *)v702 + 7;
                  LODWORD(v698) = v820;
                  v716 = v701 + 2;
                  v717 = v841;
                  LODWORD(v814) = WORD2(v970);
                  v718 = HIWORD(HIDWORD(v970));
                  LODWORD(v849) = HIDWORD(v970) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v813) = WORD1(v970);
                  do
                  {
                    v719 = *(v716 - 1) | (*(v716 - 2) << 8);
                    v720 = v716[2] << 8;
                    v721 = *v716;
                    v716 += 8;
                    v722 = *(v716 - 7) | ((v721 | (v719 << 8)) << 8);
                    v723 = v722 ^ v710;
                    v724 = *(v716 - 3) | ((*(v716 - 4) | ((*(v716 - 5) | v720) << 8)) << 8);
                    v725 = v714 ^ v723 ^ v724 ^ v713 ^ 0xAB69605E;
                    v726 = (__ROL4__(v725, 10) + v814 * __ROL4__(v725 + 1419157410, 5)) ^ v723;
                    v727 = (WORD1(v970) * __ROR4__(v726 + v714, 9) - __ROL4__(v726, 2)) ^ v725;
                    v728 = (dwBytes * (v727 - v814) - (v727 >> 13)) ^ v726;
                    v729 = (v718 * __ROL4__(v728 ^ WORD1(v970), 6) - __ROL4__(v728, 2)) ^ v727;
                    v730 = (v714 - (v729 ^ 0xAB69605E)) ^ v728;
                    v731 = (v813 * (v730 ^ v814)) ^ __ROR4__(v730, 6) ^ v729;
                    v732 = (__ROL4__(v731, 2) + dwBytes * __ROR4__(v731 + v714, 15)) ^ v730;
                    v733 = (v718 * __ROR4__(v732 + 1419157410, 14) - __ROL4__(v732, 8)) ^ v731;
                    v734 = __ROR4__(v733, 10) ^ (v814 * __ROR4__(v733 ^ 0xAB69605E, 12)) ^ v732;
                    v735 = (v734 >> 10) ^ (WORD1(v970) * (v734 ^ v718)) ^ v733;
                    v736 = (v718 * (dwBytes + __ROR4__(~v735, 5))) ^ v734;
                    v737 = (v736 - v718) ^ 0xAB69605E ^ v735;
                    v738 = ((v737 >> 2) + v814 * __ROL4__(v737 ^ v718, 2)) ^ v736;
                    v739 = (__ROL4__(v738, 7) + WORD1(v970) * __ROR4__(v738 - v714, 6)) ^ v737;
                    v740 = (dwBytes * (v739 ^ v814) + __ROR4__(v739, 9)) ^ v738;
                    v741 = (__ROL4__(v740, 7) + v718 * __ROL4__(v740 ^ WORD1(v970), 5)) ^ v739;
                    v742 = v741 ^ v849 ^ v740;
                    v743 = (v814 * (__ROR4__(v742, 3) - WORD1(v970))) ^ v741;
                    v744 = (dwBytes * __ROR4__(v743 - v714, 1) - __ROR4__(v743, 6)) ^ v742;
                    v745 = (__ROL4__(v744, 14) + v718 * __ROL4__(v744 - 1419157410, 3)) ^ v743;
                    v746 = (v814 * __ROL4__(v745 - 1419157410, 15) - __ROR4__(v745, 14)) ^ v744;
                    v747 = (v746 >> 3) ^ (WORD1(v970) * (v746 ^ dwBytes)) ^ v745;
                    v822 = v836 ^ v747;
                    v836 = v724;
                    v748 = (unsigned int)v698 ^ __ROL4__(v747, 2) ^ (dwBytes * __ROL4__(v747 ^ v714, 4));
                    v698 = (void *)v722;
                    v826 = v748 ^ v746;
                    *(v715 - 4) = v748 ^ v746;
                    v826 = __ROR4__(v826, 8);
                    *v715 = v822;
                    v715 += 8;
                    v822 = __ROR4__(v822, 8);
                    *(v715 - 13) = v826;
                    v826 = __ROR4__(v826, 8);
                    *(v715 - 9) = v822;
                    v822 = __ROR4__(v822, 8);
                    *(v715 - 14) = v826;
                    v826 = __ROR4__(v826, 8);
                    *(v715 - 10) = v822;
                    v822 = __ROR4__(v822, 8);
                    *(v715 - 15) = v826;
                    *(v715 - 11) = v822;
                    v710 = __ROR4__(v826, 8);
                    v713 = __ROR4__(v822, 8);
                    v826 = v710;
                    v822 = v713;
                    --v717;
                  }
                  while ( v717 );
                  LOBYTE(v698) = v812;
                  v19 = v807;
                  v512 = *(_QWORD **)&v829[1];
                  v696 = v878;
                  v700 = v906;
                }
                for ( j = 0LL; j < v696; ++j )
                  LOBYTE(v698) = *((_BYTE *)v700 + j) ^ (unsigned __int8)v698;
                if ( (unsigned __int8)v698 == *(__int64 *)((char *)v905 + v696) )
                {
                  v750 = (int)v855;
                  v653 = v700;
                  v870 = v700;
                  v700 = 0LL;
                  v919 = v696;
                }
                else
                {
                  v653 = v870;
                  v750 = -1073425151;
                }
                if ( v700 )
                {
                  DirectUI::HFree(v700, v698);
                  v653 = v870;
                }
                if ( v750 >= 0 )
                {
                  v751 = v919;
                  v752 = v653;
                  v838 = v653;
                  v524 = 0x10000000;
                  v653 = 0LL;
                  v865 = v919;
                  v870 = 0LL;
                  goto LABEL_982;
                }
LABEL_981:
                v751 = v865;
                v524 = -805306367;
                v752 = v838;
LABEL_982:
                if ( v653 )
                {
                  v753 = GetProcessHeap();
                  HeapFree(v753, 0, v653);
                  v751 = v865;
                  v870 = 0LL;
                }
                if ( v524 < 0 )
                  goto LABEL_1019;
                dwBytes = 0;
                *(_QWORD *)&v829[1] = v752;
                if ( v751 >= 4 )
                {
                  LODWORD(v813) = *v752;
                  v754 = RtlULongLongAdd((unsigned __int64)v752, 4LL, (unsigned __int64 *)&v829[1]);
                  if ( v754 < 0 )
                    goto LABEL_1018;
                  v754 = RtlUIntAdd(0, 4, &dwBytes);
                  if ( v754 < 0 )
                    goto LABEL_1018;
                  if ( v755 - dwBytes >= 4 )
                  {
                    v756 = (unsigned int)**(_DWORD **)&v829[1];
                    v754 = RtlULongLongAdd(*(unsigned __int64 *)&v829[1], 4LL, (unsigned __int64 *)&v829[1]);
                    if ( v754 < 0 )
                      goto LABEL_1018;
                    v754 = RtlUIntAdd(dwBytes, v757, &dwBytes);
                    if ( v754 < 0 )
                      goto LABEL_1018;
                    if ( v758 - dwBytes >= (unsigned int)v756 )
                    {
                      v754 = RtlUIntAdd(dwBytes, v756, &dwBytes);
                      if ( v754 < 0 )
                        goto LABEL_1018;
                      v761 = *(const void **)&v829[1];
                      if ( (unsigned __int64)v752 + v759 >= *(_QWORD *)&v829[1] + v756
                        && (unsigned __int64)v752 + v759 - *(_QWORD *)&v829[1] - v756 < 8 )
                      {
                        v836 = (int)v760;
                        v762 = v760;
                        v754 = (int)v760;
                        if ( !*(_QWORD *)&v829[1] )
                          goto LABEL_1007;
                        v754 = RtlULongLongAdd(*(unsigned __int64 *)&v829[1], (unsigned int)v756, &v841);
                        if ( v754 < 0 )
                          goto LABEL_1015;
                        v764 = v841;
                        if ( (unsigned __int64)v761 < v841 )
                        {
                          do
                          {
                            v754 = RtlULongLongAdd(v763, 4LL, &v841);
                            if ( v754 < 0 )
                              goto LABEL_1018;
                            if ( v841 > v766 )
                              goto LABEL_1010;
                            v767 = RtlUIntAdd(4u, *v765, (unsigned int *)&v814);
                            v754 = v767;
                            if ( v767 >= 0 )
                              v769 = v814;
                            v890 = v769;
                            if ( v767 < 0 )
                              goto LABEL_1018;
                            v754 = RtlULongLongAdd(v768, v769, &v878);
                            if ( v754 < 0 )
                              goto LABEL_1018;
                            v763 = v878;
                            if ( v878 > v764 )
                              goto LABEL_1010;
                            ++v836;
                          }
                          while ( v878 < v764 );
                        }
                        if ( v763 == v764 )
                        {
LABEL_1007:
                          if ( (_DWORD)v756 )
                          {
                            v770 = GetProcessHeap();
                            v762 = HeapAlloc(v770, 8u, v756);
                            if ( !v762 )
                            {
                              v754 = -1073741801;
                              goto LABEL_1015;
                            }
                            v754 = 0;
                          }
                          if ( v761 )
                            memcpy_0(v762, v761, v756);
                          v883 = __PAIR64__(v756, v836);
                          v884 = v762;
LABEL_1015:
                          if ( v754 < 0 || (_DWORD)v813 == (_DWORD)v883 )
                            goto LABEL_1018;
                          goto LABEL_1017;
                        }
LABEL_1010:
                        v754 = -1073741811;
LABEL_1018:
                        v524 = v754 | 0x10000000;
                        goto LABEL_1019;
                      }
                    }
                  }
                }
LABEL_1017:
                v754 = -1073741762;
                goto LABEL_1018;
              }
              v713 = v709 >> (8 * (8 - v703)) << (8 * (8 - v703));
            }
            else
            {
              v713 = 0;
              v710 = 0;
            }
            v822 = v713;
            goto LABEL_967;
          }
        }
      }
LABEL_669:
      v89 = v93;
      goto LABEL_670;
    }
    memcpy_0(v27, v926, v920);
    v29 = v920;
    v814 = v28;
    v915 = __rdtsc();
    dwBytes = 0;
    v30 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v31 = v837;
    v19 = v30;
    v807 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v837 = v31;
    if ( v30 < 0 )
      goto LABEL_59;
    v32 = RtlUIntAdd(0, v31, &dwBytes);
    v19 = v32 | 0x10000000;
    v807 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_59;
    v33 = RtlUIntAdd(4u, v25, &dwBytes_4);
    v807 = v33;
    v19 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v837 = v34;
    if ( v33 < 0 )
      goto LABEL_59;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v19 = v36 | v35;
    v807 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_59;
    v37 = RtlUIntAdd(4u, v29, &dwBytes_4);
    v807 = v37;
    v19 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v837 = v38;
    if ( v37 < 0 )
      goto LABEL_59;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v19 = v40 | v39;
    v807 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_59;
    v41 = RtlUIntAdd(4u, 8, &dwBytes_4);
    v807 = v41;
    v19 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v837 = v42;
    if ( v41 < 0 || (v43 = RtlUIntAdd(dwBytes, v42, &dwBytes), v19 = v45 | v43, v807 = v45 | v43, (v45 | v43) < 0) )
    {
LABEL_59:
      v20 = v24;
      goto LABEL_116;
    }
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v44, &pcchLength) < 0 )
    {
      v19 = -1073741762;
LABEL_58:
      v807 = v19;
      goto LABEL_59;
    }
    v46 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v807 = v46;
    v19 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v837 = v47;
    if ( v46 < 0 )
      goto LABEL_59;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v19 = v48 | 0x10000000;
    v807 = v48 | 0x10000000;
    if ( v48 < 0 )
      goto LABEL_59;
    v49 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v807 = v49;
    v19 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v837 = v50;
    if ( v49 < 0 )
      goto LABEL_59;
    v51 = RtlUIntAdd(dwBytes, v50, &dwBytes);
    v19 = v52 | v51;
    v807 = v52 | v51;
    if ( (v52 | v51) < 0 )
      goto LABEL_59;
    v53 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v807 = v53;
    v19 = v53;
    if ( v53 >= 0 )
      v54 = dwBytes_4;
    v837 = v54;
    if ( v53 < 0 )
      goto LABEL_59;
    v55 = RtlUIntAdd(dwBytes, v54, &dwBytes);
    v19 = v56 | v55;
    v807 = v56 | v55;
    if ( (v56 | v55) < 0 )
      goto LABEL_59;
    HIDWORD(v818) = dwBytes;
    v57 = dwBytes;
    v58 = GetProcessHeap();
    v59 = HeapAlloc(v58, 8u, v57);
    if ( !v59 )
    {
      v19 = -1073741801;
      goto LABEL_58;
    }
    lpMem = v59;
    LODWORD(v818) = 0;
    v892 = 0;
    v19 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v842);
    v807 = v19;
    if ( v19 < 0 )
      goto LABEL_59;
    if ( v60 + 2 > (_DWORD *)((char *)v60 + HIDWORD(v818)) )
    {
LABEL_76:
      v19 = -1073741789;
      goto LABEL_58;
    }
    v61 = v842;
    *v60 = 4;
    *v61 = v892;
    v62 = v818 + 1;
    LODWORD(v818) = v818 + 1;
    if ( (_DWORD)v25 )
    {
      if ( !lpMem )
      {
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v25, &dwBytes_4);
        v65 = v866;
        v66 = 0;
        v807 = v64;
        v19 = v64;
        if ( v64 >= 0 )
          v65 = dwBytes_4;
        v866 = v65;
        if ( v64 >= 0 )
        {
          v807 = RtlUIntAdd(HIDWORD(v818), v65, (unsigned int *)&v818 + 1);
          v19 = v807;
          if ( v807 >= 0 )
          {
            LODWORD(v818) = v818 + 1;
            goto LABEL_96;
          }
        }
LABEL_95:
        if ( v19 < 0 )
        {
LABEL_115:
          v20 = (void *)v813;
          goto LABEL_116;
        }
LABEL_96:
        if ( v29 )
        {
          if ( lpMem )
          {
            v77 = (int *)lpMem;
            v817 = (size_t)lpMem;
            if ( (_DWORD)v818 )
            {
              while ( 1 )
              {
                v78 = RtlUIntAdd(v63, *v77, &dwBytes_4);
                v807 = v78;
                v19 = v78;
                if ( v78 >= 0 )
                  v80 = dwBytes_4;
                v867 = v80;
                if ( v78 < 0 )
                  break;
                v807 = RtlULongLongAdd(v79, v80, &v817);
                v19 = v807;
                if ( v807 < 0 )
                  break;
                v77 = (int *)v817;
                if ( v81 + 1 >= (unsigned int)v818 )
                  goto LABEL_111;
              }
            }
            else
            {
LABEL_111:
              v807 = RtlULongLongAdd((unsigned __int64)v77, v63, (unsigned __int64 *)&v842);
              v19 = v807;
              if ( v807 >= 0 )
              {
                if ( (char *)v82 + v29 + 4 > (char *)lpMem + HIDWORD(v818) )
                  goto LABEL_113;
                v116 = v838;
                v117 = v842;
                *v82 = v29;
                memcpy_0(v117, v116, v29);
                LODWORD(v818) = v818 + 1;
              }
            }
          }
          else
          {
            v75 = RtlUIntAdd(v63, v29, &dwBytes_4);
            v76 = v867;
            v19 = v75;
            v807 = v75;
            if ( v75 >= 0 )
              v76 = dwBytes_4;
            v867 = v76;
            if ( v75 >= 0 )
            {
              v807 = RtlUIntAdd(HIDWORD(v818), v76, (unsigned int *)&v818 + 1);
              v19 = v807;
              if ( v807 >= 0 )
              {
                LODWORD(v818) = v818 + 1;
                goto LABEL_148;
              }
            }
          }
        }
        else
        {
          v19 = -1073741811;
          v807 = -1073741811;
        }
        if ( v19 < 0 )
          goto LABEL_115;
LABEL_148:
        v927 = v915;
        if ( lpMem )
        {
          v120 = (int *)lpMem;
          v817 = (size_t)lpMem;
          if ( (_DWORD)v818 )
          {
            while ( 1 )
            {
              v121 = RtlUIntAdd(v63, *v120, &dwBytes_4);
              v807 = v121;
              v19 = v121;
              if ( v121 >= 0 )
                v123 = dwBytes_4;
              v868 = v123;
              if ( v121 < 0 )
                break;
              v807 = RtlULongLongAdd(v122, v123, &v817);
              v19 = v807;
              if ( v807 < 0 )
                break;
              v120 = (int *)v817;
              if ( v124 + 1 >= (unsigned int)v818 )
                goto LABEL_160;
            }
          }
          else
          {
LABEL_160:
            v807 = RtlULongLongAdd((unsigned __int64)v120, v63, (unsigned __int64 *)&v842);
            v19 = v807;
            if ( v807 >= 0 )
            {
              if ( v125 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v818)) )
                goto LABEL_113;
              v126 = v842;
              *v125 = 8;
              *v126 = v927;
              LODWORD(v818) = v818 + 1;
            }
          }
        }
        else
        {
          v118 = RtlUIntAdd(v63, 8, &dwBytes_4);
          v119 = v868;
          v19 = v118;
          v807 = v118;
          if ( v118 >= 0 )
            v119 = dwBytes_4;
          v868 = v119;
          if ( v118 >= 0 )
          {
            v807 = RtlUIntAdd(HIDWORD(v818), v119, (unsigned int *)&v818 + 1);
            v19 = v807;
            if ( v807 >= 0 )
            {
              LODWORD(v818) = v818 + 1;
              goto LABEL_164;
            }
          }
        }
        if ( v19 < 0 )
          goto LABEL_115;
LABEL_164:
        if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v119, &v817) < 0 )
        {
          v19 = -1073741762;
          goto LABEL_114;
        }
        v807 = RtlULongLongAdd(v817, 1LL, &v817);
        v19 = v807;
        if ( v807 >= 0 )
        {
          if ( 2 * (_DWORD)v817 )
          {
            if ( lpMem )
            {
              v129 = 0;
              v130 = (int *)lpMem;
              v817 = (size_t)lpMem;
              if ( (_DWORD)v818 )
              {
                while ( 1 )
                {
                  v131 = RtlUIntAdd(4u, *v130, &dwBytes_4);
                  v807 = v131;
                  v19 = v131;
                  if ( v131 >= 0 )
                    v134 = dwBytes_4;
                  v852 = v134;
                  if ( v131 < 0 )
                    break;
                  v807 = RtlULongLongAdd(v133, v134, &v817);
                  v19 = v807;
                  if ( v807 < 0 )
                  {
                    v63 = 4LL;
                    goto LABEL_187;
                  }
                  v130 = (int *)v817;
                  if ( ++v129 >= (unsigned int)v818 )
                    goto LABEL_180;
                }
                v63 = v132;
              }
              else
              {
LABEL_180:
                v63 = 4LL;
                v807 = RtlULongLongAdd((unsigned __int64)v130, 4LL, (unsigned __int64 *)&v842);
                v19 = v807;
                if ( v807 >= 0 )
                {
                  if ( (char *)v135 + v136 + 4 <= (char *)lpMem + HIDWORD(v818) )
                  {
                    v137 = v842;
                    *v135 = v136;
                    memcpy_0(v137, L"Security-SPP-AllowBrandingOverride", (unsigned int)v136);
                    LODWORD(v818) = v818 + 1;
                  }
                  else
                  {
                    v19 = -1073741789;
                    v807 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v127 = RtlUIntAdd(v63, 2 * (int)v817, &dwBytes_4);
              v128 = v852;
              v19 = v127;
              v807 = v127;
              if ( v127 >= 0 )
                v128 = dwBytes_4;
              v852 = v128;
              if ( v127 >= 0 )
              {
                v807 = RtlUIntAdd(HIDWORD(v818), v128, (unsigned int *)&v818 + 1);
                v19 = v807;
                if ( v807 >= 0 )
                {
                  LODWORD(v818) = v818 + 1;
                  v19 = 0;
                  v807 = 0;
                }
              }
            }
          }
          else
          {
            v19 = -1073741811;
            v807 = -1073741811;
          }
        }
LABEL_187:
        if ( v19 < 0 )
          goto LABEL_115;
        v893 = v861;
        if ( lpMem )
        {
          v140 = (int *)lpMem;
          v817 = (size_t)lpMem;
          if ( (_DWORD)v818 )
          {
            while ( 1 )
            {
              v141 = RtlUIntAdd(v63, *v140, &dwBytes_4);
              v807 = v141;
              v19 = v141;
              if ( v141 >= 0 )
                v143 = dwBytes_4;
              v854 = v143;
              if ( v141 < 0 )
                break;
              v807 = RtlULongLongAdd(v142, v143, &v817);
              v19 = v807;
              if ( v807 < 0 )
                break;
              v140 = (int *)v817;
              if ( v144 + 1 >= (unsigned int)v818 )
                goto LABEL_200;
            }
          }
          else
          {
LABEL_200:
            v807 = RtlULongLongAdd((unsigned __int64)v140, v63, (unsigned __int64 *)&v842);
            v19 = v807;
            if ( v807 >= 0 )
            {
              if ( v145 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v818)) )
                goto LABEL_202;
              v146 = v842;
              *v145 = v63;
              *v146 = v893;
              LODWORD(v818) = v818 + 1;
            }
          }
        }
        else
        {
          v138 = RtlUIntAdd(v63, v63, &dwBytes_4);
          v139 = v854;
          v19 = v138;
          v807 = v138;
          if ( v138 >= 0 )
            v139 = dwBytes_4;
          v854 = v139;
          if ( v138 >= 0 )
          {
            v807 = RtlUIntAdd(HIDWORD(v818), v139, (unsigned int *)&v818 + 1);
            v19 = v807;
            if ( v807 >= 0 )
            {
              LODWORD(v818) = v818 + 1;
LABEL_205:
              v853 = v63;
              if ( !lpMem )
              {
                v147 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v148 = v856;
                v19 = v147;
                v807 = v147;
                if ( v147 >= 0 )
                  v148 = dwBytes_4;
                v856 = v148;
                if ( v147 >= 0 )
                {
                  v807 = RtlUIntAdd(HIDWORD(v818), v148, (unsigned int *)&v818 + 1);
                  v19 = v807;
                  if ( v807 >= 0 )
                  {
                    LODWORD(v818) = v818 + 1;
                    goto LABEL_221;
                  }
                }
LABEL_220:
                if ( v19 < 0 )
                  goto LABEL_115;
LABEL_221:
                v156 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v158 = v845;
                v19 = v156;
                v807 = v156;
                if ( v156 >= 0 )
                  v158 = dwBytes_4;
                v845 = v158;
                if ( v156 < 0 )
                  goto LABEL_246;
                dwBytes = v158;
                v159 = RtlUIntAdd(v157, 8, &dwBytes_4);
                v807 = v159;
                v161 = v160;
                v19 = v159;
                if ( v159 >= 0 )
                  v161 = dwBytes_4;
                v845 = v161;
                if ( v159 < 0 )
                  goto LABEL_246;
                v807 = RtlUIntAdd(v160, v161, &dwBytes);
                v19 = v807;
                if ( v807 < 0 )
                  goto LABEL_246;
                v162 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v807 = v162;
                v19 = v162;
                if ( v162 >= 0 )
                  v163 = dwBytes_4;
                v845 = v163;
                if ( v162 < 0 )
                  goto LABEL_246;
                v807 = RtlUIntAdd(dwBytes, v163, &dwBytes);
                v19 = v807;
                if ( v807 < 0 )
                  goto LABEL_246;
                v164 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v807 = v164;
                v19 = v164;
                if ( v164 >= 0 )
                  v165 = dwBytes_4;
                v845 = v165;
                if ( v164 < 0 )
                  goto LABEL_246;
                v807 = RtlUIntAdd(dwBytes, v165, &dwBytes);
                v19 = v807;
                if ( v807 < 0 )
                  goto LABEL_246;
                v166 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v807 = v166;
                v19 = v166;
                if ( v166 >= 0 )
                  v167 = dwBytes_4;
                v845 = v167;
                if ( v166 < 0 )
                  goto LABEL_246;
                v807 = RtlUIntAdd(dwBytes, v167, &dwBytes);
                v19 = v807;
                if ( v807 < 0 )
                  goto LABEL_246;
                v168 = RtlUIntAdd(v63, v63, &dwBytes_4);
                v807 = v168;
                v19 = v168;
                if ( v168 >= 0 )
                  v169 = dwBytes_4;
                v845 = v169;
                if ( v168 < 0 )
                {
LABEL_246:
                  v170 = v853;
                }
                else
                {
                  v19 = RtlUIntAdd(dwBytes, v169, &dwBytes);
                  v807 = v19;
                  v170 = v853;
                  if ( v19 >= 0 )
                    v170 = dwBytes;
                }
                dwBytes_4 = v170;
                if ( v19 < 0 )
                  goto LABEL_115;
                v817 = 0LL;
                v871 = 0LL;
                v171 = 0LL;
                v835 = 0;
                v172 = 0;
                v816 = 0LL;
                v855 = 0LL;
                v860 = 0;
                v885 = 0LL;
                v849 = 0LL;
                v829[0] = 0;
                v913 = __rdtsc();
                v844 = 8;
                v174 = RtlUIntAdd(8u, SHIDWORD(v818), &v844);
                if ( v174 >= 0 )
                {
                  v175 = (v844 + 7) & 0xFFFFFFF8;
                  if ( v175 >= v844 )
                  {
                    v844 = (v844 + 7) & 0xFFFFFFF8;
                    v176 = v175;
                    v177 = GetProcessHeap();
                    v178 = (char *)HeapAlloc(v177, 8u, v176);
                    v173 = 0LL;
                    v179 = v178;
                    if ( v178 )
                    {
                      v811 = v178;
                      *(_DWORD *)v178 = v818;
                      v174 = RtlULongLongAdd((unsigned __int64)v178, 4LL, (unsigned __int64 *)&v811);
                      if ( v174 >= 0 )
                      {
                        v181 = v811;
                        *(_DWORD *)v811 = HIDWORD(v818);
                        v174 = RtlULongLongAdd((unsigned __int64)v181, v180, (unsigned __int64 *)&v811);
                        if ( v174 >= 0 )
                        {
                          *(_QWORD *)&v179[v844 - 8] = v913;
                          memcpy_0(v811, lpMem, HIDWORD(v818));
                          v172 = v844;
                          v173 = 0LL;
                          v817 = (size_t)v179;
                          v179 = 0LL;
                        }
                      }
                      if ( v179 )
                      {
                        v182 = GetProcessHeap();
                        HeapFree(v182, 0, v179);
                        v173 = 0LL;
                      }
                      v171 = v817;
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
                v807 = v19;
                if ( v19 < 0 )
                  goto LABEL_550;
                v928 = v173;
                v183 = v173;
                v929 = (__int64)v173;
                v930 = v173;
                v931 = (__int64)v173;
                v898 = v173;
                v924 = (SIZE_T)v173;
                v838 = v173;
                if ( !v171 )
                {
                  v184 = -1073741811;
                  v185 = 0LL;
                  goto LABEL_316;
                }
                v186 = v172;
                v185 = 0LL;
                v811 = (void *)v186;
                if ( v186 )
                {
                  v840 = v186 + 8;
                  v187 = (char *)DirectUI::HAlloc((DirectUI *)(v186 + 8));
                  v815 = v187;
                  v188 = v187;
                  if ( v187 )
                  {
                    v189 = 0;
                    v190 = 0LL;
                    v812 = 0;
                    do
                    {
                      v189 ^= *(_BYTE *)(v190 + v171);
                      ++v190;
                    }
                    while ( v190 < v186 );
                    v812 = v189;
                    v191 = v187;
                    v970 = 0xC81ECB17B1B54A58uLL;
                    v192 = -1;
                    v827 = 0;
                    v823 = -1;
                    v820 = 0;
                    v193 = (unsigned __int8 *)v171;
                    v833 = 0;
                    v194 = 0;
                    v195 = v186 & 7;
                    if ( (v186 & 7) != 0 )
                    {
                      v820 = 0;
                      v196 = 0;
                      v833 = 0;
                      v197 = 0;
                      v198 = 56;
                      do
                      {
                        v199 = (size_t)(v193 + 1);
                        v200 = *v193;
                        pcchLength = v199;
                        if ( v197 >= 4 )
                          v196 |= v200 << v198;
                        else
                          v194 |= v200 << (v198 - 32);
                        ++v197;
                        v198 -= 8;
                        v193 = (unsigned __int8 *)pcchLength;
                      }
                      while ( v197 < (int)v195 );
                      v833 = v194;
                      v820 = v196;
                      v194 ^= 0xB17A307A;
                      v201 = v196 ^ 0x42F6B18D;
                      v827 = v194;
                      v823 = v196 ^ 0x42F6B18D;
                      v202 = 0;
                      if ( (v186 & 7) != 0 )
                      {
                        do
                        {
                          if ( v202 >= 4 )
                          {
                            v201 = __ROL4__(v201, 8);
                            v203 = v201;
                          }
                          else
                          {
                            v194 = __ROL4__(v194, 8);
                            v203 = v194;
                          }
                          ++v202;
                          *v191++ = v203;
                        }
                        while ( v202 < (int)v195 );
                        v194 = v827;
                        v201 = v823;
                      }
                      if ( v195 <= 4 )
                      {
                        v823 = 0;
                        v192 = 0;
                        if ( v195 < 4 )
                        {
                          v194 = v194 >> (8 * (4 - v195)) << (8 * (4 - v195));
                          v827 = v194;
                        }
                      }
                      else
                      {
                        v192 = v201 >> (8 * (8 - v195)) << (8 * (8 - v195));
                        v823 = v192;
                      }
                    }
                    v204 = v186 >> 3;
                    if ( v186 >> 3 )
                    {
                      v205 = v191 + 7;
                      v206 = v820;
                      v207 = v193 + 2;
                      v208 = v833;
                      v209 = WORD2(v970);
                      v832 = 19032;
                      dwBytes = 19032;
                      v808 = WORD1(v970);
                      v210 = HIWORD(HIDWORD(v970));
                      do
                      {
                        v211 = v207[1] | ((*v207 | ((*(v207 - 1) | (*(v207 - 2) << 8)) << 8)) << 8);
                        v212 = v207[5] | ((v207[4] | ((v207[3] | (v207[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v207 + 8);
                        v213 = v212 ^ v192;
                        v214 = HIDWORD(v970) ^ v194 ^ v211 ^ (v213 - dwBytes);
                        v215 = (__ROR4__(v214, 7) + WORD1(v970) * __ROR4__(v194 ^ v211 ^ (v213 - dwBytes), 15)) ^ v213;
                        v216 = (v209 * __ROR4__(v215 - 1313519016, 9) - __ROR4__(v215, 10)) ^ v214;
                        v217 = (__ROL4__(v216, 5) + v210 * __ROL4__(v209 ^ v216, 4)) ^ v215;
                        v218 = (HIDWORD(v970) - (v217 ^ 0xB1B54A58)) ^ v216;
                        v219 = (WORD1(v970) * (v218 - v832) - (v218 >> 6)) ^ v217;
                        v220 = (v832 * (v209 ^ __ROR4__(v219, 15))) ^ v218;
                        v221 = (v209 * (v210 + __ROR4__(~v220, 3))) ^ v219;
                        v222 = (v221 - dwBytes - HIDWORD(v970)) ^ v220;
                        v223 = (v808 * (v222 ^ v210)) ^ __ROR4__(v222, 10) ^ v221;
                        v224 = __ROR4__(v223, 3) ^ (v209 * __ROL4__(v832 ^ v223, 6)) ^ v222;
                        v225 = (v832 * (__ROR4__(v224, 15) - v210)) ^ v223;
                        v226 = (v225 >> 15) ^ (dwBytes * __ROL4__(v225 - v209, 3)) ^ (v225 >> 1) ^ (dwBytes
                                                                                                  * (v225 ^ v210)) ^ v224;
                        v227 = (WORD1(v970) * (v226 - v209) - (v226 >> 13)) ^ v225;
                        v228 = __ROR4__(v227, 11) ^ (v209 * __ROR4__(-1313519016 - v227, 9)) ^ v226;
                        v229 = (v228 + 1313519016 - v210) ^ v227;
                        v230 = (dwBytes * (v808 ^ v229) - __ROR4__(v229, 7)) ^ v228;
                        v231 = (WORD1(v970) * __ROL4__(v230 ^ v210, 4) - __ROR4__(v230, 16)) ^ v229;
                        v232 = (__ROR4__(v231, 4) + v209 * __ROR4__(-1313519016 - v231, 10)) ^ v230;
                        v233 = __ROR4__(v232, 9) ^ (v210 * __ROR4__(v232 + 1313519016, 4)) ^ v231;
                        v234 = (dwBytes * __ROL4__(HIDWORD(v970) ^ v233, 8) - __ROL4__(v233, 2)) ^ v232;
                        v235 = (WORD1(v970) * __ROR4__(HIDWORD(v970) - v234, 11) - __ROR4__(v234, 12)) ^ v233;
                        v236 = (v235 >> 8) ^ (v209 * (WORD1(v970) ^ v235)) ^ v234;
                        v207 += 8;
                        v827 = v208 ^ v236;
                        v823 = v206 ^ v236 ^ HIDWORD(v970) ^ v235 ^ 0xB1B54A58;
                        v208 = v211;
                        *(v205 - 4) = v827;
                        v206 = v212;
                        v827 = __ROR4__(v827, 8);
                        *v205 = v823;
                        v823 = __ROR4__(v823, 8);
                        *(v205 - 5) = v827;
                        v827 = __ROR4__(v827, 8);
                        *(v205 - 1) = v823;
                        v823 = __ROR4__(v823, 8);
                        *(v205 - 6) = v827;
                        v827 = __ROR4__(v827, 8);
                        *(v205 - 2) = v823;
                        v823 = __ROR4__(v823, 8);
                        *(v205 - 7) = v827;
                        *(v205 - 3) = v823;
                        v205 += 8;
                        v194 = __ROR4__(v827, 8);
                        v192 = __ROR4__(v823, 8);
                        v827 = v194;
                        v823 = v192;
                        --v204;
                      }
                      while ( v204 );
                      v189 = v812;
                      v183 = v838;
                      v186 = (unsigned __int64)v811;
                      v188 = (char *)v815;
                    }
                    *(_QWORD *)&v188[v186] = v189;
                    v237 = v840;
                    v924 = v840;
                    v898 = v188;
                    v928 = &qword_180678920;
                    v929 = 8LL;
                    v931 = 160LL;
                    v930 = (__int64 *)xmmword_1806787E0;
                    v238 = GetProcessHeap();
                    v239 = HeapAlloc(v238, 8u, 0x30uLL);
                    v240 = v239;
                    if ( v239 )
                    {
                      *v239 = v237;
                      v241 = GetProcessHeap();
                      v242 = HeapAlloc(v241, 8u, v237);
                      if ( v242 )
                      {
                        *((_QWORD *)v240 + 1) = v242;
                        memcpy_0(v242, v188, v237);
                        v240[4] = 160;
                        v243 = GetProcessHeap();
                        v244 = HeapAlloc(v243, 8u, 0xA0uLL);
                        v185 = 0LL;
                        if ( !v244 )
                          goto LABEL_291;
                        *((_QWORD *)v240 + 3) = v244;
                        *v244 = xmmword_1806787E0[0];
                        v244[1] = xmmword_1806787E0[1];
                        v244[2] = xmmword_1806787E0[2];
                        v244[3] = xmmword_1806787E0[3];
                        v244[4] = xmmword_1806787E0[4];
                        v244[5] = xmmword_1806787E0[5];
                        v244[6] = xmmword_1806787E0[6];
                        v244[7] = xmmword_1806787E0[7];
                        v244[8] = xmmword_1806787E0[8];
                        v244[9] = xmmword_1806787E0[9];
                        v240[8] = 8;
                        v245 = GetProcessHeap();
                        v246 = HeapAlloc(v245, 8u, 8uLL);
                        if ( v246 )
                        {
                          *((_QWORD *)v240 + 5) = v246;
                          v183 = v240;
                          *v246 = qword_180678920;
                          v184 = 0;
                          v240 = 0LL;
                        }
                        else
                        {
LABEL_291:
                          v184 = -1073741801;
                        }
                      }
                      else
                      {
                        v184 = -1073741801;
                        v185 = 0LL;
                      }
                      if ( v240 )
                      {
                        v247 = (void *)*((_QWORD *)v240 + 1);
                        if ( v247 )
                        {
                          v248 = GetProcessHeap();
                          HeapFree(v248, 0, v247);
                          *((_QWORD *)v240 + 1) = 0LL;
                        }
                        v249 = (void *)*((_QWORD *)v240 + 3);
                        if ( v249 )
                        {
                          v250 = GetProcessHeap();
                          HeapFree(v250, 0, v249);
                          *((_QWORD *)v240 + 3) = 0LL;
                        }
                        v185 = *((_QWORD *)v240 + 5);
                        if ( v185 )
                        {
                          v251 = GetProcessHeap();
                          HeapFree(v251, 0, (LPVOID)v185);
                          v185 = 0LL;
                          *((_QWORD *)v240 + 5) = 0LL;
                        }
                        v252 = GetProcessHeap();
                        HeapFree(v252, 0, v240);
                      }
                    }
                    else
                    {
                      v184 = -1073741801;
                      v185 = 0LL;
                    }
                    v66 = v829[0];
                    if ( v184 >= 0 )
                    {
                      v885 = v183;
                      v183 = (_QWORD *)v185;
                    }
                    goto LABEL_306;
                  }
                  v185 = 0LL;
                }
                v184 = -1073741823;
LABEL_306:
                v253 = v898;
                if ( v898 )
                {
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v253);
                  v898 = (LPVOID)v185;
                }
                if ( v183 )
                {
                  v255 = (void *)v183[1];
                  if ( v255 )
                  {
                    v256 = GetProcessHeap();
                    HeapFree(v256, 0, v255);
                    v183[1] = v185;
                  }
                  v257 = (void *)v183[3];
                  if ( v257 )
                  {
                    v258 = GetProcessHeap();
                    HeapFree(v258, 0, v257);
                    v183[3] = v185;
                  }
                  v259 = (void *)v183[5];
                  if ( v259 )
                  {
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, v259);
                    v183[5] = v185;
                  }
                  v261 = GetProcessHeap();
                  HeapFree(v261, 0, v183);
                }
LABEL_316:
                v19 = v184 | 0x10000000;
                v807 = v19;
                if ( v19 < 0 )
                  goto LABEL_550;
                v262 = (const void **)v885;
                dwBytes = 4;
                v264 = RtlUIntAdd(4u, *(_DWORD *)v885, &dwBytes);
                if ( v264 < 0
                  || (v264 = RtlUIntAdd(dwBytes, v263, &dwBytes), v264 < 0)
                  || (v264 = RtlUIntAdd(dwBytes, *((_DWORD *)v262 + 4), &dwBytes), v264 < 0)
                  || (v264 = RtlUIntAdd(dwBytes, v265, &dwBytes), v264 < 0) )
                {
                  v266 = v857;
                }
                else
                {
                  v264 = RtlUIntAdd(dwBytes, *((_DWORD *)v262 + 8), &dwBytes);
                  v266 = v857;
                  if ( v264 >= 0 )
                    v266 = dwBytes;
                  v857 = v266;
                }
                if ( v264 >= 0 )
                {
                  v267 = v266;
                  v268 = GetProcessHeap();
                  v269 = HeapAlloc(v268, 8u, v267);
                  if ( v269 )
                  {
                    *v269 = *(_DWORD *)v262;
                    v815 = v269;
                    v264 = RtlULongLongAdd((unsigned __int64)v269, 4LL, (unsigned __int64 *)&v815);
                    if ( v264 >= 0 )
                    {
                      memcpy_0(v815, v262[1], *(unsigned int *)v262);
                      v264 = RtlULongLongAdd((unsigned __int64)v815, *(unsigned int *)v262, (unsigned __int64 *)&v815);
                      if ( v264 >= 0 )
                      {
                        v270 = v815;
                        *(_DWORD *)v815 = *((_DWORD *)v262 + 4);
                        v264 = RtlULongLongAdd((unsigned __int64)v270, 4LL, (unsigned __int64 *)&v815);
                        if ( v264 >= 0 )
                        {
                          memcpy_0(v815, v262[3], *((unsigned int *)v262 + 4));
                          v264 = RtlULongLongAdd(
                                   (unsigned __int64)v815,
                                   *((unsigned int *)v262 + 4),
                                   (unsigned __int64 *)&v815);
                          if ( v264 >= 0 )
                          {
                            v271 = v815;
                            *(_DWORD *)v815 = *((_DWORD *)v262 + 8);
                            v264 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (unsigned __int64 *)&v815);
                            if ( v264 >= 0 )
                            {
                              memcpy_0(v815, v262[5], *((unsigned int *)v262 + 8));
                              v264 = RtlULongLongAdd(
                                       (unsigned __int64)v815,
                                       *((unsigned int *)v262 + 8),
                                       (unsigned __int64 *)&v815);
                              if ( v264 >= 0 )
                              {
                                v66 = v857;
                                v849 = (SIZE_T)v269;
                                v269 = (_DWORD *)v185;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v269 )
                    {
                      v272 = GetProcessHeap();
                      HeapFree(v272, 0, v269);
                    }
                  }
                  else
                  {
                    v264 = -1073741801;
                  }
                }
                v19 = v264 | 0x10000000;
                v807 = v19;
                if ( v19 < 0 )
                  goto LABEL_550;
                v932 = v185;
                v894 = v185;
                v273 = v185;
                v933 = v185;
                v895 = v185;
                v858 = 8;
                v274 = RtlUIntAdd(8u, dwBytes_4, &v858);
                v19 = v274 | 0x10000000;
                v807 = v274 | 0x10000000;
                if ( v274 >= 0 )
                {
                  v276 = (v858 + 7) & 0xFFFFFFF8;
                  if ( v276 >= v858 )
                  {
                    v875 = (v858 + 7) & 0xFFFFFFF8;
                    v277 = RtlUIntAdd(v276, v275, &v875);
                    v278 = v876;
                    v19 = v277;
                    v807 = v277;
                    if ( v277 >= 0 )
                      v278 = v875;
                    v876 = v278;
                  }
                  else
                  {
                    v19 = -1073741675;
                    v807 = -1073741675;
                  }
                  if ( v19 < 0 )
                    goto LABEL_550;
                  if ( lpMem == (LPVOID)v185 || (unsigned int)v818 <= 1 )
                    goto LABEL_346;
                  v279 = (unsigned int *)lpMem;
                  v811 = lpMem;
                  while ( 1 )
                  {
                    v280 = *v279;
                    v807 = RtlULongLongAdd((unsigned __int64)v279, 4LL, (unsigned __int64 *)&v811);
                    v19 = v807;
                    if ( v807 < 0 )
                      break;
                    v807 = RtlULongLongAdd((unsigned __int64)v811, v280, (unsigned __int64 *)&v811);
                    v19 = v807;
                    if ( v807 < 0 )
                      break;
                    v279 = (unsigned int *)v811;
                    if ( v281 != -1 )
                    {
                      v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                      v19 = v807;
                      if ( v807 >= 0 )
                      {
                        v283 = (unsigned __int64)v811;
                        v894 = v282;
                        if ( !v282 )
                          v283 = v185;
                        v932 = v283;
                      }
                      break;
                    }
                  }
                  if ( v19 < 0 )
                    goto LABEL_550;
                  if ( (unsigned int)v818 <= 2 )
                  {
LABEL_346:
                    v19 = -1073741811;
                    v807 = -1073741811;
                  }
                  else
                  {
                    v284 = (unsigned int *)lpMem;
                    v811 = lpMem;
                    while ( 1 )
                    {
                      v285 = *v284;
                      v807 = RtlULongLongAdd((unsigned __int64)v284, 4LL, (unsigned __int64 *)&v811);
                      v19 = v807;
                      if ( v807 < 0 )
                        break;
                      v807 = RtlULongLongAdd((unsigned __int64)v811, v285, (unsigned __int64 *)&v811);
                      v19 = v807;
                      if ( v807 < 0 )
                        break;
                      v284 = (unsigned int *)v811;
                      if ( (unsigned int)(v287 + 1) >= 2 )
                      {
                        v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                        v19 = v807;
                        if ( v807 >= 0 )
                        {
                          v289 = (unsigned __int64)v811;
                          v273 = v288;
                          v895 = v288;
                          if ( !v288 )
                            v289 = v185;
                          v933 = v289;
                        }
                        break;
                      }
                    }
                    if ( v19 < 0 )
                      goto LABEL_550;
                    dwBytes = 4;
                    v807 = RtlUIntAdd(4u, v286, &dwBytes);
                    v19 = v807;
                    if ( v807 < 0
                      || (v807 = RtlUIntAdd(dwBytes, v290, &dwBytes), v19 = v807, v807 < 0)
                      || (v807 = RtlUIntAdd(dwBytes, v291, &dwBytes), v19 = v807, v807 < 0)
                      || (v807 = RtlUIntAdd(dwBytes, 4, &dwBytes), v19 = v807, v807 < 0) )
                    {
                      v292 = v877;
                    }
                    else
                    {
                      v19 = RtlUIntAdd(dwBytes, v273, &dwBytes);
                      v807 = v19;
                      v292 = v877;
                      if ( v19 >= 0 )
                        v292 = dwBytes;
                      v877 = v292;
                    }
                    if ( v19 < 0 )
                      goto LABEL_550;
                    if ( v292 > 0x400000 )
                    {
                      v19 = -2147418113;
LABEL_549:
                      v807 = v19;
                      goto LABEL_550;
                    }
                    v835 = v292;
                  }
                }
                if ( v19 < 0 )
                  goto LABEL_550;
                v293 = v835;
                v294 = GetProcessHeap();
                v295 = (unsigned int *)HeapAlloc(v294, 8u, v293);
                v296 = v295;
                if ( !v295 )
                {
                  v19 = -805306345;
                  goto LABEL_549;
                }
                v871 = v295;
                if ( !v849 )
                {
                  v19 = -2147024809;
                  goto LABEL_549;
                }
                v957[0] = v849;
                v959 = v835;
                v958 = v66;
                v957[1] = v295;
                v960 = v185;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v299 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v300 = ((__int64 (__fastcall *)(__int64, _QWORD *))v299)(134LL, v957);
                  v298 = v835;
                  v19 = v300 | 0x10000000;
                  if ( v300 >= 0 )
                    v298 = v959;
                  v835 = v298;
                }
                else
                {
                  v297 = GetLastError();
                  v807 = v297;
                  v19 = v297;
                  if ( v297 > 0 )
                  {
                    v19 = (unsigned __int16)v297 | 0x80070000;
                    v807 = v19;
                  }
                  v298 = v835;
                  if ( v19 < 0 )
                  {
LABEL_394:
                    if ( v19 == -805306333 )
                    {
                      v19 = -2147024774;
                      goto LABEL_549;
                    }
                    if ( v19 < 0 )
                      goto LABEL_550;
                    v838 = (void *)v185;
                    if ( v298 < 4 )
                      goto LABEL_398;
                    v302 = *v296;
                    v303 = -1LL;
                    v304 = -1LL;
                    if ( v296 + 1 >= v296 )
                      v304 = (unsigned __int64)(v296 + 1);
                    v301 = v296 + 1 < v296 ? 0xC0000095 : 0;
                    if ( v296 + 1 < v296 )
                      goto LABEL_419;
                    if ( v298 - 4 < (unsigned int)v302 )
                      goto LABEL_398;
                    v305 = -1LL;
                    if ( v304 + v302 >= v304 )
                      v305 = v304 + v302;
                    v301 = v304 + v302 < v304 ? 0xC0000095 : 0;
                    if ( v304 + v302 < v304 )
                      goto LABEL_419;
                    v306 = -1;
                    if ( (unsigned int)v302 < 0xFFFFFFFC )
                      v306 = v302 + 4;
                    v301 = (unsigned int)v302 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v302 + 4) < 4 )
                      goto LABEL_419;
                    if ( v298 - v306 < 4 )
                    {
LABEL_398:
                      v301 = -1073741762;
LABEL_419:
                      v310 = v816;
                      goto LABEL_420;
                    }
                    v307 = *(unsigned int *)v305;
                    dwBytes_4 = *(_DWORD *)v305;
                    v185 = -1LL;
                    if ( v305 + 4 >= v305 )
                      v185 = v305 + 4;
                    v301 = v305 + 4 < v305 ? 0xC0000095 : 0;
                    if ( v305 + 4 >= v305 )
                    {
                      v308 = v306 + 4;
                      v309 = -1;
                      if ( v306 + 4 >= v306 )
                        v309 = v306 + 4;
                      v301 = v308 < v306 ? 0xC0000095 : 0;
                      if ( v308 >= v306 )
                      {
                        if ( v298 - v309 >= (unsigned int)v307 )
                        {
                          if ( v185 + v307 >= v185 )
                            v303 = v185 + v307;
                          v301 = v185 + v307 < v185 ? 0xC0000095 : 0;
                          if ( v185 + v307 < v185 )
                            goto LABEL_418;
                          v311 = v307 + v309;
                          v312 = -1;
                          if ( (unsigned int)v307 + v309 >= v309 )
                            v312 = v307 + v309;
                          v301 = v311 < v309 ? 0xC0000095 : 0;
                          if ( v311 < v309 )
                            goto LABEL_418;
                          if ( v298 - v312 >= 4 )
                          {
                            v313 = *(_DWORD *)v303;
                            v314 = -1LL;
                            v829[0] = *(_DWORD *)v303;
                            if ( v303 + 4 >= v303 )
                              v314 = v303 + 4;
                            v301 = v303 + 4 < v303 ? 0xC0000095 : 0;
                            v840 = v314;
                            if ( v303 + 4 < v303 )
                              goto LABEL_418;
                            v315 = v312 + 4;
                            v316 = -1;
                            if ( v312 + 4 >= v312 )
                              v316 = v312 + 4;
                            v301 = v315 < v312 ? 0xC0000095 : 0;
                            if ( v315 < v312 )
                              goto LABEL_418;
                            if ( v298 - v316 >= v313 )
                            {
                              v317 = v313 + v316;
                              v318 = -1;
                              if ( v313 + v316 >= v316 )
                                v318 = v313 + v316;
                              v301 = v317 < v316 ? 0xC0000095 : 0;
                              if ( v317 < v316 )
                                goto LABEL_418;
                              if ( v298 == v318 && (unsigned int)v302 + v313 + (_DWORD)v307 + 12LL == v298 )
                              {
                                v319 = GetProcessHeap();
                                v320 = HeapAlloc(v319, 8u, 0x30uLL);
                                if ( !v320 )
                                {
                                  v301 = -1073741801;
                                  v185 = 0LL;
LABEL_467:
                                  v310 = v838;
                                  v339 = 0LL;
                                  if ( v301 < 0 )
                                  {
                                    v339 = v838;
                                    v310 = 0LL;
                                  }
                                  v816 = v310;
                                  if ( v339 )
                                  {
                                    v340 = (void *)v339[1];
                                    if ( v340 )
                                    {
                                      v341 = GetProcessHeap();
                                      HeapFree(v341, 0, v340);
                                      v339[1] = 0LL;
                                    }
                                    v342 = (void *)v339[3];
                                    if ( v342 )
                                    {
                                      v343 = GetProcessHeap();
                                      HeapFree(v343, 0, v342);
                                      v339[3] = 0LL;
                                    }
                                    v185 = v339[5];
                                    if ( v185 )
                                    {
                                      v344 = GetProcessHeap();
                                      HeapFree(v344, 0, (LPVOID)v185);
                                      v185 = 0LL;
                                      v339[5] = 0LL;
                                    }
                                    v345 = GetProcessHeap();
                                    HeapFree(v345, 0, v339);
                                    v816 = v310;
                                  }
LABEL_420:
                                  v19 = v301 | 0x10000000;
                                  v807 = v19;
                                  if ( v19 >= 0 )
                                  {
                                    v869 = (unsigned int *)v185;
                                    v914 = v185;
                                    if ( !v310
                                      || (v346 = (unsigned __int8 *)*((_QWORD *)v310 + 1), (v811 = v346) == 0LL)
                                      || !*v310 )
                                    {
                                      v19 = -805306355;
                                      goto LABEL_549;
                                    }
                                    v347 = (unsigned int)*v310 - 8LL;
                                    pcchLength = v347;
                                    v348 = DirectUI::HAlloc((DirectUI *)v347);
                                    v350 = 0;
                                    v838 = v348;
                                    v351 = (DirectUI *)v348;
                                    if ( v348 )
                                    {
                                      v970 = 0x7F1137FAB69605ELL;
                                      v825 = 0;
                                      LOBYTE(v349) = 0;
                                      v812 = 0;
                                      v352 = v346;
                                      v820 = 0;
                                      v353 = v351;
                                      v354 = 0;
                                      v355 = v347 & 7;
                                      if ( (v347 & 7) != 0 )
                                      {
                                        v821 = -1;
                                        v356 = 0;
                                        v357 = 56;
                                        do
                                        {
                                          v358 = v352 + 1;
                                          v359 = *v352;
                                          if ( v350 >= 4 )
                                            v356 |= v359 << v357;
                                          else
                                            v354 |= v359 << (v357 - 32);
                                          ++v350;
                                          v357 -= 8;
                                          v352 = v358;
                                        }
                                        while ( v350 < (int)v355 );
                                        v820 = v354;
                                        v360 = 0;
                                        v350 = v354 ^ 0x92F65A5;
                                        v361 = v356 ^ 0x699A899C;
                                        v825 = v350;
                                        v821 = v356 ^ 0x699A899C;
                                        if ( (v347 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v360 >= 4 )
                                            {
                                              v361 = __ROL4__(v361, 8);
                                              v362 = v361;
                                            }
                                            else
                                            {
                                              v350 = __ROL4__(v350, 8);
                                              v362 = v350;
                                            }
                                            ++v360;
                                            *(_BYTE *)v353 = v362;
                                            v353 = (DirectUI *)((char *)v353 + 1);
                                          }
                                          while ( v360 < (int)v355 );
                                          v350 = v825;
                                          v361 = v821;
                                        }
                                        if ( v355 <= 4 )
                                        {
                                          v821 = 0;
                                          v354 = 0;
                                          if ( v355 < 4 )
                                          {
                                            v350 = (unsigned int)v350 >> (8 * (4 - v355)) << (8 * (4 - v355));
                                            v825 = v350;
                                          }
                                        }
                                        else
                                        {
                                          v354 = v361 >> (8 * (8 - v355)) << (8 * (8 - v355));
                                          v821 = v354;
                                        }
                                      }
                                      else
                                      {
                                        v356 = -1;
                                        v821 = 0;
                                      }
                                      v363 = v347 >> 3;
                                      if ( v347 >> 3 )
                                      {
                                        v349 = (void *)HIDWORD(v970);
                                        v364 = (char *)v353 + 7;
                                        v365 = v820;
                                        dwBytes_4 = WORD2(v970);
                                        dwBytes = 24670;
                                        v829[0] = WORD1(v970);
                                        v366 = v352 + 2;
                                        v367 = HIWORD(HIDWORD(v970));
                                        do
                                        {
                                          v368 = v366[1] | ((*v366 | ((*(v366 - 1) | (*(v366 - 2) << 8)) << 8)) << 8);
                                          v369 = v368 ^ v350;
                                          v370 = v366[4] | ((v366[3] | (v366[2] << 8)) << 8);
                                          v371 = v366[5];
                                          v840 = (SIZE_T)(v366 + 8);
                                          v372 = v371 | (v370 << 8);
                                          v373 = (unsigned int)v349 ^ v369 ^ v372 ^ v354 ^ 0xAB69605E;
                                          v374 = (__ROL4__(v373, 10) + dwBytes_4 * __ROL4__(v373 + 1419157410, 5)) ^ v369;
                                          v375 = (WORD1(v970) * __ROR4__((_DWORD)v349 + v374, 9) - __ROL4__(v374, 2)) ^ v373;
                                          v376 = (dwBytes * (v375 - dwBytes_4) - (v375 >> 13)) ^ v374;
                                          v377 = (v367 * __ROL4__(v376 ^ WORD1(v970), 6) - __ROL4__(v376, 2)) ^ v375;
                                          v378 = ((_DWORD)v349 - (v377 ^ 0xAB69605E)) ^ v376;
                                          v379 = (v829[0] * (v378 ^ dwBytes_4)) ^ __ROR4__(v378, 6) ^ v377;
                                          v380 = (__ROL4__(v379, 2) + dwBytes * __ROR4__((_DWORD)v349 + v379, 15)) ^ v378;
                                          v381 = (v367 * __ROR4__(v380 + 1419157410, 14) - __ROL4__(v380, 8)) ^ v379;
                                          v382 = __ROR4__(v381, 10) ^ (dwBytes_4 * __ROR4__(v381 ^ 0xAB69605E, 12)) ^ v380;
                                          v383 = (v382 >> 10) ^ (WORD1(v970) * (v382 ^ v367)) ^ v381;
                                          v384 = (v367 * (dwBytes + __ROR4__(~v383, 5))) ^ v382;
                                          v385 = (v384 - v367) ^ 0xAB69605E ^ v383;
                                          v386 = ((v385 >> 2) + dwBytes_4 * __ROL4__(v385 ^ v367, 2)) ^ v384;
                                          v387 = (__ROL4__(v386, 7) + WORD1(v970) * __ROR4__(v386 - (_DWORD)v349, 6)) ^ v385;
                                          v388 = (dwBytes * (v387 ^ dwBytes_4) + __ROR4__(v387, 9)) ^ v386;
                                          v389 = (__ROL4__(v388, 7) + v367 * __ROL4__(v388 ^ WORD1(v970), 5)) ^ v387;
                                          v390 = v389 ^ (unsigned int)v349 ^ 0xAB69605E ^ v388;
                                          v391 = (dwBytes_4 * (__ROR4__(v390, 3) - WORD1(v970))) ^ v389;
                                          v392 = (dwBytes * __ROR4__(v391 - (_DWORD)v349, 1) - __ROR4__(v391, 6)) ^ v390;
                                          v393 = (__ROL4__(v392, 14) + v367 * __ROL4__(v392 - 1419157410, 3)) ^ v391;
                                          v394 = (dwBytes_4 * __ROL4__(v393 - 1419157410, 15) - __ROR4__(v393, 14)) ^ v392;
                                          v395 = (v394 >> 3) ^ (WORD1(v970) * (v394 ^ dwBytes)) ^ v393;
                                          v821 = v356 ^ v395;
                                          v356 = v372;
                                          v396 = v365 ^ __ROL4__(v395, 2) ^ (dwBytes
                                                                           * __ROL4__(v395 ^ (unsigned int)v349, 4));
                                          v365 = v368;
                                          v397 = v396 ^ v394;
                                          v366 = (unsigned __int8 *)v840;
                                          v825 = v397;
                                          *(v364 - 4) = v397;
                                          v825 = __ROR4__(v825, 8);
                                          *v364 = v821;
                                          v364 += 8;
                                          v821 = __ROR4__(v821, 8);
                                          *(v364 - 13) = v825;
                                          v825 = __ROR4__(v825, 8);
                                          *(v364 - 9) = v821;
                                          v821 = __ROR4__(v821, 8);
                                          *(v364 - 14) = v825;
                                          v825 = __ROR4__(v825, 8);
                                          *(v364 - 10) = v821;
                                          v821 = __ROR4__(v821, 8);
                                          *(v364 - 15) = v825;
                                          *(v364 - 11) = v821;
                                          v350 = __ROR4__(v825, 8);
                                          v354 = __ROR4__(v821, 8);
                                          v825 = v350;
                                          v821 = v354;
                                          --v363;
                                        }
                                        while ( v363 );
                                        LOBYTE(v349) = v812;
                                        v347 = pcchLength;
                                        v351 = (DirectUI *)v838;
                                      }
                                      for ( k = 0LL; k < v347; ++k )
                                        LOBYTE(v349) = *((_BYTE *)v351 + k) ^ (unsigned __int8)v349;
                                      if ( (unsigned __int8)v349 == *(_QWORD *)((char *)v811 + v347) )
                                      {
                                        v399 = (unsigned int *)v351;
                                        v869 = (unsigned int *)v351;
                                        v914 = v347;
                                        v351 = 0LL;
                                        v400 = 0;
                                      }
                                      else
                                      {
                                        v399 = v869;
                                        v400 = -1073425151;
                                      }
                                      if ( v351 )
                                      {
                                        DirectUI::HFree(v351, v349);
                                        v399 = v869;
                                      }
                                      if ( v400 >= 0 )
                                      {
                                        v401 = v914;
                                        v402 = v399;
                                        v855 = v399;
                                        v19 = 0x10000000;
                                        v399 = 0LL;
                                        v860 = v914;
                                        v869 = 0LL;
                                        goto LABEL_512;
                                      }
                                    }
                                    else
                                    {
                                      v399 = v869;
                                    }
                                    v401 = v860;
                                    v19 = -805306367;
                                    v402 = (unsigned int *)v855;
LABEL_512:
                                    v807 = v19;
                                    if ( v399 )
                                    {
                                      v403 = GetProcessHeap();
                                      HeapFree(v403, 0, v399);
                                      v401 = v860;
                                      v869 = 0LL;
                                    }
                                    if ( v19 < 0 )
                                      goto LABEL_550;
                                    dwBytes = 0;
                                    v811 = v402;
                                    if ( v401 >= 4 )
                                    {
                                      v829[0] = *v402;
                                      v405 = RtlULongLongAdd((unsigned __int64)v402, 4LL, (unsigned __int64 *)&v811);
                                      if ( v405 < 0 )
                                        goto LABEL_548;
                                      v405 = RtlUIntAdd(0, v404, &dwBytes);
                                      if ( v405 < 0 )
                                        goto LABEL_548;
                                      if ( v406 - dwBytes >= v407 )
                                      {
                                        v408 = *(unsigned int *)v811;
                                        v405 = RtlULongLongAdd((unsigned __int64)v811, v407, (unsigned __int64 *)&v811);
                                        if ( v405 < 0 )
                                          goto LABEL_548;
                                        v405 = RtlUIntAdd(dwBytes, v409, &dwBytes);
                                        if ( v405 < 0 )
                                          goto LABEL_548;
                                        if ( v410 - dwBytes >= (unsigned int)v408 )
                                        {
                                          v405 = RtlUIntAdd(dwBytes, v408, &dwBytes);
                                          if ( v405 < 0 )
                                            goto LABEL_548;
                                          v413 = v811;
                                          if ( (char *)v402 + v411 >= (char *)v811 + v408
                                            && (unsigned __int64)v402 + v411 - v408 - (_QWORD)v811 < 8 )
                                          {
                                            v820 = (int)v412;
                                            v414 = v412;
                                            v405 = (int)v412;
                                            if ( !v811 )
                                              goto LABEL_537;
                                            v405 = RtlULongLongAdd((unsigned __int64)v811, (unsigned int)v408, &v840);
                                            if ( v405 < 0 )
                                              goto LABEL_545;
                                            v416 = v840;
                                            if ( (unsigned __int64)v413 < v840 )
                                            {
                                              do
                                              {
                                                v405 = RtlULongLongAdd(v415, 4LL, &v840);
                                                if ( v405 < 0 )
                                                  goto LABEL_548;
                                                if ( v840 > v418 )
                                                  goto LABEL_540;
                                                v419 = RtlUIntAdd(4u, *v417, &dwBytes_4);
                                                v405 = v419;
                                                if ( v419 >= 0 )
                                                  v421 = dwBytes_4;
                                                v896 = v421;
                                                if ( v419 < 0 )
                                                  goto LABEL_548;
                                                v405 = RtlULongLongAdd(v420, v421, &pcchLength);
                                                if ( v405 < 0 )
                                                  goto LABEL_548;
                                                v415 = pcchLength;
                                                if ( pcchLength > v416 )
                                                  goto LABEL_540;
                                                ++v820;
                                              }
                                              while ( pcchLength < v416 );
                                            }
                                            if ( v415 == v416 )
                                            {
LABEL_537:
                                              if ( (_DWORD)v408 )
                                              {
                                                v422 = GetProcessHeap();
                                                v414 = HeapAlloc(v422, 8u, v408);
                                                if ( !v414 )
                                                {
                                                  v405 = -1073741801;
                                                  goto LABEL_545;
                                                }
                                                v405 = 0;
                                              }
                                              if ( v413 )
                                                memcpy_0(v414, v413, v408);
                                              v846 = __PAIR64__(v408, v820);
                                              v847 = v414;
LABEL_545:
                                              if ( v405 < 0 || v829[0] == (_DWORD)v846 )
                                                goto LABEL_548;
                                              goto LABEL_547;
                                            }
LABEL_540:
                                            v405 = -1073741811;
LABEL_548:
                                            v19 = v405 | 0x10000000;
                                            goto LABEL_549;
                                          }
                                        }
                                      }
                                    }
LABEL_547:
                                    v405 = -1073741762;
                                    goto LABEL_548;
                                  }
LABEL_550:
                                  v423 = (void *)v817;
                                  if ( v817 )
                                  {
                                    v424 = GetProcessHeap();
                                    HeapFree(v424, 0, v423);
                                  }
                                  v425 = v885;
                                  if ( v885 )
                                  {
                                    v426 = (void *)*((_QWORD *)v885 + 1);
                                    if ( v426 )
                                    {
                                      v427 = GetProcessHeap();
                                      HeapFree(v427, 0, v426);
                                      v425[1] = 0LL;
                                    }
                                    v428 = (void *)v425[3];
                                    if ( v428 )
                                    {
                                      v429 = GetProcessHeap();
                                      HeapFree(v429, 0, v428);
                                      v425[3] = 0LL;
                                    }
                                    v430 = (void *)v425[5];
                                    if ( v430 )
                                    {
                                      v431 = GetProcessHeap();
                                      HeapFree(v431, 0, v430);
                                      v425[5] = 0LL;
                                    }
                                    v432 = GetProcessHeap();
                                    HeapFree(v432, 0, v425);
                                    v885 = 0LL;
                                  }
                                  v433 = (void *)v849;
                                  if ( v849 )
                                  {
                                    v434 = GetProcessHeap();
                                    HeapFree(v434, 0, v433);
                                  }
                                  v435 = v871;
                                  if ( v871 )
                                  {
                                    v436 = GetProcessHeap();
                                    HeapFree(v436, 0, v435);
                                  }
                                  v437 = v816;
                                  if ( v816 )
                                  {
                                    v438 = (void *)*((_QWORD *)v816 + 1);
                                    if ( v438 )
                                    {
                                      v439 = GetProcessHeap();
                                      HeapFree(v439, 0, v438);
                                      v437[1] = 0LL;
                                    }
                                    v440 = (void *)v437[3];
                                    if ( v440 )
                                    {
                                      v441 = GetProcessHeap();
                                      HeapFree(v441, 0, v440);
                                      v437[3] = 0LL;
                                    }
                                    v442 = (void *)v437[5];
                                    if ( v442 )
                                    {
                                      v443 = GetProcessHeap();
                                      HeapFree(v443, 0, v442);
                                      v437[5] = 0LL;
                                    }
                                    v444 = GetProcessHeap();
                                    HeapFree(v444, 0, v437);
                                  }
                                  v445 = v855;
                                  if ( v855 )
                                  {
                                    v446 = GetProcessHeap();
                                    HeapFree(v446, 0, v445);
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  if ( !(_DWORD)v846 )
                                  {
LABEL_576:
                                    v19 = -1073425151;
                                    goto LABEL_114;
                                  }
                                  if ( v847 )
                                  {
                                    v838 = v847;
                                    v807 = RtlULongLongAdd((unsigned __int64)v847, 4LL, (unsigned __int64 *)&v838);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                    {
                                      v447 = v897;
                                      v448 = v935;
                                    }
                                    else
                                    {
                                      v448 = (int *)v838;
                                      v897 = v447;
                                      if ( !v447 )
                                        v448 = 0LL;
                                      v935 = v448;
                                    }
                                    if ( v807 < 0 )
                                      goto LABEL_115;
                                    if ( v447 != 4 )
                                      goto LABEL_113;
                                    v851 = *v448;
                                  }
                                  else
                                  {
                                    v19 = -1073741811;
                                    v807 = -1073741811;
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  v19 = v851;
                                  if ( v851 == -805306333 )
                                    v19 = -2147024774;
                                  v807 = v19;
                                  v851 = v19;
                                  if ( v19 != -2147024774 && v19 < 0 )
                                    goto LABEL_115;
                                  if ( (_DWORD)v846 != 6 )
                                    goto LABEL_576;
                                  if ( v847 )
                                  {
                                    v449 = v847;
                                    v811 = v847;
                                    do
                                    {
                                      v807 = RtlULongLongAdd((unsigned __int64)v449, 4LL, (unsigned __int64 *)&v811);
                                      v19 = v807;
                                      if ( v807 < 0 )
                                        goto LABEL_603;
                                      v807 = RtlULongLongAdd((unsigned __int64)v811, v450, (unsigned __int64 *)&v811);
                                      v19 = v807;
                                      if ( v807 < 0 )
                                        goto LABEL_603;
                                      v449 = v811;
                                    }
                                    while ( v451 == -1 );
                                    v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                    {
LABEL_603:
                                      v452 = v900;
                                      v453 = v936;
                                      goto LABEL_604;
                                    }
                                    v453 = v811;
                                    v900 = v452;
                                    if ( !v452 )
                                      v453 = 0LL;
                                    v936 = v453;
LABEL_604:
                                    if ( v19 < 0 )
                                      goto LABEL_115;
                                    if ( v452 != 8 )
                                      goto LABEL_113;
                                    v941 = *v453;
                                  }
                                  else
                                  {
                                    v19 = -1073741811;
                                    v807 = -1073741811;
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  if ( v847 )
                                  {
                                    v454 = v847;
                                    v811 = v847;
                                    do
                                    {
                                      v807 = RtlULongLongAdd((unsigned __int64)v454, 4LL, (unsigned __int64 *)&v811);
                                      v19 = v807;
                                      if ( v807 < 0 )
                                        goto LABEL_618;
                                      v807 = RtlULongLongAdd((unsigned __int64)v811, v455, (unsigned __int64 *)&v811);
                                      v19 = v807;
                                      if ( v807 < 0 )
                                        goto LABEL_618;
                                      v454 = v811;
                                    }
                                    while ( (unsigned int)(v456 + 1) < 2 );
                                    v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                    {
LABEL_618:
                                      v457 = v901;
                                      v458 = v937;
                                      goto LABEL_619;
                                    }
                                    v458 = v811;
                                    v901 = v457;
                                    if ( !v457 )
                                      v458 = 0LL;
                                    v937 = v458;
LABEL_619:
                                    if ( v19 < 0 )
                                      goto LABEL_115;
                                    if ( v457 != 4 )
                                      goto LABEL_113;
                                    v908 = *v458;
                                  }
                                  else
                                  {
                                    v19 = -1073741811;
                                    v807 = -1073741811;
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  if ( !v847 )
                                  {
                                    v19 = -1073741811;
                                    goto LABEL_114;
                                  }
                                  v459 = v847;
                                  v811 = v847;
                                  while ( 1 )
                                  {
                                    v807 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      break;
                                    v807 = RtlULongLongAdd((unsigned __int64)v811, v460, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      break;
                                    v459 = v811;
                                    if ( (unsigned int)(v461 + 1) >= 3 )
                                    {
                                      v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                                      v19 = v807;
                                      if ( v807 >= 0 )
                                      {
                                        v463 = v811;
                                        v903 = v462;
                                        if ( !v462 )
                                          v463 = 0LL;
                                        v938 = v463;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  v464 = (unsigned int *)v847;
                                  v811 = v847;
                                  do
                                  {
                                    v465 = *v464;
                                    v807 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      goto LABEL_642;
                                    v807 = RtlULongLongAdd((unsigned __int64)v811, v465, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      goto LABEL_642;
                                    v464 = (unsigned int *)v811;
                                  }
                                  while ( (unsigned int)(v466 + 1) < 4 );
                                  v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                                  v19 = v807;
                                  if ( v807 < 0 )
                                  {
LABEL_642:
                                    v467 = v891;
                                    v468 = v939;
                                    goto LABEL_643;
                                  }
                                  v468 = (unsigned int *)v811;
                                  v891 = v467;
                                  if ( !v467 )
                                    v468 = 0LL;
                                  v939 = v468;
LABEL_643:
                                  if ( v19 < 0 )
                                  {
                                    v469 = v904;
                                  }
                                  else
                                  {
                                    if ( v467 != 4 )
                                      goto LABEL_113;
                                    v469 = *v468;
                                    v904 = *v468;
                                  }
                                  if ( v19 < 0 )
                                    goto LABEL_115;
                                  v470 = (unsigned int *)v847;
                                  v811 = v847;
                                  do
                                  {
                                    v471 = *v470;
                                    v807 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      goto LABEL_656;
                                    v807 = RtlULongLongAdd((unsigned __int64)v811, v471, (unsigned __int64 *)&v811);
                                    v19 = v807;
                                    if ( v807 < 0 )
                                      goto LABEL_656;
                                    v470 = (unsigned int *)v811;
                                  }
                                  while ( (unsigned int)(v474 + 1) < 5 );
                                  v807 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (unsigned __int64 *)&v811);
                                  v19 = v807;
                                  if ( v807 < 0 )
                                  {
LABEL_656:
                                    v475 = v907;
                                    v476 = v940;
                                    goto LABEL_657;
                                  }
                                  v476 = v811;
                                  v907 = v475;
                                  if ( !v475 )
                                    v476 = 0LL;
                                  v940 = v476;
LABEL_657:
                                  if ( v19 < 0 )
                                  {
                                    v477 = v879;
LABEL_661:
                                    if ( v19 < 0 )
                                      goto LABEL_115;
                                    if ( v915 == v941 )
                                    {
                                      v874 = v908;
                                      v873 = v469;
                                      v861 = v477;
                                      if ( v469 > 4 || v472 > 4 )
                                      {
                                        v19 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(v921, v473, v472);
                                        if ( v851 )
                                          v19 = v851;
                                      }
                                      goto LABEL_114;
                                    }
                                    goto LABEL_576;
                                  }
                                  if ( v475 == 4 )
                                  {
                                    v477 = *v476;
                                    v879 = *v476;
                                    goto LABEL_661;
                                  }
LABEL_113:
                                  v19 = -1073741789;
LABEL_114:
                                  v807 = v19;
                                  goto LABEL_115;
                                }
                                if ( v304 )
                                {
                                  *(_DWORD *)v320 = v302;
                                  v321 = GetProcessHeap();
                                  v322 = HeapAlloc(v321, 8u, v302);
                                  if ( !v322 )
                                  {
LABEL_446:
                                    v301 = -1073741801;
                                    v185 = 0LL;
                                    goto LABEL_459;
                                  }
                                  v320[1] = v322;
                                  memcpy_0(v322, (const void *)v304, v302);
                                }
                                else
                                {
                                  *(_DWORD *)v320 = 0;
                                  v320[1] = 0LL;
                                }
                                if ( v185 )
                                {
                                  v323 = dwBytes_4;
                                  *((_DWORD *)v320 + 4) = dwBytes_4;
                                  v324 = v323;
                                  v325 = GetProcessHeap();
                                  v326 = HeapAlloc(v325, 8u, v324);
                                  if ( !v326 )
                                    goto LABEL_446;
                                  v320[3] = v326;
                                  memcpy_0(v326, (const void *)v185, v324);
                                  v185 = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v320 + 4) = 0;
                                  v320[3] = 0LL;
                                }
                                v327 = (const void *)v840;
                                if ( v840 )
                                {
                                  v328 = v829[0];
                                  *((_DWORD *)v320 + 8) = v829[0];
                                  v329 = v328;
                                  v330 = GetProcessHeap();
                                  v331 = HeapAlloc(v330, 8u, (unsigned int)v329);
                                  if ( !v331 )
                                  {
                                    v301 = -1073741801;
                                    goto LABEL_459;
                                  }
                                  v320[5] = v331;
                                  memcpy_0(v331, v327, v329);
                                }
                                else
                                {
                                  *((_DWORD *)v320 + 8) = 0;
                                  v320[5] = 0LL;
                                }
                                v838 = v320;
                                v301 = 0;
                                v320 = 0LL;
LABEL_459:
                                if ( v320 )
                                {
                                  v332 = (void *)v320[1];
                                  if ( v332 )
                                  {
                                    v333 = GetProcessHeap();
                                    HeapFree(v333, 0, v332);
                                    v320[1] = 0LL;
                                  }
                                  v334 = (void *)v320[3];
                                  if ( v334 )
                                  {
                                    v335 = GetProcessHeap();
                                    HeapFree(v335, 0, v334);
                                    v320[3] = 0LL;
                                  }
                                  v336 = (void *)v320[5];
                                  if ( v336 )
                                  {
                                    v337 = GetProcessHeap();
                                    HeapFree(v337, 0, v336);
                                    v320[5] = 0LL;
                                  }
                                  v338 = GetProcessHeap();
                                  HeapFree(v338, 0, v320);
                                }
                                goto LABEL_467;
                              }
                            }
                          }
                        }
                        v301 = -1073741762;
                      }
                    }
LABEL_418:
                    v185 = 0LL;
                    goto LABEL_419;
                  }
                  v19 = -2147467259;
                }
                v807 = v19;
                goto LABEL_394;
              }
              v149 = (int *)lpMem;
              v817 = (size_t)lpMem;
              if ( (_DWORD)v818 )
              {
                do
                {
                  v150 = RtlUIntAdd(v63, *v149, &dwBytes_4);
                  v807 = v150;
                  v19 = v150;
                  if ( v150 >= 0 )
                    v152 = dwBytes_4;
                  v856 = v152;
                  if ( v150 < 0 )
                    goto LABEL_220;
                  v807 = RtlULongLongAdd(v151, v152, &v817);
                  v19 = v807;
                  if ( v807 < 0 )
                    goto LABEL_220;
                  v149 = (int *)v817;
                }
                while ( v153 + 1 < (unsigned int)v818 );
              }
              v807 = RtlULongLongAdd((unsigned __int64)v149, v63, (unsigned __int64 *)&v842);
              v19 = v807;
              if ( v807 < 0 )
                goto LABEL_220;
              if ( v154 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v818)) )
              {
                v155 = v842;
                *v154 = v63;
                *v155 = v853;
                LODWORD(v818) = v818 + 1;
                goto LABEL_220;
              }
LABEL_202:
              v19 = -1073741789;
              v807 = -1073741789;
              goto LABEL_115;
            }
          }
        }
        if ( v19 < 0 )
          goto LABEL_115;
        goto LABEL_205;
      }
      v67 = (int *)lpMem;
      v817 = (size_t)lpMem;
      if ( v62 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &dwBytes_4);
          v807 = v68;
          v19 = v68;
          if ( v68 >= 0 )
            v71 = dwBytes_4;
          v866 = v71;
          if ( v68 < 0 )
            break;
          v807 = RtlULongLongAdd(v70, v71, &v817);
          v19 = v807;
          if ( v807 < 0 )
            goto LABEL_93;
          v67 = (int *)v817;
          if ( v72 + 1 >= (unsigned int)v818 )
            goto LABEL_90;
        }
        v63 = v69;
        goto LABEL_94;
      }
LABEL_90:
      v807 = RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v842);
      v19 = v807;
      if ( v807 >= 0 )
      {
        if ( (char *)v73 + v25 + 4 > (char *)lpMem + HIDWORD(v818) )
          goto LABEL_76;
        v74 = v842;
        *v73 = v25;
        memcpy_0(v74, v24, v25);
        LODWORD(v818) = v818 + 1;
      }
    }
    else
    {
      v19 = -1073741811;
      v807 = -1073741811;
    }
LABEL_93:
    v63 = 4LL;
LABEL_94:
    v66 = 0;
    goto LABEL_95;
  }
LABEL_1091:
  v805 = GetDlgItem(v3, 1);
  SetFocus(v805);
}
