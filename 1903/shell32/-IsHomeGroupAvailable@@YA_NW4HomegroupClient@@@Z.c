/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180034CBC
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180034C40 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180034D60 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180034E3C (-ForceHomeGroupAvailable@@YA_NXZ.c)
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
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18052F358 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

bool IsHomeGroupAvailable()
{
  bool v0; // di
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r12
  void *v5; // r15
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  int v40; // r9d
  unsigned int v41; // esi
  HANDLE v42; // rax
  void *v43; // rax
  _DWORD *v44; // r9
  _DWORD *v45; // rcx
  int v46; // eax
  __int64 v47; // rsi
  int v48; // eax
  __int64 v49; // rdx
  unsigned int v50; // r13d
  unsigned int *v51; // r9
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  _DWORD *v57; // r9
  void *v58; // rcx
  int v59; // eax
  __int64 v60; // rdx
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rdx
  void *v68; // rcx
  void *v69; // rsi
  HANDLE v70; // rax
  void *v71; // rsi
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r12
  void *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r13
  size_t v80; // r15
  HANDLE v81; // rax
  void *v82; // rax
  unsigned int v83; // r12d
  unsigned int v84; // r10d
  int v85; // eax
  unsigned int v86; // r10d
  int v87; // r11d
  int v88; // eax
  int v89; // r9d
  unsigned int v90; // r10d
  int v91; // r11d
  int v92; // eax
  int v93; // r11d
  unsigned int v94; // esi
  HANDLE v95; // rax
  void *v96; // rax
  unsigned int *v97; // r9
  unsigned int v98; // r10d
  LPVOID v99; // r11
  _DWORD *v100; // rcx
  int v101; // r9d
  int v102; // eax
  size_t v103; // rdx
  unsigned int *v104; // r9
  int v105; // eax
  __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // eax
  __int64 v112; // rdx
  int v113; // esi
  unsigned int *v114; // r9
  int v115; // eax
  __int64 v116; // rcx
  __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  __int64 v123; // rdx
  unsigned int *v124; // r9
  int v125; // eax
  __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  __int64 v132; // rdx
  unsigned int *v133; // r9
  int v134; // eax
  __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  __int64 v141; // rcx
  unsigned int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  unsigned int v145; // r9d
  int v146; // eax
  unsigned int v147; // r9d
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // eax
  unsigned int v151; // r9d
  int v152; // eax
  unsigned int v153; // r9d
  unsigned int v154; // eax
  unsigned __int8 *v155; // rsi
  unsigned int v156; // r12d
  unsigned __int64 v157; // rdx
  __int64 *v158; // r9
  int v159; // r14d
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rsi
  unsigned int v165; // r10d
  void *v166; // rcx
  HANDLE v167; // rax
  _QWORD *v168; // r15
  int v169; // r14d
  void *v170; // r12
  unsigned __int64 v171; // r14
  _BYTE *v172; // rax
  __int64 *v173; // r13
  unsigned __int8 v174; // dl
  unsigned __int64 v175; // rcx
  _BYTE *v176; // r12
  int v177; // r11d
  unsigned __int8 *v178; // r9
  unsigned int v179; // esi
  unsigned int v180; // eax
  int v181; // r11d
  char v182; // r10
  int v183; // r8d
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r8
  _BYTE *v188; // rdx
  char *v189; // r12
  unsigned __int8 *v190; // rcx
  int v191; // edi
  unsigned int v192; // r15d
  int v193; // r14d
  int v194; // r10d
  int v195; // r9d
  int v196; // r11d
  int v197; // r8d
  int v198; // r11d
  int v199; // r8d
  int v200; // r11d
  unsigned int v201; // r8d
  int v202; // r11d
  int v203; // r8d
  int v204; // r11d
  int v205; // r8d
  int v206; // r11d
  int v207; // r8d
  unsigned int v208; // r11d
  unsigned int v209; // r8d
  int v210; // r11d
  int v211; // r8d
  int v212; // r11d
  int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  int v216; // r11d
  int v217; // r8d
  unsigned int v218; // r11d
  int v219; // r8d
  unsigned int v220; // r14d
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rsi
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  void *v232; // r12
  HANDLE v233; // rax
  HANDLE v234; // rax
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // r15
  unsigned int v246; // r9d
  int v247; // r14d
  unsigned int v248; // r9d
  unsigned int v249; // eax
  unsigned int v250; // esi
  HANDLE v251; // rax
  _DWORD *v252; // rsi
  void *v253; // rcx
  void *v254; // rcx
  HANDLE v255; // rax
  unsigned int v256; // esi
  int v257; // eax
  unsigned int v258; // ecx
  int v259; // r9d
  unsigned int v260; // eax
  int v261; // eax
  unsigned int v262; // r9d
  unsigned int *v263; // rcx
  unsigned int v264; // r15d
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  unsigned int *v268; // rcx
  unsigned int v269; // r15d
  unsigned int v270; // r9d
  int v271; // r10d
  unsigned int v272; // r10d
  void *v273; // rax
  unsigned int v274; // ecx
  unsigned int v275; // r11d
  unsigned int v276; // eax
  unsigned int v277; // esi
  HANDLE v278; // rax
  unsigned int *v279; // rax
  unsigned int *v280; // r15
  FARPROC v281; // rax
  int v282; // eax
  unsigned __int64 v283; // rdx
  signed int v284; // eax
  int v285; // r14d
  SIZE_T v286; // r13
  char *v287; // r12
  unsigned int *v288; // r9
  SIZE_T v289; // r14
  unsigned int *v290; // rcx
  unsigned int v291; // r9d
  unsigned int *v292; // r10
  unsigned int v293; // r8d
  SIZE_T v294; // r15
  unsigned int v295; // ecx
  HANDLE v296; // rax
  _QWORD *v297; // rsi
  HANDLE v298; // rax
  void *v299; // rax
  const void *v300; // r12
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  HANDLE v312; // rax
  _DWORD *v313; // r15
  _QWORD *v314; // rsi
  void *v315; // r12
  HANDLE v316; // rax
  void *v317; // r12
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  unsigned __int8 *v321; // r12
  unsigned __int64 v322; // r14
  DirectUI *v323; // rax
  void *v324; // rdx
  DirectUI *v325; // r15
  unsigned __int8 *v326; // r10
  DirectUI *v327; // r11
  unsigned int v328; // r9d
  int v329; // r13d
  unsigned int v330; // r12d
  int v331; // esi
  char v332; // r8
  int v333; // eax
  unsigned int v334; // esi
  unsigned int v335; // r8d
  int v336; // eax
  char v337; // cl
  int v338; // r8d
  unsigned __int64 v339; // r12
  _BYTE *v340; // r15
  int v341; // ebx
  unsigned __int8 *v342; // r14
  int v343; // r11d
  int v344; // r10d
  int v345; // eax
  int v346; // r11d
  int v347; // esi
  int v348; // r10d
  unsigned int v349; // r9d
  int v350; // esi
  unsigned int v351; // r9d
  int v352; // esi
  int v353; // r9d
  unsigned int v354; // esi
  int v355; // r9d
  int v356; // esi
  int v357; // r9d
  unsigned int v358; // esi
  int v359; // r9d
  int v360; // esi
  unsigned int v361; // r9d
  int v362; // esi
  int v363; // r9d
  int v364; // esi
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r9d
  int v368; // r8d
  int v369; // r9d
  unsigned int v370; // r8d
  int v371; // r9d
  int v372; // eax
  int v373; // ecx
  int v374; // r9d
  int v375; // ecx
  unsigned __int64 k; // rax
  DirectUI *v377; // rsi
  int v378; // r14d
  unsigned int v379; // r9d
  _DWORD *v380; // r13
  HANDLE v381; // rax
  unsigned int v382; // r11d
  int v383; // r14d
  int v384; // r9d
  unsigned int v385; // r11d
  SIZE_T v386; // r12
  unsigned int v387; // r11d
  int v388; // r9d
  unsigned int v389; // r9d
  void *v390; // r10
  void *v391; // rsi
  void *v392; // r13
  __int64 *v393; // r9
  SIZE_T v394; // r11
  unsigned int *v395; // r9
  SIZE_T v396; // r11
  int v397; // eax
  __int64 v398; // r9
  unsigned int v399; // r10d
  HANDLE v400; // rax
  void *v401; // r15
  HANDLE v402; // rax
  _QWORD *v403; // r15
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  _QWORD *v415; // rsi
  void *v416; // r15
  HANDLE v417; // rax
  void *v418; // r15
  HANDLE v419; // rax
  void *v420; // r15
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  int v425; // r9d
  int *v426; // rax
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  _QWORD *v431; // rax
  LPVOID v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  _DWORD *v436; // rax
  LPVOID v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r10d
  void *v441; // r11
  unsigned int *v442; // rcx
  unsigned int v443; // esi
  int v444; // r9d
  int v445; // r9d
  unsigned int *v446; // rax
  unsigned int v447; // esi
  unsigned int *v448; // rcx
  unsigned int v449; // r15d
  unsigned int v450; // r10d
  const void *v451; // r11
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  int v455; // ecx
  void *v456; // rbx
  HANDLE v457; // rax
  void *v458; // rbx
  HANDLE v459; // rax
  HANDLE v460; // rax
  HANDLE v461; // rax
  int v462; // ebx
  unsigned int *v463; // r10
  __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // esi
  _DWORD *v468; // r10
  void *v469; // rcx
  unsigned int v470; // r10d
  unsigned int *v471; // r10
  __int64 v472; // r10
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // esi
  unsigned int *v476; // r10
  const void *v477; // rdx
  void *v478; // rcx
  unsigned int v479; // r10d
  unsigned int *v480; // r10
  __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  _DWORD *v484; // r10
  _QWORD *v485; // rax
  __int64 v486; // rcx
  unsigned int v487; // r9d
  _QWORD *v488; // r11
  _QWORD *v489; // r12
  unsigned __int64 v490; // r13
  unsigned __int64 v491; // rdx
  int v492; // esi
  void *v493; // r9
  __int64 *v494; // r11
  unsigned int v495; // eax
  unsigned int v496; // esi
  HANDLE v497; // rax
  char *v498; // rax
  char *v499; // r15
  unsigned int v500; // r10d
  LPVOID v501; // rcx
  HANDLE v502; // rax
  int v503; // esi
  __int64 *v504; // r15
  int v505; // esi
  void *v506; // r13
  _BYTE *v507; // rax
  unsigned __int8 *v508; // r9
  unsigned __int8 v509; // dl
  unsigned __int64 i; // rcx
  _BYTE *v511; // r10
  int v512; // r11d
  signed int v513; // esi
  unsigned int v514; // eax
  char v515; // r11
  unsigned int v516; // edi
  int v517; // r8d
  int v518; // ecx
  unsigned int v519; // r11d
  int v520; // ecx
  char v521; // r8
  unsigned __int8 *v522; // rcx
  SIZE_T v523; // rdi
  unsigned int v524; // r12d
  int v525; // r15d
  int v526; // edx
  unsigned int v527; // r14d
  int v528; // r10d
  int v529; // r9d
  int v530; // r11d
  int v531; // r8d
  int v532; // r11d
  int v533; // r8d
  int v534; // r11d
  unsigned int v535; // r8d
  int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  int v539; // r8d
  int v540; // r11d
  int v541; // r8d
  unsigned int v542; // r11d
  unsigned int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  int v546; // r11d
  int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  int v550; // r11d
  int v551; // r8d
  unsigned int v552; // r11d
  int v553; // r8d
  _BYTE *v554; // rcx
  void *v555; // rsi
  unsigned int v556; // r13d
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rax
  HANDLE v562; // rax
  _OWORD *v563; // rax
  HANDLE v564; // rax
  _QWORD *v565; // rax
  void *v566; // r13
  HANDLE v567; // rax
  void *v568; // r13
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  HANDLE v580; // rax
  const void **v581; // r15
  int v582; // esi
  unsigned int v583; // r9d
  unsigned int v584; // r9d
  unsigned int v585; // eax
  unsigned int v586; // ebx
  HANDLE v587; // rax
  _DWORD *v588; // rbx
  void *v589; // rcx
  void *v590; // rcx
  HANDLE v591; // rax
  int v592; // eax
  unsigned int v593; // ecx
  unsigned int v594; // eax
  int v595; // eax
  unsigned int v596; // r9d
  unsigned int *v597; // rcx
  int v598; // ebx
  unsigned int v599; // r15d
  int v600; // ebx
  void *v601; // rax
  unsigned int *v602; // rcx
  int v603; // ebx
  unsigned int v604; // r15d
  unsigned int v605; // r9d
  int v606; // ebx
  void *v607; // rax
  unsigned int v608; // ecx
  unsigned int v609; // r10d
  unsigned int v610; // r11d
  unsigned int v611; // eax
  unsigned int v612; // ebx
  HANDLE v613; // rax
  unsigned int *v614; // rax
  unsigned int *v615; // rbx
  FARPROC ProcAddress; // rax
  int v617; // eax
  unsigned __int64 v618; // rdx
  signed int LastError; // eax
  int v620; // esi
  SIZE_T v621; // r13
  unsigned int *v622; // rcx
  unsigned int *v623; // r9
  SIZE_T v624; // rsi
  unsigned int *v625; // rcx
  unsigned int v626; // r9d
  unsigned int *v627; // r10
  unsigned int v628; // r8d
  SIZE_T v629; // r15
  unsigned int v630; // ecx
  HANDLE v631; // rax
  _QWORD *v632; // rax
  _QWORD *v633; // rbx
  char *v634; // r12
  HANDLE v635; // rax
  void *v636; // rax
  char *v637; // r12
  HANDLE v638; // rax
  void *v639; // rax
  const void *v640; // rsi
  HANDLE v641; // rax
  void *v642; // rax
  void *v643; // r15
  HANDLE v644; // rax
  void *v645; // r15
  HANDLE v646; // rax
  void *v647; // r15
  HANDLE v648; // rax
  HANDLE v649; // rax
  _QWORD *v650; // rbx
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  HANDLE v657; // rax
  __int64 *v658; // r13
  unsigned __int64 v659; // rsi
  DirectUI *v660; // rax
  unsigned __int64 v661; // rdx
  int v662; // r11d
  DirectUI *v663; // r15
  unsigned __int8 *v664; // r9
  _BYTE *v665; // r10
  int v666; // r13d
  unsigned int v667; // r8d
  int v668; // ebx
  char v669; // di
  int v670; // eax
  unsigned int v671; // ebx
  int v672; // eax
  char v673; // cl
  int v674; // ebx
  int v675; // r15d
  _BYTE *v676; // r12
  SIZE_T v677; // rdx
  unsigned __int8 *v678; // r14
  unsigned int v679; // esi
  int v680; // r10d
  int v681; // r9d
  int v682; // eax
  int v683; // r10d
  int v684; // r11d
  int v685; // r9d
  unsigned int v686; // r8d
  int v687; // r11d
  unsigned int v688; // r8d
  unsigned int v689; // r11d
  int v690; // r8d
  unsigned int v691; // r11d
  unsigned int v692; // r8d
  int v693; // r11d
  int v694; // r8d
  unsigned int v695; // r11d
  int v696; // r8d
  int v697; // r11d
  unsigned int v698; // r8d
  unsigned int v699; // r11d
  int v700; // r8d
  unsigned int v701; // r11d
  int v702; // r8d
  int v703; // r11d
  int v704; // r8d
  int v705; // r11d
  int v706; // r8d
  unsigned int v707; // r11d
  int v708; // r8d
  int v709; // ecx
  unsigned __int64 j; // rax
  DirectUI *v711; // rbx
  int v712; // edi
  unsigned int v713; // r9d
  _DWORD *v714; // r13
  HANDLE v715; // rax
  int v716; // esi
  int v717; // r9d
  SIZE_T v718; // r15
  unsigned int v719; // r10d
  int v720; // r9d
  unsigned int v721; // r9d
  void *v722; // r11
  const void *v723; // rbx
  void *v724; // r13
  void *v725; // r9
  SIZE_T v726; // r11
  unsigned int *v727; // r9
  SIZE_T v728; // r11
  int v729; // eax
  __int64 v730; // r9
  unsigned int v731; // r10d
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  _QWORD *v735; // r15
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  unsigned int *v756; // rbx
  unsigned int v757; // r9d
  int v758; // r10d
  int *v759; // rax
  __int64 v760; // r10
  int v761; // r9d
  int v762; // r9d
  _QWORD *v763; // rax
  int v764; // [rsp+38h] [rbp-D0h]
  int v765; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v768; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v769; // [rsp+50h] [rbp-B8h]
  void *v770; // [rsp+58h] [rbp-B0h] BYREF
  void *v771; // [rsp+60h] [rbp-A8h]
  LPVOID v772; // [rsp+68h] [rbp-A0h]
  size_t v773; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  size_t v775; // [rsp+80h] [rbp-88h] BYREF
  int v776; // [rsp+88h] [rbp-80h]
  int v777; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v778; // [rsp+90h] [rbp-78h]
  unsigned int v779; // [rsp+94h] [rbp-74h]
  int v780; // [rsp+98h] [rbp-70h]
  int v781; // [rsp+9Ch] [rbp-6Ch]
  int v782; // [rsp+A0h] [rbp-68h]
  unsigned int v783; // [rsp+A4h] [rbp-64h]
  unsigned int v784; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v786; // [rsp+B8h] [rbp-50h] BYREF
  size_t v787; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v788; // [rsp+C8h] [rbp-40h]
  bool v789; // [rsp+D0h] [rbp-38h]
  SIZE_T v790; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v791; // [rsp+E0h] [rbp-28h]
  unsigned int v792; // [rsp+E4h] [rbp-24h]
  int v793; // [rsp+E8h] [rbp-20h]
  LPVOID v794; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v795; // [rsp+F8h] [rbp-10h] BYREF
  void *v796; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v797; // [rsp+108h] [rbp+0h]
  unsigned int v798; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v799; // [rsp+110h] [rbp+8h]
  unsigned int v800; // [rsp+114h] [rbp+Ch] BYREF
  __int64 *v801; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v802; // [rsp+120h] [rbp+18h]
  LPVOID v803; // [rsp+128h] [rbp+20h]
  int v804; // [rsp+130h] [rbp+28h]
  LPVOID v805; // [rsp+138h] [rbp+30h] BYREF
  void *v806; // [rsp+140h] [rbp+38h]
  int v807; // [rsp+148h] [rbp+40h]
  unsigned int v808; // [rsp+14Ch] [rbp+44h]
  unsigned int v809; // [rsp+150h] [rbp+48h]
  int v810; // [rsp+158h] [rbp+50h]
  unsigned int v811; // [rsp+15Ch] [rbp+54h]
  unsigned int v812; // [rsp+160h] [rbp+58h]
  void *v813; // [rsp+168h] [rbp+60h]
  unsigned int v814; // [rsp+170h] [rbp+68h]
  unsigned int v815; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v816; // [rsp+178h] [rbp+70h]
  int v817; // [rsp+17Ch] [rbp+74h]
  unsigned int v818; // [rsp+180h] [rbp+78h]
  unsigned int v819; // [rsp+184h] [rbp+7Ch]
  unsigned int v820; // [rsp+188h] [rbp+80h] BYREF
  void *v821; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v822; // [rsp+198h] [rbp+90h]
  unsigned int v823; // [rsp+19Ch] [rbp+94h]
  unsigned int v824; // [rsp+1A0h] [rbp+98h]
  unsigned int v825; // [rsp+1A4h] [rbp+9Ch]
  DirectUI *v826; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v827; // [rsp+1B0h] [rbp+A8h]
  int v828; // [rsp+1B8h] [rbp+B0h]
  unsigned int v829; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v830; // [rsp+1C0h] [rbp+B8h]
  unsigned int v831; // [rsp+1C4h] [rbp+BCh]
  int v832; // [rsp+1C8h] [rbp+C0h]
  unsigned int v833; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v834; // [rsp+1D0h] [rbp+C8h]
  unsigned int v835; // [rsp+1D4h] [rbp+CCh]
  unsigned int v836; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v837; // [rsp+1E0h] [rbp+D8h]
  LPVOID v838; // [rsp+1E8h] [rbp+E0h]
  LPVOID v839; // [rsp+1F0h] [rbp+E8h]
  LPVOID v840; // [rsp+1F8h] [rbp+F0h]
  unsigned int v841; // [rsp+200h] [rbp+F8h]
  int v842; // [rsp+204h] [rbp+FCh]
  unsigned int v843; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v844; // [rsp+210h] [rbp+108h]
  int v845; // [rsp+218h] [rbp+110h]
  int v846; // [rsp+220h] [rbp+118h]
  int v847; // [rsp+228h] [rbp+120h]
  unsigned int v848; // [rsp+22Ch] [rbp+124h]
  unsigned int v849; // [rsp+230h] [rbp+128h]
  int v850; // [rsp+234h] [rbp+12Ch]
  int v851; // [rsp+238h] [rbp+130h]
  int v852; // [rsp+23Ch] [rbp+134h]
  int v853; // [rsp+240h] [rbp+138h]
  LPVOID v854; // [rsp+248h] [rbp+140h]
  int v855; // [rsp+250h] [rbp+148h]
  unsigned int v856; // [rsp+254h] [rbp+14Ch]
  int *v857; // [rsp+258h] [rbp+150h] BYREF
  int v858; // [rsp+260h] [rbp+158h]
  int v859; // [rsp+264h] [rbp+15Ch]
  int v860; // [rsp+268h] [rbp+160h]
  unsigned int v861; // [rsp+270h] [rbp+168h]
  unsigned int v862; // [rsp+274h] [rbp+16Ch]
  unsigned int v863; // [rsp+278h] [rbp+170h]
  unsigned int v864; // [rsp+27Ch] [rbp+174h]
  int v865; // [rsp+280h] [rbp+178h]
  int v866; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v867; // [rsp+288h] [rbp+180h]
  unsigned __int64 v868; // [rsp+290h] [rbp+188h]
  size_t v869; // [rsp+298h] [rbp+190h]
  size_t v870; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v871; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v872; // [rsp+2B0h] [rbp+1A8h]
  void *v873; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  size_t v875; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v876; // [rsp+2D0h] [rbp+1C8h]
  void *v877; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v878; // [rsp+2E0h] [rbp+1D8h]
  int v879; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v880; // [rsp+2F0h] [rbp+1E8h]
  int v881; // [rsp+2F8h] [rbp+1F0h]
  __int64 v882; // [rsp+300h] [rbp+1F8h]
  __int64 *v883; // [rsp+308h] [rbp+200h]
  __int64 v884; // [rsp+310h] [rbp+208h]
  void *v885; // [rsp+318h] [rbp+210h]
  void *v886; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  int *v888; // [rsp+330h] [rbp+228h]
  _QWORD *v889; // [rsp+338h] [rbp+230h]
  _DWORD *v890; // [rsp+340h] [rbp+238h]
  void *v891; // [rsp+348h] [rbp+240h]
  unsigned int *v892; // [rsp+350h] [rbp+248h]
  _DWORD *v893; // [rsp+358h] [rbp+250h]
  __int64 v894; // [rsp+360h] [rbp+258h]
  void *v895; // [rsp+368h] [rbp+260h]
  void *v896; // [rsp+370h] [rbp+268h]
  unsigned __int64 v897; // [rsp+378h] [rbp+270h]
  unsigned __int64 v898; // [rsp+380h] [rbp+278h]
  __int64 *v899; // [rsp+388h] [rbp+280h]
  unsigned int v900; // [rsp+390h] [rbp+288h] BYREF
  SIZE_T v901; // [rsp+398h] [rbp+290h]
  __int64 *v902; // [rsp+3A0h] [rbp+298h]
  __int64 v903; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v904; // [rsp+3B0h] [rbp+2A8h]
  __int64 v905; // [rsp+3B8h] [rbp+2B0h]
  void *v906; // [rsp+3C0h] [rbp+2B8h]
  void *v907; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v909; // [rsp+3D8h] [rbp+2D0h]
  void *Src; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v911[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v912; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v913; // [rsp+3FCh] [rbp+2F4h]
  int v914; // [rsp+400h] [rbp+2F8h]
  _QWORD v915[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v916; // [rsp+418h] [rbp+310h]
  unsigned int v917; // [rsp+41Ch] [rbp+314h]
  int v918; // [rsp+420h] [rbp+318h]
  int *v919; // [rsp+428h] [rbp+320h]
  _QWORD *v920; // [rsp+430h] [rbp+328h]
  __int64 v921; // [rsp+438h] [rbp+330h]
  void *v922; // [rsp+440h] [rbp+338h] BYREF
  unsigned __int64 v923; // [rsp+448h] [rbp+340h]

  v789 = ForceHomeGroupAvailable();
  v0 = v789;
  if ( v789 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v843, 0LL, 0LL, &v900) < 0 )
    return v0;
  v857 = 0LL;
  v804 = 0;
  v828 = 0;
  v805 = 0LL;
  v817 = 0;
  v836 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v805, v2);
  v873 = v805;
  if ( v805 )
  {
    v770 = 0LL;
    v802 = 0LL;
    v803 = 0LL;
    v4 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v5 = 0LL;
    v832 = 0;
    v807 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v793 = -1;
    v8 = v7;
    if ( !v7 )
    {
      v3 = -1073741801;
      v764 = -1073741801;
      goto LABEL_90;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v771 = v8;
    v875 = 8LL;
    v877 = &unk_18067BB00;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v806 = v11;
    v12 = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      v764 = -1073741801;
LABEL_89:
      v5 = v770;
LABEL_90:
      v773 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v802 = 0LL;
      v71 = v803;
      if ( v803 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v803 = 0LL;
      }
      if ( v4 )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v4);
      }
      if ( v5 )
      {
        v74 = GetProcessHeap();
        HeapFree(v74, 0, v5);
      }
      if ( v3 < 0 )
      {
        v0 = v789;
        goto LABEL_1001;
      }
      if ( !v817 )
      {
LABEL_632:
        v462 = v828;
        v0 = v789;
        v909 = v836;
        v857 = (int *)v873;
        v805 = 0LL;
        goto LABEL_1002;
      }
      v772 = 0LL;
      v837 = 0LL;
      v838 = 0LL;
      v75 = 0LL;
      v788 = 0LL;
      v895 = &unk_18067BBC0;
      v76 = 0LL;
      v810 = 0;
      v869 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
      {
LABEL_624:
        v787 = 0LL;
        v456 = v788;
        if ( v788 )
        {
          v457 = GetProcessHeap();
          HeapFree(v457, 0, v456);
          v788 = 0LL;
        }
        v837 = 0LL;
        v458 = v838;
        if ( v838 )
        {
          v459 = GetProcessHeap();
          HeapFree(v459, 0, v458);
          v838 = 0LL;
        }
        if ( v75 )
        {
          v460 = GetProcessHeap();
          HeapFree(v460, 0, v75);
        }
        if ( v76 )
        {
          v461 = GetProcessHeap();
          HeapFree(v461, 0, v76);
        }
        goto LABEL_632;
      }
      memcpy_0(v78, v895, v869);
      v80 = (unsigned int)v869;
      v75 = v79;
      v923 = (unsigned __int64)v79;
      v896 = &unk_18067BB00;
      v870 = 8LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 8uLL);
      v790 = (SIZE_T)v82;
      v76 = v82;
      if ( !v82 )
      {
LABEL_623:
        v76 = v772;
        goto LABEL_624;
      }
      memcpy_0(v82, v896, v870);
      v83 = v870;
      v772 = v76;
      v897 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes_4) < 0
        || (v818 = dwBytes_4, (int)RtlUIntAdd(0LL, dwBytes_4, &dwBytes) < 0)
        || (int)RtlUIntAdd(v84, (unsigned int)v80, &dwBytes_4) < 0
        || (v818 = dwBytes_4, v85 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, &dwBytes_4) < 0
        || (v818 = dwBytes_4, v88 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, (unsigned int)(v89 + 8), &dwBytes_4) < 0
        || (v818 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_624;
      }
      HIDWORD(v787) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_622;
      v788 = v96;
      LODWORD(v787) = 0;
      v860 = 4;
      if ( (int)RtlULongLongAdd(v96, 4LL, &v796) < 0 || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v787)) )
        goto LABEL_622;
      v100 = v796;
      *v97 = v98;
      *v100 = v860;
      v101 = v787 + 1;
      LODWORD(v787) = v787 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v788 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, (unsigned int)v80, &dwBytes_4) < 0 )
            goto LABEL_622;
          v861 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v787), dwBytes_4, (char *)&v787 + 4) < 0 )
            goto LABEL_622;
          v101 = v787 + 1;
          LODWORD(v787) = v787 + 1;
          goto LABEL_642;
        }
        v463 = (unsigned int *)v788;
        pcchLength = (size_t)v788;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v463, &dwBytes_4) >= 0 )
          {
            v861 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v464, dwBytes_4, &pcchLength) < 0 )
              break;
            v463 = (unsigned int *)pcchLength;
            if ( v466 + 1 >= v465 )
              goto LABEL_637;
          }
          goto LABEL_622;
        }
LABEL_637:
        v467 = RtlULongLongAdd(v463, 4LL, &v796);
        if ( v467 < 0 || (char *)v468 + v80 + 4 > (char *)v788 + HIDWORD(v787) )
          goto LABEL_622;
        v469 = v796;
        *v468 = v80;
        memcpy_0(v469, v79, v80);
        v101 = v787 + 1;
        v99 = 0LL;
        LODWORD(v787) = v787 + 1;
        v98 = 4;
      }
      else
      {
        v467 = -1073741811;
      }
      if ( v467 < 0 )
        goto LABEL_622;
LABEL_642:
      if ( v83 )
      {
        if ( v788 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, &dwBytes_4) < 0 )
            goto LABEL_622;
          v862 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v787), dwBytes_4, (char *)&v787 + 4) < 0 )
            goto LABEL_622;
          v101 = v787 + 1;
          LODWORD(v787) = v787 + 1;
          goto LABEL_657;
        }
        v471 = (unsigned int *)v788;
        pcchLength = (size_t)v788;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v471, &dwBytes_4) >= 0 )
          {
            v862 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v472, dwBytes_4, &pcchLength) < 0 )
              break;
            v471 = (unsigned int *)pcchLength;
            if ( v474 + 1 >= v473 )
              goto LABEL_651;
          }
          goto LABEL_622;
        }
LABEL_651:
        v475 = RtlULongLongAdd(v471, 4LL, &v796);
        if ( v475 < 0 || (char *)v476 + v83 + 4 > (char *)v788 + HIDWORD(v787) )
          goto LABEL_622;
        v477 = (const void *)v790;
        v478 = v796;
        *v476 = v83;
        memcpy_0(v478, v477, v83);
        v101 = v787 + 1;
        LODWORD(v787) = v787 + 1;
        v99 = 0LL;
      }
      else
      {
        v475 = -1073741811;
      }
      if ( v475 < 0 )
        goto LABEL_622;
      v470 = 4;
LABEL_657:
      v898 = v897;
      if ( v788 == v99 )
      {
        if ( (int)RtlUIntAdd(v470, 8LL, &dwBytes_4) < 0 )
          goto LABEL_622;
        v863 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v787), dwBytes_4, (char *)&v787 + 4) < 0 )
          goto LABEL_622;
      }
      else
      {
        v480 = (unsigned int *)v788;
        pcchLength = (size_t)v788;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v480, &dwBytes_4) >= 0 )
          {
            v863 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v481, dwBytes_4, &pcchLength) < 0 )
              break;
            v480 = (unsigned int *)pcchLength;
            if ( v483 + 1 >= v482 )
              goto LABEL_665;
          }
          goto LABEL_622;
        }
LABEL_665:
        if ( (int)RtlULongLongAdd(v480, 4LL, &v796) < 0 || v484 + 3 > (_DWORD *)((char *)v788 + HIDWORD(v787)) )
          goto LABEL_622;
        v485 = v796;
        *v484 = 8;
        v479 = 4;
        *v485 = v898;
      }
      LODWORD(v787) = v787 + 1;
      if ( (int)RtlUIntAdd(v479, v479, &dwBytes_4) >= 0 )
      {
        v864 = dwBytes_4;
        if ( (int)RtlUIntAdd(v486, 8LL, &v786) >= 0 )
        {
          v864 = v786;
          if ( (int)RtlUIntAdd(v487, v786, &dwBytes_4) >= 0 )
          {
            LODWORD(v770) = dwBytes_4;
            v489 = v488;
            dwBytes_4 = (unsigned int)v488;
            v768 = v488;
            v490 = (unsigned int)v488;
            v839 = v488;
            pcchLength = (size_t)v488;
            v805 = v488;
            v791 = (unsigned int)v488;
            v775 = (size_t)v488;
            v806 = v488;
            v822 = (unsigned int)v488;
            v871 = __rdtsc();
            v800 = 8;
            v492 = RtlUIntAdd(8LL, HIDWORD(v787), &v800);
            if ( v492 >= 0 )
            {
              v495 = (v800 + 7) & 0xFFFFFFF8;
              if ( v495 >= v800 )
              {
                v800 = (v800 + 7) & 0xFFFFFFF8;
                v496 = v495;
                v497 = GetProcessHeap();
                v498 = (char *)HeapAlloc(v497, 8u, v496);
                v494 = 0LL;
                v499 = v498;
                if ( v498 )
                {
                  v794 = v498;
                  *(_DWORD *)v498 = v787;
                  v492 = RtlULongLongAdd(v498, 4LL, &v794);
                  if ( v492 < 0
                    || (v501 = v794, *(_DWORD *)v794 = HIDWORD(v787),
                                     v492 = RtlULongLongAdd(v501, v500, &v794),
                                     v492 < 0) )
                  {
                    v493 = v489;
                  }
                  else
                  {
                    *(_QWORD *)&v499[v800 - 8] = v871;
                    memcpy_0(v794, v788, HIDWORD(v787));
                    v490 = v800;
                    v494 = 0LL;
                    v493 = v499;
                    v768 = v499;
                    v499 = 0LL;
                  }
                  if ( v499 )
                  {
                    v502 = GetProcessHeap();
                    HeapFree(v502, 0, v499);
                    v493 = v768;
                    v494 = 0LL;
                  }
                }
                else
                {
                  v492 = -1073741801;
                  v493 = v489;
                }
              }
              else
              {
                v492 = -1073741675;
              }
            }
            v503 = v492 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_955;
            v902 = v494;
            v504 = v494;
            v903 = (__int64)v494;
            v904 = v494;
            v905 = (__int64)v494;
            v844 = v494;
            v901 = (SIZE_T)v494;
            v801 = v494;
            if ( v493 )
            {
              v813 = (void *)v490;
              if ( v490
                && (v795 = v490 + 8, v507 = DirectUI::HAlloc((DirectUI *)(v490 + 8), v491), (v821 = v507) != 0LL) )
              {
                v508 = (unsigned __int8 *)v768;
                v509 = 0;
                LOBYTE(v769) = 0;
                for ( i = 0LL; i < v490; ++i )
                  v509 ^= *((_BYTE *)v768 + i);
                LOBYTE(v769) = v509;
                v511 = v507;
                v922 = (void *)0xC81ECB17B1B54A58LL;
                v512 = -1;
                v784 = 0;
                v780 = -1;
                dwBytes = 0;
                v513 = 0;
                v778 = 0;
                v514 = v490 & 7;
                if ( (v490 & 7) != 0 )
                {
                  v778 = 0;
                  dwBytes = 0;
                  v515 = 56;
                  v516 = 0;
                  do
                  {
                    v517 = *v508++;
                    if ( v513 >= 4 )
                    {
                      v518 = (v517 << v515) | dwBytes;
                      dwBytes = v518;
                    }
                    else
                    {
                      v518 = dwBytes;
                      v516 |= v517 << (v515 - 32);
                    }
                    ++v513;
                    v515 -= 8;
                  }
                  while ( v513 < (int)v514 );
                  v778 = v516;
                  v513 = v516 ^ 0xB17A307A;
                  v519 = v518 ^ 0x42F6B18D;
                  v784 = v516 ^ 0xB17A307A;
                  v780 = v518 ^ 0x42F6B18D;
                  v520 = 0;
                  if ( (v490 & 7) != 0 )
                  {
                    do
                    {
                      v790 = (SIZE_T)(v511 + 1);
                      if ( v520 >= 4 )
                      {
                        v519 = __ROL4__(v519, 8);
                        v521 = v519;
                      }
                      else
                      {
                        v513 = __ROL4__(v513, 8);
                        v521 = v513;
                      }
                      *v511 = v521;
                      ++v520;
                      v511 = (_BYTE *)v790;
                    }
                    while ( v520 < (int)v514 );
                    v513 = v784;
                    v519 = v780;
                  }
                  if ( v514 <= 4 )
                  {
                    v512 = 0;
                    v780 = 0;
                    if ( v514 < 4 )
                    {
                      v513 = (unsigned int)v513 >> (8 * (4 - v514)) << (8 * (4 - v514));
                      v784 = v513;
                    }
                  }
                  else
                  {
                    v512 = v519 >> (8 * (8 - v514)) << (8 * (8 - v514));
                    v780 = v512;
                  }
                }
                v790 = v490 >> 3;
                if ( v490 >> 3 )
                {
                  v522 = v508 + 2;
                  v523 = v790;
                  v524 = dwBytes;
                  v525 = v778;
                  v526 = WORD2(v922);
                  LODWORD(v771) = WORD1(v922);
                  v527 = HIDWORD(v922) ^ 0xB1B54A58;
                  v794 = v511 + 7;
                  do
                  {
                    v528 = v522[1] | ((*v522 | ((*(v522 - 1) | (*(v522 - 2) << 8)) << 8)) << 8);
                    v529 = v522[5] | ((v522[4] | ((v522[3] | (v522[2] << 8)) << 8)) << 8);
                    v790 = (SIZE_T)(v522 + 8);
                    v530 = v529 ^ v512;
                    v531 = HIDWORD(v922) ^ v513 ^ v528 ^ (v530 - 19032);
                    v532 = (__ROR4__(v531, 7) + WORD1(v922) * __ROR4__(v513 ^ v528 ^ (v530 - 19032), 15)) ^ v530;
                    v533 = (v526 * __ROR4__(v532 - 1313519016, 9) - __ROR4__(v532, 10)) ^ v531;
                    v534 = (__ROL4__(v533, 5) + HIWORD(v922) * __ROL4__(v533 ^ v526, 4)) ^ v532;
                    v535 = (HIDWORD(v922) - (v534 ^ 0xB1B54A58)) ^ v533;
                    v536 = (WORD1(v922) * (v535 - 19032) - (v535 >> 6)) ^ v534;
                    v537 = (19032 * (v526 ^ __ROR4__(v536, 15))) ^ v535;
                    v538 = (v526 * (HIWORD(v922) + __ROR4__(~v537, 3))) ^ v536;
                    v539 = (v538 - 19032 - HIDWORD(v922)) ^ v537;
                    v540 = ((_DWORD)v771 * (v539 ^ HIWORD(v922))) ^ __ROR4__(v539, 10) ^ v538;
                    v541 = __ROR4__(v540, 3) ^ (v526 * __ROL4__(v540 ^ 0x4A58, 6)) ^ v539;
                    v542 = (19032 * (__ROR4__(v541, 15) - HIWORD(v922))) ^ v540;
                    v543 = (v542 >> 15) ^ (19032 * __ROL4__(v542 - v526, 3)) ^ (v542 >> 1) ^ (19032
                                                                                            * (v542 ^ HIWORD(v922))) ^ v541;
                    v544 = (WORD1(v922) * (v543 - v526) - (v543 >> 13)) ^ v542;
                    v545 = __ROR4__(v544, 11) ^ (v526 * __ROR4__(-1313519016 - v544, 9)) ^ v543;
                    v546 = (v545 + 1313519016 - HIWORD(v922)) ^ v544;
                    v547 = (19032 * (v546 ^ WORD1(v922)) - __ROR4__(v546, 7)) ^ v545;
                    v548 = (WORD1(v922) * __ROL4__(v547 ^ HIWORD(v922), 4) - __ROR4__(v547, 16)) ^ v546;
                    v549 = (__ROR4__(v548, 4) + v526 * __ROR4__(-1313519016 - v548, 10)) ^ v547;
                    v550 = __ROR4__(v549, 9) ^ (HIWORD(v922) * __ROR4__(v549 + 1313519016, 4)) ^ v548;
                    v551 = (19032 * __ROL4__(HIDWORD(v922) ^ v550, 8) - __ROL4__(v550, 2)) ^ v549;
                    v552 = (WORD1(v922) * __ROR4__(HIDWORD(v922) - v551, 11) - __ROR4__(v551, 12)) ^ v550;
                    v553 = (v552 >> 8) ^ (v526 * (v552 ^ WORD1(v922))) ^ v551;
                    v554 = v794;
                    v784 = v525 ^ v553;
                    v525 = v528;
                    v780 = v524 ^ v527 ^ v553 ^ v552;
                    v524 = v529;
                    *((char *)v794 - 4) = v784;
                    v784 = __ROR4__(v784, 8);
                    *v554 = v780;
                    v780 = __ROR4__(v780, 8);
                    *(v554 - 5) = v784;
                    v784 = __ROR4__(v784, 8);
                    *(v554 - 1) = v780;
                    v780 = __ROR4__(v780, 8);
                    *(v554 - 6) = v784;
                    v784 = __ROR4__(v784, 8);
                    *(v554 - 2) = v780;
                    v780 = __ROR4__(v780, 8);
                    *(v554 - 7) = v784;
                    *(v554 - 3) = v780;
                    v513 = __ROR4__(v784, 8);
                    v512 = __ROR4__(v780, 8);
                    v794 = v554 + 8;
                    v522 = (unsigned __int8 *)v790;
                    v784 = v513;
                    v780 = v512;
                    --v523;
                  }
                  while ( v523 );
                  v509 = v769;
                  v3 = v764;
                  v489 = (_QWORD *)v775;
                  v504 = v801;
                  v490 = (unsigned __int64)v813;
                }
                v555 = v821;
                *(_QWORD *)((char *)v821 + v490) = v509;
                v556 = v795;
                v901 = v795;
                v844 = v555;
                v903 = 8LL;
                v902 = &qword_18067BBB0;
                v905 = 160LL;
                v904 = (__int64 *)xmmword_18067BB10;
                v557 = GetProcessHeap();
                v558 = HeapAlloc(v557, 8u, 0x30uLL);
                v559 = v558;
                if ( v558 )
                {
                  *v558 = v556;
                  v560 = GetProcessHeap();
                  v561 = HeapAlloc(v560, 8u, v556);
                  if ( v561 )
                  {
                    *((_QWORD *)v559 + 1) = v561;
                    memcpy_0(v561, v555, v556);
                    v559[4] = 160;
                    v562 = GetProcessHeap();
                    v563 = HeapAlloc(v562, 8u, 0xA0uLL);
                    v506 = 0LL;
                    if ( !v563 )
                      goto LABEL_716;
                    *((_QWORD *)v559 + 3) = v563;
                    *v563 = xmmword_18067BB10[0];
                    v563[1] = xmmword_18067BB10[1];
                    v563[2] = xmmword_18067BB10[2];
                    v563[3] = xmmword_18067BB10[3];
                    v563[4] = xmmword_18067BB10[4];
                    v563[5] = xmmword_18067BB10[5];
                    v563[6] = xmmword_18067BB10[6];
                    v563[7] = xmmword_18067BB10[7];
                    v563[8] = xmmword_18067BB10[8];
                    v563[9] = xmmword_18067BB10[9];
                    v559[8] = 8;
                    v564 = GetProcessHeap();
                    v565 = HeapAlloc(v564, 8u, 8uLL);
                    if ( v565 )
                    {
                      *((_QWORD *)v559 + 5) = v565;
                      v504 = (__int64 *)v559;
                      *v565 = qword_18067BBB0;
                      v505 = 0;
                      v559 = 0LL;
                    }
                    else
                    {
LABEL_716:
                      v505 = -1073741801;
                    }
                  }
                  else
                  {
                    v505 = -1073741801;
                    v506 = 0LL;
                  }
                  if ( v559 )
                  {
                    v566 = (void *)*((_QWORD *)v559 + 1);
                    if ( v566 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v566);
                      *((_QWORD *)v559 + 1) = 0LL;
                    }
                    v568 = (void *)*((_QWORD *)v559 + 3);
                    if ( v568 )
                    {
                      v569 = GetProcessHeap();
                      HeapFree(v569, 0, v568);
                      *((_QWORD *)v559 + 3) = 0LL;
                    }
                    v506 = (void *)*((_QWORD *)v559 + 5);
                    if ( v506 )
                    {
                      v570 = GetProcessHeap();
                      HeapFree(v570, 0, v506);
                      v506 = 0LL;
                      *((_QWORD *)v559 + 5) = 0LL;
                    }
                    v571 = GetProcessHeap();
                    HeapFree(v571, 0, v559);
                  }
                }
                else
                {
                  v505 = -1073741801;
                  v506 = 0LL;
                }
                if ( v505 >= 0 )
                {
                  v839 = v504;
                  v504 = (__int64 *)v506;
                }
              }
              else
              {
                v505 = -1073741823;
                v506 = 0LL;
              }
              v572 = v844;
              if ( v844 )
              {
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v572);
                v844 = v506;
              }
              if ( v504 )
              {
                v574 = (void *)v504[1];
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  v504[1] = (__int64)v506;
                }
                v576 = (void *)v504[3];
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  v504[3] = (__int64)v506;
                }
                v578 = (void *)v504[5];
                if ( v578 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, v578);
                  v504[5] = (__int64)v506;
                }
                v580 = GetProcessHeap();
                HeapFree(v580, 0, v504);
              }
            }
            else
            {
              v505 = -1073741811;
              v506 = 0LL;
            }
            v503 = v505 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_955;
            v581 = (const void **)v839;
            dwBytes = 4;
            v582 = RtlUIntAdd(4LL, *(unsigned int *)v839, &dwBytes);
            if ( v582 < 0
              || (v582 = RtlUIntAdd(dwBytes, v583, &dwBytes), v582 < 0)
              || (v582 = RtlUIntAdd(dwBytes, *((unsigned int *)v581 + 4), &dwBytes), v582 < 0)
              || (v582 = RtlUIntAdd(dwBytes, v584, &dwBytes), v582 < 0) )
            {
              v585 = v819;
            }
            else
            {
              v582 = RtlUIntAdd(dwBytes, *((unsigned int *)v581 + 8), &dwBytes);
              v585 = v819;
              if ( v582 >= 0 )
                v585 = dwBytes;
              v819 = v585;
            }
            if ( v582 >= 0 )
            {
              v586 = v585;
              v587 = GetProcessHeap();
              v588 = HeapAlloc(v587, 8u, v586);
              if ( v588 )
              {
                *v588 = *(_DWORD *)v581;
                v922 = v588;
                v582 = RtlULongLongAdd(v588, 4LL, &v922);
                if ( v582 >= 0 )
                {
                  memcpy_0(v922, v581[1], *(unsigned int *)v581);
                  v582 = RtlULongLongAdd(v922, *(unsigned int *)v581, &v922);
                  if ( v582 >= 0 )
                  {
                    v589 = v922;
                    *(_DWORD *)v922 = *((_DWORD *)v581 + 4);
                    v582 = RtlULongLongAdd(v589, 4LL, &v922);
                    if ( v582 >= 0 )
                    {
                      memcpy_0(v922, v581[3], *((unsigned int *)v581 + 4));
                      v582 = RtlULongLongAdd(v922, *((unsigned int *)v581 + 4), &v922);
                      if ( v582 >= 0 )
                      {
                        v590 = v922;
                        *(_DWORD *)v922 = *((_DWORD *)v581 + 8);
                        v582 = RtlULongLongAdd(v590, 4LL, &v922);
                        if ( v582 >= 0 )
                        {
                          memcpy_0(v922, v581[5], *((unsigned int *)v581 + 8));
                          v582 = RtlULongLongAdd(v922, *((unsigned int *)v581 + 8), &v922);
                          if ( v582 >= 0 )
                          {
                            pcchLength = (size_t)v588;
                            v588 = v506;
                            dwBytes_4 = v819;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v588 )
                {
                  v591 = GetProcessHeap();
                  HeapFree(v591, 0, v588);
                }
              }
              else
              {
                v582 = -1073741801;
              }
            }
            v503 = v582 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_955;
            v906 = v506;
            v865 = (int)v506;
            v907 = v506;
            v866 = (int)v506;
            v820 = 8;
            v592 = RtlUIntAdd(8LL, (unsigned int)v770, &v820);
            v503 = v592 | 0x10000000;
            if ( v592 >= 0 )
            {
              v594 = (v820 + 7) & 0xFFFFFFF8;
              if ( v594 >= v820 )
              {
                v833 = (v820 + 7) & 0xFFFFFFF8;
                v595 = RtlUIntAdd(v594, v593, &v833);
                v596 = v834;
                v503 = v595;
                if ( v595 >= 0 )
                  v596 = v833;
                v834 = v596;
              }
              else
              {
                v503 = -1073741675;
              }
              if ( v503 < 0 )
                goto LABEL_955;
              if ( v788 == v506 || (unsigned int)v787 <= 1 )
                goto LABEL_795;
              v597 = (unsigned int *)v788;
              v598 = (int)v506;
              v922 = v788;
              while ( 1 )
              {
                v599 = *v597;
                v503 = RtlULongLongAdd(v597, 4LL, &v922);
                if ( v503 < 0 )
                  break;
                v503 = RtlULongLongAdd(v922, v599, &v922);
                if ( v503 < 0 )
                  break;
                v597 = (unsigned int *)v922;
                if ( ++v598 )
                {
                  v600 = *(_DWORD *)v922;
                  v503 = RtlULongLongAdd(v922, 4LL, &v922);
                  if ( v503 >= 0 )
                  {
                    v601 = v922;
                    v865 = v600;
                    if ( !v600 )
                      v601 = v506;
                    v906 = v601;
                  }
                  break;
                }
              }
              if ( v503 < 0 )
                goto LABEL_955;
              if ( (unsigned int)v787 <= 2 )
              {
LABEL_795:
                v503 = -1073741811;
              }
              else
              {
                v602 = (unsigned int *)v788;
                v603 = (int)v506;
                v922 = v788;
                while ( 1 )
                {
                  v604 = *v602;
                  v503 = RtlULongLongAdd(v602, 4LL, &v922);
                  if ( v503 < 0 )
                    break;
                  v503 = RtlULongLongAdd(v922, v604, &v922);
                  if ( v503 < 0 )
                    break;
                  v602 = (unsigned int *)v922;
                  if ( (unsigned int)++v603 >= 2 )
                  {
                    v606 = *(_DWORD *)v922;
                    v503 = RtlULongLongAdd(v922, 4LL, &v922);
                    if ( v503 >= 0 )
                    {
                      v607 = v922;
                      v866 = v606;
                      if ( !v606 )
                        v607 = v506;
                      v907 = v607;
                    }
                    break;
                  }
                }
                if ( v503 < 0 )
                  goto LABEL_955;
                dwBytes = 4;
                v503 = RtlUIntAdd(4LL, v605, &dwBytes);
                if ( v503 < 0
                  || (v503 = RtlUIntAdd(dwBytes, v608, &dwBytes), v503 < 0)
                  || (v503 = RtlUIntAdd(dwBytes, v609, &dwBytes), v503 < 0)
                  || (v503 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v503 < 0) )
                {
                  v611 = v835;
                }
                else
                {
                  v503 = RtlUIntAdd(dwBytes, v610, &dwBytes);
                  v611 = v835;
                  if ( v503 >= 0 )
                    v611 = dwBytes;
                  v835 = v611;
                }
                if ( v503 < 0 )
                  goto LABEL_955;
                if ( v611 > 0x400000 )
                {
                  v503 = -2147418113;
LABEL_955:
                  v733 = v768;
                  if ( v768 )
                  {
                    v734 = GetProcessHeap();
                    HeapFree(v734, 0, v733);
                  }
                  v735 = v839;
                  if ( v839 )
                  {
                    v736 = (void *)*((_QWORD *)v839 + 1);
                    if ( v736 )
                    {
                      v737 = GetProcessHeap();
                      HeapFree(v737, 0, v736);
                      v735[1] = 0LL;
                    }
                    v738 = (void *)v735[3];
                    if ( v738 )
                    {
                      v739 = GetProcessHeap();
                      HeapFree(v739, 0, v738);
                      v735[3] = 0LL;
                    }
                    v740 = (void *)v735[5];
                    if ( v740 )
                    {
                      v741 = GetProcessHeap();
                      HeapFree(v741, 0, v740);
                      v735[5] = 0LL;
                    }
                    v742 = GetProcessHeap();
                    HeapFree(v742, 0, v735);
                    v839 = 0LL;
                  }
                  v743 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                  }
                  v745 = v805;
                  if ( v805 )
                  {
                    v746 = GetProcessHeap();
                    HeapFree(v746, 0, v745);
                  }
                  if ( v489 )
                  {
                    v747 = (void *)v489[1];
                    if ( v747 )
                    {
                      v748 = GetProcessHeap();
                      HeapFree(v748, 0, v747);
                      v489[1] = 0LL;
                    }
                    v749 = (void *)v489[3];
                    if ( v749 )
                    {
                      v750 = GetProcessHeap();
                      HeapFree(v750, 0, v749);
                      v489[3] = 0LL;
                    }
                    v751 = (void *)v489[5];
                    if ( v751 )
                    {
                      v752 = GetProcessHeap();
                      HeapFree(v752, 0, v751);
                      v489[5] = 0LL;
                    }
                    v753 = GetProcessHeap();
                    HeapFree(v753, 0, v489);
                  }
                  v754 = v806;
                  if ( v806 )
                  {
                    v755 = GetProcessHeap();
                    HeapFree(v755, 0, v754);
                  }
                  if ( v503 >= 0 )
                  {
                    if ( (_DWORD)v837 )
                    {
                      v756 = (unsigned int *)v838;
                      if ( v838 )
                      {
                        pcchLength = (size_t)v838;
                        if ( (int)RtlULongLongAdd(v838, 4LL, &pcchLength) >= 0 )
                        {
                          v759 = (int *)pcchLength;
                          v879 = v758;
                          if ( !v758 )
                            v759 = 0LL;
                          v919 = v759;
                          if ( v758 == 4 )
                          {
                            v810 = *v759;
                            if ( v810 >= 0 && v757 > 1 )
                            {
                              v768 = v756;
                              v760 = 4LL;
                              while ( (int)RtlULongLongAdd(v756, v760, &v768) >= 0
                                   && (int)RtlULongLongAdd(v768, *v756, &v768) >= 0 )
                              {
                                if ( v761 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd(v768, v760, &v768) >= 0 )
                                  {
                                    v763 = v768;
                                    v881 = v762;
                                    if ( !v762 )
                                      v763 = 0LL;
                                    v920 = v763;
                                    if ( v762 == 8 )
                                      v921 = *v763;
                                  }
                                  break;
                                }
                                v756 = (unsigned int *)v768;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = (void *)v923;
                  v76 = v772;
                  goto LABEL_624;
                }
                v791 = v611;
              }
            }
            if ( v503 < 0 )
              goto LABEL_955;
            v612 = v791;
            v613 = GetProcessHeap();
            v614 = (unsigned int *)HeapAlloc(v613, 8u, v612);
            if ( v614 )
            {
              v615 = v614;
              v805 = v614;
              v503 = 0x10000000;
            }
            else
            {
              v615 = (unsigned int *)v805;
              v503 = -805306345;
            }
            if ( v503 < 0 )
              goto LABEL_955;
            if ( !pcchLength || !v615 )
            {
              v503 = -2147024809;
              goto LABEL_955;
            }
            v911[0] = pcchLength;
            v912 = dwBytes_4;
            v913 = v791;
            v911[1] = v615;
            v914 = (int)v506;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v617 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v911);
              v618 = v791;
              v503 = v617 | 0x10000000;
              if ( v617 >= 0 )
                v618 = v913;
              v791 = v618;
            }
            else
            {
              LastError = GetLastError();
              v503 = LastError;
              if ( LastError > 0 )
                v503 = (unsigned __int16)LastError | 0x80070000;
              if ( v503 >= 0 )
                v503 = -2147467259;
              v618 = v791;
            }
            if ( v503 == -805306333 )
            {
              v503 = -2147024774;
              goto LABEL_955;
            }
            if ( v503 < 0 )
              goto LABEL_955;
            v794 = v506;
            if ( (unsigned int)v618 < 4 )
            {
              v620 = -1073741762;
              goto LABEL_879;
            }
            v621 = *v615;
            v622 = v615 + 1;
            if ( v615 + 1 < v615 )
              goto LABEL_877;
            if ( (int)v618 - 4 >= (unsigned int)v621 )
            {
              v623 = (unsigned int *)((char *)v622 + v621);
              v821 = (char *)v622 + v621;
              if ( (unsigned int *)((char *)v622 + v621) < v622 || (unsigned int)v621 >= 0xFFFFFFFC )
                goto LABEL_877;
              if ( (unsigned int)(v618 - (v621 + 4)) >= 4 )
              {
                v624 = *v623;
                v625 = v623 + 1;
                if ( v623 + 1 < v623 )
                  goto LABEL_877;
                v626 = v621 + 8;
                if ( (int)v621 + 8 < (unsigned int)(v621 + 4) )
                  goto LABEL_877;
                if ( (unsigned int)v618 - v626 >= (unsigned int)v624 )
                {
                  v627 = (unsigned int *)((char *)v625 + v624);
                  if ( (unsigned int *)((char *)v625 + v624) < v625 )
                    goto LABEL_877;
                  v628 = v624 + v626;
                  if ( (unsigned int)v624 + v626 < v626 )
                    goto LABEL_877;
                  if ( (unsigned int)v618 - v628 >= 4 )
                  {
                    v629 = *v627;
                    v790 = (SIZE_T)(v627 + 1);
                    if ( v627 + 1 < v627 )
                      goto LABEL_877;
                    v630 = v628 + 4;
                    if ( v628 + 4 < v628 )
                      goto LABEL_877;
                    if ( (unsigned int)v618 - v630 >= (unsigned int)v629 )
                    {
                      if ( v630 + (unsigned int)v629 >= v630 )
                      {
                        if ( (_DWORD)v618 == v630 + (_DWORD)v629
                          && (unsigned int)(v629 + v624 + v621) + 12LL == (unsigned int)v618 )
                        {
                          v631 = GetProcessHeap();
                          v632 = HeapAlloc(v631, 8u, 0x30uLL);
                          v633 = v632;
                          if ( !v632 )
                          {
                            v620 = -1073741801;
                            v506 = 0LL;
LABEL_867:
                            v489 = v794;
                            v650 = 0LL;
                            if ( v620 < 0 )
                            {
                              v650 = v794;
                              v489 = 0LL;
                            }
                            v775 = (size_t)v489;
                            if ( v650 )
                            {
                              v651 = (void *)v650[1];
                              if ( v651 )
                              {
                                v652 = GetProcessHeap();
                                HeapFree(v652, 0, v651);
                                v650[1] = 0LL;
                              }
                              v653 = (void *)v650[3];
                              if ( v653 )
                              {
                                v654 = GetProcessHeap();
                                HeapFree(v654, 0, v653);
                                v650[3] = 0LL;
                              }
                              v655 = (void *)v650[5];
                              if ( v655 )
                              {
                                v656 = GetProcessHeap();
                                HeapFree(v656, 0, v655);
                                v650[5] = 0LL;
                              }
                              v657 = GetProcessHeap();
                              HeapFree(v657, 0, v650);
                              v775 = (size_t)v489;
                            }
LABEL_879:
                            v503 = v620 | 0x10000000;
                            if ( v503 < 0 )
                              goto LABEL_955;
                            v872 = (unsigned __int64)v506;
                            v826 = (DirectUI *)v506;
                            if ( !v489 || (v658 = (__int64 *)v489[1], (v801 = v658) == 0LL) || !*(_DWORD *)v489 )
                            {
                              v503 = -805306355;
                              goto LABEL_955;
                            }
                            v659 = *(unsigned int *)v489 - 8LL;
                            v821 = (void *)v659;
                            v660 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v659, v618);
                            v662 = 0;
                            v790 = (SIZE_T)v660;
                            v663 = v660;
                            if ( !v660 )
                            {
                              v711 = v826;
                              goto LABEL_917;
                            }
                            v922 = (void *)0x7F1137FAB69605ELL;
                            v782 = 0;
                            LOBYTE(v661) = 0;
                            LOBYTE(v769) = 0;
                            v664 = (unsigned __int8 *)v658;
                            v665 = v660;
                            v666 = 0;
                            v667 = v659 & 7;
                            if ( (v659 & 7) != 0 )
                            {
                              v777 = -1;
                              v668 = 0;
                              v793 = 0;
                              v669 = 56;
                              do
                              {
                                v670 = *v664++;
                                if ( v662 >= 4 )
                                  v668 |= v670 << v669;
                                else
                                  v666 |= v670 << (v669 - 32);
                                ++v662;
                                v669 -= 8;
                              }
                              while ( v662 < (int)v667 );
                              v793 = v668;
                              v671 = v668 ^ 0x699A899C;
                              v662 = v666 ^ 0x92F65A5;
                              v777 = v671;
                              v782 = v666 ^ 0x92F65A5;
                              v672 = 0;
                              if ( (v659 & 7) != 0 )
                              {
                                do
                                {
                                  v795 = (SIZE_T)(v665 + 1);
                                  if ( v672 >= 4 )
                                  {
                                    v671 = __ROL4__(v671, 8);
                                    v673 = v671;
                                  }
                                  else
                                  {
                                    v662 = __ROL4__(v662, 8);
                                    v673 = v662;
                                  }
                                  *v665 = v673;
                                  ++v672;
                                  v665 = (_BYTE *)v795;
                                }
                                while ( v672 < (int)v667 );
                                v662 = v782;
                                v671 = v777;
                              }
                              if ( v667 <= 4 )
                              {
                                v777 = 0;
                                v674 = 0;
                                if ( v667 < 4 )
                                {
                                  v662 = (unsigned int)v662 >> (8 * (4 - v667)) << (8 * (4 - v667));
                                  v782 = v662;
                                }
LABEL_903:
                                v795 = v659 >> 3;
                                if ( v659 >> 3 )
                                {
                                  v675 = HIDWORD(v922);
                                  v676 = v665 + 7;
                                  v677 = v795;
                                  v678 = v664 + 2;
                                  LODWORD(v771) = WORD2(v922);
                                  LODWORD(v770) = HIDWORD(v922) ^ 0xAB69605E;
                                  v679 = HIDWORD(v922) ^ 0xAB69605E;
                                  dwBytes_4 = WORD1(v922);
                                  dwBytes = 24670;
                                  do
                                  {
                                    v680 = *(v678 - 1) | (*(v678 - 2) << 8);
                                    v681 = v678[2] << 8;
                                    v682 = *v678;
                                    v678 += 8;
                                    v683 = *(v678 - 7) | ((v682 | (v680 << 8)) << 8);
                                    v684 = v683 ^ v662;
                                    v685 = *(v678 - 3) | ((*(v678 - 4) | ((*(v678 - 5) | v681) << 8)) << 8);
                                    v686 = v684 ^ v685 ^ v674 ^ v675 ^ 0xAB69605E;
                                    v687 = (__ROL4__(v686, 10) + (_DWORD)v771 * __ROL4__(v686 + 1419157410, 5)) ^ v684;
                                    v688 = (WORD1(v922) * __ROR4__(v675 + v687, 9) - __ROL4__(v687, 2)) ^ v686;
                                    v689 = (dwBytes * (v688 - (_DWORD)v771) - (v688 >> 13)) ^ v687;
                                    v690 = (HIWORD(v922) * __ROL4__(WORD1(v922) ^ v689, 6) - __ROL4__(v689, 2)) ^ v688;
                                    v691 = (v675 - (v690 ^ 0xAB69605E)) ^ v689;
                                    v692 = (dwBytes_4 * (v691 ^ (unsigned int)v771)) ^ __ROR4__(v691, 6) ^ v690;
                                    v693 = (__ROL4__(v692, 2) + dwBytes * __ROR4__(v675 + v692, 15)) ^ v691;
                                    v694 = (HIWORD(v922) * __ROR4__(v693 + 1419157410, 14) - __ROL4__(v693, 8)) ^ v692;
                                    v695 = __ROR4__(v694, 10) ^ ((_DWORD)v771 * __ROR4__(v694 ^ 0xAB69605E, 12)) ^ v693;
                                    v696 = (v695 >> 10) ^ (WORD1(v922) * (HIWORD(v922) ^ v695)) ^ v694;
                                    v697 = (HIWORD(v922) * (dwBytes + __ROR4__(~v696, 5))) ^ v695;
                                    v698 = (v697 - HIWORD(v922)) ^ 0xAB69605E ^ v696;
                                    v699 = ((v698 >> 2) + (_DWORD)v771 * __ROL4__(v698 ^ HIWORD(v922), 2)) ^ v697;
                                    v700 = (__ROL4__(v699, 7) + WORD1(v922) * __ROR4__(v699 - v675, 6)) ^ v698;
                                    v701 = (dwBytes * (v700 ^ (unsigned int)v771) + __ROR4__(v700, 9)) ^ v699;
                                    v702 = (__ROL4__(v701, 7) + HIWORD(v922) * __ROL4__(v701 ^ WORD1(v922), 5)) ^ v700;
                                    v703 = v702 ^ v679 ^ v701;
                                    v704 = ((_DWORD)v771 * (__ROR4__(v703, 3) - WORD1(v922))) ^ v702;
                                    v705 = (dwBytes * __ROR4__(v704 - v675, 1) - __ROR4__(v704, 6)) ^ v703;
                                    v706 = (__ROL4__(v705, 14) + HIWORD(v922) * __ROL4__(v705 - 1419157410, 3)) ^ v704;
                                    v707 = ((_DWORD)v771 * __ROL4__(v706 - 1419157410, 15) - __ROR4__(v706, 14)) ^ v705;
                                    v708 = (v707 >> 3) ^ (WORD1(v922) * (v707 ^ dwBytes)) ^ v706;
                                    v777 = v793 ^ v708;
                                    v793 = v685;
                                    v709 = v666 ^ __ROL4__(v708, 2) ^ (dwBytes * __ROL4__(v708 ^ v675, 4));
                                    v666 = v683;
                                    v782 = v709 ^ v707;
                                    *(v676 - 4) = v709 ^ v707;
                                    v782 = __ROR4__(v782, 8);
                                    *v676 = v777;
                                    v676 += 8;
                                    v777 = __ROR4__(v777, 8);
                                    *(v676 - 13) = v782;
                                    v782 = __ROR4__(v782, 8);
                                    *(v676 - 9) = v777;
                                    v777 = __ROR4__(v777, 8);
                                    *(v676 - 14) = v782;
                                    v782 = __ROR4__(v782, 8);
                                    *(v676 - 10) = v777;
                                    v777 = __ROR4__(v777, 8);
                                    *(v676 - 15) = v782;
                                    *(v676 - 11) = v777;
                                    v662 = __ROR4__(v782, 8);
                                    v674 = __ROR4__(v777, 8);
                                    v782 = v662;
                                    v777 = v674;
                                    --v677;
                                  }
                                  while ( v677 );
                                  v661 = (unsigned __int8)v769;
                                  v3 = v764;
                                  v489 = (_QWORD *)v775;
                                  v659 = (unsigned __int64)v821;
                                  v663 = (DirectUI *)v790;
                                }
                                for ( j = 0LL; j < v659; ++j )
                                  LOBYTE(v661) = *((_BYTE *)v663 + j) ^ v661;
                                if ( (unsigned __int8)v661 == *(__int64 *)((char *)v801 + v659) )
                                {
                                  v711 = v663;
                                  v872 = v659;
                                  v826 = v663;
                                  v663 = 0LL;
                                  v712 = 0;
                                }
                                else
                                {
                                  v711 = v826;
                                  v712 = -1073425151;
                                }
                                if ( v663 )
                                {
                                  DirectUI::HFree(v663, (void *)v661);
                                  v711 = v826;
                                }
                                if ( v712 >= 0 )
                                {
                                  v713 = v872;
                                  v714 = v711;
                                  v806 = v711;
                                  v503 = 0x10000000;
                                  v711 = 0LL;
                                  v822 = v872;
                                  v826 = 0LL;
                                  goto LABEL_918;
                                }
LABEL_917:
                                v713 = v822;
                                v503 = -805306367;
                                v714 = v806;
LABEL_918:
                                if ( v711 )
                                {
                                  v715 = GetProcessHeap();
                                  HeapFree(v715, 0, v711);
                                  v713 = v822;
                                  v826 = 0LL;
                                }
                                if ( v503 < 0 )
                                  goto LABEL_955;
                                dwBytes = 0;
                                v775 = (size_t)v714;
                                if ( v713 >= 4 )
                                {
                                  LODWORD(v771) = *v714;
                                  v716 = RtlULongLongAdd(v714, 4LL, &v775);
                                  if ( v716 < 0 )
                                    goto LABEL_954;
                                  v716 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                  if ( v716 < 0 )
                                    goto LABEL_954;
                                  if ( v717 - dwBytes >= 4 )
                                  {
                                    v718 = *(unsigned int *)v775;
                                    v716 = RtlULongLongAdd(v775, 4LL, &v775);
                                    if ( v716 < 0 )
                                      goto LABEL_954;
                                    v716 = RtlUIntAdd(dwBytes, v719, &dwBytes);
                                    if ( v716 < 0 )
                                      goto LABEL_954;
                                    if ( v720 - dwBytes >= (unsigned int)v718 )
                                    {
                                      v716 = RtlUIntAdd(dwBytes, (unsigned int)v718, &dwBytes);
                                      if ( v716 < 0 )
                                        goto LABEL_954;
                                      v723 = (const void *)v775;
                                      if ( (unsigned __int64)v714 + v721 >= v718 + v775
                                        && (unsigned __int64)v714 + v721 - v775 - v718 < 8 )
                                      {
                                        v793 = (int)v722;
                                        v724 = v722;
                                        v716 = (int)v722;
                                        if ( !v775 )
                                          goto LABEL_943;
                                        v716 = RtlULongLongAdd(v775, (unsigned int)v718, &v795);
                                        if ( v716 < 0 )
                                          goto LABEL_951;
                                        v726 = v795;
                                        if ( (unsigned __int64)v723 < v795 )
                                        {
                                          do
                                          {
                                            v716 = RtlULongLongAdd(v725, 4LL, &v795);
                                            if ( v716 < 0 )
                                              goto LABEL_954;
                                            if ( v795 > v728 )
                                              goto LABEL_946;
                                            v729 = RtlUIntAdd(4LL, *v727, &v770);
                                            v716 = v729;
                                            if ( v729 >= 0 )
                                              v731 = (unsigned int)v770;
                                            v841 = v731;
                                            if ( v729 < 0 )
                                              goto LABEL_954;
                                            v716 = RtlULongLongAdd(v730, v731, &v821);
                                            if ( v716 < 0 )
                                              goto LABEL_954;
                                            v725 = v821;
                                            if ( (unsigned __int64)v821 > v726 )
                                              goto LABEL_946;
                                            ++v793;
                                          }
                                          while ( (unsigned __int64)v821 < v726 );
                                        }
                                        if ( v725 == (void *)v726 )
                                        {
LABEL_943:
                                          if ( (_DWORD)v718 )
                                          {
                                            v732 = GetProcessHeap();
                                            v724 = HeapAlloc(v732, 8u, v718);
                                            if ( !v724 )
                                            {
                                              v716 = -1073741801;
                                              goto LABEL_951;
                                            }
                                            v716 = 0;
                                          }
                                          if ( v723 )
                                            memcpy_0(v724, v723, v718);
                                          v837 = __PAIR64__(v718, v793);
                                          v838 = v724;
LABEL_951:
                                          if ( v716 < 0 || (_DWORD)v771 == (_DWORD)v837 )
                                            goto LABEL_954;
                                          goto LABEL_953;
                                        }
LABEL_946:
                                        v716 = -1073741811;
LABEL_954:
                                        v503 = v716 | 0x10000000;
                                        goto LABEL_955;
                                      }
                                    }
                                  }
                                }
LABEL_953:
                                v716 = -1073741762;
                                goto LABEL_954;
                              }
                              v674 = v671 >> (8 * (8 - v667)) << (8 * (8 - v667));
                            }
                            else
                            {
                              v674 = 0;
                            }
                            v777 = v674;
                            goto LABEL_903;
                          }
                          v634 = (char *)v805 + 4;
                          if ( v805 == (LPVOID)-4LL )
                          {
                            v506 = 0LL;
                            *(_DWORD *)v632 = 0;
                            v632[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v632 = v621;
                            v635 = GetProcessHeap();
                            v636 = HeapAlloc(v635, 8u, v621);
                            if ( !v636 )
                            {
                              v620 = -1073741801;
                              v506 = 0LL;
                              goto LABEL_859;
                            }
                            v633[1] = v636;
                            memcpy_0(v636, v634, v621);
                            v506 = 0LL;
                          }
                          v637 = (char *)v821 + 4;
                          if ( v821 == (void *)-4LL )
                          {
                            *((_DWORD *)v633 + 4) = 0;
                            v633[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v633 + 4) = v624;
                            v638 = GetProcessHeap();
                            v639 = HeapAlloc(v638, 8u, v624);
                            if ( !v639 )
                              goto LABEL_852;
                            v633[3] = v639;
                            memcpy_0(v639, v637, v624);
                          }
                          v640 = (const void *)v790;
                          if ( !v790 )
                          {
                            *((_DWORD *)v633 + 8) = 0;
                            v633[5] = 0LL;
                            goto LABEL_858;
                          }
                          *((_DWORD *)v633 + 8) = v629;
                          v641 = GetProcessHeap();
                          v642 = HeapAlloc(v641, 8u, v629);
                          if ( v642 )
                          {
                            v633[5] = v642;
                            memcpy_0(v642, v640, v629);
LABEL_858:
                            v794 = v633;
                            v620 = 0;
                            v633 = 0LL;
LABEL_859:
                            if ( v633 )
                            {
                              v643 = (void *)v633[1];
                              if ( v643 )
                              {
                                v644 = GetProcessHeap();
                                HeapFree(v644, 0, v643);
                                v633[1] = 0LL;
                              }
                              v645 = (void *)v633[3];
                              if ( v645 )
                              {
                                v646 = GetProcessHeap();
                                HeapFree(v646, 0, v645);
                                v633[3] = 0LL;
                              }
                              v647 = (void *)v633[5];
                              if ( v647 )
                              {
                                v648 = GetProcessHeap();
                                HeapFree(v648, 0, v647);
                                v633[5] = 0LL;
                              }
                              v649 = GetProcessHeap();
                              HeapFree(v649, 0, v633);
                            }
                            goto LABEL_867;
                          }
LABEL_852:
                          v620 = -1073741801;
                          goto LABEL_859;
                        }
                        goto LABEL_843;
                      }
LABEL_877:
                      v620 = -1073741675;
                      goto LABEL_878;
                    }
                  }
                }
              }
            }
LABEL_843:
            v620 = -1073741762;
LABEL_878:
            v506 = 0LL;
            goto LABEL_879;
          }
        }
      }
LABEL_622:
      v75 = v79;
      goto LABEL_623;
    }
    memcpy_0(v11, v877, v875);
    v13 = v875;
    v770 = v12;
    v868 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v15 = v797;
    v3 = v14;
    v764 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v797 = v15;
    if ( v14 < 0 )
      goto LABEL_12;
    v16 = RtlUIntAdd(0LL, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    v764 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_12;
    v17 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes_4);
    v764 = v17;
    v3 = v17;
    if ( v17 >= 0 )
      v18 = dwBytes_4;
    v797 = v18;
    if ( v17 < 0 )
      goto LABEL_12;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v3 = v20 | v19;
    v764 = v20 | v19;
    if ( (v20 | v19) < 0 )
      goto LABEL_12;
    v21 = RtlUIntAdd(4LL, v13, &dwBytes_4);
    v764 = v21;
    v3 = v21;
    if ( v21 >= 0 )
      v22 = dwBytes_4;
    v797 = v22;
    if ( v21 < 0 )
      goto LABEL_12;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v3 = v24 | v23;
    v764 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_12;
    v25 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
    v764 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = dwBytes_4;
    v797 = v26;
    if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, &dwBytes), v3 = v29 | v27, v764 = v29 | v27, (v29 | v27) < 0) )
    {
LABEL_12:
      v4 = v8;
      goto LABEL_89;
    }
    if ( StringCchLengthW(L"shell-homegroup-Enabled", v28, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_11:
      v764 = v3;
      goto LABEL_12;
    }
    v30 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v764 = v30;
    v3 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v797 = v31;
    if ( v30 < 0 )
      goto LABEL_12;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v3 = v32 | 0x10000000;
    v764 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_12;
    v33 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v764 = v33;
    v3 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v797 = v34;
    if ( v33 < 0 )
      goto LABEL_12;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v3 = v36 | v35;
    v764 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_12;
    v37 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v764 = v37;
    v3 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v797 = v38;
    if ( v37 < 0 )
      goto LABEL_12;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v3 = v40 | v39;
    v764 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_12;
    HIDWORD(v773) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v3 = -1073741801;
      goto LABEL_11;
    }
    lpMem = v43;
    LODWORD(v773) = 0;
    v845 = 0;
    v3 = RtlULongLongAdd(v43, 4LL, &v796);
    v764 = v3;
    if ( v3 < 0 )
      goto LABEL_12;
    if ( v44 + 2 <= (_DWORD *)((char *)v44 + HIDWORD(v773)) )
    {
      v45 = v796;
      *v44 = 4;
      *v45 = v845;
      v46 = v773 + 1;
      LODWORD(v773) = v773 + 1;
      if ( !(_DWORD)v9 )
      {
        v3 = -1073741811;
        v764 = -1073741811;
        goto LABEL_63;
      }
      if ( !lpMem )
      {
        v47 = 4LL;
        v48 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes_4);
        v49 = v823;
        v50 = 0;
        v764 = v48;
        v3 = v48;
        if ( v48 >= 0 )
          v49 = dwBytes_4;
        v823 = v49;
        if ( v48 >= 0 )
        {
          v764 = RtlUIntAdd(HIDWORD(v773), v49, (char *)&v773 + 4);
          v3 = v764;
          if ( v764 >= 0 )
          {
            LODWORD(v773) = v773 + 1;
            goto LABEL_66;
          }
        }
LABEL_65:
        if ( v3 < 0 )
        {
LABEL_88:
          v4 = v771;
          goto LABEL_89;
        }
LABEL_66:
        if ( v13 )
        {
          if ( lpMem )
          {
            v61 = (unsigned int *)lpMem;
            v775 = (size_t)lpMem;
            if ( (_DWORD)v773 )
            {
              while ( 1 )
              {
                v62 = RtlUIntAdd((unsigned int)v47, *v61, &dwBytes_4);
                v764 = v62;
                v3 = v62;
                if ( v62 >= 0 )
                  v64 = dwBytes_4;
                v824 = v64;
                if ( v62 < 0 )
                  break;
                v764 = RtlULongLongAdd(v63, v64, &v775);
                v3 = v764;
                if ( v764 < 0 )
                  break;
                v61 = (unsigned int *)v775;
                if ( v65 + 1 >= (unsigned int)v773 )
                  goto LABEL_81;
              }
            }
            else
            {
LABEL_81:
              v764 = RtlULongLongAdd(v61, v47, &v796);
              v3 = v764;
              if ( v764 >= 0 )
              {
                if ( (char *)v66 + v13 + 4 > (char *)lpMem + HIDWORD(v773) )
                  goto LABEL_84;
                v67 = v806;
                v68 = v796;
                *v66 = v13;
                memcpy_0(v68, v67, v13);
                LODWORD(v773) = v773 + 1;
              }
            }
          }
          else
          {
            v59 = RtlUIntAdd((unsigned int)v47, v13, &dwBytes_4);
            v60 = v824;
            v3 = v59;
            v764 = v59;
            if ( v59 >= 0 )
              v60 = dwBytes_4;
            v824 = v60;
            if ( v59 >= 0 )
            {
              v764 = RtlUIntAdd(HIDWORD(v773), v60, (char *)&v773 + 4);
              v3 = v764;
              if ( v764 >= 0 )
              {
                LODWORD(v773) = v773 + 1;
                goto LABEL_120;
              }
            }
          }
        }
        else
        {
          v3 = -1073741811;
          v764 = -1073741811;
        }
        if ( v3 < 0 )
          goto LABEL_88;
LABEL_120:
        v878 = v868;
        if ( lpMem )
        {
          v104 = (unsigned int *)lpMem;
          v775 = (size_t)lpMem;
          if ( (_DWORD)v773 )
          {
            while ( 1 )
            {
              v105 = RtlUIntAdd((unsigned int)v47, *v104, &dwBytes_4);
              v764 = v105;
              v3 = v105;
              if ( v105 >= 0 )
                v107 = dwBytes_4;
              v825 = v107;
              if ( v105 < 0 )
                break;
              v764 = RtlULongLongAdd(v106, v107, &v775);
              v3 = v764;
              if ( v764 < 0 )
                break;
              v104 = (unsigned int *)v775;
              if ( v108 + 1 >= (unsigned int)v773 )
                goto LABEL_132;
            }
          }
          else
          {
LABEL_132:
            v764 = RtlULongLongAdd(v104, v47, &v796);
            v3 = v764;
            if ( v764 >= 0 )
            {
              if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v773)) )
                goto LABEL_84;
              v110 = v796;
              *v109 = 8;
              *v110 = v878;
              LODWORD(v773) = v773 + 1;
            }
          }
        }
        else
        {
          v102 = RtlUIntAdd((unsigned int)v47, 8LL, &dwBytes_4);
          v103 = v825;
          v3 = v102;
          v764 = v102;
          if ( v102 >= 0 )
            v103 = dwBytes_4;
          v825 = v103;
          if ( v102 >= 0 )
          {
            v764 = RtlUIntAdd(HIDWORD(v773), v103, (char *)&v773 + 4);
            v3 = v764;
            if ( v764 >= 0 )
            {
              LODWORD(v773) = v773 + 1;
              goto LABEL_136;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_88;
LABEL_136:
        if ( StringCchLengthW(L"shell-homegroup-Enabled", v103, &v775) < 0 )
        {
          v3 = -1073741762;
          goto LABEL_87;
        }
        v764 = RtlULongLongAdd(v775, 1LL, &v775);
        v3 = v764;
        if ( v764 >= 0 )
        {
          if ( 2 * (_DWORD)v775 )
          {
            if ( lpMem )
            {
              v113 = 0;
              v114 = (unsigned int *)lpMem;
              v775 = (size_t)lpMem;
              if ( (_DWORD)v773 )
              {
                while ( 1 )
                {
                  v115 = RtlUIntAdd(4LL, *v114, &dwBytes_4);
                  v764 = v115;
                  v3 = v115;
                  if ( v115 >= 0 )
                    v118 = dwBytes_4;
                  v808 = v118;
                  if ( v115 < 0 )
                    break;
                  v764 = RtlULongLongAdd(v117, v118, &v775);
                  v3 = v764;
                  if ( v764 < 0 )
                  {
                    v47 = 4LL;
                    goto LABEL_159;
                  }
                  v114 = (unsigned int *)v775;
                  if ( ++v113 >= (unsigned int)v773 )
                    goto LABEL_152;
                }
                v47 = v116;
              }
              else
              {
LABEL_152:
                v47 = 4LL;
                v764 = RtlULongLongAdd(v114, 4LL, &v796);
                v3 = v764;
                if ( v764 >= 0 )
                {
                  if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v773) )
                  {
                    v121 = v796;
                    *v119 = v120;
                    memcpy_0(v121, L"shell-homegroup-Enabled", (unsigned int)v120);
                    LODWORD(v773) = v773 + 1;
                  }
                  else
                  {
                    v3 = -1073741789;
                    v764 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v111 = RtlUIntAdd((unsigned int)v47, (unsigned int)(2 * v775), &dwBytes_4);
              v112 = v808;
              v3 = v111;
              v764 = v111;
              if ( v111 >= 0 )
                v112 = dwBytes_4;
              v808 = v112;
              if ( v111 >= 0 )
              {
                v764 = RtlUIntAdd(HIDWORD(v773), v112, (char *)&v773 + 4);
                v3 = v764;
                if ( v764 >= 0 )
                {
                  LODWORD(v773) = v773 + 1;
                  v3 = 0;
                  v764 = 0;
                }
              }
            }
          }
          else
          {
            v3 = -1073741811;
            v764 = -1073741811;
          }
        }
LABEL_159:
        if ( v3 < 0 )
          goto LABEL_88;
        v846 = v817;
        if ( lpMem )
        {
          v124 = (unsigned int *)lpMem;
          v775 = (size_t)lpMem;
          if ( (_DWORD)v773 )
          {
            while ( 1 )
            {
              v125 = RtlUIntAdd((unsigned int)v47, *v124, &dwBytes_4);
              v764 = v125;
              v3 = v125;
              if ( v125 >= 0 )
                v127 = dwBytes_4;
              v811 = v127;
              if ( v125 < 0 )
                break;
              v764 = RtlULongLongAdd(v126, v127, &v775);
              v3 = v764;
              if ( v764 < 0 )
                break;
              v124 = (unsigned int *)v775;
              if ( v128 + 1 >= (unsigned int)v773 )
                goto LABEL_172;
            }
          }
          else
          {
LABEL_172:
            v764 = RtlULongLongAdd(v124, v47, &v796);
            v3 = v764;
            if ( v764 >= 0 )
            {
              if ( v129 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v773)) )
                goto LABEL_182;
              v130 = v796;
              *v129 = v47;
              *v130 = v846;
              LODWORD(v773) = v773 + 1;
            }
          }
        }
        else
        {
          v122 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
          v123 = v811;
          v3 = v122;
          v764 = v122;
          if ( v122 >= 0 )
            v123 = dwBytes_4;
          v811 = v123;
          if ( v122 >= 0 )
          {
            v764 = RtlUIntAdd(HIDWORD(v773), v123, (char *)&v773 + 4);
            v3 = v764;
            if ( v764 >= 0 )
            {
              LODWORD(v773) = v773 + 1;
LABEL_176:
              v809 = v47;
              if ( !lpMem )
              {
                v131 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v132 = v812;
                v3 = v131;
                v764 = v131;
                if ( v131 >= 0 )
                  v132 = dwBytes_4;
                v812 = v132;
                if ( v131 >= 0 )
                {
                  v764 = RtlUIntAdd(HIDWORD(v773), v132, (char *)&v773 + 4);
                  v3 = v764;
                  if ( v764 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
                    goto LABEL_193;
                  }
                }
LABEL_192:
                if ( v3 < 0 )
                  goto LABEL_88;
LABEL_193:
                v140 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v142 = v799;
                v3 = v140;
                v764 = v140;
                if ( v140 >= 0 )
                  v142 = dwBytes_4;
                v799 = v142;
                if ( v140 < 0 )
                  goto LABEL_218;
                dwBytes = v142;
                v143 = RtlUIntAdd(v141, 8LL, &dwBytes_4);
                v764 = v143;
                v145 = v144;
                v3 = v143;
                if ( v143 >= 0 )
                  v145 = dwBytes_4;
                v799 = v145;
                if ( v143 < 0 )
                  goto LABEL_218;
                v764 = RtlUIntAdd(v144, v145, &dwBytes);
                v3 = v764;
                if ( v764 < 0 )
                  goto LABEL_218;
                v146 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v764 = v146;
                v3 = v146;
                if ( v146 >= 0 )
                  v147 = dwBytes_4;
                v799 = v147;
                if ( v146 < 0 )
                  goto LABEL_218;
                v764 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                v3 = v764;
                if ( v764 < 0 )
                  goto LABEL_218;
                v148 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v764 = v148;
                v3 = v148;
                if ( v148 >= 0 )
                  v149 = dwBytes_4;
                v799 = v149;
                if ( v148 < 0 )
                  goto LABEL_218;
                v764 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                v3 = v764;
                if ( v764 < 0 )
                  goto LABEL_218;
                v150 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v764 = v150;
                v3 = v150;
                if ( v150 >= 0 )
                  v151 = dwBytes_4;
                v799 = v151;
                if ( v150 < 0 )
                  goto LABEL_218;
                v764 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                v3 = v764;
                if ( v764 < 0 )
                  goto LABEL_218;
                v152 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v764 = v152;
                v3 = v152;
                if ( v152 >= 0 )
                  v153 = dwBytes_4;
                v799 = v153;
                if ( v152 < 0 )
                {
LABEL_218:
                  v154 = v809;
                }
                else
                {
                  v3 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                  v764 = v3;
                  v154 = v809;
                  if ( v3 >= 0 )
                    v154 = dwBytes;
                }
                dwBytes_4 = v154;
                if ( v3 < 0 )
                  goto LABEL_88;
                v794 = 0LL;
                v806 = 0LL;
                v155 = 0LL;
                v792 = 0;
                v156 = 0;
                v772 = 0LL;
                pcchLength = 0LL;
                v816 = 0;
                v840 = 0LL;
                v775 = 0LL;
                v786 = 0;
                v876 = __rdtsc();
                v798 = 8;
                v159 = RtlUIntAdd(8LL, HIDWORD(v773), &v798);
                if ( v159 >= 0 )
                {
                  v160 = (v798 + 7) & 0xFFFFFFF8;
                  if ( v160 >= v798 )
                  {
                    v798 = (v798 + 7) & 0xFFFFFFF8;
                    v161 = v160;
                    v162 = GetProcessHeap();
                    v163 = (char *)HeapAlloc(v162, 8u, v161);
                    v158 = 0LL;
                    v164 = v163;
                    if ( v163 )
                    {
                      v768 = v163;
                      *(_DWORD *)v163 = v773;
                      v159 = RtlULongLongAdd(v163, 4LL, &v768);
                      if ( v159 >= 0 )
                      {
                        v166 = v768;
                        *(_DWORD *)v768 = HIDWORD(v773);
                        v159 = RtlULongLongAdd(v166, v165, &v768);
                        if ( v159 >= 0 )
                        {
                          *(_QWORD *)&v164[v798 - 8] = v876;
                          memcpy_0(v768, lpMem, HIDWORD(v773));
                          v156 = v798;
                          v158 = 0LL;
                          v794 = v164;
                          v164 = 0LL;
                        }
                      }
                      if ( v164 )
                      {
                        v167 = GetProcessHeap();
                        HeapFree(v167, 0, v164);
                        v158 = 0LL;
                      }
                      v155 = (unsigned __int8 *)v794;
                    }
                    else
                    {
                      v159 = -1073741801;
                      v155 = 0LL;
                    }
                  }
                  else
                  {
                    v159 = -1073741675;
                  }
                }
                v3 = v159 | 0x10000000;
                v764 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v899 = v158;
                v168 = v158;
                v882 = (__int64)v158;
                v883 = v158;
                v884 = (__int64)v158;
                v854 = v158;
                v880 = (SIZE_T)v158;
                v922 = v158;
                if ( v155 )
                {
                  v171 = v156;
                  v170 = 0LL;
                  v813 = (void *)v171;
                  if ( v171
                    && (v790 = v171 + 8,
                        v172 = DirectUI::HAlloc((DirectUI *)(v171 + 8), v157),
                        v801 = (__int64 *)v172,
                        (v173 = (__int64 *)v172) != 0LL) )
                  {
                    v174 = 0;
                    v175 = 0LL;
                    LOBYTE(v769) = 0;
                    do
                      v174 ^= v155[v175++];
                    while ( v175 < v171 );
                    LOBYTE(v769) = v174;
                    v923 = 0xC81ECB17B1B54A58uLL;
                    v176 = v172;
                    v783 = 0;
                    v177 = -1;
                    v778 = 0;
                    v779 = -1;
                    dwBytes = 0;
                    v178 = v155;
                    v179 = 0;
                    v180 = v171 & 7;
                    if ( (v171 & 7) != 0 )
                    {
                      v778 = 0;
                      dwBytes = 0;
                      v181 = 0;
                      v182 = 56;
                      do
                      {
                        v183 = *v178++;
                        if ( v181 >= 4 )
                        {
                          v184 = dwBytes;
                          v179 |= v183 << v182;
                        }
                        else
                        {
                          v184 = (v183 << (v182 - 32)) | dwBytes;
                          dwBytes = v184;
                        }
                        ++v181;
                        v182 -= 8;
                      }
                      while ( v181 < (int)v180 );
                      v778 = v179;
                      v179 = v184 ^ 0xB17A307A;
                      v185 = v778 ^ 0x42F6B18D;
                      v783 = v184 ^ 0xB17A307A;
                      v186 = 0;
                      v779 = v778 ^ 0x42F6B18D;
                      if ( (v171 & 7) != 0 )
                      {
                        do
                        {
                          if ( v186 >= 4 )
                          {
                            v185 = __ROL4__(v185, 8);
                            v187 = v185;
                          }
                          else
                          {
                            v179 = __ROL4__(v179, 8);
                            v187 = v179;
                          }
                          ++v186;
                          *v176++ = v187;
                        }
                        while ( v186 < (int)v180 );
                        v179 = v783;
                        v185 = v779;
                      }
                      if ( v180 <= 4 )
                      {
                        v177 = 0;
                        v779 = 0;
                        if ( v180 < 4 )
                        {
                          v179 = v179 >> (8 * (4 - v180)) << (8 * (4 - v180));
                          v783 = v179;
                        }
                      }
                      else
                      {
                        v177 = v185 >> (8 * (8 - v180)) << (8 * (8 - v180));
                        v779 = v177;
                      }
                    }
                    v768 = (void *)(v171 >> 3);
                    if ( v171 >> 3 )
                    {
                      v188 = v176 + 7;
                      v189 = (char *)v768;
                      v190 = v178 + 2;
                      v191 = v778;
                      v192 = dwBytes;
                      v193 = WORD2(v923);
                      v765 = WORD1(v923);
                      do
                      {
                        v194 = v190[1] | ((*v190 | ((*(v190 - 1) | (*(v190 - 2) << 8)) << 8)) << 8);
                        v195 = v190[5] | ((v190[4] | ((v190[3] | (v190[2] << 8)) << 8)) << 8);
                        v768 = v190 + 8;
                        v196 = v195 ^ v177;
                        v197 = HIDWORD(v923) ^ v179 ^ v194 ^ (v196 - 19032);
                        v198 = (__ROR4__(v197, 7) + WORD1(v923) * __ROR4__(v179 ^ v194 ^ (v196 - 19032), 15)) ^ v196;
                        v199 = (v193 * __ROR4__(v198 - 1313519016, 9) - __ROR4__(v198, 10)) ^ v197;
                        v200 = (__ROL4__(v199, 5) + HIWORD(v923) * __ROL4__(v199 ^ v193, 4)) ^ v198;
                        v201 = (HIDWORD(v923) - (v200 ^ 0xB1B54A58)) ^ v199;
                        v202 = (WORD1(v923) * (v201 - 19032) - (v201 >> 6)) ^ v200;
                        v203 = (19032 * (v193 ^ __ROR4__(v202, 15))) ^ v201;
                        v204 = (v193 * (HIWORD(v923) + __ROR4__(~v203, 3))) ^ v202;
                        v205 = (v204 - 19032 - HIDWORD(v923)) ^ v203;
                        v206 = (v765 * (v205 ^ HIWORD(v923))) ^ __ROR4__(v205, 10) ^ v204;
                        v207 = __ROR4__(v206, 3) ^ (v193 * __ROL4__(v206 ^ 0x4A58, 6)) ^ v205;
                        v208 = (19032 * (__ROR4__(v207, 15) - HIWORD(v923))) ^ v206;
                        v209 = (v208 >> 15) ^ (19032 * __ROL4__(v208 - v193, 3)) ^ (v208 >> 1) ^ (19032
                                                                                                * (v208 ^ HIWORD(v923))) ^ v207;
                        v210 = (WORD1(v923) * (v209 - v193) - (v209 >> 13)) ^ v208;
                        v211 = __ROR4__(v210, 11) ^ (v193 * __ROR4__(-1313519016 - v210, 9)) ^ v209;
                        v212 = (v211 + 1313519016 - HIWORD(v923)) ^ v210;
                        v213 = (19032 * (v212 ^ WORD1(v923)) - __ROR4__(v212, 7)) ^ v211;
                        v214 = (WORD1(v923) * __ROL4__(v213 ^ HIWORD(v923), 4) - __ROR4__(v213, 16)) ^ v212;
                        v215 = (__ROR4__(v214, 4) + v193 * __ROR4__(-1313519016 - v214, 10)) ^ v213;
                        v216 = __ROR4__(v215, 9) ^ (HIWORD(v923) * __ROR4__(v215 + 1313519016, 4)) ^ v214;
                        v217 = (19032 * __ROL4__(HIDWORD(v923) ^ v216, 8) - __ROL4__(v216, 2)) ^ v215;
                        v218 = (WORD1(v923) * __ROR4__(HIDWORD(v923) - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                        v219 = (v218 >> 8) ^ (v193 * (WORD1(v923) ^ v218)) ^ v217;
                        v190 += 8;
                        v783 = v192 ^ v219;
                        v779 = v191 ^ HIDWORD(v923) ^ v219 ^ v218 ^ 0xB1B54A58;
                        v192 = v194;
                        *(v188 - 4) = v783;
                        v191 = v195;
                        v783 = __ROR4__(v783, 8);
                        *v188 = v779;
                        v779 = __ROR4__(v779, 8);
                        *(v188 - 5) = v783;
                        v783 = __ROR4__(v783, 8);
                        *(v188 - 1) = v779;
                        v779 = __ROR4__(v779, 8);
                        *(v188 - 6) = v783;
                        v783 = __ROR4__(v783, 8);
                        *(v188 - 2) = v779;
                        v779 = __ROR4__(v779, 8);
                        *(v188 - 7) = v783;
                        *(v188 - 3) = v779;
                        v188 += 8;
                        v179 = __ROR4__(v783, 8);
                        v177 = __ROR4__(v779, 8);
                        v783 = v179;
                        v779 = v177;
                        --v189;
                      }
                      while ( v189 );
                      v174 = v769;
                      v168 = v922;
                      v171 = (unsigned __int64)v813;
                      v173 = v801;
                    }
                    *(__int64 *)((char *)v173 + v171) = v174;
                    v220 = v790;
                    v880 = v790;
                    v854 = v173;
                    v882 = 8LL;
                    v899 = &qword_18067BBB0;
                    v884 = 160LL;
                    v883 = (__int64 *)xmmword_18067BB10;
                    v221 = GetProcessHeap();
                    v222 = HeapAlloc(v221, 8u, 0x30uLL);
                    v223 = v222;
                    if ( v222 )
                    {
                      *v222 = v220;
                      v224 = GetProcessHeap();
                      v225 = HeapAlloc(v224, 8u, v220);
                      if ( v225
                        && (*((_QWORD *)v223 + 1) = v225,
                            memcpy_0(v225, v173, v220),
                            v223[4] = 160,
                            v226 = GetProcessHeap(),
                            (v227 = HeapAlloc(v226, 8u, 0xA0uLL)) != 0LL) )
                      {
                        *((_QWORD *)v223 + 3) = v227;
                        *v227 = xmmword_18067BB10[0];
                        v227[1] = xmmword_18067BB10[1];
                        v227[2] = xmmword_18067BB10[2];
                        v227[3] = xmmword_18067BB10[3];
                        v227[4] = xmmword_18067BB10[4];
                        v227[5] = xmmword_18067BB10[5];
                        v227[6] = xmmword_18067BB10[6];
                        v227[7] = xmmword_18067BB10[7];
                        v227[8] = xmmword_18067BB10[8];
                        v227[9] = xmmword_18067BB10[9];
                        v223[8] = 8;
                        v228 = GetProcessHeap();
                        v229 = HeapAlloc(v228, 8u, 8uLL);
                        v170 = 0LL;
                        if ( v229 )
                        {
                          *((_QWORD *)v223 + 5) = v229;
                          v168 = v223;
                          *v229 = qword_18067BBB0;
                          v169 = 0;
                          v223 = 0LL;
                        }
                        else
                        {
                          v169 = -1073741801;
                        }
                      }
                      else
                      {
                        v169 = -1073741801;
                        v170 = 0LL;
                      }
                      if ( v223 )
                      {
                        v230 = (void *)*((_QWORD *)v223 + 1);
                        if ( v230 )
                        {
                          v231 = GetProcessHeap();
                          HeapFree(v231, 0, v230);
                          *((_QWORD *)v223 + 1) = 0LL;
                        }
                        v232 = (void *)*((_QWORD *)v223 + 3);
                        if ( v232 )
                        {
                          v233 = GetProcessHeap();
                          HeapFree(v233, 0, v232);
                          *((_QWORD *)v223 + 3) = 0LL;
                        }
                        v170 = (void *)*((_QWORD *)v223 + 5);
                        if ( v170 )
                        {
                          v234 = GetProcessHeap();
                          HeapFree(v234, 0, v170);
                          v170 = 0LL;
                          *((_QWORD *)v223 + 5) = 0LL;
                        }
                        v235 = GetProcessHeap();
                        HeapFree(v235, 0, v223);
                      }
                    }
                    else
                    {
                      v169 = -1073741801;
                      v170 = 0LL;
                    }
                    if ( v169 >= 0 )
                    {
                      v840 = v168;
                      v168 = v170;
                    }
                  }
                  else
                  {
                    v169 = -1073741823;
                  }
                  v236 = v854;
                  if ( v854 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v236);
                    v854 = v170;
                  }
                  if ( v168 )
                  {
                    v238 = (void *)v168[1];
                    if ( v238 )
                    {
                      v239 = GetProcessHeap();
                      HeapFree(v239, 0, v238);
                      v168[1] = v170;
                    }
                    v240 = (void *)v168[3];
                    if ( v240 )
                    {
                      v241 = GetProcessHeap();
                      HeapFree(v241, 0, v240);
                      v168[3] = v170;
                    }
                    v242 = (void *)v168[5];
                    if ( v242 )
                    {
                      v243 = GetProcessHeap();
                      HeapFree(v243, 0, v242);
                      v168[5] = v170;
                    }
                    v244 = GetProcessHeap();
                    HeapFree(v244, 0, v168);
                  }
                  v50 = v786;
                }
                else
                {
                  v169 = -1073741811;
                  v170 = 0LL;
                }
                v3 = v169 | 0x10000000;
                v764 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v245 = (const void **)v840;
                dwBytes = 4;
                v247 = RtlUIntAdd(4LL, *(unsigned int *)v840, &dwBytes);
                if ( v247 < 0
                  || (v247 = RtlUIntAdd(dwBytes, v246, &dwBytes), v247 < 0)
                  || (v247 = RtlUIntAdd(dwBytes, *((unsigned int *)v245 + 4), &dwBytes), v247 < 0)
                  || (v247 = RtlUIntAdd(dwBytes, v248, &dwBytes), v247 < 0) )
                {
                  v249 = v814;
                }
                else
                {
                  v247 = RtlUIntAdd(dwBytes, *((unsigned int *)v245 + 8), &dwBytes);
                  v249 = v814;
                  if ( v247 >= 0 )
                    v249 = dwBytes;
                  v814 = v249;
                }
                if ( v247 >= 0 )
                {
                  v250 = v249;
                  v251 = GetProcessHeap();
                  v252 = HeapAlloc(v251, 8u, v250);
                  if ( v252 )
                  {
                    *v252 = *(_DWORD *)v245;
                    v922 = v252;
                    v247 = RtlULongLongAdd(v252, 4LL, &v922);
                    if ( v247 >= 0 )
                    {
                      memcpy_0(v922, v245[1], *(unsigned int *)v245);
                      v247 = RtlULongLongAdd(v922, *(unsigned int *)v245, &v922);
                      if ( v247 >= 0 )
                      {
                        v253 = v922;
                        *(_DWORD *)v922 = *((_DWORD *)v245 + 4);
                        v247 = RtlULongLongAdd(v253, 4LL, &v922);
                        if ( v247 >= 0 )
                        {
                          memcpy_0(v922, v245[3], *((unsigned int *)v245 + 4));
                          v247 = RtlULongLongAdd(v922, *((unsigned int *)v245 + 4), &v922);
                          if ( v247 >= 0 )
                          {
                            v254 = v922;
                            *(_DWORD *)v922 = *((_DWORD *)v245 + 8);
                            v247 = RtlULongLongAdd(v254, 4LL, &v922);
                            if ( v247 >= 0 )
                            {
                              memcpy_0(v922, v245[5], *((unsigned int *)v245 + 8));
                              v247 = RtlULongLongAdd(v922, *((unsigned int *)v245 + 8), &v922);
                              if ( v247 >= 0 )
                              {
                                v50 = v814;
                                v775 = (size_t)v252;
                                v252 = v170;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v252 )
                    {
                      v255 = GetProcessHeap();
                      HeapFree(v255, 0, v252);
                    }
                  }
                  else
                  {
                    v247 = -1073741801;
                  }
                }
                v3 = v247 | 0x10000000;
                v764 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v885 = v170;
                v847 = (int)v170;
                v256 = (unsigned int)v170;
                v886 = v170;
                v848 = (unsigned int)v170;
                v815 = 8;
                v257 = RtlUIntAdd(8LL, dwBytes_4, &v815);
                v3 = v259 | v257;
                v764 = v259 | v257;
                if ( (v259 | v257) >= 0 )
                {
                  v260 = (v815 + 7) & 0xFFFFFFF8;
                  if ( v260 >= v815 )
                  {
                    v829 = (v815 + 7) & 0xFFFFFFF8;
                    v261 = RtlUIntAdd(v260, v258, &v829);
                    v262 = v830;
                    v3 = v261;
                    v764 = v261;
                    if ( v261 >= 0 )
                      v262 = v829;
                    v830 = v262;
                  }
                  else
                  {
                    v3 = -1073741675;
                    v764 = -1073741675;
                  }
                  if ( v3 < 0 )
                    goto LABEL_506;
                  if ( lpMem == v170 || (unsigned int)v773 <= 1 )
                    goto LABEL_345;
                  v263 = (unsigned int *)lpMem;
                  v768 = lpMem;
                  while ( 1 )
                  {
                    v264 = *v263;
                    v764 = RtlULongLongAdd(v263, 4LL, &v768);
                    v3 = v764;
                    if ( v764 < 0 )
                      break;
                    v764 = RtlULongLongAdd(v768, v264, &v768);
                    v3 = v764;
                    if ( v764 < 0 )
                      break;
                    v263 = (unsigned int *)v768;
                    if ( v265 != -1 )
                    {
                      v764 = RtlULongLongAdd(v768, 4LL, &v768);
                      v3 = v764;
                      if ( v764 >= 0 )
                      {
                        v267 = v768;
                        v847 = v266;
                        if ( !v266 )
                          v267 = v170;
                        v885 = v267;
                      }
                      break;
                    }
                  }
                  if ( v3 < 0 )
                    goto LABEL_506;
                  if ( (unsigned int)v773 <= 2 )
                  {
LABEL_345:
                    v3 = -1073741811;
                    v764 = -1073741811;
                  }
                  else
                  {
                    v268 = (unsigned int *)lpMem;
                    v768 = lpMem;
                    while ( 1 )
                    {
                      v269 = *v268;
                      v764 = RtlULongLongAdd(v268, 4LL, &v768);
                      v3 = v764;
                      if ( v764 < 0 )
                        break;
                      v764 = RtlULongLongAdd(v768, v269, &v768);
                      v3 = v764;
                      if ( v764 < 0 )
                        break;
                      v268 = (unsigned int *)v768;
                      if ( (unsigned int)(v271 + 1) >= 2 )
                      {
                        v764 = RtlULongLongAdd(v768, 4LL, &v768);
                        v3 = v764;
                        if ( v764 >= 0 )
                        {
                          v273 = v768;
                          v256 = v272;
                          v848 = v272;
                          if ( !v272 )
                            v273 = v170;
                          v886 = v273;
                        }
                        break;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_506;
                    dwBytes = 4;
                    v764 = RtlUIntAdd(4LL, v270, &dwBytes);
                    v3 = v764;
                    if ( v764 < 0
                      || (v764 = RtlUIntAdd(dwBytes, v274, &dwBytes), v3 = v764, v764 < 0)
                      || (v764 = RtlUIntAdd(dwBytes, v275, &dwBytes), v3 = v764, v764 < 0)
                      || (v764 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v764, v764 < 0) )
                    {
                      v276 = v831;
                    }
                    else
                    {
                      v3 = RtlUIntAdd(dwBytes, v256, &dwBytes);
                      v764 = v3;
                      v276 = v831;
                      if ( v3 >= 0 )
                        v276 = dwBytes;
                      v831 = v276;
                    }
                    if ( v3 < 0 )
                      goto LABEL_506;
                    if ( v276 > 0x400000 )
                    {
                      v3 = -2147418113;
LABEL_505:
                      v764 = v3;
                      goto LABEL_506;
                    }
                    v792 = v276;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_506;
                v277 = v792;
                v278 = GetProcessHeap();
                v279 = (unsigned int *)HeapAlloc(v278, 8u, v277);
                if ( v279 )
                {
                  v280 = v279;
                  v806 = v279;
                  v3 = 0x10000000;
                }
                else
                {
                  v280 = (unsigned int *)v806;
                  v3 = -805306345;
                }
                v764 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                if ( !v775 || !v280 )
                {
                  v3 = -2147024809;
                  goto LABEL_505;
                }
                v915[0] = v775;
                v917 = v792;
                v916 = v50;
                v915[1] = v280;
                v918 = (int)v170;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v281 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v282 = ((__int64 (__fastcall *)(__int64, _QWORD *))v281)(134LL, v915);
                  v283 = v792;
                  v3 = v282 | 0x10000000;
                  if ( v282 >= 0 )
                    v283 = v917;
                  v792 = v283;
                }
                else
                {
                  v284 = GetLastError();
                  v764 = v284;
                  v3 = v284;
                  if ( v284 > 0 )
                  {
                    v3 = (unsigned __int16)v284 | 0x80070000;
                    v764 = v3;
                  }
                  v283 = v792;
                  if ( v3 < 0 )
                    goto LABEL_369;
                  v3 = -2147467259;
                }
                v764 = v3;
LABEL_369:
                if ( v3 == -805306333 )
                {
                  v3 = -2147024774;
                  goto LABEL_505;
                }
                if ( v3 < 0 )
                  goto LABEL_506;
                v768 = v170;
                if ( (unsigned int)v283 < 4 )
                {
                  v285 = -1073741762;
LABEL_429:
                  v313 = v772;
                  goto LABEL_430;
                }
                v286 = *v280;
                v287 = (char *)(v280 + 1);
                if ( v280 + 1 < v280 )
                  goto LABEL_427;
                if ( (int)v283 - 4 >= (unsigned int)v286 )
                {
                  v288 = (unsigned int *)&v287[v286];
                  v801 = (__int64 *)&v287[v286];
                  if ( &v287[v286] < v287 || (unsigned int)v286 >= 0xFFFFFFFC )
                    goto LABEL_427;
                  if ( (unsigned int)(v283 - (v286 + 4)) >= 4 )
                  {
                    v289 = *v288;
                    v290 = v288 + 1;
                    if ( v288 + 1 < v288 )
                      goto LABEL_427;
                    v291 = v286 + 8;
                    if ( (int)v286 + 8 < (unsigned int)(v286 + 4) )
                      goto LABEL_427;
                    if ( (unsigned int)v283 - v291 >= (unsigned int)v289 )
                    {
                      v292 = (unsigned int *)((char *)v290 + v289);
                      if ( (unsigned int *)((char *)v290 + v289) < v290 )
                        goto LABEL_427;
                      v293 = v291 + v289;
                      if ( v291 + (unsigned int)v289 < v291 )
                        goto LABEL_427;
                      if ( (unsigned int)v283 - v293 >= 4 )
                      {
                        v294 = *v292;
                        v813 = v292 + 1;
                        if ( v292 + 1 < v292 )
                          goto LABEL_427;
                        v295 = v293 + 4;
                        if ( v293 + 4 < v293 )
                          goto LABEL_427;
                        if ( (unsigned int)v283 - v295 >= (unsigned int)v294 )
                        {
                          if ( v295 + (unsigned int)v294 >= v295 )
                          {
                            if ( (_DWORD)v283 == v295 + (_DWORD)v294
                              && (unsigned int)(v294 + v289 + v286) + 12LL == (unsigned int)v283 )
                            {
                              v296 = GetProcessHeap();
                              v297 = HeapAlloc(v296, 8u, 0x30uLL);
                              if ( !v297 )
                              {
                                v285 = -1073741801;
                                v170 = 0LL;
LABEL_417:
                                v313 = v768;
                                v314 = 0LL;
                                if ( v285 < 0 )
                                {
                                  v314 = v768;
                                  v313 = 0LL;
                                }
                                v772 = v313;
                                if ( v314 )
                                {
                                  v315 = (void *)v314[1];
                                  if ( v315 )
                                  {
                                    v316 = GetProcessHeap();
                                    HeapFree(v316, 0, v315);
                                    v314[1] = 0LL;
                                  }
                                  v317 = (void *)v314[3];
                                  if ( v317 )
                                  {
                                    v318 = GetProcessHeap();
                                    HeapFree(v318, 0, v317);
                                    v314[3] = 0LL;
                                  }
                                  v170 = (void *)v314[5];
                                  if ( v170 )
                                  {
                                    v319 = GetProcessHeap();
                                    HeapFree(v319, 0, v170);
                                    v170 = 0LL;
                                    v314[5] = 0LL;
                                  }
                                  v320 = GetProcessHeap();
                                  HeapFree(v320, 0, v314);
                                  v772 = v313;
                                }
LABEL_430:
                                v3 = v285 | 0x10000000;
                                v764 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_506;
                                v827 = (DirectUI *)v170;
                                v867 = (unsigned __int64)v170;
                                if ( !v313
                                  || (v321 = (unsigned __int8 *)*((_QWORD *)v313 + 1), (v813 = v321) == 0LL)
                                  || !*v313 )
                                {
                                  v3 = -805306355;
                                  goto LABEL_505;
                                }
                                v322 = (unsigned int)*v313 - 8LL;
                                v790 = v322;
                                v323 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v322, v283);
                                v801 = (__int64 *)v323;
                                v325 = v323;
                                if ( v323 )
                                {
                                  LOBYTE(v324) = 0;
                                  v922 = (void *)0x7F1137FAB69605ELL;
                                  LOBYTE(v769) = 0;
                                  v326 = v321;
                                  v327 = v323;
                                  v328 = v322 & 7;
                                  if ( (v322 & 7) != 0 )
                                  {
                                    v776 = -1;
                                    v781 = 0;
                                    v329 = 0;
                                    v778 = 0;
                                    v330 = 0;
                                    v331 = 0;
                                    v332 = 56;
                                    do
                                    {
                                      v333 = *v326++;
                                      if ( v331 >= 4 )
                                        v329 |= v333 << v332;
                                      else
                                        v330 |= v333 << (v332 - 32);
                                      ++v331;
                                      v332 -= 8;
                                    }
                                    while ( v331 < (int)v328 );
                                    v778 = v330;
                                    v334 = v330 ^ 0x92F65A5;
                                    v335 = v329 ^ 0x699A899C;
                                    v781 = v330 ^ 0x92F65A5;
                                    v336 = 0;
                                    v776 = v329 ^ 0x699A899C;
                                    if ( (v322 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v336 >= 4 )
                                        {
                                          v335 = __ROL4__(v335, 8);
                                          v337 = v335;
                                        }
                                        else
                                        {
                                          v334 = __ROL4__(v334, 8);
                                          v337 = v334;
                                        }
                                        ++v336;
                                        *(_BYTE *)v327 = v337;
                                        v327 = (DirectUI *)((char *)v327 + 1);
                                      }
                                      while ( v336 < (int)v328 );
                                      v334 = v781;
                                      v335 = v776;
                                    }
                                    if ( v328 <= 4 )
                                    {
                                      v338 = 0;
                                      v776 = 0;
                                      if ( v328 < 4 )
                                      {
                                        v334 = v334 >> (8 * (4 - v328)) << (8 * (4 - v328));
                                        v781 = v334;
                                      }
                                    }
                                    else
                                    {
                                      v338 = v335 >> (8 * (8 - v328)) << (8 * (8 - v328));
                                      v776 = v338;
                                    }
                                  }
                                  else
                                  {
                                    v778 = 0;
                                    v329 = -1;
                                    v338 = 0;
                                    v776 = 0;
                                    v334 = 0;
                                    v781 = 0;
                                  }
                                  v339 = v322 >> 3;
                                  if ( v322 >> 3 )
                                  {
                                    v324 = (void *)HIDWORD(v922);
                                    v340 = (char *)v327 + 7;
                                    v341 = v778;
                                    v342 = v326 + 2;
                                    dwBytes_4 = WORD2(v922);
                                    v786 = WORD1(v922);
                                    dwBytes = 24670;
                                    do
                                    {
                                      v343 = *(v342 - 1) | (*(v342 - 2) << 8);
                                      v344 = v342[2] << 8;
                                      v345 = *v342;
                                      v342 += 8;
                                      v346 = *(v342 - 7) | ((v345 | (v343 << 8)) << 8);
                                      v347 = v346 ^ v334;
                                      v348 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v344) << 8)) << 8);
                                      v349 = (unsigned int)v324 ^ v347 ^ v348 ^ v338 ^ 0xAB69605E;
                                      v350 = (__ROL4__(v349, 10) + dwBytes_4 * __ROL4__(v349 + 1419157410, 5)) ^ v347;
                                      v351 = (WORD1(v922) * __ROR4__(v350 + (_DWORD)v324, 9) - __ROL4__(v350, 2)) ^ v349;
                                      v352 = (dwBytes * (v351 - dwBytes_4) - (v351 >> 13)) ^ v350;
                                      v353 = (HIWORD(v922) * __ROL4__(WORD1(v922) ^ v352, 6) - __ROL4__(v352, 2)) ^ v351;
                                      v354 = ((_DWORD)v324 - (v353 ^ 0xAB69605E)) ^ v352;
                                      v355 = (v786 * (v354 ^ dwBytes_4)) ^ __ROR4__(v354, 6) ^ v353;
                                      v356 = (__ROL4__(v355, 2) + dwBytes * __ROR4__(v355 + (_DWORD)v324, 15)) ^ v354;
                                      v357 = (HIWORD(v922) * __ROR4__(v356 + 1419157410, 14) - __ROL4__(v356, 8)) ^ v355;
                                      v358 = __ROR4__(v357, 10) ^ (dwBytes_4 * __ROR4__(v357 ^ 0xAB69605E, 12)) ^ v356;
                                      v359 = (v358 >> 10) ^ (WORD1(v922) * (HIWORD(v922) ^ v358)) ^ v357;
                                      v360 = (HIWORD(v922) * (dwBytes + __ROR4__(~v359, 5))) ^ v358;
                                      v361 = (v360 - HIWORD(v922)) ^ 0xAB69605E ^ v359;
                                      v362 = ((v361 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v922) ^ v361, 2)) ^ v360;
                                      v363 = (__ROL4__(v362, 7) + WORD1(v922) * __ROR4__(v362 - (_DWORD)v324, 6)) ^ v361;
                                      v364 = (dwBytes * (v363 ^ dwBytes_4) + __ROR4__(v363, 9)) ^ v362;
                                      v365 = (__ROL4__(v364, 7) + HIWORD(v922) * __ROL4__(WORD1(v922) ^ v364, 5)) ^ v363;
                                      v366 = (unsigned int)v324 ^ v364 ^ v365 ^ 0xAB69605E;
                                      v367 = (dwBytes_4 * (__ROR4__(v366, 3) - WORD1(v922))) ^ v365;
                                      v368 = (dwBytes * __ROR4__(v367 - (_DWORD)v324, 1) - __ROR4__(v367, 6)) ^ v366;
                                      v369 = (__ROL4__(v368, 14) + HIWORD(v922) * __ROL4__(v368 - 1419157410, 3)) ^ v367;
                                      v370 = (dwBytes_4 * __ROL4__(v369 - 1419157410, 15) - __ROR4__(v369, 14)) ^ v368;
                                      v371 = (v370 >> 3) ^ (WORD1(v922) * (dwBytes ^ v370)) ^ v369;
                                      v372 = __ROL4__(v371, 2);
                                      v373 = __ROL4__((unsigned int)v324 ^ v371, 4);
                                      v374 = v329 ^ v371;
                                      v329 = v348;
                                      v776 = v374;
                                      v375 = v341 ^ v372 ^ (dwBytes * v373);
                                      v341 = v346;
                                      v781 = v375 ^ v370;
                                      *(v340 - 4) = v375 ^ v370;
                                      v781 = __ROR4__(v781, 8);
                                      *v340 = v776;
                                      v340 += 8;
                                      v776 = __ROR4__(v776, 8);
                                      *(v340 - 13) = v781;
                                      v781 = __ROR4__(v781, 8);
                                      *(v340 - 9) = v776;
                                      v776 = __ROR4__(v776, 8);
                                      *(v340 - 14) = v781;
                                      v781 = __ROR4__(v781, 8);
                                      *(v340 - 10) = v776;
                                      v776 = __ROR4__(v776, 8);
                                      *(v340 - 15) = v781;
                                      *(v340 - 11) = v776;
                                      v334 = __ROR4__(v781, 8);
                                      v338 = __ROR4__(v776, 8);
                                      v781 = v334;
                                      v776 = v338;
                                      --v339;
                                    }
                                    while ( v339 );
                                    LOBYTE(v324) = v769;
                                    v322 = v790;
                                    v325 = (DirectUI *)v801;
                                  }
                                  for ( k = 0LL; k < v322; ++k )
                                    LOBYTE(v324) = *((_BYTE *)v325 + k) ^ (unsigned __int8)v324;
                                  if ( (unsigned __int8)v324 == *(_QWORD *)((char *)v813 + v322) )
                                  {
                                    v377 = v325;
                                    v827 = v325;
                                    v867 = v322;
                                    v325 = 0LL;
                                    v378 = 0;
                                  }
                                  else
                                  {
                                    v377 = v827;
                                    v378 = -1073425151;
                                  }
                                  if ( v325 )
                                  {
                                    DirectUI::HFree(v325, v324);
                                    v377 = v827;
                                  }
                                  if ( v378 >= 0 )
                                  {
                                    v379 = v867;
                                    v380 = v377;
                                    pcchLength = (size_t)v377;
                                    v3 = 0x10000000;
                                    v377 = 0LL;
                                    v816 = v867;
                                    v827 = 0LL;
                                    goto LABEL_468;
                                  }
                                }
                                else
                                {
                                  v377 = v827;
                                }
                                v379 = v816;
                                v3 = -805306367;
                                v380 = (_DWORD *)pcchLength;
LABEL_468:
                                v764 = v3;
                                if ( v377 )
                                {
                                  v381 = GetProcessHeap();
                                  HeapFree(v381, 0, v377);
                                  v379 = v816;
                                  v827 = 0LL;
                                }
                                if ( v3 >= 0 )
                                {
                                  dwBytes = 0;
                                  v768 = v380;
                                  if ( v379 >= 4 )
                                  {
                                    v786 = *v380;
                                    v383 = RtlULongLongAdd(v380, 4LL, &v768);
                                    if ( v383 < 0 )
                                      goto LABEL_504;
                                    v383 = RtlUIntAdd(0LL, v382, &dwBytes);
                                    if ( v383 < 0 )
                                      goto LABEL_504;
                                    if ( v384 - dwBytes >= v385 )
                                    {
                                      v386 = *(unsigned int *)v768;
                                      v383 = RtlULongLongAdd(v768, v385, &v768);
                                      if ( v383 < 0 )
                                        goto LABEL_504;
                                      v383 = RtlUIntAdd(dwBytes, v387, &dwBytes);
                                      if ( v383 < 0 )
                                        goto LABEL_504;
                                      if ( v388 - dwBytes >= (unsigned int)v386 )
                                      {
                                        v383 = RtlUIntAdd(dwBytes, (unsigned int)v386, &dwBytes);
                                        if ( v383 < 0 )
                                          goto LABEL_504;
                                        v391 = v768;
                                        if ( (char *)v380 + v389 >= (char *)v768 + v386
                                          && (unsigned __int64)v380 + v389 - v386 - (_QWORD)v768 < 8 )
                                        {
                                          v778 = (unsigned int)v390;
                                          v392 = v390;
                                          v383 = (int)v390;
                                          if ( !v768 )
                                            goto LABEL_493;
                                          v383 = RtlULongLongAdd(v768, (unsigned int)v386, &v790);
                                          if ( v383 < 0 )
                                            goto LABEL_501;
                                          v394 = v790;
                                          if ( (unsigned __int64)v391 < v790 )
                                          {
                                            do
                                            {
                                              v383 = RtlULongLongAdd(v393, 4LL, &v790);
                                              if ( v383 < 0 )
                                                goto LABEL_504;
                                              if ( v790 > v396 )
                                                goto LABEL_496;
                                              v397 = RtlUIntAdd(4LL, *v395, &dwBytes_4);
                                              v383 = v397;
                                              if ( v397 >= 0 )
                                                v399 = dwBytes_4;
                                              v849 = v399;
                                              if ( v397 < 0 )
                                                goto LABEL_504;
                                              v383 = RtlULongLongAdd(v398, v399, &v801);
                                              if ( v383 < 0 )
                                                goto LABEL_504;
                                              v393 = v801;
                                              if ( (unsigned __int64)v801 > v394 )
                                                goto LABEL_496;
                                              ++v778;
                                            }
                                            while ( (unsigned __int64)v801 < v394 );
                                          }
                                          if ( v393 == (__int64 *)v394 )
                                          {
LABEL_493:
                                            if ( (_DWORD)v386 )
                                            {
                                              v400 = GetProcessHeap();
                                              v392 = HeapAlloc(v400, 8u, v386);
                                              if ( !v392 )
                                              {
                                                v383 = -1073741801;
                                                goto LABEL_501;
                                              }
                                              v383 = 0;
                                            }
                                            if ( v391 )
                                              memcpy_0(v392, v391, v386);
                                            v802 = __PAIR64__(v386, v778);
                                            v803 = v392;
LABEL_501:
                                            if ( v383 < 0 || v786 == (_DWORD)v802 )
                                              goto LABEL_504;
                                            goto LABEL_503;
                                          }
LABEL_496:
                                          v383 = -1073741811;
LABEL_504:
                                          v3 = v383 | 0x10000000;
                                          goto LABEL_505;
                                        }
                                      }
                                    }
                                  }
LABEL_503:
                                  v383 = -1073741762;
                                  goto LABEL_504;
                                }
LABEL_506:
                                v401 = v794;
                                if ( v794 )
                                {
                                  v402 = GetProcessHeap();
                                  HeapFree(v402, 0, v401);
                                }
                                v403 = v840;
                                if ( v840 )
                                {
                                  v404 = (void *)*((_QWORD *)v840 + 1);
                                  if ( v404 )
                                  {
                                    v405 = GetProcessHeap();
                                    HeapFree(v405, 0, v404);
                                    v403[1] = 0LL;
                                  }
                                  v406 = (void *)v403[3];
                                  if ( v406 )
                                  {
                                    v407 = GetProcessHeap();
                                    HeapFree(v407, 0, v406);
                                    v403[3] = 0LL;
                                  }
                                  v408 = (void *)v403[5];
                                  if ( v408 )
                                  {
                                    v409 = GetProcessHeap();
                                    HeapFree(v409, 0, v408);
                                    v403[5] = 0LL;
                                  }
                                  v410 = GetProcessHeap();
                                  HeapFree(v410, 0, v403);
                                  v840 = 0LL;
                                }
                                v411 = (void *)v775;
                                if ( v775 )
                                {
                                  v412 = GetProcessHeap();
                                  HeapFree(v412, 0, v411);
                                }
                                v413 = v806;
                                if ( v806 )
                                {
                                  v414 = GetProcessHeap();
                                  HeapFree(v414, 0, v413);
                                }
                                v415 = v772;
                                if ( v772 )
                                {
                                  v416 = (void *)*((_QWORD *)v772 + 1);
                                  if ( v416 )
                                  {
                                    v417 = GetProcessHeap();
                                    HeapFree(v417, 0, v416);
                                    v415[1] = 0LL;
                                  }
                                  v418 = (void *)v415[3];
                                  if ( v418 )
                                  {
                                    v419 = GetProcessHeap();
                                    HeapFree(v419, 0, v418);
                                    v415[3] = 0LL;
                                  }
                                  v420 = (void *)v415[5];
                                  if ( v420 )
                                  {
                                    v421 = GetProcessHeap();
                                    HeapFree(v421, 0, v420);
                                    v415[5] = 0LL;
                                  }
                                  v422 = GetProcessHeap();
                                  HeapFree(v422, 0, v415);
                                }
                                v423 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v424 = GetProcessHeap();
                                  HeapFree(v424, 0, v423);
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( !(_DWORD)v802 )
                                  goto LABEL_537;
                                if ( v803 )
                                {
                                  pcchLength = (size_t)v803;
                                  v764 = RtlULongLongAdd(v803, 4LL, &pcchLength);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                  {
                                    v425 = v850;
                                    v426 = v888;
                                  }
                                  else
                                  {
                                    v426 = (int *)pcchLength;
                                    v850 = v425;
                                    if ( !v425 )
                                      v426 = 0LL;
                                    v888 = v426;
                                  }
                                  if ( v764 < 0 )
                                    goto LABEL_88;
                                  if ( v425 != 4 )
                                    goto LABEL_84;
                                  v807 = *v426;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v764 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v3 = v807;
                                if ( v807 == -805306333 )
                                  v3 = -2147024774;
                                v764 = v3;
                                v807 = v3;
                                if ( v3 != -2147024774 && v3 < 0 )
                                  goto LABEL_88;
                                if ( (_DWORD)v802 != 6 )
                                {
LABEL_537:
                                  v3 = -1073425151;
                                  goto LABEL_87;
                                }
                                if ( v803 )
                                {
                                  v427 = v803;
                                  v768 = v803;
                                  do
                                  {
                                    v764 = RtlULongLongAdd(v427, 4LL, &v768);
                                    v3 = v764;
                                    if ( v764 < 0 )
                                      goto LABEL_559;
                                    v764 = RtlULongLongAdd(v768, v428, &v768);
                                    v3 = v764;
                                    if ( v764 < 0 )
                                      goto LABEL_559;
                                    v427 = v768;
                                  }
                                  while ( v429 == -1 );
                                  v764 = RtlULongLongAdd(v768, 4LL, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                  {
LABEL_559:
                                    v430 = v851;
                                    v431 = v889;
                                    goto LABEL_560;
                                  }
                                  v431 = v768;
                                  v851 = v430;
                                  if ( !v430 )
                                    v431 = 0LL;
                                  v889 = v431;
LABEL_560:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v430 != 8 )
                                    goto LABEL_84;
                                  v894 = *v431;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v764 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( v803 )
                                {
                                  v432 = v803;
                                  v768 = v803;
                                  do
                                  {
                                    v764 = RtlULongLongAdd(v432, 4LL, &v768);
                                    v3 = v764;
                                    if ( v764 < 0 )
                                      goto LABEL_574;
                                    v764 = RtlULongLongAdd(v768, v433, &v768);
                                    v3 = v764;
                                    if ( v764 < 0 )
                                      goto LABEL_574;
                                    v432 = v768;
                                  }
                                  while ( (unsigned int)(v434 + 1) < 2 );
                                  v764 = RtlULongLongAdd(v768, 4LL, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                  {
LABEL_574:
                                    v435 = v852;
                                    v436 = v890;
                                    goto LABEL_575;
                                  }
                                  v436 = v768;
                                  v852 = v435;
                                  if ( !v435 )
                                    v436 = 0LL;
                                  v890 = v436;
LABEL_575:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v435 != 4 )
                                    goto LABEL_84;
                                  v859 = *v436;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v764 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( !v803 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_87;
                                }
                                v437 = v803;
                                v768 = v803;
                                while ( 1 )
                                {
                                  v764 = RtlULongLongAdd(v437, 4LL, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    break;
                                  v764 = RtlULongLongAdd(v768, v438, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    break;
                                  v437 = v768;
                                  if ( (unsigned int)(v439 + 1) >= 3 )
                                  {
                                    v764 = RtlULongLongAdd(v768, 4LL, &v768);
                                    v3 = v764;
                                    if ( v764 >= 0 )
                                    {
                                      v441 = v768;
                                      v853 = v440;
                                      if ( !v440 )
                                        v441 = 0LL;
                                      v891 = v441;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v442 = (unsigned int *)v803;
                                v768 = v803;
                                do
                                {
                                  v443 = *v442;
                                  v764 = RtlULongLongAdd(v442, 4LL, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    goto LABEL_598;
                                  v764 = RtlULongLongAdd(v768, v443, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    goto LABEL_598;
                                  v442 = (unsigned int *)v768;
                                }
                                while ( (unsigned int)(v444 + 1) < 4 );
                                v764 = RtlULongLongAdd(v768, 4LL, &v768);
                                v3 = v764;
                                if ( v764 < 0 )
                                {
LABEL_598:
                                  v445 = v855;
                                  v446 = v892;
                                  goto LABEL_599;
                                }
                                v446 = (unsigned int *)v768;
                                v855 = v445;
                                if ( !v445 )
                                  v446 = 0LL;
                                v892 = v446;
LABEL_599:
                                if ( v3 < 0 )
                                {
                                  v447 = v856;
                                }
                                else
                                {
                                  if ( v445 != 4 )
                                    goto LABEL_84;
                                  v447 = *v446;
                                  v856 = *v446;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v448 = (unsigned int *)v803;
                                v768 = v803;
                                do
                                {
                                  v449 = *v448;
                                  v764 = RtlULongLongAdd(v448, 4LL, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    goto LABEL_612;
                                  v764 = RtlULongLongAdd(v768, v449, &v768);
                                  v3 = v764;
                                  if ( v764 < 0 )
                                    goto LABEL_612;
                                  v448 = (unsigned int *)v768;
                                }
                                while ( (unsigned int)(v452 + 1) < 5 );
                                v764 = RtlULongLongAdd(v768, 4LL, &v768);
                                v3 = v764;
                                if ( v764 < 0 )
                                {
LABEL_612:
                                  v453 = v858;
                                  v454 = v893;
                                  goto LABEL_613;
                                }
                                v454 = v768;
                                v858 = v453;
                                if ( !v453 )
                                  v454 = 0LL;
                                v893 = v454;
LABEL_613:
                                if ( v3 < 0 )
                                {
                                  v455 = v832;
LABEL_617:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v868 == v894 )
                                  {
                                    v828 = v859;
                                    v836 = v447;
                                    v817 = v455;
                                    if ( v447 <= 4 && v450 <= 4 )
                                    {
                                      memcpy_0(v873, v451, v450);
                                      if ( v807 )
                                        v3 = v807;
                                    }
                                    else
                                    {
                                      v3 = -2147024774;
                                    }
                                    goto LABEL_87;
                                  }
                                  goto LABEL_537;
                                }
                                if ( v453 == 4 )
                                {
                                  v455 = *v454;
                                  v832 = *v454;
                                  goto LABEL_617;
                                }
LABEL_84:
                                v3 = -1073741789;
LABEL_87:
                                v764 = v3;
                                goto LABEL_88;
                              }
                              if ( v287 )
                              {
                                *(_DWORD *)v297 = v286;
                                v298 = GetProcessHeap();
                                v299 = HeapAlloc(v298, 8u, v286);
                                if ( !v299 )
                                  goto LABEL_397;
                                v297[1] = v299;
                                memcpy_0(v299, v287, v286);
                              }
                              else
                              {
                                *(_DWORD *)v297 = 0;
                                v297[1] = 0LL;
                              }
                              v300 = (char *)v801 + 4;
                              if ( v801 == (__int64 *)-4LL )
                              {
                                v170 = 0LL;
                                *((_DWORD *)v297 + 4) = 0;
                                v297[3] = 0LL;
LABEL_403:
                                v303 = v813;
                                if ( v813 )
                                {
                                  *((_DWORD *)v297 + 8) = v294;
                                  v304 = GetProcessHeap();
                                  v305 = HeapAlloc(v304, 8u, v294);
                                  if ( !v305 )
                                  {
                                    v285 = -1073741801;
                                    goto LABEL_409;
                                  }
                                  v297[5] = v305;
                                  memcpy_0(v305, v303, v294);
                                }
                                else
                                {
                                  *((_DWORD *)v297 + 8) = 0;
                                  v297[5] = 0LL;
                                }
                                v768 = v297;
                                v285 = 0;
                                v297 = 0LL;
LABEL_409:
                                if ( v297 )
                                {
                                  v306 = (void *)v297[1];
                                  if ( v306 )
                                  {
                                    v307 = GetProcessHeap();
                                    HeapFree(v307, 0, v306);
                                    v297[1] = 0LL;
                                  }
                                  v308 = (void *)v297[3];
                                  if ( v308 )
                                  {
                                    v309 = GetProcessHeap();
                                    HeapFree(v309, 0, v308);
                                    v297[3] = 0LL;
                                  }
                                  v310 = (void *)v297[5];
                                  if ( v310 )
                                  {
                                    v311 = GetProcessHeap();
                                    HeapFree(v311, 0, v310);
                                    v297[5] = 0LL;
                                  }
                                  v312 = GetProcessHeap();
                                  HeapFree(v312, 0, v297);
                                }
                                goto LABEL_417;
                              }
                              *((_DWORD *)v297 + 4) = v289;
                              v301 = GetProcessHeap();
                              v302 = HeapAlloc(v301, 8u, v289);
                              if ( v302 )
                              {
                                v297[3] = v302;
                                memcpy_0(v302, v300, v289);
                                v170 = 0LL;
                                goto LABEL_403;
                              }
LABEL_397:
                              v285 = -1073741801;
                              v170 = 0LL;
                              goto LABEL_409;
                            }
                            goto LABEL_393;
                          }
LABEL_427:
                          v285 = -1073741675;
                          goto LABEL_428;
                        }
                      }
                    }
                  }
                }
LABEL_393:
                v285 = -1073741762;
LABEL_428:
                v170 = 0LL;
                goto LABEL_429;
              }
              v133 = (unsigned int *)lpMem;
              v775 = (size_t)lpMem;
              if ( (_DWORD)v773 )
              {
                do
                {
                  v134 = RtlUIntAdd((unsigned int)v47, *v133, &dwBytes_4);
                  v764 = v134;
                  v3 = v134;
                  if ( v134 >= 0 )
                    v136 = dwBytes_4;
                  v812 = v136;
                  if ( v134 < 0 )
                    goto LABEL_192;
                  v764 = RtlULongLongAdd(v135, v136, &v775);
                  v3 = v764;
                  if ( v764 < 0 )
                    goto LABEL_192;
                  v133 = (unsigned int *)v775;
                }
                while ( v137 + 1 < (unsigned int)v773 );
              }
              v764 = RtlULongLongAdd(v133, v47, &v796);
              v3 = v764;
              if ( v764 < 0 )
                goto LABEL_192;
              if ( v138 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v773)) )
              {
                v139 = v796;
                *v138 = v47;
                *v139 = v809;
                LODWORD(v773) = v773 + 1;
                goto LABEL_192;
              }
LABEL_182:
              v3 = -1073741789;
              v764 = -1073741789;
              goto LABEL_88;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_88;
        goto LABEL_176;
      }
      v51 = (unsigned int *)lpMem;
      v775 = (size_t)lpMem;
      if ( v46 )
      {
        while ( 1 )
        {
          v52 = RtlUIntAdd(4LL, *v51, &dwBytes_4);
          v764 = v52;
          v3 = v52;
          if ( v52 >= 0 )
            v55 = dwBytes_4;
          v823 = v55;
          if ( v52 < 0 )
            break;
          v764 = RtlULongLongAdd(v54, v55, &v775);
          v3 = v764;
          if ( v764 < 0 )
            goto LABEL_63;
          v51 = (unsigned int *)v775;
          if ( v56 + 1 >= (unsigned int)v773 )
            goto LABEL_60;
        }
        v47 = v53;
        goto LABEL_64;
      }
LABEL_60:
      v764 = RtlULongLongAdd(v51, 4LL, &v796);
      v3 = v764;
      if ( v764 < 0 )
      {
LABEL_63:
        v47 = 4LL;
LABEL_64:
        v50 = 0;
        goto LABEL_65;
      }
      if ( (char *)v57 + v9 + 4 <= (char *)lpMem + HIDWORD(v773) )
      {
        v58 = v796;
        *v57 = v9;
        memcpy_0(v58, v8, v9);
        LODWORD(v773) = v773 + 1;
        goto LABEL_63;
      }
    }
    v3 = -1073741789;
    goto LABEL_11;
  }
  v3 = -2147024882;
LABEL_1001:
  v462 = v810;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
  if ( v3 >= 0 )
  {
    if ( v462 == 4 )
    {
      v842 = *v857;
      goto LABEL_1015;
    }
    goto LABEL_1012;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v3 = -1073418201;
    }
    else if ( v3 == -805306306 )
    {
      v3 = -1073418200;
      goto LABEL_1005;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1005;
LABEL_1012:
    v804 = -1073418210;
    goto LABEL_1015;
  }
  v3 = -1073418222;
LABEL_1005:
  v804 = v3;
LABEL_1015:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v857);
  if ( v804 >= 0 && v842 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v843) != 0;
  return v0;
}
