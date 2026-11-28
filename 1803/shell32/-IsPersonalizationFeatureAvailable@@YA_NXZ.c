/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800AE44C
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800B0CE8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800CAEA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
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

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  int v6; // esi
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
  int *v41; // r9
  int v42; // eax
  unsigned __int64 v43; // r9
  unsigned int v44; // r10d
  int v45; // r11d
  _DWORD *v46; // r9
  void *v47; // rcx
  int *v48; // r9
  int v49; // eax
  __int64 v50; // rcx
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  unsigned int *v54; // r9
  void *v55; // rcx
  __int64 v56; // r13
  int *v57; // r9
  int v58; // eax
  size_t v59; // rdx
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  int v65; // ebx
  int *v66; // r9
  int v67; // eax
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  _DWORD *v70; // r9
  __int64 v71; // r11
  void *v72; // rcx
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  _DWORD *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int v87; // eax
  unsigned int v88; // ecx
  int v89; // r10d
  int v90; // eax
  unsigned int v91; // r10d
  int v92; // r9d
  int v93; // eax
  int v94; // r9d
  int v95; // eax
  int v96; // r9d
  int v97; // eax
  int v98; // r9d
  int v99; // eax
  int v100; // r9d
  int v101; // eax
  unsigned __int8 *v102; // r13
  unsigned int v103; // r15d
  int v104; // r12d
  int v105; // esi
  unsigned int v106; // eax
  unsigned int v107; // ebx
  HANDLE v108; // rax
  char *v109; // rax
  char *v110; // rbx
  unsigned int v111; // r9d
  void *v112; // rcx
  _QWORD *v113; // r14
  unsigned __int64 v114; // rsi
  _BYTE *v115; // rax
  char *v116; // r15
  unsigned __int8 v117; // dl
  unsigned __int64 v118; // rcx
  int v119; // ebx
  unsigned __int8 *v120; // r10
  _BYTE *v121; // r9
  unsigned int v122; // r8d
  int v123; // eax
  unsigned __int64 v124; // r13
  _BYTE *v125; // rsi
  int v126; // r15d
  unsigned __int8 *v127; // rdi
  int v128; // r14d
  int v129; // edx
  int v130; // r11d
  int v131; // r10d
  int v132; // eax
  int v133; // r11d
  int v134; // r10d
  int v135; // ebx
  int v136; // r9d
  int v137; // ebx
  int v138; // r9d
  int v139; // ebx
  unsigned int v140; // r9d
  int v141; // ebx
  int v142; // r9d
  int v143; // ebx
  int v144; // r9d
  int v145; // ebx
  int v146; // r9d
  unsigned int v147; // ebx
  unsigned int v148; // r9d
  int v149; // ebx
  int v150; // r9d
  int v151; // ebx
  int v152; // r9d
  int v153; // ebx
  int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  int v158; // eax
  unsigned int v159; // esi
  HANDLE v160; // rax
  _DWORD *v161; // rax
  _DWORD *v162; // rbx
  HANDLE v163; // rax
  void *v164; // rax
  HANDLE v165; // rax
  _OWORD *v166; // rax
  HANDLE v167; // rax
  _QWORD *v168; // rax
  int v169; // esi
  void *v170; // rbx
  HANDLE v171; // rax
  const void **v172; // r14
  int v173; // esi
  unsigned int v174; // eax
  unsigned int v175; // ebx
  HANDLE v176; // rax
  _DWORD *v177; // rax
  void *v178; // rbx
  SIZE_T v179; // rcx
  SIZE_T v180; // rcx
  void *v181; // r15
  int v182; // ebx
  int v183; // eax
  int v184; // ecx
  unsigned int v185; // eax
  int v186; // eax
  unsigned int v187; // r9d
  unsigned int *v188; // rcx
  unsigned int v189; // r14d
  int v190; // r10d
  int v191; // r10d
  unsigned __int64 v192; // rax
  unsigned int *v193; // rcx
  unsigned int v194; // r14d
  int v195; // r9d
  int v196; // r10d
  int v197; // r10d
  unsigned __int64 v198; // rax
  int v199; // r11d
  unsigned int v200; // eax
  unsigned int v201; // ebx
  HANDLE v202; // rax
  unsigned int *v203; // rax
  unsigned int *v204; // rbx
  unsigned __int64 v205; // r14
  FARPROC ProcAddress; // rax
  int v207; // eax
  unsigned int v208; // edx
  __int64 v209; // r13
  unsigned __int64 v210; // r10
  unsigned __int64 v211; // r14
  signed int v212; // esi
  unsigned __int64 v213; // r8
  unsigned int v214; // ecx
  SIZE_T v215; // r12
  unsigned __int64 v216; // r15
  unsigned int v217; // eax
  unsigned int v218; // r9d
  unsigned int v219; // eax
  unsigned int v220; // r8d
  unsigned int v221; // r9d
  __int64 v222; // rcx
  unsigned int v223; // eax
  unsigned int v224; // ecx
  unsigned int v225; // eax
  int v226; // r8d
  HANDLE v227; // rax
  _QWORD *v228; // rax
  _QWORD *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rax
  HANDLE v232; // rax
  void *v233; // rax
  void *v234; // rsi
  unsigned int v235; // eax
  unsigned int v236; // r14d
  HANDLE v237; // rax
  void *v238; // rax
  unsigned int *v239; // r14
  _QWORD *v240; // rbx
  size_t v241; // rbx
  unsigned __int8 *v242; // r15
  __int64 v243; // rsi
  unsigned __int64 v244; // rsi
  void *v245; // rdx
  DirectUI *v246; // r14
  unsigned __int8 *v247; // r11
  _BYTE *v248; // r10
  int v249; // r9d
  int v250; // r13d
  int v251; // r8d
  unsigned __int64 v252; // r15
  int v253; // r12d
  _BYTE *v254; // rsi
  unsigned __int8 *v255; // rdi
  int v256; // r9d
  unsigned int v257; // r14d
  int v258; // r11d
  int v259; // r10d
  int v260; // eax
  unsigned int v261; // r11d
  int v262; // ebx
  int v263; // r10d
  int v264; // r8d
  int v265; // ebx
  unsigned int v266; // r8d
  int v267; // ebx
  int v268; // r8d
  unsigned int v269; // ebx
  int v270; // r8d
  int v271; // ebx
  int v272; // r8d
  unsigned int v273; // ebx
  int v274; // ecx
  int v275; // ebx
  unsigned int v276; // r9d
  int v277; // ebx
  int v278; // r9d
  int v279; // ebx
  int v280; // r9d
  int v281; // r8d
  int v282; // r9d
  int v283; // r8d
  int v284; // r9d
  unsigned int v285; // r8d
  int v286; // r9d
  int v287; // ecx
  int v288; // eax
  unsigned int v289; // ecx
  unsigned __int64 i; // rax
  int v291; // esi
  unsigned int v292; // r9d
  int *v293; // r12
  int v294; // esi
  int v295; // r10d
  int v296; // r9d
  unsigned int v297; // r10d
  SIZE_T v298; // r15
  int v299; // r10d
  int v300; // r9d
  unsigned int v301; // r9d
  void *v302; // rbx
  void *v303; // r12
  unsigned int v304; // r13d
  LPVOID v305; // r9
  void *v306; // r11
  int *v307; // r9
  unsigned __int64 v308; // r11
  int v309; // eax
  unsigned __int64 v310; // r9
  unsigned int v311; // r10d
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  _QWORD *v315; // r14
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  _QWORD *v326; // r14
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  int v336; // r9d
  int *v337; // rax
  LPVOID v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r9d
  _QWORD *v342; // rax
  LPVOID v343; // rcx
  unsigned int v344; // r10d
  int v345; // r9d
  int v346; // r9d
  _DWORD *v347; // rax
  LPVOID v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  unsigned __int64 v352; // r11
  unsigned int *v353; // rcx
  unsigned int v354; // ebx
  int v355; // r9d
  int v356; // r9d
  unsigned int *v357; // rax
  unsigned int v358; // ebx
  unsigned int *v359; // rcx
  unsigned int v360; // r14d
  unsigned int v361; // r10d
  const void *v362; // r11
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  int v366; // ecx
  void *v367; // rbx
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // ebx
  int v375; // eax
  int v376; // edx
  int v377; // eax
  int v378; // edx
  int v379; // eax
  int v380; // eax
  int v381; // edx
  int v382; // eax
  int v383; // edx
  int v384; // eax
  int v385; // edx
  HANDLE v386; // rax
  int v387; // r13d
  int v388; // ebx
  char v389; // r11
  int v390; // r8d
  unsigned int v391; // ebx
  int v392; // ecx
  int v393; // eax
  void *v394; // r15
  HANDLE v395; // rax
  void *v396; // r15
  HANDLE v397; // rax
  void *v398; // r15
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  HANDLE v408; // rax
  signed int LastError; // eax
  void *v410; // r14
  HANDLE v411; // rax
  void *v412; // r14
  HANDLE v413; // rax
  void *v414; // r14
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // r14
  HANDLE v418; // rax
  void *v419; // r14
  HANDLE v420; // rax
  void *v421; // r14
  HANDLE v422; // rax
  HANDLE v423; // rax
  int v424; // r12d
  char v425; // r8
  int v426; // eax
  unsigned int v427; // r8d
  int v428; // eax
  int v429; // eax
  HANDLE v430; // rax
  void *v431; // r15
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r12
  size_t v436; // r14
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // r13
  unsigned int v440; // r15d
  unsigned int v441; // r11d
  int v442; // eax
  unsigned int v443; // r11d
  int v444; // r9d
  int v445; // eax
  unsigned int v446; // r11d
  int v447; // r9d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // ebx
  HANDLE v451; // rax
  void *v452; // rax
  unsigned int *v453; // r9
  unsigned int v454; // r11d
  _DWORD *v455; // rcx
  int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  int v461; // ebx
  _DWORD *v462; // r10
  void *v463; // rcx
  unsigned int v464; // r11d
  int *v465; // r10
  unsigned __int64 v466; // r10
  unsigned int v467; // r9d
  int v468; // r11d
  int v469; // ebx
  unsigned int *v470; // r10
  void *v471; // rcx
  unsigned int v472; // r11d
  int *v473; // r10
  unsigned __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  _DWORD *v477; // r10
  _QWORD *v478; // rax
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned int v481; // r12d
  _QWORD *v482; // r15
  int *v483; // r13
  int v484; // ebx
  void *v485; // r9
  unsigned int v486; // eax
  unsigned int v487; // ebx
  HANDLE v488; // rax
  _DWORD *v489; // r14
  unsigned int v490; // r11d
  size_t v491; // rcx
  HANDLE v492; // rax
  int v493; // ebx
  int v494; // ebx
  unsigned __int64 v495; // r14
  _BYTE *v496; // rax
  char *v497; // r12
  unsigned __int8 *v498; // r8
  unsigned __int8 v499; // dl
  unsigned __int64 v500; // rcx
  int v501; // ebx
  _BYTE *v502; // r9
  signed int v503; // r11d
  signed int v504; // eax
  int v505; // ebx
  char v506; // r10
  size_t v507; // rcx
  int v508; // r8d
  int v509; // ecx
  unsigned int v510; // ebx
  int v511; // ecx
  int v512; // eax
  unsigned __int64 v513; // rax
  _BYTE *v514; // r14
  int v515; // esi
  unsigned __int8 *v516; // rdi
  int v517; // r13d
  unsigned __int64 v518; // r15
  int v519; // r12d
  int v520; // edx
  int v521; // r10d
  int v522; // r9d
  int v523; // eax
  int v524; // r10d
  int v525; // r9d
  int v526; // ebx
  int v527; // r11d
  int v528; // ebx
  int v529; // r11d
  int v530; // ebx
  unsigned int v531; // r11d
  int v532; // ebx
  int v533; // r11d
  int v534; // ebx
  int v535; // r11d
  int v536; // ebx
  int v537; // r11d
  unsigned int v538; // ebx
  unsigned int v539; // r11d
  int v540; // ebx
  int v541; // r11d
  int v542; // ebx
  int v543; // r11d
  int v544; // ebx
  int v545; // r11d
  int v546; // ebx
  int v547; // r11d
  unsigned int v548; // ebx
  int v549; // eax
  unsigned int v550; // ebx
  HANDLE v551; // rax
  _DWORD *v552; // rax
  _DWORD *v553; // r14
  HANDLE v554; // rax
  void *v555; // rax
  HANDLE v556; // rax
  _OWORD *v557; // rax
  HANDLE v558; // rax
  _QWORD *v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  void *v562; // r12
  HANDLE v563; // rax
  void *v564; // r12
  HANDLE v565; // rax
  HANDLE v566; // rax
  void *v567; // r14
  HANDLE v568; // rax
  void *v569; // r14
  HANDLE v570; // rax
  void *v571; // r14
  HANDLE v572; // rax
  void *v573; // r14
  HANDLE v574; // rax
  HANDLE v575; // rax
  const void **v576; // r14
  int v577; // ebx
  unsigned int v578; // eax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // r12
  SIZE_T v582; // rcx
  SIZE_T v583; // rcx
  HANDLE v584; // rax
  int v585; // eax
  int v586; // ecx
  unsigned int v587; // eax
  int v588; // eax
  unsigned int v589; // r9d
  unsigned int *v590; // rcx
  int v591; // r14d
  unsigned int v592; // r12d
  int v593; // r14d
  unsigned __int64 v594; // rax
  unsigned int *v595; // rcx
  int v596; // r14d
  unsigned int v597; // r12d
  int v598; // r9d
  int v599; // r14d
  unsigned __int64 v600; // rax
  int v601; // r10d
  int v602; // r11d
  unsigned int v603; // eax
  void *v604; // r14
  HANDLE v605; // rax
  _QWORD *v606; // r14
  void *v607; // r12
  HANDLE v608; // rax
  void *v609; // r12
  HANDLE v610; // rax
  void *v611; // r12
  HANDLE v612; // rax
  HANDLE v613; // rax
  void *v614; // r14
  HANDLE v615; // rax
  void *v616; // r14
  HANDLE v617; // rax
  void *v618; // r14
  HANDLE v619; // rax
  void *v620; // r14
  HANDLE v621; // rax
  void *v622; // r14
  HANDLE v623; // rax
  HANDLE v624; // rax
  HANDLE v625; // rax
  unsigned int *v626; // rbx
  unsigned int v627; // r9d
  int v628; // r10d
  __int64 v629; // r11
  int *v630; // rax
  int v631; // r9d
  unsigned int v632; // ebx
  HANDLE v633; // rax
  _DWORD *v634; // rax
  _DWORD *v635; // r14
  FARPROC v636; // rax
  int v637; // eax
  unsigned int v638; // edx
  signed int v639; // eax
  __int64 v640; // r11
  unsigned __int64 v641; // r12
  signed int v642; // ebx
  unsigned __int64 v643; // r8
  unsigned int v644; // ecx
  __int64 v645; // r14
  unsigned __int64 v646; // r13
  unsigned int v647; // eax
  unsigned int v648; // r9d
  unsigned __int64 v649; // r10
  unsigned int v650; // eax
  unsigned int v651; // r8d
  unsigned int v652; // r9d
  __int64 v653; // rcx
  unsigned int v654; // eax
  unsigned int v655; // ecx
  unsigned int v656; // eax
  int v657; // r8d
  HANDLE v658; // rax
  _DWORD *v659; // rax
  _QWORD *v660; // r14
  unsigned int v661; // eax
  unsigned int v662; // ebx
  HANDLE v663; // rax
  void *v664; // rax
  int v665; // eax
  unsigned int v666; // ebx
  HANDLE v667; // rax
  void *v668; // rax
  void *v669; // r15
  unsigned int v670; // eax
  unsigned int v671; // ebx
  HANDLE v672; // rax
  void *v673; // rax
  void *v674; // r15
  HANDLE v675; // rax
  void *v676; // r15
  HANDLE v677; // rax
  void *v678; // r15
  HANDLE v679; // rax
  HANDLE v680; // rax
  _QWORD *v681; // r14
  void *v682; // r12
  HANDLE v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  HANDLE v688; // rax
  unsigned __int64 v689; // r14
  size_t v690; // rbx
  __int64 v691; // r12
  size_t v692; // r12
  unsigned __int64 v693; // rdx
  DirectUI *v694; // r13
  unsigned __int8 *v695; // r11
  _BYTE *v696; // r10
  int v697; // r9d
  int v698; // r8d
  char v699; // si
  int v700; // eax
  int v701; // ecx
  unsigned int v702; // ebx
  unsigned int v703; // r9d
  int v704; // eax
  int v705; // eax
  size_t v706; // rax
  int v707; // r13d
  _BYTE *v708; // r12
  int v709; // r15d
  int v710; // esi
  unsigned __int8 *v711; // rdi
  size_t v712; // rdx
  int v713; // r11d
  int v714; // r10d
  int v715; // eax
  int v716; // r11d
  int v717; // ebx
  int v718; // r10d
  unsigned int v719; // r8d
  int v720; // ebx
  unsigned int v721; // r8d
  int v722; // ebx
  int v723; // r8d
  unsigned int v724; // ebx
  int v725; // r8d
  int v726; // ebx
  int v727; // r8d
  unsigned int v728; // ebx
  int v729; // ecx
  int v730; // ebx
  unsigned int v731; // r9d
  int v732; // ebx
  int v733; // r9d
  int v734; // ebx
  int v735; // r9d
  unsigned int v736; // r8d
  int v737; // r9d
  int v738; // r8d
  int v739; // r9d
  unsigned int v740; // r8d
  int v741; // r9d
  int v742; // ecx
  size_t k; // rax
  int v744; // ebx
  unsigned int v745; // r9d
  HANDLE v746; // rax
  int v747; // ebx
  int v748; // r10d
  int v749; // r9d
  unsigned int v750; // r10d
  SIZE_T v751; // r13
  int v752; // r10d
  int v753; // r9d
  unsigned int v754; // r9d
  void *v755; // r14
  void *v756; // rax
  LPVOID v757; // r9
  void *v758; // r11
  int *v759; // r9
  unsigned __int64 v760; // r11
  int v761; // eax
  unsigned __int64 v762; // r9
  unsigned int v763; // r10d
  HANDLE v764; // rax
  int v765; // r9d
  _QWORD *v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  HANDLE v771; // rax
  HANDLE v772; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v774; // [rsp+40h] [rbp-C8h]
  SIZE_T v775; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v776; // [rsp+50h] [rbp-B8h]
  LPVOID v777; // [rsp+58h] [rbp-B0h]
  __int64 v778; // [rsp+60h] [rbp-A8h]
  size_t v779; // [rsp+68h] [rbp-A0h] BYREF
  size_t v780; // [rsp+70h] [rbp-98h] BYREF
  void *v781; // [rsp+78h] [rbp-90h]
  int v782; // [rsp+80h] [rbp-88h]
  int v783; // [rsp+84h] [rbp-84h]
  unsigned int v784; // [rsp+88h] [rbp-80h]
  unsigned int v785; // [rsp+8Ch] [rbp-7Ch]
  int v786; // [rsp+90h] [rbp-78h]
  int v787; // [rsp+94h] [rbp-74h]
  unsigned int v788; // [rsp+98h] [rbp-70h]
  unsigned int v789; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v790; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v791; // [rsp+A8h] [rbp-60h] BYREF
  int v792[3]; // [rsp+ACh] [rbp-5Ch] BYREF
  void *v793; // [rsp+B8h] [rbp-50h]
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v795; // [rsp+C8h] [rbp-40h] BYREF
  void *v796; // [rsp+D0h] [rbp-38h] BYREF
  void *v797; // [rsp+D8h] [rbp-30h] BYREF
  void *v798; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v799; // [rsp+E8h] [rbp-20h]
  unsigned int v800; // [rsp+ECh] [rbp-1Ch]
  int v801; // [rsp+F0h] [rbp-18h]
  int v802; // [rsp+F4h] [rbp-14h]
  unsigned int v803; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v804; // [rsp+FCh] [rbp-Ch] BYREF
  LPVOID v805; // [rsp+100h] [rbp-8h] BYREF
  int v806; // [rsp+108h] [rbp+0h]
  unsigned __int64 v807; // [rsp+110h] [rbp+8h]
  LPVOID v808; // [rsp+118h] [rbp+10h]
  int v809; // [rsp+120h] [rbp+18h]
  LPVOID v810; // [rsp+128h] [rbp+20h] BYREF
  int v811; // [rsp+130h] [rbp+28h]
  unsigned int v812; // [rsp+134h] [rbp+2Ch]
  unsigned int v813; // [rsp+138h] [rbp+30h]
  int v814; // [rsp+13Ch] [rbp+34h]
  int v815; // [rsp+140h] [rbp+38h]
  unsigned int v816; // [rsp+144h] [rbp+3Ch] BYREF
  int v817; // [rsp+148h] [rbp+40h]
  int v818; // [rsp+14Ch] [rbp+44h]
  unsigned int v819; // [rsp+150h] [rbp+48h]
  int v820; // [rsp+154h] [rbp+4Ch]
  int v821; // [rsp+158h] [rbp+50h]
  int v822; // [rsp+15Ch] [rbp+54h]
  int v823; // [rsp+160h] [rbp+58h]
  int v824; // [rsp+168h] [rbp+60h]
  unsigned int v825; // [rsp+170h] [rbp+68h]
  unsigned int v826; // [rsp+174h] [rbp+6Ch] BYREF
  DirectUI *v827; // [rsp+178h] [rbp+70h]
  size_t v828; // [rsp+180h] [rbp+78h]
  unsigned int v829; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v830; // [rsp+18Ch] [rbp+84h]
  unsigned int v831; // [rsp+190h] [rbp+88h]
  int v832; // [rsp+194h] [rbp+8Ch]
  unsigned int v833; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v834; // [rsp+19Ch] [rbp+94h]
  unsigned int v835; // [rsp+1A0h] [rbp+98h]
  int v836; // [rsp+1A4h] [rbp+9Ch]
  LPVOID v837; // [rsp+1A8h] [rbp+A0h]
  unsigned int v838; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v839; // [rsp+1B8h] [rbp+B0h]
  LPVOID v840; // [rsp+1C0h] [rbp+B8h]
  LPVOID v841; // [rsp+1C8h] [rbp+C0h]
  LPVOID v842; // [rsp+1D0h] [rbp+C8h]
  int v843; // [rsp+1D8h] [rbp+D0h]
  int v844; // [rsp+1DCh] [rbp+D4h]
  int v845; // [rsp+1E0h] [rbp+D8h]
  unsigned int v846; // [rsp+1E4h] [rbp+DCh]
  int *v847; // [rsp+1E8h] [rbp+E0h] BYREF
  int v848; // [rsp+1F0h] [rbp+E8h]
  int v849; // [rsp+1F8h] [rbp+F0h]
  int v850; // [rsp+200h] [rbp+F8h]
  int v851; // [rsp+204h] [rbp+FCh]
  unsigned int v852; // [rsp+208h] [rbp+100h]
  int v853; // [rsp+20Ch] [rbp+104h]
  int v854; // [rsp+210h] [rbp+108h]
  int v855; // [rsp+214h] [rbp+10Ch]
  LPVOID lpMem; // [rsp+218h] [rbp+110h]
  LPVOID v857; // [rsp+220h] [rbp+118h]
  int v858; // [rsp+228h] [rbp+120h]
  int v859; // [rsp+22Ch] [rbp+124h]
  unsigned int v860; // [rsp+230h] [rbp+128h]
  int v861; // [rsp+234h] [rbp+12Ch]
  int v862; // [rsp+238h] [rbp+130h]
  int v863; // [rsp+240h] [rbp+138h]
  int v864; // [rsp+248h] [rbp+140h]
  int v865; // [rsp+24Ch] [rbp+144h]
  int v866; // [rsp+250h] [rbp+148h]
  unsigned __int64 v867; // [rsp+258h] [rbp+150h]
  unsigned __int64 v868; // [rsp+260h] [rbp+158h]
  void *v869; // [rsp+268h] [rbp+160h]
  size_t v870; // [rsp+270h] [rbp+168h]
  size_t Size; // [rsp+278h] [rbp+170h]
  unsigned __int64 v872; // [rsp+280h] [rbp+178h]
  size_t v873; // [rsp+288h] [rbp+180h]
  size_t v874; // [rsp+290h] [rbp+188h]
  unsigned __int64 v875; // [rsp+298h] [rbp+190h]
  size_t v876; // [rsp+2A0h] [rbp+198h]
  unsigned int v877; // [rsp+2A8h] [rbp+1A0h]
  int v878; // [rsp+2ACh] [rbp+1A4h]
  void *Src; // [rsp+2B0h] [rbp+1A8h]
  void *v880; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v881; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v882; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v883; // [rsp+2D0h] [rbp+1C8h]
  __int64 v884; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v885; // [rsp+2E0h] [rbp+1D8h]
  __int64 v886; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v887; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v888; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int *v890; // [rsp+308h] [rbp+200h]
  _QWORD *v891; // [rsp+310h] [rbp+208h]
  _DWORD *v892; // [rsp+318h] [rbp+210h]
  unsigned __int64 v893; // [rsp+320h] [rbp+218h]
  unsigned int *v894; // [rsp+328h] [rbp+220h]
  _DWORD *v895; // [rsp+330h] [rbp+228h]
  __int64 v896; // [rsp+338h] [rbp+230h]
  void *v897; // [rsp+340h] [rbp+238h]
  void *v898; // [rsp+348h] [rbp+240h]
  unsigned __int64 v899; // [rsp+350h] [rbp+248h]
  unsigned __int64 v900; // [rsp+358h] [rbp+250h]
  char *v901; // [rsp+360h] [rbp+258h]
  __int64 *v902; // [rsp+368h] [rbp+260h]
  __int64 v903; // [rsp+370h] [rbp+268h]
  _OWORD *v904; // [rsp+378h] [rbp+270h]
  __int64 v905; // [rsp+380h] [rbp+278h]
  unsigned __int64 v906; // [rsp+388h] [rbp+280h]
  unsigned __int64 v907; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  int v909; // [rsp+3A0h] [rbp+298h]
  _QWORD v910[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v911; // [rsp+3B8h] [rbp+2B0h]
  unsigned int v912; // [rsp+3BCh] [rbp+2B4h]
  int v913; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v914[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v915; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v916; // [rsp+3DCh] [rbp+2D4h]
  int v917; // [rsp+3E0h] [rbp+2D8h]
  _QWORD *v918; // [rsp+3E8h] [rbp+2E0h]
  int *v919; // [rsp+3F0h] [rbp+2E8h]
  __int64 v920; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 j; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned __int64 v922; // [rsp+408h] [rbp+300h] BYREF
  int v923; // [rsp+410h] [rbp+308h]

  v0 = 0;
  v847 = 0LL;
  v809 = 0;
  v836 = 0;
  v796 = 0LL;
  v822 = 0;
  v838 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v796, (__int64)v1);
  v869 = v796;
  if ( !v796 )
  {
    v6 = -2147024882;
    goto LABEL_1043;
  }
  v832 = 0;
  v780 = 0LL;
  v781 = 0LL;
  v2 = 0LL;
  v807 = 0LL;
  v3 = 0LL;
  v808 = 0LL;
  Src = &unk_1805F9890;
  v806 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v791 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( !v5 )
  {
    LODWORD(v774) = -1073741801;
    goto LABEL_450;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v776 = v7;
  v870 = 8LL;
  v880 = &unk_1805F9880;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    LODWORD(v774) = -1073741801;
    v3 = 0LL;
    goto LABEL_450;
  }
  memcpy_0(v10, v880, v870);
  v12 = v870;
  v777 = v11;
  v872 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4u, 4, (int *)&v775);
  v14 = v801;
  v6 = v13;
  LODWORD(v774) = v13;
  if ( v13 >= 0 )
    v14 = v775;
  v801 = v14;
  if ( v13 < 0 )
    goto LABEL_476;
  v15 = RtlUIntAdd(0, v14, (int *)&dwBytes);
  v6 = v15 | 0x10000000;
  LODWORD(v774) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_476;
  v16 = RtlUIntAdd(4u, v8, (int *)&v775);
  LODWORD(v774) = v16;
  v6 = v16;
  if ( v16 >= 0 )
    v17 = v775;
  v801 = v17;
  if ( v16 < 0 )
    goto LABEL_476;
  v18 = RtlUIntAdd(dwBytes, v17, (int *)&dwBytes);
  v6 = v18 | 0x10000000;
  LODWORD(v774) = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_476;
  v19 = RtlUIntAdd(4u, v12, (int *)&v775);
  LODWORD(v774) = v19;
  v6 = v19;
  if ( v19 >= 0 )
    v20 = v775;
  v801 = v20;
  if ( v19 < 0 )
    goto LABEL_476;
  v21 = RtlUIntAdd(dwBytes, v20, (int *)&dwBytes);
  v6 = v21 | 0x10000000;
  LODWORD(v774) = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_476;
  v22 = RtlUIntAdd(4u, 8, (int *)&v775);
  LODWORD(v774) = v22;
  v6 = v22;
  if ( v22 >= 0 )
    v23 = v775;
  v801 = v23;
  if ( v22 < 0 )
    goto LABEL_476;
  v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
  v6 = v24 | 0x10000000;
  LODWORD(v774) = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_476;
  if ( StringCchLengthW(L"Personalization-Enabled", v25, &pcchLength) < 0 )
  {
    v6 = -1073741762;
LABEL_475:
    LODWORD(v774) = v6;
    goto LABEL_476;
  }
  v26 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v775);
  LODWORD(v774) = v26;
  v6 = v26;
  if ( v26 >= 0 )
    v27 = v775;
  v801 = v27;
  if ( v26 < 0 )
    goto LABEL_476;
  v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
  v6 = v28 | 0x10000000;
  LODWORD(v774) = v28 | 0x10000000;
  if ( v28 < 0 )
    goto LABEL_476;
  v29 = RtlUIntAdd(4u, 4, (int *)&v775);
  LODWORD(v774) = v29;
  v6 = v29;
  if ( v29 >= 0 )
    v30 = v775;
  v801 = v30;
  if ( v29 < 0 )
    goto LABEL_476;
  v31 = RtlUIntAdd(dwBytes, v30, (int *)&dwBytes);
  v6 = v31 | 0x10000000;
  LODWORD(v774) = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_476;
  v32 = RtlUIntAdd(4u, 4, (int *)&v775);
  LODWORD(v774) = v32;
  v6 = v32;
  if ( v32 >= 0 )
    v33 = v775;
  v801 = v33;
  if ( v32 < 0 )
    goto LABEL_476;
  v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
  v6 = v34 | 0x10000000;
  LODWORD(v774) = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_476;
  HIDWORD(v780) = dwBytes;
  v35 = dwBytes;
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 8u, v35);
  if ( !v37 )
  {
    v6 = -1073741801;
    goto LABEL_475;
  }
  v781 = v37;
  LODWORD(v780) = 0;
  v848 = 0;
  v6 = RtlULongLongAdd((unsigned __int64)v37, 4LL, (unsigned __int64 *)&v798);
  LODWORD(v774) = v6;
  if ( v6 < 0 )
    goto LABEL_476;
  if ( v38 + 2 > (_DWORD *)((char *)v38 + HIDWORD(v780)) )
    goto LABEL_474;
  v39 = v798;
  *v38 = 4;
  *v39 = v848;
  v40 = v780 + 1;
  LODWORD(v780) = v780 + 1;
  if ( !(_DWORD)v8 )
  {
    v6 = -1073741811;
    LODWORD(v774) = -1073741811;
    goto LABEL_48;
  }
  if ( !v781 )
  {
    v375 = RtlUIntAdd(4u, v8, (int *)&v775);
    v376 = v811;
    v6 = v375;
    LODWORD(v774) = v375;
    if ( v375 >= 0 )
      v376 = v775;
    v811 = v376;
    if ( v375 >= 0 )
    {
      LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v376, (int *)&v780 + 1);
      v6 = v774;
      if ( (v774 & 0x80000000) == 0LL )
      {
        LODWORD(v780) = v780 + 1;
        goto LABEL_49;
      }
    }
    goto LABEL_48;
  }
  v41 = (int *)v781;
  v779 = (size_t)v781;
  if ( !v40 )
  {
LABEL_45:
    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v41, 4LL, (unsigned __int64 *)&v798);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_48;
    if ( (char *)v46 + v8 + 4 <= (char *)v781 + HIDWORD(v780) )
    {
      v47 = v798;
      *v46 = v8;
      memcpy_0(v47, v7, v8);
      LODWORD(v780) = v780 + 1;
      goto LABEL_48;
    }
LABEL_474:
    v6 = -1073741789;
    goto LABEL_475;
  }
  while ( 1 )
  {
    v42 = RtlUIntAdd(4u, *v41, (int *)&v775);
    LODWORD(v774) = v42;
    v6 = v42;
    if ( v42 >= 0 )
      v44 = v775;
    v811 = v44;
    if ( v42 < 0 )
      break;
    LODWORD(v774) = RtlULongLongAdd(v43, v44, &v779);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      break;
    v41 = (int *)v779;
    if ( v45 + 1 >= (unsigned int)v780 )
      goto LABEL_45;
  }
LABEL_48:
  if ( v6 >= 0 )
  {
LABEL_49:
    if ( !v12 )
    {
      v6 = -1073741811;
      LODWORD(v774) = -1073741811;
      goto LABEL_60;
    }
    if ( !v781 )
    {
      v56 = 4LL;
      v377 = RtlUIntAdd(4u, v12, (int *)&v775);
      v378 = v820;
      v6 = v377;
      LODWORD(v774) = v377;
      if ( v377 >= 0 )
        v378 = v775;
      v820 = v378;
      if ( v377 >= 0 )
      {
        LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v378, (int *)&v780 + 1);
        v6 = v774;
        if ( (v774 & 0x80000000) == 0LL )
        {
          LODWORD(v780) = v780 + 1;
          goto LABEL_62;
        }
      }
LABEL_61:
      if ( v6 < 0 )
        goto LABEL_499;
LABEL_62:
      v881 = v872;
      if ( v781 )
      {
        v57 = (int *)v781;
        v779 = (size_t)v781;
        if ( (_DWORD)v780 )
        {
          while ( 1 )
          {
            v58 = RtlUIntAdd(v56, *v57, (int *)&v775);
            LODWORD(v774) = v58;
            v6 = v58;
            if ( v58 >= 0 )
              v61 = v775;
            v819 = v61;
            if ( v58 < 0 )
              break;
            LODWORD(v774) = RtlULongLongAdd(v60, v61, &v779);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              break;
            v57 = (int *)v779;
            if ( v62 + 1 >= (unsigned int)v780 )
              goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v57, v56, (unsigned __int64 *)&v798);
          v6 = v774;
          if ( (v774 & 0x80000000) == 0LL )
          {
            if ( v63 + 3 > (_DWORD *)((char *)v781 + HIDWORD(v780)) )
            {
              v6 = -1073741789;
              goto LABEL_498;
            }
            v64 = v798;
            *v63 = 8;
            *v64 = v881;
            LODWORD(v780) = v780 + 1;
          }
        }
      }
      else
      {
        v379 = RtlUIntAdd(v56, 8, (int *)&v775);
        v59 = v819;
        v6 = v379;
        LODWORD(v774) = v379;
        if ( v379 >= 0 )
          v59 = (unsigned int)v775;
        v819 = v59;
        if ( v379 >= 0 )
        {
          LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v59, (int *)&v780 + 1);
          v6 = v774;
          if ( (v774 & 0x80000000) == 0LL )
          {
            LODWORD(v780) = v780 + 1;
LABEL_73:
            if ( StringCchLengthW(L"Personalization-Enabled", v59, &v779) >= 0 )
            {
              LODWORD(v774) = RtlULongLongAdd(v779, 1LL, &v779);
              v6 = v774;
              if ( (v774 & 0x80000000) == 0LL )
              {
                if ( 2 * (_DWORD)v779 )
                {
                  if ( v781 )
                  {
                    v65 = 0;
                    v66 = (int *)v781;
                    v779 = (size_t)v781;
                    if ( (_DWORD)v780 )
                    {
                      while ( 1 )
                      {
                        v67 = RtlUIntAdd(v56, *v66, (int *)&v775);
                        LODWORD(v774) = v67;
                        v6 = v67;
                        if ( v67 >= 0 )
                          v69 = v775;
                        v818 = v69;
                        if ( v67 < 0 )
                          break;
                        LODWORD(v774) = RtlULongLongAdd(v68, v69, &v779);
                        v6 = v774;
                        if ( (v774 & 0x80000000) != 0LL )
                          break;
                        v66 = (int *)v779;
                        if ( ++v65 >= (unsigned int)v780 )
                          goto LABEL_83;
                      }
                    }
                    else
                    {
LABEL_83:
                      LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v66, v56, (unsigned __int64 *)&v798);
                      v6 = v774;
                      if ( (v774 & 0x80000000) == 0LL )
                      {
                        if ( (char *)v70 + v71 + 4 > (char *)v781 + HIDWORD(v780) )
                        {
                          v6 = -1073741789;
                          LODWORD(v774) = -1073741789;
                        }
                        else
                        {
                          v72 = v798;
                          *v70 = v71;
                          memcpy_0(v72, L"Personalization-Enabled", (unsigned int)v71);
                          LODWORD(v780) = v780 + 1;
                        }
                      }
                    }
                  }
                  else
                  {
                    v380 = RtlUIntAdd(v56, 2 * (int)v779, (int *)&v775);
                    v381 = v818;
                    v6 = v380;
                    LODWORD(v774) = v380;
                    if ( v380 >= 0 )
                      v381 = v775;
                    v818 = v381;
                    if ( v380 >= 0 )
                    {
                      LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v381, (int *)&v780 + 1);
                      v6 = v774;
                      if ( (v774 & 0x80000000) == 0LL )
                      {
                        LODWORD(v780) = v780 + 1;
                        v6 = 0;
                        LODWORD(v774) = 0;
                      }
                    }
                  }
                }
                else
                {
                  v6 = -1073741811;
                  LODWORD(v774) = -1073741811;
                }
              }
              if ( v6 < 0 )
                goto LABEL_499;
              v849 = v822;
              if ( v781 )
              {
                v73 = (int *)v781;
                v779 = (size_t)v781;
                if ( (_DWORD)v780 )
                {
                  while ( 1 )
                  {
                    v74 = RtlUIntAdd(v56, *v73, (int *)&v775);
                    LODWORD(v774) = v74;
                    v6 = v74;
                    if ( v74 >= 0 )
                      v76 = v775;
                    v817 = v76;
                    if ( v74 < 0 )
                      break;
                    LODWORD(v774) = RtlULongLongAdd(v75, v76, &v779);
                    v6 = v774;
                    if ( (v774 & 0x80000000) != 0LL )
                      break;
                    v73 = (int *)v779;
                    if ( v77 + 1 >= (unsigned int)v780 )
                      goto LABEL_94;
                  }
                }
                else
                {
LABEL_94:
                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v73, v56, (unsigned __int64 *)&v798);
                  v6 = v774;
                  if ( (v774 & 0x80000000) == 0LL )
                  {
                    if ( v78 + 2 > (_DWORD *)((char *)v781 + HIDWORD(v780)) )
                      goto LABEL_513;
                    v79 = v798;
                    *v78 = v56;
                    *v79 = v849;
                    LODWORD(v780) = v780 + 1;
                  }
                }
              }
              else
              {
                v382 = RtlUIntAdd(v56, v56, (int *)&v775);
                v383 = v817;
                v6 = v382;
                LODWORD(v774) = v382;
                if ( v382 >= 0 )
                  v383 = v775;
                v817 = v383;
                if ( v382 >= 0 )
                {
                  LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v383, (int *)&v780 + 1);
                  v6 = v774;
                  if ( (v774 & 0x80000000) == 0LL )
                  {
                    LODWORD(v780) = v780 + 1;
LABEL_98:
                    v824 = v56;
                    if ( !v781 )
                    {
                      v384 = RtlUIntAdd(v56, v56, (int *)&v775);
                      v385 = v815;
                      v6 = v384;
                      LODWORD(v774) = v384;
                      if ( v384 >= 0 )
                        v385 = v775;
                      v815 = v385;
                      if ( v384 >= 0 )
                      {
                        LODWORD(v774) = RtlUIntAdd(HIDWORD(v780), v385, (int *)&v780 + 1);
                        v6 = v774;
                        if ( (v774 & 0x80000000) == 0LL )
                        {
                          LODWORD(v780) = v780 + 1;
LABEL_109:
                          v87 = RtlUIntAdd(v56, v56, (int *)&v775);
                          v89 = v802;
                          v6 = v87;
                          LODWORD(v774) = v87;
                          if ( v87 >= 0 )
                            v89 = v775;
                          v802 = v89;
                          if ( v87 < 0 )
                            goto LABEL_519;
                          LODWORD(dwBytes) = v89;
                          v90 = RtlUIntAdd(v88, 8, (int *)&v775);
                          LODWORD(v774) = v90;
                          v92 = v91;
                          v6 = v90;
                          if ( v90 >= 0 )
                            v92 = v775;
                          v802 = v92;
                          if ( v90 < 0 )
                            goto LABEL_519;
                          LODWORD(v774) = RtlUIntAdd(v91, v92, (int *)&dwBytes);
                          v6 = v774;
                          if ( (v774 & 0x80000000) != 0LL )
                            goto LABEL_519;
                          v93 = RtlUIntAdd(v56, v56, (int *)&v775);
                          LODWORD(v774) = v93;
                          v6 = v93;
                          if ( v93 >= 0 )
                            v94 = v775;
                          v802 = v94;
                          if ( v93 < 0 )
                            goto LABEL_519;
                          LODWORD(v774) = RtlUIntAdd(dwBytes, v94, (int *)&dwBytes);
                          v6 = v774;
                          if ( (v774 & 0x80000000) != 0LL )
                            goto LABEL_519;
                          v95 = RtlUIntAdd(v56, v56, (int *)&v775);
                          LODWORD(v774) = v95;
                          v6 = v95;
                          if ( v95 >= 0 )
                            v96 = v775;
                          v802 = v96;
                          if ( v95 < 0 )
                            goto LABEL_519;
                          LODWORD(v774) = RtlUIntAdd(dwBytes, v96, (int *)&dwBytes);
                          v6 = v774;
                          if ( (v774 & 0x80000000) != 0LL )
                            goto LABEL_519;
                          v97 = RtlUIntAdd(v56, v56, (int *)&v775);
                          LODWORD(v774) = v97;
                          v6 = v97;
                          if ( v97 >= 0 )
                            v98 = v775;
                          v802 = v98;
                          if ( v97 < 0 )
                            goto LABEL_519;
                          LODWORD(v774) = RtlUIntAdd(dwBytes, v98, (int *)&dwBytes);
                          v6 = v774;
                          if ( (v774 & 0x80000000) != 0LL )
                            goto LABEL_519;
                          v99 = RtlUIntAdd(v56, v56, (int *)&v775);
                          LODWORD(v774) = v99;
                          v6 = v99;
                          if ( v99 >= 0 )
                            v100 = v775;
                          v802 = v100;
                          if ( v99 < 0 )
                          {
LABEL_519:
                            v101 = v824;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v100, (int *)&dwBytes);
                            LODWORD(v774) = v6;
                            v101 = v824;
                            if ( v6 >= 0 )
                              v101 = dwBytes;
                          }
                          v792[0] = v101;
                          if ( v6 >= 0 )
                          {
                            v102 = 0LL;
                            v810 = 0LL;
                            v103 = 0;
                            v842 = 0LL;
                            j = 0LL;
                            v104 = 0;
                            LODWORD(v790) = 0;
                            v837 = 0LL;
                            v799 = 0;
                            v779 = 0LL;
                            pcchLength = 0LL;
                            v825 = 0;
                            v867 = __rdtsc();
                            v803 = 8;
                            v105 = RtlUIntAdd(8u, SHIDWORD(v780), (int *)&v803);
                            if ( v105 >= 0 )
                            {
                              v106 = (v803 + 7) & 0xFFFFFFF8;
                              if ( v106 < v803 )
                              {
                                v105 = -1073741675;
                              }
                              else
                              {
                                v803 = (v803 + 7) & 0xFFFFFFF8;
                                v107 = v106;
                                v108 = GetProcessHeap();
                                v109 = (char *)HeapAlloc(v108, 8u, v107);
                                v110 = v109;
                                if ( v109 )
                                {
                                  v795 = v109;
                                  *(_DWORD *)v109 = v780;
                                  v105 = RtlULongLongAdd((unsigned __int64)v109, 4LL, (unsigned __int64 *)&v795);
                                  if ( v105 >= 0 )
                                  {
                                    v112 = v795;
                                    *(_DWORD *)v795 = HIDWORD(v780);
                                    v105 = RtlULongLongAdd((unsigned __int64)v112, v111, (unsigned __int64 *)&v795);
                                    if ( v105 >= 0 )
                                    {
                                      *(_QWORD *)&v110[v803 - 8] = v867;
                                      memcpy_0(v795, v781, HIDWORD(v780));
                                      v103 = v803;
                                      v102 = (unsigned __int8 *)v110;
                                      v810 = v110;
                                      v110 = 0LL;
                                    }
                                  }
                                  if ( v110 )
                                  {
                                    v386 = GetProcessHeap();
                                    HeapFree(v386, 0, v110);
                                  }
                                }
                                else
                                {
                                  v105 = -1073741801;
                                }
                              }
                            }
                            v6 = v105 | 0x10000000;
                            LODWORD(v774) = v6;
                            if ( v6 < 0 )
                              goto LABEL_615;
                            v883 = 0LL;
                            v113 = 0LL;
                            v884 = 0LL;
                            v885 = 0LL;
                            v886 = 0LL;
                            lpMem = 0LL;
                            v882 = 0LL;
                            if ( v102 )
                            {
                              v114 = v103;
                              v795 = (void *)v103;
                              if ( v103
                                && (v774 = v103 + 8LL,
                                    v115 = DirectUI::HAlloc((DirectUI *)v774),
                                    v775 = (SIZE_T)v115,
                                    (v116 = v115) != 0LL) )
                              {
                                v117 = 0;
                                v118 = 0LL;
                                LOBYTE(v778) = 0;
                                if ( v114 )
                                {
                                  do
                                    v117 ^= v102[v118++];
                                  while ( v118 < v114 );
                                  LOBYTE(v778) = v117;
                                }
                                v788 = 0;
                                v922 = 0xC81ECB17B1B54A58uLL;
                                v119 = -1;
                                v784 = -1;
                                LODWORD(dwBytes) = 0;
                                v120 = v102;
                                v121 = v115;
                                v122 = 0;
                                v123 = v114 & 7;
                                if ( (v114 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v387 = 0;
                                  v388 = 0;
                                  v389 = 56;
                                  do
                                  {
                                    v390 = *v120;
                                    v805 = v120 + 1;
                                    if ( v388 >= 4 )
                                      v104 |= v390 << v389;
                                    else
                                      v387 |= v390 << (v389 - 32);
                                    ++v388;
                                    v389 -= 8;
                                    v120 = (unsigned __int8 *)v805;
                                  }
                                  while ( v388 < v123 );
                                  LODWORD(dwBytes) = v387;
                                  v122 = v387 ^ 0xB17A307A;
                                  v391 = v104 ^ 0x42F6B18D;
                                  v788 = v387 ^ 0xB17A307A;
                                  v392 = 0;
                                  v784 = v104 ^ 0x42F6B18D;
                                  if ( (v114 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v392 >= 4 )
                                      {
                                        v391 = __ROL4__(v391, 8);
                                        *v121 = v391;
                                      }
                                      else
                                      {
                                        v122 = __ROL4__(v122, 8);
                                        *v121 = v122;
                                      }
                                      ++v392;
                                      ++v121;
                                    }
                                    while ( v392 < v123 );
                                    v122 = v788;
                                    v391 = v784;
                                  }
                                  v393 = v123 - 4;
                                  if ( v393 <= 0 )
                                  {
                                    v119 = 0;
                                    v784 = 0;
                                    if ( v393 < 0 )
                                    {
                                      v122 = v122 >> (-8 * v393) << (-8 * v393);
                                      v788 = v122;
                                    }
                                  }
                                  else
                                  {
                                    v119 = v391 >> (8 * (4 - v393)) << (8 * (4 - v393));
                                    v784 = v119;
                                  }
                                }
                                v124 = v114 >> 3;
                                if ( v114 >> 3 )
                                {
                                  v125 = v121 + 7;
                                  v126 = WORD2(v922);
                                  v127 = v120 + 2;
                                  v128 = dwBytes;
                                  v129 = HIWORD(HIDWORD(v922));
                                  do
                                  {
                                    v130 = *(v127 - 1) | (*(v127 - 2) << 8);
                                    v131 = v127[2] << 8;
                                    v132 = *v127;
                                    v127 += 8;
                                    v133 = *(v127 - 7) | ((v132 | (v130 << 8)) << 8);
                                    v134 = *(v127 - 3) | ((*(v127 - 4) | ((*(v127 - 5) | v131) << 8)) << 8);
                                    v135 = v134 ^ v119;
                                    v136 = HIDWORD(v922) ^ v122 ^ v133 ^ (v135 - 19032);
                                    v137 = (__ROR4__(v136, 7) + WORD1(v922) * __ROR4__(v122 ^ v133 ^ (v135 - 19032), 15)) ^ v135;
                                    v138 = (v126 * __ROR4__(v137 - 1313519016, 9) - __ROR4__(v137, 10)) ^ v136;
                                    v139 = (__ROL4__(v138, 5) + v129 * __ROL4__(v138 ^ v126, 4)) ^ v137;
                                    v140 = (HIDWORD(v922) - (v139 ^ 0xB1B54A58)) ^ v138;
                                    v141 = (WORD1(v922) * (v140 - 19032) - (v140 >> 6)) ^ v139;
                                    v142 = (19032 * (v126 ^ __ROR4__(v141, 15))) ^ v140;
                                    v143 = (v126 * (v129 + __ROR4__(~v142, 3))) ^ v141;
                                    v144 = (v143 - HIDWORD(v922) - 19032) ^ v142;
                                    v145 = (WORD1(v922) * (v144 ^ v129)) ^ __ROR4__(v144, 10) ^ v143;
                                    v146 = __ROR4__(v145, 3) ^ (v126 * __ROL4__(v145 ^ 0x4A58, 6)) ^ v144;
                                    v147 = (19032 * (__ROR4__(v146, 15) - v129)) ^ v145;
                                    v148 = (v147 >> 15) ^ (19032 * __ROL4__(v147 - v126, 3)) ^ (v147 >> 1) ^ (19032 * (v147 ^ v129)) ^ v146;
                                    v149 = (WORD1(v922) * (v148 - v126) - (v148 >> 13)) ^ v147;
                                    v150 = __ROR4__(v149, 11) ^ (v126 * __ROR4__(-1313519016 - v149, 9)) ^ v148;
                                    v151 = (v150 - v129 + 1313519016) ^ v149;
                                    v152 = (19032 * (v151 ^ WORD1(v922)) - __ROR4__(v151, 7)) ^ v150;
                                    v153 = (WORD1(v922) * __ROL4__(v152 ^ v129, 4) - __ROR4__(v152, 16)) ^ v151;
                                    v154 = (__ROR4__(v153, 4) + v126 * __ROR4__(-1313519016 - v153, 10)) ^ v152;
                                    v155 = __ROR4__(v154, 9) ^ (v129 * __ROR4__(v154 + 1313519016, 4)) ^ v153;
                                    v156 = (19032 * __ROL4__(HIDWORD(v922) ^ v155, 8) - __ROL4__(v155, 2)) ^ v154;
                                    v157 = (WORD1(v922) * __ROR4__(HIDWORD(v922) - v156, 11) - __ROR4__(v156, 12)) ^ v155;
                                    v158 = (v157 >> 8) ^ (v126 * (WORD1(v922) ^ v157)) ^ v156;
                                    v788 = v128 ^ v158;
                                    v128 = v133;
                                    v784 = v158 ^ v157 ^ HIDWORD(v922) ^ v104 ^ 0xB1B54A58;
                                    v104 = v134;
                                    *(v125 - 4) = v788;
                                    v788 = __ROR4__(v788, 8);
                                    *v125 = v784;
                                    v125 += 8;
                                    v784 = __ROR4__(v784, 8);
                                    *(v125 - 13) = v788;
                                    v788 = __ROR4__(v788, 8);
                                    *(v125 - 9) = v784;
                                    v784 = __ROR4__(v784, 8);
                                    *(v125 - 14) = v788;
                                    v788 = __ROR4__(v788, 8);
                                    *(v125 - 10) = v784;
                                    v784 = __ROR4__(v784, 8);
                                    *(v125 - 15) = v788;
                                    *(v125 - 11) = v784;
                                    v122 = __ROR4__(v788, 8);
                                    v119 = __ROR4__(v784, 8);
                                    v788 = v122;
                                    v784 = v119;
                                    --v124;
                                  }
                                  while ( v124 );
                                  v117 = v778;
                                  v0 = 0;
                                  v114 = (unsigned __int64)v795;
                                  v113 = 0LL;
                                  v116 = (char *)v775;
                                }
                                *(_QWORD *)&v116[v114] = v117;
                                v159 = v774;
                                v882 = v774;
                                lpMem = v116;
                                v883 = &qword_1805F9888;
                                v884 = 8LL;
                                v886 = 160LL;
                                v885 = xmmword_1805F97E0;
                                v160 = GetProcessHeap();
                                v161 = HeapAlloc(v160, 8u, 0x30uLL);
                                v162 = v161;
                                if ( v161 )
                                {
                                  *v161 = v159;
                                  v163 = GetProcessHeap();
                                  v164 = HeapAlloc(v163, 8u, v159);
                                  if ( !v164 )
                                    goto LABEL_539;
                                  *((_QWORD *)v162 + 1) = v164;
                                  memcpy_0(v164, v116, v159);
                                  v162[4] = 160;
                                  v165 = GetProcessHeap();
                                  v166 = HeapAlloc(v165, 8u, 0xA0uLL);
                                  if ( !v166 )
                                    goto LABEL_539;
                                  *((_QWORD *)v162 + 3) = v166;
                                  *v166 = xmmword_1805F97E0[0];
                                  v166[1] = xmmword_1805F97E0[1];
                                  v166[2] = xmmword_1805F97E0[2];
                                  v166[3] = xmmword_1805F97E0[3];
                                  v166[4] = xmmword_1805F97E0[4];
                                  v166[5] = xmmword_1805F97E0[5];
                                  v166[6] = xmmword_1805F97E0[6];
                                  v166[7] = xmmword_1805F97E0[7];
                                  v166[8] = xmmword_1805F97E0[8];
                                  v166[9] = xmmword_1805F97E0[9];
                                  v162[8] = 8;
                                  v167 = GetProcessHeap();
                                  v168 = HeapAlloc(v167, 8u, 8uLL);
                                  if ( v168 )
                                  {
                                    *((_QWORD *)v162 + 5) = v168;
                                    v113 = v162;
                                    *v168 = qword_1805F9888;
                                    v169 = 0;
                                    v162 = 0LL;
                                  }
                                  else
                                  {
LABEL_539:
                                    v169 = -1073741801;
                                  }
                                  if ( v162 )
                                  {
                                    v394 = (void *)*((_QWORD *)v162 + 1);
                                    if ( v394 )
                                    {
                                      v395 = GetProcessHeap();
                                      HeapFree(v395, 0, v394);
                                      *((_QWORD *)v162 + 1) = 0LL;
                                    }
                                    v396 = (void *)*((_QWORD *)v162 + 3);
                                    if ( v396 )
                                    {
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, v396);
                                      *((_QWORD *)v162 + 3) = 0LL;
                                    }
                                    v398 = (void *)*((_QWORD *)v162 + 5);
                                    if ( v398 )
                                    {
                                      v399 = GetProcessHeap();
                                      HeapFree(v399, 0, v398);
                                      *((_QWORD *)v162 + 5) = 0LL;
                                    }
                                    v400 = GetProcessHeap();
                                    HeapFree(v400, 0, v162);
                                  }
                                }
                                else
                                {
                                  v169 = -1073741801;
                                }
                                v104 = v790;
                                if ( v169 >= 0 )
                                {
                                  v842 = v113;
                                  v113 = 0LL;
                                }
                              }
                              else
                              {
                                v169 = -1073741823;
                              }
                              v170 = lpMem;
                              if ( lpMem )
                              {
                                v171 = GetProcessHeap();
                                HeapFree(v171, 0, v170);
                                lpMem = 0LL;
                              }
                              if ( v113 )
                              {
                                v401 = (void *)v113[1];
                                if ( v401 )
                                {
                                  v402 = GetProcessHeap();
                                  HeapFree(v402, 0, v401);
                                  v113[1] = 0LL;
                                }
                                v403 = (void *)v113[3];
                                if ( v403 )
                                {
                                  v404 = GetProcessHeap();
                                  HeapFree(v404, 0, v403);
                                  v113[3] = 0LL;
                                }
                                v405 = (void *)v113[5];
                                if ( v405 )
                                {
                                  v406 = GetProcessHeap();
                                  HeapFree(v406, 0, v405);
                                  v113[5] = 0LL;
                                }
                                v407 = GetProcessHeap();
                                HeapFree(v407, 0, v113);
                              }
                            }
                            else
                            {
                              v169 = -1073741811;
                            }
                            v6 = v169 | 0x10000000;
                            LODWORD(v774) = v6;
                            if ( v6 < 0 )
                            {
LABEL_615:
                              v181 = 0LL;
                              goto LABEL_343;
                            }
                            v172 = (const void **)v842;
                            LODWORD(dwBytes) = 4;
                            v173 = RtlUIntAdd(4u, *(_DWORD *)v842, (int *)&dwBytes);
                            if ( v173 < 0
                              || (v173 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v173 < 0)
                              || (v173 = RtlUIntAdd(dwBytes, *((_DWORD *)v172 + 4), (int *)&dwBytes), v173 < 0)
                              || (v173 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v173 < 0) )
                            {
                              v174 = v814;
                            }
                            else
                            {
                              v173 = RtlUIntAdd(dwBytes, *((_DWORD *)v172 + 8), (int *)&dwBytes);
                              v174 = v814;
                              if ( v173 >= 0 )
                                v174 = dwBytes;
                              v814 = v174;
                            }
                            if ( v173 >= 0 )
                            {
                              v175 = v174;
                              v176 = GetProcessHeap();
                              v177 = HeapAlloc(v176, 8u, v175);
                              v178 = v177;
                              if ( v177 )
                              {
                                v775 = (SIZE_T)v177;
                                *v177 = *(_DWORD *)v172;
                                v173 = RtlULongLongAdd((unsigned __int64)v177, 4LL, &v775);
                                if ( v173 < 0 )
                                  goto LABEL_558;
                                memcpy_0((void *)v775, v172[1], *(unsigned int *)v172);
                                v173 = RtlULongLongAdd(v775, *(unsigned int *)v172, &v775);
                                if ( v173 < 0 )
                                  goto LABEL_558;
                                v179 = v775;
                                *(_DWORD *)v775 = *((_DWORD *)v172 + 4);
                                v173 = RtlULongLongAdd(v179, 4LL, &v775);
                                if ( v173 < 0
                                  || (memcpy_0((void *)v775, v172[3], *((unsigned int *)v172 + 4)),
                                      v173 = RtlULongLongAdd(v775, *((unsigned int *)v172 + 4), &v775),
                                      v173 < 0)
                                  || (v180 = v775,
                                      *(_DWORD *)v775 = *((_DWORD *)v172 + 8),
                                      v173 = RtlULongLongAdd(v180, 4LL, &v775),
                                      v173 < 0)
                                  || (memcpy_0((void *)v775, v172[5], *((unsigned int *)v172 + 8)),
                                      v173 = RtlULongLongAdd(v775, *((unsigned int *)v172 + 8), &v775),
                                      v173 < 0) )
                                {
LABEL_558:
                                  v181 = 0LL;
                                }
                                else
                                {
                                  v104 = v814;
                                  v181 = v178;
                                  j = (unsigned __int64)v178;
                                  v178 = 0LL;
                                }
                                if ( v178 )
                                {
                                  v408 = GetProcessHeap();
                                  HeapFree(v408, 0, v178);
                                }
LABEL_184:
                                v6 = v173 | 0x10000000;
                                LODWORD(v774) = v6;
                                if ( v6 >= 0 )
                                {
                                  v182 = 0;
                                  v887 = 0LL;
                                  v851 = 0;
                                  v850 = 0;
                                  v888 = 0LL;
                                  v826 = 8;
                                  v183 = RtlUIntAdd(8u, v792[0], (int *)&v826);
                                  v6 = v183 | 0x10000000;
                                  LODWORD(v774) = v183 | 0x10000000;
                                  if ( v183 >= 0 )
                                  {
                                    v185 = (v826 + 7) & 0xFFFFFFF8;
                                    if ( v185 < v826 )
                                    {
                                      v6 = -1073741675;
                                      LODWORD(v774) = -1073741675;
                                    }
                                    else
                                    {
                                      v829 = (v826 + 7) & 0xFFFFFFF8;
                                      v186 = RtlUIntAdd(v185, v184, (int *)&v829);
                                      v187 = v830;
                                      v6 = v186;
                                      LODWORD(v774) = v186;
                                      if ( v186 >= 0 )
                                        v187 = v829;
                                      v830 = v187;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_343;
                                    if ( !v781 || (unsigned int)v780 <= 1 )
                                      goto LABEL_560;
                                    v188 = (unsigned int *)v781;
                                    v922 = (unsigned __int64)v781;
                                    while ( 1 )
                                    {
                                      v189 = *v188;
                                      LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v188, 4LL, &v922);
                                      v6 = v774;
                                      if ( (v774 & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(v774) = RtlULongLongAdd(v922, v189, &v922);
                                      v6 = v774;
                                      if ( (v774 & 0x80000000) != 0LL )
                                        break;
                                      v188 = (unsigned int *)v922;
                                      if ( v190 != -1 )
                                      {
                                        LODWORD(v774) = RtlULongLongAdd(v922, 4LL, &v922);
                                        v6 = v774;
                                        if ( (v774 & 0x80000000) == 0LL )
                                        {
                                          v192 = v922;
                                          v850 = v191;
                                          if ( !v191 )
                                            v192 = 0LL;
                                          v887 = v192;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_343;
                                    if ( (unsigned int)v780 > 2 )
                                    {
                                      v193 = (unsigned int *)v781;
                                      v922 = (unsigned __int64)v781;
                                      while ( 1 )
                                      {
                                        v194 = *v193;
                                        LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v193, 4LL, &v922);
                                        v6 = v774;
                                        if ( (v774 & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(v774) = RtlULongLongAdd(v922, v194, &v922);
                                        v6 = v774;
                                        if ( (v774 & 0x80000000) != 0LL )
                                          break;
                                        v193 = (unsigned int *)v922;
                                        if ( (unsigned int)(v196 + 1) >= 2 )
                                        {
                                          LODWORD(v774) = RtlULongLongAdd(v922, 4LL, &v922);
                                          v6 = v774;
                                          if ( (v774 & 0x80000000) == 0LL )
                                          {
                                            v198 = v922;
                                            v182 = v197;
                                            if ( !v197 )
                                              v198 = 0LL;
                                            v851 = v197;
                                            v888 = v198;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v6 < 0 )
                                        goto LABEL_343;
                                      LODWORD(dwBytes) = 4;
                                      LODWORD(v774) = RtlUIntAdd(4u, v195, (int *)&dwBytes);
                                      v6 = v774;
                                      if ( (v774 & 0x80000000) != 0LL
                                        || (LODWORD(v774) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                            v6 = v774,
                                            (v774 & 0x80000000) != 0LL)
                                        || (LODWORD(v774) = RtlUIntAdd(dwBytes, v199, (int *)&dwBytes),
                                            v6 = v774,
                                            (v774 & 0x80000000) != 0LL)
                                        || (LODWORD(v774) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                            v6 = v774,
                                            (v774 & 0x80000000) != 0LL) )
                                      {
                                        v200 = v831;
                                      }
                                      else
                                      {
                                        v6 = RtlUIntAdd(dwBytes, v182, (int *)&dwBytes);
                                        LODWORD(v774) = v6;
                                        v200 = v831;
                                        if ( v6 >= 0 )
                                          v200 = dwBytes;
                                        v831 = v200;
                                      }
                                      if ( v6 < 0 )
                                        goto LABEL_343;
                                      if ( v200 > 0x400000 )
                                      {
                                        v6 = -2147418113;
                                        goto LABEL_564;
                                      }
                                      v799 = v200;
                                    }
                                    else
                                    {
LABEL_560:
                                      v6 = -1073741811;
                                      LODWORD(v774) = -1073741811;
                                    }
                                  }
                                  if ( v6 >= 0 )
                                  {
                                    v201 = v799;
                                    v202 = GetProcessHeap();
                                    v203 = (unsigned int *)HeapAlloc(v202, 8u, v201);
                                    v204 = v203;
                                    if ( v203 )
                                    {
                                      v837 = v203;
                                      v205 = j;
                                      if ( !j )
                                      {
                                        v6 = -2147024809;
                                        LODWORD(v774) = -2147024809;
                                        goto LABEL_566;
                                      }
                                      v914[1] = v203;
                                      v916 = v799;
                                      v914[0] = j;
                                      v915 = v104;
                                      v917 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v207 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v914);
                                        v208 = v799;
                                        v6 = v207 | 0x10000000;
                                        if ( v207 >= 0 )
                                          v208 = v916;
                                        v799 = v208;
                                      }
                                      else
                                      {
                                        LastError = GetLastError();
                                        LODWORD(v774) = LastError;
                                        v6 = LastError;
                                        if ( LastError > 0 )
                                        {
                                          v6 = (unsigned __int16)LastError | 0x80070000;
                                          LODWORD(v774) = v6;
                                        }
                                        v208 = v799;
                                        if ( v6 < 0 )
                                        {
LABEL_231:
                                          if ( v6 == -805306333 )
                                          {
                                            v181 = (void *)v205;
                                            v6 = -2147024774;
                                            LODWORD(v774) = -2147024774;
                                            goto LABEL_343;
                                          }
                                          if ( v6 >= 0 )
                                          {
                                            v805 = 0LL;
                                            if ( v208 >= 4 )
                                            {
                                              v209 = *v204;
                                              v210 = -1LL;
                                              v211 = -1LL;
                                              if ( v204 + 1 >= v204 )
                                                v211 = (unsigned __int64)(v204 + 1);
                                              v212 = v204 + 1 < v204 ? 0xC0000095 : 0;
                                              if ( v204 + 1 < v204 )
                                                goto LABEL_573;
                                              if ( v208 - 4 >= (unsigned int)v209 )
                                              {
                                                v213 = -1LL;
                                                if ( v211 + v209 >= v211 )
                                                  v213 = v211 + v209;
                                                v212 = v211 + v209 < v211 ? 0xC0000095 : 0;
                                                if ( v211 + v209 < v211 )
                                                  goto LABEL_573;
                                                v214 = -1;
                                                if ( (unsigned int)v209 < 0xFFFFFFFC )
                                                  v214 = v209 + 4;
                                                v212 = (unsigned int)v209 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                                if ( (unsigned int)(v209 + 4) < 4 )
                                                  goto LABEL_573;
                                                if ( v208 - v214 >= 4 )
                                                {
                                                  v215 = *(unsigned int *)v213;
                                                  v216 = -1LL;
                                                  if ( v213 + 4 >= v213 )
                                                    v216 = v213 + 4;
                                                  v212 = v213 + 4 < v213 ? 0xC0000095 : 0;
                                                  if ( v213 + 4 < v213 )
                                                    goto LABEL_573;
                                                  v217 = v214 + 4;
                                                  v218 = -1;
                                                  if ( v214 + 4 >= v214 )
                                                    v218 = v214 + 4;
                                                  v212 = v217 < v214 ? 0xC0000095 : 0;
                                                  if ( v217 < v214 )
                                                    goto LABEL_573;
                                                  if ( v208 - v218 >= (unsigned int)v215 )
                                                  {
                                                    if ( v216 + v215 >= v216 )
                                                      v210 = v216 + v215;
                                                    v212 = v216 + v215 < v216 ? 0xC0000095 : 0;
                                                    if ( v216 + v215 < v216 )
                                                      goto LABEL_573;
                                                    v219 = v215 + v218;
                                                    v220 = -1;
                                                    if ( (unsigned int)v215 + v218 >= v218 )
                                                      v220 = v215 + v218;
                                                    v212 = v219 < v218 ? 0xC0000095 : 0;
                                                    if ( v219 < v218 )
                                                      goto LABEL_573;
                                                    if ( v208 - v220 >= 4 )
                                                    {
                                                      v221 = *(_DWORD *)v210;
                                                      v222 = -1LL;
                                                      LODWORD(v775) = *(_DWORD *)v210;
                                                      if ( v210 + 4 >= v210 )
                                                        v222 = v210 + 4;
                                                      v212 = v210 + 4 < v210 ? 0xC0000095 : 0;
                                                      v795 = (void *)v222;
                                                      if ( v210 + 4 < v210 )
                                                        goto LABEL_573;
                                                      v223 = v220 + 4;
                                                      v224 = -1;
                                                      if ( v220 + 4 >= v220 )
                                                        v224 = v220 + 4;
                                                      v212 = v223 < v220 ? 0xC0000095 : 0;
                                                      if ( v223 < v220 )
                                                        goto LABEL_573;
                                                      if ( v208 - v224 >= v221 )
                                                      {
                                                        v225 = v221 + v224;
                                                        v226 = -1;
                                                        if ( v221 + v224 >= v224 )
                                                          v226 = v221 + v224;
                                                        v212 = v225 < v224 ? 0xC0000095 : 0;
                                                        if ( v225 < v224 )
                                                          goto LABEL_573;
                                                        if ( v208 == v226
                                                          && (unsigned int)v209 + v221 + (_DWORD)v215 + 12LL == v208 )
                                                        {
                                                          v227 = GetProcessHeap();
                                                          v228 = HeapAlloc(v227, 8u, 0x30uLL);
                                                          v229 = v228;
                                                          if ( !v228 )
                                                          {
                                                            v212 = -1073741801;
LABEL_283:
                                                            v239 = (unsigned int *)v805;
                                                            v240 = 0LL;
                                                            if ( v212 < 0 )
                                                            {
                                                              v240 = v805;
                                                              v239 = 0LL;
                                                            }
                                                            v779 = (size_t)v239;
                                                            if ( v240 )
                                                            {
                                                              v417 = (void *)v240[1];
                                                              if ( v417 )
                                                              {
                                                                v418 = GetProcessHeap();
                                                                HeapFree(v418, 0, v417);
                                                                v240[1] = 0LL;
                                                              }
                                                              v419 = (void *)v240[3];
                                                              if ( v419 )
                                                              {
                                                                v420 = GetProcessHeap();
                                                                HeapFree(v420, 0, v419);
                                                                v240[3] = 0LL;
                                                              }
                                                              v421 = (void *)v240[5];
                                                              if ( v421 )
                                                              {
                                                                v422 = GetProcessHeap();
                                                                HeapFree(v422, 0, v421);
                                                                v240[5] = 0LL;
                                                              }
                                                              v423 = GetProcessHeap();
                                                              HeapFree(v423, 0, v240);
                                                              v239 = (unsigned int *)v779;
                                                            }
LABEL_286:
                                                            v6 = v212 | 0x10000000;
                                                            LODWORD(v774) = v6;
                                                            if ( v6 < 0 )
                                                            {
LABEL_342:
                                                              v181 = (void *)j;
                                                              goto LABEL_343;
                                                            }
                                                            v868 = 0LL;
                                                            v241 = 0LL;
                                                            v828 = 0LL;
                                                            if ( !v239
                                                              || (v242 = (unsigned __int8 *)*((_QWORD *)v239 + 1),
                                                                  (v797 = v242) == 0LL)
                                                              || !*v239 )
                                                            {
                                                              v6 = -805306355;
                                                              goto LABEL_341;
                                                            }
                                                            v243 = *v239;
                                                            v792[0] = 0;
                                                            if ( !v243 )
                                                              goto LABEL_611;
                                                            v244 = v243 - 8;
                                                            v805 = (LPVOID)v244;
                                                            v795 = DirectUI::HAlloc((DirectUI *)v244);
                                                            v246 = (DirectUI *)v795;
                                                            if ( !v795 )
                                                            {
                                                              v241 = v828;
                                                              goto LABEL_611;
                                                            }
                                                            LOBYTE(v245) = 0;
                                                            LOBYTE(v778) = 0;
                                                            v922 = 0x7F1137FAB69605ELL;
                                                            v247 = v242;
                                                            v248 = v795;
                                                            v249 = v244 & 7;
                                                            if ( (v244 & 7) == 0 )
                                                            {
                                                              LODWORD(v790) = 0;
                                                              v250 = -1;
                                                              v251 = 0;
                                                              v782 = 0;
LABEL_294:
                                                              v786 = v241;
                                                              goto LABEL_295;
                                                            }
                                                            v782 = -1;
                                                            v250 = 0;
                                                            v786 = 0;
                                                            v424 = 0;
                                                            LODWORD(v790) = 0;
                                                            v425 = 56;
                                                            do
                                                            {
                                                              v426 = *v247;
                                                              if ( (int)v241 >= 4 )
                                                                v250 |= v426 << v425;
                                                              else
                                                                v424 |= v426 << (v425 - 32);
                                                              LODWORD(v241) = v241 + 1;
                                                              v425 -= 8;
                                                              ++v247;
                                                            }
                                                            while ( (int)v241 < v249 );
                                                            LODWORD(v790) = v424;
                                                            LODWORD(v241) = v424 ^ 0x92F65A5;
                                                            v427 = v250 ^ 0x699A899C;
                                                            v786 = v424 ^ 0x92F65A5;
                                                            v428 = 0;
                                                            v782 = v250 ^ 0x699A899C;
                                                            if ( (v244 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                if ( v428 >= 4 )
                                                                {
                                                                  v427 = __ROL4__(v427, 8);
                                                                  *v248 = v427;
                                                                }
                                                                else
                                                                {
                                                                  LODWORD(v241) = __ROL4__(v241, 8);
                                                                  *v248 = v241;
                                                                }
                                                                ++v428;
                                                                ++v248;
                                                              }
                                                              while ( v428 < v249 );
                                                              LODWORD(v241) = v786;
                                                              v427 = v782;
                                                            }
                                                            v429 = v249 - 4;
                                                            if ( v249 - 4 <= 0 )
                                                            {
                                                              v782 = 0;
                                                              v251 = 0;
                                                              if ( v429 < 0 )
                                                              {
                                                                LODWORD(v241) = (unsigned int)v241 >> (-8 * v429) << (-8 * v429);
                                                                goto LABEL_294;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v251 = v427 >> (8 * (4 - v429)) << (8 * (4 - v429));
                                                              v782 = v251;
                                                            }
LABEL_295:
                                                            v252 = v244 >> 3;
                                                            if ( v244 >> 3 )
                                                            {
                                                              v253 = HIDWORD(v922);
                                                              v254 = v248 + 7;
                                                              LODWORD(v245) = v790;
                                                              v255 = v247 + 2;
                                                              v256 = WORD2(v922);
                                                              LODWORD(dwBytes) = HIWORD(HIDWORD(v922));
                                                              v257 = HIDWORD(v922) ^ 0xAB69605E;
                                                              LODWORD(v775) = WORD1(v922);
                                                              LODWORD(v774) = WORD2(v922);
                                                              do
                                                              {
                                                                v258 = *(v255 - 1) | (*(v255 - 2) << 8);
                                                                v259 = v255[2] << 8;
                                                                v260 = *v255;
                                                                v255 += 8;
                                                                v261 = *(v255 - 7) | ((v260 | (v258 << 8)) << 8);
                                                                v262 = v261 ^ v241;
                                                                v263 = *(v255 - 3) | ((*(v255 - 4) | ((*(v255 - 5) | v259) << 8)) << 8);
                                                                v264 = v257 ^ v262 ^ v263 ^ v251;
                                                                v265 = (__ROL4__(v264, 10)
                                                                      + v256 * __ROL4__(v264 + 1419157410, 5)) ^ v262;
                                                                v266 = (WORD1(v922) * __ROR4__(v253 + v265, 9)
                                                                      - __ROL4__(v265, 2)) ^ v264;
                                                                v267 = (24670 * (v266 - v256) - (v266 >> 13)) ^ v265;
                                                                v268 = (dwBytes * __ROL4__(v267 ^ WORD1(v922), 6)
                                                                      - __ROL4__(v267, 2)) ^ v266;
                                                                v269 = (v253 - (v268 ^ 0xAB69605E)) ^ v267;
                                                                v270 = (v775 * (v256 ^ v269)) ^ __ROR4__(v269, 6) ^ v268;
                                                                v271 = (__ROL4__(v270, 2)
                                                                      + 24670 * __ROR4__(v253 + v270, 15)) ^ v269;
                                                                v272 = (dwBytes * __ROR4__(v271 + 1419157410, 14)
                                                                      - __ROL4__(v271, 8)) ^ v270;
                                                                v273 = __ROR4__(v272, 10) ^ (v256
                                                                                           * __ROR4__(
                                                                                               v272 ^ 0xAB69605E,
                                                                                               12)) ^ v271;
                                                                v274 = v272 ^ (v273 >> 10) ^ (WORD1(v922)
                                                                                            * (v273 ^ dwBytes));
                                                                v275 = (dwBytes * (__ROR4__(~v274, 5) + 24670)) ^ v273;
                                                                v276 = v274 ^ (v275 - dwBytes) ^ 0xAB69605E;
                                                                v277 = ((v276 >> 2) + v774 * __ROL4__(v276 ^ dwBytes, 2)) ^ v275;
                                                                v278 = (__ROL4__(v277, 7)
                                                                      + WORD1(v922) * __ROR4__(v277 - v253, 6)) ^ v276;
                                                                v279 = (24670 * (v774 ^ v278) + __ROR4__(v278, 9)) ^ v277;
                                                                v280 = (__ROL4__(v279, 7)
                                                                      + dwBytes * __ROL4__(v279 ^ WORD1(v922), 5)) ^ v278;
                                                                v281 = v257 ^ v279 ^ v280;
                                                                v282 = (v774 * (__ROR4__(v281, 3) - WORD1(v922))) ^ v280;
                                                                v283 = (24670 * __ROR4__(v282 - v253, 1)
                                                                      - __ROR4__(v282, 6)) ^ v281;
                                                                v284 = (__ROL4__(v283, 14)
                                                                      + dwBytes * __ROL4__(v283 - 1419157410, 3)) ^ v282;
                                                                v285 = (v774 * __ROL4__(v284 - 1419157410, 15)
                                                                      - __ROR4__(v284, 14)) ^ v283;
                                                                v286 = (v285 >> 3) ^ (WORD1(v922) * (v285 ^ 0x605E)) ^ v284;
                                                                v287 = 24670 * __ROL4__(v286 ^ v253, 4);
                                                                v288 = __ROL4__(v286, 2);
                                                                v782 = v250 ^ v286;
                                                                v250 = v263;
                                                                v256 = v774;
                                                                v289 = (unsigned int)v245 ^ v288 ^ v287;
                                                                v245 = (void *)v261;
                                                                v786 = v289 ^ v285;
                                                                *(v254 - 4) = v289 ^ v285;
                                                                v786 = __ROR4__(v786, 8);
                                                                *v254 = v782;
                                                                v254 += 8;
                                                                v782 = __ROR4__(v782, 8);
                                                                *(v254 - 13) = v786;
                                                                v786 = __ROR4__(v786, 8);
                                                                *(v254 - 9) = v782;
                                                                v782 = __ROR4__(v782, 8);
                                                                *(v254 - 14) = v786;
                                                                v786 = __ROR4__(v786, 8);
                                                                *(v254 - 10) = v782;
                                                                v782 = __ROR4__(v782, 8);
                                                                *(v254 - 15) = v786;
                                                                *(v254 - 11) = v782;
                                                                LODWORD(v241) = __ROR4__(v786, 8);
                                                                v251 = __ROR4__(v782, 8);
                                                                v786 = v241;
                                                                v782 = v251;
                                                                --v252;
                                                              }
                                                              while ( v252 );
                                                              LOBYTE(v245) = v778;
                                                              v0 = 0;
                                                              v244 = (unsigned __int64)v805;
                                                              v246 = (DirectUI *)v795;
                                                            }
                                                            for ( i = 0LL; i < v244; ++i )
                                                              LOBYTE(v245) = *((_BYTE *)v246 + i) ^ (unsigned __int8)v245;
                                                            if ( (unsigned __int8)v245 == *(_QWORD *)((char *)v797 + v244) )
                                                            {
                                                              v241 = (size_t)v246;
                                                              v868 = v244;
                                                              v291 = v792[0];
                                                              v246 = 0LL;
                                                              v828 = v241;
                                                            }
                                                            else
                                                            {
                                                              v241 = v828;
                                                              v291 = -1073425151;
                                                            }
                                                            if ( v246 )
                                                            {
                                                              DirectUI::HFree(v246, v245);
                                                              v241 = v828;
                                                            }
                                                            if ( v291 >= 0 )
                                                            {
                                                              v292 = v868;
                                                              v293 = (int *)v241;
                                                              pcchLength = v241;
                                                              v6 = 0x10000000;
                                                              v241 = 0LL;
                                                              v825 = v868;
                                                              v828 = 0LL;
                                                              goto LABEL_307;
                                                            }
LABEL_611:
                                                            v292 = v825;
                                                            v6 = -805306367;
                                                            v293 = 0LL;
LABEL_307:
                                                            LODWORD(v774) = v6;
                                                            if ( v241 )
                                                            {
                                                              v430 = GetProcessHeap();
                                                              HeapFree(v430, 0, (LPVOID)v241);
                                                              v292 = v825;
                                                              v828 = 0LL;
                                                            }
                                                            if ( v6 < 0 )
                                                              goto LABEL_342;
                                                            LODWORD(dwBytes) = 0;
                                                            v795 = v293;
                                                            if ( v292 >= 4 )
                                                            {
                                                              v792[0] = *v293;
                                                              v294 = RtlULongLongAdd(
                                                                       (unsigned __int64)v293,
                                                                       4LL,
                                                                       (unsigned __int64 *)&v795);
                                                              if ( v294 < 0 )
                                                                goto LABEL_340;
                                                              v294 = RtlUIntAdd(0, v295, (int *)&dwBytes);
                                                              if ( v294 < 0 )
                                                                goto LABEL_340;
                                                              if ( v296 - (int)dwBytes >= v297 )
                                                              {
                                                                v298 = *(unsigned int *)v795;
                                                                v294 = RtlULongLongAdd(
                                                                         (unsigned __int64)v795,
                                                                         v297,
                                                                         (unsigned __int64 *)&v795);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_340;
                                                                v294 = RtlUIntAdd(dwBytes, v299, (int *)&dwBytes);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_340;
                                                                if ( v300 - (int)dwBytes >= (unsigned int)v298 )
                                                                {
                                                                  v294 = RtlUIntAdd(dwBytes, v298, (int *)&dwBytes);
                                                                  if ( v294 < 0 )
                                                                    goto LABEL_340;
                                                                  v302 = v795;
                                                                  if ( (char *)v293 + v301 >= (char *)v795 + v298
                                                                    && (unsigned __int64)v301
                                                                     + (char *)v293
                                                                     - v298
                                                                     - (_BYTE *)v795 < 8 )
                                                                  {
                                                                    v303 = 0LL;
                                                                    v294 = 0;
                                                                    v304 = 0;
                                                                    if ( !v795 )
                                                                      goto LABEL_332;
                                                                    v294 = RtlULongLongAdd(
                                                                             (unsigned __int64)v795,
                                                                             (unsigned int)v298,
                                                                             (unsigned __int64 *)&v797);
                                                                    if ( v294 < 0 )
                                                                      goto LABEL_338;
                                                                    v306 = v797;
                                                                    if ( v302 < v797 )
                                                                    {
                                                                      do
                                                                      {
                                                                        v294 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v305,
                                                                                 4LL,
                                                                                 (unsigned __int64 *)&v797);
                                                                        if ( v294 < 0 )
                                                                          goto LABEL_338;
                                                                        if ( (unsigned __int64)v797 > v308 )
                                                                          goto LABEL_612;
                                                                        v309 = RtlUIntAdd(4u, *v307, (int *)&v775);
                                                                        v294 = v309;
                                                                        if ( v309 >= 0 )
                                                                          v311 = v775;
                                                                        v852 = v311;
                                                                        if ( v309 < 0 )
                                                                          goto LABEL_338;
                                                                        v294 = RtlULongLongAdd(
                                                                                 v310,
                                                                                 v311,
                                                                                 (unsigned __int64 *)&v805);
                                                                        if ( v294 < 0 )
                                                                          goto LABEL_338;
                                                                        v305 = v805;
                                                                        if ( v805 > v306 )
                                                                          goto LABEL_612;
                                                                        ++v304;
                                                                      }
                                                                      while ( v805 < v306 );
                                                                    }
                                                                    if ( v305 == v306 )
                                                                    {
LABEL_332:
                                                                      if ( (_DWORD)v298 )
                                                                      {
                                                                        v312 = GetProcessHeap();
                                                                        v303 = HeapAlloc(v312, 8u, v298);
                                                                        if ( !v303 )
                                                                        {
                                                                          v294 = -1073741801;
                                                                          goto LABEL_338;
                                                                        }
                                                                        v294 = 0;
                                                                      }
                                                                      if ( v302 )
                                                                        memcpy_0(v303, v302, v298);
                                                                      v808 = v303;
                                                                      v807 = __PAIR64__(v298, v304);
LABEL_338:
                                                                      if ( v294 < 0 || v792[0] == (_DWORD)v807 )
                                                                        goto LABEL_340;
                                                                      goto LABEL_614;
                                                                    }
LABEL_612:
                                                                    v294 = -1073741811;
LABEL_340:
                                                                    v6 = v294 | 0x10000000;
LABEL_341:
                                                                    LODWORD(v774) = v6;
                                                                    goto LABEL_342;
                                                                  }
                                                                }
                                                              }
                                                            }
LABEL_614:
                                                            v294 = -1073741762;
                                                            goto LABEL_340;
                                                          }
                                                          if ( v211 )
                                                          {
                                                            *(_DWORD *)v228 = v209;
                                                            v230 = GetProcessHeap();
                                                            v231 = HeapAlloc(v230, 8u, (unsigned int)v209);
                                                            if ( !v231 )
                                                              goto LABEL_575;
                                                            v229[1] = v231;
                                                            memcpy_0(v231, (const void *)v211, (unsigned int)v209);
                                                          }
                                                          else
                                                          {
                                                            *(_DWORD *)v228 = 0;
                                                            v228[1] = 0LL;
                                                          }
                                                          if ( v216 )
                                                          {
                                                            *((_DWORD *)v229 + 4) = v215;
                                                            v232 = GetProcessHeap();
                                                            v233 = HeapAlloc(v232, 8u, v215);
                                                            if ( !v233 )
                                                              goto LABEL_575;
                                                            v229[3] = v233;
                                                            memcpy_0(v233, (const void *)v216, v215);
                                                          }
                                                          else
                                                          {
                                                            *((_DWORD *)v229 + 4) = 0;
                                                            v229[3] = 0LL;
                                                          }
                                                          v234 = v795;
                                                          if ( !v795 )
                                                          {
                                                            *((_DWORD *)v229 + 8) = 0;
                                                            v229[5] = 0LL;
                                                            goto LABEL_281;
                                                          }
                                                          v235 = v775;
                                                          *((_DWORD *)v229 + 8) = v775;
                                                          v236 = v235;
                                                          v237 = GetProcessHeap();
                                                          v238 = HeapAlloc(v237, 8u, v236);
                                                          if ( v238 )
                                                          {
                                                            v229[5] = v238;
                                                            memcpy_0(v238, v234, v236);
LABEL_281:
                                                            v805 = v229;
                                                            v212 = 0;
                                                            v229 = 0LL;
                                                            goto LABEL_282;
                                                          }
LABEL_575:
                                                          v212 = -1073741801;
LABEL_282:
                                                          if ( v229 )
                                                          {
                                                            v410 = (void *)v229[1];
                                                            if ( v410 )
                                                            {
                                                              v411 = GetProcessHeap();
                                                              HeapFree(v411, 0, v410);
                                                              v229[1] = 0LL;
                                                            }
                                                            v412 = (void *)v229[3];
                                                            if ( v412 )
                                                            {
                                                              v413 = GetProcessHeap();
                                                              HeapFree(v413, 0, v412);
                                                              v229[3] = 0LL;
                                                            }
                                                            v414 = (void *)v229[5];
                                                            if ( v414 )
                                                            {
                                                              v415 = GetProcessHeap();
                                                              HeapFree(v415, 0, v414);
                                                              v229[5] = 0LL;
                                                            }
                                                            v416 = GetProcessHeap();
                                                            HeapFree(v416, 0, v229);
                                                          }
                                                          goto LABEL_283;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v212 = -1073741762;
LABEL_573:
                                            v239 = 0LL;
                                            goto LABEL_286;
                                          }
LABEL_566:
                                          v181 = (void *)v205;
                                          goto LABEL_343;
                                        }
                                        v6 = -2147467259;
                                      }
                                      LODWORD(v774) = v6;
                                      goto LABEL_231;
                                    }
                                    v6 = -805306345;
LABEL_564:
                                    LODWORD(v774) = v6;
                                  }
                                }
LABEL_343:
                                v313 = v810;
                                if ( v810 )
                                {
                                  v314 = GetProcessHeap();
                                  HeapFree(v314, 0, v313);
                                }
                                v315 = v842;
                                if ( v842 )
                                {
                                  v316 = (void *)*((_QWORD *)v842 + 1);
                                  if ( v316 )
                                  {
                                    v317 = GetProcessHeap();
                                    HeapFree(v317, 0, v316);
                                    v315[1] = 0LL;
                                  }
                                  v318 = (void *)v315[3];
                                  if ( v318 )
                                  {
                                    v319 = GetProcessHeap();
                                    HeapFree(v319, 0, v318);
                                    v315[3] = 0LL;
                                  }
                                  v320 = (void *)v315[5];
                                  if ( v320 )
                                  {
                                    v321 = GetProcessHeap();
                                    HeapFree(v321, 0, v320);
                                    v315[5] = 0LL;
                                  }
                                  v322 = GetProcessHeap();
                                  HeapFree(v322, 0, v315);
                                  v842 = 0LL;
                                }
                                if ( v181 )
                                {
                                  v323 = GetProcessHeap();
                                  HeapFree(v323, 0, v181);
                                }
                                v324 = v837;
                                if ( v837 )
                                {
                                  v325 = GetProcessHeap();
                                  HeapFree(v325, 0, v324);
                                }
                                v326 = (_QWORD *)v779;
                                if ( v779 )
                                {
                                  v327 = *(void **)(v779 + 8);
                                  if ( v327 )
                                  {
                                    v328 = GetProcessHeap();
                                    HeapFree(v328, 0, v327);
                                    v326[1] = 0LL;
                                  }
                                  v329 = (void *)v326[3];
                                  if ( v329 )
                                  {
                                    v330 = GetProcessHeap();
                                    HeapFree(v330, 0, v329);
                                    v326[3] = 0LL;
                                  }
                                  v331 = (void *)v326[5];
                                  if ( v331 )
                                  {
                                    v332 = GetProcessHeap();
                                    HeapFree(v332, 0, v331);
                                    v326[5] = 0LL;
                                  }
                                  v333 = GetProcessHeap();
                                  HeapFree(v333, 0, v326);
                                }
                                v334 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v335 = GetProcessHeap();
                                  HeapFree(v335, 0, v334);
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                if ( !(_DWORD)v807 )
                                  goto LABEL_616;
                                if ( v808 )
                                {
                                  pcchLength = (size_t)v808;
                                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v808, 4LL, &pcchLength);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                  {
                                    v336 = v853;
                                    v337 = v890;
                                  }
                                  else
                                  {
                                    v337 = (int *)pcchLength;
                                    v853 = v336;
                                    if ( !v336 )
                                      v337 = 0LL;
                                    v890 = v337;
                                  }
                                  if ( (v774 & 0x80000000) != 0LL )
                                    goto LABEL_449;
                                  if ( v336 != 4 )
                                    goto LABEL_619;
                                  v806 = *v337;
                                }
                                else
                                {
                                  v6 = -1073741811;
                                  LODWORD(v774) = -1073741811;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                v6 = v806;
                                if ( v806 == -805306333 )
                                  v6 = -2147024774;
                                LODWORD(v774) = v6;
                                v806 = v6;
                                if ( v6 != -2147024774 && v6 < 0 )
                                  goto LABEL_449;
                                if ( (_DWORD)v807 != 6 )
                                {
LABEL_616:
                                  v6 = -1073425151;
LABEL_448:
                                  LODWORD(v774) = v6;
                                  goto LABEL_449;
                                }
                                if ( v808 )
                                {
                                  v338 = v808;
                                  j = (unsigned __int64)v808;
                                  do
                                  {
                                    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v338, 4LL, &j);
                                    v6 = v774;
                                    if ( (v774 & 0x80000000) != 0LL )
                                      goto LABEL_621;
                                    LODWORD(v774) = RtlULongLongAdd(j, v339, &j);
                                    v6 = v774;
                                    if ( (v774 & 0x80000000) != 0LL )
                                      goto LABEL_621;
                                    v338 = (LPVOID)j;
                                  }
                                  while ( v340 == -1 );
                                  LODWORD(v774) = RtlULongLongAdd(j, 4LL, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                  {
LABEL_621:
                                    v341 = v854;
                                    v342 = v891;
                                    goto LABEL_392;
                                  }
                                  v342 = (_QWORD *)j;
                                  v854 = v341;
                                  if ( !v341 )
                                    v342 = 0LL;
                                  v891 = v342;
LABEL_392:
                                  if ( v6 < 0 )
                                    goto LABEL_449;
                                  if ( v341 != 8 )
                                    goto LABEL_619;
                                  v896 = *v342;
                                }
                                else
                                {
                                  v6 = -1073741811;
                                  LODWORD(v774) = -1073741811;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                if ( v808 )
                                {
                                  v343 = v808;
                                  j = (unsigned __int64)v808;
                                  do
                                  {
                                    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v343, 4LL, &j);
                                    v6 = v774;
                                    if ( (v774 & 0x80000000) != 0LL )
                                      goto LABEL_623;
                                    LODWORD(v774) = RtlULongLongAdd(j, v344, &j);
                                    v6 = v774;
                                    if ( (v774 & 0x80000000) != 0LL )
                                      goto LABEL_623;
                                    v343 = (LPVOID)j;
                                  }
                                  while ( (unsigned int)(v345 + 1) < 2 );
                                  LODWORD(v774) = RtlULongLongAdd(j, 4LL, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                  {
LABEL_623:
                                    v346 = v855;
                                    v347 = v892;
                                    goto LABEL_405;
                                  }
                                  v347 = (_DWORD *)j;
                                  v855 = v346;
                                  if ( !v346 )
                                    v347 = 0LL;
                                  v892 = v347;
LABEL_405:
                                  if ( v6 < 0 )
                                    goto LABEL_449;
                                  if ( v346 != 4 )
                                    goto LABEL_619;
                                  v862 = *v347;
                                }
                                else
                                {
                                  v6 = -1073741811;
                                  LODWORD(v774) = -1073741811;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                if ( !v808 )
                                {
                                  v6 = -1073741811;
                                  goto LABEL_448;
                                }
                                v348 = v808;
                                j = (unsigned __int64)v808;
                                while ( 1 )
                                {
                                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v348, 4LL, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    break;
                                  LODWORD(v774) = RtlULongLongAdd(j, v349, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    break;
                                  v348 = (LPVOID)j;
                                  if ( (unsigned int)(v350 + 1) >= 3 )
                                  {
                                    LODWORD(v774) = RtlULongLongAdd(j, 4LL, &j);
                                    v6 = v774;
                                    if ( (v774 & 0x80000000) == 0LL )
                                    {
                                      v352 = j;
                                      v858 = v351;
                                      if ( !v351 )
                                        v352 = 0LL;
                                      v893 = v352;
                                    }
                                    break;
                                  }
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                v353 = (unsigned int *)v808;
                                j = (unsigned __int64)v808;
                                do
                                {
                                  v354 = *v353;
                                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v353, 4LL, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    goto LABEL_626;
                                  LODWORD(v774) = RtlULongLongAdd(j, v354, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    goto LABEL_626;
                                  v353 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v355 + 1) < 4 );
                                LODWORD(v774) = RtlULongLongAdd(j, 4LL, &j);
                                v6 = v774;
                                if ( (v774 & 0x80000000) != 0LL )
                                {
LABEL_626:
                                  v356 = v859;
                                  v357 = v894;
                                  goto LABEL_427;
                                }
                                v357 = (unsigned int *)j;
                                v859 = v356;
                                if ( !v356 )
                                  v357 = 0LL;
                                v894 = v357;
LABEL_427:
                                if ( v6 < 0 )
                                {
                                  v358 = v860;
                                }
                                else
                                {
                                  if ( v356 != 4 )
                                    goto LABEL_619;
                                  v358 = *v357;
                                  v860 = *v357;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_449;
                                v359 = (unsigned int *)v808;
                                j = (unsigned __int64)v808;
                                do
                                {
                                  v360 = *v359;
                                  LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v359, 4LL, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    goto LABEL_628;
                                  LODWORD(v774) = RtlULongLongAdd(j, v360, &j);
                                  v6 = v774;
                                  if ( (v774 & 0x80000000) != 0LL )
                                    goto LABEL_628;
                                  v359 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v363 + 1) < 5 );
                                LODWORD(v774) = RtlULongLongAdd(j, 4LL, &j);
                                v6 = v774;
                                if ( (v774 & 0x80000000) != 0LL )
                                {
LABEL_628:
                                  v364 = v861;
                                  v365 = v895;
                                  goto LABEL_439;
                                }
                                v365 = (_DWORD *)j;
                                v861 = v364;
                                if ( !v364 )
                                  v365 = 0LL;
                                v895 = v365;
LABEL_439:
                                if ( v6 < 0 )
                                {
                                  v366 = v832;
LABEL_442:
                                  if ( v6 >= 0 )
                                  {
                                    if ( v872 == v896 )
                                    {
                                      v836 = v862;
                                      v838 = v358;
                                      v822 = v366;
                                      if ( v358 > 4 || v361 > 4 )
                                      {
                                        v6 = -2147024774;
                                        LODWORD(v774) = -2147024774;
                                        goto LABEL_449;
                                      }
                                      memcpy_0(v869, v362, v361);
                                      if ( v806 )
                                        v6 = v806;
                                      goto LABEL_448;
                                    }
                                    goto LABEL_616;
                                  }
LABEL_449:
                                  v2 = v776;
                                  v3 = v777;
                                  goto LABEL_450;
                                }
                                if ( v364 == 4 )
                                {
                                  v366 = *v365;
                                  v832 = *v365;
                                  goto LABEL_442;
                                }
LABEL_619:
                                v6 = -1073741789;
                                goto LABEL_448;
                              }
                              v173 = -1073741801;
                            }
                            v181 = 0LL;
                            goto LABEL_184;
                          }
                          goto LABEL_499;
                        }
                      }
                      goto LABEL_108;
                    }
                    v80 = (int *)v781;
                    v779 = (size_t)v781;
                    if ( (_DWORD)v780 )
                    {
                      while ( 1 )
                      {
                        v81 = RtlUIntAdd(v56, *v80, (int *)&v775);
                        LODWORD(v774) = v81;
                        v6 = v81;
                        if ( v81 >= 0 )
                          v83 = v775;
                        v815 = v83;
                        if ( v81 < 0 )
                          break;
                        LODWORD(v774) = RtlULongLongAdd(v82, v83, &v779);
                        v6 = v774;
                        if ( (v774 & 0x80000000) != 0LL )
                          break;
                        v80 = (int *)v779;
                        if ( v84 + 1 >= (unsigned int)v780 )
                          goto LABEL_105;
                      }
LABEL_108:
                      if ( v6 >= 0 )
                        goto LABEL_109;
LABEL_499:
                      v3 = v777;
                      goto LABEL_500;
                    }
LABEL_105:
                    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v80, v56, (unsigned __int64 *)&v798);
                    v6 = v774;
                    if ( (v774 & 0x80000000) != 0LL )
                      goto LABEL_108;
                    if ( v85 + 2 <= (_DWORD *)((char *)v781 + HIDWORD(v780)) )
                    {
                      v86 = v798;
                      *v85 = v56;
                      *v86 = v824;
                      LODWORD(v780) = v780 + 1;
                      goto LABEL_108;
                    }
LABEL_513:
                    v6 = -1073741789;
                    LODWORD(v774) = -1073741789;
                    goto LABEL_499;
                  }
                }
              }
              if ( v6 < 0 )
                goto LABEL_499;
              goto LABEL_98;
            }
            v6 = -1073741762;
LABEL_498:
            LODWORD(v774) = v6;
            goto LABEL_499;
          }
        }
      }
      if ( v6 < 0 )
        goto LABEL_499;
      goto LABEL_73;
    }
    v48 = (int *)v781;
    v779 = (size_t)v781;
    if ( (_DWORD)v780 )
    {
      while ( 1 )
      {
        v49 = RtlUIntAdd(4u, *v48, (int *)&v775);
        LODWORD(v774) = v49;
        v6 = v49;
        if ( v49 >= 0 )
          v52 = v775;
        v820 = v52;
        if ( v49 < 0 )
          break;
        LODWORD(v774) = RtlULongLongAdd(v51, v52, &v779);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_60;
        v48 = (int *)v779;
        if ( v53 + 1 >= (unsigned int)v780 )
          goto LABEL_57;
      }
      v56 = v50;
      goto LABEL_61;
    }
LABEL_57:
    LODWORD(v774) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v798);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
    {
LABEL_60:
      v56 = 4LL;
      goto LABEL_61;
    }
    if ( (char *)v54 + v12 + 4 <= (char *)v781 + HIDWORD(v780) )
    {
      v55 = v798;
      *v54 = v12;
      memcpy_0(v55, v11, v12);
      LODWORD(v780) = v780 + 1;
      goto LABEL_60;
    }
    goto LABEL_474;
  }
LABEL_476:
  v3 = v11;
LABEL_500:
  v2 = v7;
LABEL_450:
  v780 = 0LL;
  v367 = v781;
  if ( v781 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v781 = 0LL;
  }
  v807 = 0LL;
  v369 = v808;
  if ( v808 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v808 = 0LL;
  }
  if ( v2 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v2);
  }
  if ( v3 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v822 )
    {
LABEL_460:
      v373 = v836;
      v877 = v838;
      v847 = (int *)v869;
      v796 = 0LL;
      goto LABEL_461;
    }
    v823 = 0;
    *(_QWORD *)&v792[1] = 0LL;
    v431 = 0LL;
    v793 = 0LL;
    v432 = 0LL;
    v839 = 0LL;
    v840 = 0LL;
    v897 = &unk_1805F9890;
    v873 = 160LL;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, 0xA0uLL);
    v435 = v434;
    if ( !v434 )
    {
LABEL_1035:
      *(_QWORD *)&v792[1] = 0LL;
      v767 = v793;
      if ( v793 )
      {
        v768 = GetProcessHeap();
        HeapFree(v768, 0, v767);
        v793 = 0LL;
      }
      v839 = 0LL;
      v769 = v840;
      if ( v840 )
      {
        v770 = GetProcessHeap();
        HeapFree(v770, 0, v769);
        v840 = 0LL;
      }
      if ( v431 )
      {
        v771 = GetProcessHeap();
        HeapFree(v771, 0, v431);
      }
      if ( v432 )
      {
        v772 = GetProcessHeap();
        HeapFree(v772, 0, v432);
      }
      goto LABEL_460;
    }
    memcpy_0(v434, v897, v873);
    v436 = (unsigned int)v873;
    v431 = v435;
    v777 = v435;
    v874 = 8LL;
    v898 = &unk_1805F9880;
    v437 = GetProcessHeap();
    v438 = HeapAlloc(v437, 8u, 8uLL);
    v439 = v438;
    if ( !v438 )
    {
      v432 = 0LL;
      goto LABEL_1035;
    }
    memcpy_0(v438, v898, v874);
    v440 = v874;
    v776 = v439;
    v899 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v775) < 0 )
      goto LABEL_676;
    v821 = v775;
    if ( (int)RtlUIntAdd(0, v775, (int *)&dwBytes) < 0 )
      goto LABEL_676;
    if ( (int)RtlUIntAdd(v441, v436, (int *)&v775) < 0 )
      goto LABEL_676;
    v821 = v775;
    v442 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes);
    if ( (v444 | v442) < 0 )
      goto LABEL_676;
    if ( (int)RtlUIntAdd(v443, v440, (int *)&v775) < 0 )
      goto LABEL_676;
    v821 = v775;
    v445 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes);
    if ( (v447 | v445) < 0 )
      goto LABEL_676;
    if ( (int)RtlUIntAdd(v446, v446 + 4, (int *)&v775) < 0 )
      goto LABEL_676;
    v821 = v775;
    v448 = RtlUIntAdd(dwBytes, v775, (int *)&dwBytes);
    if ( (v449 | v448) < 0 )
      goto LABEL_676;
    v792[2] = dwBytes;
    v450 = dwBytes;
    v451 = GetProcessHeap();
    v452 = HeapAlloc(v451, 8u, v450);
    if ( !v452 )
      goto LABEL_676;
    v793 = v452;
    v792[1] = 0;
    v863 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&v798) < 0
      || v453 + 2 > (unsigned int *)((char *)v453 + (unsigned int)v792[2]) )
    {
      goto LABEL_676;
    }
    v455 = v798;
    *v453 = v454;
    *v455 = v863;
    v456 = ++v792[1];
    if ( (_DWORD)v436 )
    {
      if ( !v793 )
      {
        if ( (int)RtlUIntAdd(v454, v436, (int *)&v775) < 0 )
          goto LABEL_676;
        v864 = v775;
        if ( (int)RtlUIntAdd(v792[2], v775, &v792[2]) < 0 )
          goto LABEL_676;
        v456 = ++v792[1];
        goto LABEL_658;
      }
      v457 = (int *)v793;
      v796 = v793;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v457, (int *)&v775) >= 0 )
        {
          v864 = v775;
          if ( (int)RtlULongLongAdd(v458, (unsigned int)v775, (unsigned __int64 *)&v796) < 0 )
            break;
          v457 = (int *)v796;
          if ( v460 + 1 >= v459 )
            goto LABEL_653;
        }
        goto LABEL_676;
      }
LABEL_653:
      v461 = RtlULongLongAdd((unsigned __int64)v457, 4LL, (unsigned __int64 *)&v798);
      if ( v461 < 0 || (char *)v462 + v436 + 4 > (char *)v793 + (unsigned int)v792[2] )
        goto LABEL_676;
      v463 = v798;
      *v462 = v436;
      memcpy_0(v463, v435, v436);
      v454 = 4;
      v456 = ++v792[1];
    }
    else
    {
      v461 = -1073741811;
    }
    if ( v461 < 0 )
      goto LABEL_676;
LABEL_658:
    if ( v440 )
    {
      if ( !v793 )
      {
        if ( (int)RtlUIntAdd(v454, v440, (int *)&v775) < 0 )
          goto LABEL_676;
        v865 = v775;
        if ( (int)RtlUIntAdd(v792[2], v775, &v792[2]) < 0 )
          goto LABEL_676;
        v456 = ++v792[1];
        goto LABEL_673;
      }
      v465 = (int *)v793;
      v796 = v793;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v465, (int *)&v775) >= 0 )
        {
          v865 = v775;
          if ( (int)RtlULongLongAdd(v466, (unsigned int)v775, (unsigned __int64 *)&v796) < 0 )
            break;
          v465 = (int *)v796;
          if ( v468 + 1 >= v467 )
            goto LABEL_667;
        }
        goto LABEL_676;
      }
LABEL_667:
      v469 = RtlULongLongAdd((unsigned __int64)v465, 4LL, (unsigned __int64 *)&v798);
      if ( v469 < 0 || (char *)v470 + v440 + 4 > (char *)v793 + (unsigned int)v792[2] )
        goto LABEL_676;
      v471 = v798;
      *v470 = v440;
      memcpy_0(v471, v439, v440);
      v456 = ++v792[1];
    }
    else
    {
      v469 = -1073741811;
    }
    if ( v469 < 0 )
      goto LABEL_676;
    v464 = 4;
LABEL_673:
    v900 = v899;
    if ( v793 )
    {
      v473 = (int *)v793;
      v796 = v793;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v473, (int *)&v775) >= 0 )
        {
          v866 = v775;
          if ( (int)RtlULongLongAdd(v474, (unsigned int)v775, (unsigned __int64 *)&v796) < 0 )
            break;
          v473 = (int *)v796;
          if ( v476 + 1 >= v475 )
            goto LABEL_681;
        }
        goto LABEL_676;
      }
LABEL_681:
      if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (unsigned __int64 *)&v798) < 0
        || v477 + 3 > (_DWORD *)((char *)v793 + (unsigned int)v792[2]) )
      {
        goto LABEL_676;
      }
      v478 = v798;
      *v477 = 8;
      *v478 = v900;
    }
    else
    {
      if ( (int)RtlUIntAdd(v464, 8, (int *)&v775) < 0 )
        goto LABEL_676;
      v866 = v775;
      if ( (int)RtlUIntAdd(v792[2], v775, &v792[2]) < 0 )
        goto LABEL_676;
    }
    ++v792[1];
    if ( (int)RtlUIntAdd(v472, v472, (int *)&v775) >= 0 )
    {
      v843 = v775;
      v792[0] = v775;
      if ( (int)RtlUIntAdd(v479, 8, (int *)&v775) >= 0 )
      {
        v843 = v775;
        if ( (int)RtlUIntAdd(v480, v775, v792) >= 0 )
        {
          v795 = 0LL;
          v481 = 0;
          v841 = 0LL;
          v805 = 0LL;
          v482 = 0LL;
          LODWORD(v775) = 0;
          v483 = 0LL;
          v837 = 0LL;
          v800 = 0;
          v796 = 0LL;
          v922 = 0LL;
          v812 = 0;
          v875 = __rdtsc();
          v804 = 8;
          v484 = RtlUIntAdd(8u, v792[2], (int *)&v804);
          if ( v484 >= 0 )
          {
            v486 = (v804 + 7) & 0xFFFFFFF8;
            if ( v486 >= v804 )
            {
              v804 = (v804 + 7) & 0xFFFFFFF8;
              v487 = v486;
              v488 = GetProcessHeap();
              v489 = HeapAlloc(v488, 8u, v487);
              if ( v489 )
              {
                v779 = (size_t)v489;
                *v489 = v792[1];
                v484 = RtlULongLongAdd((unsigned __int64)v489, 4LL, &v779);
                if ( v484 < 0
                  || (v491 = v779, *(_DWORD *)v779 = v792[2], v484 = RtlULongLongAdd(v491, v490, &v779), v484 < 0) )
                {
                  v485 = 0LL;
                }
                else
                {
                  *(_QWORD *)((char *)v489 + v804 - 8) = v875;
                  memcpy_0((void *)v779, v793, (unsigned int)v792[2]);
                  v481 = v804;
                  v485 = v489;
                  v795 = v489;
                  v489 = 0LL;
                }
                if ( v489 )
                {
                  v492 = GetProcessHeap();
                  HeapFree(v492, 0, v489);
                  v485 = v795;
                }
              }
              else
              {
                v484 = -1073741801;
                v485 = 0LL;
              }
            }
            else
            {
              v484 = -1073741675;
            }
          }
          v493 = v484 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_817;
          v902 = 0LL;
          v903 = 0LL;
          v904 = 0LL;
          v905 = 0LL;
          v857 = 0LL;
          v901 = 0LL;
          if ( v485 )
          {
            v495 = v481;
            v810 = (LPVOID)v481;
            if ( v481 && (v496 = DirectUI::HAlloc((DirectUI *)(v481 + 8LL)), v779 = (size_t)v496, (v497 = v496) != 0LL) )
            {
              v498 = (unsigned __int8 *)v795;
              v499 = 0;
              LOBYTE(v778) = 0;
              v500 = 0LL;
              if ( v495 )
              {
                do
                  v499 ^= *((_BYTE *)v795 + v500++);
                while ( v500 < v495 );
                LOBYTE(v778) = v499;
              }
              v789 = 0;
              j = 0xC81ECB17B1B54A58uLL;
              v501 = -1;
              v785 = -1;
              LODWORD(v790) = 0;
              v502 = v496;
              LODWORD(dwBytes) = 0;
              v503 = 0;
              v504 = v495 & 7;
              if ( (v495 & 7) != 0 )
              {
                v505 = 0;
                LODWORD(v790) = 0;
                LODWORD(dwBytes) = 0;
                v506 = 56;
                do
                {
                  v507 = (size_t)(v498 + 1);
                  v508 = *v498;
                  pcchLength = v507;
                  if ( v503 >= 4 )
                  {
                    v509 = dwBytes;
                    v505 |= v508 << v506;
                  }
                  else
                  {
                    v509 = (v508 << (v506 - 32)) | dwBytes;
                    LODWORD(dwBytes) = v509;
                  }
                  v498 = (unsigned __int8 *)pcchLength;
                  ++v503;
                  v506 -= 8;
                }
                while ( v503 < v504 );
                LODWORD(v790) = v505;
                v510 = v505 ^ 0x42F6B18D;
                v503 = v509 ^ 0xB17A307A;
                v785 = v510;
                v789 = v509 ^ 0xB17A307A;
                v511 = 0;
                if ( (v495 & 7) != 0 )
                {
                  do
                  {
                    if ( v511 >= 4 )
                    {
                      v510 = __ROL4__(v510, 8);
                      *v502 = v510;
                    }
                    else
                    {
                      v503 = __ROL4__(v503, 8);
                      *v502 = v503;
                    }
                    ++v511;
                    ++v502;
                  }
                  while ( v511 < v504 );
                  v503 = v789;
                  v510 = v785;
                }
                v512 = v504 - 4;
                if ( v512 <= 0 )
                {
                  v501 = 0;
                  v785 = 0;
                  if ( v512 < 0 )
                  {
                    v503 = (unsigned int)v503 >> (-8 * v512) << (-8 * v512);
                    v789 = v503;
                  }
                }
                else
                {
                  v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
                  v785 = v501;
                }
              }
              v513 = v495 >> 3;
              if ( v495 >> 3 )
              {
                v514 = v502 + 7;
                v515 = WORD2(j);
                v516 = v498 + 2;
                v517 = v790;
                v518 = v513;
                v519 = dwBytes;
                v520 = HIWORD(HIDWORD(j));
                do
                {
                  v521 = *(v516 - 1) | (*(v516 - 2) << 8);
                  v522 = v516[2] << 8;
                  v523 = *v516;
                  v516 += 8;
                  v524 = *(v516 - 7) | ((v523 | (v521 << 8)) << 8);
                  v525 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v522) << 8)) << 8);
                  v526 = v525 ^ v501;
                  v527 = v524 ^ HIDWORD(j) ^ (v526 - 19032) ^ v503;
                  v528 = (__ROR4__(v527, 7) + WORD1(j) * __ROR4__(v527 ^ HIDWORD(j), 15)) ^ v526;
                  v529 = (v515 * __ROR4__(v528 - 1313519016, 9) - __ROR4__(v528, 10)) ^ v527;
                  v530 = (__ROL4__(v529, 5) + v520 * __ROL4__(v515 ^ v529, 4)) ^ v528;
                  v531 = (HIDWORD(j) - (v530 ^ 0xB1B54A58)) ^ v529;
                  v532 = (WORD1(j) * (v531 - 19032) - (v531 >> 6)) ^ v530;
                  v533 = (19032 * (v515 ^ __ROR4__(v532, 15))) ^ v531;
                  v534 = (v515 * (v520 + __ROR4__(~v533, 3))) ^ v532;
                  v535 = (v534 - HIDWORD(j) - 19032) ^ v533;
                  v536 = (WORD1(j) * (v520 ^ v535)) ^ __ROR4__(v535, 10) ^ v534;
                  v537 = __ROR4__(v536, 3) ^ (v515 * __ROL4__(v536 ^ 0x4A58, 6)) ^ v535;
                  v538 = (19032 * (__ROR4__(v537, 15) - v520)) ^ v536;
                  v539 = (v538 >> 15) ^ (19032 * __ROL4__(v538 - v515, 3)) ^ (v538 >> 1) ^ (19032 * (v520 ^ v538)) ^ v537;
                  v540 = (WORD1(j) * (v539 - v515) - (v539 >> 13)) ^ v538;
                  v541 = __ROR4__(v540, 11) ^ (v515 * __ROR4__(-1313519016 - v540, 9)) ^ v539;
                  v542 = (v541 - v520 + 1313519016) ^ v540;
                  v543 = (19032 * (v542 ^ WORD1(j)) - __ROR4__(v542, 7)) ^ v541;
                  v544 = (WORD1(j) * __ROL4__(v520 ^ v543, 4) - __ROR4__(v543, 16)) ^ v542;
                  v545 = (__ROR4__(v544, 4) + v515 * __ROR4__(-1313519016 - v544, 10)) ^ v543;
                  v546 = __ROR4__(v545, 9) ^ (v520 * __ROR4__(v545 + 1313519016, 4)) ^ v544;
                  v547 = (19032 * __ROL4__(v546 ^ HIDWORD(j), 8) - __ROL4__(v546, 2)) ^ v545;
                  v548 = (WORD1(j) * __ROR4__(HIDWORD(j) - v547, 11) - __ROR4__(v547, 12)) ^ v546;
                  v549 = (v548 >> 8) ^ (v515 * (WORD1(j) ^ v548)) ^ v547;
                  v789 = v519 ^ v549;
                  v519 = v524;
                  v785 = v548 ^ v549 ^ v517 ^ HIDWORD(j) ^ 0xB1B54A58;
                  v517 = v525;
                  *(v514 - 4) = v789;
                  v789 = __ROR4__(v789, 8);
                  *v514 = v785;
                  v514 += 8;
                  v785 = __ROR4__(v785, 8);
                  *(v514 - 13) = v789;
                  v789 = __ROR4__(v789, 8);
                  *(v514 - 9) = v785;
                  v785 = __ROR4__(v785, 8);
                  *(v514 - 14) = v789;
                  v789 = __ROR4__(v789, 8);
                  *(v514 - 10) = v785;
                  v785 = __ROR4__(v785, 8);
                  *(v514 - 15) = v789;
                  *(v514 - 11) = v785;
                  v503 = __ROR4__(v789, 8);
                  v501 = __ROR4__(v785, 8);
                  v789 = v503;
                  v785 = v501;
                  --v518;
                }
                while ( v518 );
                v499 = v778;
                v0 = 0;
                v6 = v774;
                v482 = 0LL;
                v495 = (unsigned __int64)v810;
                v483 = 0LL;
                v497 = (char *)v779;
              }
              v550 = v495 + 8;
              *(_QWORD *)&v497[v495] = v499;
              v857 = v497;
              v901 = (char *)(v495 + 8);
              v902 = &qword_1805F9888;
              v903 = 8LL;
              v905 = 160LL;
              v904 = xmmword_1805F97E0;
              v551 = GetProcessHeap();
              v552 = HeapAlloc(v551, 8u, 0x30uLL);
              v553 = v552;
              if ( v552 )
              {
                *v552 = v550;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, v550);
                if ( !v555 )
                  goto LABEL_732;
                *((_QWORD *)v553 + 1) = v555;
                memcpy_0(v555, v497, v550);
                v553[4] = 160;
                v556 = GetProcessHeap();
                v557 = HeapAlloc(v556, 8u, 0xA0uLL);
                if ( !v557 )
                  goto LABEL_732;
                *((_QWORD *)v553 + 3) = v557;
                *v557 = xmmword_1805F97E0[0];
                v557[1] = xmmword_1805F97E0[1];
                v557[2] = xmmword_1805F97E0[2];
                v557[3] = xmmword_1805F97E0[3];
                v557[4] = xmmword_1805F97E0[4];
                v557[5] = xmmword_1805F97E0[5];
                v557[6] = xmmword_1805F97E0[6];
                v557[7] = xmmword_1805F97E0[7];
                v557[8] = xmmword_1805F97E0[8];
                v557[9] = xmmword_1805F97E0[9];
                v553[8] = 8;
                v558 = GetProcessHeap();
                v559 = HeapAlloc(v558, 8u, 8uLL);
                if ( v559 )
                {
                  *((_QWORD *)v553 + 5) = v559;
                  v483 = v553;
                  *v559 = qword_1805F9888;
                  v494 = 0;
                  v553 = 0LL;
                }
                else
                {
LABEL_732:
                  v494 = -1073741801;
                }
                if ( v553 )
                {
                  v560 = (void *)*((_QWORD *)v553 + 1);
                  if ( v560 )
                  {
                    v561 = GetProcessHeap();
                    HeapFree(v561, 0, v560);
                    *((_QWORD *)v553 + 1) = 0LL;
                  }
                  v562 = (void *)*((_QWORD *)v553 + 3);
                  if ( v562 )
                  {
                    v563 = GetProcessHeap();
                    HeapFree(v563, 0, v562);
                    *((_QWORD *)v553 + 3) = 0LL;
                  }
                  v564 = (void *)*((_QWORD *)v553 + 5);
                  if ( v564 )
                  {
                    v565 = GetProcessHeap();
                    HeapFree(v565, 0, v564);
                    *((_QWORD *)v553 + 5) = 0LL;
                  }
                  v566 = GetProcessHeap();
                  HeapFree(v566, 0, v553);
                }
              }
              else
              {
                v494 = -1073741801;
              }
              if ( v494 >= 0 )
              {
                v841 = v483;
                v483 = 0LL;
              }
            }
            else
            {
              v494 = -1073741823;
            }
            v567 = v857;
            if ( v857 )
            {
              v568 = GetProcessHeap();
              HeapFree(v568, 0, v567);
              v857 = 0LL;
            }
            if ( v483 )
            {
              v569 = (void *)*((_QWORD *)v483 + 1);
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                *((_QWORD *)v483 + 1) = 0LL;
              }
              v571 = (void *)*((_QWORD *)v483 + 3);
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                *((_QWORD *)v483 + 3) = 0LL;
              }
              v573 = (void *)*((_QWORD *)v483 + 5);
              if ( v573 )
              {
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v573);
                *((_QWORD *)v483 + 5) = 0LL;
              }
              v575 = GetProcessHeap();
              HeapFree(v575, 0, v483);
            }
          }
          else
          {
            v494 = -1073741811;
          }
          v493 = v494 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_816;
          v576 = (const void **)v841;
          LODWORD(dwBytes) = 4;
          v577 = RtlUIntAdd(4u, *(_DWORD *)v841, (int *)&dwBytes);
          if ( v577 < 0
            || (v577 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v577 < 0)
            || (v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v576 + 4), (int *)&dwBytes), v577 < 0)
            || (v577 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v577 < 0) )
          {
            v578 = v813;
          }
          else
          {
            v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v576 + 8), (int *)&dwBytes);
            v578 = v813;
            if ( v577 >= 0 )
              v578 = dwBytes;
            v813 = v578;
          }
          if ( v577 >= 0 )
          {
            v579 = v578;
            v580 = GetProcessHeap();
            v581 = HeapAlloc(v580, 8u, v579);
            if ( v581 )
            {
              *v581 = *(_DWORD *)v576;
              v790 = (SIZE_T)v581;
              v577 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v790);
              if ( v577 >= 0 )
              {
                memcpy_0((void *)v790, v576[1], *(unsigned int *)v576);
                v577 = RtlULongLongAdd(v790, *(unsigned int *)v576, &v790);
                if ( v577 >= 0 )
                {
                  v582 = v790;
                  *(_DWORD *)v790 = *((_DWORD *)v576 + 4);
                  v577 = RtlULongLongAdd(v582, 4LL, &v790);
                  if ( v577 >= 0 )
                  {
                    memcpy_0((void *)v790, v576[3], *((unsigned int *)v576 + 4));
                    v577 = RtlULongLongAdd(v790, *((unsigned int *)v576 + 4), &v790);
                    if ( v577 >= 0 )
                    {
                      v583 = v790;
                      *(_DWORD *)v790 = *((_DWORD *)v576 + 8);
                      v577 = RtlULongLongAdd(v583, 4LL, &v790);
                      if ( v577 >= 0 )
                      {
                        memcpy_0((void *)v790, v576[5], *((unsigned int *)v576 + 8));
                        v577 = RtlULongLongAdd(v790, *((unsigned int *)v576 + 8), &v790);
                        if ( v577 >= 0 )
                        {
                          v805 = v581;
                          v581 = 0LL;
                          LODWORD(v775) = v813;
                        }
                      }
                    }
                  }
                }
              }
              if ( v581 )
              {
                v584 = GetProcessHeap();
                HeapFree(v584, 0, v581);
              }
            }
            else
            {
              v577 = -1073741801;
            }
          }
          v493 = v577 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_816;
          v906 = 0LL;
          v844 = 0;
          v907 = 0LL;
          v845 = 0;
          v816 = 8;
          v585 = RtlUIntAdd(8u, v792[0], (int *)&v816);
          v493 = v585 | 0x10000000;
          if ( v585 >= 0 )
          {
            v587 = (v816 + 7) & 0xFFFFFFF8;
            if ( v587 >= v816 )
            {
              v833 = (v816 + 7) & 0xFFFFFFF8;
              v588 = RtlUIntAdd(v587, v586, (int *)&v833);
              v589 = v834;
              v493 = v588;
              if ( v588 >= 0 )
                v589 = v833;
              v834 = v589;
            }
            else
            {
              v493 = -1073741675;
            }
            if ( v493 < 0 )
              goto LABEL_816;
            if ( !v793 || v792[1] <= 1u )
              goto LABEL_811;
            v590 = (unsigned int *)v793;
            v591 = 0;
            j = (unsigned __int64)v793;
            while ( 1 )
            {
              v592 = *v590;
              v493 = RtlULongLongAdd((unsigned __int64)v590, 4LL, &j);
              if ( v493 < 0 )
                break;
              v493 = RtlULongLongAdd(j, v592, &j);
              if ( v493 < 0 )
                break;
              v590 = (unsigned int *)j;
              if ( ++v591 )
              {
                v593 = *(_DWORD *)j;
                v493 = RtlULongLongAdd(j, 4LL, &j);
                if ( v493 >= 0 )
                {
                  v594 = j;
                  v844 = v593;
                  if ( !v593 )
                    v594 = 0LL;
                  v906 = v594;
                }
                break;
              }
            }
            if ( v493 < 0 )
              goto LABEL_816;
            if ( v792[1] > 2u )
            {
              v595 = (unsigned int *)v793;
              v596 = 0;
              j = (unsigned __int64)v793;
              while ( 1 )
              {
                v597 = *v595;
                v493 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &j);
                if ( v493 < 0 )
                  break;
                v493 = RtlULongLongAdd(j, v597, &j);
                if ( v493 < 0 )
                  break;
                v595 = (unsigned int *)j;
                if ( (unsigned int)++v596 >= 2 )
                {
                  v599 = *(_DWORD *)j;
                  v493 = RtlULongLongAdd(j, 4LL, &j);
                  if ( v493 >= 0 )
                  {
                    v600 = j;
                    v845 = v599;
                    if ( !v599 )
                      v600 = 0LL;
                    v907 = v600;
                  }
                  break;
                }
              }
              if ( v493 < 0 )
                goto LABEL_816;
              LODWORD(dwBytes) = 4;
              v493 = RtlUIntAdd(4u, v598, (int *)&dwBytes);
              if ( v493 < 0
                || (v493 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, v601, (int *)&dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v493 < 0) )
              {
                v603 = v835;
              }
              else
              {
                v493 = RtlUIntAdd(dwBytes, v602, (int *)&dwBytes);
                v603 = v835;
                if ( v493 >= 0 )
                  v603 = dwBytes;
                v835 = v603;
              }
              if ( v493 < 0 )
                goto LABEL_816;
              if ( v603 > 0x400000 )
              {
                v493 = -2147418113;
LABEL_816:
                v483 = 0LL;
LABEL_817:
                v604 = v795;
                if ( v795 )
                {
                  v605 = GetProcessHeap();
                  HeapFree(v605, 0, v604);
                }
                v606 = v841;
                if ( v841 )
                {
                  v607 = (void *)*((_QWORD *)v841 + 1);
                  if ( v607 )
                  {
                    v608 = GetProcessHeap();
                    HeapFree(v608, 0, v607);
                    v606[1] = 0LL;
                  }
                  v609 = (void *)v606[3];
                  if ( v609 )
                  {
                    v610 = GetProcessHeap();
                    HeapFree(v610, 0, v609);
                    v606[3] = 0LL;
                  }
                  v611 = (void *)v606[5];
                  if ( v611 )
                  {
                    v612 = GetProcessHeap();
                    HeapFree(v612, 0, v611);
                    v606[5] = 0LL;
                  }
                  v613 = GetProcessHeap();
                  HeapFree(v613, 0, v606);
                  v841 = 0LL;
                }
                v614 = v805;
                if ( v805 )
                {
                  v615 = GetProcessHeap();
                  HeapFree(v615, 0, v614);
                }
                v616 = v837;
                if ( v837 )
                {
                  v617 = GetProcessHeap();
                  HeapFree(v617, 0, v616);
                }
                if ( v482 )
                {
                  v618 = (void *)v482[1];
                  if ( v618 )
                  {
                    v619 = GetProcessHeap();
                    HeapFree(v619, 0, v618);
                    v482[1] = 0LL;
                  }
                  v620 = (void *)v482[3];
                  if ( v620 )
                  {
                    v621 = GetProcessHeap();
                    HeapFree(v621, 0, v620);
                    v482[3] = 0LL;
                  }
                  v622 = (void *)v482[5];
                  if ( v622 )
                  {
                    v623 = GetProcessHeap();
                    HeapFree(v623, 0, v622);
                    v482[5] = 0LL;
                  }
                  v624 = GetProcessHeap();
                  HeapFree(v624, 0, v482);
                }
                if ( v483 )
                {
                  v625 = GetProcessHeap();
                  HeapFree(v625, 0, v483);
                }
                if ( v493 >= 0 )
                {
                  if ( (_DWORD)v839 )
                  {
                    v626 = (unsigned int *)v840;
                    if ( v840 )
                    {
                      pcchLength = (size_t)v840;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v840, 4LL, &pcchLength) >= 0 )
                      {
                        v630 = (int *)pcchLength;
                        v909 = v628;
                        if ( !v628 )
                          v630 = 0LL;
                        v919 = v630;
                        if ( v628 == (_DWORD)v629 )
                        {
                          v823 = *v630;
                          if ( v823 >= 0 && v627 > 1 )
                          {
                            for ( j = (unsigned __int64)v626;
                                  (int)RtlULongLongAdd((unsigned __int64)v626, v629, &j) >= 0
                               && (int)RtlULongLongAdd(j, *v626, &j) >= 0;
                                  v626 = (unsigned int *)j )
                            {
                              if ( v631 != -1 )
                              {
                                if ( (int)RtlULongLongAdd(j, v629, &j) >= 0 )
                                {
                                  v766 = (_QWORD *)j;
                                  v878 = v765;
                                  if ( !v765 )
                                    v766 = 0LL;
                                  v918 = v766;
                                  if ( v765 == 8 )
                                    v920 = *v766;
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
                v431 = v777;
                v432 = v776;
                goto LABEL_1035;
              }
              v800 = v603;
            }
            else
            {
LABEL_811:
              v493 = -1073741811;
            }
          }
          if ( v493 < 0 )
            goto LABEL_816;
          v632 = v800;
          v633 = GetProcessHeap();
          v634 = HeapAlloc(v633, 8u, v632);
          v635 = v634;
          if ( !v634 )
          {
            v493 = -805306345;
            goto LABEL_816;
          }
          v837 = v634;
          if ( !v805 )
          {
            v493 = -2147024809;
            goto LABEL_816;
          }
          v910[0] = v805;
          v911 = v775;
          v912 = v800;
          v910[1] = v634;
          v913 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v636 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v637 = ((__int64 (__fastcall *)(__int64, _QWORD *))v636)(134LL, v910);
            v638 = v800;
            v493 = v637 | 0x10000000;
            if ( v637 >= 0 )
              v638 = v912;
            v800 = v638;
          }
          else
          {
            v639 = GetLastError();
            v493 = v639;
            if ( v639 > 0 )
              v493 = (unsigned __int16)v639 | 0x80070000;
            if ( v493 >= 0 )
              v493 = -2147467259;
            v638 = v800;
          }
          if ( v493 == -805306333 )
          {
            v493 = -2147024774;
            goto LABEL_816;
          }
          if ( v493 < 0 )
            goto LABEL_816;
          pcchLength = 0LL;
          if ( v638 < 4 )
            goto LABEL_914;
          v640 = (unsigned int)*v635;
          LODWORD(v775) = *v635;
          v641 = -1LL;
          if ( v635 + 1 >= v635 )
            v641 = (unsigned __int64)(v635 + 1);
          v642 = v635 + 1 < v635 ? 0xC0000095 : 0;
          if ( v635 + 1 >= v635 )
          {
            if ( v638 - 4 < (unsigned int)v640 )
              goto LABEL_914;
            v643 = -1LL;
            if ( v641 + v640 >= v641 )
              v643 = v641 + v640;
            v642 = v641 + v640 < v641 ? 0xC0000095 : 0;
            if ( v641 + v640 >= v641 )
            {
              v644 = -1;
              if ( (unsigned int)(v640 + 4) >= 4 )
                v644 = v640 + 4;
              v642 = (unsigned int)v640 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( (unsigned int)(v640 + 4) >= 4 )
              {
                if ( v638 - v644 < 4 )
                  goto LABEL_914;
                v645 = *(unsigned int *)v643;
                v792[0] = *(_DWORD *)v643;
                v646 = -1LL;
                if ( v643 + 4 >= v643 )
                  v646 = v643 + 4;
                v642 = v643 + 4 < v643 ? 0xC0000095 : 0;
                if ( v643 + 4 >= v643 )
                {
                  v647 = v644 + 4;
                  v648 = -1;
                  if ( v644 + 4 >= v644 )
                    v648 = v644 + 4;
                  v642 = v647 < v644 ? 0xC0000095 : 0;
                  if ( v647 >= v644 )
                  {
                    if ( v638 - v648 < (unsigned int)v645 )
                      goto LABEL_914;
                    v649 = -1LL;
                    if ( v645 + v646 >= v646 )
                      v649 = v645 + v646;
                    v642 = v645 + v646 < v646 ? 0xC0000095 : 0;
                    if ( v645 + v646 >= v646 )
                    {
                      v650 = v648 + v645;
                      v651 = -1;
                      if ( v648 + (unsigned int)v645 >= v648 )
                        v651 = v648 + v645;
                      v642 = v650 < v648 ? 0xC0000095 : 0;
                      if ( v650 >= v648 )
                      {
                        if ( v638 - v651 < 4 )
                          goto LABEL_914;
                        v652 = *(_DWORD *)v649;
                        LODWORD(v790) = *(_DWORD *)v649;
                        v653 = -1LL;
                        if ( v649 + 4 >= v649 )
                          v653 = v649 + 4;
                        v642 = v649 + 4 < v649 ? 0xC0000095 : 0;
                        v797 = (void *)v653;
                        if ( v649 + 4 >= v649 )
                        {
                          v654 = v651 + 4;
                          v655 = -1;
                          if ( v651 + 4 >= v651 )
                            v655 = v651 + 4;
                          v642 = v654 < v651 ? 0xC0000095 : 0;
                          if ( v654 >= v651 )
                          {
                            if ( v638 - v655 < v652 )
                              goto LABEL_914;
                            v656 = v655 + v652;
                            v657 = -1;
                            if ( v655 + v652 >= v655 )
                              v657 = v655 + v652;
                            v642 = v656 < v655 ? 0xC0000095 : 0;
                            if ( v656 >= v655 )
                            {
                              if ( v638 == v657 && v652 + (_DWORD)v645 + (_DWORD)v640 + 12LL == v638 )
                              {
                                v658 = GetProcessHeap();
                                v659 = HeapAlloc(v658, 8u, 0x30uLL);
                                v660 = v659;
                                if ( !v659 )
                                {
                                  v642 = -1073741801;
LABEL_937:
                                  v482 = (_QWORD *)pcchLength;
                                  v681 = 0LL;
                                  if ( v642 < 0 )
                                  {
                                    v681 = (_QWORD *)pcchLength;
                                    v482 = 0LL;
                                  }
                                  v796 = v482;
                                  if ( v681 )
                                  {
                                    v682 = (void *)v681[1];
                                    if ( v682 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v682);
                                      v681[1] = 0LL;
                                    }
                                    v684 = (void *)v681[3];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v681[3] = 0LL;
                                    }
                                    v686 = (void *)v681[5];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v681[5] = 0LL;
                                    }
                                    v688 = GetProcessHeap();
                                    HeapFree(v688, 0, v681);
                                    v796 = v482;
                                  }
                                  goto LABEL_947;
                                }
                                if ( v641 )
                                {
                                  v661 = v775;
                                  *(_DWORD *)v660 = v775;
                                  v662 = v661;
                                  v663 = GetProcessHeap();
                                  v664 = HeapAlloc(v663, 8u, v662);
                                  if ( !v664 )
                                    goto LABEL_918;
                                  v660[1] = v664;
                                  memcpy_0(v664, (const void *)v641, v662);
                                }
                                else
                                {
                                  *v659 = 0;
                                  *((_QWORD *)v659 + 1) = 0LL;
                                }
                                if ( v646 )
                                {
                                  v665 = v792[0];
                                  *((_DWORD *)v660 + 4) = v792[0];
                                  v666 = v665;
                                  v667 = GetProcessHeap();
                                  v668 = HeapAlloc(v667, 8u, v666);
                                  if ( !v668 )
                                    goto LABEL_918;
                                  v660[3] = v668;
                                  memcpy_0(v668, (const void *)v646, v666);
                                }
                                else
                                {
                                  *((_DWORD *)v660 + 4) = 0;
                                  v660[3] = 0LL;
                                }
                                v669 = v797;
                                if ( !v797 )
                                {
                                  *((_DWORD *)v660 + 8) = 0;
                                  v660[5] = 0LL;
                                  goto LABEL_928;
                                }
                                v670 = v790;
                                *((_DWORD *)v660 + 8) = v790;
                                v671 = v670;
                                v672 = GetProcessHeap();
                                v673 = HeapAlloc(v672, 8u, v671);
                                if ( v673 )
                                {
                                  v660[5] = v673;
                                  memcpy_0(v673, v669, v671);
LABEL_928:
                                  pcchLength = (size_t)v660;
                                  v642 = 0;
                                  v660 = 0LL;
LABEL_929:
                                  if ( v660 )
                                  {
                                    v674 = (void *)v660[1];
                                    if ( v674 )
                                    {
                                      v675 = GetProcessHeap();
                                      HeapFree(v675, 0, v674);
                                      v660[1] = 0LL;
                                    }
                                    v676 = (void *)v660[3];
                                    if ( v676 )
                                    {
                                      v677 = GetProcessHeap();
                                      HeapFree(v677, 0, v676);
                                      v660[3] = 0LL;
                                    }
                                    v678 = (void *)v660[5];
                                    if ( v678 )
                                    {
                                      v679 = GetProcessHeap();
                                      HeapFree(v679, 0, v678);
                                      v660[5] = 0LL;
                                    }
                                    v680 = GetProcessHeap();
                                    HeapFree(v680, 0, v660);
                                  }
                                  goto LABEL_937;
                                }
LABEL_918:
                                v642 = -1073741801;
                                goto LABEL_929;
                              }
LABEL_914:
                              v642 = -1073741762;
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
LABEL_947:
          v493 = v642 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_816;
          v827 = 0LL;
          v689 = 0LL;
          v876 = 0LL;
          if ( !v482 || (v690 = v482[1], (v779 = v690) == 0) || !*(_DWORD *)v482 )
          {
            v493 = -805306355;
            goto LABEL_816;
          }
          v691 = *(unsigned int *)v482;
          LODWORD(v775) = 0;
          if ( !v691 )
            goto LABEL_986;
          v692 = v691 - 8;
          pcchLength = v692;
          v810 = DirectUI::HAlloc((DirectUI *)v692);
          v694 = (DirectUI *)v810;
          if ( !v810 )
          {
            v689 = (unsigned __int64)v827;
            goto LABEL_986;
          }
          LOBYTE(v693) = 0;
          LOBYTE(v778) = 0;
          j = 0x7F1137FAB69605ELL;
          v695 = (unsigned __int8 *)v690;
          v696 = v810;
          v697 = 0;
          v698 = v692 & 7;
          if ( (v692 & 7) != 0 )
          {
            v787 = 0;
            v783 = -1;
            v791 = 0;
            v699 = 56;
            do
            {
              v700 = *v695;
              if ( v697 >= 4 )
              {
                v701 = (v700 << v699) | v791;
                v791 = v701;
              }
              else
              {
                v701 = v791;
                LODWORD(v689) = (v700 << (v699 - 32)) | v689;
              }
              ++v697;
              v699 -= 8;
              ++v695;
            }
            while ( v697 < v698 );
            v6 = v774;
            v702 = v689 ^ 0x92F65A5;
            v703 = v701 ^ 0x699A899C;
            v787 = v689 ^ 0x92F65A5;
            v704 = 0;
            v783 = v701 ^ 0x699A899C;
            if ( (v692 & 7) != 0 )
            {
              do
              {
                if ( v704 >= 4 )
                {
                  v703 = __ROL4__(v703, 8);
                  *v696 = v703;
                }
                else
                {
                  v702 = __ROL4__(v702, 8);
                  *v696 = v702;
                }
                ++v704;
                ++v696;
              }
              while ( v704 < v698 );
              v702 = v787;
              v703 = v783;
            }
            v705 = v698 - 4;
            if ( v698 - 4 > 0 )
            {
              v697 = v703 >> (8 * (4 - v705)) << (8 * (4 - v705));
              v783 = v697;
              goto LABEL_972;
            }
            v783 = 0;
            v697 = 0;
            if ( v705 >= 0 )
            {
LABEL_972:
              v706 = v692 >> 3;
              if ( v692 >> 3 )
              {
                v707 = HIDWORD(j);
                v708 = v696 + 7;
                v709 = WORD2(j);
                v710 = HIWORD(HIDWORD(j));
                v711 = v695 + 2;
                v712 = v706;
                do
                {
                  v713 = *(v711 - 1) | (*(v711 - 2) << 8);
                  v714 = v711[2] << 8;
                  v715 = *v711;
                  v711 += 8;
                  v716 = *(v711 - 7) | ((v715 | (v713 << 8)) << 8);
                  v717 = v716 ^ v702;
                  v718 = *(v711 - 3) | ((*(v711 - 4) | ((*(v711 - 5) | v714) << 8)) << 8);
                  v719 = v697 ^ v718 ^ v707 ^ v717 ^ 0xAB69605E;
                  v720 = (__ROL4__(v719, 10) + v709 * __ROL4__(v719 + 1419157410, 5)) ^ v717;
                  v721 = (WORD1(j) * __ROR4__(v720 + v707, 9) - __ROL4__(v720, 2)) ^ v719;
                  v722 = (24670 * (v721 - v709) - (v721 >> 13)) ^ v720;
                  v723 = (v710 * __ROL4__(v722 ^ WORD1(j), 6) - __ROL4__(v722, 2)) ^ v721;
                  v724 = (v707 - (v723 ^ 0xAB69605E)) ^ v722;
                  v725 = (WORD1(j) * (v709 ^ v724)) ^ __ROR4__(v724, 6) ^ v723;
                  v726 = (__ROL4__(v725, 2) + 24670 * __ROR4__(v725 + v707, 15)) ^ v724;
                  v727 = (v710 * __ROR4__(v726 + 1419157410, 14) - __ROL4__(v726, 8)) ^ v725;
                  v728 = __ROR4__(v727, 10) ^ (v709 * __ROR4__(v727 ^ 0xAB69605E, 12)) ^ v726;
                  v729 = v727 ^ (v728 >> 10) ^ (WORD1(j) * (v710 ^ v728));
                  v730 = (v710 * (__ROR4__(~v729, 5) + 24670)) ^ v728;
                  v731 = v729 ^ (v730 - v710) ^ 0xAB69605E;
                  v732 = ((v731 >> 2) + v709 * __ROL4__(v731 ^ v710, 2)) ^ v730;
                  v733 = (__ROL4__(v732, 7) + WORD1(j) * __ROR4__(v732 - v707, 6)) ^ v731;
                  v734 = (24670 * (v709 ^ v733) + __ROR4__(v733, 9)) ^ v732;
                  v735 = (__ROL4__(v734, 7) + v710 * __ROL4__(v734 ^ WORD1(j), 5)) ^ v733;
                  v736 = v707 ^ v734 ^ v735 ^ 0xAB69605E;
                  v737 = (v709 * (__ROR4__(v736, 3) - WORD1(j))) ^ v735;
                  v738 = (24670 * __ROR4__(v737 - v707, 1) - __ROR4__(v737, 6)) ^ v736;
                  v739 = (__ROL4__(v738, 14) + v710 * __ROL4__(v738 - 1419157410, 3)) ^ v737;
                  v740 = (v709 * __ROL4__(v739 - 1419157410, 15) - __ROR4__(v739, 14)) ^ v738;
                  v741 = (v740 >> 3) ^ (WORD1(j) * (v740 ^ 0x605E)) ^ v739;
                  v783 = v791 ^ v741;
                  v791 = v718;
                  v742 = v689 ^ __ROL4__(v741, 2) ^ (24670 * __ROL4__(v741 ^ v707, 4));
                  LODWORD(v689) = v716;
                  v787 = v742 ^ v740;
                  *(v708 - 4) = v742 ^ v740;
                  v787 = __ROR4__(v787, 8);
                  *v708 = v783;
                  v708 += 8;
                  v783 = __ROR4__(v783, 8);
                  *(v708 - 13) = v787;
                  v787 = __ROR4__(v787, 8);
                  *(v708 - 9) = v783;
                  v783 = __ROR4__(v783, 8);
                  *(v708 - 14) = v787;
                  v787 = __ROR4__(v787, 8);
                  *(v708 - 10) = v783;
                  v783 = __ROR4__(v783, 8);
                  *(v708 - 15) = v787;
                  *(v708 - 11) = v783;
                  v702 = __ROR4__(v787, 8);
                  v697 = __ROR4__(v783, 8);
                  v787 = v702;
                  v783 = v697;
                  --v712;
                }
                while ( v712 );
                v693 = (unsigned __int8)v778;
                v0 = 0;
                v6 = v774;
                v482 = v796;
                v692 = pcchLength;
                v694 = (DirectUI *)v810;
              }
              for ( k = 0LL; k < v692; ++k )
                LOBYTE(v693) = *((_BYTE *)v694 + k) ^ v693;
              if ( (unsigned __int8)v693 == *(_QWORD *)(v692 + v779) )
              {
                v744 = v775;
                v689 = (unsigned __int64)v694;
                v827 = v694;
                v694 = 0LL;
                v876 = v692;
              }
              else
              {
                v689 = (unsigned __int64)v827;
                v744 = -1073425151;
              }
              if ( v694 )
              {
                DirectUI::HFree(v694, (void *)v693);
                v689 = (unsigned __int64)v827;
              }
              if ( v744 >= 0 )
              {
                v745 = v876;
                v483 = (int *)v689;
                v922 = v689;
                v493 = 0x10000000;
                v689 = 0LL;
                v812 = v876;
                v827 = 0LL;
LABEL_987:
                if ( v689 )
                {
                  v746 = GetProcessHeap();
                  HeapFree(v746, 0, (LPVOID)v689);
                  v745 = v812;
                  v827 = 0LL;
                }
                if ( v493 < 0 )
                  goto LABEL_817;
                v791 = 0;
                v779 = (size_t)v483;
                if ( v745 < 4 )
                  goto LABEL_1026;
                v792[0] = *v483;
                v747 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &v779);
                if ( v747 < 0 )
                  goto LABEL_999;
                v747 = RtlUIntAdd(0, v748, (int *)&v791);
                if ( v747 < 0 )
                  goto LABEL_999;
                if ( v749 - v791 < v750 )
                  goto LABEL_1026;
                v751 = *(unsigned int *)v779;
                v747 = RtlULongLongAdd(v779, v750, &v779);
                if ( v747 < 0 )
                  goto LABEL_998;
                v747 = RtlUIntAdd(v791, v752, (int *)&v791);
                if ( v747 < 0 )
                  goto LABEL_998;
                if ( v753 - v791 < (unsigned int)v751 )
                {
                  v747 = -1073741762;
LABEL_998:
                  v483 = (int *)v922;
LABEL_999:
                  v493 = v747 | 0x10000000;
                  goto LABEL_817;
                }
                v747 = RtlUIntAdd(v791, v751, (int *)&v791);
                if ( v747 < 0 )
                  goto LABEL_998;
                v755 = (void *)v779;
                if ( v922 + v754 < v779 + v751 || v754 + v922 - v779 - v751 >= 8 )
                {
                  v747 = -1073741762;
                  v483 = (int *)v922;
                  goto LABEL_999;
                }
                LODWORD(v790) = 0;
                v756 = 0LL;
                pcchLength = 0LL;
                v747 = 0;
                if ( v779 )
                {
                  v747 = RtlULongLongAdd(v779, v751, (unsigned __int64 *)&v797);
                  if ( v747 < 0 )
                  {
LABEL_1024:
                    if ( v747 < 0 )
                      goto LABEL_998;
                    v483 = (int *)v922;
                    if ( v792[0] == (_DWORD)v839 )
                      goto LABEL_999;
LABEL_1026:
                    v747 = -1073741762;
                    goto LABEL_999;
                  }
                  v758 = v797;
                  if ( v755 < v797 )
                  {
                    do
                    {
                      v747 = RtlULongLongAdd((unsigned __int64)v757, 4LL, (unsigned __int64 *)&v797);
                      if ( v747 < 0 )
                        goto LABEL_1024;
                      if ( (unsigned __int64)v797 > v760 )
                        goto LABEL_1019;
                      v761 = RtlUIntAdd(4u, *v759, (int *)&v775);
                      v747 = v761;
                      if ( v761 >= 0 )
                        v763 = v775;
                      v846 = v763;
                      if ( v761 < 0 )
                        goto LABEL_1024;
                      v747 = RtlULongLongAdd(v762, v763, (unsigned __int64 *)&v810);
                      if ( v747 < 0 )
                        goto LABEL_1024;
                      v757 = v810;
                      if ( v810 > v758 )
                        goto LABEL_1019;
                      LODWORD(v790) = v790 + 1;
                    }
                    while ( v810 < v758 );
                  }
                  if ( v757 != v758 )
                  {
LABEL_1019:
                    v747 = -1073741811;
                    goto LABEL_998;
                  }
                  v756 = 0LL;
                }
                if ( (_DWORD)v751 )
                {
                  v764 = GetProcessHeap();
                  v756 = HeapAlloc(v764, 8u, v751);
                  pcchLength = (size_t)v756;
                  if ( !v756 )
                  {
                    v747 = -1073741801;
                    goto LABEL_1024;
                  }
                  v747 = 0;
                }
                if ( v755 )
                {
                  memcpy_0(v756, v755, v751);
                  v756 = (void *)pcchLength;
                }
                v840 = v756;
                v839 = __PAIR64__(v751, v790);
                goto LABEL_1024;
              }
LABEL_986:
              v745 = v812;
              v493 = -805306367;
              v483 = 0LL;
              goto LABEL_987;
            }
            v702 = v702 >> (-8 * v705) << (-8 * v705);
          }
          else
          {
            v783 = 0;
            v702 = 0;
          }
          v787 = v702;
          goto LABEL_972;
        }
      }
    }
LABEL_676:
    v431 = v435;
    v432 = v439;
    goto LABEL_1035;
  }
LABEL_1043:
  v373 = v823;
LABEL_461:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v796);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_469;
    }
    v809 = v6;
    goto LABEL_464;
  }
  if ( v373 != 4 )
  {
LABEL_469:
    v809 = -1073418210;
    goto LABEL_464;
  }
  v923 = *v847;
LABEL_464:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v847);
  if ( v809 >= 0
    && v923
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v775) >= 0
     && (_DWORD)v775) )
  {
    return 1;
  }
  return v0;
}
