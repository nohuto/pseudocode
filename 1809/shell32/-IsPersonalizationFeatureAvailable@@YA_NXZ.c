/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800D9558
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E1060 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800E9710 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800E9C60 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800DC0F8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

bool IsPersonalizationFeatureAvailable(void)
{
  SIZE_T v0; // r14
  HLOCAL v1; // rax
  void *v2; // r13
  void *v3; // r12
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  SIZE_T v6; // rsi
  size_t v7; // r12
  HANDLE v8; // rax
  void *v9; // rax
  SIZE_T v10; // rsi
  unsigned int v11; // r13d
  int v12; // eax
  int v13; // r10d
  int v14; // r15d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // esi
  HANDLE v47; // rax
  void *v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rcx
  int v52; // eax
  int *v53; // r9
  int v54; // eax
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rdx
  void *v60; // rcx
  int *v61; // r9
  int v62; // eax
  unsigned int v63; // ecx
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rdx
  void *v69; // rcx
  int *v70; // r9
  int v71; // eax
  size_t v72; // rdx
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  int v78; // esi
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  unsigned int *v91; // r9
  unsigned int v92; // r11d
  _DWORD *v93; // rcx
  int *v94; // r9
  int v95; // eax
  unsigned int v96; // ecx
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  unsigned int v101; // r11d
  _DWORD *v102; // rcx
  int v103; // eax
  unsigned int v104; // ecx
  int v105; // r10d
  int v106; // eax
  unsigned int v107; // r10d
  int v108; // r9d
  unsigned int v109; // r11d
  int v110; // eax
  int v111; // r9d
  unsigned int v112; // r11d
  int v113; // eax
  int v114; // r9d
  unsigned int v115; // r11d
  int v116; // eax
  int v117; // r9d
  unsigned int v118; // r11d
  int v119; // eax
  int v120; // r9d
  int v121; // eax
  unsigned __int8 *v122; // rsi
  unsigned int v123; // r12d
  LPVOID *v124; // r13
  int v125; // r15d
  unsigned int v126; // eax
  unsigned int v127; // esi
  HANDLE v128; // rax
  char *v129; // rax
  char *v130; // rsi
  unsigned int v131; // r11d
  size_t v132; // rcx
  unsigned __int64 v133; // r15
  _BYTE *v134; // rax
  char *v135; // r12
  unsigned __int8 v136; // dl
  unsigned __int64 v137; // rcx
  _BYTE *v138; // r10
  int v139; // r11d
  unsigned __int8 *v140; // r8
  unsigned int v141; // esi
  unsigned int v142; // eax
  _BYTE *v143; // rdx
  size_t v144; // rdi
  unsigned __int8 *v145; // rcx
  int v146; // r13d
  int v147; // r12d
  int v148; // r14d
  int v149; // r15d
  int v150; // r10d
  int v151; // r9d
  int v152; // r11d
  int v153; // r8d
  int v154; // r11d
  int v155; // r8d
  int v156; // r11d
  unsigned int v157; // r8d
  int v158; // r11d
  int v159; // r8d
  int v160; // r11d
  int v161; // r8d
  int v162; // r11d
  int v163; // r8d
  unsigned int v164; // r11d
  unsigned int v165; // r8d
  int v166; // r11d
  int v167; // r8d
  int v168; // r11d
  int v169; // r8d
  int v170; // r11d
  int v171; // r8d
  int v172; // r11d
  int v173; // r8d
  unsigned int v174; // r11d
  int v175; // eax
  unsigned int v176; // eax
  unsigned int v177; // r15d
  HANDLE v178; // rax
  _DWORD *v179; // rax
  _DWORD *v180; // rsi
  HANDLE v181; // rax
  void *v182; // rax
  HANDLE v183; // rax
  _OWORD *v184; // rax
  HANDLE v185; // rax
  _QWORD *v186; // rax
  int v187; // r15d
  void *v188; // rsi
  HANDLE v189; // rax
  const void **v190; // r12
  int v191; // r15d
  unsigned int v192; // eax
  unsigned int v193; // esi
  HANDLE v194; // rax
  _DWORD *v195; // rax
  void *v196; // rsi
  void *v197; // rcx
  void *v198; // rcx
  int v199; // esi
  int v200; // eax
  int v201; // ecx
  unsigned int v202; // eax
  int v203; // eax
  unsigned int v204; // r9d
  unsigned int *v205; // rcx
  unsigned int v206; // r12d
  int v207; // r10d
  int v208; // r10d
  unsigned __int64 v209; // rax
  unsigned int *v210; // rcx
  unsigned int v211; // r12d
  int v212; // r9d
  int v213; // r10d
  int v214; // r10d
  unsigned __int64 v215; // rax
  int v216; // r11d
  unsigned int v217; // eax
  unsigned int v218; // esi
  HANDLE v219; // rax
  _DWORD *v220; // rax
  _DWORD *v221; // rsi
  FARPROC ProcAddress; // rax
  int v223; // eax
  unsigned int v224; // edx
  __int64 v225; // r11
  unsigned __int64 v226; // r12
  signed int v227; // r15d
  unsigned __int64 v228; // r8
  unsigned int v229; // ecx
  __int64 v230; // rsi
  unsigned __int64 v231; // r13
  unsigned int v232; // eax
  unsigned int v233; // r9d
  unsigned __int64 v234; // r10
  unsigned int v235; // eax
  unsigned int v236; // r8d
  unsigned int v237; // r9d
  size_t v238; // rcx
  unsigned int v239; // eax
  unsigned int v240; // ecx
  unsigned int v241; // eax
  int v242; // r8d
  HANDLE v243; // rax
  _QWORD *v244; // rax
  _QWORD *v245; // rsi
  unsigned int v246; // eax
  unsigned int v247; // r15d
  HANDLE v248; // rax
  void *v249; // rax
  unsigned int v250; // eax
  unsigned int v251; // r15d
  HANDLE v252; // rax
  void *v253; // rax
  const void *v254; // r15
  unsigned int v255; // eax
  unsigned int v256; // r12d
  HANDLE v257; // rax
  void *v258; // rax
  _QWORD *v259; // rsi
  DirectUI *v260; // rsi
  __int64 v261; // r15
  unsigned __int64 v262; // r15
  void *v263; // rdx
  DirectUI *v264; // r12
  unsigned __int8 *v265; // rax
  _BYTE *v266; // r9
  int v267; // r11d
  unsigned int v268; // r8d
  int v269; // r13d
  size_t v270; // rbx
  unsigned int v271; // r14d
  int v272; // r12d
  int v273; // r15d
  unsigned int v274; // r8d
  unsigned __int8 *v275; // rcx
  int v276; // r10d
  int v277; // r11d
  int v278; // r9d
  int v279; // eax
  unsigned int v280; // r9d
  unsigned int v281; // esi
  int v282; // r11d
  unsigned int v283; // esi
  int v284; // r11d
  int v285; // esi
  unsigned int v286; // r11d
  int v287; // esi
  int v288; // r11d
  int v289; // esi
  unsigned int v290; // r11d
  int v291; // esi
  int v292; // r11d
  unsigned int v293; // r8d
  unsigned int v294; // r11d
  int v295; // r8d
  int v296; // r11d
  int v297; // r8d
  int v298; // r11d
  unsigned int v299; // r8d
  int v300; // r11d
  int v301; // r8d
  unsigned int v302; // r11d
  int v303; // r8d
  int v304; // ecx
  int v305; // eax
  int v306; // ecx
  int v307; // r11d
  _BYTE *v308; // rcx
  unsigned __int64 i; // rax
  int v310; // r15d
  unsigned int v311; // r9d
  int v312; // r11d
  int v313; // r15d
  int v314; // r9d
  unsigned int v315; // r11d
  SIZE_T v316; // r13
  int v317; // r11d
  int v318; // r9d
  unsigned int v319; // r9d
  __int64 v320; // r10
  const void *v321; // rsi
  void *v322; // rax
  void *v323; // r9
  size_t v324; // r11
  int *v325; // r9
  size_t v326; // r11
  int v327; // eax
  unsigned __int64 v328; // r9
  unsigned int v329; // r10d
  HANDLE v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  _QWORD *v333; // r12
  void *v334; // rsi
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  void *v338; // rsi
  HANDLE v339; // rax
  HANDLE v340; // rax
  void *v341; // rsi
  HANDLE v342; // rax
  void *v343; // rsi
  HANDLE v344; // rax
  void *v345; // rsi
  HANDLE v346; // rax
  void *v347; // rsi
  HANDLE v348; // rax
  void *v349; // rsi
  HANDLE v350; // rax
  HANDLE v351; // rax
  void *v352; // rsi
  HANDLE v353; // rax
  __int64 v354; // r11
  int v355; // r9d
  int *v356; // rax
  LPVOID v357; // rcx
  unsigned int v358; // r10d
  int v359; // r9d
  int v360; // r9d
  _QWORD *v361; // rax
  LPVOID v362; // rcx
  unsigned int v363; // r10d
  int v364; // r9d
  int v365; // r9d
  _DWORD *v366; // rax
  LPVOID v367; // rcx
  unsigned int v368; // r10d
  int v369; // r9d
  int v370; // r10d
  unsigned __int64 v371; // r11
  unsigned int *v372; // rcx
  unsigned int v373; // esi
  int v374; // r9d
  int v375; // r9d
  unsigned int *v376; // rax
  unsigned int v377; // esi
  unsigned int *v378; // rcx
  unsigned int v379; // r12d
  unsigned int v380; // r10d
  const void *v381; // r11
  int v382; // r9d
  int v383; // r9d
  _DWORD *v384; // rax
  int v385; // ecx
  void *v386; // rsi
  HANDLE v387; // rax
  void *v388; // rsi
  HANDLE v389; // rax
  HANDLE v390; // rax
  HANDLE v391; // rax
  int v392; // ebx
  int v394; // eax
  int v395; // edx
  int v396; // eax
  int v397; // edx
  int v398; // eax
  int v399; // eax
  int v400; // edx
  int v401; // eax
  int v402; // edx
  int v403; // eax
  int v404; // edx
  HANDLE v405; // rax
  int v406; // r11d
  char v407; // r9
  void *v408; // rcx
  int v409; // r8d
  int v410; // ecx
  unsigned int v411; // r11d
  int v412; // ecx
  char v413; // r9
  void *v414; // r12
  HANDLE v415; // rax
  void *v416; // r12
  HANDLE v417; // rax
  void *v418; // r12
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  signed int LastError; // eax
  void *v430; // r12
  HANDLE v431; // rax
  void *v432; // r12
  HANDLE v433; // rax
  void *v434; // r12
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // r12
  HANDLE v438; // rax
  void *v439; // r12
  HANDLE v440; // rax
  void *v441; // r12
  HANDLE v442; // rax
  HANDLE v443; // rax
  char v444; // r10
  void *v445; // rcx
  int v446; // eax
  int v447; // ecx
  unsigned int v448; // esi
  int v449; // ecx
  char v450; // r10
  HANDLE v451; // rax
  void *v452; // r13
  HANDLE v453; // rax
  void *v454; // rax
  void *v455; // rsi
  size_t v456; // r12
  HANDLE v457; // rax
  void *v458; // rax
  void *v459; // rsi
  unsigned int v460; // r13d
  unsigned int v461; // r11d
  int v462; // eax
  unsigned int v463; // r11d
  int v464; // r9d
  int v465; // eax
  unsigned int v466; // r11d
  int v467; // r9d
  int v468; // eax
  int v469; // r9d
  unsigned int v470; // esi
  HANDLE v471; // rax
  void *v472; // rax
  unsigned int *v473; // r9
  unsigned int v474; // r11d
  _DWORD *v475; // rcx
  int v476; // r9d
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  int v481; // esi
  _DWORD *v482; // r10
  const void *v483; // rdx
  void *v484; // rcx
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  unsigned int v488; // r9d
  int v489; // r11d
  int v490; // esi
  unsigned int *v491; // r10
  void *v492; // rdx
  void *v493; // rcx
  unsigned int v494; // r11d
  int *v495; // r10
  unsigned __int64 v496; // r10
  unsigned int v497; // r9d
  int v498; // r11d
  _DWORD *v499; // r10
  _QWORD *v500; // rax
  unsigned int v501; // ecx
  unsigned int v502; // r9d
  _DWORD *v503; // r13
  int v504; // esi
  unsigned int v505; // r9d
  size_t v506; // r10
  unsigned int v507; // eax
  unsigned int v508; // esi
  HANDLE v509; // rax
  _DWORD *v510; // r12
  unsigned int v511; // r11d
  LPVOID v512; // rcx
  HANDLE v513; // rax
  int v514; // esi
  _QWORD *v515; // r12
  int v516; // esi
  unsigned __int64 v517; // rsi
  _BYTE *v518; // rax
  unsigned __int8 *v519; // r8
  unsigned __int8 v520; // dl
  unsigned __int64 v521; // rcx
  _BYTE *v522; // r9
  int v523; // r11d
  unsigned int v524; // r10d
  unsigned int v525; // eax
  int v526; // r11d
  char v527; // r10
  unsigned int v528; // edi
  void *v529; // rcx
  int v530; // r8d
  int v531; // ecx
  unsigned int v532; // r11d
  int v533; // ecx
  char v534; // bl
  int v535; // ecx
  _BYTE *v536; // rdx
  char *v537; // rdi
  int v538; // r13d
  int v539; // r12d
  int v540; // r15d
  int v541; // r14d
  unsigned __int8 *v542; // r8
  unsigned int v543; // esi
  int v544; // r9d
  int v545; // r8d
  unsigned __int8 *v546; // rax
  int v547; // r8d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  unsigned int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  unsigned int v558; // r11d
  int v559; // r10d
  unsigned int v560; // r11d
  unsigned int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  void *v571; // rcx
  unsigned int v572; // esi
  HANDLE v573; // rax
  _DWORD *v574; // rax
  _DWORD *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rax
  HANDLE v578; // rax
  _OWORD *v579; // rax
  HANDLE v580; // rax
  _QWORD *v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  HANDLE v594; // rax
  const void **v595; // r12
  int v596; // esi
  int v597; // r9d
  int v598; // r9d
  unsigned int v599; // eax
  unsigned int v600; // ebx
  HANDLE v601; // rax
  _DWORD *v602; // rbx
  SIZE_T v603; // rcx
  SIZE_T v604; // rcx
  HANDLE v605; // rax
  int v606; // eax
  int v607; // ecx
  unsigned int v608; // eax
  int v609; // eax
  unsigned int v610; // r9d
  unsigned int *v611; // rcx
  int v612; // ebx
  unsigned int v613; // r12d
  int v614; // ebx
  unsigned __int64 v615; // rax
  unsigned int *v616; // rcx
  int v617; // ebx
  unsigned int v618; // r12d
  int v619; // r9d
  int v620; // ebx
  unsigned __int64 v621; // rax
  int v622; // ecx
  int v623; // r10d
  int v624; // r11d
  unsigned int v625; // eax
  unsigned int v626; // ebx
  HANDLE v627; // rax
  _DWORD *v628; // rax
  _DWORD *v629; // rbx
  FARPROC v630; // rax
  int v631; // eax
  unsigned int v632; // edx
  signed int v633; // eax
  __int64 v634; // r11
  SIZE_T v635; // r8
  unsigned __int64 v636; // r12
  signed int v637; // esi
  unsigned __int64 v638; // r9
  unsigned int v639; // ecx
  __int64 v640; // rbx
  unsigned int v641; // eax
  unsigned int v642; // r9d
  unsigned __int64 v643; // r10
  unsigned int v644; // eax
  unsigned int v645; // r8d
  unsigned int v646; // r9d
  __int64 v647; // rcx
  unsigned int v648; // eax
  unsigned int v649; // ecx
  unsigned int v650; // eax
  int v651; // r8d
  HANDLE v652; // rax
  _QWORD *v653; // rax
  _QWORD *v654; // rbx
  unsigned int v655; // eax
  unsigned int v656; // esi
  HANDLE v657; // rax
  void *v658; // rax
  const void *v659; // rsi
  unsigned int v660; // eax
  unsigned int v661; // r12d
  HANDLE v662; // rax
  void *v663; // rax
  void *v664; // r12
  unsigned int v665; // eax
  unsigned int v666; // esi
  HANDLE v667; // rax
  void *v668; // rax
  void *v669; // r12
  HANDLE v670; // rax
  void *v671; // r12
  HANDLE v672; // rax
  void *v673; // r12
  HANDLE v674; // rax
  HANDLE v675; // rax
  _QWORD *v676; // rbx
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  HANDLE v683; // rax
  DirectUI *v684; // rbx
  __int64 v685; // rsi
  unsigned __int64 v686; // rsi
  void *v687; // rdx
  DirectUI *v688; // r12
  unsigned __int8 *v689; // rax
  _BYTE *v690; // r9
  unsigned int v691; // r11d
  unsigned int v692; // r8d
  int v693; // r10d
  char v694; // di
  unsigned __int8 *v695; // rbx
  int v696; // eax
  unsigned int v697; // ecx
  unsigned int v698; // ebx
  int v699; // ecx
  char v700; // r10
  _BYTE *v701; // r13
  int v702; // r12d
  unsigned __int8 *v703; // r15
  int v704; // esi
  int v705; // r10d
  int v706; // r9d
  int v707; // eax
  int v708; // r10d
  int v709; // r11d
  int v710; // r9d
  unsigned int v711; // r8d
  int v712; // r11d
  unsigned int v713; // r8d
  int v714; // r11d
  int v715; // r8d
  unsigned int v716; // r11d
  int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  unsigned int v720; // r11d
  int v721; // r8d
  int v722; // r11d
  unsigned int v723; // r8d
  int v724; // r11d
  int v725; // r8d
  int v726; // r11d
  int v727; // r8d
  int v728; // r11d
  int v729; // r8d
  int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  int v733; // r8d
  int v734; // ecx
  unsigned __int64 k; // rax
  int v736; // edi
  unsigned int v737; // r9d
  HANDLE v738; // rax
  int v739; // esi
  int v740; // r9d
  SIZE_T v741; // r12
  int v742; // r11d
  int v743; // r9d
  unsigned int v744; // r9d
  __int64 v745; // r10
  const void *v746; // rbx
  void *v747; // rax
  void *v748; // r9
  SIZE_T v749; // r11
  int *v750; // r9
  SIZE_T v751; // r11
  int v752; // eax
  unsigned __int64 v753; // r9
  unsigned int v754; // r10d
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  _QWORD *v758; // r12
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  unsigned int *v779; // rbx
  unsigned int v780; // r9d
  int v781; // r10d
  __int64 v782; // r11
  int *v783; // rax
  int v784; // r9d
  int v785; // r9d
  _QWORD *v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  HANDLE v791; // rax
  HANDLE v792; // rax
  int v793; // [rsp+38h] [rbp-D0h]
  int v794; // [rsp+38h] [rbp-D0h]
  int v795; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int8 v797; // [rsp+44h] [rbp-C4h]
  SIZE_T v798; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v799; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v800; // [rsp+58h] [rbp-B0h]
  LPVOID v801; // [rsp+60h] [rbp-A8h]
  size_t v802; // [rsp+68h] [rbp-A0h] BYREF
  size_t v803; // [rsp+70h] [rbp-98h] BYREF
  void *v804; // [rsp+78h] [rbp-90h]
  void *v805; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v806; // [rsp+88h] [rbp-80h]
  int v807; // [rsp+8Ch] [rbp-7Ch]
  int v808; // [rsp+90h] [rbp-78h]
  int v809; // [rsp+94h] [rbp-74h]
  int v810; // [rsp+98h] [rbp-70h]
  int v811; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v812; // [rsp+A0h] [rbp-68h]
  unsigned int v813; // [rsp+A4h] [rbp-64h]
  unsigned int v814; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v815; // [rsp+ACh] [rbp-5Ch] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v817; // [rsp+B8h] [rbp-50h]
  size_t v818; // [rsp+C0h] [rbp-48h] BYREF
  void *v819; // [rsp+C8h] [rbp-40h]
  void *v820; // [rsp+D0h] [rbp-38h] BYREF
  int v821; // [rsp+D8h] [rbp-30h]
  LPVOID v822; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v823; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v824; // [rsp+F0h] [rbp-18h] BYREF
  void *v825; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v826; // [rsp+100h] [rbp-8h]
  unsigned int v827; // [rsp+108h] [rbp+0h]
  unsigned int v828; // [rsp+10Ch] [rbp+4h]
  void *v829; // [rsp+110h] [rbp+8h] BYREF
  int v830; // [rsp+118h] [rbp+10h]
  int v831; // [rsp+11Ch] [rbp+14h]
  unsigned int v832; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v833; // [rsp+124h] [rbp+1Ch] BYREF
  int v834; // [rsp+128h] [rbp+20h]
  unsigned __int64 v835; // [rsp+130h] [rbp+28h]
  LPVOID v836; // [rsp+138h] [rbp+30h]
  SIZE_T v837; // [rsp+140h] [rbp+38h] BYREF
  int v838; // [rsp+148h] [rbp+40h]
  LPVOID v839; // [rsp+150h] [rbp+48h]
  int v840; // [rsp+158h] [rbp+50h]
  int v841; // [rsp+15Ch] [rbp+54h]
  unsigned int v842; // [rsp+160h] [rbp+58h]
  int v843; // [rsp+164h] [rbp+5Ch]
  int v844; // [rsp+168h] [rbp+60h]
  int v845; // [rsp+16Ch] [rbp+64h]
  unsigned int v846; // [rsp+170h] [rbp+68h]
  unsigned int v847; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v848; // [rsp+178h] [rbp+70h]
  int v849; // [rsp+17Ch] [rbp+74h]
  int v850; // [rsp+180h] [rbp+78h]
  unsigned int v851; // [rsp+184h] [rbp+7Ch]
  unsigned int v852; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v853; // [rsp+18Ch] [rbp+84h]
  int v854; // [rsp+190h] [rbp+88h]
  void *v855; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v856; // [rsp+1A0h] [rbp+98h]
  unsigned int v857; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v858; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v859; // [rsp+1B8h] [rbp+B0h]
  unsigned int v860; // [rsp+1C0h] [rbp+B8h]
  unsigned int v861; // [rsp+1C4h] [rbp+BCh]
  int v862; // [rsp+1C8h] [rbp+C0h]
  unsigned int v863; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v864; // [rsp+1D0h] [rbp+C8h]
  unsigned int v865; // [rsp+1D4h] [rbp+CCh]
  unsigned int v866; // [rsp+1D8h] [rbp+D0h]
  int v867; // [rsp+1DCh] [rbp+D4h]
  unsigned int v868; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v869; // [rsp+1E8h] [rbp+E0h]
  LPVOID v870; // [rsp+1F0h] [rbp+E8h]
  LPVOID v871; // [rsp+1F8h] [rbp+F0h]
  LPVOID v872; // [rsp+200h] [rbp+F8h]
  int v873; // [rsp+208h] [rbp+100h]
  int v874; // [rsp+210h] [rbp+108h]
  int v875; // [rsp+218h] [rbp+110h]
  unsigned int v876; // [rsp+21Ch] [rbp+114h]
  int v877; // [rsp+220h] [rbp+118h]
  int v878; // [rsp+224h] [rbp+11Ch]
  int v879; // [rsp+228h] [rbp+120h]
  unsigned int v880; // [rsp+22Ch] [rbp+124h]
  int v881; // [rsp+230h] [rbp+128h]
  int v882; // [rsp+234h] [rbp+12Ch]
  int v883; // [rsp+238h] [rbp+130h]
  int v884; // [rsp+23Ch] [rbp+134h]
  int v885; // [rsp+240h] [rbp+138h]
  int v886; // [rsp+244h] [rbp+13Ch]
  LPVOID lpMem; // [rsp+248h] [rbp+140h]
  int v888; // [rsp+250h] [rbp+148h]
  LPVOID v889; // [rsp+258h] [rbp+150h]
  int v890; // [rsp+260h] [rbp+158h]
  int v891; // [rsp+264h] [rbp+15Ch]
  int *v892; // [rsp+268h] [rbp+160h] BYREF
  int v893; // [rsp+270h] [rbp+168h]
  int v894; // [rsp+278h] [rbp+170h]
  int v895; // [rsp+280h] [rbp+178h]
  unsigned int v896; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v897; // [rsp+288h] [rbp+180h]
  unsigned __int64 v898; // [rsp+290h] [rbp+188h]
  unsigned __int64 v899; // [rsp+298h] [rbp+190h]
  size_t v900; // [rsp+2A0h] [rbp+198h]
  size_t v901; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v902; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v903; // [rsp+2B8h] [rbp+1B0h]
  void *v904; // [rsp+2C0h] [rbp+1B8h]
  size_t Size; // [rsp+2C8h] [rbp+1C0h]
  size_t v906; // [rsp+2D0h] [rbp+1C8h]
  void *v907; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v908; // [rsp+2E0h] [rbp+1D8h]
  size_t v909; // [rsp+2E8h] [rbp+1E0h]
  void *Src; // [rsp+2F0h] [rbp+1E8h]
  __int64 v911; // [rsp+2F8h] [rbp+1F0h]
  _OWORD *v912; // [rsp+300h] [rbp+1F8h]
  __int64 v913; // [rsp+308h] [rbp+200h]
  unsigned __int64 v914; // [rsp+310h] [rbp+208h]
  unsigned __int64 v915; // [rsp+318h] [rbp+210h]
  HMODULE phModule; // [rsp+320h] [rbp+218h] BYREF
  int *v917; // [rsp+328h] [rbp+220h]
  _QWORD *v918; // [rsp+330h] [rbp+228h]
  _DWORD *v919; // [rsp+338h] [rbp+230h]
  unsigned __int64 v920; // [rsp+340h] [rbp+238h]
  unsigned int *v921; // [rsp+348h] [rbp+240h]
  _DWORD *v922; // [rsp+350h] [rbp+248h]
  __int64 v923; // [rsp+358h] [rbp+250h]
  void *v924; // [rsp+360h] [rbp+258h]
  void *v925; // [rsp+368h] [rbp+260h]
  unsigned __int64 v926; // [rsp+370h] [rbp+268h]
  unsigned __int64 v927; // [rsp+378h] [rbp+270h]
  __int64 *v928; // [rsp+380h] [rbp+278h]
  unsigned int v929; // [rsp+388h] [rbp+280h]
  SIZE_T v930; // [rsp+390h] [rbp+288h]
  __int64 *v931; // [rsp+398h] [rbp+290h]
  __int64 v932; // [rsp+3A0h] [rbp+298h]
  _OWORD *v933; // [rsp+3A8h] [rbp+2A0h]
  __int64 v934; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v935; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v936; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v938; // [rsp+3D0h] [rbp+2C8h]
  int v939; // [rsp+3D4h] [rbp+2CCh]
  _QWORD v940[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned int v941; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v942; // [rsp+3ECh] [rbp+2E4h]
  int v943; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v944[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v945; // [rsp+408h] [rbp+300h]
  unsigned int v946; // [rsp+40Ch] [rbp+304h]
  int v947; // [rsp+410h] [rbp+308h]
  int *v948; // [rsp+418h] [rbp+310h]
  _QWORD *v949; // [rsp+420h] [rbp+318h]
  __int64 v950; // [rsp+428h] [rbp+320h]
  unsigned __int64 j; // [rsp+430h] [rbp+328h] BYREF
  int v952; // [rsp+438h] [rbp+330h]

  LOBYTE(v0) = 0;
  v892 = 0LL;
  v838 = 0;
  v867 = 0;
  v837 = 0LL;
  v849 = 0;
  v866 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v837, (__int64)v1);
  v904 = (void *)v837;
  if ( !v837 )
  {
    v14 = -2147024882;
    goto LABEL_1035;
  }
  v862 = 0;
  v803 = 0LL;
  v804 = 0LL;
  v2 = 0LL;
  v835 = 0LL;
  v3 = 0LL;
  v836 = 0LL;
  Src = &unk_180678880;
  v834 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v815 = -1;
  v820 = v5;
  v6 = (SIZE_T)v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v7 = (unsigned int)Size;
    v2 = (void *)v6;
    v799 = v6;
    v906 = 8LL;
    v907 = &unk_1806787D0;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v829 = v9;
    v10 = (SIZE_T)v9;
    if ( v9 )
    {
      memcpy_0(v9, v907, v906);
      v11 = v906;
      v798 = v10;
      v899 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v12 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1);
      v13 = v830;
      v14 = v12;
      v793 = v12;
      if ( v12 >= 0 )
        v13 = HIDWORD(dwBytes);
      v830 = v13;
      if ( v12 >= 0 )
      {
        v15 = RtlUIntAdd(0, v13, (unsigned int *)&dwBytes);
        v14 = v15 | 0x10000000;
        v793 = v15 | 0x10000000;
        if ( v15 >= 0 )
        {
          v17 = RtlUIntAdd(v16, v7, (unsigned int *)&dwBytes + 1);
          v793 = v17;
          v14 = v17;
          if ( v17 >= 0 )
            v18 = HIDWORD(dwBytes);
          v830 = v18;
          if ( v17 >= 0 )
          {
            v19 = RtlUIntAdd(dwBytes, v18, (unsigned int *)&dwBytes);
            v14 = v21 | v19;
            v793 = v21 | v19;
            if ( (v21 | v19) >= 0 )
            {
              v22 = RtlUIntAdd(v20, v11, (unsigned int *)&dwBytes + 1);
              v793 = v22;
              v14 = v22;
              if ( v22 >= 0 )
                v23 = HIDWORD(dwBytes);
              v830 = v23;
              if ( v22 >= 0 )
              {
                v24 = RtlUIntAdd(dwBytes, v23, (unsigned int *)&dwBytes);
                v14 = v26 | v24;
                v793 = v26 | v24;
                if ( (v26 | v24) >= 0 )
                {
                  v27 = RtlUIntAdd(v25, 8, (unsigned int *)&dwBytes + 1);
                  v793 = v27;
                  v14 = v27;
                  if ( v27 >= 0 )
                    v28 = HIDWORD(dwBytes);
                  v830 = v28;
                  if ( v27 >= 0 )
                  {
                    v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes);
                    v14 = v31 | v29;
                    v793 = v31 | v29;
                    if ( (v31 | v29) >= 0 )
                    {
                      if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
                      {
                        v14 = -1073741762;
                        v793 = -1073741762;
                      }
                      else
                      {
                        v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes + 1);
                        v793 = v33;
                        v14 = v33;
                        if ( v33 >= 0 )
                          v34 = HIDWORD(dwBytes);
                        v830 = v34;
                        if ( v33 >= 0 )
                        {
                          v35 = RtlUIntAdd(dwBytes, v34, (unsigned int *)&dwBytes);
                          v14 = v35 | 0x10000000;
                          v793 = v35 | 0x10000000;
                          if ( v35 >= 0 )
                          {
                            v37 = RtlUIntAdd(v36, v36, (unsigned int *)&dwBytes + 1);
                            v793 = v37;
                            v14 = v37;
                            if ( v37 >= 0 )
                              v38 = HIDWORD(dwBytes);
                            v830 = v38;
                            if ( v37 >= 0 )
                            {
                              v39 = RtlUIntAdd(dwBytes, v38, (unsigned int *)&dwBytes);
                              v14 = v41 | v39;
                              v793 = v41 | v39;
                              if ( (v41 | v39) >= 0 )
                              {
                                v42 = RtlUIntAdd(v40, v40, (unsigned int *)&dwBytes + 1);
                                v793 = v42;
                                v14 = v42;
                                if ( v42 >= 0 )
                                  v43 = HIDWORD(dwBytes);
                                v830 = v43;
                                if ( v42 >= 0 )
                                {
                                  v44 = RtlUIntAdd(dwBytes, v43, (unsigned int *)&dwBytes);
                                  v14 = v45 | v44;
                                  v793 = v45 | v44;
                                  if ( (v45 | v44) >= 0 )
                                  {
                                    HIDWORD(v803) = dwBytes;
                                    v46 = dwBytes;
                                    v47 = GetProcessHeap();
                                    v48 = HeapAlloc(v47, 8u, v46);
                                    if ( !v48 )
                                    {
                                      v14 = -1073741801;
LABEL_448:
                                      v793 = v14;
                                      goto LABEL_449;
                                    }
                                    v804 = v48;
                                    LODWORD(v803) = 0;
                                    v873 = 0;
                                    v14 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v825);
                                    v793 = v14;
                                    if ( v14 < 0 )
                                      goto LABEL_449;
                                    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(v803)) )
                                      goto LABEL_477;
                                    v51 = v825;
                                    *v49 = v50;
                                    *v51 = v873;
                                    v52 = v803 + 1;
                                    LODWORD(v803) = v803 + 1;
                                    if ( (_DWORD)v7 )
                                    {
                                      if ( v804 )
                                      {
                                        v53 = (int *)v804;
                                        v802 = (size_t)v804;
                                        if ( v52 )
                                        {
                                          while ( 1 )
                                          {
                                            v54 = RtlUIntAdd(4u, *v53, (unsigned int *)&dwBytes + 1);
                                            v793 = v54;
                                            v14 = v54;
                                            if ( v54 >= 0 )
                                              v56 = HIDWORD(dwBytes);
                                            v840 = v56;
                                            if ( v54 < 0 )
                                              break;
                                            v793 = RtlULongLongAdd(v55, v56, &v802);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              break;
                                            v53 = (int *)v802;
                                            if ( v57 + 1 >= (unsigned int)v803 )
                                              goto LABEL_44;
                                          }
                                        }
                                        else
                                        {
LABEL_44:
                                          v793 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v825);
                                          v14 = v793;
                                          if ( v793 < 0 )
                                            goto LABEL_48;
                                          if ( (char *)v58 + v7 + 4 > (char *)v804 + HIDWORD(v803) )
                                            goto LABEL_477;
                                          v59 = v820;
                                          v60 = v825;
                                          *v58 = v7;
                                          memcpy_0(v60, v59, v7);
                                          LODWORD(v803) = v803 + 1;
                                        }
                                        v50 = 4;
                                      }
                                      else
                                      {
                                        v394 = RtlUIntAdd(v50, v7, (unsigned int *)&dwBytes + 1);
                                        v395 = v840;
                                        v14 = v394;
                                        v793 = v394;
                                        if ( v394 >= 0 )
                                          v395 = HIDWORD(dwBytes);
                                        v840 = v395;
                                        if ( v394 >= 0 )
                                        {
                                          v793 = RtlUIntAdd(HIDWORD(v803), v395, (unsigned int *)&v803 + 1);
                                          v14 = v793;
                                          if ( v793 >= 0 )
                                          {
                                            LODWORD(v803) = v803 + 1;
                                            goto LABEL_49;
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v14 = -1073741811;
                                      v793 = -1073741811;
                                    }
LABEL_48:
                                    if ( v14 < 0 )
                                      goto LABEL_449;
LABEL_49:
                                    if ( v11 )
                                    {
                                      if ( v804 )
                                      {
                                        v61 = (int *)v804;
                                        v802 = (size_t)v804;
                                        if ( (_DWORD)v803 )
                                        {
                                          while ( 1 )
                                          {
                                            v62 = RtlUIntAdd(4u, *v61, (unsigned int *)&dwBytes + 1);
                                            v793 = v62;
                                            v14 = v62;
                                            if ( v62 >= 0 )
                                              v65 = HIDWORD(dwBytes);
                                            v841 = v65;
                                            if ( v62 < 0 )
                                              break;
                                            v793 = RtlULongLongAdd(v64, v65, &v802);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              goto LABEL_60;
                                            v61 = (int *)v802;
                                            if ( v66 + 1 >= (unsigned int)v803 )
                                              goto LABEL_57;
                                          }
                                          v50 = v63;
                                        }
                                        else
                                        {
LABEL_57:
                                          v793 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (unsigned __int64 *)&v825);
                                          v14 = v793;
                                          if ( v793 >= 0 )
                                          {
                                            if ( (char *)v67 + v11 + 4 > (char *)v804 + HIDWORD(v803) )
                                              goto LABEL_477;
                                            v68 = v829;
                                            v69 = v825;
                                            *v67 = v11;
                                            memcpy_0(v69, v68, v11);
                                            LODWORD(v803) = v803 + 1;
LABEL_60:
                                            v50 = 4;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v396 = RtlUIntAdd(v50, v11, (unsigned int *)&dwBytes + 1);
                                        v397 = v841;
                                        v14 = v396;
                                        v793 = v396;
                                        if ( v396 >= 0 )
                                          v397 = HIDWORD(dwBytes);
                                        v841 = v397;
                                        if ( v396 >= 0 )
                                        {
                                          v793 = RtlUIntAdd(HIDWORD(v803), v397, (unsigned int *)&v803 + 1);
                                          v14 = v793;
                                          if ( v793 >= 0 )
                                          {
                                            LODWORD(v803) = v803 + 1;
                                            goto LABEL_62;
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v14 = -1073741811;
                                      v793 = -1073741811;
                                    }
                                    if ( v14 < 0 )
                                      goto LABEL_449;
LABEL_62:
                                    v908 = v899;
                                    if ( v804 )
                                    {
                                      v70 = (int *)v804;
                                      v802 = (size_t)v804;
                                      if ( (_DWORD)v803 )
                                      {
                                        while ( 1 )
                                        {
                                          v71 = RtlUIntAdd(4u, *v70, (unsigned int *)&dwBytes + 1);
                                          v793 = v71;
                                          v14 = v71;
                                          if ( v71 >= 0 )
                                            v74 = HIDWORD(dwBytes);
                                          v842 = v74;
                                          if ( v71 < 0 )
                                            break;
                                          v793 = RtlULongLongAdd(v73, v74, &v802);
                                          v14 = v793;
                                          if ( v793 < 0 )
                                            break;
                                          v70 = (int *)v802;
                                          if ( v75 + 1 >= (unsigned int)v803 )
                                            goto LABEL_69;
                                        }
                                      }
                                      else
                                      {
LABEL_69:
                                        v793 = RtlULongLongAdd((unsigned __int64)v70, 4LL, (unsigned __int64 *)&v825);
                                        v14 = v793;
                                        if ( v793 >= 0 )
                                        {
                                          if ( v76 + 3 > (_DWORD *)((char *)v804 + HIDWORD(v803)) )
                                            goto LABEL_477;
                                          v77 = v825;
                                          *v76 = 8;
                                          *v77 = v908;
                                          LODWORD(v803) = v803 + 1;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v398 = RtlUIntAdd(v50, 8, (unsigned int *)&dwBytes + 1);
                                      v72 = v842;
                                      v14 = v398;
                                      v793 = v398;
                                      if ( v398 >= 0 )
                                        v72 = HIDWORD(dwBytes);
                                      v842 = v72;
                                      if ( v398 >= 0 )
                                      {
                                        v793 = RtlUIntAdd(HIDWORD(v803), v72, (unsigned int *)&v803 + 1);
                                        v14 = v793;
                                        if ( v793 >= 0 )
                                        {
                                          LODWORD(v803) = v803 + 1;
                                          goto LABEL_73;
                                        }
                                      }
                                    }
                                    if ( v14 < 0 )
                                      goto LABEL_449;
LABEL_73:
                                    if ( StringCchLengthW(L"Personalization-Enabled", v72, &v802) < 0 )
                                    {
                                      v14 = -1073741762;
                                      goto LABEL_448;
                                    }
                                    v793 = RtlULongLongAdd(v802, 1LL, &v802);
                                    v14 = v793;
                                    if ( v793 >= 0 )
                                    {
                                      if ( 2 * (_DWORD)v802 )
                                      {
                                        if ( v804 )
                                        {
                                          v78 = 0;
                                          v79 = (int *)v804;
                                          v802 = (size_t)v804;
                                          if ( (_DWORD)v803 )
                                          {
                                            while ( 1 )
                                            {
                                              v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&dwBytes + 1);
                                              v793 = v80;
                                              v14 = v80;
                                              if ( v80 >= 0 )
                                                v82 = HIDWORD(dwBytes);
                                              v843 = v82;
                                              if ( v80 < 0 )
                                                break;
                                              v793 = RtlULongLongAdd(v81, v82, &v802);
                                              v14 = v793;
                                              if ( v793 < 0 )
                                                break;
                                              v79 = (int *)v802;
                                              if ( ++v78 >= (unsigned int)v803 )
                                                goto LABEL_83;
                                            }
                                          }
                                          else
                                          {
LABEL_83:
                                            v793 = RtlULongLongAdd(
                                                     (unsigned __int64)v79,
                                                     4LL,
                                                     (unsigned __int64 *)&v825);
                                            v14 = v793;
                                            if ( v793 >= 0 )
                                            {
                                              if ( (char *)v83 + v84 + 4 > (char *)v804 + HIDWORD(v803) )
                                              {
                                                v14 = -1073741789;
                                                v793 = -1073741789;
                                              }
                                              else
                                              {
                                                v85 = v825;
                                                *v83 = v84;
                                                memcpy_0(v85, L"Personalization-Enabled", (unsigned int)v84);
                                                LODWORD(v803) = v803 + 1;
                                              }
                                            }
                                          }
                                        }
                                        else
                                        {
                                          v399 = RtlUIntAdd(4u, 2 * (int)v802, (unsigned int *)&dwBytes + 1);
                                          v400 = v843;
                                          v14 = v399;
                                          v793 = v399;
                                          if ( v399 >= 0 )
                                            v400 = HIDWORD(dwBytes);
                                          v843 = v400;
                                          if ( v399 >= 0 )
                                          {
                                            v793 = RtlUIntAdd(HIDWORD(v803), v400, (unsigned int *)&v803 + 1);
                                            v14 = v793;
                                            if ( v793 >= 0 )
                                            {
                                              LODWORD(v803) = v803 + 1;
                                              v14 = 0;
                                              v793 = 0;
                                            }
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        v793 = -1073741811;
                                      }
                                    }
                                    if ( v14 < 0 )
                                      goto LABEL_449;
                                    v874 = v849;
                                    if ( v804 )
                                    {
                                      v86 = (int *)v804;
                                      v802 = (size_t)v804;
                                      if ( (_DWORD)v803 )
                                      {
                                        while ( 1 )
                                        {
                                          v87 = RtlUIntAdd(4u, *v86, (unsigned int *)&dwBytes + 1);
                                          v793 = v87;
                                          v14 = v87;
                                          if ( v87 >= 0 )
                                            v89 = HIDWORD(dwBytes);
                                          v844 = v89;
                                          if ( v87 < 0 )
                                            break;
                                          v793 = RtlULongLongAdd(v88, v89, &v802);
                                          v14 = v793;
                                          if ( v793 < 0 )
                                            break;
                                          v86 = (int *)v802;
                                          if ( v90 + 1 >= (unsigned int)v803 )
                                            goto LABEL_94;
                                        }
                                        v92 = 4;
                                      }
                                      else
                                      {
LABEL_94:
                                        v793 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v825);
                                        v14 = v793;
                                        if ( v793 >= 0 )
                                        {
                                          if ( v91 + 2 > (unsigned int *)((char *)v804 + HIDWORD(v803)) )
                                            goto LABEL_509;
                                          v93 = v825;
                                          *v91 = v92;
                                          *v93 = v874;
                                          LODWORD(v803) = v803 + 1;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v401 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1);
                                      v402 = v844;
                                      v14 = v401;
                                      v793 = v401;
                                      if ( v401 >= 0 )
                                        v402 = HIDWORD(dwBytes);
                                      v844 = v402;
                                      if ( v401 >= 0 )
                                      {
                                        v793 = RtlUIntAdd(HIDWORD(v803), v402, (unsigned int *)&v803 + 1);
                                        v14 = v793;
                                        if ( v793 >= 0 )
                                        {
                                          LODWORD(v803) = v803 + 1;
LABEL_98:
                                          v857 = v92;
                                          if ( !v804 )
                                          {
                                            v403 = RtlUIntAdd(v92, v92, (unsigned int *)&dwBytes + 1);
                                            v404 = v845;
                                            v14 = v403;
                                            v793 = v403;
                                            if ( v403 >= 0 )
                                              v404 = HIDWORD(dwBytes);
                                            v845 = v404;
                                            if ( v403 >= 0 )
                                            {
                                              v793 = RtlUIntAdd(HIDWORD(v803), v404, (unsigned int *)&v803 + 1);
                                              v14 = v793;
                                              if ( v793 >= 0 )
                                              {
                                                LODWORD(v803) = v803 + 1;
                                                goto LABEL_109;
                                              }
                                            }
LABEL_108:
                                            if ( v14 < 0 )
                                              goto LABEL_449;
LABEL_109:
                                            v103 = RtlUIntAdd(v101, v101, (unsigned int *)&dwBytes + 1);
                                            v105 = v831;
                                            v14 = v103;
                                            v793 = v103;
                                            if ( v103 >= 0 )
                                              v105 = HIDWORD(dwBytes);
                                            v831 = v105;
                                            if ( v103 < 0 )
                                              goto LABEL_518;
                                            LODWORD(dwBytes) = v105;
                                            v106 = RtlUIntAdd(v104, 8, (unsigned int *)&dwBytes + 1);
                                            v793 = v106;
                                            v108 = v107;
                                            v14 = v106;
                                            if ( v106 >= 0 )
                                              v108 = HIDWORD(dwBytes);
                                            v831 = v108;
                                            if ( v106 < 0 )
                                              goto LABEL_518;
                                            v793 = RtlUIntAdd(v107, v108, (unsigned int *)&dwBytes);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              goto LABEL_518;
                                            v110 = RtlUIntAdd(v109, v109, (unsigned int *)&dwBytes + 1);
                                            v793 = v110;
                                            v14 = v110;
                                            if ( v110 >= 0 )
                                              v111 = HIDWORD(dwBytes);
                                            v831 = v111;
                                            if ( v110 < 0 )
                                              goto LABEL_518;
                                            v793 = RtlUIntAdd(dwBytes, v111, (unsigned int *)&dwBytes);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              goto LABEL_518;
                                            v113 = RtlUIntAdd(v112, v112, (unsigned int *)&dwBytes + 1);
                                            v793 = v113;
                                            v14 = v113;
                                            if ( v113 >= 0 )
                                              v114 = HIDWORD(dwBytes);
                                            v831 = v114;
                                            if ( v113 < 0 )
                                              goto LABEL_518;
                                            v793 = RtlUIntAdd(dwBytes, v114, (unsigned int *)&dwBytes);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              goto LABEL_518;
                                            v116 = RtlUIntAdd(v115, v115, (unsigned int *)&dwBytes + 1);
                                            v793 = v116;
                                            v14 = v116;
                                            if ( v116 >= 0 )
                                              v117 = HIDWORD(dwBytes);
                                            v831 = v117;
                                            if ( v116 < 0 )
                                              goto LABEL_518;
                                            v793 = RtlUIntAdd(dwBytes, v117, (unsigned int *)&dwBytes);
                                            v14 = v793;
                                            if ( v793 < 0 )
                                              goto LABEL_518;
                                            v119 = RtlUIntAdd(v118, v118, (unsigned int *)&dwBytes + 1);
                                            v793 = v119;
                                            v14 = v119;
                                            if ( v119 >= 0 )
                                              v120 = HIDWORD(dwBytes);
                                            v831 = v120;
                                            if ( v119 < 0 )
                                            {
LABEL_518:
                                              v121 = v857;
                                            }
                                            else
                                            {
                                              v14 = RtlUIntAdd(dwBytes, v120, (unsigned int *)&dwBytes);
                                              v793 = v14;
                                              v121 = v857;
                                              if ( v14 >= 0 )
                                                v121 = dwBytes;
                                            }
                                            LODWORD(v800) = v121;
                                            if ( v14 < 0 )
                                              goto LABEL_449;
                                            v122 = 0LL;
                                            v822 = 0LL;
                                            v123 = 0;
                                            v871 = 0LL;
                                            v856 = 0LL;
                                            v124 = 0LL;
                                            v814 = 0;
                                            v829 = 0LL;
                                            v827 = 0;
                                            v801 = 0LL;
                                            v823 = 0LL;
                                            v848 = 0;
                                            v897 = __rdtsc();
                                            v832 = 8;
                                            v125 = RtlUIntAdd(8u, SHIDWORD(v803), &v832);
                                            if ( v125 >= 0 )
                                            {
                                              v126 = (v832 + 7) & 0xFFFFFFF8;
                                              if ( v126 < v832 )
                                              {
                                                v125 = -1073741675;
                                              }
                                              else
                                              {
                                                v832 = (v832 + 7) & 0xFFFFFFF8;
                                                v127 = v126;
                                                v128 = GetProcessHeap();
                                                v129 = (char *)HeapAlloc(v128, 8u, v127);
                                                v130 = v129;
                                                if ( v129 )
                                                {
                                                  v802 = (size_t)v129;
                                                  *(_DWORD *)v129 = v803;
                                                  v125 = RtlULongLongAdd((unsigned __int64)v129, 4LL, &v802);
                                                  if ( v125 >= 0 )
                                                  {
                                                    v132 = v802;
                                                    *(_DWORD *)v802 = HIDWORD(v803);
                                                    v125 = RtlULongLongAdd(v132, v131, &v802);
                                                    if ( v125 >= 0 )
                                                    {
                                                      *(_QWORD *)&v130[v832 - 8] = v897;
                                                      memcpy_0((void *)v802, v804, HIDWORD(v803));
                                                      v123 = v832;
                                                      v822 = v130;
                                                      v130 = 0LL;
                                                    }
                                                  }
                                                  if ( v130 )
                                                  {
                                                    v405 = GetProcessHeap();
                                                    HeapFree(v405, 0, v130);
                                                  }
                                                  v122 = (unsigned __int8 *)v822;
                                                }
                                                else
                                                {
                                                  v125 = -1073741801;
                                                  v122 = 0LL;
                                                }
                                              }
                                            }
                                            v14 = v125 | 0x10000000;
                                            v793 = v14;
                                            if ( v14 < 0 )
                                              goto LABEL_343;
                                            v928 = 0LL;
                                            v911 = 0LL;
                                            v912 = 0LL;
                                            v913 = 0LL;
                                            lpMem = 0LL;
                                            v909 = 0LL;
                                            if ( v122 )
                                            {
                                              v133 = v123;
                                              v820 = (void *)v123;
                                              if ( v123
                                                && (v802 = v123 + 8LL,
                                                    v134 = DirectUI::HAlloc((DirectUI *)v802),
                                                    v839 = v134,
                                                    (v135 = v134) != 0LL) )
                                              {
                                                v136 = 0;
                                                v137 = 0LL;
                                                v797 = 0;
                                                if ( v133 )
                                                {
                                                  do
                                                    v136 ^= v122[v137++];
                                                  while ( v137 < v133 );
                                                  v797 = v136;
                                                }
                                                v138 = v134;
                                                j = 0xC81ECB17B1B54A58uLL;
                                                v139 = -1;
                                                v812 = 0;
                                                v808 = -1;
                                                v817 = 0;
                                                v140 = v122;
                                                v794 = 0;
                                                v141 = 0;
                                                v142 = v133 & 7;
                                                if ( (v133 & 7) != 0 )
                                                {
                                                  v817 = 0;
                                                  v794 = 0;
                                                  v406 = 0;
                                                  v407 = 56;
                                                  do
                                                  {
                                                    v408 = v140 + 1;
                                                    v409 = *v140;
                                                    v826 = v408;
                                                    if ( v406 >= 4 )
                                                    {
                                                      v410 = v794;
                                                      v141 |= v409 << v407;
                                                    }
                                                    else
                                                    {
                                                      v410 = (v409 << (v407 - 32)) | v794;
                                                      v794 = v410;
                                                    }
                                                    v140 = (unsigned __int8 *)v826;
                                                    ++v406;
                                                    v407 -= 8;
                                                  }
                                                  while ( v406 < (int)v142 );
                                                  v817 = v141;
                                                  v141 = v410 ^ 0xB17A307A;
                                                  v411 = v817 ^ 0x42F6B18D;
                                                  v812 = v410 ^ 0xB17A307A;
                                                  v412 = 0;
                                                  v808 = v817 ^ 0x42F6B18D;
                                                  if ( (v133 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      pcchLength = (size_t)(v138 + 1);
                                                      if ( v412 >= 4 )
                                                      {
                                                        v411 = __ROL4__(v411, 8);
                                                        v413 = v411;
                                                      }
                                                      else
                                                      {
                                                        v141 = __ROL4__(v141, 8);
                                                        v413 = v141;
                                                      }
                                                      *v138 = v413;
                                                      ++v412;
                                                      v138 = (_BYTE *)pcchLength;
                                                    }
                                                    while ( v412 < (int)v142 );
                                                    v141 = v812;
                                                    v411 = v808;
                                                  }
                                                  if ( v142 <= 4 )
                                                  {
                                                    v808 = 0;
                                                    v139 = 0;
                                                    if ( v142 < 4 )
                                                    {
                                                      v141 = v141 >> (8 * (4 - v142)) << (8 * (4 - v142));
                                                      v812 = v141;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v139 = v411 >> (8 * (8 - v142)) << (8 * (8 - v142));
                                                    v808 = v139;
                                                  }
                                                }
                                                pcchLength = v133 >> 3;
                                                if ( v133 >> 3 )
                                                {
                                                  v143 = v138 + 7;
                                                  v144 = pcchLength;
                                                  v145 = v140 + 2;
                                                  v146 = v817;
                                                  v147 = v794;
                                                  v148 = WORD2(j);
                                                  v821 = 19032;
                                                  LODWORD(dwBytes) = 19032;
                                                  HIDWORD(dwBytes) = WORD1(j);
                                                  v149 = HIWORD(HIDWORD(j));
                                                  do
                                                  {
                                                    v150 = v145[1] | ((*v145 | ((*(v145 - 1) | (*(v145 - 2) << 8)) << 8)) << 8);
                                                    v151 = v145[5] | ((v145[4] | ((v145[3] | (v145[2] << 8)) << 8)) << 8);
                                                    pcchLength = (size_t)(v145 + 8);
                                                    v152 = v151 ^ v139;
                                                    v153 = HIDWORD(j) ^ v141 ^ v150 ^ (v152 - dwBytes);
                                                    v154 = (__ROR4__(v153, 7)
                                                          + WORD1(j) * __ROR4__(v141 ^ v150 ^ (v152 - dwBytes), 15)) ^ v152;
                                                    v155 = (v148 * __ROR4__(v154 - 1313519016, 9) - __ROR4__(v154, 10)) ^ v153;
                                                    v156 = (__ROL4__(v155, 5) + v149 * __ROL4__(v155 ^ v148, 4)) ^ v154;
                                                    v157 = (HIDWORD(j) - (v156 ^ 0xB1B54A58)) ^ v155;
                                                    v158 = (WORD1(j) * (v157 - v821) - (v157 >> 6)) ^ v156;
                                                    v159 = (v821 * (v148 ^ __ROR4__(v158, 15))) ^ v157;
                                                    v160 = (v148 * (v149 + __ROR4__(~v159, 3))) ^ v158;
                                                    v161 = (v160 - dwBytes - HIDWORD(j)) ^ v159;
                                                    v162 = (HIDWORD(dwBytes) * (v161 ^ v149)) ^ __ROR4__(v161, 10) ^ v160;
                                                    v163 = __ROR4__(v162, 3) ^ (v148 * __ROL4__(v821 ^ v162, 6)) ^ v161;
                                                    v164 = (v821 * (__ROR4__(v163, 15) - v149)) ^ v162;
                                                    v165 = (v164 >> 15) ^ (dwBytes * __ROL4__(v164 - v148, 3)) ^ (v164 >> 1) ^ (dwBytes * (v164 ^ v149)) ^ v163;
                                                    v166 = (WORD1(j) * (v165 - v148) - (v165 >> 13)) ^ v164;
                                                    v167 = __ROR4__(v166, 11) ^ (v148 * __ROR4__(-1313519016 - v166, 9)) ^ v165;
                                                    v168 = (v167 - v149 + 1313519016) ^ v166;
                                                    v169 = (dwBytes * (v168 ^ WORD1(j)) - __ROR4__(v168, 7)) ^ v167;
                                                    v170 = (WORD1(j) * __ROL4__(v169 ^ v149, 4) - __ROR4__(v169, 16)) ^ v168;
                                                    v171 = (__ROR4__(v170, 4) + v148 * __ROR4__(-1313519016 - v170, 10)) ^ v169;
                                                    v172 = __ROR4__(v171, 9) ^ (v149 * __ROR4__(v171 + 1313519016, 4)) ^ v170;
                                                    v173 = (dwBytes * __ROL4__(HIDWORD(j) ^ v172, 8) - __ROL4__(v172, 2)) ^ v171;
                                                    v174 = (WORD1(j) * __ROR4__(HIDWORD(j) - v173, 11)
                                                          - __ROR4__(v173, 12)) ^ v172;
                                                    v145 += 8;
                                                    v175 = (v174 >> 8) ^ (v148 * (v174 ^ WORD1(j))) ^ v173;
                                                    v812 = v147 ^ v175;
                                                    v147 = v150;
                                                    v176 = v146 ^ HIDWORD(j) ^ v174 ^ v175 ^ 0xB1B54A58;
                                                    v146 = v151;
                                                    v808 = v176;
                                                    *(v143 - 4) = v812;
                                                    v812 = __ROR4__(v812, 8);
                                                    *v143 = v808;
                                                    v808 = __ROR4__(v808, 8);
                                                    *(v143 - 5) = v812;
                                                    v812 = __ROR4__(v812, 8);
                                                    *(v143 - 1) = v808;
                                                    v808 = __ROR4__(v808, 8);
                                                    *(v143 - 6) = v812;
                                                    v812 = __ROR4__(v812, 8);
                                                    *(v143 - 2) = v808;
                                                    v808 = __ROR4__(v808, 8);
                                                    *(v143 - 7) = v812;
                                                    *(v143 - 3) = v808;
                                                    v143 += 8;
                                                    v141 = __ROR4__(v812, 8);
                                                    v139 = __ROR4__(v808, 8);
                                                    v812 = v141;
                                                    v808 = v139;
                                                    --v144;
                                                  }
                                                  while ( v144 );
                                                  v136 = v797;
                                                  LOBYTE(v0) = 0;
                                                  v133 = (unsigned __int64)v820;
                                                  v124 = 0LL;
                                                  v135 = (char *)v839;
                                                }
                                                *(_QWORD *)&v135[v133] = v136;
                                                v177 = v802;
                                                v909 = v802;
                                                lpMem = v135;
                                                v911 = 8LL;
                                                v928 = &qword_180678920;
                                                v913 = 160LL;
                                                v912 = xmmword_1806787E0;
                                                v178 = GetProcessHeap();
                                                v179 = HeapAlloc(v178, 8u, 0x30uLL);
                                                v180 = v179;
                                                if ( v179 )
                                                {
                                                  *v179 = v177;
                                                  v181 = GetProcessHeap();
                                                  v182 = HeapAlloc(v181, 8u, v177);
                                                  if ( !v182 )
                                                    goto LABEL_538;
                                                  *((_QWORD *)v180 + 1) = v182;
                                                  memcpy_0(v182, v135, v177);
                                                  v180[4] = 160;
                                                  v183 = GetProcessHeap();
                                                  v184 = HeapAlloc(v183, 8u, 0xA0uLL);
                                                  if ( !v184 )
                                                    goto LABEL_538;
                                                  *((_QWORD *)v180 + 3) = v184;
                                                  *v184 = xmmword_1806787E0[0];
                                                  v184[1] = xmmword_1806787E0[1];
                                                  v184[2] = xmmword_1806787E0[2];
                                                  v184[3] = xmmword_1806787E0[3];
                                                  v184[4] = xmmword_1806787E0[4];
                                                  v184[5] = xmmword_1806787E0[5];
                                                  v184[6] = xmmword_1806787E0[6];
                                                  v184[7] = xmmword_1806787E0[7];
                                                  v184[8] = xmmword_1806787E0[8];
                                                  v184[9] = xmmword_1806787E0[9];
                                                  v180[8] = 8;
                                                  v185 = GetProcessHeap();
                                                  v186 = HeapAlloc(v185, 8u, 8uLL);
                                                  if ( v186 )
                                                  {
                                                    *((_QWORD *)v180 + 5) = v186;
                                                    v124 = (LPVOID *)v180;
                                                    *v186 = qword_180678920;
                                                    v187 = 0;
                                                    v180 = 0LL;
                                                  }
                                                  else
                                                  {
LABEL_538:
                                                    v187 = -1073741801;
                                                  }
                                                  if ( v180 )
                                                  {
                                                    v414 = (void *)*((_QWORD *)v180 + 1);
                                                    if ( v414 )
                                                    {
                                                      v415 = GetProcessHeap();
                                                      HeapFree(v415, 0, v414);
                                                      *((_QWORD *)v180 + 1) = 0LL;
                                                    }
                                                    v416 = (void *)*((_QWORD *)v180 + 3);
                                                    if ( v416 )
                                                    {
                                                      v417 = GetProcessHeap();
                                                      HeapFree(v417, 0, v416);
                                                      *((_QWORD *)v180 + 3) = 0LL;
                                                    }
                                                    v418 = (void *)*((_QWORD *)v180 + 5);
                                                    if ( v418 )
                                                    {
                                                      v419 = GetProcessHeap();
                                                      HeapFree(v419, 0, v418);
                                                      *((_QWORD *)v180 + 5) = 0LL;
                                                    }
                                                    v420 = GetProcessHeap();
                                                    HeapFree(v420, 0, v180);
                                                  }
                                                }
                                                else
                                                {
                                                  v187 = -1073741801;
                                                }
                                                if ( v187 >= 0 )
                                                {
                                                  v871 = v124;
                                                  v124 = 0LL;
                                                }
                                              }
                                              else
                                              {
                                                v187 = -1073741823;
                                              }
                                              v188 = lpMem;
                                              if ( lpMem )
                                              {
                                                v189 = GetProcessHeap();
                                                HeapFree(v189, 0, v188);
                                                lpMem = 0LL;
                                              }
                                              if ( v124 )
                                              {
                                                v421 = v124[1];
                                                if ( v421 )
                                                {
                                                  v422 = GetProcessHeap();
                                                  HeapFree(v422, 0, v421);
                                                  v124[1] = 0LL;
                                                }
                                                v423 = v124[3];
                                                if ( v423 )
                                                {
                                                  v424 = GetProcessHeap();
                                                  HeapFree(v424, 0, v423);
                                                  v124[3] = 0LL;
                                                }
                                                v425 = v124[5];
                                                if ( v425 )
                                                {
                                                  v426 = GetProcessHeap();
                                                  HeapFree(v426, 0, v425);
                                                  v124[5] = 0LL;
                                                }
                                                v427 = GetProcessHeap();
                                                HeapFree(v427, 0, v124);
                                              }
                                            }
                                            else
                                            {
                                              v187 = -1073741811;
                                            }
                                            v14 = v187 | 0x10000000;
                                            v793 = v14;
                                            if ( v14 < 0 )
                                              goto LABEL_562;
                                            v190 = (const void **)v871;
                                            LODWORD(dwBytes) = 4;
                                            v191 = RtlUIntAdd(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes);
                                            if ( v191 < 0
                                              || (v191 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v191 < 0)
                                              || (v191 = RtlUIntAdd(
                                                           dwBytes,
                                                           *((_DWORD *)v190 + 4),
                                                           (unsigned int *)&dwBytes),
                                                  v191 < 0)
                                              || (v191 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v191 < 0) )
                                            {
                                              v192 = v846;
                                            }
                                            else
                                            {
                                              v191 = RtlUIntAdd(
                                                       dwBytes,
                                                       *((_DWORD *)v190 + 8),
                                                       (unsigned int *)&dwBytes);
                                              v192 = v846;
                                              if ( v191 >= 0 )
                                                v192 = dwBytes;
                                              v846 = v192;
                                            }
                                            if ( v191 >= 0 )
                                            {
                                              v193 = v192;
                                              v194 = GetProcessHeap();
                                              v195 = HeapAlloc(v194, 8u, v193);
                                              v196 = v195;
                                              if ( v195 )
                                              {
                                                v805 = v195;
                                                *v195 = *(_DWORD *)v190;
                                                v191 = RtlULongLongAdd(
                                                         (unsigned __int64)v195,
                                                         4LL,
                                                         (unsigned __int64 *)&v805);
                                                if ( v191 >= 0 )
                                                {
                                                  memcpy_0(v805, v190[1], *(unsigned int *)v190);
                                                  v191 = RtlULongLongAdd(
                                                           (unsigned __int64)v805,
                                                           *(unsigned int *)v190,
                                                           (unsigned __int64 *)&v805);
                                                  if ( v191 >= 0 )
                                                  {
                                                    v197 = v805;
                                                    *(_DWORD *)v805 = *((_DWORD *)v190 + 4);
                                                    v191 = RtlULongLongAdd(
                                                             (unsigned __int64)v197,
                                                             4LL,
                                                             (unsigned __int64 *)&v805);
                                                    if ( v191 >= 0 )
                                                    {
                                                      memcpy_0(v805, v190[3], *((unsigned int *)v190 + 4));
                                                      v191 = RtlULongLongAdd(
                                                               (unsigned __int64)v805,
                                                               *((unsigned int *)v190 + 4),
                                                               (unsigned __int64 *)&v805);
                                                      if ( v191 >= 0 )
                                                      {
                                                        v198 = v805;
                                                        *(_DWORD *)v805 = *((_DWORD *)v190 + 8);
                                                        v191 = RtlULongLongAdd(
                                                                 (unsigned __int64)v198,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v805);
                                                        if ( v191 >= 0 )
                                                        {
                                                          memcpy_0(v805, v190[5], *((unsigned int *)v190 + 8));
                                                          v191 = RtlULongLongAdd(
                                                                   (unsigned __int64)v805,
                                                                   *((unsigned int *)v190 + 8),
                                                                   (unsigned __int64 *)&v805);
                                                          if ( v191 >= 0 )
                                                          {
                                                            v856 = v196;
                                                            v196 = 0LL;
                                                            v814 = v846;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                if ( v196 )
                                                {
                                                  v428 = GetProcessHeap();
                                                  HeapFree(v428, 0, v196);
                                                }
                                              }
                                              else
                                              {
                                                v191 = -1073741801;
                                              }
                                            }
                                            v14 = v191 | 0x10000000;
                                            v793 = v14;
                                            if ( v14 < 0 )
                                              goto LABEL_562;
                                            v914 = 0LL;
                                            v883 = 0;
                                            v199 = 0;
                                            v915 = 0LL;
                                            v875 = 0;
                                            v847 = 8;
                                            v200 = RtlUIntAdd(8u, v800, &v847);
                                            v14 = v200 | 0x10000000;
                                            v793 = v200 | 0x10000000;
                                            if ( v200 >= 0 )
                                            {
                                              v202 = (v847 + 7) & 0xFFFFFFF8;
                                              if ( v202 < v847 )
                                              {
                                                v14 = -1073741675;
                                                v793 = -1073741675;
                                              }
                                              else
                                              {
                                                v868 = (v847 + 7) & 0xFFFFFFF8;
                                                v203 = RtlUIntAdd(v202, v201, &v868);
                                                v204 = v860;
                                                v14 = v203;
                                                v793 = v203;
                                                if ( v203 >= 0 )
                                                  v204 = v868;
                                                v860 = v204;
                                              }
                                              if ( v14 < 0 )
                                                goto LABEL_562;
                                              if ( !v804 || (unsigned int)v803 <= 1 )
                                                goto LABEL_557;
                                              v205 = (unsigned int *)v804;
                                              j = (unsigned __int64)v804;
                                              while ( 1 )
                                              {
                                                v206 = *v205;
                                                v793 = RtlULongLongAdd((unsigned __int64)v205, 4LL, &j);
                                                v14 = v793;
                                                if ( v793 < 0 )
                                                  break;
                                                v793 = RtlULongLongAdd(j, v206, &j);
                                                v14 = v793;
                                                if ( v793 < 0 )
                                                  break;
                                                v205 = (unsigned int *)j;
                                                if ( v207 != -1 )
                                                {
                                                  v793 = RtlULongLongAdd(j, 4LL, &j);
                                                  v14 = v793;
                                                  if ( v793 >= 0 )
                                                  {
                                                    v209 = j;
                                                    v883 = v208;
                                                    if ( !v208 )
                                                      v209 = 0LL;
                                                    v914 = v209;
                                                  }
                                                  break;
                                                }
                                              }
                                              if ( v14 < 0 )
                                                goto LABEL_562;
                                              if ( (unsigned int)v803 > 2 )
                                              {
                                                v210 = (unsigned int *)v804;
                                                j = (unsigned __int64)v804;
                                                while ( 1 )
                                                {
                                                  v211 = *v210;
                                                  v793 = RtlULongLongAdd((unsigned __int64)v210, 4LL, &j);
                                                  v14 = v793;
                                                  if ( v793 < 0 )
                                                    break;
                                                  v793 = RtlULongLongAdd(j, v211, &j);
                                                  v14 = v793;
                                                  if ( v793 < 0 )
                                                    break;
                                                  v210 = (unsigned int *)j;
                                                  if ( (unsigned int)(v213 + 1) >= 2 )
                                                  {
                                                    v793 = RtlULongLongAdd(j, 4LL, &j);
                                                    v14 = v793;
                                                    if ( v793 >= 0 )
                                                    {
                                                      v215 = j;
                                                      v199 = v214;
                                                      v875 = v214;
                                                      if ( !v214 )
                                                        v215 = 0LL;
                                                      v915 = v215;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v14 < 0 )
                                                  goto LABEL_562;
                                                LODWORD(dwBytes) = 4;
                                                v793 = RtlUIntAdd(4u, v212, (unsigned int *)&dwBytes);
                                                v14 = v793;
                                                if ( v793 < 0
                                                  || (v793 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                                      v14 = v793,
                                                      v793 < 0)
                                                  || (v793 = RtlUIntAdd(dwBytes, v216, (unsigned int *)&dwBytes),
                                                      v14 = v793,
                                                      v793 < 0)
                                                  || (v793 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                                      v14 = v793,
                                                      v793 < 0) )
                                                {
                                                  v217 = v861;
                                                }
                                                else
                                                {
                                                  v14 = RtlUIntAdd(dwBytes, v199, (unsigned int *)&dwBytes);
                                                  v793 = v14;
                                                  v217 = v861;
                                                  if ( v14 >= 0 )
                                                    v217 = dwBytes;
                                                  v861 = v217;
                                                }
                                                if ( v14 < 0 )
                                                  goto LABEL_562;
                                                if ( v217 > 0x400000 )
                                                {
                                                  v14 = -2147418113;
                                                  goto LABEL_561;
                                                }
                                                v827 = v217;
                                              }
                                              else
                                              {
LABEL_557:
                                                v14 = -1073741811;
                                                v793 = -1073741811;
                                              }
                                            }
                                            if ( v14 < 0 )
                                              goto LABEL_562;
                                            v218 = v827;
                                            v219 = GetProcessHeap();
                                            v220 = HeapAlloc(v219, 8u, v218);
                                            v221 = v220;
                                            if ( !v220 )
                                            {
                                              v14 = -805306345;
                                              goto LABEL_561;
                                            }
                                            v829 = v220;
                                            if ( !v856 )
                                            {
                                              v14 = -2147024809;
                                              goto LABEL_561;
                                            }
                                            v940[0] = v856;
                                            v941 = v814;
                                            v942 = v827;
                                            v940[1] = v220;
                                            v943 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v223 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                       134LL,
                                                       v940);
                                              v224 = v827;
                                              v14 = v223 | 0x10000000;
                                              if ( v223 >= 0 )
                                                v224 = v942;
                                              v827 = v224;
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v793 = LastError;
                                              v14 = LastError;
                                              if ( LastError > 0 )
                                              {
                                                v14 = (unsigned __int16)LastError | 0x80070000;
                                                v793 = v14;
                                              }
                                              v224 = v827;
                                              if ( v14 < 0 )
                                                goto LABEL_232;
                                              v14 = -2147467259;
                                            }
                                            v793 = v14;
LABEL_232:
                                            if ( v14 != -805306333 )
                                            {
                                              if ( v14 >= 0 )
                                              {
                                                v826 = 0LL;
                                                if ( v224 >= 4 )
                                                {
                                                  v225 = (unsigned int)*v221;
                                                  HIDWORD(dwBytes) = *v221;
                                                  v226 = -1LL;
                                                  if ( v221 + 1 >= v221 )
                                                    v226 = (unsigned __int64)(v221 + 1);
                                                  v227 = v221 + 1 < v221 ? 0xC0000095 : 0;
                                                  if ( v221 + 1 < v221 )
                                                    goto LABEL_570;
                                                  if ( v224 - 4 >= (unsigned int)v225 )
                                                  {
                                                    v228 = -1LL;
                                                    if ( v226 + v225 >= v226 )
                                                      v228 = v226 + v225;
                                                    v227 = v226 + v225 < v226 ? 0xC0000095 : 0;
                                                    if ( v226 + v225 < v226 )
                                                      goto LABEL_570;
                                                    v229 = -1;
                                                    if ( (unsigned int)(v225 + 4) >= 4 )
                                                      v229 = v225 + 4;
                                                    v227 = (unsigned int)v225 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                                    if ( (unsigned int)(v225 + 4) < 4 )
                                                      goto LABEL_570;
                                                    if ( v224 - v229 >= 4 )
                                                    {
                                                      v230 = *(unsigned int *)v228;
                                                      v814 = *(_DWORD *)v228;
                                                      v231 = -1LL;
                                                      if ( v228 + 4 >= v228 )
                                                        v231 = v228 + 4;
                                                      v227 = v228 + 4 < v228 ? 0xC0000095 : 0;
                                                      if ( v228 + 4 < v228 )
                                                        goto LABEL_570;
                                                      v232 = v229 + 4;
                                                      v233 = -1;
                                                      if ( v229 + 4 >= v229 )
                                                        v233 = v229 + 4;
                                                      v227 = v232 < v229 ? 0xC0000095 : 0;
                                                      if ( v232 < v229 )
                                                        goto LABEL_570;
                                                      if ( v224 - v233 >= (unsigned int)v230 )
                                                      {
                                                        v234 = -1LL;
                                                        if ( v230 + v231 >= v231 )
                                                          v234 = v230 + v231;
                                                        v227 = v230 + v231 < v231 ? 0xC0000095 : 0;
                                                        if ( v230 + v231 < v231 )
                                                          goto LABEL_570;
                                                        v235 = v230 + v233;
                                                        v236 = -1;
                                                        if ( (unsigned int)v230 + v233 >= v233 )
                                                          v236 = v230 + v233;
                                                        v227 = v235 < v233 ? 0xC0000095 : 0;
                                                        if ( v235 < v233 )
                                                          goto LABEL_570;
                                                        if ( v224 - v236 >= 4 )
                                                        {
                                                          v237 = *(_DWORD *)v234;
                                                          v238 = -1LL;
                                                          LODWORD(v800) = *(_DWORD *)v234;
                                                          if ( v234 + 4 >= v234 )
                                                            v238 = v234 + 4;
                                                          v227 = v234 + 4 < v234 ? 0xC0000095 : 0;
                                                          pcchLength = v238;
                                                          if ( v234 + 4 < v234 )
                                                            goto LABEL_570;
                                                          v239 = v236 + 4;
                                                          v240 = -1;
                                                          if ( v236 + 4 >= v236 )
                                                            v240 = v236 + 4;
                                                          v227 = v239 < v236 ? 0xC0000095 : 0;
                                                          if ( v239 < v236 )
                                                            goto LABEL_570;
                                                          if ( v224 - v240 >= v237 )
                                                          {
                                                            v241 = v237 + v240;
                                                            v242 = -1;
                                                            if ( v237 + v240 >= v240 )
                                                              v242 = v237 + v240;
                                                            v227 = v241 < v240 ? 0xC0000095 : 0;
                                                            if ( v241 < v240 )
                                                              goto LABEL_570;
                                                            if ( v224 == v242
                                                              && (unsigned int)v225 + v237 + (_DWORD)v230 + 12LL == v224 )
                                                            {
                                                              v243 = GetProcessHeap();
                                                              v244 = HeapAlloc(v243, 8u, 0x30uLL);
                                                              v245 = v244;
                                                              if ( !v244 )
                                                              {
                                                                v227 = -1073741801;
LABEL_284:
                                                                v124 = (LPVOID *)v826;
                                                                v259 = 0LL;
                                                                if ( v227 < 0 )
                                                                {
                                                                  v259 = v826;
                                                                  v124 = 0LL;
                                                                }
                                                                v801 = v124;
                                                                if ( v259 )
                                                                {
                                                                  v437 = (void *)v259[1];
                                                                  if ( v437 )
                                                                  {
                                                                    v438 = GetProcessHeap();
                                                                    HeapFree(v438, 0, v437);
                                                                    v259[1] = 0LL;
                                                                  }
                                                                  v439 = (void *)v259[3];
                                                                  if ( v439 )
                                                                  {
                                                                    v440 = GetProcessHeap();
                                                                    HeapFree(v440, 0, v439);
                                                                    v259[3] = 0LL;
                                                                  }
                                                                  v441 = (void *)v259[5];
                                                                  if ( v441 )
                                                                  {
                                                                    v442 = GetProcessHeap();
                                                                    HeapFree(v442, 0, v441);
                                                                    v259[5] = 0LL;
                                                                  }
                                                                  v443 = GetProcessHeap();
                                                                  HeapFree(v443, 0, v259);
                                                                  v801 = v124;
                                                                }
LABEL_287:
                                                                v14 = v227 | 0x10000000;
                                                                v793 = v14;
                                                                if ( v14 < 0 )
                                                                  goto LABEL_343;
                                                                v858 = 0LL;
                                                                v260 = 0LL;
                                                                v898 = 0LL;
                                                                if ( !v124
                                                                  || (v839 = v124[1]) == 0LL
                                                                  || !*(_DWORD *)v124 )
                                                                {
                                                                  v14 = -805306355;
                                                                  goto LABEL_342;
                                                                }
                                                                v261 = *(unsigned int *)v124;
                                                                v817 = 0;
                                                                if ( v261 )
                                                                {
                                                                  v262 = v261 - 8;
                                                                  v820 = (void *)v262;
                                                                  v802 = (size_t)DirectUI::HAlloc((DirectUI *)v262);
                                                                  v264 = (DirectUI *)v802;
                                                                  if ( v802 )
                                                                  {
                                                                    v265 = (unsigned __int8 *)v839;
                                                                    j = 0x7F1137FAB69605ELL;
                                                                    LOBYTE(v263) = 0;
                                                                    v797 = 0;
                                                                    v266 = (_BYTE *)v802;
                                                                    v810 = 0;
                                                                    v267 = 0;
                                                                    v268 = v262 & 7;
                                                                    if ( (v262 & 7) != 0 )
                                                                    {
                                                                      v807 = -1;
                                                                      LODWORD(v800) = 0;
                                                                      v795 = 0;
                                                                      v444 = 56;
                                                                      do
                                                                      {
                                                                        v445 = v265 + 1;
                                                                        v446 = *v265;
                                                                        v826 = v445;
                                                                        if ( v267 >= 4 )
                                                                        {
                                                                          v447 = v795;
                                                                          LODWORD(v260) = (v446 << v444) | (unsigned int)v260;
                                                                        }
                                                                        else
                                                                        {
                                                                          v447 = (v446 << (v444 - 32)) | v795;
                                                                          v795 = v447;
                                                                        }
                                                                        v265 = (unsigned __int8 *)v826;
                                                                        ++v267;
                                                                        v444 -= 8;
                                                                      }
                                                                      while ( v267 < (int)v268 );
                                                                      LODWORD(v800) = (_DWORD)v260;
                                                                      v448 = (unsigned int)v260 ^ 0x699A899C;
                                                                      v267 = v447 ^ 0x92F65A5;
                                                                      v807 = v448;
                                                                      v810 = v447 ^ 0x92F65A5;
                                                                      v449 = 0;
                                                                      if ( (v262 & 7) != 0 )
                                                                      {
                                                                        do
                                                                        {
                                                                          pcchLength = (size_t)(v266 + 1);
                                                                          if ( v449 >= 4 )
                                                                          {
                                                                            v448 = __ROL4__(v448, 8);
                                                                            v450 = v448;
                                                                          }
                                                                          else
                                                                          {
                                                                            v267 = __ROL4__(v267, 8);
                                                                            v450 = v267;
                                                                          }
                                                                          *v266 = v450;
                                                                          ++v449;
                                                                          v266 = (_BYTE *)pcchLength;
                                                                        }
                                                                        while ( v449 < (int)v268 );
                                                                        v267 = v810;
                                                                        v448 = v807;
                                                                      }
                                                                      if ( v268 <= 4 )
                                                                      {
                                                                        v807 = 0;
                                                                        LODWORD(v260) = 0;
                                                                        if ( v268 < 4 )
                                                                        {
                                                                          v267 = (unsigned int)v267 >> (8 * (4 - v268)) << (8 * (4 - v268));
                                                                          v810 = v267;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v260) = v448 >> (8 * (8 - v268)) << (8 * (8 - v268));
                                                                        v807 = (int)v260;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      LODWORD(v800) = -1;
                                                                      v795 = 0;
                                                                      v807 = 0;
                                                                    }
                                                                    pcchLength = v262 >> 3;
                                                                    if ( v262 >> 3 )
                                                                    {
                                                                      v269 = HIDWORD(j);
                                                                      v270 = pcchLength;
                                                                      LODWORD(v263) = v800;
                                                                      v271 = HIDWORD(j) ^ 0xAB69605E;
                                                                      v272 = v795;
                                                                      LODWORD(dwBytes) = 24670;
                                                                      v273 = HIWORD(HIDWORD(j));
                                                                      v274 = WORD2(j);
                                                                      HIDWORD(dwBytes) = WORD1(j);
                                                                      v275 = v265 + 2;
                                                                      v826 = v266 + 7;
                                                                      v814 = WORD2(j);
                                                                      do
                                                                      {
                                                                        v276 = v275[1] | ((*v275 | ((*(v275 - 1) | (*(v275 - 2) << 8)) << 8)) << 8);
                                                                        v277 = v276 ^ v267;
                                                                        v278 = v275[4] | ((v275[3] | (v275[2] << 8)) << 8);
                                                                        v279 = v275[5];
                                                                        pcchLength = (size_t)(v275 + 8);
                                                                        v280 = v279 | (v278 << 8);
                                                                        v281 = v271 ^ v277 ^ v280 ^ (unsigned int)v260;
                                                                        v282 = (__ROL4__(v281, 10)
                                                                              + v274 * __ROL4__(v281 + 1419157410, 5)) ^ v277;
                                                                        v283 = (WORD1(j) * __ROR4__(v282 + v269, 9)
                                                                              - __ROL4__(v282, 2)) ^ v281;
                                                                        v284 = (dwBytes * (v283 - v274) - (v283 >> 13)) ^ v282;
                                                                        v285 = (v273 * __ROL4__(v284 ^ WORD1(j), 6)
                                                                              - __ROL4__(v284, 2)) ^ v283;
                                                                        v286 = (v269 - (v285 ^ 0xAB69605E)) ^ v284;
                                                                        v287 = (HIDWORD(dwBytes) * (v286 ^ v274)) ^ __ROR4__(v286, 6) ^ v285;
                                                                        v288 = (__ROL4__(v287, 2)
                                                                              + dwBytes * __ROR4__(v287 + v269, 15)) ^ v286;
                                                                        v289 = (v273 * __ROR4__(v288 + 1419157410, 14)
                                                                              - __ROL4__(v288, 8)) ^ v287;
                                                                        v290 = __ROR4__(v289, 10) ^ (v274 * __ROR4__(v289 ^ 0xAB69605E, 12)) ^ v288;
                                                                        v291 = (v290 >> 10) ^ (WORD1(j) * (v290 ^ v273)) ^ v289;
                                                                        v292 = (v273 * (dwBytes + __ROR4__(~v291, 5))) ^ v290;
                                                                        v293 = v291 ^ (v292 - v273) ^ 0xAB69605E;
                                                                        v294 = ((v293 >> 2)
                                                                              + v814 * __ROL4__(v293 ^ v273, 2)) ^ v292;
                                                                        v295 = (__ROL4__(v294, 7)
                                                                              + WORD1(j) * __ROR4__(v294 - v269, 6)) ^ v293;
                                                                        v296 = (dwBytes * (v295 ^ v814)
                                                                              + __ROR4__(v295, 9)) ^ v294;
                                                                        v297 = (__ROL4__(v296, 7)
                                                                              + v273 * __ROL4__(v296 ^ WORD1(j), 5)) ^ v295;
                                                                        v298 = v297 ^ v271 ^ v296;
                                                                        v299 = (v814 * (__ROR4__(v298, 3) - WORD1(j))) ^ v297;
                                                                        v300 = (dwBytes * __ROR4__(v299 - v269, 1)
                                                                              - __ROR4__(v299, 6)) ^ v298;
                                                                        v301 = (__ROL4__(v300, 14)
                                                                              + v273 * __ROL4__(v300 - 1419157410, 3)) ^ v299;
                                                                        v302 = (v814 * __ROL4__(v301 - 1419157410, 15)
                                                                              - __ROR4__(v301, 14)) ^ v300;
                                                                        v303 = (v302 >> 3) ^ (WORD1(j) * (v302 ^ dwBytes)) ^ v301;
                                                                        v304 = v303 ^ v269;
                                                                        v305 = __ROL4__(v303, 2);
                                                                        v807 = (unsigned int)v263 ^ v303;
                                                                        v263 = (void *)v280;
                                                                        v274 = v814;
                                                                        v306 = v272 ^ v305 ^ (dwBytes * __ROL4__(v304, 4));
                                                                        v272 = v276;
                                                                        v307 = v306 ^ v302;
                                                                        v308 = v826;
                                                                        v810 = v307;
                                                                        *((char *)v826 - 4) = v307;
                                                                        v810 = __ROR4__(v810, 8);
                                                                        *v308 = v807;
                                                                        v807 = __ROR4__(v807, 8);
                                                                        *(v308 - 5) = v810;
                                                                        v810 = __ROR4__(v810, 8);
                                                                        *(v308 - 1) = v807;
                                                                        v807 = __ROR4__(v807, 8);
                                                                        *(v308 - 6) = v810;
                                                                        v810 = __ROR4__(v810, 8);
                                                                        *(v308 - 2) = v807;
                                                                        v807 = __ROR4__(v807, 8);
                                                                        *(v308 - 7) = v810;
                                                                        *(v308 - 3) = v807;
                                                                        v267 = __ROR4__(v810, 8);
                                                                        LODWORD(v260) = __ROR4__(v807, 8);
                                                                        v826 = v308 + 8;
                                                                        v275 = (unsigned __int8 *)pcchLength;
                                                                        v810 = v267;
                                                                        v807 = (int)v260;
                                                                        --v270;
                                                                      }
                                                                      while ( v270 );
                                                                      LOBYTE(v263) = v797;
                                                                      v262 = (unsigned __int64)v820;
                                                                      LOBYTE(v0) = 0;
                                                                      v264 = (DirectUI *)v802;
                                                                      v124 = (LPVOID *)v801;
                                                                    }
                                                                    for ( i = 0LL; i < v262; ++i )
                                                                      LOBYTE(v263) = *((_BYTE *)v264 + i) ^ (unsigned __int8)v263;
                                                                    if ( (unsigned __int8)v263 == *(_QWORD *)((char *)v839 + v262) )
                                                                    {
                                                                      v260 = v264;
                                                                      v858 = v264;
                                                                      v898 = v262;
                                                                      v264 = 0LL;
                                                                      v310 = v817;
                                                                    }
                                                                    else
                                                                    {
                                                                      v260 = v858;
                                                                      v310 = -1073425151;
                                                                    }
                                                                    if ( v264 )
                                                                    {
                                                                      DirectUI::HFree(v264, v263);
                                                                      v260 = v858;
                                                                    }
                                                                    if ( v310 >= 0 )
                                                                    {
                                                                      v311 = v898;
                                                                      v14 = 0x10000000;
                                                                      v823 = v260;
                                                                      v260 = 0LL;
                                                                      v848 = v898;
                                                                      v858 = 0LL;
                                                                      goto LABEL_307;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v260 = v858;
                                                                  }
                                                                }
                                                                v311 = v848;
                                                                v14 = -805306367;
LABEL_307:
                                                                v793 = v14;
                                                                if ( v260 )
                                                                {
                                                                  v451 = GetProcessHeap();
                                                                  HeapFree(v451, 0, v260);
                                                                  v311 = v848;
                                                                  v858 = 0LL;
                                                                }
                                                                if ( v14 >= 0 )
                                                                {
                                                                  LODWORD(dwBytes) = 0;
                                                                  v802 = (size_t)v823;
                                                                  if ( v311 < 4 )
                                                                    goto LABEL_609;
                                                                  v814 = *(_DWORD *)v823;
                                                                  v313 = RtlULongLongAdd(
                                                                           (unsigned __int64)v823,
                                                                           4LL,
                                                                           &v802);
                                                                  if ( v313 < 0 )
                                                                    goto LABEL_341;
                                                                  v313 = RtlUIntAdd(0, v312, (unsigned int *)&dwBytes);
                                                                  if ( v313 < 0 )
                                                                    goto LABEL_341;
                                                                  if ( v314 - (int)dwBytes < v315 )
                                                                    goto LABEL_609;
                                                                  v316 = *(unsigned int *)v802;
                                                                  v313 = RtlULongLongAdd(v802, v315, &v802);
                                                                  if ( v313 < 0
                                                                    || (v313 = RtlUIntAdd(
                                                                                 dwBytes,
                                                                                 v317,
                                                                                 (unsigned int *)&dwBytes),
                                                                        v313 < 0) )
                                                                  {
LABEL_613:
                                                                    v124 = (LPVOID *)v801;
                                                                    goto LABEL_341;
                                                                  }
                                                                  if ( v318 - (int)dwBytes < (unsigned int)v316 )
                                                                    goto LABEL_612;
                                                                  v313 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           v316,
                                                                           (unsigned int *)&dwBytes);
                                                                  if ( v313 < 0 )
                                                                    goto LABEL_613;
                                                                  v321 = (const void *)v802;
                                                                  if ( (unsigned __int64)v319 + v320 < v802 + v316
                                                                    || v320 + v319 - v316 - v802 >= 8 )
                                                                  {
LABEL_612:
                                                                    v313 = -1073741762;
                                                                    goto LABEL_613;
                                                                  }
                                                                  LODWORD(v800) = 0;
                                                                  v322 = 0LL;
                                                                  v826 = 0LL;
                                                                  v313 = 0;
                                                                  if ( v802 )
                                                                  {
                                                                    v313 = RtlULongLongAdd(
                                                                             v802,
                                                                             (unsigned int)v316,
                                                                             &pcchLength);
                                                                    if ( v313 < 0 )
                                                                      goto LABEL_339;
                                                                    v324 = pcchLength;
                                                                    if ( (unsigned __int64)v321 < pcchLength )
                                                                    {
                                                                      do
                                                                      {
                                                                        v313 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v323,
                                                                                 4LL,
                                                                                 &pcchLength);
                                                                        if ( v313 < 0 )
                                                                          goto LABEL_339;
                                                                        if ( pcchLength > v326 )
                                                                          goto LABEL_610;
                                                                        v327 = RtlUIntAdd(
                                                                                 4u,
                                                                                 *v325,
                                                                                 (unsigned int *)&dwBytes + 1);
                                                                        v313 = v327;
                                                                        if ( v327 >= 0 )
                                                                          v329 = HIDWORD(dwBytes);
                                                                        v876 = v329;
                                                                        if ( v327 < 0 )
                                                                          goto LABEL_339;
                                                                        v313 = RtlULongLongAdd(
                                                                                 v328,
                                                                                 v329,
                                                                                 (unsigned __int64 *)&v820);
                                                                        if ( v313 < 0 )
                                                                          goto LABEL_339;
                                                                        v323 = v820;
                                                                        if ( (unsigned __int64)v820 > v324 )
                                                                          goto LABEL_610;
                                                                        LODWORD(v800) = v800 + 1;
                                                                      }
                                                                      while ( (unsigned __int64)v820 < v324 );
                                                                    }
                                                                    if ( v323 != (void *)v324 )
                                                                    {
LABEL_610:
                                                                      v313 = -1073741811;
                                                                      goto LABEL_613;
                                                                    }
                                                                    v322 = 0LL;
                                                                  }
                                                                  if ( (_DWORD)v316 )
                                                                  {
                                                                    v330 = GetProcessHeap();
                                                                    v322 = HeapAlloc(v330, 8u, v316);
                                                                    v826 = v322;
                                                                    if ( !v322 )
                                                                    {
                                                                      v313 = -1073741801;
                                                                      goto LABEL_339;
                                                                    }
                                                                    v313 = 0;
                                                                  }
                                                                  if ( v321 )
                                                                  {
                                                                    memcpy_0(v322, v321, v316);
                                                                    v322 = v826;
                                                                  }
                                                                  v836 = v322;
                                                                  v835 = __PAIR64__(v316, v800);
LABEL_339:
                                                                  if ( v313 >= 0 )
                                                                  {
                                                                    v124 = (LPVOID *)v801;
                                                                    if ( v814 == (_DWORD)v835 )
                                                                    {
LABEL_341:
                                                                      v14 = v313 | 0x10000000;
LABEL_342:
                                                                      v793 = v14;
                                                                      goto LABEL_343;
                                                                    }
LABEL_609:
                                                                    v313 = -1073741762;
                                                                    goto LABEL_341;
                                                                  }
                                                                  goto LABEL_613;
                                                                }
LABEL_343:
                                                                v331 = v822;
                                                                if ( v822 )
                                                                {
                                                                  v332 = GetProcessHeap();
                                                                  HeapFree(v332, 0, v331);
                                                                }
                                                                v333 = v871;
                                                                if ( v871 )
                                                                {
                                                                  v334 = (void *)*((_QWORD *)v871 + 1);
                                                                  if ( v334 )
                                                                  {
                                                                    v335 = GetProcessHeap();
                                                                    HeapFree(v335, 0, v334);
                                                                    v333[1] = 0LL;
                                                                  }
                                                                  v336 = (void *)v333[3];
                                                                  if ( v336 )
                                                                  {
                                                                    v337 = GetProcessHeap();
                                                                    HeapFree(v337, 0, v336);
                                                                    v333[3] = 0LL;
                                                                  }
                                                                  v338 = (void *)v333[5];
                                                                  if ( v338 )
                                                                  {
                                                                    v339 = GetProcessHeap();
                                                                    HeapFree(v339, 0, v338);
                                                                    v333[5] = 0LL;
                                                                  }
                                                                  v340 = GetProcessHeap();
                                                                  HeapFree(v340, 0, v333);
                                                                  v871 = 0LL;
                                                                }
                                                                v341 = v856;
                                                                if ( v856 )
                                                                {
                                                                  v342 = GetProcessHeap();
                                                                  HeapFree(v342, 0, v341);
                                                                }
                                                                v343 = v829;
                                                                if ( v829 )
                                                                {
                                                                  v344 = GetProcessHeap();
                                                                  HeapFree(v344, 0, v343);
                                                                }
                                                                if ( v124 )
                                                                {
                                                                  v345 = v124[1];
                                                                  if ( v345 )
                                                                  {
                                                                    v346 = GetProcessHeap();
                                                                    HeapFree(v346, 0, v345);
                                                                    v124[1] = 0LL;
                                                                  }
                                                                  v347 = v124[3];
                                                                  if ( v347 )
                                                                  {
                                                                    v348 = GetProcessHeap();
                                                                    HeapFree(v348, 0, v347);
                                                                    v124[3] = 0LL;
                                                                  }
                                                                  v349 = v124[5];
                                                                  if ( v349 )
                                                                  {
                                                                    v350 = GetProcessHeap();
                                                                    HeapFree(v350, 0, v349);
                                                                    v124[5] = 0LL;
                                                                  }
                                                                  v351 = GetProcessHeap();
                                                                  HeapFree(v351, 0, v124);
                                                                }
                                                                v352 = v823;
                                                                if ( v823 )
                                                                {
                                                                  v353 = GetProcessHeap();
                                                                  HeapFree(v353, 0, v352);
                                                                }
                                                                if ( v14 < 0 )
                                                                  goto LABEL_449;
                                                                if ( !(_DWORD)v835 )
                                                                  goto LABEL_614;
                                                                v354 = 4LL;
                                                                if ( v836 )
                                                                {
                                                                  v829 = v836;
                                                                  v793 = RtlULongLongAdd(
                                                                           (unsigned __int64)v836,
                                                                           4LL,
                                                                           (unsigned __int64 *)&v829);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                  {
                                                                    v355 = v877;
                                                                    v356 = v917;
                                                                  }
                                                                  else
                                                                  {
                                                                    v356 = (int *)v829;
                                                                    v877 = v355;
                                                                    if ( !v355 )
                                                                      v356 = 0LL;
                                                                    v917 = v356;
                                                                  }
                                                                  if ( v793 < 0 )
                                                                    goto LABEL_449;
                                                                  if ( v355 != (_DWORD)v354 )
                                                                    goto LABEL_477;
                                                                  v834 = *v356;
                                                                }
                                                                else
                                                                {
                                                                  v14 = -1073741811;
                                                                  v793 = -1073741811;
                                                                }
                                                                if ( v14 < 0 )
                                                                  goto LABEL_449;
                                                                v14 = v834;
                                                                if ( v834 == -805306333 )
                                                                  v14 = -2147024774;
                                                                v793 = v14;
                                                                v834 = v14;
                                                                if ( v14 != -2147024774 && v14 < 0 )
                                                                  goto LABEL_449;
                                                                if ( (_DWORD)v835 != 6 )
                                                                {
LABEL_614:
                                                                  v14 = -1073425151;
                                                                  goto LABEL_448;
                                                                }
                                                                if ( v836 )
                                                                {
                                                                  v357 = v836;
                                                                  j = (unsigned __int64)v836;
                                                                  do
                                                                  {
                                                                    v793 = RtlULongLongAdd(
                                                                             (unsigned __int64)v357,
                                                                             v354,
                                                                             &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_618;
                                                                    v793 = RtlULongLongAdd(j, v358, &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_618;
                                                                    v357 = (LPVOID)j;
                                                                  }
                                                                  while ( v359 == -1 );
                                                                  v793 = RtlULongLongAdd(j, v354, &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                  {
LABEL_618:
                                                                    v360 = v878;
                                                                    v361 = v918;
                                                                    goto LABEL_392;
                                                                  }
                                                                  v361 = (_QWORD *)j;
                                                                  v878 = v360;
                                                                  if ( !v360 )
                                                                    v361 = 0LL;
                                                                  v918 = v361;
LABEL_392:
                                                                  if ( v14 < 0 )
                                                                    goto LABEL_449;
                                                                  if ( v360 != 8 )
                                                                    goto LABEL_477;
                                                                  v923 = *v361;
                                                                }
                                                                else
                                                                {
                                                                  v14 = -1073741811;
                                                                  v793 = -1073741811;
                                                                }
                                                                if ( v14 < 0 )
                                                                  goto LABEL_449;
                                                                if ( v836 )
                                                                {
                                                                  v362 = v836;
                                                                  j = (unsigned __int64)v836;
                                                                  do
                                                                  {
                                                                    v793 = RtlULongLongAdd(
                                                                             (unsigned __int64)v362,
                                                                             v354,
                                                                             &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_620;
                                                                    v793 = RtlULongLongAdd(j, v363, &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_620;
                                                                    v362 = (LPVOID)j;
                                                                  }
                                                                  while ( (unsigned int)(v364 + 1) < 2 );
                                                                  v793 = RtlULongLongAdd(j, v354, &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                  {
LABEL_620:
                                                                    v365 = v891;
                                                                    v366 = v919;
                                                                    goto LABEL_405;
                                                                  }
                                                                  v366 = (_DWORD *)j;
                                                                  v891 = v365;
                                                                  if ( !v365 )
                                                                    v366 = 0LL;
                                                                  v919 = v366;
LABEL_405:
                                                                  if ( v14 < 0 )
                                                                    goto LABEL_449;
                                                                  if ( v365 != (_DWORD)v354 )
                                                                    goto LABEL_477;
                                                                  v882 = *v366;
                                                                }
                                                                else
                                                                {
                                                                  v14 = -1073741811;
                                                                  v793 = -1073741811;
                                                                }
                                                                if ( v14 < 0 )
                                                                  goto LABEL_449;
                                                                if ( !v836 )
                                                                {
                                                                  v14 = -1073741811;
                                                                  goto LABEL_448;
                                                                }
                                                                v367 = v836;
                                                                j = (unsigned __int64)v836;
                                                                while ( 1 )
                                                                {
                                                                  v793 = RtlULongLongAdd(
                                                                           (unsigned __int64)v367,
                                                                           v354,
                                                                           &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                    break;
                                                                  v793 = RtlULongLongAdd(j, v368, &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                    break;
                                                                  v367 = (LPVOID)j;
                                                                  if ( (unsigned int)(v369 + 1) >= 3 )
                                                                  {
                                                                    v793 = RtlULongLongAdd(j, v354, &j);
                                                                    v14 = v793;
                                                                    if ( v793 >= 0 )
                                                                    {
                                                                      v371 = j;
                                                                      v895 = v370;
                                                                      if ( !v370 )
                                                                        v371 = 0LL;
                                                                      v920 = v371;
                                                                    }
                                                                    break;
                                                                  }
                                                                }
                                                                if ( v14 < 0 )
                                                                  goto LABEL_449;
                                                                v372 = (unsigned int *)v836;
                                                                j = (unsigned __int64)v836;
                                                                do
                                                                {
                                                                  v373 = *v372;
                                                                  v793 = RtlULongLongAdd(
                                                                           (unsigned __int64)v372,
                                                                           4LL,
                                                                           &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                    goto LABEL_623;
                                                                  v793 = RtlULongLongAdd(j, v373, &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                    goto LABEL_623;
                                                                  v372 = (unsigned int *)j;
                                                                }
                                                                while ( (unsigned int)(v374 + 1) < 4 );
                                                                v793 = RtlULongLongAdd(j, 4LL, &j);
                                                                v14 = v793;
                                                                if ( v793 < 0 )
                                                                {
LABEL_623:
                                                                  v375 = v879;
                                                                  v376 = v921;
                                                                  goto LABEL_427;
                                                                }
                                                                v376 = (unsigned int *)j;
                                                                v879 = v375;
                                                                if ( !v375 )
                                                                  v376 = 0LL;
                                                                v921 = v376;
LABEL_427:
                                                                if ( v14 < 0 )
                                                                {
                                                                  v377 = v880;
                                                                  goto LABEL_430;
                                                                }
                                                                if ( v375 == 4 )
                                                                {
                                                                  v377 = *v376;
                                                                  v880 = *v376;
LABEL_430:
                                                                  if ( v14 < 0 )
                                                                    goto LABEL_449;
                                                                  v378 = (unsigned int *)v836;
                                                                  j = (unsigned __int64)v836;
                                                                  do
                                                                  {
                                                                    v379 = *v378;
                                                                    v793 = RtlULongLongAdd(
                                                                             (unsigned __int64)v378,
                                                                             4LL,
                                                                             &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_625;
                                                                    v793 = RtlULongLongAdd(j, v379, &j);
                                                                    v14 = v793;
                                                                    if ( v793 < 0 )
                                                                      goto LABEL_625;
                                                                    v378 = (unsigned int *)j;
                                                                  }
                                                                  while ( (unsigned int)(v382 + 1) < 5 );
                                                                  v793 = RtlULongLongAdd(j, 4LL, &j);
                                                                  v14 = v793;
                                                                  if ( v793 < 0 )
                                                                  {
LABEL_625:
                                                                    v383 = v885;
                                                                    v384 = v922;
                                                                    goto LABEL_439;
                                                                  }
                                                                  v384 = (_DWORD *)j;
                                                                  v885 = v383;
                                                                  if ( !v383 )
                                                                    v384 = 0LL;
                                                                  v922 = v384;
LABEL_439:
                                                                  if ( v14 < 0 )
                                                                  {
                                                                    v385 = v862;
LABEL_442:
                                                                    if ( v14 >= 0 )
                                                                    {
                                                                      if ( v899 == v923 )
                                                                      {
                                                                        v867 = v882;
                                                                        v866 = v377;
                                                                        v849 = v385;
                                                                        if ( v377 > 4 || v380 > 4 )
                                                                        {
                                                                          v14 = -2147024774;
                                                                        }
                                                                        else
                                                                        {
                                                                          memcpy_0(v904, v381, v380);
                                                                          if ( v834 )
                                                                            v14 = v834;
                                                                        }
                                                                        goto LABEL_448;
                                                                      }
                                                                      goto LABEL_614;
                                                                    }
LABEL_449:
                                                                    v3 = (void *)v798;
LABEL_450:
                                                                    v2 = (void *)v799;
                                                                    goto LABEL_451;
                                                                  }
                                                                  if ( v383 == 4 )
                                                                  {
                                                                    v385 = *v384;
                                                                    v862 = *v384;
                                                                    goto LABEL_442;
                                                                  }
                                                                }
LABEL_477:
                                                                v14 = -1073741789;
                                                                goto LABEL_448;
                                                              }
                                                              if ( v226 )
                                                              {
                                                                v246 = HIDWORD(dwBytes);
                                                                *(_DWORD *)v245 = HIDWORD(dwBytes);
                                                                v247 = v246;
                                                                v248 = GetProcessHeap();
                                                                v249 = HeapAlloc(v248, 8u, v247);
                                                                if ( !v249 )
                                                                  goto LABEL_572;
                                                                v245[1] = v249;
                                                                memcpy_0(v249, (const void *)v226, v247);
                                                              }
                                                              else
                                                              {
                                                                *(_DWORD *)v244 = 0;
                                                                v244[1] = 0LL;
                                                              }
                                                              if ( v231 )
                                                              {
                                                                v250 = v814;
                                                                *((_DWORD *)v245 + 4) = v814;
                                                                v251 = v250;
                                                                v252 = GetProcessHeap();
                                                                v253 = HeapAlloc(v252, 8u, v251);
                                                                if ( !v253 )
                                                                  goto LABEL_572;
                                                                v245[3] = v253;
                                                                memcpy_0(v253, (const void *)v231, v251);
                                                              }
                                                              else
                                                              {
                                                                *((_DWORD *)v245 + 4) = 0;
                                                                v245[3] = 0LL;
                                                              }
                                                              v254 = (const void *)pcchLength;
                                                              if ( !pcchLength )
                                                              {
                                                                *((_DWORD *)v245 + 8) = 0;
                                                                v245[5] = 0LL;
                                                                goto LABEL_282;
                                                              }
                                                              v255 = v800;
                                                              *((_DWORD *)v245 + 8) = v800;
                                                              v256 = v255;
                                                              v257 = GetProcessHeap();
                                                              v258 = HeapAlloc(v257, 8u, v256);
                                                              if ( v258 )
                                                              {
                                                                v245[5] = v258;
                                                                memcpy_0(v258, v254, v256);
LABEL_282:
                                                                v826 = v245;
                                                                v227 = 0;
                                                                v245 = 0LL;
                                                                goto LABEL_283;
                                                              }
LABEL_572:
                                                              v227 = -1073741801;
LABEL_283:
                                                              if ( v245 )
                                                              {
                                                                v430 = (void *)v245[1];
                                                                if ( v430 )
                                                                {
                                                                  v431 = GetProcessHeap();
                                                                  HeapFree(v431, 0, v430);
                                                                  v245[1] = 0LL;
                                                                }
                                                                v432 = (void *)v245[3];
                                                                if ( v432 )
                                                                {
                                                                  v433 = GetProcessHeap();
                                                                  HeapFree(v433, 0, v432);
                                                                  v245[3] = 0LL;
                                                                }
                                                                v434 = (void *)v245[5];
                                                                if ( v434 )
                                                                {
                                                                  v435 = GetProcessHeap();
                                                                  HeapFree(v435, 0, v434);
                                                                  v245[5] = 0LL;
                                                                }
                                                                v436 = GetProcessHeap();
                                                                HeapFree(v436, 0, v245);
                                                              }
                                                              goto LABEL_284;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                v227 = -1073741762;
LABEL_570:
                                                v124 = 0LL;
                                                goto LABEL_287;
                                              }
LABEL_562:
                                              v124 = 0LL;
                                              goto LABEL_343;
                                            }
                                            v14 = -2147024774;
LABEL_561:
                                            v793 = v14;
                                            goto LABEL_562;
                                          }
                                          v94 = (int *)v804;
                                          v802 = (size_t)v804;
                                          if ( (_DWORD)v803 )
                                          {
                                            while ( 1 )
                                            {
                                              v95 = RtlUIntAdd(4u, *v94, (unsigned int *)&dwBytes + 1);
                                              v793 = v95;
                                              v14 = v95;
                                              if ( v95 >= 0 )
                                                v98 = HIDWORD(dwBytes);
                                              v845 = v98;
                                              if ( v95 < 0 )
                                                break;
                                              v793 = RtlULongLongAdd(v97, v98, &v802);
                                              v14 = v793;
                                              if ( v793 < 0 )
                                              {
                                                v101 = 4;
                                                goto LABEL_108;
                                              }
                                              v94 = (int *)v802;
                                              if ( v99 + 1 >= (unsigned int)v803 )
                                                goto LABEL_105;
                                            }
                                            v101 = v96;
                                            goto LABEL_108;
                                          }
LABEL_105:
                                          v793 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (unsigned __int64 *)&v825);
                                          v14 = v793;
                                          if ( v793 < 0 )
                                            goto LABEL_108;
                                          if ( v100 + 2 <= (unsigned int *)((char *)v804 + HIDWORD(v803)) )
                                          {
                                            v102 = v825;
                                            *v100 = v101;
                                            *v102 = v857;
                                            LODWORD(v803) = v803 + 1;
                                            goto LABEL_108;
                                          }
LABEL_509:
                                          v14 = -1073741789;
                                          v793 = -1073741789;
                                          goto LABEL_449;
                                        }
                                      }
                                    }
                                    if ( v14 < 0 )
                                      goto LABEL_449;
                                    goto LABEL_98;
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
              }
            }
          }
        }
      }
      v3 = (void *)v10;
      goto LABEL_450;
    }
    v14 = -1073741801;
    v3 = 0LL;
    v793 = -1073741801;
  }
  else
  {
    v14 = -1073741801;
    v793 = -1073741801;
  }
LABEL_451:
  v803 = 0LL;
  v386 = v804;
  if ( v804 )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v386);
    v804 = 0LL;
  }
  v835 = 0LL;
  v388 = v836;
  if ( v836 )
  {
    v389 = GetProcessHeap();
    HeapFree(v389, 0, v388);
    v836 = 0LL;
  }
  if ( v2 )
  {
    v390 = GetProcessHeap();
    HeapFree(v390, 0, v2);
  }
  if ( v3 )
  {
    v391 = GetProcessHeap();
    HeapFree(v391, 0, v3);
  }
  if ( v14 >= 0 )
  {
    if ( !v849 )
    {
LABEL_461:
      v392 = v867;
      v929 = v866;
      v892 = (int *)v904;
      v837 = 0LL;
      goto LABEL_462;
    }
    v854 = 0;
    v818 = 0LL;
    v869 = 0LL;
    v870 = 0LL;
    v452 = 0LL;
    v819 = 0LL;
    v924 = &unk_180678880;
    v900 = 160LL;
    v453 = GetProcessHeap();
    v454 = HeapAlloc(v453, 8u, 0xA0uLL);
    pcchLength = (size_t)v454;
    v455 = v454;
    if ( !v454 )
      goto LABEL_1026;
    memcpy_0(v454, v924, v900);
    v456 = (unsigned int)v900;
    v452 = v455;
    v801 = v455;
    v925 = &unk_1806787D0;
    v901 = 8LL;
    v457 = GetProcessHeap();
    v458 = HeapAlloc(v457, 8u, 8uLL);
    v820 = v458;
    v459 = v458;
    if ( !v458 )
    {
LABEL_1026:
      v459 = 0LL;
      goto LABEL_1027;
    }
    memcpy_0(v458, v925, v901);
    v460 = v901;
    v805 = v459;
    v926 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1) < 0
      || (v850 = HIDWORD(dwBytes), (int)RtlUIntAdd(0, SHIDWORD(dwBytes), (unsigned int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v461, v456, (unsigned int *)&dwBytes + 1) < 0
      || (v850 = HIDWORD(dwBytes),
          v462 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
          (v464 | v462) < 0)
      || (int)RtlUIntAdd(v463, v460, (unsigned int *)&dwBytes + 1) < 0
      || (v850 = HIDWORD(dwBytes),
          v465 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
          (v467 | v465) < 0)
      || (int)RtlUIntAdd(v466, v466 + 4, (unsigned int *)&dwBytes + 1) < 0
      || (v850 = HIDWORD(dwBytes),
          v468 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
          (v469 | v468) < 0) )
    {
      v452 = v801;
      goto LABEL_1027;
    }
    HIDWORD(v818) = dwBytes;
    v470 = dwBytes;
    v471 = GetProcessHeap();
    v472 = HeapAlloc(v471, 8u, v470);
    if ( !v472 )
      goto LABEL_673;
    v819 = v472;
    LODWORD(v818) = 0;
    v894 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&v825) < 0
      || v473 + 2 > (unsigned int *)((char *)v473 + HIDWORD(v818)) )
    {
      goto LABEL_673;
    }
    v475 = v825;
    *v473 = v474;
    *v475 = v894;
    v476 = v818 + 1;
    LODWORD(v818) = v818 + 1;
    if ( (_DWORD)v456 )
    {
      if ( !v819 )
      {
        if ( (int)RtlUIntAdd(v474, v456, (unsigned int *)&dwBytes + 1) < 0 )
          goto LABEL_673;
        v893 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(HIDWORD(v818), SHIDWORD(dwBytes), (unsigned int *)&v818 + 1) < 0 )
          goto LABEL_673;
        v476 = v818 + 1;
        LODWORD(v818) = v818 + 1;
        goto LABEL_655;
      }
      v477 = (int *)v819;
      v823 = v819;
      if ( v476 )
      {
        while ( (int)RtlUIntAdd(4u, *v477, (unsigned int *)&dwBytes + 1) >= 0 )
        {
          v893 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v478, HIDWORD(dwBytes), (unsigned __int64 *)&v823) < 0 )
            break;
          v477 = (int *)v823;
          if ( v480 + 1 >= v479 )
            goto LABEL_650;
        }
        goto LABEL_673;
      }
LABEL_650:
      v481 = RtlULongLongAdd((unsigned __int64)v477, 4LL, (unsigned __int64 *)&v825);
      if ( v481 < 0 || (char *)v482 + v456 + 4 > (char *)v819 + HIDWORD(v818) )
        goto LABEL_673;
      v483 = (const void *)pcchLength;
      v484 = v825;
      *v482 = v456;
      memcpy_0(v484, v483, v456);
      v474 = 4;
      v476 = v818 + 1;
      LODWORD(v818) = v818 + 1;
    }
    else
    {
      v481 = -1073741811;
    }
    if ( v481 < 0 )
      goto LABEL_673;
LABEL_655:
    if ( v460 )
    {
      if ( !v819 )
      {
        if ( (int)RtlUIntAdd(v474, v460, (unsigned int *)&dwBytes + 1) < 0 )
          goto LABEL_673;
        v890 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(HIDWORD(v818), SHIDWORD(dwBytes), (unsigned int *)&v818 + 1) < 0 )
          goto LABEL_673;
        v476 = v818 + 1;
        LODWORD(v818) = v818 + 1;
        goto LABEL_670;
      }
      v486 = (int *)v819;
      v823 = v819;
      if ( v476 )
      {
        while ( (int)RtlUIntAdd(4u, *v486, (unsigned int *)&dwBytes + 1) >= 0 )
        {
          v890 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v487, HIDWORD(dwBytes), (unsigned __int64 *)&v823) < 0 )
            break;
          v486 = (int *)v823;
          if ( v489 + 1 >= v488 )
            goto LABEL_664;
        }
        goto LABEL_673;
      }
LABEL_664:
      v490 = RtlULongLongAdd((unsigned __int64)v486, 4LL, (unsigned __int64 *)&v825);
      if ( v490 < 0 || (char *)v491 + v460 + 4 > (char *)v819 + HIDWORD(v818) )
        goto LABEL_673;
      v492 = v820;
      v493 = v825;
      *v491 = v460;
      memcpy_0(v493, v492, v460);
      v476 = v818 + 1;
      LODWORD(v818) = v818 + 1;
    }
    else
    {
      v490 = -1073741811;
    }
    if ( v490 < 0 )
      goto LABEL_673;
    v485 = 4;
LABEL_670:
    v927 = v926;
    if ( v819 )
    {
      v495 = (int *)v819;
      v823 = v819;
      if ( v476 )
      {
        while ( (int)RtlUIntAdd(4u, *v495, (unsigned int *)&dwBytes + 1) >= 0 )
        {
          v888 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v496, HIDWORD(dwBytes), (unsigned __int64 *)&v823) < 0 )
            break;
          v495 = (int *)v823;
          if ( v498 + 1 >= v497 )
            goto LABEL_678;
        }
        goto LABEL_673;
      }
LABEL_678:
      if ( (int)RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v825) < 0
        || v499 + 3 > (_DWORD *)((char *)v819 + HIDWORD(v818)) )
      {
        goto LABEL_673;
      }
      v500 = v825;
      *v499 = 8;
      *v500 = v927;
    }
    else
    {
      if ( (int)RtlUIntAdd(v485, 8, (unsigned int *)&dwBytes + 1) < 0 )
        goto LABEL_673;
      v888 = HIDWORD(dwBytes);
      if ( (int)RtlUIntAdd(HIDWORD(v818), SHIDWORD(dwBytes), (unsigned int *)&v818 + 1) < 0 )
        goto LABEL_673;
    }
    LODWORD(v818) = v818 + 1;
    if ( (int)RtlUIntAdd(v494, v494, (unsigned int *)&dwBytes + 1) >= 0 )
    {
      v886 = HIDWORD(dwBytes);
      v814 = HIDWORD(dwBytes);
      if ( (int)RtlUIntAdd(v501, 8, (unsigned int *)&dwBytes + 1) >= 0 )
      {
        v886 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(v502, SHIDWORD(dwBytes), &v814) >= 0 )
        {
          LODWORD(v799) = v814;
          v802 = 0LL;
          v503 = 0LL;
          dwBytes = 0LL;
          v872 = 0LL;
          v839 = 0LL;
          pcchLength = 0LL;
          v828 = 0;
          v823 = 0LL;
          v826 = 0LL;
          v853 = 0;
          v902 = __rdtsc();
          v833 = 8;
          v504 = RtlUIntAdd(8u, SHIDWORD(v818), &v833);
          if ( v504 >= 0 )
          {
            v507 = (v833 + 7) & 0xFFFFFFF8;
            if ( v507 >= v833 )
            {
              v833 = (v833 + 7) & 0xFFFFFFF8;
              v508 = v507;
              v509 = GetProcessHeap();
              v510 = HeapAlloc(v509, 8u, v508);
              if ( v510 )
              {
                v822 = v510;
                *v510 = v818;
                v504 = RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v822);
                if ( v504 < 0
                  || (v512 = v822,
                      *(_DWORD *)v822 = HIDWORD(v818),
                      v504 = RtlULongLongAdd((unsigned __int64)v512, v511, (unsigned __int64 *)&v822),
                      v504 < 0) )
                {
                  v506 = 0LL;
                  v505 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v510 + v833 - 8) = v902;
                  memcpy_0(v822, v819, HIDWORD(v818));
                  v505 = v833;
                  v506 = (size_t)v510;
                  v802 = (size_t)v510;
                  v510 = 0LL;
                  LODWORD(dwBytes) = v833;
                }
                if ( v510 )
                {
                  v513 = GetProcessHeap();
                  HeapFree(v513, 0, v510);
                  v505 = dwBytes;
                  v506 = v802;
                }
              }
              else
              {
                v504 = -1073741801;
                v505 = 0;
                v506 = 0LL;
              }
            }
            else
            {
              v504 = -1073741675;
            }
          }
          v514 = v504 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_982;
          v931 = 0LL;
          v515 = 0LL;
          v932 = 0LL;
          v933 = 0LL;
          v934 = 0LL;
          v889 = 0LL;
          v930 = 0LL;
          if ( v506 )
          {
            v517 = v505;
            v855 = (void *)v505;
            if ( v505 && (v824 = v505 + 8LL, v518 = DirectUI::HAlloc((DirectUI *)v824), (v820 = v518) != 0LL) )
            {
              v519 = (unsigned __int8 *)v802;
              v520 = 0;
              v797 = 0;
              v521 = 0LL;
              if ( v517 )
              {
                do
                {
                  v520 ^= *(_BYTE *)(v521 + v802);
                  ++v521;
                }
                while ( v521 < v517 );
                v797 = v520;
              }
              v522 = v518;
              j = 0xC81ECB17B1B54A58uLL;
              v523 = -1;
              v813 = 0;
              v809 = -1;
              v821 = 0;
              v524 = 0;
              v817 = 0;
              v525 = v517 & 7;
              if ( (v517 & 7) != 0 )
              {
                v817 = 0;
                v821 = 0;
                v526 = 0;
                v527 = 56;
                v528 = 0;
                do
                {
                  v529 = v519 + 1;
                  v530 = *v519;
                  v829 = v529;
                  if ( v526 >= 4 )
                  {
                    v531 = (v530 << v527) | v821;
                    v821 = v531;
                  }
                  else
                  {
                    v531 = v821;
                    v528 |= v530 << (v527 - 32);
                  }
                  v519 = (unsigned __int8 *)v829;
                  ++v526;
                  v527 -= 8;
                }
                while ( v526 < (int)v525 );
                v817 = v528;
                v524 = v528 ^ 0xB17A307A;
                v532 = v531 ^ 0x42F6B18D;
                v813 = v528 ^ 0xB17A307A;
                v809 = v531 ^ 0x42F6B18D;
                v533 = 0;
                if ( (v517 & 7) != 0 )
                {
                  do
                  {
                    v829 = v522 + 1;
                    if ( v533 >= 4 )
                    {
                      v532 = __ROL4__(v532, 8);
                      v534 = v532;
                    }
                    else
                    {
                      v524 = __ROL4__(v524, 8);
                      v534 = v524;
                    }
                    *v522 = v534;
                    ++v533;
                    v522 = v829;
                  }
                  while ( v533 < (int)v525 );
                  v524 = v813;
                  v532 = v809;
                }
                if ( v525 <= 4 )
                {
                  v809 = 0;
                  v523 = 0;
                  if ( v525 < 4 )
                  {
                    v524 = v524 >> (8 * (4 - v525)) << (8 * (4 - v525));
                    v813 = v524;
                  }
                }
                else
                {
                  v523 = v532 >> (8 * (8 - v525)) << (8 * (8 - v525));
                  v809 = v523;
                }
              }
              v829 = (void *)(v517 >> 3);
              if ( v517 >> 3 )
              {
                v535 = HIDWORD(j);
                v536 = v522 + 7;
                v537 = (char *)v829;
                v538 = v821;
                v539 = v817;
                LODWORD(v856) = HIWORD(HIDWORD(j));
                v540 = HIWORD(HIDWORD(j));
                LODWORD(v800) = 19032;
                LODWORD(dwBytes) = 19032;
                v814 = WORD1(j);
                LODWORD(v798) = WORD2(j);
                v541 = WORD2(j);
                v542 = v519 + 2;
                v543 = HIDWORD(j) ^ 0xB1B54A58;
                v822 = v542;
                do
                {
                  v544 = v542[1] | ((*v542 | ((*(v542 - 1) | (*(v542 - 2) << 8)) << 8)) << 8);
                  v545 = *((unsigned __int8 *)v822 + 4) | ((*((unsigned __int8 *)v822 + 3) | (v542[2] << 8)) << 8);
                  v546 = (unsigned __int8 *)v822;
                  v822 = (char *)v822 + 8;
                  v547 = v546[5] | (v545 << 8);
                  v548 = v547 ^ v523;
                  v549 = v544 ^ v535 ^ (v548 - dwBytes) ^ v524;
                  v550 = (__ROR4__(v549, 7) + WORD1(j) * __ROR4__(v549 ^ v535, 15)) ^ v548;
                  v551 = (v541 * __ROR4__(v550 - 1313519016, 9) - __ROR4__(v550, 10)) ^ v549;
                  v552 = (__ROL4__(v551, 5) + v540 * __ROL4__(v541 ^ v551, 4)) ^ v550;
                  v553 = (HIDWORD(j) - (v552 ^ 0xB1B54A58)) ^ v551;
                  v554 = (WORD1(j) * (v553 - v800) - (v553 >> 6)) ^ v552;
                  v555 = (v800 * (v541 ^ __ROR4__(v554, 15))) ^ v553;
                  v556 = (v541 * (v540 + __ROR4__(~v555, 3))) ^ v554;
                  v557 = (v556 - dwBytes - HIDWORD(j)) ^ v555;
                  v558 = (v814 * (v557 ^ v540)) ^ __ROR4__(v557, 10) ^ v556;
                  v559 = __ROR4__(v558, 3) ^ (v541 * __ROL4__(v800 ^ v558, 6)) ^ v557;
                  v560 = (v800 * (__ROR4__(v559, 15) - v540)) ^ v558;
                  v561 = (v560 >> 15) ^ (dwBytes * __ROL4__(v560 - v541, 3)) ^ (v560 >> 1) ^ (dwBytes * (v560 ^ v540)) ^ v559;
                  v562 = (WORD1(j) * (v561 - v541) - (v561 >> 13)) ^ v560;
                  v563 = __ROR4__(v562, 11) ^ (v541 * __ROR4__(-1313519016 - v562, 9)) ^ v561;
                  v564 = (v563 - v540 + 1313519016) ^ v562;
                  v565 = (dwBytes * (v814 ^ v564) - __ROR4__(v564, 7)) ^ v563;
                  v566 = (WORD1(j) * __ROL4__(v565 ^ v540, 4) - __ROR4__(v565, 16)) ^ v564;
                  v567 = (__ROR4__(v566, 4) + v541 * __ROR4__(-1313519016 - v566, 10)) ^ v565;
                  v568 = __ROR4__(v567, 9) ^ (v540 * __ROR4__(v567 + 1313519016, 4)) ^ v566;
                  v569 = (dwBytes * __ROL4__(v568 ^ HIDWORD(j), 8) - __ROL4__(v568, 2)) ^ v567;
                  v570 = (WORD1(j) * __ROR4__(HIDWORD(j) - v569, 11) - __ROR4__(v569, 12)) ^ v568;
                  v535 = HIDWORD(j);
                  LODWORD(v546) = (v570 >> 8) ^ (v541 * (v570 ^ WORD1(j))) ^ v569;
                  v813 = v539 ^ (unsigned int)v546;
                  v539 = v544;
                  LODWORD(v546) = v538 ^ v543 ^ v570 ^ (unsigned int)v546;
                  v538 = v547;
                  v542 = (unsigned __int8 *)v822;
                  v809 = (int)v546;
                  *(v536 - 4) = v813;
                  v813 = __ROR4__(v813, 8);
                  *v536 = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v536 - 5) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v536 - 1) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v536 - 6) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v536 - 2) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v536 - 7) = v813;
                  *(v536 - 3) = v809;
                  v536 += 8;
                  v524 = __ROR4__(v813, 8);
                  v523 = __ROR4__(v809, 8);
                  v813 = v524;
                  v809 = v523;
                  --v537;
                }
                while ( v537 );
                v520 = v797;
                LOBYTE(v0) = 0;
                v14 = v793;
                v503 = 0LL;
                v517 = (unsigned __int64)v855;
                v515 = 0LL;
              }
              v571 = v820;
              *(_QWORD *)((char *)v820 + v517) = v520;
              v572 = v824;
              v930 = v824;
              v889 = v571;
              v931 = &qword_180678920;
              v932 = 8LL;
              v934 = 160LL;
              v933 = xmmword_1806787E0;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 0x30uLL);
              v575 = v574;
              if ( v574 )
              {
                *v574 = v572;
                v576 = GetProcessHeap();
                v577 = HeapAlloc(v576, 8u, v572);
                if ( !v577 )
                  goto LABEL_729;
                *((_QWORD *)v575 + 1) = v577;
                memcpy_0(v577, v820, v572);
                v575[4] = 160;
                v578 = GetProcessHeap();
                v579 = HeapAlloc(v578, 8u, 0xA0uLL);
                if ( !v579 )
                  goto LABEL_729;
                *((_QWORD *)v575 + 3) = v579;
                *v579 = xmmword_1806787E0[0];
                v579[1] = xmmword_1806787E0[1];
                v579[2] = xmmword_1806787E0[2];
                v579[3] = xmmword_1806787E0[3];
                v579[4] = xmmword_1806787E0[4];
                v579[5] = xmmword_1806787E0[5];
                v579[6] = xmmword_1806787E0[6];
                v579[7] = xmmword_1806787E0[7];
                v579[8] = xmmword_1806787E0[8];
                v579[9] = xmmword_1806787E0[9];
                v575[8] = 8;
                v580 = GetProcessHeap();
                v581 = HeapAlloc(v580, 8u, 8uLL);
                if ( v581 )
                {
                  *((_QWORD *)v575 + 5) = v581;
                  v515 = v575;
                  *v581 = qword_180678920;
                  v516 = 0;
                  v575 = 0LL;
                }
                else
                {
LABEL_729:
                  v516 = -1073741801;
                }
                if ( v575 )
                {
                  v824 = *((_QWORD *)v575 + 1);
                  if ( v824 )
                  {
                    v582 = GetProcessHeap();
                    HeapFree(v582, 0, (LPVOID)v824);
                    *((_QWORD *)v575 + 1) = 0LL;
                  }
                  v824 = *((_QWORD *)v575 + 3);
                  if ( v824 )
                  {
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, (LPVOID)v824);
                    *((_QWORD *)v575 + 3) = 0LL;
                  }
                  v824 = *((_QWORD *)v575 + 5);
                  if ( v824 )
                  {
                    v584 = GetProcessHeap();
                    HeapFree(v584, 0, (LPVOID)v824);
                    *((_QWORD *)v575 + 5) = 0LL;
                  }
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v575);
                }
              }
              else
              {
                v516 = -1073741801;
              }
              if ( v516 >= 0 )
              {
                v872 = v515;
                v515 = 0LL;
              }
            }
            else
            {
              v516 = -1073741823;
            }
            v586 = v889;
            if ( v889 )
            {
              v587 = GetProcessHeap();
              HeapFree(v587, 0, v586);
              v889 = 0LL;
            }
            if ( v515 )
            {
              v588 = (void *)v515[1];
              if ( v588 )
              {
                v589 = GetProcessHeap();
                HeapFree(v589, 0, v588);
                v515[1] = 0LL;
              }
              v590 = (void *)v515[3];
              if ( v590 )
              {
                v591 = GetProcessHeap();
                HeapFree(v591, 0, v590);
                v515[3] = 0LL;
              }
              v592 = (void *)v515[5];
              if ( v592 )
              {
                v593 = GetProcessHeap();
                HeapFree(v593, 0, v592);
                v515[5] = 0LL;
              }
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v515);
            }
          }
          else
          {
            v516 = -1073741811;
          }
          v514 = v516 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_982;
          v595 = (const void **)v872;
          LODWORD(dwBytes) = 4;
          v596 = RtlUIntAdd(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes);
          if ( v596 < 0
            || (v596 = RtlUIntAdd(dwBytes, v597, (unsigned int *)&dwBytes), v596 < 0)
            || (v596 = RtlUIntAdd(dwBytes, *((_DWORD *)v595 + 4), (unsigned int *)&dwBytes), v596 < 0)
            || (v596 = RtlUIntAdd(dwBytes, v598, (unsigned int *)&dwBytes), v596 < 0) )
          {
            v599 = v851;
          }
          else
          {
            v596 = RtlUIntAdd(dwBytes, *((_DWORD *)v595 + 8), (unsigned int *)&dwBytes);
            v599 = v851;
            if ( v596 >= 0 )
              v599 = dwBytes;
            v851 = v599;
          }
          if ( v596 >= 0 )
          {
            v600 = v599;
            v601 = GetProcessHeap();
            v602 = HeapAlloc(v601, 8u, v600);
            if ( v602 )
            {
              *v602 = *(_DWORD *)v595;
              v798 = (SIZE_T)v602;
              v596 = RtlULongLongAdd((unsigned __int64)v602, 4LL, &v798);
              if ( v596 >= 0 )
              {
                memcpy_0((void *)v798, v595[1], *(unsigned int *)v595);
                v596 = RtlULongLongAdd(v798, *(unsigned int *)v595, &v798);
                if ( v596 >= 0 )
                {
                  v603 = v798;
                  *(_DWORD *)v798 = *((_DWORD *)v595 + 4);
                  v596 = RtlULongLongAdd(v603, 4LL, &v798);
                  if ( v596 >= 0 )
                  {
                    memcpy_0((void *)v798, v595[3], *((unsigned int *)v595 + 4));
                    v596 = RtlULongLongAdd(v798, *((unsigned int *)v595 + 4), &v798);
                    if ( v596 >= 0 )
                    {
                      v604 = v798;
                      *(_DWORD *)v798 = *((_DWORD *)v595 + 8);
                      v596 = RtlULongLongAdd(v604, 4LL, &v798);
                      if ( v596 >= 0 )
                      {
                        memcpy_0((void *)v798, v595[5], *((unsigned int *)v595 + 8));
                        v596 = RtlULongLongAdd(v798, *((unsigned int *)v595 + 8), &v798);
                        if ( v596 >= 0 )
                        {
                          v839 = v602;
                          v602 = 0LL;
                          HIDWORD(dwBytes) = v851;
                        }
                      }
                    }
                  }
                }
              }
              if ( v602 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, v602);
              }
            }
            else
            {
              v596 = -1073741801;
            }
          }
          v514 = v596 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_982;
          v935 = 0LL;
          v884 = 0;
          v936 = 0LL;
          v881 = 0;
          v852 = 8;
          v606 = RtlUIntAdd(8u, v799, &v852);
          v514 = v606 | 0x10000000;
          if ( v606 >= 0 )
          {
            v608 = (v852 + 7) & 0xFFFFFFF8;
            if ( v608 >= v852 )
            {
              v863 = (v852 + 7) & 0xFFFFFFF8;
              v609 = RtlUIntAdd(v608, v607, &v863);
              v610 = v864;
              v514 = v609;
              if ( v609 >= 0 )
                v610 = v863;
              v864 = v610;
            }
            else
            {
              v514 = -1073741675;
            }
            if ( v514 < 0 )
              goto LABEL_982;
            if ( !v819 || (unsigned int)v818 <= 1 )
              goto LABEL_808;
            v611 = (unsigned int *)v819;
            v612 = 0;
            j = (unsigned __int64)v819;
            while ( 1 )
            {
              v613 = *v611;
              v514 = RtlULongLongAdd((unsigned __int64)v611, 4LL, &j);
              if ( v514 < 0 )
                break;
              v514 = RtlULongLongAdd(j, v613, &j);
              if ( v514 < 0 )
                break;
              v611 = (unsigned int *)j;
              if ( ++v612 )
              {
                v614 = *(_DWORD *)j;
                v514 = RtlULongLongAdd(j, 4LL, &j);
                if ( v514 >= 0 )
                {
                  v615 = j;
                  v884 = v614;
                  if ( !v614 )
                    v615 = 0LL;
                  v935 = v615;
                }
                break;
              }
            }
            if ( v514 < 0 )
              goto LABEL_982;
            if ( (unsigned int)v818 > 2 )
            {
              v616 = (unsigned int *)v819;
              v617 = 0;
              j = (unsigned __int64)v819;
              while ( 1 )
              {
                v618 = *v616;
                v514 = RtlULongLongAdd((unsigned __int64)v616, 4LL, &j);
                if ( v514 < 0 )
                  break;
                v514 = RtlULongLongAdd(j, v618, &j);
                if ( v514 < 0 )
                  break;
                v616 = (unsigned int *)j;
                if ( (unsigned int)++v617 >= 2 )
                {
                  v620 = *(_DWORD *)j;
                  v514 = RtlULongLongAdd(j, 4LL, &j);
                  if ( v514 >= 0 )
                  {
                    v621 = j;
                    v881 = v620;
                    if ( !v620 )
                      v621 = 0LL;
                    v936 = v621;
                  }
                  break;
                }
              }
              if ( v514 < 0 )
                goto LABEL_982;
              LODWORD(dwBytes) = 4;
              v514 = RtlUIntAdd(4u, v619, (unsigned int *)&dwBytes);
              if ( v514 < 0
                || (v514 = RtlUIntAdd(dwBytes, v622, (unsigned int *)&dwBytes), v514 < 0)
                || (v514 = RtlUIntAdd(dwBytes, v623, (unsigned int *)&dwBytes), v514 < 0)
                || (v514 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v514 < 0) )
              {
                v625 = v865;
              }
              else
              {
                v514 = RtlUIntAdd(dwBytes, v624, (unsigned int *)&dwBytes);
                v625 = v865;
                if ( v514 >= 0 )
                  v625 = dwBytes;
                v865 = v625;
              }
              if ( v514 < 0 )
                goto LABEL_982;
              if ( v625 > 0x400000 )
              {
                v514 = -2147418113;
                goto LABEL_982;
              }
              v828 = v625;
            }
            else
            {
LABEL_808:
              v514 = -1073741811;
            }
          }
          if ( v514 < 0 )
            goto LABEL_982;
          v626 = v828;
          v627 = GetProcessHeap();
          v628 = HeapAlloc(v627, 8u, v626);
          v629 = v628;
          if ( !v628 )
          {
            v514 = -805306345;
            goto LABEL_982;
          }
          pcchLength = (size_t)v628;
          if ( !v839 )
          {
            v514 = -2147024809;
            goto LABEL_982;
          }
          v944[0] = v839;
          v945 = HIDWORD(dwBytes);
          v946 = v828;
          v944[1] = v628;
          v947 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v630 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v631 = ((__int64 (__fastcall *)(__int64, _QWORD *))v630)(134LL, v944);
            v632 = v828;
            v514 = v631 | 0x10000000;
            if ( v631 >= 0 )
              v632 = v946;
            v828 = v632;
          }
          else
          {
            v633 = GetLastError();
            v514 = v633;
            if ( v633 > 0 )
              v514 = (unsigned __int16)v633 | 0x80070000;
            if ( v514 >= 0 )
              v514 = -2147467259;
            v632 = v828;
          }
          if ( v514 == -805306333 )
          {
            v514 = -2147024774;
            goto LABEL_982;
          }
          if ( v514 < 0 )
          {
LABEL_982:
            v756 = (void *)v802;
            if ( v802 )
            {
              v757 = GetProcessHeap();
              HeapFree(v757, 0, v756);
            }
            v758 = v872;
            if ( v872 )
            {
              v759 = (void *)*((_QWORD *)v872 + 1);
              if ( v759 )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                v758[1] = 0LL;
              }
              v761 = (void *)v758[3];
              if ( v761 )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v761);
                v758[3] = 0LL;
              }
              v763 = (void *)v758[5];
              if ( v763 )
              {
                v764 = GetProcessHeap();
                HeapFree(v764, 0, v763);
                v758[5] = 0LL;
              }
              v765 = GetProcessHeap();
              HeapFree(v765, 0, v758);
              v872 = 0LL;
            }
            v766 = v839;
            if ( v839 )
            {
              v767 = GetProcessHeap();
              HeapFree(v767, 0, v766);
            }
            v768 = (void *)pcchLength;
            if ( pcchLength )
            {
              v769 = GetProcessHeap();
              HeapFree(v769, 0, v768);
            }
            if ( v503 )
            {
              v770 = (void *)*((_QWORD *)v503 + 1);
              if ( v770 )
              {
                v771 = GetProcessHeap();
                HeapFree(v771, 0, v770);
                *((_QWORD *)v503 + 1) = 0LL;
              }
              v772 = (void *)*((_QWORD *)v503 + 3);
              if ( v772 )
              {
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v772);
                *((_QWORD *)v503 + 3) = 0LL;
              }
              v774 = (void *)*((_QWORD *)v503 + 5);
              if ( v774 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v774);
                *((_QWORD *)v503 + 5) = 0LL;
              }
              v776 = GetProcessHeap();
              HeapFree(v776, 0, v503);
            }
            v777 = v826;
            if ( v826 )
            {
              v778 = GetProcessHeap();
              HeapFree(v778, 0, v777);
            }
            if ( v514 >= 0 )
            {
              if ( (_DWORD)v869 )
              {
                v779 = (unsigned int *)v870;
                if ( v870 )
                {
                  pcchLength = (size_t)v870;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v870, 4LL, &pcchLength) >= 0 )
                  {
                    v783 = (int *)pcchLength;
                    v939 = v781;
                    if ( !v781 )
                      v783 = 0LL;
                    v948 = v783;
                    if ( v781 == (_DWORD)v782 )
                    {
                      v854 = *v783;
                      if ( v854 >= 0 && v780 > 1 )
                      {
                        for ( j = (unsigned __int64)v779;
                              (int)RtlULongLongAdd((unsigned __int64)v779, v782, &j) >= 0
                           && (int)RtlULongLongAdd(j, *v779, &j) >= 0;
                              v779 = (unsigned int *)j )
                        {
                          if ( v784 != -1 )
                          {
                            if ( (int)RtlULongLongAdd(j, v782, &j) >= 0 )
                            {
                              v786 = (_QWORD *)j;
                              v938 = v785;
                              if ( !v785 )
                                v786 = 0LL;
                              v949 = v786;
                              if ( v785 == 8 )
                                v950 = *v786;
                            }
                            goto LABEL_673;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_673;
          }
          v820 = 0LL;
          if ( v632 < 4 )
            goto LABEL_872;
          v634 = (unsigned int)*v629;
          v635 = -1LL;
          LODWORD(v799) = *v629;
          v636 = -1LL;
          if ( v629 + 1 >= v629 )
            v636 = (unsigned __int64)(v629 + 1);
          v637 = v629 + 1 < v629 ? 0xC0000095 : 0;
          if ( v629 + 1 >= v629 )
          {
            if ( v632 - 4 < (unsigned int)v634 )
              goto LABEL_872;
            v638 = -1LL;
            if ( v636 + v634 >= v636 )
              v638 = v636 + v634;
            v637 = v636 + v634 < v636 ? 0xC0000095 : 0;
            if ( v636 + v634 >= v636 )
            {
              v639 = -1;
              if ( (unsigned int)v634 < 0xFFFFFFFC )
                v639 = v634 + 4;
              v637 = (unsigned int)v634 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( (unsigned int)(v634 + 4) >= 4 )
              {
                if ( v632 - v639 < 4 )
                  goto LABEL_872;
                v640 = *(unsigned int *)v638;
                LODWORD(v798) = *(_DWORD *)v638;
                if ( v638 + 4 >= v638 )
                  v635 = v638 + 4;
                v637 = v638 + 4 < v638 ? 0xC0000095 : 0;
                v824 = v635;
                if ( v638 + 4 >= v638 )
                {
                  v641 = v639 + 4;
                  v642 = -1;
                  if ( v639 + 4 >= v639 )
                    v642 = v639 + 4;
                  v637 = v641 < v639 ? 0xC0000095 : 0;
                  if ( v641 >= v639 )
                  {
                    if ( v632 - v642 < (unsigned int)v640 )
                      goto LABEL_872;
                    v643 = -1LL;
                    if ( v635 + v640 >= v635 )
                      v643 = v635 + v640;
                    v637 = v635 + v640 < v635 ? 0xC0000095 : 0;
                    if ( v635 + v640 >= v635 )
                    {
                      v644 = v640 + v642;
                      v645 = -1;
                      if ( (unsigned int)v640 + v642 >= v642 )
                        v645 = v640 + v642;
                      v637 = v644 < v642 ? 0xC0000095 : 0;
                      if ( v644 >= v642 )
                      {
                        if ( v632 - v645 < 4 )
                          goto LABEL_872;
                        v646 = *(_DWORD *)v643;
                        LODWORD(v837) = *(_DWORD *)v643;
                        v647 = -1LL;
                        if ( v643 + 4 >= v643 )
                          v647 = v643 + 4;
                        v637 = v643 + 4 < v643 ? 0xC0000095 : 0;
                        v855 = (void *)v647;
                        if ( v643 + 4 >= v643 )
                        {
                          v648 = v645 + 4;
                          v649 = -1;
                          if ( v645 + 4 >= v645 )
                            v649 = v645 + 4;
                          v637 = v648 < v645 ? 0xC0000095 : 0;
                          if ( v648 >= v645 )
                          {
                            if ( v632 - v649 < v646 )
                              goto LABEL_872;
                            v650 = v649 + v646;
                            v651 = -1;
                            if ( v649 + v646 >= v649 )
                              v651 = v649 + v646;
                            v637 = v650 < v649 ? 0xC0000095 : 0;
                            if ( v650 >= v649 )
                            {
                              if ( v632 == v651 && v646 + (_DWORD)v640 + (_DWORD)v634 + 12LL == v632 )
                              {
                                v652 = GetProcessHeap();
                                v653 = HeapAlloc(v652, 8u, 0x30uLL);
                                v654 = v653;
                                if ( !v653 )
                                {
                                  v637 = -1073741801;
LABEL_895:
                                  v503 = v820;
                                  v676 = 0LL;
                                  if ( v637 < 0 )
                                  {
                                    v676 = v820;
                                    v503 = 0LL;
                                  }
                                  v823 = v503;
                                  if ( v676 )
                                  {
                                    v677 = (void *)v676[1];
                                    if ( v677 )
                                    {
                                      v678 = GetProcessHeap();
                                      HeapFree(v678, 0, v677);
                                      v676[1] = 0LL;
                                    }
                                    v679 = (void *)v676[3];
                                    if ( v679 )
                                    {
                                      v680 = GetProcessHeap();
                                      HeapFree(v680, 0, v679);
                                      v676[3] = 0LL;
                                    }
                                    v681 = (void *)v676[5];
                                    if ( v681 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, v681);
                                      v676[5] = 0LL;
                                    }
                                    v683 = GetProcessHeap();
                                    HeapFree(v683, 0, v676);
                                    v823 = v503;
                                  }
                                  goto LABEL_905;
                                }
                                if ( v636 )
                                {
                                  v655 = v799;
                                  *(_DWORD *)v654 = v799;
                                  v656 = v655;
                                  v657 = GetProcessHeap();
                                  v658 = HeapAlloc(v657, 8u, v656);
                                  if ( !v658 )
                                    goto LABEL_876;
                                  v654[1] = v658;
                                  memcpy_0(v658, (const void *)v636, v656);
                                }
                                else
                                {
                                  *(_DWORD *)v653 = 0;
                                  v653[1] = 0LL;
                                }
                                v659 = (const void *)v824;
                                if ( v824 )
                                {
                                  v660 = v798;
                                  *((_DWORD *)v654 + 4) = v798;
                                  v661 = v660;
                                  v662 = GetProcessHeap();
                                  v663 = HeapAlloc(v662, 8u, v661);
                                  if ( !v663 )
                                    goto LABEL_876;
                                  v654[3] = v663;
                                  memcpy_0(v663, v659, v661);
                                }
                                else
                                {
                                  *((_DWORD *)v654 + 4) = 0;
                                  v654[3] = 0LL;
                                }
                                v664 = v855;
                                if ( !v855 )
                                {
                                  *((_DWORD *)v654 + 8) = 0;
                                  v654[5] = 0LL;
                                  goto LABEL_886;
                                }
                                v665 = v837;
                                *((_DWORD *)v654 + 8) = v837;
                                v666 = v665;
                                v667 = GetProcessHeap();
                                v668 = HeapAlloc(v667, 8u, v666);
                                if ( v668 )
                                {
                                  v654[5] = v668;
                                  memcpy_0(v668, v664, v666);
LABEL_886:
                                  v820 = v654;
                                  v637 = 0;
                                  v654 = 0LL;
LABEL_887:
                                  if ( v654 )
                                  {
                                    v669 = (void *)v654[1];
                                    if ( v669 )
                                    {
                                      v670 = GetProcessHeap();
                                      HeapFree(v670, 0, v669);
                                      v654[1] = 0LL;
                                    }
                                    v671 = (void *)v654[3];
                                    if ( v671 )
                                    {
                                      v672 = GetProcessHeap();
                                      HeapFree(v672, 0, v671);
                                      v654[3] = 0LL;
                                    }
                                    v673 = (void *)v654[5];
                                    if ( v673 )
                                    {
                                      v674 = GetProcessHeap();
                                      HeapFree(v674, 0, v673);
                                      v654[5] = 0LL;
                                    }
                                    v675 = GetProcessHeap();
                                    HeapFree(v675, 0, v654);
                                  }
                                  goto LABEL_895;
                                }
LABEL_876:
                                v637 = -1073741801;
                                goto LABEL_887;
                              }
LABEL_872:
                              v637 = -1073741762;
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
LABEL_905:
          v514 = v637 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_982;
          v903 = 0LL;
          v684 = 0LL;
          v859 = 0LL;
          if ( !v503 || (v820 = (void *)*((_QWORD *)v503 + 1)) == 0LL || !*v503 )
          {
            v514 = -805306355;
            goto LABEL_982;
          }
          v685 = (unsigned int)*v503;
          LODWORD(v856) = 0;
          if ( !v685 )
            goto LABEL_943;
          v686 = v685 - 8;
          v855 = (void *)v686;
          v829 = DirectUI::HAlloc((DirectUI *)v686);
          v688 = (DirectUI *)v829;
          if ( !v829 )
          {
            v684 = v859;
            goto LABEL_943;
          }
          v689 = (unsigned __int8 *)v820;
          j = 0x7F1137FAB69605ELL;
          LOBYTE(v687) = 0;
          v797 = 0;
          v690 = v829;
          v811 = 0;
          v691 = 0;
          LODWORD(v800) = 0;
          v692 = v686 & 7;
          if ( (v686 & 7) != 0 )
          {
            v693 = 0;
            v806 = -1;
            v815 = 0;
            v694 = 56;
            do
            {
              v695 = v689 + 1;
              v696 = *v689;
              if ( v693 >= 4 )
              {
                v697 = (v696 << v694) | v815;
                v815 = v697;
              }
              else
              {
                v697 = v815;
                v691 |= v696 << (v694 - 32);
              }
              ++v693;
              v694 -= 8;
              v689 = v695;
            }
            while ( v693 < (int)v692 );
            LODWORD(v800) = v691;
            v691 ^= 0x92F65A5u;
            v698 = v697 ^ 0x699A899C;
            v811 = v691;
            v806 = v697 ^ 0x699A899C;
            v699 = 0;
            if ( (v686 & 7) != 0 )
            {
              do
              {
                v824 = (SIZE_T)(v690 + 1);
                if ( v699 >= 4 )
                {
                  v698 = __ROL4__(v698, 8);
                  v700 = v698;
                }
                else
                {
                  v691 = __ROL4__(v691, 8);
                  v700 = v691;
                }
                *v690 = v700;
                ++v699;
                v690 = (_BYTE *)v824;
              }
              while ( v699 < (int)v692 );
              v691 = v811;
              v698 = v806;
            }
            if ( v692 <= 4 )
            {
              LODWORD(v684) = 0;
              v806 = 0;
              if ( v692 < 4 )
              {
                v691 = v691 >> (8 * (4 - v692)) << (8 * (4 - v692));
                v811 = v691;
              }
LABEL_927:
              v824 = v686 >> 3;
              if ( v686 >> 3 )
              {
                v687 = (void *)HIDWORD(j);
                v701 = v690 + 7;
                v702 = v800;
                v703 = v689 + 2;
                v0 = v824;
                LODWORD(v799) = WORD2(j);
                v704 = HIWORD(HIDWORD(j));
                LODWORD(v837) = HIDWORD(j) ^ 0xAB69605E;
                LODWORD(dwBytes) = 24670;
                LODWORD(v798) = WORD1(j);
                do
                {
                  v705 = *(v703 - 1) | (*(v703 - 2) << 8);
                  v706 = v703[2] << 8;
                  v707 = *v703;
                  v703 += 8;
                  v708 = *(v703 - 7) | ((v707 | (v705 << 8)) << 8);
                  v709 = v708 ^ v691;
                  v710 = *(v703 - 3) | ((*(v703 - 4) | ((*(v703 - 5) | v706) << 8)) << 8);
                  v711 = v709 ^ v710 ^ (unsigned int)v684 ^ (unsigned int)v687 ^ 0xAB69605E;
                  v712 = (__ROL4__(v711, 10) + v799 * __ROL4__(v711 + 1419157410, 5)) ^ v709;
                  v713 = (WORD1(j) * __ROR4__(v712 + (_DWORD)v687, 9) - __ROL4__(v712, 2)) ^ v711;
                  v714 = (dwBytes * (v713 - v799) - (v713 >> 13)) ^ v712;
                  v715 = (v704 * __ROL4__(v714 ^ WORD1(j), 6) - __ROL4__(v714, 2)) ^ v713;
                  v716 = ((_DWORD)v687 - (v715 ^ 0xAB69605E)) ^ v714;
                  v717 = (v798 * (v716 ^ v799)) ^ __ROR4__(v716, 6) ^ v715;
                  v718 = (__ROL4__(v717, 2) + dwBytes * __ROR4__(v717 + (_DWORD)v687, 15)) ^ v716;
                  v719 = (v704 * __ROR4__(v718 + 1419157410, 14) - __ROL4__(v718, 8)) ^ v717;
                  v720 = __ROR4__(v719, 10) ^ (v799 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                  v721 = (v720 >> 10) ^ (WORD1(j) * (v720 ^ v704)) ^ v719;
                  v722 = (v704 * (dwBytes + __ROR4__(~v721, 5))) ^ v720;
                  v723 = (v722 - v704) ^ 0xAB69605E ^ v721;
                  v724 = ((v723 >> 2) + v799 * __ROL4__(v723 ^ v704, 2)) ^ v722;
                  v725 = (__ROL4__(v724, 7) + WORD1(j) * __ROR4__(v724 - (_DWORD)v687, 6)) ^ v723;
                  v726 = (dwBytes * (v725 ^ v799) + __ROR4__(v725, 9)) ^ v724;
                  v727 = (__ROL4__(v726, 7) + v704 * __ROL4__(v726 ^ WORD1(j), 5)) ^ v725;
                  v728 = v727 ^ v837 ^ v726;
                  v729 = (v799 * (__ROR4__(v728, 3) - WORD1(j))) ^ v727;
                  v730 = (dwBytes * __ROR4__(v729 - (_DWORD)v687, 1) - __ROR4__(v729, 6)) ^ v728;
                  v731 = (__ROL4__(v730, 14) + v704 * __ROL4__(v730 - 1419157410, 3)) ^ v729;
                  v732 = (v799 * __ROL4__(v731 - 1419157410, 15) - __ROR4__(v731, 14)) ^ v730;
                  v733 = (v732 >> 3) ^ (WORD1(j) * (v732 ^ dwBytes)) ^ v731;
                  v806 = v815 ^ v733;
                  v815 = v710;
                  v734 = v702 ^ __ROL4__(v733, 2) ^ (dwBytes * __ROL4__(v733 ^ (unsigned int)v687, 4));
                  v702 = v708;
                  v811 = v734 ^ v732;
                  *(v701 - 4) = v734 ^ v732;
                  v811 = __ROR4__(v811, 8);
                  *v701 = v806;
                  v701 += 8;
                  v806 = __ROR4__(v806, 8);
                  *(v701 - 13) = v811;
                  v811 = __ROR4__(v811, 8);
                  *(v701 - 9) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v701 - 14) = v811;
                  v811 = __ROR4__(v811, 8);
                  *(v701 - 10) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v701 - 15) = v811;
                  *(v701 - 11) = v806;
                  v691 = __ROR4__(v811, 8);
                  LODWORD(v684) = __ROR4__(v806, 8);
                  v811 = v691;
                  v806 = (unsigned int)v684;
                  --v0;
                }
                while ( v0 );
                LOBYTE(v687) = v797;
                v14 = v793;
                v503 = v823;
                v686 = (unsigned __int64)v855;
                v688 = (DirectUI *)v829;
              }
              for ( k = 0LL; k < v686; ++k )
                LOBYTE(v687) = *((_BYTE *)v688 + k) ^ (unsigned __int8)v687;
              if ( (unsigned __int8)v687 == *(_QWORD *)((char *)v820 + v686) )
              {
                v736 = (int)v856;
                v684 = v688;
                v859 = v688;
                v688 = 0LL;
                v903 = v686;
              }
              else
              {
                v684 = v859;
                v736 = -1073425151;
              }
              if ( v688 )
              {
                DirectUI::HFree(v688, v687);
                v684 = v859;
              }
              if ( v736 >= 0 )
              {
                v737 = v903;
                v514 = 0x10000000;
                v826 = v684;
                v684 = 0LL;
                v859 = 0LL;
                v853 = v903;
                goto LABEL_944;
              }
LABEL_943:
              v737 = v853;
              v514 = -805306367;
LABEL_944:
              if ( v684 )
              {
                v738 = GetProcessHeap();
                HeapFree(v738, 0, v684);
                v737 = v853;
                v859 = 0LL;
              }
              if ( v514 >= 0 )
              {
                v822 = v826;
                v815 = 0;
                if ( v737 >= 4 )
                {
                  LODWORD(v798) = *(_DWORD *)v826;
                  v739 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&v822);
                  if ( v739 < 0 )
                    goto LABEL_981;
                  v739 = RtlUIntAdd(0, 4, &v815);
                  if ( v739 < 0 )
                    goto LABEL_981;
                  if ( v740 - v815 >= 4 )
                  {
                    v741 = *(unsigned int *)v822;
                    v739 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (unsigned __int64 *)&v822);
                    if ( v739 < 0 )
                      goto LABEL_981;
                    v739 = RtlUIntAdd(v815, v742, &v815);
                    if ( v739 < 0 )
                      goto LABEL_981;
                    if ( v743 - v815 >= (unsigned int)v741 )
                    {
                      v739 = RtlUIntAdd(v815, v741, &v815);
                      if ( v739 < 0 )
                        goto LABEL_981;
                      v746 = v822;
                      if ( (unsigned __int64)v744 + v745 >= (unsigned __int64)v822 + v741
                        && v745 + v744 - v741 - (unsigned __int64)v822 < 8 )
                      {
                        LODWORD(v800) = 0;
                        v747 = 0LL;
                        v820 = 0LL;
                        v739 = 0;
                        if ( !v822 )
                        {
LABEL_970:
                          if ( (_DWORD)v741 )
                          {
                            v755 = GetProcessHeap();
                            v747 = HeapAlloc(v755, 8u, v741);
                            v820 = v747;
                            if ( !v747 )
                            {
                              v739 = -1073741801;
                              goto LABEL_978;
                            }
                            v739 = 0;
                          }
                          if ( v746 )
                          {
                            memcpy_0(v747, v746, v741);
                            v747 = v820;
                          }
                          v870 = v747;
                          v869 = __PAIR64__(v741, v800);
LABEL_978:
                          if ( v739 < 0 || (_DWORD)v798 == (_DWORD)v869 )
                            goto LABEL_981;
                          goto LABEL_980;
                        }
                        v739 = RtlULongLongAdd((unsigned __int64)v822, (unsigned int)v741, &v824);
                        if ( v739 < 0 )
                          goto LABEL_978;
                        v749 = v824;
                        if ( (unsigned __int64)v746 < v824 )
                        {
                          do
                          {
                            v739 = RtlULongLongAdd((unsigned __int64)v748, 4LL, &v824);
                            if ( v739 < 0 )
                              goto LABEL_978;
                            if ( v824 > v751 )
                              goto LABEL_973;
                            v752 = RtlUIntAdd(4u, *v750, (unsigned int *)&v799);
                            v739 = v752;
                            if ( v752 >= 0 )
                              v754 = v799;
                            v896 = v754;
                            if ( v752 < 0 )
                              goto LABEL_978;
                            v739 = RtlULongLongAdd(v753, v754, (unsigned __int64 *)&v855);
                            if ( v739 < 0 )
                              goto LABEL_978;
                            v748 = v855;
                            if ( (unsigned __int64)v855 > v749 )
                              goto LABEL_973;
                            LODWORD(v800) = v800 + 1;
                          }
                          while ( (unsigned __int64)v855 < v749 );
                        }
                        if ( v748 == (void *)v749 )
                        {
                          v747 = 0LL;
                          goto LABEL_970;
                        }
LABEL_973:
                        v739 = -1073741811;
LABEL_981:
                        v514 = v739 | 0x10000000;
                        goto LABEL_982;
                      }
                    }
                  }
                }
LABEL_980:
                v739 = -1073741762;
                goto LABEL_981;
              }
              goto LABEL_982;
            }
            LODWORD(v684) = v698 >> (8 * (8 - v692)) << (8 * (8 - v692));
          }
          v806 = (unsigned int)v684;
          goto LABEL_927;
        }
      }
    }
LABEL_673:
    v452 = v801;
    v459 = v805;
LABEL_1027:
    v818 = 0LL;
    v787 = v819;
    if ( v819 )
    {
      v788 = GetProcessHeap();
      HeapFree(v788, 0, v787);
      v819 = 0LL;
    }
    v869 = 0LL;
    v789 = v870;
    if ( v870 )
    {
      v790 = GetProcessHeap();
      HeapFree(v790, 0, v789);
      v870 = 0LL;
    }
    if ( v452 )
    {
      v791 = GetProcessHeap();
      HeapFree(v791, 0, v452);
    }
    if ( v459 )
    {
      v792 = GetProcessHeap();
      HeapFree(v792, 0, v459);
    }
    goto LABEL_461;
  }
LABEL_1035:
  v392 = v854;
LABEL_462:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v837);
  if ( v14 < 0 )
  {
    switch ( v14 )
    {
      case -805306316:
        v14 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v14 = -1073418201;
        break;
      case -805306306:
        v14 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_470;
    }
    v838 = v14;
    goto LABEL_465;
  }
  if ( v392 != 4 )
  {
LABEL_470:
    v838 = -1073418210;
    goto LABEL_465;
  }
  v952 = *v892;
LABEL_465:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v892);
  if ( v838 >= 0
    && v952
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v799) >= 0
     && (_DWORD)v799) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
