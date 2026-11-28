/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x18043745C
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x18043D62C (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable()
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // esi
  void *v3; // r15
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  int v14; // r11d
  int v15; // eax
  int v16; // eax
  int v17; // r11d
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  unsigned int v35; // ebx
  HANDLE v36; // rax
  void *v37; // rax
  _DWORD *v38; // r9
  _DWORD *v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // edx
  int *v43; // r9
  int v44; // eax
  unsigned __int64 v45; // r9
  unsigned int v46; // r10d
  int v47; // r11d
  _DWORD *v48; // r9
  void *v49; // rcx
  __int64 v50; // r13
  int v51; // eax
  int v52; // edx
  int *v53; // r9
  int v54; // eax
  __int64 v55; // rcx
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  unsigned int *v59; // r9
  void *v60; // rcx
  int v61; // eax
  size_t v62; // rdx
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  _DWORD *v68; // r9
  void *v69; // rbx
  HANDLE v70; // rax
  void *v71; // rbx
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r15
  void *v76; // r14
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r12
  size_t v80; // r14
  HANDLE v81; // rax
  void *v82; // rax
  void *v83; // r13
  unsigned int v84; // r15d
  unsigned int v85; // r11d
  int v86; // eax
  unsigned int v87; // r11d
  int v88; // r9d
  int v89; // eax
  unsigned int v90; // r11d
  int v91; // r9d
  int v92; // eax
  int v93; // r9d
  unsigned int v94; // ebx
  HANDLE v95; // rax
  void *v96; // rax
  unsigned int *v97; // r9
  unsigned int v98; // r11d
  _DWORD *v99; // rcx
  int v100; // r9d
  _QWORD *v101; // rax
  int v102; // eax
  int v103; // edx
  int v104; // ebx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  _DWORD *v109; // r9
  __int64 v110; // r11
  void *v111; // rcx
  int v112; // eax
  int v113; // edx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  int v118; // r11d
  _DWORD *v119; // r9
  _DWORD *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  unsigned int v131; // ecx
  int v132; // r10d
  int v133; // eax
  unsigned int v134; // r10d
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  unsigned __int8 *v145; // r13
  unsigned int v146; // r15d
  int v147; // r12d
  int v148; // esi
  unsigned int v149; // eax
  unsigned int v150; // ebx
  HANDLE v151; // rax
  _DWORD *v152; // rbx
  unsigned int v153; // r9d
  void *v154; // rcx
  HANDLE v155; // rax
  _QWORD *v156; // r14
  int v157; // esi
  unsigned __int64 v158; // rsi
  _BYTE *v159; // rax
  char *v160; // r15
  unsigned __int8 v161; // dl
  unsigned __int64 v162; // rcx
  int v163; // ebx
  unsigned __int8 *v164; // r10
  _BYTE *v165; // r9
  unsigned int v166; // r8d
  int v167; // eax
  int v168; // r13d
  int v169; // ebx
  char v170; // r11
  int v171; // r8d
  unsigned int v172; // ebx
  int v173; // ecx
  int v174; // eax
  unsigned __int64 v175; // r13
  _BYTE *v176; // rsi
  int v177; // r15d
  unsigned __int8 *v178; // rdi
  int v179; // r14d
  int v180; // edx
  int v181; // r11d
  int v182; // r10d
  int v183; // eax
  int v184; // r11d
  int v185; // r10d
  int v186; // ebx
  int v187; // r9d
  int v188; // ebx
  int v189; // r9d
  int v190; // ebx
  unsigned int v191; // r9d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  unsigned int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  unsigned int v208; // ebx
  int v209; // eax
  unsigned int v210; // esi
  HANDLE v211; // rax
  _DWORD *v212; // rax
  _DWORD *v213; // rbx
  HANDLE v214; // rax
  void *v215; // rax
  HANDLE v216; // rax
  _OWORD *v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  void *v224; // r15
  HANDLE v225; // rax
  HANDLE v226; // rax
  void *v227; // rbx
  HANDLE v228; // rax
  void *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  HANDLE v235; // rax
  const void **v236; // r14
  int v237; // esi
  unsigned int v238; // eax
  unsigned int v239; // ebx
  HANDLE v240; // rax
  _DWORD *v241; // rbx
  void *v242; // r15
  int v243; // ebx
  int v244; // eax
  int v245; // ecx
  unsigned int v246; // eax
  SIZE_T v247; // rcx
  SIZE_T v248; // rcx
  HANDLE v249; // rax
  int v250; // eax
  unsigned int v251; // r9d
  unsigned int *v252; // rcx
  unsigned int v253; // r14d
  int v254; // r10d
  int v255; // r10d
  unsigned __int64 v256; // rax
  unsigned int *v257; // rcx
  unsigned int v258; // r14d
  int v259; // r9d
  int v260; // r10d
  int v261; // r10d
  unsigned __int64 v262; // rax
  int v263; // r11d
  unsigned int v264; // eax
  unsigned int v265; // ebx
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // rbx
  LPVOID v269; // r14
  signed int LastError; // eax
  unsigned int v271; // edx
  FARPROC ProcAddress; // rax
  int v273; // eax
  signed int v274; // esi
  unsigned int *v275; // r14
  size_t v276; // rbx
  void *v277; // rbx
  HANDLE v278; // rax
  _QWORD *v279; // r14
  void *v280; // rbx
  HANDLE v281; // rax
  void *v282; // rbx
  HANDLE v283; // rax
  void *v284; // rbx
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  void *v288; // rbx
  HANDLE v289; // rax
  _QWORD *v290; // r14
  void *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  HANDLE v297; // rax
  void *v298; // rbx
  HANDLE v299; // rax
  SIZE_T v300; // r13
  unsigned __int64 v301; // r10
  unsigned __int64 v302; // r14
  unsigned __int64 v303; // r8
  unsigned int v304; // ecx
  SIZE_T v305; // r12
  unsigned __int64 v306; // r15
  unsigned int v307; // eax
  unsigned int v308; // r9d
  unsigned int v309; // eax
  unsigned int v310; // r8d
  unsigned int v311; // r9d
  __int64 v312; // rcx
  unsigned int v313; // eax
  unsigned int v314; // ecx
  unsigned int v315; // eax
  int v316; // r8d
  HANDLE v317; // rax
  _QWORD *v318; // rax
  _QWORD *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rax
  HANDLE v322; // rax
  void *v323; // rax
  void *v324; // rsi
  unsigned int v325; // eax
  unsigned int v326; // r14d
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r14
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  _QWORD *v336; // rbx
  void *v337; // r14
  HANDLE v338; // rax
  void *v339; // r14
  HANDLE v340; // rax
  void *v341; // r14
  HANDLE v342; // rax
  HANDLE v343; // rax
  unsigned __int8 *v344; // r15
  __int64 v345; // rsi
  unsigned __int64 v346; // rsi
  void *v347; // rdx
  DirectUI *v348; // r14
  unsigned __int8 *v349; // r11
  _BYTE *v350; // r10
  int v351; // r9d
  int v352; // r13d
  int v353; // r12d
  char v354; // r8
  int v355; // eax
  unsigned int v356; // r8d
  int v357; // eax
  int v358; // eax
  int v359; // r8d
  unsigned __int64 v360; // r15
  int v361; // r12d
  _BYTE *v362; // rsi
  unsigned __int8 *v363; // rdi
  int v364; // r9d
  unsigned int v365; // r14d
  int v366; // r11d
  int v367; // r10d
  int v368; // eax
  unsigned int v369; // r11d
  int v370; // ebx
  int v371; // r10d
  int v372; // r8d
  int v373; // ebx
  unsigned int v374; // r8d
  int v375; // ebx
  int v376; // r8d
  unsigned int v377; // ebx
  int v378; // r8d
  int v379; // ebx
  int v380; // r8d
  unsigned int v381; // ebx
  int v382; // ecx
  int v383; // ebx
  unsigned int v384; // r9d
  int v385; // ebx
  int v386; // r9d
  int v387; // ebx
  int v388; // r9d
  int v389; // r8d
  int v390; // r9d
  int v391; // r8d
  int v392; // r9d
  unsigned int v393; // r8d
  int v394; // r9d
  int v395; // ecx
  int v396; // eax
  unsigned int v397; // ecx
  unsigned __int64 i; // rax
  int v399; // esi
  unsigned int v400; // r9d
  int *v401; // r12
  HANDLE v402; // rax
  int v403; // esi
  int v404; // r10d
  int v405; // r9d
  unsigned int v406; // r10d
  SIZE_T v407; // r15
  int v408; // r10d
  int v409; // r9d
  unsigned int v410; // r9d
  void *v411; // rbx
  void *v412; // r12
  unsigned int v413; // r13d
  LPVOID v414; // r9
  void *v415; // r11
  int *v416; // r9
  unsigned __int64 v417; // r11
  int v418; // eax
  unsigned __int64 v419; // r9
  unsigned int v420; // r10d
  HANDLE v421; // rax
  int v422; // r9d
  int *v423; // rax
  LPVOID v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r9d
  _QWORD *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _DWORD *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r10d
  LPVOID v438; // r11
  unsigned int *v439; // rcx
  unsigned int v440; // ebx
  int v441; // r9d
  int v442; // r9d
  unsigned int *v443; // rax
  unsigned int v444; // ebx
  unsigned int *v445; // rcx
  unsigned int v446; // r14d
  unsigned int v447; // r10d
  const void *v448; // r11
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  int v452; // ecx
  int *v453; // r10
  unsigned __int64 v454; // r10
  unsigned int v455; // r9d
  int v456; // r11d
  int v457; // ebx
  _DWORD *v458; // r10
  void *v459; // rcx
  unsigned int v460; // r11d
  int *v461; // r10
  unsigned __int64 v462; // r10
  unsigned int v463; // r9d
  int v464; // r11d
  int v465; // ebx
  unsigned int *v466; // r10
  void *v467; // rcx
  unsigned int v468; // r11d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  _DWORD *v473; // r10
  _QWORD *v474; // rax
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned int v477; // r12d
  _QWORD *v478; // r15
  int *v479; // r13
  int v480; // ebx
  void *v481; // r9
  unsigned int v482; // eax
  unsigned int v483; // ebx
  HANDLE v484; // rax
  _DWORD *v485; // r14
  unsigned int v486; // r11d
  size_t v487; // rcx
  HANDLE v488; // rax
  int v489; // ebx
  int v490; // ebx
  unsigned __int64 v491; // r14
  _BYTE *v492; // rax
  char *v493; // r12
  unsigned __int8 *v494; // r8
  unsigned __int8 v495; // dl
  unsigned __int64 v496; // rcx
  int v497; // ebx
  _BYTE *v498; // r9
  signed int v499; // r11d
  signed int v500; // eax
  int v501; // ebx
  char v502; // r10
  size_t v503; // rcx
  int v504; // r8d
  int v505; // ecx
  unsigned int v506; // ebx
  int v507; // ecx
  int v508; // eax
  unsigned __int64 v509; // rax
  _BYTE *v510; // r14
  int v511; // esi
  unsigned __int8 *v512; // rdi
  int v513; // r13d
  unsigned __int64 v514; // r15
  int v515; // r12d
  int v516; // edx
  int v517; // r10d
  int v518; // r9d
  int v519; // eax
  int v520; // r10d
  int v521; // r9d
  int v522; // ebx
  int v523; // r11d
  int v524; // ebx
  int v525; // r11d
  int v526; // ebx
  unsigned int v527; // r11d
  int v528; // ebx
  int v529; // r11d
  int v530; // ebx
  int v531; // r11d
  int v532; // ebx
  int v533; // r11d
  unsigned int v534; // ebx
  unsigned int v535; // r11d
  int v536; // ebx
  int v537; // r11d
  int v538; // ebx
  int v539; // r11d
  int v540; // ebx
  int v541; // r11d
  int v542; // ebx
  int v543; // r11d
  unsigned int v544; // ebx
  int v545; // eax
  unsigned int v546; // ebx
  HANDLE v547; // rax
  _DWORD *v548; // rax
  _DWORD *v549; // r14
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // r14
  HANDLE v564; // rax
  void *v565; // r14
  HANDLE v566; // rax
  void *v567; // r14
  HANDLE v568; // rax
  void *v569; // r14
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r14
  int v573; // ebx
  unsigned int v574; // eax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // r12
  SIZE_T v578; // rcx
  SIZE_T v579; // rcx
  HANDLE v580; // rax
  int v581; // eax
  int v582; // ecx
  unsigned int v583; // eax
  int v584; // eax
  unsigned int v585; // r9d
  unsigned int *v586; // rcx
  int v587; // r14d
  unsigned int v588; // r12d
  int v589; // r14d
  LPVOID v590; // rax
  unsigned int *v591; // rcx
  int v592; // r14d
  unsigned int v593; // r12d
  int v594; // r9d
  int v595; // r14d
  LPVOID v596; // rax
  int v597; // r10d
  int v598; // r11d
  unsigned int v599; // eax
  void *v600; // r14
  HANDLE v601; // rax
  _QWORD *v602; // r14
  void *v603; // r12
  HANDLE v604; // rax
  void *v605; // r12
  HANDLE v606; // rax
  void *v607; // r12
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // r14
  HANDLE v611; // rax
  void *v612; // r14
  HANDLE v613; // rax
  void *v614; // r14
  HANDLE v615; // rax
  void *v616; // r14
  HANDLE v617; // rax
  void *v618; // r14
  HANDLE v619; // rax
  HANDLE v620; // rax
  HANDLE v621; // rax
  unsigned int *v622; // rbx
  unsigned int v623; // r9d
  int v624; // r10d
  __int64 v625; // r11
  int *v626; // rax
  int v627; // r9d
  unsigned int v628; // ebx
  HANDLE v629; // rax
  _DWORD *v630; // rax
  _DWORD *v631; // r14
  signed int v632; // eax
  unsigned int v633; // edx
  FARPROC v634; // rax
  int v635; // eax
  signed int v636; // ebx
  __int64 v637; // r11
  unsigned __int64 v638; // r12
  unsigned __int64 v639; // r8
  unsigned int v640; // ecx
  __int64 v641; // r14
  unsigned __int64 v642; // r13
  unsigned int v643; // eax
  unsigned int v644; // r9d
  unsigned __int64 v645; // r10
  unsigned int v646; // eax
  unsigned int v647; // r8d
  unsigned int v648; // r9d
  __int64 v649; // rcx
  unsigned int v650; // eax
  unsigned int v651; // ecx
  unsigned int v652; // eax
  int v653; // r8d
  HANDLE v654; // rax
  _DWORD *v655; // rax
  _QWORD *v656; // r14
  unsigned int v657; // eax
  size_t v658; // rbx
  HANDLE v659; // rax
  void *v660; // rax
  int v661; // eax
  unsigned int v662; // ebx
  HANDLE v663; // rax
  void *v664; // rax
  void *v665; // r15
  unsigned int v666; // eax
  unsigned int v667; // ebx
  HANDLE v668; // rax
  void *v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  void *v674; // r15
  HANDLE v675; // rax
  HANDLE v676; // rax
  _QWORD *v677; // r14
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  HANDLE v684; // rax
  unsigned __int64 v685; // r14
  size_t v686; // rbx
  __int64 v687; // r12
  size_t v688; // r12
  unsigned __int64 v689; // rdx
  DirectUI *v690; // r13
  unsigned __int8 *v691; // r11
  _BYTE *v692; // r10
  int v693; // r9d
  int v694; // r8d
  char v695; // si
  int v696; // eax
  int v697; // ecx
  unsigned int v698; // ebx
  unsigned int v699; // r9d
  int v700; // eax
  int v701; // eax
  size_t v702; // rax
  int v703; // r13d
  _BYTE *v704; // r12
  int v705; // r15d
  int v706; // esi
  unsigned __int8 *v707; // rdi
  size_t v708; // rdx
  int v709; // r11d
  int v710; // r10d
  int v711; // eax
  int v712; // r11d
  int v713; // ebx
  int v714; // r10d
  unsigned int v715; // r8d
  int v716; // ebx
  unsigned int v717; // r8d
  int v718; // ebx
  int v719; // r8d
  unsigned int v720; // ebx
  int v721; // r8d
  int v722; // ebx
  int v723; // r8d
  unsigned int v724; // ebx
  int v725; // ecx
  int v726; // ebx
  unsigned int v727; // r9d
  int v728; // ebx
  int v729; // r9d
  int v730; // ebx
  int v731; // r9d
  unsigned int v732; // r8d
  int v733; // r9d
  int v734; // r8d
  int v735; // r9d
  unsigned int v736; // r8d
  int v737; // r9d
  int v738; // ecx
  size_t k; // rax
  int v740; // ebx
  unsigned int v741; // r9d
  HANDLE v742; // rax
  int v743; // ebx
  int v744; // r10d
  int v745; // r9d
  __int64 v746; // r10
  SIZE_T v747; // r13
  int v748; // r10d
  int v749; // r9d
  unsigned int v750; // r9d
  void *v751; // r14
  void *v752; // rax
  LPVOID v753; // r9
  void *v754; // r11
  int *v755; // r9
  unsigned __int64 v756; // r11
  int v757; // eax
  unsigned __int64 v758; // r9
  unsigned int v759; // r10d
  HANDLE v760; // rax
  int v761; // r9d
  _QWORD *v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  int v769; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v772; // [rsp+40h] [rbp-C8h]
  SIZE_T v773; // [rsp+48h] [rbp-C0h] BYREF
  void *v774; // [rsp+50h] [rbp-B8h]
  void *v775; // [rsp+58h] [rbp-B0h]
  __int64 v776; // [rsp+60h] [rbp-A8h]
  size_t v777; // [rsp+68h] [rbp-A0h] BYREF
  size_t v778; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  int v780; // [rsp+80h] [rbp-88h]
  int v781; // [rsp+84h] [rbp-84h]
  unsigned int v782; // [rsp+88h] [rbp-80h]
  unsigned int v783; // [rsp+8Ch] [rbp-7Ch]
  int v784; // [rsp+90h] [rbp-78h]
  int v785; // [rsp+94h] [rbp-74h]
  unsigned int v786; // [rsp+98h] [rbp-70h]
  unsigned int v787; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v788; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v789; // [rsp+A8h] [rbp-60h] BYREF
  int v790[3]; // [rsp+ACh] [rbp-5Ch] BYREF
  void *v791; // [rsp+B8h] [rbp-50h]
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v793; // [rsp+C8h] [rbp-40h] BYREF
  void *v794; // [rsp+D0h] [rbp-38h] BYREF
  void *v795; // [rsp+D8h] [rbp-30h] BYREF
  void *v796; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v797; // [rsp+E8h] [rbp-20h]
  unsigned int v798; // [rsp+ECh] [rbp-1Ch]
  int v799; // [rsp+F0h] [rbp-18h]
  int v800; // [rsp+F4h] [rbp-14h]
  unsigned int v801; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v802; // [rsp+FCh] [rbp-Ch] BYREF
  LPVOID v803; // [rsp+100h] [rbp-8h] BYREF
  int v804; // [rsp+108h] [rbp+0h]
  unsigned __int64 v805; // [rsp+110h] [rbp+8h]
  LPVOID v806; // [rsp+118h] [rbp+10h]
  int v807; // [rsp+120h] [rbp+18h]
  LPVOID v808; // [rsp+128h] [rbp+20h] BYREF
  int v809; // [rsp+130h] [rbp+28h]
  unsigned int v810; // [rsp+134h] [rbp+2Ch]
  unsigned int v811; // [rsp+138h] [rbp+30h]
  int v812; // [rsp+13Ch] [rbp+34h]
  int v813; // [rsp+140h] [rbp+38h]
  unsigned int v814; // [rsp+144h] [rbp+3Ch] BYREF
  int v815; // [rsp+148h] [rbp+40h]
  int v816; // [rsp+14Ch] [rbp+44h]
  unsigned int v817; // [rsp+150h] [rbp+48h]
  int v818; // [rsp+154h] [rbp+4Ch]
  int v819; // [rsp+158h] [rbp+50h]
  int v820; // [rsp+15Ch] [rbp+54h]
  int v821; // [rsp+160h] [rbp+58h]
  int v822; // [rsp+168h] [rbp+60h]
  unsigned int v823; // [rsp+170h] [rbp+68h]
  unsigned int v824; // [rsp+174h] [rbp+6Ch] BYREF
  DirectUI *v825; // [rsp+178h] [rbp+70h]
  size_t v826; // [rsp+180h] [rbp+78h]
  unsigned int v827; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v828; // [rsp+18Ch] [rbp+84h]
  unsigned int v829; // [rsp+190h] [rbp+88h]
  int v830; // [rsp+194h] [rbp+8Ch]
  unsigned int v831; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v832; // [rsp+19Ch] [rbp+94h]
  unsigned int v833; // [rsp+1A0h] [rbp+98h]
  int v834; // [rsp+1A4h] [rbp+9Ch]
  LPVOID v835; // [rsp+1A8h] [rbp+A0h]
  unsigned int v836; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v837; // [rsp+1B8h] [rbp+B0h]
  LPVOID v838; // [rsp+1C0h] [rbp+B8h]
  LPVOID v839; // [rsp+1C8h] [rbp+C0h]
  LPVOID v840; // [rsp+1D0h] [rbp+C8h]
  int v841; // [rsp+1D8h] [rbp+D0h]
  int v842; // [rsp+1DCh] [rbp+D4h]
  int v843; // [rsp+1E0h] [rbp+D8h]
  unsigned int v844; // [rsp+1E4h] [rbp+DCh]
  int *v845; // [rsp+1E8h] [rbp+E0h] BYREF
  int v846; // [rsp+1F0h] [rbp+E8h]
  int v847; // [rsp+1F8h] [rbp+F0h]
  int v848; // [rsp+200h] [rbp+F8h]
  int v849; // [rsp+204h] [rbp+FCh]
  unsigned int v850; // [rsp+208h] [rbp+100h]
  int v851; // [rsp+20Ch] [rbp+104h]
  int v852; // [rsp+210h] [rbp+108h]
  int v853; // [rsp+214h] [rbp+10Ch]
  LPVOID v854; // [rsp+218h] [rbp+110h]
  LPVOID v855; // [rsp+220h] [rbp+118h]
  int v856; // [rsp+228h] [rbp+120h]
  int v857; // [rsp+22Ch] [rbp+124h]
  unsigned int v858; // [rsp+230h] [rbp+128h]
  int v859; // [rsp+234h] [rbp+12Ch]
  int v860; // [rsp+238h] [rbp+130h]
  int v861; // [rsp+240h] [rbp+138h]
  int v862; // [rsp+248h] [rbp+140h]
  int v863; // [rsp+24Ch] [rbp+144h]
  int v864; // [rsp+250h] [rbp+148h]
  unsigned __int64 v865; // [rsp+258h] [rbp+150h]
  unsigned __int64 v866; // [rsp+260h] [rbp+158h]
  void *v867; // [rsp+268h] [rbp+160h]
  size_t v868; // [rsp+270h] [rbp+168h]
  size_t Size; // [rsp+278h] [rbp+170h]
  unsigned __int64 v870; // [rsp+280h] [rbp+178h]
  size_t v871; // [rsp+288h] [rbp+180h]
  size_t v872; // [rsp+290h] [rbp+188h]
  unsigned __int64 v873; // [rsp+298h] [rbp+190h]
  size_t v874; // [rsp+2A0h] [rbp+198h]
  unsigned int v875; // [rsp+2A8h] [rbp+1A0h]
  int v876; // [rsp+2ACh] [rbp+1A4h]
  void *Src; // [rsp+2B0h] [rbp+1A8h]
  void *v878; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v879; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v880; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v881; // [rsp+2D0h] [rbp+1C8h]
  __int64 v882; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v883; // [rsp+2E0h] [rbp+1D8h]
  __int64 v884; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v885; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v886; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int *v888; // [rsp+308h] [rbp+200h]
  _QWORD *v889; // [rsp+310h] [rbp+208h]
  _DWORD *v890; // [rsp+318h] [rbp+210h]
  LPVOID v891; // [rsp+320h] [rbp+218h]
  unsigned int *v892; // [rsp+328h] [rbp+220h]
  _DWORD *v893; // [rsp+330h] [rbp+228h]
  __int64 v894; // [rsp+338h] [rbp+230h]
  void *v895; // [rsp+340h] [rbp+238h]
  void *v896; // [rsp+348h] [rbp+240h]
  unsigned __int64 v897; // [rsp+350h] [rbp+248h]
  unsigned __int64 v898; // [rsp+358h] [rbp+250h]
  char *v899; // [rsp+360h] [rbp+258h]
  __int64 *v900; // [rsp+368h] [rbp+260h]
  __int64 v901; // [rsp+370h] [rbp+268h]
  _OWORD *v902; // [rsp+378h] [rbp+270h]
  __int64 v903; // [rsp+380h] [rbp+278h]
  LPVOID v904; // [rsp+388h] [rbp+280h]
  LPVOID v905; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  int v907; // [rsp+3A0h] [rbp+298h]
  _QWORD v908[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v909; // [rsp+3B8h] [rbp+2B0h]
  unsigned int v910; // [rsp+3BCh] [rbp+2B4h]
  int v911; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v912[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v913; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v914; // [rsp+3DCh] [rbp+2D4h]
  _QWORD *v915; // [rsp+3E8h] [rbp+2E0h]
  int *v916; // [rsp+3F0h] [rbp+2E8h]
  __int64 v917; // [rsp+3F8h] [rbp+2F0h]
  LPVOID j; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned __int64 v919; // [rsp+408h] [rbp+300h] BYREF
  int v920; // [rsp+410h] [rbp+308h]

  v0 = 0;
  v845 = 0LL;
  v807 = 0;
  v834 = 0;
  v794 = 0LL;
  v820 = 0;
  v836 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v794, (__int64)v1);
  v867 = v794;
  if ( v794 )
  {
    v830 = 0;
    v778 = 0LL;
    lpMem = 0LL;
    v3 = 0LL;
    v805 = 0LL;
    v4 = 0LL;
    v806 = 0LL;
    Src = &unk_1805F9890;
    v804 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v789 = -1;
    v2 = -1073741801;
    v7 = v6;
    if ( !v6 )
    {
      LODWORD(v772) = -1073741801;
      goto LABEL_101;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v774 = v7;
    v868 = 8LL;
    v878 = &unk_1805F9880;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      LODWORD(v772) = -1073741801;
      v4 = 0LL;
      goto LABEL_101;
    }
    memcpy_0(v10, v878, v868);
    v12 = v868;
    v775 = v11;
    v870 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, (int *)&v773);
    v14 = v799;
    v2 = v13;
    LODWORD(v772) = v13;
    if ( v13 >= 0 )
      v14 = v773;
    v799 = v14;
    if ( v13 < 0 )
      goto LABEL_26;
    v15 = RtlUIntAdd(0, v14, (int *)&dwBytes);
    v2 = v15 | 0x10000000;
    LODWORD(v772) = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_26;
    v16 = RtlUIntAdd(4u, v8, (int *)&v773);
    LODWORD(v772) = v16;
    v2 = v16;
    if ( v16 >= 0 )
      v17 = v773;
    v799 = v17;
    if ( v16 < 0 )
      goto LABEL_26;
    v18 = RtlUIntAdd(dwBytes, v17, (int *)&dwBytes);
    v2 = v18 | 0x10000000;
    LODWORD(v772) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_26;
    v19 = RtlUIntAdd(4u, v12, (int *)&v773);
    LODWORD(v772) = v19;
    v2 = v19;
    if ( v19 >= 0 )
      v20 = v773;
    v799 = v20;
    if ( v19 < 0 )
      goto LABEL_26;
    v21 = RtlUIntAdd(dwBytes, v20, (int *)&dwBytes);
    v2 = v21 | 0x10000000;
    LODWORD(v772) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_26;
    v22 = RtlUIntAdd(4u, 8, (int *)&v773);
    LODWORD(v772) = v22;
    v2 = v22;
    if ( v22 >= 0 )
      v23 = v773;
    v799 = v23;
    if ( v22 < 0 )
      goto LABEL_26;
    v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
    v2 = v24 | 0x10000000;
    LODWORD(v772) = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_26;
    if ( StringCchLengthW(L"Personalization-Enabled", v25, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_25:
      LODWORD(v772) = v2;
LABEL_26:
      v4 = v11;
LABEL_100:
      v3 = v7;
      goto LABEL_101;
    }
    v26 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v773);
    LODWORD(v772) = v26;
    v2 = v26;
    if ( v26 >= 0 )
      v27 = v773;
    v799 = v27;
    if ( v26 < 0 )
      goto LABEL_26;
    v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
    v2 = v28 | 0x10000000;
    LODWORD(v772) = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_26;
    v29 = RtlUIntAdd(4u, 4, (int *)&v773);
    LODWORD(v772) = v29;
    v2 = v29;
    if ( v29 >= 0 )
      v30 = v773;
    v799 = v30;
    if ( v29 < 0 )
      goto LABEL_26;
    v31 = RtlUIntAdd(dwBytes, v30, (int *)&dwBytes);
    v2 = v31 | 0x10000000;
    LODWORD(v772) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_26;
    v32 = RtlUIntAdd(4u, 4, (int *)&v773);
    LODWORD(v772) = v32;
    v2 = v32;
    if ( v32 >= 0 )
      v33 = v773;
    v799 = v33;
    if ( v32 < 0 )
      goto LABEL_26;
    v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
    v2 = v34 | 0x10000000;
    LODWORD(v772) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_26;
    HIDWORD(v778) = dwBytes;
    v35 = dwBytes;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, v35);
    if ( !v37 )
    {
      v2 = -1073741801;
      goto LABEL_25;
    }
    lpMem = v37;
    LODWORD(v778) = 0;
    v846 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v37, 4LL, (unsigned __int64 *)&v796);
    LODWORD(v772) = v2;
    if ( v2 < 0 )
      goto LABEL_26;
    if ( v38 + 2 > (_DWORD *)((char *)v38 + HIDWORD(v778)) )
    {
LABEL_43:
      v2 = -1073741789;
      goto LABEL_25;
    }
    v39 = v796;
    *v38 = 4;
    *v39 = v846;
    v40 = v778 + 1;
    LODWORD(v778) = v778 + 1;
    if ( (_DWORD)v8 )
    {
      if ( lpMem )
      {
        v43 = (int *)lpMem;
        v777 = (size_t)lpMem;
        if ( v40 )
        {
          while ( 1 )
          {
            v44 = RtlUIntAdd(4u, *v43, (int *)&v773);
            LODWORD(v772) = v44;
            v2 = v44;
            if ( v44 >= 0 )
              v46 = v773;
            v809 = v46;
            if ( v44 < 0 )
              break;
            LODWORD(v772) = RtlULongLongAdd(v45, v46, &v777);
            v2 = v772;
            if ( (v772 & 0x80000000) != 0LL )
              break;
            v43 = (int *)v777;
            if ( v47 + 1 >= (unsigned int)v778 )
              goto LABEL_58;
          }
        }
        else
        {
LABEL_58:
          LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v43, 4LL, (unsigned __int64 *)&v796);
          v2 = v772;
          if ( (v772 & 0x80000000) == 0LL )
          {
            if ( (char *)v48 + v8 + 4 > (char *)lpMem + HIDWORD(v778) )
              goto LABEL_43;
            v49 = v796;
            *v48 = v8;
            memcpy_0(v49, v7, v8);
            LODWORD(v778) = v778 + 1;
          }
        }
      }
      else
      {
        v41 = RtlUIntAdd(4u, v8, (int *)&v773);
        v42 = v809;
        v2 = v41;
        LODWORD(v772) = v41;
        if ( v41 >= 0 )
          v42 = v773;
        v809 = v42;
        if ( v41 >= 0 )
        {
          LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v42, (int *)&v778 + 1);
          v2 = v772;
          if ( (v772 & 0x80000000) == 0LL )
          {
            LODWORD(v778) = v778 + 1;
            goto LABEL_63;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v772) = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_26;
LABEL_63:
    if ( v12 )
    {
      if ( !lpMem )
      {
        v50 = 4LL;
        v51 = RtlUIntAdd(4u, v12, (int *)&v773);
        v52 = v818;
        v2 = v51;
        LODWORD(v772) = v51;
        if ( v51 >= 0 )
          v52 = v773;
        v818 = v52;
        if ( v51 >= 0 )
        {
          LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v52, (int *)&v778 + 1);
          v2 = v772;
          if ( (v772 & 0x80000000) == 0LL )
          {
            LODWORD(v778) = v778 + 1;
            goto LABEL_81;
          }
        }
LABEL_80:
        if ( v2 < 0 )
        {
LABEL_99:
          v4 = v775;
          goto LABEL_100;
        }
LABEL_81:
        v879 = v870;
        if ( lpMem )
        {
          v63 = (int *)lpMem;
          v777 = (size_t)lpMem;
          if ( (_DWORD)v778 )
          {
            while ( 1 )
            {
              v64 = RtlUIntAdd(v50, *v63, (int *)&v773);
              LODWORD(v772) = v64;
              v2 = v64;
              if ( v64 >= 0 )
                v66 = v773;
              v817 = v66;
              if ( v64 < 0 )
                break;
              LODWORD(v772) = RtlULongLongAdd(v65, v66, &v777);
              v2 = v772;
              if ( (v772 & 0x80000000) != 0LL )
                break;
              v63 = (int *)v777;
              if ( v67 + 1 >= (unsigned int)v778 )
                goto LABEL_95;
            }
          }
          else
          {
LABEL_95:
            LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v63, v50, (unsigned __int64 *)&v796);
            v2 = v772;
            if ( (v772 & 0x80000000) == 0LL )
            {
              if ( v68 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
              {
                v2 = -1073741789;
LABEL_98:
                LODWORD(v772) = v2;
                goto LABEL_99;
              }
              v101 = v796;
              *v68 = 8;
              *v101 = v879;
              LODWORD(v778) = v778 + 1;
            }
          }
        }
        else
        {
          v61 = RtlUIntAdd(v50, 8, (int *)&v773);
          v62 = v817;
          v2 = v61;
          LODWORD(v772) = v61;
          if ( v61 >= 0 )
            v62 = (unsigned int)v773;
          v817 = v62;
          if ( v61 >= 0 )
          {
            LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v62, (int *)&v778 + 1);
            v2 = v772;
            if ( (v772 & 0x80000000) == 0LL )
            {
              LODWORD(v778) = v778 + 1;
              goto LABEL_131;
            }
          }
        }
        if ( v2 < 0 )
          goto LABEL_99;
LABEL_131:
        if ( StringCchLengthW(L"Personalization-Enabled", v62, &v777) < 0 )
        {
          v2 = -1073741762;
          goto LABEL_98;
        }
        LODWORD(v772) = RtlULongLongAdd(v777, 1LL, &v777);
        v2 = v772;
        if ( (v772 & 0x80000000) == 0LL )
        {
          if ( 2 * (_DWORD)v777 )
          {
            if ( lpMem )
            {
              v104 = 0;
              v105 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v778 )
              {
                while ( 1 )
                {
                  v106 = RtlUIntAdd(v50, *v105, (int *)&v773);
                  LODWORD(v772) = v106;
                  v2 = v106;
                  if ( v106 >= 0 )
                    v108 = v773;
                  v816 = v108;
                  if ( v106 < 0 )
                    break;
                  LODWORD(v772) = RtlULongLongAdd(v107, v108, &v777);
                  v2 = v772;
                  if ( (v772 & 0x80000000) != 0LL )
                    break;
                  v105 = (int *)v777;
                  if ( ++v104 >= (unsigned int)v778 )
                    goto LABEL_147;
                }
              }
              else
              {
LABEL_147:
                LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v105, v50, (unsigned __int64 *)&v796);
                v2 = v772;
                if ( (v772 & 0x80000000) == 0LL )
                {
                  if ( (char *)v109 + v110 + 4 <= (char *)lpMem + HIDWORD(v778) )
                  {
                    v111 = v796;
                    *v109 = v110;
                    memcpy_0(v111, L"Personalization-Enabled", (unsigned int)v110);
                    LODWORD(v778) = v778 + 1;
                  }
                  else
                  {
                    v2 = -1073741789;
                    LODWORD(v772) = -1073741789;
                  }
                }
              }
            }
            else
            {
              v102 = RtlUIntAdd(v50, 2 * (int)v777, (int *)&v773);
              v103 = v816;
              v2 = v102;
              LODWORD(v772) = v102;
              if ( v102 >= 0 )
                v103 = v773;
              v816 = v103;
              if ( v102 >= 0 )
              {
                LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v103, (int *)&v778 + 1);
                v2 = v772;
                if ( (v772 & 0x80000000) == 0LL )
                {
                  LODWORD(v778) = v778 + 1;
                  v2 = 0;
                  LODWORD(v772) = 0;
                }
              }
            }
          }
          else
          {
            v2 = -1073741811;
            LODWORD(v772) = -1073741811;
          }
        }
        if ( v2 < 0 )
          goto LABEL_99;
        v847 = v820;
        if ( lpMem )
        {
          v114 = (int *)lpMem;
          v777 = (size_t)lpMem;
          if ( (_DWORD)v778 )
          {
            while ( 1 )
            {
              v115 = RtlUIntAdd(v50, *v114, (int *)&v773);
              LODWORD(v772) = v115;
              v2 = v115;
              if ( v115 >= 0 )
                v117 = v773;
              v815 = v117;
              if ( v115 < 0 )
                break;
              LODWORD(v772) = RtlULongLongAdd(v116, v117, &v777);
              v2 = v772;
              if ( (v772 & 0x80000000) != 0LL )
                break;
              v114 = (int *)v777;
              if ( v118 + 1 >= (unsigned int)v778 )
                goto LABEL_165;
            }
          }
          else
          {
LABEL_165:
            LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v114, v50, (unsigned __int64 *)&v796);
            v2 = v772;
            if ( (v772 & 0x80000000) == 0LL )
            {
              if ( v119 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
                goto LABEL_167;
              v120 = v796;
              *v119 = v50;
              *v120 = v847;
              LODWORD(v778) = v778 + 1;
            }
          }
        }
        else
        {
          v112 = RtlUIntAdd(v50, v50, (int *)&v773);
          v113 = v815;
          v2 = v112;
          LODWORD(v772) = v112;
          if ( v112 >= 0 )
            v113 = v773;
          v815 = v113;
          if ( v112 >= 0 )
          {
            LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v113, (int *)&v778 + 1);
            v2 = v772;
            if ( (v772 & 0x80000000) == 0LL )
            {
              LODWORD(v778) = v778 + 1;
LABEL_170:
              v822 = v50;
              if ( !lpMem )
              {
                v121 = RtlUIntAdd(v50, v50, (int *)&v773);
                v122 = v813;
                v2 = v121;
                LODWORD(v772) = v121;
                if ( v121 >= 0 )
                  v122 = v773;
                v813 = v122;
                if ( v121 >= 0 )
                {
                  LODWORD(v772) = RtlUIntAdd(HIDWORD(v778), v122, (int *)&v778 + 1);
                  v2 = v772;
                  if ( (v772 & 0x80000000) == 0LL )
                  {
                    LODWORD(v778) = v778 + 1;
                    goto LABEL_186;
                  }
                }
LABEL_185:
                if ( v2 < 0 )
                  goto LABEL_99;
LABEL_186:
                v130 = RtlUIntAdd(v50, v50, (int *)&v773);
                v132 = v800;
                v2 = v130;
                LODWORD(v772) = v130;
                if ( v130 >= 0 )
                  v132 = v773;
                v800 = v132;
                if ( v130 < 0 )
                  goto LABEL_211;
                LODWORD(dwBytes) = v132;
                v133 = RtlUIntAdd(v131, 8, (int *)&v773);
                LODWORD(v772) = v133;
                v135 = v134;
                v2 = v133;
                if ( v133 >= 0 )
                  v135 = v773;
                v800 = v135;
                if ( v133 < 0 )
                  goto LABEL_211;
                LODWORD(v772) = RtlUIntAdd(v134, v135, (int *)&dwBytes);
                v2 = v772;
                if ( (v772 & 0x80000000) != 0LL )
                  goto LABEL_211;
                v136 = RtlUIntAdd(v50, v50, (int *)&v773);
                LODWORD(v772) = v136;
                v2 = v136;
                if ( v136 >= 0 )
                  v137 = v773;
                v800 = v137;
                if ( v136 < 0 )
                  goto LABEL_211;
                LODWORD(v772) = RtlUIntAdd(dwBytes, v137, (int *)&dwBytes);
                v2 = v772;
                if ( (v772 & 0x80000000) != 0LL )
                  goto LABEL_211;
                v138 = RtlUIntAdd(v50, v50, (int *)&v773);
                LODWORD(v772) = v138;
                v2 = v138;
                if ( v138 >= 0 )
                  v139 = v773;
                v800 = v139;
                if ( v138 < 0 )
                  goto LABEL_211;
                LODWORD(v772) = RtlUIntAdd(dwBytes, v139, (int *)&dwBytes);
                v2 = v772;
                if ( (v772 & 0x80000000) != 0LL )
                  goto LABEL_211;
                v140 = RtlUIntAdd(v50, v50, (int *)&v773);
                LODWORD(v772) = v140;
                v2 = v140;
                if ( v140 >= 0 )
                  v141 = v773;
                v800 = v141;
                if ( v140 < 0 )
                  goto LABEL_211;
                LODWORD(v772) = RtlUIntAdd(dwBytes, v141, (int *)&dwBytes);
                v2 = v772;
                if ( (v772 & 0x80000000) != 0LL )
                  goto LABEL_211;
                v142 = RtlUIntAdd(v50, v50, (int *)&v773);
                LODWORD(v772) = v142;
                v2 = v142;
                if ( v142 >= 0 )
                  v143 = v773;
                v800 = v143;
                if ( v142 < 0 )
                {
LABEL_211:
                  v144 = v822;
                }
                else
                {
                  v2 = RtlUIntAdd(dwBytes, v143, (int *)&dwBytes);
                  LODWORD(v772) = v2;
                  v144 = v822;
                  if ( v2 >= 0 )
                    v144 = dwBytes;
                }
                v790[0] = v144;
                if ( v2 < 0 )
                  goto LABEL_99;
                v145 = 0LL;
                v808 = 0LL;
                v146 = 0;
                v840 = 0LL;
                j = 0LL;
                v147 = 0;
                LODWORD(v788) = 0;
                v835 = 0LL;
                v797 = 0;
                v777 = 0LL;
                pcchLength = 0LL;
                v823 = 0;
                v865 = __rdtsc();
                v801 = 8;
                v148 = RtlUIntAdd(8u, SHIDWORD(v778), (int *)&v801);
                if ( v148 >= 0 )
                {
                  v149 = (v801 + 7) & 0xFFFFFFF8;
                  if ( v149 >= v801 )
                  {
                    v801 = (v801 + 7) & 0xFFFFFFF8;
                    v150 = v149;
                    v151 = GetProcessHeap();
                    v152 = HeapAlloc(v151, 8u, v150);
                    if ( v152 )
                    {
                      v793 = v152;
                      *v152 = v778;
                      v148 = RtlULongLongAdd((unsigned __int64)v152, 4LL, (unsigned __int64 *)&v793);
                      if ( v148 >= 0 )
                      {
                        v154 = v793;
                        *(_DWORD *)v793 = HIDWORD(v778);
                        v148 = RtlULongLongAdd((unsigned __int64)v154, v153, (unsigned __int64 *)&v793);
                        if ( v148 >= 0 )
                        {
                          *(_QWORD *)((char *)v152 + v801 - 8) = v865;
                          memcpy_0(v793, lpMem, HIDWORD(v778));
                          v146 = v801;
                          v145 = (unsigned __int8 *)v152;
                          v808 = v152;
                          v152 = 0LL;
                        }
                      }
                      if ( v152 )
                      {
                        v155 = GetProcessHeap();
                        HeapFree(v155, 0, v152);
                      }
                    }
                    else
                    {
                      v148 = -1073741801;
                    }
                  }
                  else
                  {
                    v148 = -1073741675;
                  }
                }
                v2 = v148 | 0x10000000;
                LODWORD(v772) = v2;
                if ( v2 < 0 )
                  goto LABEL_546;
                v881 = 0LL;
                v156 = 0LL;
                v882 = 0LL;
                v883 = 0LL;
                v884 = 0LL;
                v854 = 0LL;
                v880 = 0LL;
                if ( v145 )
                {
                  v158 = v146;
                  v793 = (void *)v146;
                  if ( v146
                    && (v772 = v146 + 8LL,
                        v159 = DirectUI::HAlloc((DirectUI *)v772),
                        v773 = (SIZE_T)v159,
                        (v160 = v159) != 0LL) )
                  {
                    v161 = 0;
                    v162 = 0LL;
                    LOBYTE(v776) = 0;
                    if ( v158 )
                    {
                      do
                        v161 ^= v145[v162++];
                      while ( v162 < v158 );
                      LOBYTE(v776) = v161;
                    }
                    v786 = 0;
                    v919 = 0xC81ECB17B1B54A58uLL;
                    v163 = -1;
                    v782 = -1;
                    LODWORD(dwBytes) = 0;
                    v164 = v145;
                    v165 = v159;
                    v166 = 0;
                    v167 = v158 & 7;
                    if ( (v158 & 7) != 0 )
                    {
                      LODWORD(dwBytes) = 0;
                      v168 = 0;
                      v169 = 0;
                      v170 = 56;
                      do
                      {
                        v171 = *v164;
                        v803 = v164 + 1;
                        if ( v169 >= 4 )
                          v147 |= v171 << v170;
                        else
                          v168 |= v171 << (v170 - 32);
                        ++v169;
                        v170 -= 8;
                        v164 = (unsigned __int8 *)v803;
                      }
                      while ( v169 < v167 );
                      LODWORD(dwBytes) = v168;
                      v166 = v168 ^ 0xB17A307A;
                      v172 = v147 ^ 0x42F6B18D;
                      v786 = v168 ^ 0xB17A307A;
                      v173 = 0;
                      v782 = v147 ^ 0x42F6B18D;
                      if ( (v158 & 7) != 0 )
                      {
                        do
                        {
                          if ( v173 >= 4 )
                          {
                            v172 = __ROL4__(v172, 8);
                            *v165 = v172;
                          }
                          else
                          {
                            v166 = __ROL4__(v166, 8);
                            *v165 = v166;
                          }
                          ++v173;
                          ++v165;
                        }
                        while ( v173 < v167 );
                        v166 = v786;
                        v172 = v782;
                      }
                      v174 = v167 - 4;
                      if ( v174 <= 0 )
                      {
                        v163 = 0;
                        v782 = 0;
                        if ( v174 < 0 )
                        {
                          v166 = v166 >> (-8 * v174) << (-8 * v174);
                          v786 = v166;
                        }
                      }
                      else
                      {
                        v163 = v172 >> (8 * (4 - v174)) << (8 * (4 - v174));
                        v782 = v163;
                      }
                    }
                    v175 = v158 >> 3;
                    if ( v158 >> 3 )
                    {
                      v176 = v165 + 7;
                      v177 = WORD2(v919);
                      v178 = v164 + 2;
                      v179 = dwBytes;
                      v180 = HIWORD(HIDWORD(v919));
                      do
                      {
                        v181 = *(v178 - 1) | (*(v178 - 2) << 8);
                        v182 = v178[2] << 8;
                        v183 = *v178;
                        v178 += 8;
                        v184 = *(v178 - 7) | ((v183 | (v181 << 8)) << 8);
                        v185 = *(v178 - 3) | ((*(v178 - 4) | ((*(v178 - 5) | v182) << 8)) << 8);
                        v186 = v185 ^ v163;
                        v187 = HIDWORD(v919) ^ v166 ^ v184 ^ (v186 - 19032);
                        v188 = (__ROR4__(v187, 7) + WORD1(v919) * __ROR4__(v166 ^ v184 ^ (v186 - 19032), 15)) ^ v186;
                        v189 = (v177 * __ROR4__(v188 - 1313519016, 9) - __ROR4__(v188, 10)) ^ v187;
                        v190 = (__ROL4__(v189, 5) + v180 * __ROL4__(v189 ^ v177, 4)) ^ v188;
                        v191 = (HIDWORD(v919) - (v190 ^ 0xB1B54A58)) ^ v189;
                        v192 = (WORD1(v919) * (v191 - 19032) - (v191 >> 6)) ^ v190;
                        v193 = (19032 * (v177 ^ __ROR4__(v192, 15))) ^ v191;
                        v194 = (v177 * (v180 + __ROR4__(~v193, 3))) ^ v192;
                        v195 = (v194 - HIDWORD(v919) - 19032) ^ v193;
                        v196 = (WORD1(v919) * (v195 ^ v180)) ^ __ROR4__(v195, 10) ^ v194;
                        v197 = __ROR4__(v196, 3) ^ (v177 * __ROL4__(v196 ^ 0x4A58, 6)) ^ v195;
                        v198 = (19032 * (__ROR4__(v197, 15) - v180)) ^ v196;
                        v199 = (v198 >> 15) ^ (19032 * __ROL4__(v198 - v177, 3)) ^ (v198 >> 1) ^ (19032 * (v198 ^ v180)) ^ v197;
                        v200 = (WORD1(v919) * (v199 - v177) - (v199 >> 13)) ^ v198;
                        v201 = __ROR4__(v200, 11) ^ (v177 * __ROR4__(-1313519016 - v200, 9)) ^ v199;
                        v202 = (v201 - v180 + 1313519016) ^ v200;
                        v203 = (19032 * (v202 ^ WORD1(v919)) - __ROR4__(v202, 7)) ^ v201;
                        v204 = (WORD1(v919) * __ROL4__(v203 ^ v180, 4) - __ROR4__(v203, 16)) ^ v202;
                        v205 = (__ROR4__(v204, 4) + v177 * __ROR4__(-1313519016 - v204, 10)) ^ v203;
                        v206 = __ROR4__(v205, 9) ^ (v180 * __ROR4__(v205 + 1313519016, 4)) ^ v204;
                        v207 = (19032 * __ROL4__(HIDWORD(v919) ^ v206, 8) - __ROL4__(v206, 2)) ^ v205;
                        v208 = (WORD1(v919) * __ROR4__(HIDWORD(v919) - v207, 11) - __ROR4__(v207, 12)) ^ v206;
                        v209 = (v208 >> 8) ^ (v177 * (WORD1(v919) ^ v208)) ^ v207;
                        v786 = v179 ^ v209;
                        v179 = v184;
                        v782 = v209 ^ v208 ^ HIDWORD(v919) ^ v147 ^ 0xB1B54A58;
                        v147 = v185;
                        *(v176 - 4) = v786;
                        v786 = __ROR4__(v786, 8);
                        *v176 = v782;
                        v176 += 8;
                        v782 = __ROR4__(v782, 8);
                        *(v176 - 13) = v786;
                        v786 = __ROR4__(v786, 8);
                        *(v176 - 9) = v782;
                        v782 = __ROR4__(v782, 8);
                        *(v176 - 14) = v786;
                        v786 = __ROR4__(v786, 8);
                        *(v176 - 10) = v782;
                        v782 = __ROR4__(v782, 8);
                        *(v176 - 15) = v786;
                        *(v176 - 11) = v782;
                        v166 = __ROR4__(v786, 8);
                        v163 = __ROR4__(v782, 8);
                        v786 = v166;
                        v782 = v163;
                        --v175;
                      }
                      while ( v175 );
                      v161 = v776;
                      v0 = 0;
                      v158 = (unsigned __int64)v793;
                      v156 = 0LL;
                      v160 = (char *)v773;
                    }
                    *(_QWORD *)&v160[v158] = v161;
                    v210 = v772;
                    v880 = v772;
                    v854 = v160;
                    v881 = &qword_1805F9888;
                    v882 = 8LL;
                    v884 = 160LL;
                    v883 = xmmword_1805F97E0;
                    v211 = GetProcessHeap();
                    v212 = HeapAlloc(v211, 8u, 0x30uLL);
                    v213 = v212;
                    if ( v212 )
                    {
                      *v212 = v210;
                      v214 = GetProcessHeap();
                      v215 = HeapAlloc(v214, 8u, v210);
                      if ( !v215 )
                        goto LABEL_254;
                      *((_QWORD *)v213 + 1) = v215;
                      memcpy_0(v215, v160, v210);
                      v213[4] = 160;
                      v216 = GetProcessHeap();
                      v217 = HeapAlloc(v216, 8u, 0xA0uLL);
                      if ( !v217 )
                        goto LABEL_254;
                      *((_QWORD *)v213 + 3) = v217;
                      *v217 = xmmword_1805F97E0[0];
                      v217[1] = xmmword_1805F97E0[1];
                      v217[2] = xmmword_1805F97E0[2];
                      v217[3] = xmmword_1805F97E0[3];
                      v217[4] = xmmword_1805F97E0[4];
                      v217[5] = xmmword_1805F97E0[5];
                      v217[6] = xmmword_1805F97E0[6];
                      v217[7] = xmmword_1805F97E0[7];
                      v217[8] = xmmword_1805F97E0[8];
                      v217[9] = xmmword_1805F97E0[9];
                      v213[8] = 8;
                      v218 = GetProcessHeap();
                      v219 = HeapAlloc(v218, 8u, 8uLL);
                      if ( v219 )
                      {
                        *((_QWORD *)v213 + 5) = v219;
                        v156 = v213;
                        *v219 = qword_1805F9888;
                        v157 = 0;
                        v213 = 0LL;
                      }
                      else
                      {
LABEL_254:
                        v157 = -1073741801;
                      }
                      if ( v213 )
                      {
                        v220 = (void *)*((_QWORD *)v213 + 1);
                        if ( v220 )
                        {
                          v221 = GetProcessHeap();
                          HeapFree(v221, 0, v220);
                          *((_QWORD *)v213 + 1) = 0LL;
                        }
                        v222 = (void *)*((_QWORD *)v213 + 3);
                        if ( v222 )
                        {
                          v223 = GetProcessHeap();
                          HeapFree(v223, 0, v222);
                          *((_QWORD *)v213 + 3) = 0LL;
                        }
                        v224 = (void *)*((_QWORD *)v213 + 5);
                        if ( v224 )
                        {
                          v225 = GetProcessHeap();
                          HeapFree(v225, 0, v224);
                          *((_QWORD *)v213 + 5) = 0LL;
                        }
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, v213);
                      }
                    }
                    else
                    {
                      v157 = -1073741801;
                    }
                    v147 = v788;
                    if ( v157 >= 0 )
                    {
                      v840 = v156;
                      v156 = 0LL;
                    }
                  }
                  else
                  {
                    v157 = -1073741823;
                  }
                  v227 = v854;
                  if ( v854 )
                  {
                    v228 = GetProcessHeap();
                    HeapFree(v228, 0, v227);
                    v854 = 0LL;
                  }
                  if ( v156 )
                  {
                    v229 = (void *)v156[1];
                    if ( v229 )
                    {
                      v230 = GetProcessHeap();
                      HeapFree(v230, 0, v229);
                      v156[1] = 0LL;
                    }
                    v231 = (void *)v156[3];
                    if ( v231 )
                    {
                      v232 = GetProcessHeap();
                      HeapFree(v232, 0, v231);
                      v156[3] = 0LL;
                    }
                    v233 = (void *)v156[5];
                    if ( v233 )
                    {
                      v234 = GetProcessHeap();
                      HeapFree(v234, 0, v233);
                      v156[5] = 0LL;
                    }
                    v235 = GetProcessHeap();
                    HeapFree(v235, 0, v156);
                  }
                }
                else
                {
                  v157 = -1073741811;
                }
                v2 = v157 | 0x10000000;
                LODWORD(v772) = v2;
                if ( v2 < 0 )
                {
LABEL_546:
                  v242 = 0LL;
                  goto LABEL_372;
                }
                v236 = (const void **)v840;
                LODWORD(dwBytes) = 4;
                v237 = RtlUIntAdd(4u, *(_DWORD *)v840, (int *)&dwBytes);
                if ( v237 < 0
                  || (v237 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v237 < 0)
                  || (v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 4), (int *)&dwBytes), v237 < 0)
                  || (v237 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v237 < 0) )
                {
                  v238 = v812;
                }
                else
                {
                  v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 8), (int *)&dwBytes);
                  v238 = v812;
                  if ( v237 >= 0 )
                    v238 = dwBytes;
                  v812 = v238;
                }
                if ( v237 >= 0 )
                {
                  v239 = v238;
                  v240 = GetProcessHeap();
                  v241 = HeapAlloc(v240, 8u, v239);
                  if ( v241 )
                  {
                    *v241 = *(_DWORD *)v236;
                    v773 = (SIZE_T)v241;
                    v237 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v773);
                    if ( v237 < 0 )
                      goto LABEL_303;
                    memcpy_0((void *)v773, v236[1], *(unsigned int *)v236);
                    v237 = RtlULongLongAdd(v773, *(unsigned int *)v236, &v773);
                    if ( v237 < 0 )
                      goto LABEL_303;
                    v247 = v773;
                    *(_DWORD *)v773 = *((_DWORD *)v236 + 4);
                    v237 = RtlULongLongAdd(v247, 4LL, &v773);
                    if ( v237 < 0
                      || (memcpy_0((void *)v773, v236[3], *((unsigned int *)v236 + 4)),
                          v237 = RtlULongLongAdd(v773, *((unsigned int *)v236 + 4), &v773),
                          v237 < 0)
                      || (v248 = v773,
                          *(_DWORD *)v773 = *((_DWORD *)v236 + 8),
                          v237 = RtlULongLongAdd(v248, 4LL, &v773),
                          v237 < 0)
                      || (memcpy_0((void *)v773, v236[5], *((unsigned int *)v236 + 8)),
                          v237 = RtlULongLongAdd(v773, *((unsigned int *)v236 + 8), &v773),
                          v237 < 0) )
                    {
LABEL_303:
                      v242 = 0LL;
                    }
                    else
                    {
                      v147 = v812;
                      v242 = v241;
                      j = v241;
                      v241 = 0LL;
                    }
                    if ( v241 )
                    {
                      v249 = GetProcessHeap();
                      HeapFree(v249, 0, v241);
                    }
LABEL_292:
                    v2 = v237 | 0x10000000;
                    LODWORD(v772) = v2;
                    if ( v2 < 0 )
                      goto LABEL_372;
                    v243 = 0;
                    v885 = 0LL;
                    v849 = 0;
                    v848 = 0;
                    v886 = 0LL;
                    v824 = 8;
                    v244 = RtlUIntAdd(8u, v790[0], (int *)&v824);
                    v2 = v244 | 0x10000000;
                    LODWORD(v772) = v244 | 0x10000000;
                    if ( v244 < 0 )
                      goto LABEL_345;
                    v246 = (v824 + 7) & 0xFFFFFFF8;
                    if ( v246 >= v824 )
                    {
                      v827 = (v824 + 7) & 0xFFFFFFF8;
                      v250 = RtlUIntAdd(v246, v245, (int *)&v827);
                      v251 = v828;
                      v2 = v250;
                      LODWORD(v772) = v250;
                      if ( v250 >= 0 )
                        v251 = v827;
                      v828 = v251;
                    }
                    else
                    {
                      v2 = -1073741675;
                      LODWORD(v772) = -1073741675;
                    }
                    if ( v2 >= 0 )
                    {
                      if ( !lpMem || (unsigned int)v778 <= 1 )
                        goto LABEL_311;
                      v252 = (unsigned int *)lpMem;
                      v919 = (unsigned __int64)lpMem;
                      while ( 1 )
                      {
                        v253 = *v252;
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v919);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v772) = RtlULongLongAdd(v919, v253, &v919);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          break;
                        v252 = (unsigned int *)v919;
                        if ( v254 != -1 )
                        {
                          LODWORD(v772) = RtlULongLongAdd(v919, 4LL, &v919);
                          v2 = v772;
                          if ( (v772 & 0x80000000) == 0LL )
                          {
                            v256 = v919;
                            v848 = v255;
                            if ( !v255 )
                              v256 = 0LL;
                            v885 = v256;
                          }
                          break;
                        }
                      }
                      if ( v2 < 0 )
                        goto LABEL_372;
                      if ( (unsigned int)v778 <= 2 )
                      {
LABEL_311:
                        v2 = -1073741811;
                        LODWORD(v772) = -1073741811;
                        goto LABEL_345;
                      }
                      v257 = (unsigned int *)lpMem;
                      v919 = (unsigned __int64)lpMem;
                      while ( 1 )
                      {
                        v258 = *v257;
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v257, 4LL, &v919);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v772) = RtlULongLongAdd(v919, v258, &v919);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          break;
                        v257 = (unsigned int *)v919;
                        if ( (unsigned int)(v260 + 1) >= 2 )
                        {
                          LODWORD(v772) = RtlULongLongAdd(v919, 4LL, &v919);
                          v2 = v772;
                          if ( (v772 & 0x80000000) == 0LL )
                          {
                            v262 = v919;
                            v243 = v261;
                            if ( !v261 )
                              v262 = 0LL;
                            v849 = v261;
                            v886 = v262;
                          }
                          break;
                        }
                      }
                      if ( v2 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        LODWORD(v772) = RtlUIntAdd(4u, v259, (int *)&dwBytes);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL
                          || (LODWORD(v772) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                              v2 = v772,
                              (v772 & 0x80000000) != 0LL)
                          || (LODWORD(v772) = RtlUIntAdd(dwBytes, v263, (int *)&dwBytes),
                              v2 = v772,
                              (v772 & 0x80000000) != 0LL)
                          || (LODWORD(v772) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                              v2 = v772,
                              (v772 & 0x80000000) != 0LL) )
                        {
                          v264 = v829;
                        }
                        else
                        {
                          v2 = RtlUIntAdd(dwBytes, v243, (int *)&dwBytes);
                          LODWORD(v772) = v2;
                          v264 = v829;
                          if ( v2 >= 0 )
                            v264 = dwBytes;
                          v829 = v264;
                        }
                        if ( v2 >= 0 )
                        {
                          if ( v264 > 0x400000 )
                          {
                            v2 = -2147418113;
LABEL_343:
                            LODWORD(v772) = v2;
                            goto LABEL_372;
                          }
                          v797 = v264;
LABEL_345:
                          if ( v2 < 0 )
                            goto LABEL_372;
                          v265 = v797;
                          v266 = GetProcessHeap();
                          v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
                          v268 = v267;
                          if ( !v267 )
                          {
                            v2 = -805306345;
                            goto LABEL_343;
                          }
                          v835 = v267;
                          v269 = j;
                          if ( !j )
                          {
                            v2 = -2147024809;
                            LODWORD(v772) = -2147024809;
LABEL_350:
                            v242 = v269;
                            goto LABEL_372;
                          }
                          v914 = v797;
                          v912[0] = j;
                          v913 = v147;
                          v912[1] = v267;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v273 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v912);
                            v271 = v797;
                            v2 = v273 | 0x10000000;
                            if ( v273 >= 0 )
                              v271 = v914;
                            v797 = v271;
                          }
                          else
                          {
                            LastError = GetLastError();
                            LODWORD(v772) = LastError;
                            v2 = LastError;
                            if ( LastError > 0 )
                            {
                              v2 = (unsigned __int16)LastError | 0x80070000;
                              LODWORD(v772) = v2;
                            }
                            v271 = v797;
                            if ( v2 < 0 )
                              goto LABEL_361;
                            v2 = -2147467259;
                          }
                          LODWORD(v772) = v2;
LABEL_361:
                          if ( v2 == -805306333 )
                          {
                            v242 = v269;
                            v2 = -2147024774;
                            LODWORD(v772) = -2147024774;
                            goto LABEL_372;
                          }
                          if ( v2 < 0 )
                            goto LABEL_350;
                          v803 = 0LL;
                          if ( v271 >= 4 )
                          {
                            v300 = *v268;
                            v301 = -1LL;
                            v302 = -1LL;
                            if ( v268 + 1 >= v268 )
                              v302 = (unsigned __int64)(v268 + 1);
                            v274 = v268 + 1 < v268 ? 0xC0000095 : 0;
                            if ( v268 + 1 < v268 )
                              goto LABEL_366;
                            if ( v271 - 4 >= (unsigned int)v300 )
                            {
                              v303 = -1LL;
                              if ( v302 + v300 >= v302 )
                                v303 = v302 + v300;
                              v274 = v302 + v300 < v302 ? 0xC0000095 : 0;
                              if ( v302 + v300 < v302 )
                                goto LABEL_366;
                              v304 = -1;
                              if ( (unsigned int)v300 < 0xFFFFFFFC )
                                v304 = v300 + 4;
                              v274 = (unsigned int)v300 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                              if ( (unsigned int)(v300 + 4) < 4 )
                                goto LABEL_366;
                              if ( v271 - v304 >= 4 )
                              {
                                v305 = *(unsigned int *)v303;
                                v306 = -1LL;
                                if ( v303 + 4 >= v303 )
                                  v306 = v303 + 4;
                                v274 = v303 + 4 < v303 ? 0xC0000095 : 0;
                                if ( v303 + 4 < v303 )
                                  goto LABEL_366;
                                v307 = v304 + 4;
                                v308 = -1;
                                if ( v304 + 4 >= v304 )
                                  v308 = v304 + 4;
                                v274 = v307 < v304 ? 0xC0000095 : 0;
                                if ( v307 < v304 )
                                  goto LABEL_366;
                                if ( v271 - v308 >= (unsigned int)v305 )
                                {
                                  if ( v306 + v305 >= v306 )
                                    v301 = v306 + v305;
                                  v274 = v306 + v305 < v306 ? 0xC0000095 : 0;
                                  if ( v306 + v305 < v306 )
                                    goto LABEL_366;
                                  v309 = v305 + v308;
                                  v310 = -1;
                                  if ( (unsigned int)v305 + v308 >= v308 )
                                    v310 = v305 + v308;
                                  v274 = v309 < v308 ? 0xC0000095 : 0;
                                  if ( v309 < v308 )
                                    goto LABEL_366;
                                  if ( v271 - v310 >= 4 )
                                  {
                                    v311 = *(_DWORD *)v301;
                                    v312 = -1LL;
                                    LODWORD(v773) = *(_DWORD *)v301;
                                    if ( v301 + 4 >= v301 )
                                      v312 = v301 + 4;
                                    v274 = v301 + 4 < v301 ? 0xC0000095 : 0;
                                    v793 = (void *)v312;
                                    if ( v301 + 4 < v301 )
                                      goto LABEL_366;
                                    v313 = v310 + 4;
                                    v314 = -1;
                                    if ( v310 + 4 >= v310 )
                                      v314 = v310 + 4;
                                    v274 = v313 < v310 ? 0xC0000095 : 0;
                                    if ( v313 < v310 )
                                      goto LABEL_366;
                                    if ( v271 - v314 >= v311 )
                                    {
                                      v315 = v311 + v314;
                                      v316 = -1;
                                      if ( v311 + v314 >= v314 )
                                        v316 = v311 + v314;
                                      v274 = v315 < v314 ? 0xC0000095 : 0;
                                      if ( v315 < v314 )
                                        goto LABEL_366;
                                      if ( v271 == v316 && (unsigned int)v300 + v311 + (_DWORD)v305 + 12LL == v271 )
                                      {
                                        v317 = GetProcessHeap();
                                        v318 = HeapAlloc(v317, 8u, 0x30uLL);
                                        v319 = v318;
                                        if ( !v318 )
                                        {
                                          v274 = -1073741801;
LABEL_462:
                                          v275 = (unsigned int *)v803;
                                          v336 = 0LL;
                                          if ( v274 < 0 )
                                          {
                                            v336 = v803;
                                            v275 = 0LL;
                                          }
                                          v777 = (size_t)v275;
                                          if ( v336 )
                                          {
                                            v337 = (void *)v336[1];
                                            if ( v337 )
                                            {
                                              v338 = GetProcessHeap();
                                              HeapFree(v338, 0, v337);
                                              v336[1] = 0LL;
                                            }
                                            v339 = (void *)v336[3];
                                            if ( v339 )
                                            {
                                              v340 = GetProcessHeap();
                                              HeapFree(v340, 0, v339);
                                              v336[3] = 0LL;
                                            }
                                            v341 = (void *)v336[5];
                                            if ( v341 )
                                            {
                                              v342 = GetProcessHeap();
                                              HeapFree(v342, 0, v341);
                                              v336[5] = 0LL;
                                            }
                                            v343 = GetProcessHeap();
                                            HeapFree(v343, 0, v336);
                                            v275 = (unsigned int *)v777;
                                          }
LABEL_367:
                                          v2 = v274 | 0x10000000;
                                          LODWORD(v772) = v2;
                                          if ( v2 < 0 )
                                          {
LABEL_371:
                                            v242 = j;
                                            goto LABEL_372;
                                          }
                                          v866 = 0LL;
                                          v276 = 0LL;
                                          v826 = 0LL;
                                          if ( !v275
                                            || (v344 = (unsigned __int8 *)*((_QWORD *)v275 + 1), (v795 = v344) == 0LL)
                                            || !*v275 )
                                          {
                                            v2 = -805306355;
LABEL_370:
                                            LODWORD(v772) = v2;
                                            goto LABEL_371;
                                          }
                                          v345 = *v275;
                                          v790[0] = 0;
                                          if ( !v345 )
                                            goto LABEL_508;
                                          v346 = v345 - 8;
                                          v803 = (LPVOID)v346;
                                          v793 = DirectUI::HAlloc((DirectUI *)v346);
                                          v348 = (DirectUI *)v793;
                                          if ( !v793 )
                                          {
                                            v276 = v826;
                                            goto LABEL_508;
                                          }
                                          LOBYTE(v347) = 0;
                                          LOBYTE(v776) = 0;
                                          v919 = 0x7F1137FAB69605ELL;
                                          v349 = v344;
                                          v350 = v793;
                                          v351 = v346 & 7;
                                          if ( (v346 & 7) != 0 )
                                          {
                                            v780 = -1;
                                            v352 = 0;
                                            v784 = 0;
                                            v353 = 0;
                                            LODWORD(v788) = 0;
                                            v354 = 56;
                                            do
                                            {
                                              v355 = *v349;
                                              if ( (int)v276 >= 4 )
                                                v352 |= v355 << v354;
                                              else
                                                v353 |= v355 << (v354 - 32);
                                              LODWORD(v276) = v276 + 1;
                                              v354 -= 8;
                                              ++v349;
                                            }
                                            while ( (int)v276 < v351 );
                                            LODWORD(v788) = v353;
                                            LODWORD(v276) = v353 ^ 0x92F65A5;
                                            v356 = v352 ^ 0x699A899C;
                                            v784 = v353 ^ 0x92F65A5;
                                            v357 = 0;
                                            v780 = v352 ^ 0x699A899C;
                                            if ( (v346 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v357 >= 4 )
                                                {
                                                  v356 = __ROL4__(v356, 8);
                                                  *v350 = v356;
                                                }
                                                else
                                                {
                                                  LODWORD(v276) = __ROL4__(v276, 8);
                                                  *v350 = v276;
                                                }
                                                ++v357;
                                                ++v350;
                                              }
                                              while ( v357 < v351 );
                                              LODWORD(v276) = v784;
                                              v356 = v780;
                                            }
                                            v358 = v351 - 4;
                                            if ( v351 - 4 > 0 )
                                            {
                                              v359 = v356 >> (8 * (4 - v358)) << (8 * (4 - v358));
                                              v780 = v359;
                                              goto LABEL_494;
                                            }
                                            v780 = 0;
                                            v359 = 0;
                                            if ( v358 >= 0 )
                                            {
LABEL_494:
                                              v360 = v346 >> 3;
                                              if ( v346 >> 3 )
                                              {
                                                v361 = HIDWORD(v919);
                                                v362 = v350 + 7;
                                                LODWORD(v347) = v788;
                                                v363 = v349 + 2;
                                                v364 = WORD2(v919);
                                                LODWORD(dwBytes) = HIWORD(HIDWORD(v919));
                                                v365 = HIDWORD(v919) ^ 0xAB69605E;
                                                LODWORD(v773) = WORD1(v919);
                                                LODWORD(v772) = WORD2(v919);
                                                do
                                                {
                                                  v366 = *(v363 - 1) | (*(v363 - 2) << 8);
                                                  v367 = v363[2] << 8;
                                                  v368 = *v363;
                                                  v363 += 8;
                                                  v369 = *(v363 - 7) | ((v368 | (v366 << 8)) << 8);
                                                  v370 = v369 ^ v276;
                                                  v371 = *(v363 - 3) | ((*(v363 - 4) | ((*(v363 - 5) | v367) << 8)) << 8);
                                                  v372 = v365 ^ v370 ^ v371 ^ v359;
                                                  v373 = (__ROL4__(v372, 10) + v364 * __ROL4__(v372 + 1419157410, 5)) ^ v370;
                                                  v374 = (WORD1(v919) * __ROR4__(v361 + v373, 9) - __ROL4__(v373, 2)) ^ v372;
                                                  v375 = (24670 * (v374 - v364) - (v374 >> 13)) ^ v373;
                                                  v376 = (dwBytes * __ROL4__(v375 ^ WORD1(v919), 6) - __ROL4__(v375, 2)) ^ v374;
                                                  v377 = (v361 - (v376 ^ 0xAB69605E)) ^ v375;
                                                  v378 = (v773 * (v364 ^ v377)) ^ __ROR4__(v377, 6) ^ v376;
                                                  v379 = (__ROL4__(v378, 2) + 24670 * __ROR4__(v361 + v378, 15)) ^ v377;
                                                  v380 = (dwBytes * __ROR4__(v379 + 1419157410, 14) - __ROL4__(v379, 8)) ^ v378;
                                                  v381 = __ROR4__(v380, 10) ^ (v364 * __ROR4__(v380 ^ 0xAB69605E, 12)) ^ v379;
                                                  v382 = v380 ^ (v381 >> 10) ^ (WORD1(v919) * (v381 ^ dwBytes));
                                                  v383 = (dwBytes * (__ROR4__(~v382, 5) + 24670)) ^ v381;
                                                  v384 = v382 ^ (v383 - dwBytes) ^ 0xAB69605E;
                                                  v385 = ((v384 >> 2) + v772 * __ROL4__(v384 ^ dwBytes, 2)) ^ v383;
                                                  v386 = (__ROL4__(v385, 7) + WORD1(v919) * __ROR4__(v385 - v361, 6)) ^ v384;
                                                  v387 = (24670 * (v772 ^ v386) + __ROR4__(v386, 9)) ^ v385;
                                                  v388 = (__ROL4__(v387, 7) + dwBytes * __ROL4__(v387 ^ WORD1(v919), 5)) ^ v386;
                                                  v389 = v365 ^ v387 ^ v388;
                                                  v390 = (v772 * (__ROR4__(v389, 3) - WORD1(v919))) ^ v388;
                                                  v391 = (24670 * __ROR4__(v390 - v361, 1) - __ROR4__(v390, 6)) ^ v389;
                                                  v392 = (__ROL4__(v391, 14) + dwBytes * __ROL4__(v391 - 1419157410, 3)) ^ v390;
                                                  v393 = (v772 * __ROL4__(v392 - 1419157410, 15) - __ROR4__(v392, 14)) ^ v391;
                                                  v394 = (v393 >> 3) ^ (WORD1(v919) * (v393 ^ 0x605E)) ^ v392;
                                                  v395 = 24670 * __ROL4__(v394 ^ v361, 4);
                                                  v396 = __ROL4__(v394, 2);
                                                  v780 = v352 ^ v394;
                                                  v352 = v371;
                                                  v364 = v772;
                                                  v397 = (unsigned int)v347 ^ v396 ^ v395;
                                                  v347 = (void *)v369;
                                                  v784 = v397 ^ v393;
                                                  *(v362 - 4) = v397 ^ v393;
                                                  v784 = __ROR4__(v784, 8);
                                                  *v362 = v780;
                                                  v362 += 8;
                                                  v780 = __ROR4__(v780, 8);
                                                  *(v362 - 13) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v362 - 9) = v780;
                                                  v780 = __ROR4__(v780, 8);
                                                  *(v362 - 14) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v362 - 10) = v780;
                                                  v780 = __ROR4__(v780, 8);
                                                  *(v362 - 15) = v784;
                                                  *(v362 - 11) = v780;
                                                  LODWORD(v276) = __ROR4__(v784, 8);
                                                  v359 = __ROR4__(v780, 8);
                                                  v784 = v276;
                                                  v780 = v359;
                                                  --v360;
                                                }
                                                while ( v360 );
                                                LOBYTE(v347) = v776;
                                                v0 = 0;
                                                v346 = (unsigned __int64)v803;
                                                v348 = (DirectUI *)v793;
                                              }
                                              for ( i = 0LL; i < v346; ++i )
                                                LOBYTE(v347) = *((_BYTE *)v348 + i) ^ (unsigned __int8)v347;
                                              if ( (unsigned __int8)v347 == *(_QWORD *)((char *)v795 + v346) )
                                              {
                                                v276 = (size_t)v348;
                                                v866 = v346;
                                                v399 = v790[0];
                                                v348 = 0LL;
                                                v826 = v276;
                                              }
                                              else
                                              {
                                                v276 = v826;
                                                v399 = -1073425151;
                                              }
                                              if ( v348 )
                                              {
                                                DirectUI::HFree(v348, v347);
                                                v276 = v826;
                                              }
                                              if ( v399 >= 0 )
                                              {
                                                v400 = v866;
                                                v401 = (int *)v276;
                                                pcchLength = v276;
                                                v2 = 0x10000000;
                                                v276 = 0LL;
                                                v823 = v866;
                                                v826 = 0LL;
                                                goto LABEL_509;
                                              }
LABEL_508:
                                              v400 = v823;
                                              v2 = -805306367;
                                              v401 = 0LL;
LABEL_509:
                                              LODWORD(v772) = v2;
                                              if ( v276 )
                                              {
                                                v402 = GetProcessHeap();
                                                HeapFree(v402, 0, (LPVOID)v276);
                                                v400 = v823;
                                                v826 = 0LL;
                                              }
                                              if ( v2 < 0 )
                                                goto LABEL_371;
                                              LODWORD(dwBytes) = 0;
                                              v793 = v401;
                                              if ( v400 >= 4 )
                                              {
                                                v790[0] = *v401;
                                                v403 = RtlULongLongAdd(
                                                         (unsigned __int64)v401,
                                                         4LL,
                                                         (unsigned __int64 *)&v793);
                                                if ( v403 < 0 )
                                                  goto LABEL_545;
                                                v403 = RtlUIntAdd(0, v404, (int *)&dwBytes);
                                                if ( v403 < 0 )
                                                  goto LABEL_545;
                                                if ( v405 - (int)dwBytes >= v406 )
                                                {
                                                  v407 = *(unsigned int *)v793;
                                                  v403 = RtlULongLongAdd(
                                                           (unsigned __int64)v793,
                                                           v406,
                                                           (unsigned __int64 *)&v793);
                                                  if ( v403 < 0 )
                                                    goto LABEL_545;
                                                  v403 = RtlUIntAdd(dwBytes, v408, (int *)&dwBytes);
                                                  if ( v403 < 0 )
                                                    goto LABEL_545;
                                                  if ( v409 - (int)dwBytes >= (unsigned int)v407 )
                                                  {
                                                    v403 = RtlUIntAdd(dwBytes, v407, (int *)&dwBytes);
                                                    if ( v403 < 0 )
                                                      goto LABEL_545;
                                                    v411 = v793;
                                                    if ( (char *)v401 + v410 >= (char *)v793 + v407
                                                      && (unsigned __int64)v410 + (char *)v401 - v407 - (_BYTE *)v793 < 8 )
                                                    {
                                                      v412 = 0LL;
                                                      v403 = 0;
                                                      v413 = 0;
                                                      if ( !v793 )
                                                        goto LABEL_534;
                                                      v403 = RtlULongLongAdd(
                                                               (unsigned __int64)v793,
                                                               (unsigned int)v407,
                                                               (unsigned __int64 *)&v795);
                                                      if ( v403 < 0 )
                                                        goto LABEL_542;
                                                      v415 = v795;
                                                      if ( v411 < v795 )
                                                      {
                                                        do
                                                        {
                                                          v403 = RtlULongLongAdd(
                                                                   (unsigned __int64)v414,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v795);
                                                          if ( v403 < 0 )
                                                            goto LABEL_542;
                                                          if ( (unsigned __int64)v795 > v417 )
                                                            goto LABEL_537;
                                                          v418 = RtlUIntAdd(4u, *v416, (int *)&v773);
                                                          v403 = v418;
                                                          if ( v418 >= 0 )
                                                            v420 = v773;
                                                          v850 = v420;
                                                          if ( v418 < 0 )
                                                            goto LABEL_542;
                                                          v403 = RtlULongLongAdd(v419, v420, (unsigned __int64 *)&v803);
                                                          if ( v403 < 0 )
                                                            goto LABEL_542;
                                                          v414 = v803;
                                                          if ( v803 > v415 )
                                                            goto LABEL_537;
                                                          ++v413;
                                                        }
                                                        while ( v803 < v415 );
                                                      }
                                                      if ( v414 == v415 )
                                                      {
LABEL_534:
                                                        if ( (_DWORD)v407 )
                                                        {
                                                          v421 = GetProcessHeap();
                                                          v412 = HeapAlloc(v421, 8u, v407);
                                                          if ( !v412 )
                                                          {
                                                            v403 = -1073741801;
                                                            goto LABEL_542;
                                                          }
                                                          v403 = 0;
                                                        }
                                                        if ( v411 )
                                                          memcpy_0(v412, v411, v407);
                                                        v806 = v412;
                                                        v805 = __PAIR64__(v407, v413);
LABEL_542:
                                                        if ( v403 < 0 || v790[0] == (_DWORD)v805 )
                                                          goto LABEL_545;
                                                        goto LABEL_544;
                                                      }
LABEL_537:
                                                      v403 = -1073741811;
LABEL_545:
                                                      v2 = v403 | 0x10000000;
                                                      goto LABEL_370;
                                                    }
                                                  }
                                                }
                                              }
LABEL_544:
                                              v403 = -1073741762;
                                              goto LABEL_545;
                                            }
                                            LODWORD(v276) = (unsigned int)v276 >> (-8 * v358) << (-8 * v358);
                                          }
                                          else
                                          {
                                            LODWORD(v788) = 0;
                                            v352 = -1;
                                            v359 = 0;
                                            v780 = 0;
                                          }
                                          v784 = v276;
                                          goto LABEL_494;
                                        }
                                        if ( v302 )
                                        {
                                          *(_DWORD *)v318 = v300;
                                          v320 = GetProcessHeap();
                                          v321 = HeapAlloc(v320, 8u, v300);
                                          if ( !v321 )
                                          {
LABEL_442:
                                            v274 = -1073741801;
                                            goto LABEL_454;
                                          }
                                          v319[1] = v321;
                                          memcpy_0(v321, (const void *)v302, v300);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v318 = 0;
                                          v318[1] = 0LL;
                                        }
                                        if ( v306 )
                                        {
                                          *((_DWORD *)v319 + 4) = v305;
                                          v322 = GetProcessHeap();
                                          v323 = HeapAlloc(v322, 8u, v305);
                                          if ( !v323 )
                                            goto LABEL_442;
                                          v319[3] = v323;
                                          memcpy_0(v323, (const void *)v306, v305);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v319 + 4) = 0;
                                          v319[3] = 0LL;
                                        }
                                        v324 = v793;
                                        if ( v793 )
                                        {
                                          v325 = v773;
                                          *((_DWORD *)v319 + 8) = v773;
                                          v326 = v325;
                                          v327 = GetProcessHeap();
                                          v328 = HeapAlloc(v327, 8u, v326);
                                          if ( !v328 )
                                            goto LABEL_442;
                                          v319[5] = v328;
                                          memcpy_0(v328, v324, v326);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v319 + 8) = 0;
                                          v319[5] = 0LL;
                                        }
                                        v803 = v319;
                                        v274 = 0;
                                        v319 = 0LL;
LABEL_454:
                                        if ( v319 )
                                        {
                                          v329 = (void *)v319[1];
                                          if ( v329 )
                                          {
                                            v330 = GetProcessHeap();
                                            HeapFree(v330, 0, v329);
                                            v319[1] = 0LL;
                                          }
                                          v331 = (void *)v319[3];
                                          if ( v331 )
                                          {
                                            v332 = GetProcessHeap();
                                            HeapFree(v332, 0, v331);
                                            v319[3] = 0LL;
                                          }
                                          v333 = (void *)v319[5];
                                          if ( v333 )
                                          {
                                            v334 = GetProcessHeap();
                                            HeapFree(v334, 0, v333);
                                            v319[5] = 0LL;
                                          }
                                          v335 = GetProcessHeap();
                                          HeapFree(v335, 0, v319);
                                        }
                                        goto LABEL_462;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v274 = -1073741762;
LABEL_366:
                          v275 = 0LL;
                          goto LABEL_367;
                        }
                      }
                    }
LABEL_372:
                    v277 = v808;
                    if ( v808 )
                    {
                      v278 = GetProcessHeap();
                      HeapFree(v278, 0, v277);
                    }
                    v279 = v840;
                    if ( v840 )
                    {
                      v280 = (void *)*((_QWORD *)v840 + 1);
                      if ( v280 )
                      {
                        v281 = GetProcessHeap();
                        HeapFree(v281, 0, v280);
                        v279[1] = 0LL;
                      }
                      v282 = (void *)v279[3];
                      if ( v282 )
                      {
                        v283 = GetProcessHeap();
                        HeapFree(v283, 0, v282);
                        v279[3] = 0LL;
                      }
                      v284 = (void *)v279[5];
                      if ( v284 )
                      {
                        v285 = GetProcessHeap();
                        HeapFree(v285, 0, v284);
                        v279[5] = 0LL;
                      }
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v279);
                      v840 = 0LL;
                    }
                    if ( v242 )
                    {
                      v287 = GetProcessHeap();
                      HeapFree(v287, 0, v242);
                    }
                    v288 = v835;
                    if ( v835 )
                    {
                      v289 = GetProcessHeap();
                      HeapFree(v289, 0, v288);
                    }
                    v290 = (_QWORD *)v777;
                    if ( v777 )
                    {
                      v291 = *(void **)(v777 + 8);
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v290[1] = 0LL;
                      }
                      v293 = (void *)v290[3];
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v290[3] = 0LL;
                      }
                      v295 = (void *)v290[5];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v290[5] = 0LL;
                      }
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v290);
                    }
                    v298 = (void *)pcchLength;
                    if ( pcchLength )
                    {
                      v299 = GetProcessHeap();
                      HeapFree(v299, 0, v298);
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    if ( !(_DWORD)v805 )
                    {
LABEL_398:
                      v2 = -1073425151;
LABEL_399:
                      LODWORD(v772) = v2;
LABEL_400:
                      v3 = v774;
                      v4 = v775;
LABEL_101:
                      v778 = 0LL;
                      v69 = lpMem;
                      if ( lpMem )
                      {
                        v70 = GetProcessHeap();
                        HeapFree(v70, 0, v69);
                        lpMem = 0LL;
                      }
                      v805 = 0LL;
                      v71 = v806;
                      if ( v806 )
                      {
                        v72 = GetProcessHeap();
                        HeapFree(v72, 0, v71);
                        v806 = 0LL;
                      }
                      if ( v3 )
                      {
                        v73 = GetProcessHeap();
                        HeapFree(v73, 0, v3);
                      }
                      if ( v4 )
                      {
                        v74 = GetProcessHeap();
                        HeapFree(v74, 0, v4);
                      }
                      if ( v2 < 0 )
                        goto LABEL_1036;
                      if ( !v820 )
                      {
LABEL_1035:
                        v769 = v834;
                        v875 = v836;
                        v845 = (int *)v867;
                        v794 = 0LL;
                        goto LABEL_1037;
                      }
                      v821 = 0;
                      *(_QWORD *)&v790[1] = 0LL;
                      v75 = 0LL;
                      v791 = 0LL;
                      v76 = 0LL;
                      v837 = 0LL;
                      v838 = 0LL;
                      v895 = &unk_1805F9890;
                      v871 = 160LL;
                      v77 = GetProcessHeap();
                      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
                      v79 = v78;
                      if ( !v78 )
                      {
LABEL_1027:
                        *(_QWORD *)&v790[1] = 0LL;
                        v763 = v791;
                        if ( v791 )
                        {
                          v764 = GetProcessHeap();
                          HeapFree(v764, 0, v763);
                          v791 = 0LL;
                        }
                        v837 = 0LL;
                        v765 = v838;
                        if ( v838 )
                        {
                          v766 = GetProcessHeap();
                          HeapFree(v766, 0, v765);
                          v838 = 0LL;
                        }
                        if ( v75 )
                        {
                          v767 = GetProcessHeap();
                          HeapFree(v767, 0, v75);
                        }
                        if ( v76 )
                        {
                          v768 = GetProcessHeap();
                          HeapFree(v768, 0, v76);
                        }
                        goto LABEL_1035;
                      }
                      memcpy_0(v78, v895, v871);
                      v80 = (unsigned int)v871;
                      v75 = v79;
                      v775 = v79;
                      v872 = 8LL;
                      v896 = &unk_1805F9880;
                      v81 = GetProcessHeap();
                      v82 = HeapAlloc(v81, 8u, 8uLL);
                      v83 = v82;
                      if ( !v82 )
                      {
                        v76 = 0LL;
                        goto LABEL_1027;
                      }
                      memcpy_0(v82, v896, v872);
                      v84 = v872;
                      v774 = v83;
                      v897 = __rdtsc();
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(4u, 4, (int *)&v773) < 0 )
                        goto LABEL_667;
                      v819 = v773;
                      if ( (int)RtlUIntAdd(0, v773, (int *)&dwBytes) < 0 )
                        goto LABEL_667;
                      if ( (int)RtlUIntAdd(v85, v80, (int *)&v773) < 0 )
                        goto LABEL_667;
                      v819 = v773;
                      v86 = RtlUIntAdd(dwBytes, v773, (int *)&dwBytes);
                      if ( (v88 | v86) < 0 )
                        goto LABEL_667;
                      if ( (int)RtlUIntAdd(v87, v84, (int *)&v773) < 0 )
                        goto LABEL_667;
                      v819 = v773;
                      v89 = RtlUIntAdd(dwBytes, v773, (int *)&dwBytes);
                      if ( (v91 | v89) < 0 )
                        goto LABEL_667;
                      if ( (int)RtlUIntAdd(v90, v90 + 4, (int *)&v773) < 0 )
                        goto LABEL_667;
                      v819 = v773;
                      v92 = RtlUIntAdd(dwBytes, v773, (int *)&dwBytes);
                      if ( (v93 | v92) < 0 )
                        goto LABEL_667;
                      v790[2] = dwBytes;
                      v94 = dwBytes;
                      v95 = GetProcessHeap();
                      v96 = HeapAlloc(v95, 8u, v94);
                      if ( !v96 )
                        goto LABEL_667;
                      v791 = v96;
                      v790[1] = 0;
                      v861 = 4;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v796) < 0
                        || v97 + 2 > (unsigned int *)((char *)v97 + (unsigned int)v790[2]) )
                      {
                        goto LABEL_667;
                      }
                      v99 = v796;
                      *v97 = v98;
                      *v99 = v861;
                      v100 = ++v790[1];
                      if ( (_DWORD)v80 )
                      {
                        if ( !v791 )
                        {
                          if ( (int)RtlUIntAdd(v98, v80, (int *)&v773) < 0 )
                            goto LABEL_667;
                          v862 = v773;
                          if ( (int)RtlUIntAdd(v790[2], v773, &v790[2]) < 0 )
                            goto LABEL_667;
                          v100 = ++v790[1];
                          goto LABEL_649;
                        }
                        v453 = (int *)v791;
                        v794 = v791;
                        if ( v100 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v453, (int *)&v773) >= 0 )
                          {
                            v862 = v773;
                            if ( (int)RtlULongLongAdd(v454, (unsigned int)v773, (unsigned __int64 *)&v794) < 0 )
                              break;
                            v453 = (int *)v794;
                            if ( v456 + 1 >= v455 )
                              goto LABEL_644;
                          }
                          goto LABEL_667;
                        }
LABEL_644:
                        v457 = RtlULongLongAdd((unsigned __int64)v453, 4LL, (unsigned __int64 *)&v796);
                        if ( v457 < 0 || (char *)v458 + v80 + 4 > (char *)v791 + (unsigned int)v790[2] )
                          goto LABEL_667;
                        v459 = v796;
                        *v458 = v80;
                        memcpy_0(v459, v79, v80);
                        v98 = 4;
                        v100 = ++v790[1];
                      }
                      else
                      {
                        v457 = -1073741811;
                      }
                      if ( v457 < 0 )
                        goto LABEL_667;
LABEL_649:
                      if ( v84 )
                      {
                        if ( !v791 )
                        {
                          if ( (int)RtlUIntAdd(v98, v84, (int *)&v773) < 0 )
                            goto LABEL_667;
                          v863 = v773;
                          if ( (int)RtlUIntAdd(v790[2], v773, &v790[2]) < 0 )
                            goto LABEL_667;
                          v100 = ++v790[1];
                          goto LABEL_664;
                        }
                        v461 = (int *)v791;
                        v794 = v791;
                        if ( v100 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v461, (int *)&v773) >= 0 )
                          {
                            v863 = v773;
                            if ( (int)RtlULongLongAdd(v462, (unsigned int)v773, (unsigned __int64 *)&v794) < 0 )
                              break;
                            v461 = (int *)v794;
                            if ( v464 + 1 >= v463 )
                              goto LABEL_658;
                          }
                          goto LABEL_667;
                        }
LABEL_658:
                        v465 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (unsigned __int64 *)&v796);
                        if ( v465 < 0 || (char *)v466 + v84 + 4 > (char *)v791 + (unsigned int)v790[2] )
                          goto LABEL_667;
                        v467 = v796;
                        *v466 = v84;
                        memcpy_0(v467, v83, v84);
                        v100 = ++v790[1];
                      }
                      else
                      {
                        v465 = -1073741811;
                      }
                      if ( v465 < 0 )
                        goto LABEL_667;
                      v460 = 4;
LABEL_664:
                      v898 = v897;
                      if ( v791 )
                      {
                        v469 = (int *)v791;
                        v794 = v791;
                        if ( v100 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v469, (int *)&v773) >= 0 )
                          {
                            v864 = v773;
                            if ( (int)RtlULongLongAdd(v470, (unsigned int)v773, (unsigned __int64 *)&v794) < 0 )
                              break;
                            v469 = (int *)v794;
                            if ( v472 + 1 >= v471 )
                              goto LABEL_672;
                          }
                          goto LABEL_667;
                        }
LABEL_672:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v796) < 0
                          || v473 + 3 > (_DWORD *)((char *)v791 + (unsigned int)v790[2]) )
                        {
                          goto LABEL_667;
                        }
                        v474 = v796;
                        *v473 = 8;
                        *v474 = v898;
                      }
                      else
                      {
                        if ( (int)RtlUIntAdd(v460, 8, (int *)&v773) < 0 )
                          goto LABEL_667;
                        v864 = v773;
                        if ( (int)RtlUIntAdd(v790[2], v773, &v790[2]) < 0 )
                          goto LABEL_667;
                      }
                      ++v790[1];
                      if ( (int)RtlUIntAdd(v468, v468, (int *)&v773) >= 0 )
                      {
                        v841 = v773;
                        v790[0] = v773;
                        if ( (int)RtlUIntAdd(v475, 8, (int *)&v773) >= 0 )
                        {
                          v841 = v773;
                          if ( (int)RtlUIntAdd(v476, v773, v790) >= 0 )
                          {
                            v793 = 0LL;
                            v477 = 0;
                            v839 = 0LL;
                            v803 = 0LL;
                            v478 = 0LL;
                            LODWORD(v773) = 0;
                            v479 = 0LL;
                            v835 = 0LL;
                            v798 = 0;
                            v794 = 0LL;
                            v919 = 0LL;
                            v810 = 0;
                            v873 = __rdtsc();
                            v802 = 8;
                            v480 = RtlUIntAdd(8u, v790[2], (int *)&v802);
                            if ( v480 >= 0 )
                            {
                              v482 = (v802 + 7) & 0xFFFFFFF8;
                              if ( v482 >= v802 )
                              {
                                v802 = (v802 + 7) & 0xFFFFFFF8;
                                v483 = v482;
                                v484 = GetProcessHeap();
                                v485 = HeapAlloc(v484, 8u, v483);
                                if ( v485 )
                                {
                                  v777 = (size_t)v485;
                                  *v485 = v790[1];
                                  v480 = RtlULongLongAdd((unsigned __int64)v485, 4LL, &v777);
                                  if ( v480 < 0
                                    || (v487 = v777,
                                        *(_DWORD *)v777 = v790[2],
                                        v480 = RtlULongLongAdd(v487, v486, &v777),
                                        v480 < 0) )
                                  {
                                    v481 = 0LL;
                                  }
                                  else
                                  {
                                    *(_QWORD *)((char *)v485 + v802 - 8) = v873;
                                    memcpy_0((void *)v777, v791, (unsigned int)v790[2]);
                                    v477 = v802;
                                    v481 = v485;
                                    v793 = v485;
                                    v485 = 0LL;
                                  }
                                  if ( v485 )
                                  {
                                    v488 = GetProcessHeap();
                                    HeapFree(v488, 0, v485);
                                    v481 = v793;
                                  }
                                }
                                else
                                {
                                  v480 = -1073741801;
                                  v481 = 0LL;
                                }
                              }
                              else
                              {
                                v480 = -1073741675;
                              }
                            }
                            v489 = v480 | 0x10000000;
                            if ( v489 < 0 )
                              goto LABEL_808;
                            v900 = 0LL;
                            v901 = 0LL;
                            v902 = 0LL;
                            v903 = 0LL;
                            v855 = 0LL;
                            v899 = 0LL;
                            if ( v481 )
                            {
                              v491 = v477;
                              v808 = (LPVOID)v477;
                              if ( v477
                                && (v492 = DirectUI::HAlloc((DirectUI *)(v477 + 8LL)),
                                    v777 = (size_t)v492,
                                    (v493 = v492) != 0LL) )
                              {
                                v494 = (unsigned __int8 *)v793;
                                v495 = 0;
                                LOBYTE(v776) = 0;
                                v496 = 0LL;
                                if ( v491 )
                                {
                                  do
                                    v495 ^= *((_BYTE *)v793 + v496++);
                                  while ( v496 < v491 );
                                  LOBYTE(v776) = v495;
                                }
                                v787 = 0;
                                j = (LPVOID)0xC81ECB17B1B54A58LL;
                                v497 = -1;
                                v783 = -1;
                                LODWORD(v788) = 0;
                                v498 = v492;
                                LODWORD(dwBytes) = 0;
                                v499 = 0;
                                v500 = v491 & 7;
                                if ( (v491 & 7) != 0 )
                                {
                                  v501 = 0;
                                  LODWORD(v788) = 0;
                                  LODWORD(dwBytes) = 0;
                                  v502 = 56;
                                  do
                                  {
                                    v503 = (size_t)(v494 + 1);
                                    v504 = *v494;
                                    pcchLength = v503;
                                    if ( v499 >= 4 )
                                    {
                                      v505 = dwBytes;
                                      v501 |= v504 << v502;
                                    }
                                    else
                                    {
                                      v505 = (v504 << (v502 - 32)) | dwBytes;
                                      LODWORD(dwBytes) = v505;
                                    }
                                    v494 = (unsigned __int8 *)pcchLength;
                                    ++v499;
                                    v502 -= 8;
                                  }
                                  while ( v499 < v500 );
                                  LODWORD(v788) = v501;
                                  v506 = v501 ^ 0x42F6B18D;
                                  v499 = v505 ^ 0xB17A307A;
                                  v783 = v506;
                                  v787 = v505 ^ 0xB17A307A;
                                  v507 = 0;
                                  if ( (v491 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v507 >= 4 )
                                      {
                                        v506 = __ROL4__(v506, 8);
                                        *v498 = v506;
                                      }
                                      else
                                      {
                                        v499 = __ROL4__(v499, 8);
                                        *v498 = v499;
                                      }
                                      ++v507;
                                      ++v498;
                                    }
                                    while ( v507 < v500 );
                                    v499 = v787;
                                    v506 = v783;
                                  }
                                  v508 = v500 - 4;
                                  if ( v508 <= 0 )
                                  {
                                    v497 = 0;
                                    v783 = 0;
                                    if ( v508 < 0 )
                                    {
                                      v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                                      v787 = v499;
                                    }
                                  }
                                  else
                                  {
                                    v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                                    v783 = v497;
                                  }
                                }
                                v509 = v491 >> 3;
                                if ( v491 >> 3 )
                                {
                                  v510 = v498 + 7;
                                  v511 = WORD2(j);
                                  v512 = v494 + 2;
                                  v513 = v788;
                                  v514 = v509;
                                  v515 = dwBytes;
                                  v516 = HIWORD(HIDWORD(j));
                                  do
                                  {
                                    v517 = *(v512 - 1) | (*(v512 - 2) << 8);
                                    v518 = v512[2] << 8;
                                    v519 = *v512;
                                    v512 += 8;
                                    v520 = *(v512 - 7) | ((v519 | (v517 << 8)) << 8);
                                    v521 = *(v512 - 3) | ((*(v512 - 4) | ((*(v512 - 5) | v518) << 8)) << 8);
                                    v522 = v521 ^ v497;
                                    v523 = v520 ^ HIDWORD(j) ^ (v522 - 19032) ^ v499;
                                    v524 = (__ROR4__(v523, 7) + WORD1(j) * __ROR4__(v523 ^ HIDWORD(j), 15)) ^ v522;
                                    v525 = (v511 * __ROR4__(v524 - 1313519016, 9) - __ROR4__(v524, 10)) ^ v523;
                                    v526 = (__ROL4__(v525, 5) + v516 * __ROL4__(v511 ^ v525, 4)) ^ v524;
                                    v527 = (HIDWORD(j) - (v526 ^ 0xB1B54A58)) ^ v525;
                                    v528 = (WORD1(j) * (v527 - 19032) - (v527 >> 6)) ^ v526;
                                    v529 = (19032 * (v511 ^ __ROR4__(v528, 15))) ^ v527;
                                    v530 = (v511 * (v516 + __ROR4__(~v529, 3))) ^ v528;
                                    v531 = (v530 - HIDWORD(j) - 19032) ^ v529;
                                    v532 = (WORD1(j) * (v516 ^ v531)) ^ __ROR4__(v531, 10) ^ v530;
                                    v533 = __ROR4__(v532, 3) ^ (v511 * __ROL4__(v532 ^ 0x4A58, 6)) ^ v531;
                                    v534 = (19032 * (__ROR4__(v533, 15) - v516)) ^ v532;
                                    v535 = (v534 >> 15) ^ (19032 * __ROL4__(v534 - v511, 3)) ^ (v534 >> 1) ^ (19032 * (v516 ^ v534)) ^ v533;
                                    v536 = (WORD1(j) * (v535 - v511) - (v535 >> 13)) ^ v534;
                                    v537 = __ROR4__(v536, 11) ^ (v511 * __ROR4__(-1313519016 - v536, 9)) ^ v535;
                                    v538 = (v537 - v516 + 1313519016) ^ v536;
                                    v539 = (19032 * (v538 ^ WORD1(j)) - __ROR4__(v538, 7)) ^ v537;
                                    v540 = (WORD1(j) * __ROL4__(v516 ^ v539, 4) - __ROR4__(v539, 16)) ^ v538;
                                    v541 = (__ROR4__(v540, 4) + v511 * __ROR4__(-1313519016 - v540, 10)) ^ v539;
                                    v542 = __ROR4__(v541, 9) ^ (v516 * __ROR4__(v541 + 1313519016, 4)) ^ v540;
                                    v543 = (19032 * __ROL4__(v542 ^ HIDWORD(j), 8) - __ROL4__(v542, 2)) ^ v541;
                                    v544 = (WORD1(j) * __ROR4__(HIDWORD(j) - v543, 11) - __ROR4__(v543, 12)) ^ v542;
                                    v545 = (v544 >> 8) ^ (v511 * (WORD1(j) ^ v544)) ^ v543;
                                    v787 = v515 ^ v545;
                                    v515 = v520;
                                    v783 = v544 ^ v545 ^ v513 ^ HIDWORD(j) ^ 0xB1B54A58;
                                    v513 = v521;
                                    *(v510 - 4) = v787;
                                    v787 = __ROR4__(v787, 8);
                                    *v510 = v783;
                                    v510 += 8;
                                    v783 = __ROR4__(v783, 8);
                                    *(v510 - 13) = v787;
                                    v787 = __ROR4__(v787, 8);
                                    *(v510 - 9) = v783;
                                    v783 = __ROR4__(v783, 8);
                                    *(v510 - 14) = v787;
                                    v787 = __ROR4__(v787, 8);
                                    *(v510 - 10) = v783;
                                    v783 = __ROR4__(v783, 8);
                                    *(v510 - 15) = v787;
                                    *(v510 - 11) = v783;
                                    v499 = __ROR4__(v787, 8);
                                    v497 = __ROR4__(v783, 8);
                                    v787 = v499;
                                    v783 = v497;
                                    --v514;
                                  }
                                  while ( v514 );
                                  v495 = v776;
                                  v0 = 0;
                                  v2 = v772;
                                  v478 = 0LL;
                                  v491 = (unsigned __int64)v808;
                                  v479 = 0LL;
                                  v493 = (char *)v777;
                                }
                                v546 = v491 + 8;
                                *(_QWORD *)&v493[v491] = v495;
                                v855 = v493;
                                v899 = (char *)(v491 + 8);
                                v900 = &qword_1805F9888;
                                v901 = 8LL;
                                v903 = 160LL;
                                v902 = xmmword_1805F97E0;
                                v547 = GetProcessHeap();
                                v548 = HeapAlloc(v547, 8u, 0x30uLL);
                                v549 = v548;
                                if ( v548 )
                                {
                                  *v548 = v546;
                                  v550 = GetProcessHeap();
                                  v551 = HeapAlloc(v550, 8u, v546);
                                  if ( !v551 )
                                    goto LABEL_720;
                                  *((_QWORD *)v549 + 1) = v551;
                                  memcpy_0(v551, v493, v546);
                                  v549[4] = 160;
                                  v552 = GetProcessHeap();
                                  v553 = HeapAlloc(v552, 8u, 0xA0uLL);
                                  if ( !v553 )
                                    goto LABEL_720;
                                  *((_QWORD *)v549 + 3) = v553;
                                  *v553 = xmmword_1805F97E0[0];
                                  v553[1] = xmmword_1805F97E0[1];
                                  v553[2] = xmmword_1805F97E0[2];
                                  v553[3] = xmmword_1805F97E0[3];
                                  v553[4] = xmmword_1805F97E0[4];
                                  v553[5] = xmmword_1805F97E0[5];
                                  v553[6] = xmmword_1805F97E0[6];
                                  v553[7] = xmmword_1805F97E0[7];
                                  v553[8] = xmmword_1805F97E0[8];
                                  v553[9] = xmmword_1805F97E0[9];
                                  v549[8] = 8;
                                  v554 = GetProcessHeap();
                                  v555 = HeapAlloc(v554, 8u, 8uLL);
                                  if ( v555 )
                                  {
                                    *((_QWORD *)v549 + 5) = v555;
                                    v479 = v549;
                                    *v555 = qword_1805F9888;
                                    v490 = 0;
                                    v549 = 0LL;
                                  }
                                  else
                                  {
LABEL_720:
                                    v490 = -1073741801;
                                  }
                                  if ( v549 )
                                  {
                                    v556 = (void *)*((_QWORD *)v549 + 1);
                                    if ( v556 )
                                    {
                                      v557 = GetProcessHeap();
                                      HeapFree(v557, 0, v556);
                                      *((_QWORD *)v549 + 1) = 0LL;
                                    }
                                    v558 = (void *)*((_QWORD *)v549 + 3);
                                    if ( v558 )
                                    {
                                      v559 = GetProcessHeap();
                                      HeapFree(v559, 0, v558);
                                      *((_QWORD *)v549 + 3) = 0LL;
                                    }
                                    v560 = (void *)*((_QWORD *)v549 + 5);
                                    if ( v560 )
                                    {
                                      v561 = GetProcessHeap();
                                      HeapFree(v561, 0, v560);
                                      *((_QWORD *)v549 + 5) = 0LL;
                                    }
                                    v562 = GetProcessHeap();
                                    HeapFree(v562, 0, v549);
                                  }
                                }
                                else
                                {
                                  v490 = -1073741801;
                                }
                                if ( v490 >= 0 )
                                {
                                  v839 = v479;
                                  v479 = 0LL;
                                }
                              }
                              else
                              {
                                v490 = -1073741823;
                              }
                              v563 = v855;
                              if ( v855 )
                              {
                                v564 = GetProcessHeap();
                                HeapFree(v564, 0, v563);
                                v855 = 0LL;
                              }
                              if ( v479 )
                              {
                                v565 = (void *)*((_QWORD *)v479 + 1);
                                if ( v565 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v565);
                                  *((_QWORD *)v479 + 1) = 0LL;
                                }
                                v567 = (void *)*((_QWORD *)v479 + 3);
                                if ( v567 )
                                {
                                  v568 = GetProcessHeap();
                                  HeapFree(v568, 0, v567);
                                  *((_QWORD *)v479 + 3) = 0LL;
                                }
                                v569 = (void *)*((_QWORD *)v479 + 5);
                                if ( v569 )
                                {
                                  v570 = GetProcessHeap();
                                  HeapFree(v570, 0, v569);
                                  *((_QWORD *)v479 + 5) = 0LL;
                                }
                                v571 = GetProcessHeap();
                                HeapFree(v571, 0, v479);
                              }
                            }
                            else
                            {
                              v490 = -1073741811;
                            }
                            v489 = v490 | 0x10000000;
                            if ( v489 < 0 )
                              goto LABEL_807;
                            v572 = (const void **)v839;
                            LODWORD(dwBytes) = 4;
                            v573 = RtlUIntAdd(4u, *(_DWORD *)v839, (int *)&dwBytes);
                            if ( v573 < 0
                              || (v573 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v573 < 0)
                              || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), (int *)&dwBytes), v573 < 0)
                              || (v573 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v573 < 0) )
                            {
                              v574 = v811;
                            }
                            else
                            {
                              v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), (int *)&dwBytes);
                              v574 = v811;
                              if ( v573 >= 0 )
                                v574 = dwBytes;
                              v811 = v574;
                            }
                            if ( v573 >= 0 )
                            {
                              v575 = v574;
                              v576 = GetProcessHeap();
                              v577 = HeapAlloc(v576, 8u, v575);
                              if ( v577 )
                              {
                                *v577 = *(_DWORD *)v572;
                                v788 = (SIZE_T)v577;
                                v573 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &v788);
                                if ( v573 >= 0 )
                                {
                                  memcpy_0((void *)v788, v572[1], *(unsigned int *)v572);
                                  v573 = RtlULongLongAdd(v788, *(unsigned int *)v572, &v788);
                                  if ( v573 >= 0 )
                                  {
                                    v578 = v788;
                                    *(_DWORD *)v788 = *((_DWORD *)v572 + 4);
                                    v573 = RtlULongLongAdd(v578, 4LL, &v788);
                                    if ( v573 >= 0 )
                                    {
                                      memcpy_0((void *)v788, v572[3], *((unsigned int *)v572 + 4));
                                      v573 = RtlULongLongAdd(v788, *((unsigned int *)v572 + 4), &v788);
                                      if ( v573 >= 0 )
                                      {
                                        v579 = v788;
                                        *(_DWORD *)v788 = *((_DWORD *)v572 + 8);
                                        v573 = RtlULongLongAdd(v579, 4LL, &v788);
                                        if ( v573 >= 0 )
                                        {
                                          memcpy_0((void *)v788, v572[5], *((unsigned int *)v572 + 8));
                                          v573 = RtlULongLongAdd(v788, *((unsigned int *)v572 + 8), &v788);
                                          if ( v573 >= 0 )
                                          {
                                            v803 = v577;
                                            v577 = 0LL;
                                            LODWORD(v773) = v811;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v577 )
                                {
                                  v580 = GetProcessHeap();
                                  HeapFree(v580, 0, v577);
                                }
                              }
                              else
                              {
                                v573 = -1073741801;
                              }
                            }
                            v489 = v573 | 0x10000000;
                            if ( v489 < 0 )
                              goto LABEL_807;
                            v904 = 0LL;
                            v842 = 0;
                            v905 = 0LL;
                            v843 = 0;
                            v814 = 8;
                            v581 = RtlUIntAdd(8u, v790[0], (int *)&v814);
                            v489 = v581 | 0x10000000;
                            if ( v581 >= 0 )
                            {
                              v583 = (v814 + 7) & 0xFFFFFFF8;
                              if ( v583 >= v814 )
                              {
                                v831 = (v814 + 7) & 0xFFFFFFF8;
                                v584 = RtlUIntAdd(v583, v582, (int *)&v831);
                                v585 = v832;
                                v489 = v584;
                                if ( v584 >= 0 )
                                  v585 = v831;
                                v832 = v585;
                              }
                              else
                              {
                                v489 = -1073741675;
                              }
                              if ( v489 < 0 )
                                goto LABEL_807;
                              if ( !v791 || v790[1] <= 1u )
                                goto LABEL_775;
                              v586 = (unsigned int *)v791;
                              v587 = 0;
                              j = v791;
                              while ( 1 )
                              {
                                v588 = *v586;
                                v489 = RtlULongLongAdd((unsigned __int64)v586, 4LL, (unsigned __int64 *)&j);
                                if ( v489 < 0 )
                                  break;
                                v489 = RtlULongLongAdd((unsigned __int64)j, v588, (unsigned __int64 *)&j);
                                if ( v489 < 0 )
                                  break;
                                v586 = (unsigned int *)j;
                                if ( ++v587 )
                                {
                                  v589 = *(_DWORD *)j;
                                  v489 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                  if ( v489 >= 0 )
                                  {
                                    v590 = j;
                                    v842 = v589;
                                    if ( !v589 )
                                      v590 = 0LL;
                                    v904 = v590;
                                  }
                                  break;
                                }
                              }
                              if ( v489 < 0 )
                                goto LABEL_807;
                              if ( v790[1] > 2u )
                              {
                                v591 = (unsigned int *)v791;
                                v592 = 0;
                                j = v791;
                                while ( 1 )
                                {
                                  v593 = *v591;
                                  v489 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&j);
                                  if ( v489 < 0 )
                                    break;
                                  v489 = RtlULongLongAdd((unsigned __int64)j, v593, (unsigned __int64 *)&j);
                                  if ( v489 < 0 )
                                    break;
                                  v591 = (unsigned int *)j;
                                  if ( (unsigned int)++v592 >= 2 )
                                  {
                                    v595 = *(_DWORD *)j;
                                    v489 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                    if ( v489 >= 0 )
                                    {
                                      v596 = j;
                                      v843 = v595;
                                      if ( !v595 )
                                        v596 = 0LL;
                                      v905 = v596;
                                    }
                                    break;
                                  }
                                }
                                if ( v489 < 0 )
                                  goto LABEL_807;
                                LODWORD(dwBytes) = 4;
                                v489 = RtlUIntAdd(4u, v594, (int *)&dwBytes);
                                if ( v489 < 0
                                  || (v489 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v489 < 0)
                                  || (v489 = RtlUIntAdd(dwBytes, v597, (int *)&dwBytes), v489 < 0)
                                  || (v489 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v489 < 0) )
                                {
                                  v599 = v833;
                                }
                                else
                                {
                                  v489 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes);
                                  v599 = v833;
                                  if ( v489 >= 0 )
                                    v599 = dwBytes;
                                  v833 = v599;
                                }
                                if ( v489 < 0 )
                                  goto LABEL_807;
                                if ( v599 > 0x400000 )
                                {
                                  v489 = -2147418113;
LABEL_807:
                                  v479 = 0LL;
LABEL_808:
                                  v600 = v793;
                                  if ( v793 )
                                  {
                                    v601 = GetProcessHeap();
                                    HeapFree(v601, 0, v600);
                                  }
                                  v602 = v839;
                                  if ( v839 )
                                  {
                                    v603 = (void *)*((_QWORD *)v839 + 1);
                                    if ( v603 )
                                    {
                                      v604 = GetProcessHeap();
                                      HeapFree(v604, 0, v603);
                                      v602[1] = 0LL;
                                    }
                                    v605 = (void *)v602[3];
                                    if ( v605 )
                                    {
                                      v606 = GetProcessHeap();
                                      HeapFree(v606, 0, v605);
                                      v602[3] = 0LL;
                                    }
                                    v607 = (void *)v602[5];
                                    if ( v607 )
                                    {
                                      v608 = GetProcessHeap();
                                      HeapFree(v608, 0, v607);
                                      v602[5] = 0LL;
                                    }
                                    v609 = GetProcessHeap();
                                    HeapFree(v609, 0, v602);
                                    v839 = 0LL;
                                  }
                                  v610 = v803;
                                  if ( v803 )
                                  {
                                    v611 = GetProcessHeap();
                                    HeapFree(v611, 0, v610);
                                  }
                                  v612 = v835;
                                  if ( v835 )
                                  {
                                    v613 = GetProcessHeap();
                                    HeapFree(v613, 0, v612);
                                  }
                                  if ( v478 )
                                  {
                                    v614 = (void *)v478[1];
                                    if ( v614 )
                                    {
                                      v615 = GetProcessHeap();
                                      HeapFree(v615, 0, v614);
                                      v478[1] = 0LL;
                                    }
                                    v616 = (void *)v478[3];
                                    if ( v616 )
                                    {
                                      v617 = GetProcessHeap();
                                      HeapFree(v617, 0, v616);
                                      v478[3] = 0LL;
                                    }
                                    v618 = (void *)v478[5];
                                    if ( v618 )
                                    {
                                      v619 = GetProcessHeap();
                                      HeapFree(v619, 0, v618);
                                      v478[5] = 0LL;
                                    }
                                    v620 = GetProcessHeap();
                                    HeapFree(v620, 0, v478);
                                  }
                                  if ( v479 )
                                  {
                                    v621 = GetProcessHeap();
                                    HeapFree(v621, 0, v479);
                                  }
                                  if ( v489 >= 0 )
                                  {
                                    if ( (_DWORD)v837 )
                                    {
                                      v622 = (unsigned int *)v838;
                                      if ( v838 )
                                      {
                                        pcchLength = (size_t)v838;
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v838, 4LL, &pcchLength) >= 0 )
                                        {
                                          v626 = (int *)pcchLength;
                                          v907 = v624;
                                          if ( !v624 )
                                            v626 = 0LL;
                                          v916 = v626;
                                          if ( v624 == (_DWORD)v625 )
                                          {
                                            v821 = *v626;
                                            if ( v821 >= 0 && v623 > 1 )
                                            {
                                              for ( j = v622;
                                                    (int)RtlULongLongAdd(
                                                           (unsigned __int64)v622,
                                                           v625,
                                                           (unsigned __int64 *)&j) >= 0
                                                 && (int)RtlULongLongAdd(
                                                           (unsigned __int64)j,
                                                           *v622,
                                                           (unsigned __int64 *)&j) >= 0;
                                                    v622 = (unsigned int *)j )
                                              {
                                                if ( v627 != -1 )
                                                {
                                                  if ( (int)RtlULongLongAdd(
                                                              (unsigned __int64)j,
                                                              v625,
                                                              (unsigned __int64 *)&j) >= 0 )
                                                  {
                                                    v762 = j;
                                                    v876 = v761;
                                                    if ( !v761 )
                                                      v762 = 0LL;
                                                    v915 = v762;
                                                    if ( v761 == 8 )
                                                      v917 = *v762;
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
                                  v75 = v775;
                                  v76 = v774;
                                  goto LABEL_1027;
                                }
                                v798 = v599;
                              }
                              else
                              {
LABEL_775:
                                v489 = -1073741811;
                              }
                            }
                            if ( v489 < 0 )
                              goto LABEL_807;
                            v628 = v798;
                            v629 = GetProcessHeap();
                            v630 = HeapAlloc(v629, 8u, v628);
                            v631 = v630;
                            if ( !v630 )
                            {
                              v489 = -805306345;
                              goto LABEL_807;
                            }
                            v835 = v630;
                            if ( !v803 )
                            {
                              v489 = -2147024809;
                              goto LABEL_807;
                            }
                            v908[0] = v803;
                            v909 = v773;
                            v910 = v798;
                            v908[1] = v630;
                            v911 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v634 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v635 = ((__int64 (__fastcall *)(__int64, _QWORD *))v634)(134LL, v908);
                              v633 = v798;
                              v489 = v635 | 0x10000000;
                              if ( v635 >= 0 )
                                v633 = v910;
                              v798 = v633;
                            }
                            else
                            {
                              v632 = GetLastError();
                              v489 = v632;
                              if ( v632 > 0 )
                                v489 = (unsigned __int16)v632 | 0x80070000;
                              if ( v489 >= 0 )
                                v489 = -2147467259;
                              v633 = v798;
                            }
                            if ( v489 == -805306333 )
                            {
                              v489 = -2147024774;
                              goto LABEL_807;
                            }
                            if ( v489 < 0 )
                              goto LABEL_807;
                            pcchLength = 0LL;
                            if ( v633 < 4 )
                              goto LABEL_866;
                            v637 = (unsigned int)*v631;
                            LODWORD(v773) = *v631;
                            v638 = -1LL;
                            if ( v631 + 1 >= v631 )
                              v638 = (unsigned __int64)(v631 + 1);
                            v636 = v631 + 1 < v631 ? 0xC0000095 : 0;
                            if ( v631 + 1 >= v631 )
                            {
                              if ( v633 - 4 < (unsigned int)v637 )
                                goto LABEL_866;
                              v639 = -1LL;
                              if ( v638 + v637 >= v638 )
                                v639 = v638 + v637;
                              v636 = v638 + v637 < v638 ? 0xC0000095 : 0;
                              if ( v638 + v637 >= v638 )
                              {
                                v640 = -1;
                                if ( (unsigned int)(v637 + 4) >= 4 )
                                  v640 = v637 + 4;
                                v636 = (unsigned int)v637 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                if ( (unsigned int)(v637 + 4) >= 4 )
                                {
                                  if ( v633 - v640 < 4 )
                                    goto LABEL_866;
                                  v641 = *(unsigned int *)v639;
                                  v790[0] = *(_DWORD *)v639;
                                  v642 = -1LL;
                                  if ( v639 + 4 >= v639 )
                                    v642 = v639 + 4;
                                  v636 = v639 + 4 < v639 ? 0xC0000095 : 0;
                                  if ( v639 + 4 >= v639 )
                                  {
                                    v643 = v640 + 4;
                                    v644 = -1;
                                    if ( v640 + 4 >= v640 )
                                      v644 = v640 + 4;
                                    v636 = v643 < v640 ? 0xC0000095 : 0;
                                    if ( v643 >= v640 )
                                    {
                                      if ( v633 - v644 < (unsigned int)v641 )
                                        goto LABEL_866;
                                      v645 = -1LL;
                                      if ( v641 + v642 >= v642 )
                                        v645 = v641 + v642;
                                      v636 = v641 + v642 < v642 ? 0xC0000095 : 0;
                                      if ( v641 + v642 >= v642 )
                                      {
                                        v646 = v644 + v641;
                                        v647 = -1;
                                        if ( v644 + (unsigned int)v641 >= v644 )
                                          v647 = v644 + v641;
                                        v636 = v646 < v644 ? 0xC0000095 : 0;
                                        if ( v646 >= v644 )
                                        {
                                          if ( v633 - v647 < 4 )
                                            goto LABEL_866;
                                          v648 = *(_DWORD *)v645;
                                          LODWORD(v788) = *(_DWORD *)v645;
                                          v649 = -1LL;
                                          if ( v645 + 4 >= v645 )
                                            v649 = v645 + 4;
                                          v636 = v645 + 4 < v645 ? 0xC0000095 : 0;
                                          v795 = (void *)v649;
                                          if ( v645 + 4 >= v645 )
                                          {
                                            v650 = v647 + 4;
                                            v651 = -1;
                                            if ( v647 + 4 >= v647 )
                                              v651 = v647 + 4;
                                            v636 = v650 < v647 ? 0xC0000095 : 0;
                                            if ( v650 >= v647 )
                                            {
                                              if ( v633 - v651 < v648 )
                                                goto LABEL_866;
                                              v652 = v651 + v648;
                                              v653 = -1;
                                              if ( v651 + v648 >= v651 )
                                                v653 = v651 + v648;
                                              v636 = v652 < v651 ? 0xC0000095 : 0;
                                              if ( v652 >= v651 )
                                              {
                                                if ( v633 == v653 && v648 + (_DWORD)v641 + (_DWORD)v637 + 12LL == v633 )
                                                {
                                                  v654 = GetProcessHeap();
                                                  v655 = HeapAlloc(v654, 8u, 0x30uLL);
                                                  v656 = v655;
                                                  if ( !v655 )
                                                  {
                                                    v636 = -1073741801;
LABEL_928:
                                                    v478 = (_QWORD *)pcchLength;
                                                    v677 = 0LL;
                                                    if ( v636 < 0 )
                                                    {
                                                      v677 = (_QWORD *)pcchLength;
                                                      v478 = 0LL;
                                                    }
                                                    v794 = v478;
                                                    if ( v677 )
                                                    {
                                                      v678 = (void *)v677[1];
                                                      if ( v678 )
                                                      {
                                                        v679 = GetProcessHeap();
                                                        HeapFree(v679, 0, v678);
                                                        v677[1] = 0LL;
                                                      }
                                                      v680 = (void *)v677[3];
                                                      if ( v680 )
                                                      {
                                                        v681 = GetProcessHeap();
                                                        HeapFree(v681, 0, v680);
                                                        v677[3] = 0LL;
                                                      }
                                                      v682 = (void *)v677[5];
                                                      if ( v682 )
                                                      {
                                                        v683 = GetProcessHeap();
                                                        HeapFree(v683, 0, v682);
                                                        v677[5] = 0LL;
                                                      }
                                                      v684 = GetProcessHeap();
                                                      HeapFree(v684, 0, v677);
                                                      v794 = v478;
                                                    }
                                                    goto LABEL_938;
                                                  }
                                                  if ( v638 )
                                                  {
                                                    v657 = v773;
                                                    *(_DWORD *)v656 = v773;
                                                    v658 = v657;
                                                    v659 = GetProcessHeap();
                                                    v660 = HeapAlloc(v659, 8u, (unsigned int)v658);
                                                    if ( !v660 )
                                                    {
LABEL_908:
                                                      v636 = -1073741801;
                                                      goto LABEL_920;
                                                    }
                                                    v656[1] = v660;
                                                    memcpy_0(v660, (const void *)v638, v658);
                                                  }
                                                  else
                                                  {
                                                    *v655 = 0;
                                                    *((_QWORD *)v655 + 1) = 0LL;
                                                  }
                                                  if ( v642 )
                                                  {
                                                    v661 = v790[0];
                                                    *((_DWORD *)v656 + 4) = v790[0];
                                                    v662 = v661;
                                                    v663 = GetProcessHeap();
                                                    v664 = HeapAlloc(v663, 8u, v662);
                                                    if ( !v664 )
                                                      goto LABEL_908;
                                                    v656[3] = v664;
                                                    memcpy_0(v664, (const void *)v642, v662);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v656 + 4) = 0;
                                                    v656[3] = 0LL;
                                                  }
                                                  v665 = v795;
                                                  if ( v795 )
                                                  {
                                                    v666 = v788;
                                                    *((_DWORD *)v656 + 8) = v788;
                                                    v667 = v666;
                                                    v668 = GetProcessHeap();
                                                    v669 = HeapAlloc(v668, 8u, v667);
                                                    if ( !v669 )
                                                      goto LABEL_908;
                                                    v656[5] = v669;
                                                    memcpy_0(v669, v665, v667);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v656 + 8) = 0;
                                                    v656[5] = 0LL;
                                                  }
                                                  pcchLength = (size_t)v656;
                                                  v636 = 0;
                                                  v656 = 0LL;
LABEL_920:
                                                  if ( v656 )
                                                  {
                                                    v670 = (void *)v656[1];
                                                    if ( v670 )
                                                    {
                                                      v671 = GetProcessHeap();
                                                      HeapFree(v671, 0, v670);
                                                      v656[1] = 0LL;
                                                    }
                                                    v672 = (void *)v656[3];
                                                    if ( v672 )
                                                    {
                                                      v673 = GetProcessHeap();
                                                      HeapFree(v673, 0, v672);
                                                      v656[3] = 0LL;
                                                    }
                                                    v674 = (void *)v656[5];
                                                    if ( v674 )
                                                    {
                                                      v675 = GetProcessHeap();
                                                      HeapFree(v675, 0, v674);
                                                      v656[5] = 0LL;
                                                    }
                                                    v676 = GetProcessHeap();
                                                    HeapFree(v676, 0, v656);
                                                  }
                                                  goto LABEL_928;
                                                }
LABEL_866:
                                                v636 = -1073741762;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_938:
                            v489 = v636 | 0x10000000;
                            if ( v489 < 0 )
                              goto LABEL_807;
                            v825 = 0LL;
                            v685 = 0LL;
                            v874 = 0LL;
                            if ( !v478 || (v686 = v478[1], (v777 = v686) == 0) || !*(_DWORD *)v478 )
                            {
                              v489 = -805306355;
                              goto LABEL_807;
                            }
                            v687 = *(unsigned int *)v478;
                            LODWORD(v773) = 0;
                            if ( !v687 )
                              goto LABEL_977;
                            v688 = v687 - 8;
                            pcchLength = v688;
                            v808 = DirectUI::HAlloc((DirectUI *)v688);
                            v690 = (DirectUI *)v808;
                            if ( !v808 )
                            {
                              v685 = (unsigned __int64)v825;
                              goto LABEL_977;
                            }
                            LOBYTE(v689) = 0;
                            LOBYTE(v776) = 0;
                            j = (LPVOID)0x7F1137FAB69605ELL;
                            v691 = (unsigned __int8 *)v686;
                            v692 = v808;
                            v693 = 0;
                            v694 = v688 & 7;
                            if ( (v688 & 7) != 0 )
                            {
                              v785 = 0;
                              v781 = -1;
                              v789 = 0;
                              v695 = 56;
                              do
                              {
                                v696 = *v691;
                                if ( v693 >= 4 )
                                {
                                  v697 = (v696 << v695) | v789;
                                  v789 = v697;
                                }
                                else
                                {
                                  v697 = v789;
                                  LODWORD(v685) = (v696 << (v695 - 32)) | v685;
                                }
                                ++v693;
                                v695 -= 8;
                                ++v691;
                              }
                              while ( v693 < v694 );
                              v2 = v772;
                              v698 = v685 ^ 0x92F65A5;
                              v699 = v697 ^ 0x699A899C;
                              v785 = v685 ^ 0x92F65A5;
                              v700 = 0;
                              v781 = v697 ^ 0x699A899C;
                              if ( (v688 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v700 >= 4 )
                                  {
                                    v699 = __ROL4__(v699, 8);
                                    *v692 = v699;
                                  }
                                  else
                                  {
                                    v698 = __ROL4__(v698, 8);
                                    *v692 = v698;
                                  }
                                  ++v700;
                                  ++v692;
                                }
                                while ( v700 < v694 );
                                v698 = v785;
                                v699 = v781;
                              }
                              v701 = v694 - 4;
                              if ( v694 - 4 > 0 )
                              {
                                v693 = v699 >> (8 * (4 - v701)) << (8 * (4 - v701));
                                v781 = v693;
                                goto LABEL_963;
                              }
                              v781 = 0;
                              v693 = 0;
                              if ( v701 >= 0 )
                              {
LABEL_963:
                                v702 = v688 >> 3;
                                if ( v688 >> 3 )
                                {
                                  v703 = HIDWORD(j);
                                  v704 = v692 + 7;
                                  v705 = WORD2(j);
                                  v706 = HIWORD(HIDWORD(j));
                                  v707 = v691 + 2;
                                  v708 = v702;
                                  do
                                  {
                                    v709 = *(v707 - 1) | (*(v707 - 2) << 8);
                                    v710 = v707[2] << 8;
                                    v711 = *v707;
                                    v707 += 8;
                                    v712 = *(v707 - 7) | ((v711 | (v709 << 8)) << 8);
                                    v713 = v712 ^ v698;
                                    v714 = *(v707 - 3) | ((*(v707 - 4) | ((*(v707 - 5) | v710) << 8)) << 8);
                                    v715 = v693 ^ v714 ^ v703 ^ v713 ^ 0xAB69605E;
                                    v716 = (__ROL4__(v715, 10) + v705 * __ROL4__(v715 + 1419157410, 5)) ^ v713;
                                    v717 = (WORD1(j) * __ROR4__(v716 + v703, 9) - __ROL4__(v716, 2)) ^ v715;
                                    v718 = (24670 * (v717 - v705) - (v717 >> 13)) ^ v716;
                                    v719 = (v706 * __ROL4__(v718 ^ WORD1(j), 6) - __ROL4__(v718, 2)) ^ v717;
                                    v720 = (v703 - (v719 ^ 0xAB69605E)) ^ v718;
                                    v721 = (WORD1(j) * (v705 ^ v720)) ^ __ROR4__(v720, 6) ^ v719;
                                    v722 = (__ROL4__(v721, 2) + 24670 * __ROR4__(v721 + v703, 15)) ^ v720;
                                    v723 = (v706 * __ROR4__(v722 + 1419157410, 14) - __ROL4__(v722, 8)) ^ v721;
                                    v724 = __ROR4__(v723, 10) ^ (v705 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                                    v725 = v723 ^ (v724 >> 10) ^ (WORD1(j) * (v706 ^ v724));
                                    v726 = (v706 * (__ROR4__(~v725, 5) + 24670)) ^ v724;
                                    v727 = v725 ^ (v726 - v706) ^ 0xAB69605E;
                                    v728 = ((v727 >> 2) + v705 * __ROL4__(v727 ^ v706, 2)) ^ v726;
                                    v729 = (__ROL4__(v728, 7) + WORD1(j) * __ROR4__(v728 - v703, 6)) ^ v727;
                                    v730 = (24670 * (v705 ^ v729) + __ROR4__(v729, 9)) ^ v728;
                                    v731 = (__ROL4__(v730, 7) + v706 * __ROL4__(v730 ^ WORD1(j), 5)) ^ v729;
                                    v732 = v703 ^ v730 ^ v731 ^ 0xAB69605E;
                                    v733 = (v705 * (__ROR4__(v732, 3) - WORD1(j))) ^ v731;
                                    v734 = (24670 * __ROR4__(v733 - v703, 1) - __ROR4__(v733, 6)) ^ v732;
                                    v735 = (__ROL4__(v734, 14) + v706 * __ROL4__(v734 - 1419157410, 3)) ^ v733;
                                    v736 = (v705 * __ROL4__(v735 - 1419157410, 15) - __ROR4__(v735, 14)) ^ v734;
                                    v737 = (v736 >> 3) ^ (WORD1(j) * (v736 ^ 0x605E)) ^ v735;
                                    v781 = v789 ^ v737;
                                    v789 = v714;
                                    v738 = v685 ^ __ROL4__(v737, 2) ^ (24670 * __ROL4__(v737 ^ v703, 4));
                                    LODWORD(v685) = v712;
                                    v785 = v738 ^ v736;
                                    *(v704 - 4) = v738 ^ v736;
                                    v785 = __ROR4__(v785, 8);
                                    *v704 = v781;
                                    v704 += 8;
                                    v781 = __ROR4__(v781, 8);
                                    *(v704 - 13) = v785;
                                    v785 = __ROR4__(v785, 8);
                                    *(v704 - 9) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v704 - 14) = v785;
                                    v785 = __ROR4__(v785, 8);
                                    *(v704 - 10) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v704 - 15) = v785;
                                    *(v704 - 11) = v781;
                                    v698 = __ROR4__(v785, 8);
                                    v693 = __ROR4__(v781, 8);
                                    v785 = v698;
                                    v781 = v693;
                                    --v708;
                                  }
                                  while ( v708 );
                                  v689 = (unsigned __int8)v776;
                                  v0 = 0;
                                  v2 = v772;
                                  v478 = v794;
                                  v688 = pcchLength;
                                  v690 = (DirectUI *)v808;
                                }
                                for ( k = 0LL; k < v688; ++k )
                                  LOBYTE(v689) = *((_BYTE *)v690 + k) ^ v689;
                                if ( (unsigned __int8)v689 == *(_QWORD *)(v688 + v777) )
                                {
                                  v740 = v773;
                                  v685 = (unsigned __int64)v690;
                                  v825 = v690;
                                  v690 = 0LL;
                                  v874 = v688;
                                }
                                else
                                {
                                  v685 = (unsigned __int64)v825;
                                  v740 = -1073425151;
                                }
                                if ( v690 )
                                {
                                  DirectUI::HFree(v690, (void *)v689);
                                  v685 = (unsigned __int64)v825;
                                }
                                if ( v740 >= 0 )
                                {
                                  v741 = v874;
                                  v479 = (int *)v685;
                                  v919 = v685;
                                  v489 = 0x10000000;
                                  v685 = 0LL;
                                  v810 = v874;
                                  v825 = 0LL;
LABEL_978:
                                  if ( v685 )
                                  {
                                    v742 = GetProcessHeap();
                                    HeapFree(v742, 0, (LPVOID)v685);
                                    v741 = v810;
                                    v825 = 0LL;
                                  }
                                  if ( v489 < 0 )
                                    goto LABEL_808;
                                  v789 = 0;
                                  v777 = (size_t)v479;
                                  if ( v741 < 4 )
                                    goto LABEL_982;
                                  v790[0] = *v479;
                                  v743 = RtlULongLongAdd((unsigned __int64)v479, 4LL, &v777);
                                  if ( v743 < 0 )
                                    goto LABEL_991;
                                  v743 = RtlUIntAdd(0, v744, (int *)&v789);
                                  if ( v743 < 0 )
                                    goto LABEL_991;
                                  if ( v745 - v789 < (unsigned int)v746 )
                                    goto LABEL_982;
                                  v747 = *(unsigned int *)v777;
                                  v743 = RtlULongLongAdd(v777, v746, &v777);
                                  if ( v743 < 0 )
                                    goto LABEL_990;
                                  v743 = RtlUIntAdd(v789, v748, (int *)&v789);
                                  if ( v743 < 0 )
                                    goto LABEL_990;
                                  if ( v749 - v789 < (unsigned int)v747 )
                                  {
                                    v743 = -1073741762;
LABEL_990:
                                    v479 = (int *)v919;
                                    goto LABEL_991;
                                  }
                                  v743 = RtlUIntAdd(v789, v747, (int *)&v789);
                                  if ( v743 < 0 )
                                    goto LABEL_990;
                                  v751 = (void *)v777;
                                  if ( v919 + v750 < v777 + v747 || v750 + v919 - v777 - v747 >= 8 )
                                  {
                                    v743 = -1073741762;
                                    v479 = (int *)v919;
                                    goto LABEL_991;
                                  }
                                  LODWORD(v788) = 0;
                                  v752 = 0LL;
                                  pcchLength = 0LL;
                                  v743 = 0;
                                  if ( v777 )
                                  {
                                    v743 = RtlULongLongAdd(v777, v747, (unsigned __int64 *)&v795);
                                    if ( v743 < 0 )
                                    {
LABEL_1016:
                                      if ( v743 < 0 )
                                        goto LABEL_990;
                                      v479 = (int *)v919;
                                      if ( v790[0] == (_DWORD)v837 )
                                        goto LABEL_991;
LABEL_982:
                                      v743 = -1073741762;
LABEL_991:
                                      v489 = v743 | 0x10000000;
                                      goto LABEL_808;
                                    }
                                    v754 = v795;
                                    if ( v751 < v795 )
                                    {
                                      do
                                      {
                                        v743 = RtlULongLongAdd((unsigned __int64)v753, 4LL, (unsigned __int64 *)&v795);
                                        if ( v743 < 0 )
                                          goto LABEL_1016;
                                        if ( (unsigned __int64)v795 > v756 )
                                          goto LABEL_1011;
                                        v757 = RtlUIntAdd(4u, *v755, (int *)&v773);
                                        v743 = v757;
                                        if ( v757 >= 0 )
                                          v759 = v773;
                                        v844 = v759;
                                        if ( v757 < 0 )
                                          goto LABEL_1016;
                                        v743 = RtlULongLongAdd(v758, v759, (unsigned __int64 *)&v808);
                                        if ( v743 < 0 )
                                          goto LABEL_1016;
                                        v753 = v808;
                                        if ( v808 > v754 )
                                          goto LABEL_1011;
                                        LODWORD(v788) = v788 + 1;
                                      }
                                      while ( v808 < v754 );
                                    }
                                    if ( v753 != v754 )
                                    {
LABEL_1011:
                                      v743 = -1073741811;
                                      goto LABEL_990;
                                    }
                                    v752 = 0LL;
                                  }
                                  if ( (_DWORD)v747 )
                                  {
                                    v760 = GetProcessHeap();
                                    v752 = HeapAlloc(v760, 8u, v747);
                                    pcchLength = (size_t)v752;
                                    if ( !v752 )
                                    {
                                      v743 = -1073741801;
                                      goto LABEL_1016;
                                    }
                                    v743 = 0;
                                  }
                                  if ( v751 )
                                  {
                                    memcpy_0(v752, v751, v747);
                                    v752 = (void *)pcchLength;
                                  }
                                  v838 = v752;
                                  v837 = __PAIR64__(v747, v788);
                                  goto LABEL_1016;
                                }
LABEL_977:
                                v741 = v810;
                                v489 = -805306367;
                                v479 = 0LL;
                                goto LABEL_978;
                              }
                              v698 = v698 >> (-8 * v701) << (-8 * v701);
                            }
                            else
                            {
                              v781 = 0;
                              v698 = 0;
                            }
                            v785 = v698;
                            goto LABEL_963;
                          }
                        }
                      }
LABEL_667:
                      v75 = v79;
                      v76 = v83;
                      goto LABEL_1027;
                    }
                    if ( v806 )
                    {
                      pcchLength = (size_t)v806;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v806, 4LL, &pcchLength);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                      {
                        v422 = v851;
                        v423 = v888;
                      }
                      else
                      {
                        v423 = (int *)pcchLength;
                        v851 = v422;
                        if ( !v422 )
                          v423 = 0LL;
                        v888 = v423;
                      }
                      if ( (v772 & 0x80000000) != 0LL )
                        goto LABEL_400;
                      if ( v422 != 4 )
                        goto LABEL_556;
                      v804 = *v423;
                    }
                    else
                    {
                      v2 = -1073741811;
                      LODWORD(v772) = -1073741811;
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    v2 = v804;
                    if ( v804 == -805306333 )
                      v2 = -2147024774;
                    LODWORD(v772) = v2;
                    v804 = v2;
                    if ( v2 != -2147024774 && v2 < 0 )
                      goto LABEL_400;
                    if ( (_DWORD)v805 != 6 )
                      goto LABEL_398;
                    if ( v806 )
                    {
                      v424 = v806;
                      j = v806;
                      do
                      {
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v424, 4LL, (unsigned __int64 *)&j);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          goto LABEL_574;
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, v425, (unsigned __int64 *)&j);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          goto LABEL_574;
                        v424 = j;
                      }
                      while ( v426 == -1 );
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                      {
LABEL_574:
                        v427 = v852;
                        v428 = v889;
                        goto LABEL_575;
                      }
                      v428 = j;
                      v852 = v427;
                      if ( !v427 )
                        v428 = 0LL;
                      v889 = v428;
LABEL_575:
                      if ( v2 < 0 )
                        goto LABEL_400;
                      if ( v427 != 8 )
                        goto LABEL_556;
                      v894 = *v428;
                    }
                    else
                    {
                      v2 = -1073741811;
                      LODWORD(v772) = -1073741811;
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    if ( v806 )
                    {
                      v429 = v806;
                      j = v806;
                      do
                      {
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v429, 4LL, (unsigned __int64 *)&j);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          goto LABEL_589;
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, v430, (unsigned __int64 *)&j);
                        v2 = v772;
                        if ( (v772 & 0x80000000) != 0LL )
                          goto LABEL_589;
                        v429 = j;
                      }
                      while ( (unsigned int)(v431 + 1) < 2 );
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                      {
LABEL_589:
                        v432 = v853;
                        v433 = v890;
                        goto LABEL_590;
                      }
                      v433 = j;
                      v853 = v432;
                      if ( !v432 )
                        v433 = 0LL;
                      v890 = v433;
LABEL_590:
                      if ( v2 < 0 )
                        goto LABEL_400;
                      if ( v432 != 4 )
                        goto LABEL_556;
                      v860 = *v433;
                    }
                    else
                    {
                      v2 = -1073741811;
                      LODWORD(v772) = -1073741811;
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    if ( !v806 )
                    {
                      v2 = -1073741811;
                      goto LABEL_399;
                    }
                    v434 = v806;
                    j = v806;
                    while ( 1 )
                    {
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v434, 4LL, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        break;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, v435, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        break;
                      v434 = j;
                      if ( (unsigned int)(v436 + 1) >= 3 )
                      {
                        LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                        v2 = v772;
                        if ( (v772 & 0x80000000) == 0LL )
                        {
                          v438 = j;
                          v856 = v437;
                          if ( !v437 )
                            v438 = 0LL;
                          v891 = v438;
                        }
                        break;
                      }
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    v439 = (unsigned int *)v806;
                    j = v806;
                    do
                    {
                      v440 = *v439;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v439, 4LL, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        goto LABEL_613;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, v440, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        goto LABEL_613;
                      v439 = (unsigned int *)j;
                    }
                    while ( (unsigned int)(v441 + 1) < 4 );
                    LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    v2 = v772;
                    if ( (v772 & 0x80000000) != 0LL )
                    {
LABEL_613:
                      v442 = v857;
                      v443 = v892;
                      goto LABEL_614;
                    }
                    v443 = (unsigned int *)j;
                    v857 = v442;
                    if ( !v442 )
                      v443 = 0LL;
                    v892 = v443;
LABEL_614:
                    if ( v2 < 0 )
                    {
                      v444 = v858;
                    }
                    else
                    {
                      if ( v442 != 4 )
                        goto LABEL_556;
                      v444 = *v443;
                      v858 = *v443;
                    }
                    if ( v2 < 0 )
                      goto LABEL_400;
                    v445 = (unsigned int *)v806;
                    j = v806;
                    do
                    {
                      v446 = *v445;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v445, 4LL, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        goto LABEL_627;
                      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, v446, (unsigned __int64 *)&j);
                      v2 = v772;
                      if ( (v772 & 0x80000000) != 0LL )
                        goto LABEL_627;
                      v445 = (unsigned int *)j;
                    }
                    while ( (unsigned int)(v449 + 1) < 5 );
                    LODWORD(v772) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    v2 = v772;
                    if ( (v772 & 0x80000000) != 0LL )
                    {
LABEL_627:
                      v450 = v859;
                      v451 = v893;
                      goto LABEL_628;
                    }
                    v451 = j;
                    v859 = v450;
                    if ( !v450 )
                      v451 = 0LL;
                    v893 = v451;
LABEL_628:
                    if ( v2 < 0 )
                    {
                      v452 = v830;
LABEL_632:
                      if ( v2 < 0 )
                        goto LABEL_400;
                      if ( v870 == v894 )
                      {
                        v834 = v860;
                        v836 = v444;
                        v820 = v452;
                        if ( v444 > 4 || v447 > 4 )
                        {
                          v2 = -2147024774;
                          LODWORD(v772) = -2147024774;
                          goto LABEL_400;
                        }
                        memcpy_0(v867, v448, v447);
                        if ( v804 )
                          v2 = v804;
                        goto LABEL_399;
                      }
                      goto LABEL_398;
                    }
                    if ( v450 == 4 )
                    {
                      v452 = *v451;
                      v830 = *v451;
                      goto LABEL_632;
                    }
LABEL_556:
                    v2 = -1073741789;
                    goto LABEL_399;
                  }
                  v237 = -1073741801;
                }
                v242 = 0LL;
                goto LABEL_292;
              }
              v123 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v778 )
              {
                do
                {
                  v124 = RtlUIntAdd(v50, *v123, (int *)&v773);
                  LODWORD(v772) = v124;
                  v2 = v124;
                  if ( v124 >= 0 )
                    v126 = v773;
                  v813 = v126;
                  if ( v124 < 0 )
                    goto LABEL_185;
                  LODWORD(v772) = RtlULongLongAdd(v125, v126, &v777);
                  v2 = v772;
                  if ( (v772 & 0x80000000) != 0LL )
                    goto LABEL_185;
                  v123 = (int *)v777;
                }
                while ( v127 + 1 < (unsigned int)v778 );
              }
              LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v123, v50, (unsigned __int64 *)&v796);
              v2 = v772;
              if ( (v772 & 0x80000000) != 0LL )
                goto LABEL_185;
              if ( v128 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
              {
                v129 = v796;
                *v128 = v50;
                *v129 = v822;
                LODWORD(v778) = v778 + 1;
                goto LABEL_185;
              }
LABEL_167:
              v2 = -1073741789;
              LODWORD(v772) = -1073741789;
              goto LABEL_99;
            }
          }
        }
        if ( v2 < 0 )
          goto LABEL_99;
        goto LABEL_170;
      }
      v53 = (int *)lpMem;
      v777 = (size_t)lpMem;
      if ( (_DWORD)v778 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, (int *)&v773);
          LODWORD(v772) = v54;
          v2 = v54;
          if ( v54 >= 0 )
            v57 = v773;
          v818 = v57;
          if ( v54 < 0 )
            break;
          LODWORD(v772) = RtlULongLongAdd(v56, v57, &v777);
          v2 = v772;
          if ( (v772 & 0x80000000) != 0LL )
            goto LABEL_79;
          v53 = (int *)v777;
          if ( v58 + 1 >= (unsigned int)v778 )
            goto LABEL_76;
        }
        v50 = v55;
        goto LABEL_80;
      }
LABEL_76:
      LODWORD(v772) = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v796);
      v2 = v772;
      if ( (v772 & 0x80000000) == 0LL )
      {
        if ( (char *)v59 + v12 + 4 > (char *)lpMem + HIDWORD(v778) )
          goto LABEL_43;
        v60 = v796;
        *v59 = v12;
        memcpy_0(v60, v11, v12);
        LODWORD(v778) = v778 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v772) = -1073741811;
    }
LABEL_79:
    v50 = 4LL;
    goto LABEL_80;
  }
  v2 = -2147024882;
LABEL_1036:
  v769 = v821;
LABEL_1037:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v794);
  if ( v2 >= 0 )
  {
    if ( v769 == 4 )
    {
      v920 = *v845;
      goto LABEL_1050;
    }
    goto LABEL_1047;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_1040;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1040;
LABEL_1047:
    v807 = -1073418210;
    goto LABEL_1050;
  }
  v2 = -1073418222;
LABEL_1040:
  v807 = v2;
LABEL_1050:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v845);
  if ( v807 >= 0
    && v920
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v773) >= 0
     && (_DWORD)v773) )
  {
    return 1;
  }
  return v0;
}
