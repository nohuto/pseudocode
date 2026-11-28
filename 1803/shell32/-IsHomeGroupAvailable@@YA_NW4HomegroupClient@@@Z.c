/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180099BB4
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180027220 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180099C50 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180099D1C (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x1804B35C8 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

bool IsHomeGroupAvailable()
{
  unsigned __int64 v0; // r15
  bool v1; // r14
  HLOCAL v3; // rax
  int v4; // edi
  void *v5; // r14
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r12
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // r11d
  int v16; // eax
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  int v31; // r11d
  int v32; // eax
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  int v38; // r11d
  int v39; // eax
  int v40; // r9d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  void *v43; // rax
  _DWORD *v44; // r9
  _DWORD *v45; // rcx
  int v46; // eax
  int v47; // eax
  int v48; // edx
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  __int64 v56; // r12
  int v57; // eax
  int v58; // edx
  int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  unsigned int *v65; // r9
  void *v66; // rcx
  int v67; // eax
  size_t v68; // rdx
  void *v69; // rbx
  HANDLE v70; // rax
  void *v71; // rbx
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r14
  void *v76; // r13
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r15
  size_t v80; // rsi
  HANDLE v81; // rax
  void *v82; // rax
  void *v83; // r12
  unsigned int v84; // r14d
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
  int *v101; // r9
  int v102; // eax
  unsigned __int64 v103; // r9
  unsigned int v104; // r10d
  int v105; // r11d
  _DWORD *v106; // r9
  _QWORD *v107; // rax
  int v108; // eax
  int v109; // edx
  int v110; // ebx
  int *v111; // r9
  int v112; // eax
  unsigned __int64 v113; // r9
  unsigned int v114; // r10d
  _DWORD *v115; // r9
  __int64 v116; // r11
  void *v117; // rcx
  int v118; // eax
  int v119; // edx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int v127; // eax
  int v128; // edx
  int *v129; // r9
  int v130; // eax
  unsigned __int64 v131; // r9
  unsigned int v132; // r10d
  int v133; // r11d
  _DWORD *v134; // r9
  _DWORD *v135; // rcx
  int v136; // eax
  unsigned int v137; // ecx
  int v138; // r10d
  int v139; // eax
  unsigned int v140; // r10d
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  SIZE_T v151; // r12
  unsigned int v152; // r14d
  size_t v153; // r13
  int v154; // edi
  unsigned int v155; // eax
  unsigned int v156; // ebx
  HANDLE v157; // rax
  _DWORD *v158; // rbx
  unsigned int v159; // r9d
  void *v160; // rcx
  HANDLE v161; // rax
  _QWORD *v162; // rsi
  int v163; // edi
  unsigned __int64 v164; // rdi
  _BYTE *v165; // rax
  char *v166; // r14
  unsigned __int8 v167; // dl
  unsigned __int64 v168; // rcx
  unsigned int v169; // r8d
  int v170; // ebx
  unsigned __int8 *v171; // r10
  _BYTE *v172; // r9
  int v173; // r12d
  int v174; // r13d
  int v175; // eax
  int v176; // ebx
  char v177; // r11
  int v178; // r8d
  unsigned int v179; // ebx
  int v180; // ecx
  int v181; // eax
  unsigned __int64 v182; // r15
  _BYTE *v183; // r14
  int v184; // esi
  unsigned __int8 *v185; // rdi
  int v186; // edx
  int v187; // r11d
  int v188; // r10d
  int v189; // eax
  int v190; // r11d
  int v191; // r10d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  unsigned int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  int v215; // r9d
  unsigned int v216; // ebx
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r14
  HANDLE v227; // rax
  void *v228; // r14
  HANDLE v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  const void **v242; // rsi
  int v243; // edi
  unsigned int v244; // eax
  unsigned int v245; // ebx
  HANDLE v246; // rax
  _DWORD *v247; // rbx
  SIZE_T v248; // rcx
  SIZE_T v249; // rcx
  HANDLE v250; // rax
  int v251; // ebx
  int v252; // eax
  int v253; // ecx
  unsigned int v254; // eax
  int v255; // eax
  unsigned int v256; // r9d
  unsigned int *v257; // rcx
  unsigned int v258; // esi
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  unsigned int *v262; // rcx
  unsigned int v263; // esi
  int v264; // r9d
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  int v268; // r11d
  unsigned int v269; // eax
  unsigned int v270; // ebx
  HANDLE v271; // rax
  unsigned int *v272; // rax
  unsigned int *v273; // rbx
  FARPROC ProcAddress; // rax
  int v275; // eax
  unsigned int v276; // edx
  signed int LastError; // eax
  SIZE_T v278; // r15
  unsigned __int64 v279; // r10
  unsigned __int64 v280; // rsi
  signed int v281; // edi
  unsigned __int64 v282; // r8
  unsigned int v283; // ecx
  unsigned __int64 v284; // r14
  unsigned int v285; // eax
  unsigned int v286; // r9d
  unsigned int v287; // eax
  unsigned int v288; // r8d
  SIZE_T v289; // r13
  size_t v290; // rcx
  unsigned int v291; // eax
  unsigned int v292; // ecx
  unsigned int v293; // eax
  int v294; // r8d
  HANDLE v295; // rax
  _QWORD *v296; // rbx
  _DWORD *v297; // rsi
  DirectUI *v298; // rbx
  unsigned __int8 *v299; // r13
  __int64 v300; // rdi
  size_t v301; // rdi
  _BYTE *v302; // rdx
  DirectUI *v303; // rsi
  unsigned __int8 *v304; // r11
  _BYTE *v305; // r10
  int v306; // r9d
  int v307; // r15d
  int v308; // ebx
  char v309; // r8
  int v310; // eax
  HANDLE v311; // rax
  void *v312; // rax
  size_t v313; // rdi
  HANDLE v314; // rax
  void *v315; // rax
  const void *v316; // rdi
  HANDLE v317; // rax
  void *v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rbx
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  HANDLE v333; // rax
  unsigned int v334; // ebx
  unsigned int v335; // r8d
  int v336; // eax
  int v337; // eax
  int v338; // r8d
  size_t v339; // r14
  int v340; // r13d
  int v341; // edi
  unsigned __int8 *v342; // rsi
  int v343; // r9d
  int v344; // r11d
  int v345; // r10d
  int v346; // eax
  int v347; // r11d
  int v348; // ebx
  int v349; // r10d
  unsigned int v350; // r8d
  int v351; // ebx
  unsigned int v352; // r8d
  int v353; // ebx
  int v354; // r8d
  unsigned int v355; // ebx
  int v356; // r8d
  int v357; // ebx
  int v358; // r8d
  unsigned int v359; // ebx
  int v360; // ecx
  int v361; // ebx
  unsigned int v362; // r9d
  int v363; // ebx
  int v364; // r9d
  int v365; // ebx
  int v366; // r9d
  unsigned int v367; // r8d
  int v368; // r9d
  int v369; // r8d
  int v370; // r9d
  unsigned int v371; // r8d
  int v372; // r9d
  int v373; // ecx
  int v374; // eax
  int v375; // ecx
  size_t i; // rax
  int v377; // edi
  unsigned int v378; // r9d
  DirectUI *v379; // r15
  HANDLE v380; // rax
  int v381; // r13d
  int v382; // edi
  int v383; // r10d
  int v384; // r9d
  unsigned int v385; // r10d
  SIZE_T v386; // r14
  int v387; // r10d
  int v388; // r9d
  unsigned int v389; // r9d
  void *v390; // rbx
  void *v391; // r15
  void *v392; // r9
  size_t v393; // r11
  int *v394; // r9
  size_t v395; // r11
  int v396; // eax
  unsigned __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  _QWORD *v402; // rsi
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // rsi
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  int v424; // r9d
  int *v425; // rax
  LPVOID v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  _QWORD *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r10d
  void *v440; // r11
  unsigned int *v441; // rcx
  unsigned int v442; // ebx
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  unsigned int v446; // ebx
  unsigned int *v447; // rcx
  unsigned int v448; // esi
  unsigned int v449; // r10d
  const void *v450; // r11
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  int v454; // ecx
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  int v458; // r11d
  int v459; // ebx
  _DWORD *v460; // r10
  void *v461; // rcx
  unsigned int v462; // r11d
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // ebx
  unsigned int *v468; // r10
  void *v469; // rcx
  unsigned int v470; // r11d
  void *v471; // rbx
  HANDLE v472; // rax
  void *v473; // rbx
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  int v477; // ebx
  int *v478; // r10
  unsigned __int64 v479; // r10
  unsigned int v480; // r9d
  int v481; // r11d
  _DWORD *v482; // r10
  _QWORD *v483; // rax
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  _QWORD *v486; // r14
  unsigned __int8 *v487; // r13
  unsigned int v488; // r12d
  int v489; // ebx
  unsigned int v490; // eax
  unsigned int v491; // ebx
  HANDLE v492; // rax
  unsigned __int8 *v493; // rsi
  unsigned int v494; // r11d
  size_t v495; // rcx
  HANDLE v496; // rax
  int v497; // ebx
  int v498; // ebx
  unsigned __int64 v499; // rsi
  _BYTE *v500; // rax
  char *v501; // r12
  unsigned __int8 v502; // dl
  unsigned __int64 v503; // rcx
  int v504; // ebx
  unsigned __int8 *v505; // r8
  _BYTE *v506; // r9
  signed int v507; // r11d
  signed int v508; // eax
  int v509; // ebx
  int v510; // r13d
  char v511; // r10
  void *v512; // rcx
  int v513; // r8d
  unsigned int v514; // ebx
  int v515; // ecx
  int v516; // eax
  unsigned __int64 v517; // r13
  _BYTE *v518; // r12
  int v519; // edi
  unsigned __int8 *v520; // rsi
  int v521; // r14d
  int v522; // r15d
  int v523; // edx
  int v524; // r10d
  int v525; // r9d
  int v526; // eax
  int v527; // r10d
  int v528; // r9d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  unsigned int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  int v540; // r11d
  unsigned int v541; // ebx
  unsigned int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  int v549; // ebx
  int v550; // r11d
  unsigned int v551; // ebx
  int v552; // eax
  unsigned int v553; // ebx
  HANDLE v554; // rax
  _DWORD *v555; // rax
  _DWORD *v556; // rsi
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r12
  HANDLE v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  void *v572; // rsi
  HANDLE v573; // rax
  void *v574; // rsi
  HANDLE v575; // rax
  void *v576; // rsi
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // rsi
  int v580; // ebx
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // r15
  void *v585; // r12
  int v586; // eax
  int v587; // ecx
  unsigned int v588; // eax
  int v589; // eax
  void *v590; // rcx
  void *v591; // rcx
  HANDLE v592; // rax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  int v596; // esi
  unsigned int v597; // r15d
  int v598; // eax
  int v599; // esi
  void *v600; // rax
  unsigned int *v601; // rcx
  unsigned int v602; // esi
  unsigned int v603; // r15d
  int v604; // r9d
  int v605; // eax
  int v606; // esi
  void *v607; // rax
  int v608; // r10d
  int v609; // r11d
  unsigned int v610; // eax
  unsigned int v611; // ebx
  HANDLE v612; // rax
  unsigned int *v613; // rax
  unsigned int *v614; // rsi
  FARPROC v615; // rax
  int v616; // eax
  unsigned int v617; // edx
  signed int v618; // eax
  signed int v619; // ebx
  SIZE_T v620; // r13
  unsigned __int64 v621; // r10
  unsigned __int64 v622; // r8
  unsigned int v623; // ecx
  __int64 v624; // r11
  unsigned __int64 v625; // r12
  unsigned int v626; // eax
  unsigned int v627; // r9d
  unsigned int v628; // eax
  unsigned int v629; // r8d
  unsigned int v630; // r9d
  __int64 v631; // rcx
  unsigned int v632; // eax
  unsigned int v633; // ecx
  unsigned int v634; // eax
  int v635; // r8d
  HANDLE v636; // rax
  _QWORD *v637; // rax
  _QWORD *v638; // rsi
  int *v639; // rsi
  size_t v640; // r13
  __int64 v641; // r15
  unsigned int v642; // ebx
  unsigned __int64 v643; // r15
  unsigned __int64 v644; // rdx
  DirectUI *v645; // r12
  unsigned __int8 *v646; // r11
  _BYTE *v647; // r10
  int v648; // esi
  int v649; // r9d
  int v650; // r8d
  char v651; // di
  int v652; // eax
  int v653; // ecx
  HANDLE v654; // rax
  void *v655; // rax
  unsigned int v656; // eax
  unsigned int v657; // ebx
  HANDLE v658; // rax
  void *v659; // rax
  void *v660; // r14
  int v661; // eax
  unsigned int v662; // ebx
  HANDLE v663; // rax
  void *v664; // rax
  void *v665; // r14
  HANDLE v666; // rax
  void *v667; // r14
  HANDLE v668; // rax
  void *v669; // r14
  HANDLE v670; // rax
  HANDLE v671; // rax
  _QWORD *v672; // rsi
  void *v673; // r15
  HANDLE v674; // rax
  void *v675; // r15
  HANDLE v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  unsigned int v679; // r9d
  int v680; // eax
  int v681; // eax
  unsigned __int64 v682; // rax
  int v683; // r13d
  _BYTE *v684; // r12
  int v685; // r14d
  int v686; // edi
  unsigned __int8 *v687; // r15
  unsigned __int64 v688; // rdx
  int v689; // r11d
  int v690; // r10d
  int v691; // eax
  int v692; // r11d
  int v693; // ebx
  int v694; // r10d
  unsigned int v695; // r8d
  int v696; // ebx
  unsigned int v697; // r8d
  int v698; // ebx
  int v699; // r8d
  unsigned int v700; // ebx
  int v701; // r8d
  int v702; // ebx
  int v703; // r8d
  unsigned int v704; // ebx
  int v705; // ecx
  int v706; // ebx
  unsigned int v707; // r9d
  int v708; // ebx
  int v709; // r9d
  int v710; // ebx
  int v711; // r9d
  unsigned int v712; // r8d
  int v713; // r9d
  int v714; // r8d
  int v715; // r9d
  unsigned int v716; // r8d
  int v717; // r9d
  int v718; // ecx
  unsigned __int64 k; // rax
  int v720; // ebx
  unsigned int v721; // r9d
  int *v722; // r13
  HANDLE v723; // rax
  int v724; // ebx
  int v725; // r10d
  int v726; // r9d
  unsigned int v727; // r10d
  SIZE_T v728; // r12
  int v729; // r10d
  int v730; // r9d
  unsigned int v731; // r9d
  void *v732; // rsi
  void *v733; // r13
  unsigned __int64 v734; // r9
  void *v735; // r11
  int *v736; // r9
  unsigned __int64 v737; // r11
  int v738; // eax
  unsigned __int64 v739; // r9
  unsigned int v740; // r10d
  HANDLE v741; // rax
  void *v742; // rsi
  HANDLE v743; // rax
  _QWORD *v744; // rsi
  void *v745; // r15
  HANDLE v746; // rax
  void *v747; // r15
  HANDLE v748; // rax
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  void *v752; // rsi
  HANDLE v753; // rax
  void *v754; // rsi
  HANDLE v755; // rax
  void *v756; // rsi
  HANDLE v757; // rax
  void *v758; // rsi
  HANDLE v759; // rax
  HANDLE v760; // rax
  void *v761; // rsi
  HANDLE v762; // rax
  unsigned int *v763; // rbx
  unsigned int v764; // r9d
  int v765; // r10d
  __int64 v766; // r11
  int *v767; // rax
  int v768; // r9d
  int v769; // r9d
  _QWORD *v770; // rax
  int v771; // [rsp+38h] [rbp-D0h]
  DirectUI *v772; // [rsp+38h] [rbp-D0h]
  SIZE_T v773; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v775; // [rsp+48h] [rbp-C0h]
  void *v776; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v777; // [rsp+58h] [rbp-B0h]
  size_t v778; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  LPVOID v780; // [rsp+70h] [rbp-98h]
  size_t v781; // [rsp+78h] [rbp-90h] BYREF
  int v782; // [rsp+80h] [rbp-88h]
  int v783; // [rsp+84h] [rbp-84h]
  int v784; // [rsp+88h] [rbp-80h]
  unsigned int v785; // [rsp+8Ch] [rbp-7Ch]
  int v786; // [rsp+90h] [rbp-78h]
  int v787; // [rsp+94h] [rbp-74h]
  unsigned int v788; // [rsp+98h] [rbp-70h]
  unsigned int v789; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v790; // [rsp+A0h] [rbp-68h] BYREF
  size_t v791; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v792; // [rsp+B0h] [rbp-58h]
  bool v793; // [rsp+B8h] [rbp-50h]
  int v794[3]; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v795; // [rsp+C8h] [rbp-40h]
  unsigned int v796; // [rsp+CCh] [rbp-3Ch]
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  int v798; // [rsp+D8h] [rbp-30h]
  void *v799; // [rsp+E0h] [rbp-28h] BYREF
  void *v800; // [rsp+E8h] [rbp-20h] BYREF
  void *v801; // [rsp+F0h] [rbp-18h] BYREF
  int v802; // [rsp+F8h] [rbp-10h]
  unsigned int v803; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v804; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v805; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v806; // [rsp+110h] [rbp+8h]
  LPVOID v807; // [rsp+118h] [rbp+10h]
  int v808; // [rsp+120h] [rbp+18h]
  int v809; // [rsp+124h] [rbp+1Ch]
  unsigned int v810; // [rsp+128h] [rbp+20h]
  int v811; // [rsp+12Ch] [rbp+24h]
  int v812; // [rsp+130h] [rbp+28h]
  int v813; // [rsp+134h] [rbp+2Ch]
  unsigned int v814; // [rsp+138h] [rbp+30h]
  unsigned int v815; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v816; // [rsp+140h] [rbp+38h]
  int v817; // [rsp+144h] [rbp+3Ch]
  int v818; // [rsp+148h] [rbp+40h]
  unsigned int v819; // [rsp+14Ch] [rbp+44h]
  unsigned int v820; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v821; // [rsp+154h] [rbp+4Ch]
  int v822; // [rsp+158h] [rbp+50h]
  int v823; // [rsp+160h] [rbp+58h]
  int v824; // [rsp+168h] [rbp+60h]
  int v825; // [rsp+16Ch] [rbp+64h]
  DirectUI *v826; // [rsp+170h] [rbp+68h]
  int *v827; // [rsp+178h] [rbp+70h]
  unsigned int v828; // [rsp+180h] [rbp+78h]
  unsigned int v829; // [rsp+184h] [rbp+7Ch]
  unsigned __int64 v830; // [rsp+188h] [rbp+80h]
  LPVOID v831; // [rsp+190h] [rbp+88h]
  unsigned int v832; // [rsp+198h] [rbp+90h]
  unsigned int v833; // [rsp+19Ch] [rbp+94h] BYREF
  int v834; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v835; // [rsp+1A8h] [rbp+A0h] BYREF
  LPVOID v836; // [rsp+1B0h] [rbp+A8h]
  int v837; // [rsp+1B8h] [rbp+B0h]
  unsigned int v838; // [rsp+1BCh] [rbp+B4h]
  unsigned int v839; // [rsp+1C0h] [rbp+B8h]
  unsigned int v840; // [rsp+1C4h] [rbp+BCh] BYREF
  LPVOID v841; // [rsp+1C8h] [rbp+C0h]
  LPVOID v842; // [rsp+1D0h] [rbp+C8h]
  int v843; // [rsp+1D8h] [rbp+D0h]
  int v844; // [rsp+1DCh] [rbp+D4h]
  int v845; // [rsp+1E0h] [rbp+D8h]
  unsigned int v846; // [rsp+1E4h] [rbp+DCh]
  int v847; // [rsp+1E8h] [rbp+E0h]
  int v848; // [rsp+1ECh] [rbp+E4h]
  int v849; // [rsp+1F0h] [rbp+E8h]
  int v850; // [rsp+1F4h] [rbp+ECh]
  unsigned int v851; // [rsp+1F8h] [rbp+F0h]
  int v852; // [rsp+1FCh] [rbp+F4h]
  unsigned int v853; // [rsp+200h] [rbp+F8h] BYREF
  int v854; // [rsp+204h] [rbp+FCh]
  int v855; // [rsp+208h] [rbp+100h]
  LPVOID v856; // [rsp+210h] [rbp+108h]
  int v857; // [rsp+218h] [rbp+110h]
  unsigned int v858; // [rsp+21Ch] [rbp+114h]
  int *v859; // [rsp+220h] [rbp+118h] BYREF
  int v860; // [rsp+228h] [rbp+120h]
  int v861; // [rsp+22Ch] [rbp+124h]
  int v862; // [rsp+230h] [rbp+128h]
  int v863; // [rsp+238h] [rbp+130h]
  int v864; // [rsp+23Ch] [rbp+134h]
  int v865; // [rsp+240h] [rbp+138h]
  int v866; // [rsp+248h] [rbp+140h]
  int v867; // [rsp+250h] [rbp+148h]
  LPVOID v868; // [rsp+258h] [rbp+150h]
  unsigned __int64 v869; // [rsp+260h] [rbp+158h]
  unsigned __int64 v870; // [rsp+268h] [rbp+160h]
  unsigned __int64 v871; // [rsp+270h] [rbp+168h]
  void *v872; // [rsp+278h] [rbp+170h]
  size_t v873; // [rsp+280h] [rbp+178h]
  size_t Size; // [rsp+288h] [rbp+180h]
  size_t v875; // [rsp+290h] [rbp+188h]
  unsigned __int64 v876; // [rsp+298h] [rbp+190h]
  size_t v877; // [rsp+2A0h] [rbp+198h]
  size_t v878; // [rsp+2A8h] [rbp+1A0h]
  void *v879; // [rsp+2B0h] [rbp+1A8h]
  void *Src; // [rsp+2B8h] [rbp+1B0h]
  void *v881; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v882; // [rsp+2C8h] [rbp+1C0h]
  DirectUI *v883; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v884; // [rsp+2D8h] [rbp+1D0h]
  __int64 v885; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v886; // [rsp+2E8h] [rbp+1E0h]
  __int64 v887; // [rsp+2F0h] [rbp+1E8h]
  void *v888; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v889; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  int *v891; // [rsp+310h] [rbp+208h]
  _QWORD *v892; // [rsp+318h] [rbp+210h]
  _DWORD *v893; // [rsp+320h] [rbp+218h]
  void *v894; // [rsp+328h] [rbp+220h]
  unsigned int *v895; // [rsp+330h] [rbp+228h]
  _DWORD *v896; // [rsp+338h] [rbp+230h]
  __int64 v897; // [rsp+340h] [rbp+238h]
  void *v898; // [rsp+348h] [rbp+240h]
  void *v899; // [rsp+350h] [rbp+248h]
  __int64 *v900; // [rsp+358h] [rbp+250h]
  unsigned int v901; // [rsp+360h] [rbp+258h] BYREF
  unsigned __int64 v902; // [rsp+368h] [rbp+260h]
  __int64 *v903; // [rsp+370h] [rbp+268h]
  __int64 v904; // [rsp+378h] [rbp+270h]
  _OWORD *v905; // [rsp+380h] [rbp+278h]
  __int64 v906; // [rsp+388h] [rbp+280h]
  void *v907; // [rsp+390h] [rbp+288h]
  void *v908; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  int v910; // [rsp+3A8h] [rbp+2A0h]
  int v911; // [rsp+3ACh] [rbp+2A4h]
  unsigned int v912; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v913[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v914; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v915; // [rsp+3CCh] [rbp+2C4h]
  int v916; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v917[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v918; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v919; // [rsp+3ECh] [rbp+2E4h]
  int v920; // [rsp+3F0h] [rbp+2E8h]
  int *v921; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v922; // [rsp+400h] [rbp+2F8h]
  __int64 v923; // [rsp+408h] [rbp+300h]
  SIZE_T v924; // [rsp+410h] [rbp+308h] BYREF
  void *j; // [rsp+418h] [rbp+310h] BYREF
  __int64 v926; // [rsp+420h] [rbp+318h]

  LODWORD(v0) = 0;
  v793 = ForceHomeGroupAvailable();
  v1 = v793;
  if ( v793 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v853, 0LL, 0LL, &v901) < 0 )
    return v1;
  v859 = 0LL;
  v809 = 0;
  v834 = 0;
  v801 = 0LL;
  v817 = 0;
  v829 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v801, (__int64)v3);
  v872 = v801;
  if ( v801 )
  {
    v837 = 0;
    v778 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v806 = 0LL;
    v6 = 0LL;
    v807 = 0LL;
    Src = &unk_1805F9890;
    v808 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v790 = -1;
    v0 = (unsigned __int64)v8;
    v4 = -1073741801;
    if ( !v8 )
    {
      v771 = -1073741801;
      goto LABEL_96;
    }
    memcpy_0(v8, Src, Size);
    v9 = (unsigned int)Size;
    v5 = (void *)v0;
    v775 = (void *)v0;
    v881 = &unk_1805F9880;
    v875 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v771 = -1073741801;
LABEL_13:
      v0 = 0LL;
      goto LABEL_96;
    }
    memcpy_0(v11, v881, v875);
    v13 = v875;
    v6 = v12;
    j = v12;
    v876 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v14 = RtlUIntAdd(4u, 4, (int *)&v924);
    v15 = v798;
    v4 = v14;
    v771 = v14;
    if ( v14 >= 0 )
      v15 = v924;
    v798 = v15;
    if ( v14 < 0 )
      goto LABEL_12;
    v16 = RtlUIntAdd(0, v15, (int *)&dwBytes);
    v4 = v16 | 0x10000000;
    v771 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_12;
    v17 = RtlUIntAdd(4u, v9, (int *)&v924);
    v771 = v17;
    v4 = v17;
    if ( v17 >= 0 )
      v18 = v924;
    v798 = v18;
    if ( v17 < 0 )
      goto LABEL_12;
    v19 = RtlUIntAdd(dwBytes, v18, (int *)&dwBytes);
    v4 = v20 | v19;
    v771 = v20 | v19;
    if ( (v20 | v19) < 0 )
      goto LABEL_12;
    v21 = RtlUIntAdd(4u, v13, (int *)&v924);
    v771 = v21;
    v4 = v21;
    if ( v21 >= 0 )
      v22 = v924;
    v798 = v22;
    if ( v21 < 0 )
      goto LABEL_12;
    v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
    v4 = v24 | v23;
    v771 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_12;
    v25 = RtlUIntAdd(4u, 8, (int *)&v924);
    v771 = v25;
    v4 = v25;
    if ( v25 >= 0 )
      v26 = v924;
    v798 = v26;
    if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, (int *)&dwBytes), v4 = v29 | v27, v771 = v29 | v27, (v29 | v27) < 0) )
    {
LABEL_12:
      v5 = (void *)v0;
      goto LABEL_13;
    }
    if ( StringCchLengthW(L"shell-homegroup-Enabled", v28, &pcchLength) < 0 )
    {
      v4 = -1073741762;
LABEL_11:
      v771 = v4;
      goto LABEL_12;
    }
    v30 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v924);
    v771 = v30;
    v4 = v30;
    if ( v30 >= 0 )
      v31 = v924;
    v798 = v31;
    if ( v30 < 0 )
      goto LABEL_12;
    v32 = RtlUIntAdd(dwBytes, v31, (int *)&dwBytes);
    v4 = v32 | 0x10000000;
    v771 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_12;
    v33 = RtlUIntAdd(4u, 4, (int *)&v924);
    v771 = v33;
    v4 = v33;
    if ( v33 >= 0 )
      v34 = v924;
    v798 = v34;
    if ( v33 < 0 )
      goto LABEL_12;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v4 = v36 | v35;
    v771 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_12;
    v37 = RtlUIntAdd(4u, 4, (int *)&v924);
    v771 = v37;
    v4 = v37;
    if ( v37 >= 0 )
      v38 = v924;
    v798 = v38;
    if ( v37 < 0 )
      goto LABEL_12;
    v39 = RtlUIntAdd(dwBytes, v38, (int *)&dwBytes);
    v4 = v40 | v39;
    v771 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_12;
    HIDWORD(v778) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v4 = -1073741801;
      goto LABEL_11;
    }
    lpMem = v43;
    LODWORD(v778) = 0;
    v867 = 0;
    v4 = RtlULongLongAdd((unsigned __int64)v43, 4LL, (unsigned __int64 *)&v800);
    v771 = v4;
    if ( v4 < 0 )
      goto LABEL_12;
    if ( v44 + 2 <= (_DWORD *)((char *)v44 + HIDWORD(v778)) )
    {
      v45 = v800;
      *v44 = 4;
      *v45 = v867;
      v46 = v778 + 1;
      LODWORD(v778) = v778 + 1;
      if ( !(_DWORD)v9 )
      {
        v4 = -1073741811;
        v771 = -1073741811;
        goto LABEL_66;
      }
      if ( !lpMem )
      {
        v47 = RtlUIntAdd(4u, v9, (int *)&v924);
        v48 = v824;
        v0 = 0LL;
        v771 = v47;
        v4 = v47;
        if ( v47 >= 0 )
          v48 = v924;
        v824 = v48;
        if ( v47 >= 0 )
        {
          v771 = RtlUIntAdd(HIDWORD(v778), v48, (int *)&v778 + 1);
          v4 = v771;
          if ( v771 >= 0 )
          {
            LODWORD(v778) = v778 + 1;
            goto LABEL_68;
          }
        }
LABEL_67:
        if ( v4 < 0 )
          goto LABEL_95;
LABEL_68:
        if ( v13 )
        {
          if ( !lpMem )
          {
            v56 = 4LL;
            v57 = RtlUIntAdd(4u, v13, (int *)&v924);
            v58 = v825;
            v4 = v57;
            v771 = v57;
            if ( v57 >= 0 )
              v58 = v924;
            v825 = v58;
            if ( v57 >= 0 )
            {
              v771 = RtlUIntAdd(HIDWORD(v778), v58, (int *)&v778 + 1);
              v4 = v771;
              if ( v771 >= 0 )
              {
                LODWORD(v778) = v778 + 1;
LABEL_86:
                v882 = v876;
                if ( !lpMem )
                {
                  v67 = RtlUIntAdd(v56, 8, (int *)&v924);
                  v68 = v810;
                  v4 = v67;
                  v771 = v67;
                  if ( v67 >= 0 )
                    v68 = (unsigned int)v924;
                  v810 = v68;
                  if ( v67 >= 0 )
                  {
                    v771 = RtlUIntAdd(HIDWORD(v778), v68, (int *)&v778 + 1);
                    v4 = v771;
                    if ( v771 >= 0 )
                    {
                      LODWORD(v778) = v778 + 1;
LABEL_136:
                      if ( StringCchLengthW(L"shell-homegroup-Enabled", v68, &v781) >= 0 )
                      {
                        v771 = RtlULongLongAdd(v781, 1LL, &v781);
                        v4 = v771;
                        if ( v771 >= 0 )
                        {
                          if ( 2 * (_DWORD)v781 )
                          {
                            if ( lpMem )
                            {
                              v110 = 0;
                              v111 = (int *)lpMem;
                              v781 = (size_t)lpMem;
                              if ( (_DWORD)v778 )
                              {
                                while ( 1 )
                                {
                                  v112 = RtlUIntAdd(v56, *v111, (int *)&v924);
                                  v771 = v112;
                                  v4 = v112;
                                  if ( v112 >= 0 )
                                    v114 = v924;
                                  v811 = v114;
                                  if ( v112 < 0 )
                                    break;
                                  v771 = RtlULongLongAdd(v113, v114, &v781);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    break;
                                  v111 = (int *)v781;
                                  if ( ++v110 >= (unsigned int)v778 )
                                    goto LABEL_151;
                                }
                              }
                              else
                              {
LABEL_151:
                                v771 = RtlULongLongAdd((unsigned __int64)v111, v56, (unsigned __int64 *)&v800);
                                v4 = v771;
                                if ( v771 >= 0 )
                                {
                                  if ( (char *)v115 + v116 + 4 <= (char *)lpMem + HIDWORD(v778) )
                                  {
                                    v117 = v800;
                                    *v115 = v116;
                                    memcpy_0(v117, L"shell-homegroup-Enabled", (unsigned int)v116);
                                    LODWORD(v778) = v778 + 1;
                                  }
                                  else
                                  {
                                    v4 = -1073741789;
                                    v771 = -1073741789;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v108 = RtlUIntAdd(v56, 2 * (int)v781, (int *)&v924);
                              v109 = v811;
                              v4 = v108;
                              v771 = v108;
                              if ( v108 >= 0 )
                                v109 = v924;
                              v811 = v109;
                              if ( v108 >= 0 )
                              {
                                v771 = RtlUIntAdd(HIDWORD(v778), v109, (int *)&v778 + 1);
                                v4 = v771;
                                if ( v771 >= 0 )
                                {
                                  LODWORD(v778) = v778 + 1;
                                  v4 = 0;
                                  v771 = 0;
                                }
                              }
                            }
                          }
                          else
                          {
                            v4 = -1073741811;
                            v771 = -1073741811;
                          }
                        }
                        if ( v4 < 0 )
                          goto LABEL_95;
                        v866 = v817;
                        if ( lpMem )
                        {
                          v120 = (int *)lpMem;
                          v781 = (size_t)lpMem;
                          if ( (_DWORD)v778 )
                          {
                            while ( 1 )
                            {
                              v121 = RtlUIntAdd(v56, *v120, (int *)&v924);
                              v771 = v121;
                              v4 = v121;
                              if ( v121 >= 0 )
                                v123 = v924;
                              v812 = v123;
                              if ( v121 < 0 )
                                break;
                              v771 = RtlULongLongAdd(v122, v123, &v781);
                              v4 = v771;
                              if ( v771 < 0 )
                                break;
                              v120 = (int *)v781;
                              if ( v124 + 1 >= (unsigned int)v778 )
                                goto LABEL_169;
                            }
                          }
                          else
                          {
LABEL_169:
                            v771 = RtlULongLongAdd((unsigned __int64)v120, v56, (unsigned __int64 *)&v800);
                            v4 = v771;
                            if ( v771 >= 0 )
                            {
                              if ( v125 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
                                goto LABEL_179;
                              v126 = v800;
                              *v125 = v56;
                              *v126 = v866;
                              LODWORD(v778) = v778 + 1;
                            }
                          }
                        }
                        else
                        {
                          v118 = RtlUIntAdd(v56, v56, (int *)&v924);
                          v119 = v812;
                          v4 = v118;
                          v771 = v118;
                          if ( v118 >= 0 )
                            v119 = v924;
                          v812 = v119;
                          if ( v118 >= 0 )
                          {
                            v771 = RtlUIntAdd(HIDWORD(v778), v119, (int *)&v778 + 1);
                            v4 = v771;
                            if ( v771 >= 0 )
                            {
                              LODWORD(v778) = v778 + 1;
LABEL_173:
                              v823 = v56;
                              if ( !lpMem )
                              {
                                v127 = RtlUIntAdd(v56, v56, (int *)&v924);
                                v128 = v813;
                                v4 = v127;
                                v771 = v127;
                                if ( v127 >= 0 )
                                  v128 = v924;
                                v813 = v128;
                                if ( v127 >= 0 )
                                {
                                  v771 = RtlUIntAdd(HIDWORD(v778), v128, (int *)&v778 + 1);
                                  v4 = v771;
                                  if ( v771 >= 0 )
                                  {
                                    LODWORD(v778) = v778 + 1;
                                    goto LABEL_190;
                                  }
                                }
                                goto LABEL_189;
                              }
                              v129 = (int *)lpMem;
                              v781 = (size_t)lpMem;
                              if ( (_DWORD)v778 )
                              {
                                while ( 1 )
                                {
                                  v130 = RtlUIntAdd(v56, *v129, (int *)&v924);
                                  v771 = v130;
                                  v4 = v130;
                                  if ( v130 >= 0 )
                                    v132 = v924;
                                  v813 = v132;
                                  if ( v130 < 0 )
                                    break;
                                  v771 = RtlULongLongAdd(v131, v132, &v781);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    break;
                                  v129 = (int *)v781;
                                  if ( v133 + 1 >= (unsigned int)v778 )
                                    goto LABEL_186;
                                }
LABEL_189:
                                if ( v4 >= 0 )
                                {
LABEL_190:
                                  v136 = RtlUIntAdd(v56, v56, (int *)&v924);
                                  v138 = v802;
                                  v4 = v136;
                                  v771 = v136;
                                  if ( v136 >= 0 )
                                    v138 = v924;
                                  v802 = v138;
                                  if ( v136 < 0 )
                                    goto LABEL_215;
                                  LODWORD(dwBytes) = v138;
                                  v139 = RtlUIntAdd(v137, 8, (int *)&v924);
                                  v771 = v139;
                                  v141 = v140;
                                  v4 = v139;
                                  if ( v139 >= 0 )
                                    v141 = v924;
                                  v802 = v141;
                                  if ( v139 < 0 )
                                    goto LABEL_215;
                                  v771 = RtlUIntAdd(v140, v141, (int *)&dwBytes);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_215;
                                  v142 = RtlUIntAdd(v56, v56, (int *)&v924);
                                  v771 = v142;
                                  v4 = v142;
                                  if ( v142 >= 0 )
                                    v143 = v924;
                                  v802 = v143;
                                  if ( v142 < 0 )
                                    goto LABEL_215;
                                  v771 = RtlUIntAdd(dwBytes, v143, (int *)&dwBytes);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_215;
                                  v144 = RtlUIntAdd(v56, v56, (int *)&v924);
                                  v771 = v144;
                                  v4 = v144;
                                  if ( v144 >= 0 )
                                    v145 = v924;
                                  v802 = v145;
                                  if ( v144 < 0 )
                                    goto LABEL_215;
                                  v771 = RtlUIntAdd(dwBytes, v145, (int *)&dwBytes);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_215;
                                  v146 = RtlUIntAdd(v56, v56, (int *)&v924);
                                  v771 = v146;
                                  v4 = v146;
                                  if ( v146 >= 0 )
                                    v147 = v924;
                                  v802 = v147;
                                  if ( v146 < 0 )
                                    goto LABEL_215;
                                  v771 = RtlUIntAdd(dwBytes, v147, (int *)&dwBytes);
                                  v4 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_215;
                                  v148 = RtlUIntAdd(v56, v56, (int *)&v924);
                                  v771 = v148;
                                  v4 = v148;
                                  if ( v148 >= 0 )
                                    v149 = v924;
                                  v802 = v149;
                                  if ( v148 < 0 )
                                  {
LABEL_215:
                                    v150 = v823;
                                  }
                                  else
                                  {
                                    v4 = RtlUIntAdd(dwBytes, v149, (int *)&dwBytes);
                                    v771 = v4;
                                    v150 = v823;
                                    if ( v4 >= 0 )
                                      v150 = dwBytes;
                                  }
                                  v794[0] = v150;
                                  if ( v4 < 0 )
                                    goto LABEL_95;
                                  v836 = 0LL;
                                  v805 = 0LL;
                                  v151 = 0LL;
                                  v795 = 0;
                                  v152 = 0;
                                  v780 = 0LL;
                                  v153 = 0LL;
                                  *(_QWORD *)&v794[1] = 0LL;
                                  v816 = 0;
                                  v841 = 0LL;
                                  v781 = 0LL;
                                  LODWORD(v926) = 0;
                                  v871 = __rdtsc();
                                  v803 = 8;
                                  v154 = RtlUIntAdd(8u, SHIDWORD(v778), (int *)&v803);
                                  if ( v154 >= 0 )
                                  {
                                    v155 = (v803 + 7) & 0xFFFFFFF8;
                                    if ( v155 >= v803 )
                                    {
                                      v803 = (v803 + 7) & 0xFFFFFFF8;
                                      v156 = v155;
                                      v157 = GetProcessHeap();
                                      v158 = HeapAlloc(v157, 8u, v156);
                                      if ( v158 )
                                      {
                                        v776 = v158;
                                        *v158 = v778;
                                        v154 = RtlULongLongAdd((unsigned __int64)v158, 4LL, (unsigned __int64 *)&v776);
                                        if ( v154 >= 0 )
                                        {
                                          v160 = v776;
                                          *(_DWORD *)v776 = HIDWORD(v778);
                                          v154 = RtlULongLongAdd(
                                                   (unsigned __int64)v160,
                                                   v159,
                                                   (unsigned __int64 *)&v776);
                                          if ( v154 >= 0 )
                                          {
                                            *(_QWORD *)((char *)v158 + v803 - 8) = v871;
                                            memcpy_0(v776, lpMem, HIDWORD(v778));
                                            v152 = v803;
                                            v151 = (SIZE_T)v158;
                                            v836 = v158;
                                            v158 = 0LL;
                                          }
                                        }
                                        if ( v158 )
                                        {
                                          v161 = GetProcessHeap();
                                          HeapFree(v161, 0, v158);
                                        }
                                      }
                                      else
                                      {
                                        v154 = -1073741801;
                                      }
                                    }
                                    else
                                    {
                                      v154 = -1073741675;
                                    }
                                  }
                                  v4 = v154 | 0x10000000;
                                  v771 = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_519;
                                  v900 = 0LL;
                                  v162 = 0LL;
                                  v885 = 0LL;
                                  v886 = 0LL;
                                  v887 = 0LL;
                                  v856 = 0LL;
                                  v883 = 0LL;
                                  pcchLength = 0LL;
                                  if ( v151 )
                                  {
                                    v164 = v152;
                                    v776 = (void *)v152;
                                    if ( v152
                                      && (v772 = (DirectUI *)(v152 + 8LL),
                                          v165 = DirectUI::HAlloc(v772),
                                          dwBytes = (SIZE_T)v165,
                                          (v166 = v165) != 0LL) )
                                    {
                                      LOBYTE(v777) = 0;
                                      v167 = 0;
                                      v168 = 0LL;
                                      if ( v164 )
                                      {
                                        do
                                        {
                                          v167 ^= *(_BYTE *)(v168 + v151);
                                          ++v168;
                                        }
                                        while ( v168 < v164 );
                                        LOBYTE(v777) = v167;
                                      }
                                      v788 = 0;
                                      v169 = 0;
                                      v924 = 0xC81ECB17B1B54A58uLL;
                                      v170 = -1;
                                      v784 = -1;
                                      v171 = (unsigned __int8 *)v151;
                                      v172 = v165;
                                      v173 = 0;
                                      v174 = 0;
                                      v175 = v164 & 7;
                                      if ( (v164 & 7) != 0 )
                                      {
                                        v176 = 0;
                                        v177 = 56;
                                        do
                                        {
                                          v178 = *v171;
                                          if ( v176 >= 4 )
                                            v173 |= v178 << v177;
                                          else
                                            v174 |= v178 << (v177 - 32);
                                          ++v176;
                                          v177 -= 8;
                                          ++v171;
                                        }
                                        while ( v176 < v175 );
                                        v169 = v174 ^ 0xB17A307A;
                                        v179 = v173 ^ 0x42F6B18D;
                                        v788 = v174 ^ 0xB17A307A;
                                        v180 = 0;
                                        v784 = v173 ^ 0x42F6B18D;
                                        if ( (v164 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v180 >= 4 )
                                            {
                                              v179 = __ROL4__(v179, 8);
                                              *v172 = v179;
                                            }
                                            else
                                            {
                                              v169 = __ROL4__(v169, 8);
                                              *v172 = v169;
                                            }
                                            ++v180;
                                            ++v172;
                                          }
                                          while ( v180 < v175 );
                                          v169 = v788;
                                          v179 = v784;
                                        }
                                        v181 = v175 - 4;
                                        if ( v181 <= 0 )
                                        {
                                          v170 = 0;
                                          v784 = 0;
                                          if ( v181 < 0 )
                                          {
                                            v169 = v169 >> (-8 * v181) << (-8 * v181);
                                            v788 = v169;
                                          }
                                        }
                                        else
                                        {
                                          v170 = v179 >> (8 * (4 - v181)) << (8 * (4 - v181));
                                          v784 = v170;
                                        }
                                      }
                                      v182 = v164 >> 3;
                                      if ( v164 >> 3 )
                                      {
                                        v183 = v172 + 7;
                                        v184 = WORD2(v924);
                                        v185 = v171 + 2;
                                        v186 = HIWORD(HIDWORD(v924));
                                        do
                                        {
                                          v187 = *(v185 - 1) | (*(v185 - 2) << 8);
                                          v188 = v185[2] << 8;
                                          v189 = *v185;
                                          v185 += 8;
                                          v190 = *(v185 - 7) | ((v189 | (v187 << 8)) << 8);
                                          v191 = *(v185 - 3) | ((*(v185 - 4) | ((*(v185 - 5) | v188) << 8)) << 8);
                                          v192 = v191 ^ v170;
                                          v193 = HIDWORD(v924) ^ v169 ^ v190 ^ (v192 - 19032);
                                          v194 = (__ROR4__(v193, 7)
                                                + WORD1(v924) * __ROR4__(v169 ^ v190 ^ (v192 - 19032), 15)) ^ v192;
                                          v195 = (v184 * __ROR4__(v194 - 1313519016, 9) - __ROR4__(v194, 10)) ^ v193;
                                          v196 = (__ROL4__(v195, 5) + v186 * __ROL4__(v195 ^ v184, 4)) ^ v194;
                                          v197 = (HIDWORD(v924) - (v196 ^ 0xB1B54A58)) ^ v195;
                                          v198 = (WORD1(v924) * (v197 - 19032) - (v197 >> 6)) ^ v196;
                                          v199 = (19032 * (v184 ^ __ROR4__(v198, 15))) ^ v197;
                                          v200 = (v184 * (v186 + __ROR4__(~v199, 3))) ^ v198;
                                          v201 = (v200 - HIDWORD(v924) - 19032) ^ v199;
                                          v202 = (WORD1(v924) * (v201 ^ v186)) ^ __ROR4__(v201, 10) ^ v200;
                                          v203 = __ROR4__(v202, 3) ^ (v184 * __ROL4__(v202 ^ 0x4A58, 6)) ^ v201;
                                          v204 = (19032 * (__ROR4__(v203, 15) - v186)) ^ v202;
                                          v205 = (v204 >> 15) ^ (19032 * __ROL4__(v204 - v184, 3)) ^ (v204 >> 1) ^ (19032 * (v204 ^ v186)) ^ v203;
                                          v206 = (WORD1(v924) * (v205 - v184) - (v205 >> 13)) ^ v204;
                                          v207 = __ROR4__(v206, 11) ^ (v184 * __ROR4__(-1313519016 - v206, 9)) ^ v205;
                                          v208 = (v207 - v186 + 1313519016) ^ v206;
                                          v209 = (19032 * (v208 ^ WORD1(v924)) - __ROR4__(v208, 7)) ^ v207;
                                          v210 = (WORD1(v924) * __ROL4__(v209 ^ v186, 4) - __ROR4__(v209, 16)) ^ v208;
                                          v211 = (__ROR4__(v210, 4) + v184 * __ROR4__(-1313519016 - v210, 10)) ^ v209;
                                          v212 = __ROR4__(v211, 9) ^ (v186 * __ROR4__(v211 + 1313519016, 4)) ^ v210;
                                          v213 = (19032 * __ROL4__(HIDWORD(v924) ^ v212, 8) - __ROL4__(v212, 2)) ^ v211;
                                          v214 = (WORD1(v924) * __ROR4__(HIDWORD(v924) - v213, 11) - __ROR4__(v213, 12)) ^ v212;
                                          v215 = (v214 >> 8) ^ (v184 * (WORD1(v924) ^ v214)) ^ v213;
                                          v788 = v174 ^ v215;
                                          v174 = v190;
                                          v216 = HIDWORD(v924) ^ v173 ^ v215 ^ v214 ^ 0xB1B54A58;
                                          v173 = v191;
                                          v784 = v216;
                                          *(v183 - 4) = v788;
                                          v788 = __ROR4__(v788, 8);
                                          *v183 = v784;
                                          v183 += 8;
                                          v784 = __ROR4__(v784, 8);
                                          *(v183 - 13) = v788;
                                          v788 = __ROR4__(v788, 8);
                                          *(v183 - 9) = v784;
                                          v784 = __ROR4__(v784, 8);
                                          *(v183 - 14) = v788;
                                          v788 = __ROR4__(v788, 8);
                                          *(v183 - 10) = v784;
                                          v784 = __ROR4__(v784, 8);
                                          *(v183 - 15) = v788;
                                          *(v183 - 11) = v784;
                                          v169 = __ROR4__(v788, 8);
                                          v170 = __ROR4__(v784, 8);
                                          v788 = v169;
                                          v784 = v170;
                                          --v182;
                                        }
                                        while ( v182 );
                                        v167 = v777;
                                        v162 = (_QWORD *)pcchLength;
                                        v164 = (unsigned __int64)v776;
                                        v166 = (char *)dwBytes;
                                      }
                                      *(_QWORD *)&v166[v164] = v167;
                                      v883 = v772;
                                      v856 = v166;
                                      v900 = &qword_1805F9888;
                                      v885 = 8LL;
                                      v887 = 160LL;
                                      v886 = xmmword_1805F97E0;
                                      v217 = GetProcessHeap();
                                      v218 = HeapAlloc(v217, 8u, 0x30uLL);
                                      LODWORD(v151) = 0;
                                      v219 = v218;
                                      if ( v218 )
                                      {
                                        *v218 = (_DWORD)v772;
                                        v220 = GetProcessHeap();
                                        v221 = HeapAlloc(v220, 8u, (unsigned int)v772);
                                        if ( !v221 )
                                          goto LABEL_261;
                                        *((_QWORD *)v219 + 1) = v221;
                                        memcpy_0(v221, v166, (unsigned int)v772);
                                        v219[4] = 160;
                                        v222 = GetProcessHeap();
                                        v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                        if ( !v223 )
                                          goto LABEL_261;
                                        *((_QWORD *)v219 + 3) = v223;
                                        *v223 = xmmword_1805F97E0[0];
                                        v223[1] = xmmword_1805F97E0[1];
                                        v223[2] = xmmword_1805F97E0[2];
                                        v223[3] = xmmword_1805F97E0[3];
                                        v223[4] = xmmword_1805F97E0[4];
                                        v223[5] = xmmword_1805F97E0[5];
                                        v223[6] = xmmword_1805F97E0[6];
                                        v223[7] = xmmword_1805F97E0[7];
                                        v223[8] = xmmword_1805F97E0[8];
                                        v223[9] = xmmword_1805F97E0[9];
                                        v219[8] = 8;
                                        v224 = GetProcessHeap();
                                        v225 = HeapAlloc(v224, 8u, 8uLL);
                                        if ( v225 )
                                        {
                                          *((_QWORD *)v219 + 5) = v225;
                                          v162 = v219;
                                          *v225 = qword_1805F9888;
                                          v163 = 0;
                                          v219 = 0LL;
                                        }
                                        else
                                        {
LABEL_261:
                                          v163 = -1073741801;
                                        }
                                        if ( v219 )
                                        {
                                          v226 = (void *)*((_QWORD *)v219 + 1);
                                          if ( v226 )
                                          {
                                            v227 = GetProcessHeap();
                                            HeapFree(v227, 0, v226);
                                            *((_QWORD *)v219 + 1) = 0LL;
                                          }
                                          v228 = (void *)*((_QWORD *)v219 + 3);
                                          if ( v228 )
                                          {
                                            v229 = GetProcessHeap();
                                            HeapFree(v229, 0, v228);
                                            *((_QWORD *)v219 + 3) = 0LL;
                                          }
                                          v230 = (void *)*((_QWORD *)v219 + 5);
                                          if ( v230 )
                                          {
                                            v231 = GetProcessHeap();
                                            HeapFree(v231, 0, v230);
                                            *((_QWORD *)v219 + 5) = 0LL;
                                          }
                                          v232 = GetProcessHeap();
                                          HeapFree(v232, 0, v219);
                                        }
                                      }
                                      else
                                      {
                                        v163 = -1073741801;
                                      }
                                      LODWORD(v0) = v926;
                                      v153 = v781;
                                      if ( v163 >= 0 )
                                      {
                                        v841 = v162;
                                        v162 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v163 = -1073741823;
                                      LODWORD(v151) = 0;
                                    }
                                    v233 = v856;
                                    if ( v856 )
                                    {
                                      v234 = GetProcessHeap();
                                      HeapFree(v234, 0, v233);
                                      v856 = 0LL;
                                    }
                                    if ( v162 )
                                    {
                                      v235 = (void *)v162[1];
                                      if ( v235 )
                                      {
                                        v236 = GetProcessHeap();
                                        HeapFree(v236, 0, v235);
                                        v162[1] = 0LL;
                                      }
                                      v237 = (void *)v162[3];
                                      if ( v237 )
                                      {
                                        v238 = GetProcessHeap();
                                        HeapFree(v238, 0, v237);
                                        v162[3] = 0LL;
                                      }
                                      v239 = (void *)v162[5];
                                      if ( v239 )
                                      {
                                        v240 = GetProcessHeap();
                                        HeapFree(v240, 0, v239);
                                        v162[5] = 0LL;
                                      }
                                      v241 = GetProcessHeap();
                                      HeapFree(v241, 0, v162);
                                    }
                                  }
                                  else
                                  {
                                    v163 = -1073741811;
                                  }
                                  v4 = v163 | 0x10000000;
                                  v771 = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_519;
                                  v242 = (const void **)v841;
                                  LODWORD(dwBytes) = 4;
                                  v243 = RtlUIntAdd(4u, *(_DWORD *)v841, (int *)&dwBytes);
                                  if ( v243 < 0
                                    || (v243 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v243 < 0)
                                    || (v243 = RtlUIntAdd(dwBytes, *((_DWORD *)v242 + 4), (int *)&dwBytes), v243 < 0)
                                    || (v243 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v243 < 0) )
                                  {
                                    v244 = v814;
                                  }
                                  else
                                  {
                                    v243 = RtlUIntAdd(dwBytes, *((_DWORD *)v242 + 8), (int *)&dwBytes);
                                    v244 = v814;
                                    if ( v243 >= 0 )
                                      v244 = dwBytes;
                                    v814 = v244;
                                  }
                                  if ( v243 >= 0 )
                                  {
                                    v245 = v244;
                                    v246 = GetProcessHeap();
                                    v247 = HeapAlloc(v246, 8u, v245);
                                    if ( v247 )
                                    {
                                      *v247 = *(_DWORD *)v242;
                                      v924 = (SIZE_T)v247;
                                      v243 = RtlULongLongAdd((unsigned __int64)v247, 4LL, &v924);
                                      if ( v243 >= 0 )
                                      {
                                        memcpy_0((void *)v924, v242[1], *(unsigned int *)v242);
                                        v243 = RtlULongLongAdd(v924, *(unsigned int *)v242, &v924);
                                        if ( v243 >= 0 )
                                        {
                                          v248 = v924;
                                          *(_DWORD *)v924 = *((_DWORD *)v242 + 4);
                                          v243 = RtlULongLongAdd(v248, 4LL, &v924);
                                          if ( v243 >= 0 )
                                          {
                                            memcpy_0((void *)v924, v242[3], *((unsigned int *)v242 + 4));
                                            v243 = RtlULongLongAdd(v924, *((unsigned int *)v242 + 4), &v924);
                                            if ( v243 >= 0 )
                                            {
                                              v249 = v924;
                                              *(_DWORD *)v924 = *((_DWORD *)v242 + 8);
                                              v243 = RtlULongLongAdd(v249, 4LL, &v924);
                                              if ( v243 >= 0 )
                                              {
                                                memcpy_0((void *)v924, v242[5], *((unsigned int *)v242 + 8));
                                                v243 = RtlULongLongAdd(v924, *((unsigned int *)v242 + 8), &v924);
                                                if ( v243 >= 0 )
                                                {
                                                  LODWORD(v0) = v814;
                                                  v153 = (size_t)v247;
                                                  v781 = (size_t)v247;
                                                  v247 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v247 )
                                      {
                                        v250 = GetProcessHeap();
                                        HeapFree(v250, 0, v247);
                                      }
                                    }
                                    else
                                    {
                                      v243 = -1073741801;
                                    }
                                  }
                                  v4 = v243 | 0x10000000;
                                  v771 = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_519;
                                  v251 = 0;
                                  v888 = 0LL;
                                  v850 = 0;
                                  v849 = 0;
                                  v879 = 0LL;
                                  v815 = 8;
                                  v252 = RtlUIntAdd(8u, v794[0], (int *)&v815);
                                  v4 = v252 | 0x10000000;
                                  v771 = v252 | 0x10000000;
                                  if ( v252 >= 0 )
                                  {
                                    v254 = (v815 + 7) & 0xFFFFFFF8;
                                    if ( v254 >= v815 )
                                    {
                                      v840 = (v815 + 7) & 0xFFFFFFF8;
                                      v255 = RtlUIntAdd(v254, v253, (int *)&v840);
                                      v256 = v839;
                                      v4 = v255;
                                      v771 = v255;
                                      if ( v255 >= 0 )
                                        v256 = v840;
                                      v839 = v256;
                                    }
                                    else
                                    {
                                      v4 = -1073741675;
                                      v771 = -1073741675;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_519;
                                    if ( !lpMem || (unsigned int)v778 <= 1 )
                                      goto LABEL_340;
                                    v257 = (unsigned int *)lpMem;
                                    v776 = lpMem;
                                    while ( 1 )
                                    {
                                      v258 = *v257;
                                      v771 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (unsigned __int64 *)&v776);
                                      v4 = v771;
                                      if ( v771 < 0 )
                                        break;
                                      v771 = RtlULongLongAdd((unsigned __int64)v776, v258, (unsigned __int64 *)&v776);
                                      v4 = v771;
                                      if ( v771 < 0 )
                                        break;
                                      v257 = (unsigned int *)v776;
                                      if ( v259 != -1 )
                                      {
                                        v771 = RtlULongLongAdd((unsigned __int64)v776, 4LL, (unsigned __int64 *)&v776);
                                        v4 = v771;
                                        if ( v771 >= 0 )
                                        {
                                          v261 = v776;
                                          v849 = v260;
                                          if ( !v260 )
                                            v261 = 0LL;
                                          v888 = v261;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_519;
                                    if ( (unsigned int)v778 > 2 )
                                    {
                                      v262 = (unsigned int *)lpMem;
                                      v776 = lpMem;
                                      while ( 1 )
                                      {
                                        v263 = *v262;
                                        v771 = RtlULongLongAdd((unsigned __int64)v262, 4LL, (unsigned __int64 *)&v776);
                                        v4 = v771;
                                        if ( v771 < 0 )
                                          break;
                                        v771 = RtlULongLongAdd((unsigned __int64)v776, v263, (unsigned __int64 *)&v776);
                                        v4 = v771;
                                        if ( v771 < 0 )
                                          break;
                                        v262 = (unsigned int *)v776;
                                        if ( (unsigned int)(v265 + 1) >= 2 )
                                        {
                                          v771 = RtlULongLongAdd((unsigned __int64)v776, 4LL, (unsigned __int64 *)&v776);
                                          v4 = v771;
                                          if ( v771 >= 0 )
                                          {
                                            v267 = v776;
                                            v251 = v266;
                                            if ( !v266 )
                                              v267 = 0LL;
                                            v850 = v266;
                                            v879 = v267;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_519;
                                      LODWORD(dwBytes) = 4;
                                      v771 = RtlUIntAdd(4u, v264, (int *)&dwBytes);
                                      v4 = v771;
                                      if ( v771 < 0
                                        || (v771 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v4 = v771, v771 < 0)
                                        || (v771 = RtlUIntAdd(dwBytes, v268, (int *)&dwBytes), v4 = v771, v771 < 0)
                                        || (v771 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v4 = v771, v771 < 0) )
                                      {
                                        v269 = v838;
                                      }
                                      else
                                      {
                                        v4 = RtlUIntAdd(dwBytes, v251, (int *)&dwBytes);
                                        v771 = v4;
                                        v269 = v838;
                                        if ( v4 >= 0 )
                                          v269 = dwBytes;
                                        v838 = v269;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_519;
                                      if ( v269 > 0x400000 )
                                      {
                                        v4 = -2147418113;
LABEL_518:
                                        v771 = v4;
                                        goto LABEL_519;
                                      }
                                      v795 = v269;
                                    }
                                    else
                                    {
LABEL_340:
                                      v4 = -1073741811;
                                      v771 = -1073741811;
                                    }
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_519;
                                  v270 = v795;
                                  v271 = GetProcessHeap();
                                  v272 = (unsigned int *)HeapAlloc(v271, 8u, v270);
                                  v273 = v272;
                                  if ( !v272 )
                                  {
                                    v4 = -805306345;
                                    goto LABEL_518;
                                  }
                                  v805 = v272;
                                  if ( !v153 )
                                  {
                                    v4 = -2147024809;
                                    goto LABEL_518;
                                  }
                                  v919 = v795;
                                  v917[0] = v153;
                                  v918 = v0;
                                  v917[1] = v272;
                                  v920 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v275 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v917);
                                    v276 = v795;
                                    v4 = v275 | 0x10000000;
                                    if ( v275 >= 0 )
                                      v276 = v919;
                                    v795 = v276;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v771 = LastError;
                                    v4 = LastError;
                                    if ( LastError > 0 )
                                    {
                                      v4 = (unsigned __int16)LastError | 0x80070000;
                                      v771 = v4;
                                    }
                                    v276 = v795;
                                    if ( v4 < 0 )
                                    {
LABEL_361:
                                      if ( v4 == -805306333 )
                                      {
                                        v4 = -2147024774;
                                        v771 = -2147024774;
                                        goto LABEL_519;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_519;
                                      v776 = 0LL;
                                      if ( v276 < 4 )
                                        goto LABEL_404;
                                      v278 = *v273;
                                      v279 = -1LL;
                                      v280 = -1LL;
                                      if ( v273 + 1 >= v273 )
                                        v280 = (unsigned __int64)(v273 + 1);
                                      v281 = v273 + 1 < v273 ? 0xC0000095 : 0;
                                      if ( v273 + 1 < v273 )
                                        goto LABEL_407;
                                      if ( v276 - 4 < (unsigned int)v278 )
                                        goto LABEL_404;
                                      v282 = -1LL;
                                      if ( v280 + v278 >= v280 )
                                        v282 = v280 + v278;
                                      v281 = v280 + v278 < v280 ? 0xC0000095 : 0;
                                      if ( v280 + v278 < v280 )
                                        goto LABEL_407;
                                      v283 = -1;
                                      if ( (unsigned int)(v278 + 4) >= 4 )
                                        v283 = v278 + 4;
                                      v281 = (unsigned int)v278 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                      if ( (unsigned int)(v278 + 4) < 4 )
                                        goto LABEL_407;
                                      if ( v276 - v283 < 4 )
                                      {
LABEL_404:
                                        v281 = -1073741762;
LABEL_407:
                                        v297 = v780;
                                        goto LABEL_408;
                                      }
                                      v151 = *(unsigned int *)v282;
                                      v284 = -1LL;
                                      if ( v282 + 4 >= v282 )
                                        v284 = v282 + 4;
                                      v281 = v282 + 4 < v282 ? 0xC0000095 : 0;
                                      if ( v282 + 4 >= v282 )
                                      {
                                        v285 = v283 + 4;
                                        v286 = -1;
                                        if ( v283 + 4 >= v283 )
                                          v286 = v283 + 4;
                                        v281 = v285 < v283 ? 0xC0000095 : 0;
                                        if ( v285 >= v283 )
                                        {
                                          if ( v276 - v286 >= (unsigned int)v151 )
                                          {
                                            if ( v284 + v151 >= v284 )
                                              v279 = v284 + v151;
                                            v281 = v284 + v151 < v284 ? 0xC0000095 : 0;
                                            if ( v284 + v151 < v284 )
                                              goto LABEL_406;
                                            v287 = v151 + v286;
                                            v288 = -1;
                                            if ( (unsigned int)v151 + v286 >= v286 )
                                              v288 = v151 + v286;
                                            v281 = v287 < v286 ? 0xC0000095 : 0;
                                            if ( v287 < v286 )
                                              goto LABEL_406;
                                            if ( v276 - v288 >= 4 )
                                            {
                                              v289 = *(unsigned int *)v279;
                                              v290 = -1LL;
                                              if ( v279 + 4 >= v279 )
                                                v290 = v279 + 4;
                                              v281 = v279 + 4 < v279 ? 0xC0000095 : 0;
                                              pcchLength = v290;
                                              if ( v279 + 4 < v279 )
                                                goto LABEL_406;
                                              v291 = v288 + 4;
                                              v292 = -1;
                                              if ( v288 + 4 >= v288 )
                                                v292 = v288 + 4;
                                              v281 = v291 < v288 ? 0xC0000095 : 0;
                                              if ( v291 < v288 )
                                                goto LABEL_406;
                                              if ( v276 - v292 >= (unsigned int)v289 )
                                              {
                                                v293 = v292 + v289;
                                                v294 = -1;
                                                if ( v292 + (unsigned int)v289 >= v292 )
                                                  v294 = v292 + v289;
                                                v281 = v293 < v292 ? 0xC0000095 : 0;
                                                if ( v293 < v292 )
                                                  goto LABEL_406;
                                                if ( v276 == v294 && (unsigned int)(v278 + v151 + v289) + 12LL == v276 )
                                                {
                                                  v295 = GetProcessHeap();
                                                  v296 = HeapAlloc(v295, 8u, 0x30uLL);
                                                  if ( !v296 )
                                                  {
                                                    v281 = -1073741801;
                                                    LODWORD(v151) = 0;
LABEL_441:
                                                    v297 = v776;
                                                    v326 = 0LL;
                                                    if ( v281 < 0 )
                                                    {
                                                      v326 = v776;
                                                      v297 = 0LL;
                                                    }
                                                    v780 = v297;
                                                    if ( v326 )
                                                    {
                                                      v327 = (void *)v326[1];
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
                                                      v297 = v780;
                                                    }
LABEL_408:
                                                    v4 = v281 | 0x10000000;
                                                    v771 = v4;
                                                    if ( v4 < 0 )
                                                      goto LABEL_519;
                                                    v873 = 0LL;
                                                    v298 = 0LL;
                                                    v826 = 0LL;
                                                    if ( !v297
                                                      || (v299 = (unsigned __int8 *)*((_QWORD *)v297 + 1),
                                                          (v773 = (SIZE_T)v299) == 0)
                                                      || !*v297 )
                                                    {
                                                      v4 = -805306355;
                                                      goto LABEL_518;
                                                    }
                                                    v300 = (unsigned int)*v297;
                                                    v794[0] = 0;
                                                    if ( !v300 )
                                                      goto LABEL_480;
                                                    v301 = v300 - 8;
                                                    pcchLength = v301;
                                                    v776 = DirectUI::HAlloc((DirectUI *)v301);
                                                    v303 = (DirectUI *)v776;
                                                    if ( !v776 )
                                                    {
                                                      v298 = v826;
                                                      goto LABEL_480;
                                                    }
                                                    LOBYTE(v302) = 0;
                                                    LOBYTE(v777) = 0;
                                                    v926 = 0x7F1137FAB69605ELL;
                                                    v304 = v299;
                                                    v305 = v776;
                                                    v306 = v301 & 7;
                                                    if ( (v301 & 7) != 0 )
                                                    {
                                                      v782 = -1;
                                                      v786 = 0;
                                                      v307 = 0;
                                                      v308 = 0;
                                                      v309 = 56;
                                                      do
                                                      {
                                                        v310 = *v304;
                                                        if ( v308 >= 4 )
                                                          v307 |= v310 << v309;
                                                        else
                                                          LODWORD(v151) = (v310 << (v309 - 32)) | v151;
                                                        ++v308;
                                                        v309 -= 8;
                                                        ++v304;
                                                      }
                                                      while ( v308 < v306 );
                                                      v334 = v151 ^ 0x92F65A5;
                                                      v335 = v307 ^ 0x699A899C;
                                                      v786 = v151 ^ 0x92F65A5;
                                                      v336 = 0;
                                                      v782 = v307 ^ 0x699A899C;
                                                      if ( (v301 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v336 >= 4 )
                                                          {
                                                            v335 = __ROL4__(v335, 8);
                                                            *v305 = v335;
                                                          }
                                                          else
                                                          {
                                                            v334 = __ROL4__(v334, 8);
                                                            *v305 = v334;
                                                          }
                                                          ++v336;
                                                          ++v305;
                                                        }
                                                        while ( v336 < v306 );
                                                        v334 = v786;
                                                        v335 = v782;
                                                      }
                                                      v337 = v306 - 4;
                                                      if ( v306 - 4 > 0 )
                                                      {
                                                        v338 = v335 >> (8 * (4 - v337)) << (8 * (4 - v337));
                                                        v782 = v338;
                                                        goto LABEL_466;
                                                      }
                                                      v782 = 0;
                                                      v338 = 0;
                                                      if ( v337 >= 0 )
                                                      {
LABEL_466:
                                                        v339 = v301 >> 3;
                                                        if ( v301 >> 3 )
                                                        {
                                                          v340 = HIDWORD(v926);
                                                          v302 = v305 + 7;
                                                          v341 = WORD2(v926);
                                                          v342 = v304 + 2;
                                                          v343 = HIWORD(HIDWORD(v926));
                                                          LODWORD(dwBytes) = HIWORD(HIDWORD(v926));
                                                          LODWORD(v924) = WORD1(v926);
                                                          do
                                                          {
                                                            v344 = *(v342 - 1) | (*(v342 - 2) << 8);
                                                            v345 = v342[2] << 8;
                                                            v346 = *v342;
                                                            v342 += 8;
                                                            v347 = *(v342 - 7) | ((v346 | (v344 << 8)) << 8);
                                                            v348 = v347 ^ v334;
                                                            v349 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v345) << 8)) << 8);
                                                            v350 = v340 ^ v348 ^ v349 ^ v338 ^ 0xAB69605E;
                                                            v351 = (__ROL4__(v350, 10)
                                                                  + v341 * __ROL4__(v350 + 1419157410, 5)) ^ v348;
                                                            v352 = (WORD1(v926) * __ROR4__(v351 + v340, 9)
                                                                  - __ROL4__(v351, 2)) ^ v350;
                                                            v353 = (24670 * (v352 - v341) - (v352 >> 13)) ^ v351;
                                                            v354 = (v343 * __ROL4__(v353 ^ WORD1(v926), 6)
                                                                  - __ROL4__(v353, 2)) ^ v352;
                                                            v355 = (v340 - (v354 ^ 0xAB69605E)) ^ v353;
                                                            v356 = (v924 * (v341 ^ v355)) ^ __ROR4__(v355, 6) ^ v354;
                                                            v357 = (__ROL4__(v356, 2) + 24670
                                                                                      * __ROR4__(v356 + v340, 15)) ^ v355;
                                                            v358 = (v343 * __ROR4__(v357 + 1419157410, 14)
                                                                  - __ROL4__(v357, 8)) ^ v356;
                                                            v359 = __ROR4__(v358, 10) ^ (v341
                                                                                       * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                                            v360 = v358 ^ (v359 >> 10) ^ (WORD1(v926) * (v359 ^ v343));
                                                            v361 = (v343 * (__ROR4__(~v360, 5) + 24670)) ^ v359;
                                                            v362 = v360 ^ (v361 - dwBytes) ^ 0xAB69605E;
                                                            v363 = ((v362 >> 2) + v341 * __ROL4__(v362 ^ dwBytes, 2)) ^ v361;
                                                            v364 = (__ROL4__(v363, 7)
                                                                  + WORD1(v926) * __ROR4__(v363 - v340, 6)) ^ v362;
                                                            v365 = (24670 * (v341 ^ v364) + __ROR4__(v364, 9)) ^ v363;
                                                            v366 = (__ROL4__(v365, 7)
                                                                  + dwBytes * __ROL4__(v365 ^ WORD1(v926), 5)) ^ v364;
                                                            v367 = v365 ^ v366 ^ v340 ^ 0xAB69605E;
                                                            v368 = (v341 * (__ROR4__(v367, 3) - WORD1(v926))) ^ v366;
                                                            v369 = (24670 * __ROR4__(v368 - v340, 1) - __ROR4__(v368, 6)) ^ v367;
                                                            v370 = (__ROL4__(v369, 14)
                                                                  + dwBytes * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                                                            v371 = (v341 * __ROL4__(v370 - 1419157410, 15)
                                                                  - __ROR4__(v370, 14)) ^ v369;
                                                            v372 = (v371 >> 3) ^ (WORD1(v926) * (v371 ^ 0x605E)) ^ v370;
                                                            v373 = 24670 * __ROL4__(v372 ^ v340, 4);
                                                            v374 = __ROL4__(v372, 2);
                                                            v782 = v307 ^ v372;
                                                            v307 = v349;
                                                            v343 = dwBytes;
                                                            v375 = v151 ^ v374 ^ v373;
                                                            LODWORD(v151) = v347;
                                                            v786 = v375 ^ v371;
                                                            *(v302 - 4) = v375 ^ v371;
                                                            v786 = __ROR4__(v786, 8);
                                                            *v302 = v782;
                                                            v782 = __ROR4__(v782, 8);
                                                            *(v302 - 5) = v786;
                                                            v786 = __ROR4__(v786, 8);
                                                            *(v302 - 1) = v782;
                                                            v782 = __ROR4__(v782, 8);
                                                            *(v302 - 6) = v786;
                                                            v786 = __ROR4__(v786, 8);
                                                            *(v302 - 2) = v782;
                                                            v782 = __ROR4__(v782, 8);
                                                            *(v302 - 7) = v786;
                                                            *(v302 - 3) = v782;
                                                            v302 += 8;
                                                            v334 = __ROR4__(v786, 8);
                                                            v338 = __ROR4__(v782, 8);
                                                            v786 = v334;
                                                            v782 = v338;
                                                            --v339;
                                                          }
                                                          while ( v339 );
                                                          LOBYTE(v302) = v777;
                                                          v301 = pcchLength;
                                                          v303 = (DirectUI *)v776;
                                                          v299 = (unsigned __int8 *)v773;
                                                        }
                                                        LODWORD(v151) = 0;
                                                        for ( i = 0LL; i < v301; ++i )
                                                          LOBYTE(v302) = *((_BYTE *)v303 + i) ^ (unsigned __int8)v302;
                                                        if ( (unsigned __int8)v302 == *(_QWORD *)&v299[v301] )
                                                        {
                                                          v298 = v303;
                                                          v873 = v301;
                                                          v377 = v794[0];
                                                          v303 = 0LL;
                                                          v826 = v298;
                                                        }
                                                        else
                                                        {
                                                          v298 = v826;
                                                          v377 = -1073425151;
                                                        }
                                                        if ( v303 )
                                                        {
                                                          DirectUI::HFree(v303, v302);
                                                          v298 = v826;
                                                        }
                                                        if ( v377 >= 0 )
                                                        {
                                                          v378 = v873;
                                                          v379 = v298;
                                                          *(_QWORD *)&v794[1] = v298;
                                                          v4 = 0x10000000;
                                                          v298 = 0LL;
                                                          v816 = v873;
                                                          v826 = 0LL;
                                                          goto LABEL_481;
                                                        }
LABEL_480:
                                                        v378 = v816;
                                                        v4 = -805306367;
                                                        v379 = *(DirectUI **)&v794[1];
LABEL_481:
                                                        v771 = v4;
                                                        if ( v298 )
                                                        {
                                                          v380 = GetProcessHeap();
                                                          HeapFree(v380, 0, v298);
                                                          v378 = v816;
                                                          v826 = 0LL;
                                                        }
                                                        if ( v4 >= 0 )
                                                        {
                                                          LODWORD(dwBytes) = 0;
                                                          v776 = v379;
                                                          if ( v378 >= 4 )
                                                          {
                                                            v381 = *(_DWORD *)v379;
                                                            v382 = RtlULongLongAdd(
                                                                     (unsigned __int64)v379,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v776);
                                                            if ( v382 < 0 )
                                                              goto LABEL_517;
                                                            v382 = RtlUIntAdd(0, v383, (int *)&dwBytes);
                                                            if ( v382 < 0 )
                                                              goto LABEL_517;
                                                            if ( v384 - (int)dwBytes >= v385 )
                                                            {
                                                              v386 = *(unsigned int *)v776;
                                                              v382 = RtlULongLongAdd(
                                                                       (unsigned __int64)v776,
                                                                       v385,
                                                                       (unsigned __int64 *)&v776);
                                                              if ( v382 < 0 )
                                                                goto LABEL_517;
                                                              v382 = RtlUIntAdd(dwBytes, v387, (int *)&dwBytes);
                                                              if ( v382 < 0 )
                                                                goto LABEL_517;
                                                              if ( v388 - (int)dwBytes >= (unsigned int)v386 )
                                                              {
                                                                v382 = RtlUIntAdd(dwBytes, v386, (int *)&dwBytes);
                                                                if ( v382 < 0 )
                                                                  goto LABEL_517;
                                                                v390 = v776;
                                                                if ( (char *)v379 + v389 >= (char *)v776 + v386
                                                                  && (unsigned __int64)v389
                                                                   + (DirectUI *)((char *)v379 - v386)
                                                                   - (DirectUI *)v776 < 8 )
                                                                {
                                                                  v391 = 0LL;
                                                                  v382 = 0;
                                                                  if ( !v776 )
                                                                    goto LABEL_506;
                                                                  v382 = RtlULongLongAdd(
                                                                           (unsigned __int64)v776,
                                                                           (unsigned int)v386,
                                                                           &pcchLength);
                                                                  if ( v382 < 0 )
                                                                    goto LABEL_514;
                                                                  v393 = pcchLength;
                                                                  if ( (unsigned __int64)v390 < pcchLength )
                                                                  {
                                                                    do
                                                                    {
                                                                      v382 = RtlULongLongAdd(
                                                                               (unsigned __int64)v392,
                                                                               4LL,
                                                                               &pcchLength);
                                                                      if ( v382 < 0 )
                                                                        goto LABEL_514;
                                                                      if ( pcchLength > v395 )
                                                                        goto LABEL_509;
                                                                      v396 = RtlUIntAdd(4u, *v394, (int *)&v924);
                                                                      v382 = v396;
                                                                      if ( v396 >= 0 )
                                                                        v398 = v924;
                                                                      v851 = v398;
                                                                      if ( v396 < 0 )
                                                                        goto LABEL_517;
                                                                      v382 = RtlULongLongAdd(
                                                                               v397,
                                                                               v398,
                                                                               (unsigned __int64 *)&v776);
                                                                      if ( v382 < 0 )
                                                                        goto LABEL_517;
                                                                      v392 = v776;
                                                                      if ( (unsigned __int64)v776 > v393 )
                                                                        goto LABEL_509;
                                                                      LODWORD(v151) = v151 + 1;
                                                                    }
                                                                    while ( (unsigned __int64)v776 < v393 );
                                                                  }
                                                                  if ( v392 == (void *)v393 )
                                                                  {
LABEL_506:
                                                                    if ( (_DWORD)v386 )
                                                                    {
                                                                      v399 = GetProcessHeap();
                                                                      v391 = HeapAlloc(v399, 8u, v386);
                                                                      if ( !v391 )
                                                                      {
                                                                        v382 = -1073741801;
                                                                        goto LABEL_514;
                                                                      }
                                                                      v382 = 0;
                                                                    }
                                                                    if ( v390 )
                                                                      memcpy_0(v391, v390, v386);
                                                                    v807 = v391;
                                                                    v806 = __PAIR64__(v386, v151);
LABEL_514:
                                                                    if ( v382 < 0 || v381 == (_DWORD)v806 )
                                                                      goto LABEL_517;
                                                                    goto LABEL_516;
                                                                  }
LABEL_509:
                                                                  v382 = -1073741811;
LABEL_517:
                                                                  v4 = v382 | 0x10000000;
                                                                  goto LABEL_518;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_516:
                                                          v382 = -1073741762;
                                                          goto LABEL_517;
                                                        }
LABEL_519:
                                                        v400 = v836;
                                                        v0 = 0LL;
                                                        if ( v836 )
                                                        {
                                                          v401 = GetProcessHeap();
                                                          HeapFree(v401, 0, v400);
                                                        }
                                                        v402 = v841;
                                                        if ( v841 )
                                                        {
                                                          v403 = (void *)*((_QWORD *)v841 + 1);
                                                          if ( v403 )
                                                          {
                                                            v404 = GetProcessHeap();
                                                            HeapFree(v404, 0, v403);
                                                            v402[1] = 0LL;
                                                          }
                                                          v405 = (void *)v402[3];
                                                          if ( v405 )
                                                          {
                                                            v406 = GetProcessHeap();
                                                            HeapFree(v406, 0, v405);
                                                            v402[3] = 0LL;
                                                          }
                                                          v407 = (void *)v402[5];
                                                          if ( v407 )
                                                          {
                                                            v408 = GetProcessHeap();
                                                            HeapFree(v408, 0, v407);
                                                            v402[5] = 0LL;
                                                          }
                                                          v409 = GetProcessHeap();
                                                          HeapFree(v409, 0, v402);
                                                          v841 = 0LL;
                                                        }
                                                        v410 = (void *)v781;
                                                        if ( v781 )
                                                        {
                                                          v411 = GetProcessHeap();
                                                          HeapFree(v411, 0, v410);
                                                        }
                                                        v412 = v805;
                                                        if ( v805 )
                                                        {
                                                          v413 = GetProcessHeap();
                                                          HeapFree(v413, 0, v412);
                                                        }
                                                        v414 = v780;
                                                        if ( v780 )
                                                        {
                                                          v415 = (void *)*((_QWORD *)v780 + 1);
                                                          if ( v415 )
                                                          {
                                                            v416 = GetProcessHeap();
                                                            HeapFree(v416, 0, v415);
                                                            v414[1] = 0LL;
                                                          }
                                                          v417 = (void *)v414[3];
                                                          if ( v417 )
                                                          {
                                                            v418 = GetProcessHeap();
                                                            HeapFree(v418, 0, v417);
                                                            v414[3] = 0LL;
                                                          }
                                                          v419 = (void *)v414[5];
                                                          if ( v419 )
                                                          {
                                                            v420 = GetProcessHeap();
                                                            HeapFree(v420, 0, v419);
                                                            v414[5] = 0LL;
                                                          }
                                                          v421 = GetProcessHeap();
                                                          HeapFree(v421, 0, v414);
                                                        }
                                                        v422 = *(void **)&v794[1];
                                                        if ( *(_QWORD *)&v794[1] )
                                                        {
                                                          v423 = GetProcessHeap();
                                                          HeapFree(v423, 0, v422);
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        if ( !(_DWORD)v806 )
                                                          goto LABEL_550;
                                                        if ( v807 )
                                                        {
                                                          v805 = v807;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v807,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v805);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                          {
                                                            v424 = v852;
                                                            v425 = v891;
                                                          }
                                                          else
                                                          {
                                                            v425 = (int *)v805;
                                                            v852 = v424;
                                                            if ( !v424 )
                                                              v425 = 0LL;
                                                            v891 = v425;
                                                          }
                                                          if ( v771 < 0 )
                                                            goto LABEL_555;
                                                          if ( v424 != 4 )
                                                            goto LABEL_569;
                                                          v808 = *v425;
                                                        }
                                                        else
                                                        {
                                                          v4 = -1073741811;
                                                          v771 = -1073741811;
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        v4 = v808;
                                                        if ( v808 == -805306333 )
                                                          v4 = -2147024774;
                                                        v771 = v4;
                                                        v808 = v4;
                                                        if ( v4 != -2147024774 && v4 < 0 )
                                                          goto LABEL_555;
                                                        if ( (_DWORD)v806 != 6 )
                                                          goto LABEL_550;
                                                        if ( v807 )
                                                        {
                                                          v426 = v807;
                                                          v776 = v807;
                                                          do
                                                          {
                                                            v771 = RtlULongLongAdd(
                                                                     (unsigned __int64)v426,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v776);
                                                            v4 = v771;
                                                            if ( v771 < 0 )
                                                              goto LABEL_578;
                                                            v771 = RtlULongLongAdd(
                                                                     (unsigned __int64)v776,
                                                                     v427,
                                                                     (unsigned __int64 *)&v776);
                                                            v4 = v771;
                                                            if ( v771 < 0 )
                                                              goto LABEL_578;
                                                            v426 = v776;
                                                          }
                                                          while ( v428 == -1 );
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v776,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                          {
LABEL_578:
                                                            v429 = v854;
                                                            v430 = v892;
                                                            goto LABEL_579;
                                                          }
                                                          v430 = v776;
                                                          v854 = v429;
                                                          if ( !v429 )
                                                            v430 = 0LL;
                                                          v892 = v430;
LABEL_579:
                                                          if ( v4 < 0 )
                                                            goto LABEL_555;
                                                          if ( v429 != 8 )
                                                            goto LABEL_569;
                                                          v897 = *v430;
                                                        }
                                                        else
                                                        {
                                                          v4 = -1073741811;
                                                          v771 = -1073741811;
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        if ( v807 )
                                                        {
                                                          v431 = v807;
                                                          v776 = v807;
                                                          do
                                                          {
                                                            v771 = RtlULongLongAdd(
                                                                     (unsigned __int64)v431,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v776);
                                                            v4 = v771;
                                                            if ( v771 < 0 )
                                                              goto LABEL_593;
                                                            v771 = RtlULongLongAdd(
                                                                     (unsigned __int64)v776,
                                                                     v432,
                                                                     (unsigned __int64 *)&v776);
                                                            v4 = v771;
                                                            if ( v771 < 0 )
                                                              goto LABEL_593;
                                                            v431 = v776;
                                                          }
                                                          while ( (unsigned int)(v433 + 1) < 2 );
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v776,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                          {
LABEL_593:
                                                            v434 = v848;
                                                            v435 = v893;
                                                            goto LABEL_594;
                                                          }
                                                          v435 = v776;
                                                          v848 = v434;
                                                          if ( !v434 )
                                                            v435 = 0LL;
                                                          v893 = v435;
LABEL_594:
                                                          if ( v4 < 0 )
                                                            goto LABEL_555;
                                                          if ( v434 != 4 )
                                                            goto LABEL_569;
                                                          v861 = *v435;
                                                        }
                                                        else
                                                        {
                                                          v4 = -1073741811;
                                                          v771 = -1073741811;
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        if ( !v807 )
                                                        {
                                                          v4 = -1073741811;
                                                          goto LABEL_553;
                                                        }
                                                        v436 = v807;
                                                        v776 = v807;
                                                        while ( 1 )
                                                        {
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v436,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            break;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v776,
                                                                   v437,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            break;
                                                          v436 = v776;
                                                          if ( (unsigned int)(v438 + 1) >= 3 )
                                                          {
                                                            v771 = RtlULongLongAdd(
                                                                     (unsigned __int64)v776,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v776);
                                                            v4 = v771;
                                                            if ( v771 >= 0 )
                                                            {
                                                              v440 = v776;
                                                              v855 = v439;
                                                              if ( !v439 )
                                                                v440 = 0LL;
                                                              v894 = v440;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        v441 = (unsigned int *)v807;
                                                        v776 = v807;
                                                        do
                                                        {
                                                          v442 = *v441;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v441,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            goto LABEL_617;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v776,
                                                                   v442,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            goto LABEL_617;
                                                          v441 = (unsigned int *)v776;
                                                        }
                                                        while ( (unsigned int)(v443 + 1) < 4 );
                                                        v771 = RtlULongLongAdd(
                                                                 (unsigned __int64)v776,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v776);
                                                        v4 = v771;
                                                        if ( v771 < 0 )
                                                        {
LABEL_617:
                                                          v444 = v857;
                                                          v445 = v895;
                                                          goto LABEL_618;
                                                        }
                                                        v445 = (unsigned int *)v776;
                                                        v857 = v444;
                                                        if ( !v444 )
                                                          v445 = 0LL;
                                                        v895 = v445;
LABEL_618:
                                                        if ( v4 < 0 )
                                                        {
                                                          v446 = v858;
                                                        }
                                                        else
                                                        {
                                                          if ( v444 != 4 )
                                                            goto LABEL_569;
                                                          v446 = *v445;
                                                          v858 = *v445;
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_555;
                                                        v447 = (unsigned int *)v807;
                                                        v776 = v807;
                                                        do
                                                        {
                                                          v448 = *v447;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v447,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            goto LABEL_631;
                                                          v771 = RtlULongLongAdd(
                                                                   (unsigned __int64)v776,
                                                                   v448,
                                                                   (unsigned __int64 *)&v776);
                                                          v4 = v771;
                                                          if ( v771 < 0 )
                                                            goto LABEL_631;
                                                          v447 = (unsigned int *)v776;
                                                        }
                                                        while ( (unsigned int)(v451 + 1) < 5 );
                                                        v771 = RtlULongLongAdd(
                                                                 (unsigned __int64)v776,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v776);
                                                        v4 = v771;
                                                        if ( v771 < 0 )
                                                        {
LABEL_631:
                                                          v452 = v860;
                                                          v453 = v896;
                                                          goto LABEL_632;
                                                        }
                                                        v453 = v776;
                                                        v860 = v452;
                                                        if ( !v452 )
                                                          v453 = 0LL;
                                                        v896 = v453;
LABEL_632:
                                                        if ( v4 < 0 )
                                                        {
                                                          v454 = v837;
LABEL_636:
                                                          if ( v4 < 0 )
                                                            goto LABEL_555;
                                                          if ( v876 == v897 )
                                                          {
                                                            v834 = v861;
                                                            v829 = v446;
                                                            v817 = v454;
                                                            if ( v446 > 4 || v449 > 4 )
                                                            {
                                                              v4 = -2147024774;
                                                              v771 = -2147024774;
                                                              goto LABEL_555;
                                                            }
                                                            memcpy_0(v872, v450, v449);
                                                            if ( v808 )
                                                              v4 = v808;
LABEL_553:
                                                            v771 = v4;
LABEL_555:
                                                            v6 = j;
                                                            goto LABEL_95;
                                                          }
LABEL_550:
                                                          v4 = -1073425151;
                                                          goto LABEL_553;
                                                        }
                                                        if ( v452 == 4 )
                                                        {
                                                          v454 = *v453;
                                                          v837 = *v453;
                                                          goto LABEL_636;
                                                        }
LABEL_569:
                                                        v4 = -1073741789;
                                                        goto LABEL_553;
                                                      }
                                                      v334 = v334 >> (-8 * v337) << (-8 * v337);
                                                    }
                                                    else
                                                    {
                                                      v307 = -1;
                                                      v334 = 0;
                                                      v338 = 0;
                                                      v782 = 0;
                                                    }
                                                    v786 = v334;
                                                    goto LABEL_466;
                                                  }
                                                  if ( v280 )
                                                  {
                                                    *(_DWORD *)v296 = v278;
                                                    v311 = GetProcessHeap();
                                                    v312 = HeapAlloc(v311, 8u, v278);
                                                    if ( !v312 )
                                                    {
                                                      v281 = -1073741801;
                                                      LODWORD(v151) = 0;
                                                      goto LABEL_433;
                                                    }
                                                    v296[1] = v312;
                                                    memcpy_0(v312, (const void *)v280, v278);
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v296 = 0;
                                                    v296[1] = 0LL;
                                                  }
                                                  if ( v284 )
                                                  {
                                                    *((_DWORD *)v296 + 4) = v151;
                                                    v313 = v151;
                                                    v314 = GetProcessHeap();
                                                    v315 = HeapAlloc(v314, 8u, v151);
                                                    LODWORD(v151) = 0;
                                                    if ( !v315 )
                                                      goto LABEL_426;
                                                    v296[3] = v315;
                                                    memcpy_0(v315, (const void *)v284, v313);
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v151) = 0;
                                                    *((_DWORD *)v296 + 4) = 0;
                                                    v296[3] = 0LL;
                                                  }
                                                  v316 = (const void *)pcchLength;
                                                  if ( !pcchLength )
                                                  {
                                                    *((_DWORD *)v296 + 8) = 0;
                                                    v296[5] = 0LL;
                                                    goto LABEL_432;
                                                  }
                                                  *((_DWORD *)v296 + 8) = v289;
                                                  v317 = GetProcessHeap();
                                                  v318 = HeapAlloc(v317, 8u, v289);
                                                  if ( v318 )
                                                  {
                                                    v296[5] = v318;
                                                    memcpy_0(v318, v316, v289);
LABEL_432:
                                                    v776 = v296;
                                                    v281 = 0;
                                                    v296 = 0LL;
LABEL_433:
                                                    if ( v296 )
                                                    {
                                                      v319 = (void *)v296[1];
                                                      if ( v319 )
                                                      {
                                                        v320 = GetProcessHeap();
                                                        HeapFree(v320, 0, v319);
                                                        v296[1] = 0LL;
                                                      }
                                                      v321 = (void *)v296[3];
                                                      if ( v321 )
                                                      {
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v321);
                                                        v296[3] = 0LL;
                                                      }
                                                      v323 = (void *)v296[5];
                                                      if ( v323 )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, v323);
                                                        v296[5] = 0LL;
                                                      }
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v296);
                                                    }
                                                    goto LABEL_441;
                                                  }
LABEL_426:
                                                  v281 = -1073741801;
                                                  goto LABEL_433;
                                                }
                                              }
                                            }
                                          }
                                          v281 = -1073741762;
                                        }
                                      }
LABEL_406:
                                      LODWORD(v151) = 0;
                                      goto LABEL_407;
                                    }
                                    v4 = -2147467259;
                                  }
                                  v771 = v4;
                                  goto LABEL_361;
                                }
LABEL_95:
                                v5 = v775;
LABEL_96:
                                v778 = 0LL;
                                v69 = lpMem;
                                if ( lpMem )
                                {
                                  v70 = GetProcessHeap();
                                  HeapFree(v70, 0, v69);
                                  lpMem = 0LL;
                                }
                                v806 = 0LL;
                                v71 = v807;
                                if ( v807 )
                                {
                                  v72 = GetProcessHeap();
                                  HeapFree(v72, 0, v71);
                                  v807 = 0LL;
                                }
                                if ( v5 )
                                {
                                  v73 = GetProcessHeap();
                                  HeapFree(v73, 0, v5);
                                }
                                if ( v6 )
                                {
                                  v74 = GetProcessHeap();
                                  HeapFree(v74, 0, v6);
                                }
                                if ( v4 < 0 )
                                {
                                  v1 = v793;
                                  goto LABEL_1043;
                                }
                                if ( !v817 )
                                {
LABEL_678:
                                  v477 = v834;
                                  v1 = v793;
                                  v912 = v829;
                                  v859 = (int *)v872;
                                  v801 = (void *)v0;
                                  goto LABEL_1044;
                                }
                                v822 = 0;
                                v791 = 0LL;
                                v75 = 0LL;
                                v792 = 0LL;
                                v76 = 0LL;
                                v830 = 0LL;
                                v831 = 0LL;
                                v898 = &unk_1805F9890;
                                v877 = 160LL;
                                v77 = GetProcessHeap();
                                v78 = HeapAlloc(v77, 8u, 0xA0uLL);
                                v79 = v78;
                                if ( !v78 )
                                  goto LABEL_669;
                                memcpy_0(v78, v898, v877);
                                v80 = (unsigned int)v877;
                                v75 = v79;
                                v775 = v79;
                                v899 = &unk_1805F9880;
                                v878 = 8LL;
                                v81 = GetProcessHeap();
                                v82 = HeapAlloc(v81, 8u, 8uLL);
                                v83 = v82;
                                if ( !v82 )
                                  goto LABEL_669;
                                memcpy_0(v82, v899, v878);
                                v84 = v878;
                                v76 = v83;
                                v776 = v83;
                                v884 = __rdtsc();
                                LODWORD(dwBytes) = 0;
                                if ( (int)RtlUIntAdd(4u, 4, (int *)&v924) < 0 )
                                  goto LABEL_668;
                                v818 = v924;
                                if ( (int)RtlUIntAdd(0, v924, (int *)&dwBytes) < 0 )
                                  goto LABEL_668;
                                if ( (int)RtlUIntAdd(v85, v80, (int *)&v924) < 0 )
                                  goto LABEL_668;
                                v818 = v924;
                                v86 = RtlUIntAdd(dwBytes, v924, (int *)&dwBytes);
                                if ( (v88 | v86) < 0 )
                                  goto LABEL_668;
                                if ( (int)RtlUIntAdd(v87, v84, (int *)&v924) < 0 )
                                  goto LABEL_668;
                                v818 = v924;
                                v89 = RtlUIntAdd(dwBytes, v924, (int *)&dwBytes);
                                if ( (v91 | v89) < 0 )
                                  goto LABEL_668;
                                if ( (int)RtlUIntAdd(v90, 8, (int *)&v924) < 0 )
                                  goto LABEL_668;
                                v818 = v924;
                                v92 = RtlUIntAdd(dwBytes, v924, (int *)&dwBytes);
                                if ( (v93 | v92) < 0 )
                                  goto LABEL_668;
                                HIDWORD(v791) = dwBytes;
                                v94 = dwBytes;
                                v95 = GetProcessHeap();
                                v96 = HeapAlloc(v95, 8u, v94);
                                if ( !v96 )
                                  goto LABEL_668;
                                v792 = v96;
                                LODWORD(v791) = 0;
                                v862 = 4;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v800) < 0
                                  || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v791)) )
                                {
                                  goto LABEL_668;
                                }
                                v99 = v800;
                                *v97 = v98;
                                *v99 = v862;
                                v100 = v791 + 1;
                                LODWORD(v791) = v791 + 1;
                                if ( (_DWORD)v80 )
                                {
                                  if ( !v792 )
                                  {
                                    if ( (int)RtlUIntAdd(v98, v80, (int *)&v924) < 0 )
                                      goto LABEL_668;
                                    v864 = v924;
                                    if ( (int)RtlUIntAdd(HIDWORD(v791), v924, (int *)&v791 + 1) < 0 )
                                      goto LABEL_668;
                                    v100 = v791 + 1;
                                    LODWORD(v791) = v791 + 1;
                                    goto LABEL_650;
                                  }
                                  v455 = (int *)v792;
                                  *(_QWORD *)&v794[1] = v792;
                                  if ( v100 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v455, (int *)&v924) >= 0 )
                                    {
                                      v864 = v924;
                                      if ( (int)RtlULongLongAdd(v456, (unsigned int)v924, (unsigned __int64 *)&v794[1]) < 0 )
                                        break;
                                      v455 = *(int **)&v794[1];
                                      if ( v458 + 1 >= v457 )
                                        goto LABEL_645;
                                    }
                                    goto LABEL_668;
                                  }
LABEL_645:
                                  v459 = RtlULongLongAdd((unsigned __int64)v455, 4LL, (unsigned __int64 *)&v800);
                                  if ( v459 < 0 || (char *)v460 + v80 + 4 > (char *)v792 + HIDWORD(v791) )
                                    goto LABEL_668;
                                  v461 = v800;
                                  *v460 = v80;
                                  memcpy_0(v461, v79, v80);
                                  v98 = 4;
                                  v100 = v791 + 1;
                                  LODWORD(v791) = v791 + 1;
                                }
                                else
                                {
                                  v459 = -1073741811;
                                }
                                if ( v459 < 0 )
                                  goto LABEL_668;
LABEL_650:
                                if ( v84 )
                                {
                                  if ( !v792 )
                                  {
                                    if ( (int)RtlUIntAdd(v98, v84, (int *)&v924) < 0 )
                                      goto LABEL_668;
                                    v865 = v924;
                                    if ( (int)RtlUIntAdd(HIDWORD(v791), v924, (int *)&v791 + 1) < 0 )
                                      goto LABEL_668;
                                    v100 = v791 + 1;
                                    LODWORD(v791) = v791 + 1;
                                    goto LABEL_665;
                                  }
                                  v463 = (int *)v792;
                                  *(_QWORD *)&v794[1] = v792;
                                  if ( v100 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v463, (int *)&v924) >= 0 )
                                    {
                                      v865 = v924;
                                      if ( (int)RtlULongLongAdd(v464, (unsigned int)v924, (unsigned __int64 *)&v794[1]) < 0 )
                                        break;
                                      v463 = *(int **)&v794[1];
                                      if ( v466 + 1 >= v465 )
                                        goto LABEL_659;
                                    }
                                    goto LABEL_668;
                                  }
LABEL_659:
                                  v467 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v800);
                                  if ( v467 < 0 || (char *)v468 + v84 + 4 > (char *)v792 + HIDWORD(v791) )
                                    goto LABEL_668;
                                  v469 = v800;
                                  *v468 = v84;
                                  memcpy_0(v469, v83, v84);
                                  v100 = v791 + 1;
                                  LODWORD(v791) = v791 + 1;
                                }
                                else
                                {
                                  v467 = -1073741811;
                                }
                                if ( v467 < 0 )
                                  goto LABEL_668;
                                v462 = 4;
LABEL_665:
                                v889 = v884;
                                if ( v792 )
                                {
                                  v478 = (int *)v792;
                                  *(_QWORD *)&v794[1] = v792;
                                  if ( v100 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v478, (int *)&v924) >= 0 )
                                    {
                                      v843 = v924;
                                      if ( (int)RtlULongLongAdd(v479, (unsigned int)v924, (unsigned __int64 *)&v794[1]) < 0 )
                                        break;
                                      v478 = *(int **)&v794[1];
                                      if ( v481 + 1 >= v480 )
                                        goto LABEL_683;
                                    }
                                    goto LABEL_668;
                                  }
LABEL_683:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v478, 4LL, (unsigned __int64 *)&v800) < 0
                                    || v482 + 3 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
                                  {
                                    goto LABEL_668;
                                  }
                                  v483 = v800;
                                  *v482 = 8;
                                  *v483 = v889;
                                }
                                else
                                {
                                  if ( (int)RtlUIntAdd(v462, 8, (int *)&v924) < 0 )
                                    goto LABEL_668;
                                  v843 = v924;
                                  if ( (int)RtlUIntAdd(HIDWORD(v791), v924, (int *)&v791 + 1) < 0 )
                                    goto LABEL_668;
                                }
                                LODWORD(v791) = v791 + 1;
                                if ( (int)RtlUIntAdd(v470, v470, (int *)&v924) >= 0 )
                                {
                                  v844 = v924;
                                  v794[0] = v924;
                                  if ( (int)RtlUIntAdd(v484, 8, (int *)&v924) >= 0 )
                                  {
                                    v844 = v924;
                                    if ( (int)RtlUIntAdd(v485, v924, v794) >= 0 )
                                    {
                                      v0 = 0LL;
                                      v836 = 0LL;
                                      LODWORD(v924) = 0;
                                      v486 = 0LL;
                                      pcchLength = 0LL;
                                      v487 = 0LL;
                                      v796 = 0;
                                      v488 = 0;
                                      v801 = 0LL;
                                      *(_QWORD *)&v794[1] = 0LL;
                                      v821 = 0;
                                      v842 = 0LL;
                                      v780 = 0LL;
                                      v869 = __rdtsc();
                                      v804 = 8;
                                      v489 = RtlUIntAdd(8u, SHIDWORD(v791), (int *)&v804);
                                      if ( v489 >= 0 )
                                      {
                                        v490 = (v804 + 7) & 0xFFFFFFF8;
                                        if ( v490 >= v804 )
                                        {
                                          v804 = (v804 + 7) & 0xFFFFFFF8;
                                          v491 = v490;
                                          v492 = GetProcessHeap();
                                          v493 = (unsigned __int8 *)HeapAlloc(v492, 8u, v491);
                                          if ( v493 )
                                          {
                                            v781 = (size_t)v493;
                                            *(_DWORD *)v493 = v791;
                                            v489 = RtlULongLongAdd((unsigned __int64)v493, 4LL, &v781);
                                            if ( v489 >= 0 )
                                            {
                                              v495 = v781;
                                              *(_DWORD *)v781 = HIDWORD(v791);
                                              v489 = RtlULongLongAdd(v495, v494, &v781);
                                              if ( v489 >= 0 )
                                              {
                                                *(_QWORD *)&v493[v804 - 8] = v869;
                                                memcpy_0((void *)v781, v792, HIDWORD(v791));
                                                v488 = v804;
                                                v487 = v493;
                                                v836 = v493;
                                                v493 = 0LL;
                                              }
                                            }
                                            if ( v493 )
                                            {
                                              v496 = GetProcessHeap();
                                              HeapFree(v496, 0, v493);
                                            }
                                          }
                                          else
                                          {
                                            v489 = -1073741801;
                                          }
                                        }
                                        else
                                        {
                                          v489 = -1073741675;
                                        }
                                      }
                                      v497 = v489 | 0x10000000;
                                      if ( v497 < 0 )
                                        goto LABEL_997;
                                      v903 = 0LL;
                                      v904 = 0LL;
                                      v905 = 0LL;
                                      v906 = 0LL;
                                      v868 = 0LL;
                                      v902 = 0LL;
                                      if ( v487 )
                                      {
                                        v499 = v488;
                                        v835 = v488;
                                        if ( v488
                                          && (v500 = DirectUI::HAlloc((DirectUI *)(v488 + 8LL)),
                                              v799 = v500,
                                              (v501 = v500) != 0LL) )
                                        {
                                          v502 = 0;
                                          v503 = 0LL;
                                          LOBYTE(v777) = 0;
                                          if ( v499 )
                                          {
                                            do
                                              v502 ^= v487[v503++];
                                            while ( v503 < v499 );
                                            LOBYTE(v777) = v502;
                                          }
                                          v789 = 0;
                                          j = (void *)0xC81ECB17B1B54A58LL;
                                          v504 = -1;
                                          v785 = -1;
                                          LODWORD(dwBytes) = 0;
                                          v505 = v487;
                                          LODWORD(v926) = 0;
                                          v506 = v500;
                                          v507 = 0;
                                          v508 = v499 & 7;
                                          if ( (v499 & 7) != 0 )
                                          {
                                            LODWORD(v926) = 0;
                                            v509 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v510 = 0;
                                            v511 = 56;
                                            do
                                            {
                                              v512 = v505 + 1;
                                              v513 = *v505;
                                              v805 = v512;
                                              if ( v507 >= 4 )
                                                v509 |= v513 << v511;
                                              else
                                                v510 |= v513 << (v511 - 32);
                                              ++v507;
                                              v511 -= 8;
                                              v505 = (unsigned __int8 *)v805;
                                            }
                                            while ( v507 < v508 );
                                            LODWORD(v926) = v510;
                                            LODWORD(dwBytes) = v509;
                                            v514 = v509 ^ 0x42F6B18D;
                                            v507 = v510 ^ 0xB17A307A;
                                            v785 = v514;
                                            v789 = v510 ^ 0xB17A307A;
                                            v515 = 0;
                                            if ( (v499 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v515 >= 4 )
                                                {
                                                  v514 = __ROL4__(v514, 8);
                                                  *v506 = v514;
                                                }
                                                else
                                                {
                                                  v507 = __ROL4__(v507, 8);
                                                  *v506 = v507;
                                                }
                                                ++v515;
                                                ++v506;
                                              }
                                              while ( v515 < v508 );
                                              v507 = v789;
                                              v514 = v785;
                                            }
                                            v516 = v508 - 4;
                                            if ( v516 <= 0 )
                                            {
                                              v504 = 0;
                                              v785 = 0;
                                              if ( v516 < 0 )
                                              {
                                                v507 = (unsigned int)v507 >> (-8 * v516) << (-8 * v516);
                                                v789 = v507;
                                              }
                                            }
                                            else
                                            {
                                              v504 = v514 >> (8 * (4 - v516)) << (8 * (4 - v516));
                                              v785 = v504;
                                            }
                                          }
                                          v517 = v499 >> 3;
                                          if ( v499 >> 3 )
                                          {
                                            v518 = v506 + 7;
                                            v519 = WORD2(j);
                                            v520 = v505 + 2;
                                            v521 = dwBytes;
                                            v522 = v926;
                                            v523 = HIWORD(HIDWORD(j));
                                            do
                                            {
                                              v524 = *(v520 - 1) | (*(v520 - 2) << 8);
                                              v525 = v520[2] << 8;
                                              v526 = *v520;
                                              v520 += 8;
                                              v527 = *(v520 - 7) | ((v526 | (v524 << 8)) << 8);
                                              v528 = *(v520 - 3) | ((*(v520 - 4) | ((*(v520 - 5) | v525) << 8)) << 8);
                                              v529 = v528 ^ v504;
                                              v530 = v527 ^ HIDWORD(j) ^ (v529 - 19032) ^ v507;
                                              v531 = (__ROR4__(v530, 7) + WORD1(j) * __ROR4__(v530 ^ HIDWORD(j), 15)) ^ v529;
                                              v532 = (v519 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
                                              v533 = (__ROL4__(v532, 5) + v523 * __ROL4__(v519 ^ v532, 4)) ^ v531;
                                              v534 = (HIDWORD(j) - (v533 ^ 0xB1B54A58)) ^ v532;
                                              v535 = (WORD1(j) * (v534 - 19032) - (v534 >> 6)) ^ v533;
                                              v536 = (19032 * (v519 ^ __ROR4__(v535, 15))) ^ v534;
                                              v537 = (v519 * (v523 + __ROR4__(~v536, 3))) ^ v535;
                                              v538 = (v537 - HIDWORD(j) - 19032) ^ v536;
                                              v539 = (WORD1(j) * (v523 ^ v538)) ^ __ROR4__(v538, 10) ^ v537;
                                              v540 = __ROR4__(v539, 3) ^ (v519 * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
                                              v541 = (19032 * (__ROR4__(v540, 15) - v523)) ^ v539;
                                              v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - v519, 3)) ^ (v541 >> 1) ^ (19032 * (v523 ^ v541)) ^ v540;
                                              v543 = (WORD1(j) * (v542 - v519) - (v542 >> 13)) ^ v541;
                                              v544 = __ROR4__(v543, 11) ^ (v519 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                                              v545 = (v544 - v523 + 1313519016) ^ v543;
                                              v546 = (19032 * (WORD1(j) ^ v545) - __ROR4__(v545, 7)) ^ v544;
                                              v547 = (WORD1(j) * __ROL4__(v523 ^ v546, 4) - __ROR4__(v546, 16)) ^ v545;
                                              v548 = (__ROR4__(v547, 4) + v519 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                                              v549 = __ROR4__(v548, 9) ^ (v523 * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                                              v550 = (19032 * __ROL4__(v549 ^ HIDWORD(j), 8) - __ROL4__(v549, 2)) ^ v548;
                                              v551 = (WORD1(j) * __ROR4__(HIDWORD(j) - v550, 11) - __ROR4__(v550, 12)) ^ v549;
                                              v552 = (v551 >> 8) ^ (v519 * (WORD1(j) ^ v551)) ^ v550;
                                              v789 = v522 ^ v552;
                                              v522 = v527;
                                              v785 = v551 ^ v552 ^ v521 ^ HIDWORD(j) ^ 0xB1B54A58;
                                              v521 = v528;
                                              *(v518 - 4) = v789;
                                              v789 = __ROR4__(v789, 8);
                                              *v518 = v785;
                                              v518 += 8;
                                              v785 = __ROR4__(v785, 8);
                                              *(v518 - 13) = v789;
                                              v789 = __ROR4__(v789, 8);
                                              *(v518 - 9) = v785;
                                              v785 = __ROR4__(v785, 8);
                                              *(v518 - 14) = v789;
                                              v789 = __ROR4__(v789, 8);
                                              *(v518 - 10) = v785;
                                              v785 = __ROR4__(v785, 8);
                                              *(v518 - 15) = v789;
                                              *(v518 - 11) = v785;
                                              v507 = __ROR4__(v789, 8);
                                              v504 = __ROR4__(v785, 8);
                                              v789 = v507;
                                              v785 = v504;
                                              --v517;
                                            }
                                            while ( v517 );
                                            v486 = v801;
                                            v502 = v777;
                                            v0 = (unsigned __int64)v801;
                                            v4 = v771;
                                            v499 = v835;
                                            v501 = (char *)v799;
                                          }
                                          v553 = v499 + 8;
                                          *(_QWORD *)&v501[v499] = v502;
                                          v868 = v501;
                                          v902 = v499 + 8;
                                          v903 = &qword_1805F9888;
                                          v904 = 8LL;
                                          v906 = 160LL;
                                          v905 = xmmword_1805F97E0;
                                          v554 = GetProcessHeap();
                                          v555 = HeapAlloc(v554, 8u, 0x30uLL);
                                          v556 = v555;
                                          if ( v555 )
                                          {
                                            *v555 = v553;
                                            v557 = GetProcessHeap();
                                            v558 = HeapAlloc(v557, 8u, v553);
                                            if ( !v558 )
                                              goto LABEL_733;
                                            *((_QWORD *)v556 + 1) = v558;
                                            memcpy_0(v558, v501, v553);
                                            v556[4] = 160;
                                            v559 = GetProcessHeap();
                                            v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                                            if ( !v560 )
                                              goto LABEL_733;
                                            *((_QWORD *)v556 + 3) = v560;
                                            *v560 = xmmword_1805F97E0[0];
                                            v560[1] = xmmword_1805F97E0[1];
                                            v560[2] = xmmword_1805F97E0[2];
                                            v560[3] = xmmword_1805F97E0[3];
                                            v560[4] = xmmword_1805F97E0[4];
                                            v560[5] = xmmword_1805F97E0[5];
                                            v560[6] = xmmword_1805F97E0[6];
                                            v560[7] = xmmword_1805F97E0[7];
                                            v560[8] = xmmword_1805F97E0[8];
                                            v560[9] = xmmword_1805F97E0[9];
                                            v556[8] = 8;
                                            v561 = GetProcessHeap();
                                            v562 = HeapAlloc(v561, 8u, 8uLL);
                                            if ( v562 )
                                            {
                                              *((_QWORD *)v556 + 5) = v562;
                                              v0 = (unsigned __int64)v556;
                                              *v562 = qword_1805F9888;
                                              v498 = 0;
                                              v556 = 0LL;
                                            }
                                            else
                                            {
LABEL_733:
                                              v498 = -1073741801;
                                            }
                                            if ( v556 )
                                            {
                                              v563 = (void *)*((_QWORD *)v556 + 1);
                                              if ( v563 )
                                              {
                                                v564 = GetProcessHeap();
                                                HeapFree(v564, 0, v563);
                                                *((_QWORD *)v556 + 1) = 0LL;
                                              }
                                              v565 = (void *)*((_QWORD *)v556 + 3);
                                              if ( v565 )
                                              {
                                                v566 = GetProcessHeap();
                                                HeapFree(v566, 0, v565);
                                                *((_QWORD *)v556 + 3) = 0LL;
                                              }
                                              v567 = (void *)*((_QWORD *)v556 + 5);
                                              if ( v567 )
                                              {
                                                v568 = GetProcessHeap();
                                                HeapFree(v568, 0, v567);
                                                *((_QWORD *)v556 + 5) = 0LL;
                                              }
                                              v569 = GetProcessHeap();
                                              HeapFree(v569, 0, v556);
                                            }
                                          }
                                          else
                                          {
                                            v498 = -1073741801;
                                          }
                                          if ( v498 >= 0 )
                                          {
                                            v842 = (LPVOID)v0;
                                            v0 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v498 = -1073741823;
                                        }
                                        v570 = v868;
                                        if ( v868 )
                                        {
                                          v571 = GetProcessHeap();
                                          HeapFree(v571, 0, v570);
                                          v868 = 0LL;
                                        }
                                        if ( v0 )
                                        {
                                          v572 = *(void **)(v0 + 8);
                                          if ( v572 )
                                          {
                                            v573 = GetProcessHeap();
                                            HeapFree(v573, 0, v572);
                                            *(_QWORD *)(v0 + 8) = 0LL;
                                          }
                                          v574 = *(void **)(v0 + 24);
                                          if ( v574 )
                                          {
                                            v575 = GetProcessHeap();
                                            HeapFree(v575, 0, v574);
                                            *(_QWORD *)(v0 + 24) = 0LL;
                                          }
                                          v576 = *(void **)(v0 + 40);
                                          if ( v576 )
                                          {
                                            v577 = GetProcessHeap();
                                            HeapFree(v577, 0, v576);
                                            *(_QWORD *)(v0 + 40) = 0LL;
                                          }
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, (LPVOID)v0);
                                        }
                                      }
                                      else
                                      {
                                        v498 = -1073741811;
                                      }
                                      v497 = v498 | 0x10000000;
                                      if ( v497 < 0 )
                                      {
                                        v0 = 0LL;
                                        goto LABEL_997;
                                      }
                                      v579 = (const void **)v842;
                                      LODWORD(dwBytes) = 4;
                                      v0 = 0LL;
                                      v580 = RtlUIntAdd(4u, *(_DWORD *)v842, (int *)&dwBytes);
                                      if ( v580 < 0
                                        || (v580 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v580 < 0)
                                        || (v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 4), (int *)&dwBytes), v580 < 0)
                                        || (v580 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v580 < 0) )
                                      {
                                        v581 = v819;
                                      }
                                      else
                                      {
                                        v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 8), (int *)&dwBytes);
                                        v581 = v819;
                                        if ( v580 >= 0 )
                                          v581 = dwBytes;
                                        v819 = v581;
                                      }
                                      if ( v580 < 0 )
                                      {
                                        v585 = v780;
                                      }
                                      else
                                      {
                                        v582 = v581;
                                        v583 = GetProcessHeap();
                                        v584 = HeapAlloc(v583, 8u, v582);
                                        if ( v584 )
                                        {
                                          v589 = *(_DWORD *)v579;
                                          j = v584;
                                          *v584 = v589;
                                          v580 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (unsigned __int64 *)&j);
                                          if ( v580 < 0 )
                                            goto LABEL_779;
                                          memcpy_0(j, v579[1], *(unsigned int *)v579);
                                          v580 = RtlULongLongAdd(
                                                   (unsigned __int64)j,
                                                   *(unsigned int *)v579,
                                                   (unsigned __int64 *)&j);
                                          if ( v580 < 0 )
                                            goto LABEL_779;
                                          v590 = j;
                                          *(_DWORD *)j = *((_DWORD *)v579 + 4);
                                          v580 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&j);
                                          if ( v580 < 0
                                            || (memcpy_0(j, v579[3], *((unsigned int *)v579 + 4)),
                                                v580 = RtlULongLongAdd(
                                                         (unsigned __int64)j,
                                                         *((unsigned int *)v579 + 4),
                                                         (unsigned __int64 *)&j),
                                                v580 < 0)
                                            || (v591 = j,
                                                *(_DWORD *)j = *((_DWORD *)v579 + 8),
                                                v580 = RtlULongLongAdd(
                                                         (unsigned __int64)v591,
                                                         4LL,
                                                         (unsigned __int64 *)&j),
                                                v580 < 0)
                                            || (memcpy_0(j, v579[5], *((unsigned int *)v579 + 8)),
                                                v580 = RtlULongLongAdd(
                                                         (unsigned __int64)j,
                                                         *((unsigned int *)v579 + 8),
                                                         (unsigned __int64 *)&j),
                                                v580 < 0) )
                                          {
LABEL_779:
                                            v585 = v780;
                                          }
                                          else
                                          {
                                            v585 = v584;
                                            v780 = v584;
                                            v584 = 0LL;
                                            LODWORD(v924) = v819;
                                          }
                                          if ( v584 )
                                          {
                                            v592 = GetProcessHeap();
                                            HeapFree(v592, 0, v584);
                                          }
                                        }
                                        else
                                        {
                                          v585 = v780;
                                          v580 = -1073741801;
                                        }
                                        v0 = 0LL;
                                      }
                                      v497 = v580 | 0x10000000;
                                      if ( v497 < 0 )
                                        goto LABEL_998;
                                      v907 = 0LL;
                                      v863 = 0;
                                      v908 = 0LL;
                                      v845 = 0;
                                      v820 = 8;
                                      v586 = RtlUIntAdd(8u, v794[0], (int *)&v820);
                                      v497 = v586 | 0x10000000;
                                      if ( v586 >= 0 )
                                      {
                                        v588 = (v820 + 7) & 0xFFFFFFF8;
                                        if ( v588 >= v820 )
                                        {
                                          v833 = (v820 + 7) & 0xFFFFFFF8;
                                          v593 = RtlUIntAdd(v588, v587, (int *)&v833);
                                          v594 = v828;
                                          v497 = v593;
                                          if ( v593 >= 0 )
                                            v594 = v833;
                                          v828 = v594;
                                        }
                                        else
                                        {
                                          v497 = -1073741675;
                                        }
                                        if ( v497 < 0 )
                                          goto LABEL_998;
                                        if ( !v792 || (unsigned int)v791 <= 1 )
                                          goto LABEL_797;
                                        v595 = (unsigned int *)v792;
                                        v596 = 0;
                                        j = v792;
                                        do
                                        {
                                          v597 = *v595;
                                          v497 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (unsigned __int64 *)&j);
                                          if ( v497 < 0 )
                                          {
                                            v0 = 0LL;
                                            goto LABEL_799;
                                          }
                                          v598 = RtlULongLongAdd((unsigned __int64)j, v597, (unsigned __int64 *)&j);
                                          v0 = 0LL;
                                          v497 = v598;
                                          if ( v598 < 0 )
                                            goto LABEL_799;
                                          v595 = (unsigned int *)j;
                                          ++v596;
                                        }
                                        while ( !v596 );
                                        v599 = *(_DWORD *)j;
                                        v497 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                        if ( v497 >= 0 )
                                        {
                                          v600 = j;
                                          v863 = v599;
                                          if ( !v599 )
                                            v600 = 0LL;
                                          v907 = v600;
                                        }
LABEL_799:
                                        if ( v497 < 0 )
                                          goto LABEL_998;
                                        if ( (unsigned int)v791 > 2 )
                                        {
                                          v601 = (unsigned int *)v792;
                                          v602 = 0;
                                          j = v792;
                                          do
                                          {
                                            v603 = *v601;
                                            v497 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (unsigned __int64 *)&j);
                                            if ( v497 < 0 )
                                            {
                                              v0 = 0LL;
                                              goto LABEL_810;
                                            }
                                            v605 = RtlULongLongAdd((unsigned __int64)j, v603, (unsigned __int64 *)&j);
                                            v0 = 0LL;
                                            v497 = v605;
                                            if ( v605 < 0 )
                                              goto LABEL_810;
                                            v601 = (unsigned int *)j;
                                            ++v602;
                                          }
                                          while ( v602 < 2 );
                                          v606 = *(_DWORD *)j;
                                          v497 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                          if ( v497 >= 0 )
                                          {
                                            v607 = j;
                                            v845 = v606;
                                            if ( !v606 )
                                              v607 = 0LL;
                                            v908 = v607;
                                          }
LABEL_810:
                                          if ( v497 < 0 )
                                            goto LABEL_998;
                                          LODWORD(dwBytes) = 4;
                                          v497 = RtlUIntAdd(4u, v604, (int *)&dwBytes);
                                          if ( v497 < 0
                                            || (v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v497 < 0)
                                            || (v497 = RtlUIntAdd(dwBytes, v608, (int *)&dwBytes), v497 < 0)
                                            || (v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v497 < 0) )
                                          {
                                            v610 = v832;
                                          }
                                          else
                                          {
                                            v497 = RtlUIntAdd(dwBytes, v609, (int *)&dwBytes);
                                            v610 = v832;
                                            if ( v497 >= 0 )
                                              v610 = dwBytes;
                                            v832 = v610;
                                          }
                                          if ( v497 < 0 )
                                            goto LABEL_998;
                                          if ( v610 > 0x400000 )
                                          {
                                            v497 = -2147418113;
LABEL_998:
                                            v742 = v836;
                                            if ( v836 )
                                            {
                                              v743 = GetProcessHeap();
                                              HeapFree(v743, 0, v742);
                                            }
                                            v744 = v842;
                                            if ( v842 )
                                            {
                                              v745 = (void *)*((_QWORD *)v842 + 1);
                                              if ( v745 )
                                              {
                                                v746 = GetProcessHeap();
                                                HeapFree(v746, 0, v745);
                                                v744[1] = 0LL;
                                              }
                                              v747 = (void *)v744[3];
                                              if ( v747 )
                                              {
                                                v748 = GetProcessHeap();
                                                HeapFree(v748, 0, v747);
                                                v744[3] = 0LL;
                                              }
                                              v0 = v744[5];
                                              if ( v0 )
                                              {
                                                v749 = GetProcessHeap();
                                                HeapFree(v749, 0, (LPVOID)v0);
                                                v0 = 0LL;
                                                v744[5] = 0LL;
                                              }
                                              v750 = GetProcessHeap();
                                              HeapFree(v750, 0, v744);
                                              v842 = (LPVOID)v0;
                                            }
                                            if ( v585 )
                                            {
                                              v751 = GetProcessHeap();
                                              HeapFree(v751, 0, v585);
                                            }
                                            v752 = (void *)pcchLength;
                                            if ( pcchLength )
                                            {
                                              v753 = GetProcessHeap();
                                              HeapFree(v753, 0, v752);
                                            }
                                            if ( v486 )
                                            {
                                              v754 = (void *)v486[1];
                                              if ( v754 )
                                              {
                                                v755 = GetProcessHeap();
                                                HeapFree(v755, 0, v754);
                                                v486[1] = v0;
                                              }
                                              v756 = (void *)v486[3];
                                              if ( v756 )
                                              {
                                                v757 = GetProcessHeap();
                                                HeapFree(v757, 0, v756);
                                                v486[3] = v0;
                                              }
                                              v758 = (void *)v486[5];
                                              if ( v758 )
                                              {
                                                v759 = GetProcessHeap();
                                                HeapFree(v759, 0, v758);
                                                v486[5] = v0;
                                              }
                                              v760 = GetProcessHeap();
                                              HeapFree(v760, 0, v486);
                                            }
                                            v761 = *(void **)&v794[1];
                                            if ( *(_QWORD *)&v794[1] )
                                            {
                                              v762 = GetProcessHeap();
                                              HeapFree(v762, 0, v761);
                                            }
                                            if ( v497 >= 0 )
                                            {
                                              if ( (_DWORD)v830 )
                                              {
                                                v763 = (unsigned int *)v831;
                                                if ( v831 )
                                                {
                                                  pcchLength = (size_t)v831;
                                                  if ( (int)RtlULongLongAdd((unsigned __int64)v831, 4LL, &pcchLength) >= 0 )
                                                  {
                                                    v767 = (int *)pcchLength;
                                                    v910 = v765;
                                                    if ( !v765 )
                                                      v767 = (int *)v0;
                                                    v921 = v767;
                                                    if ( v765 == (_DWORD)v766 )
                                                    {
                                                      v822 = *v767;
                                                      if ( v822 >= 0 && v764 > 1 )
                                                      {
                                                        for ( j = v763;
                                                              (int)RtlULongLongAdd(
                                                                     (unsigned __int64)v763,
                                                                     v766,
                                                                     (unsigned __int64 *)&j) >= 0
                                                           && (int)RtlULongLongAdd(
                                                                     (unsigned __int64)j,
                                                                     *v763,
                                                                     (unsigned __int64 *)&j) >= 0;
                                                              v763 = (unsigned int *)j )
                                                        {
                                                          if ( v768 != -1 )
                                                          {
                                                            if ( (int)RtlULongLongAdd(
                                                                        (unsigned __int64)j,
                                                                        v766,
                                                                        (unsigned __int64 *)&j) >= 0 )
                                                            {
                                                              v770 = j;
                                                              v911 = v769;
                                                              if ( !v769 )
                                                                v770 = (_QWORD *)v0;
                                                              v922 = v770;
                                                              if ( v769 == 8 )
                                                                v923 = *v770;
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
                                            v76 = v776;
                                            goto LABEL_670;
                                          }
                                          v796 = v610;
                                        }
                                        else
                                        {
LABEL_797:
                                          v497 = -1073741811;
                                        }
                                      }
                                      if ( v497 < 0 )
                                        goto LABEL_998;
                                      v611 = v796;
                                      v612 = GetProcessHeap();
                                      v613 = (unsigned int *)HeapAlloc(v612, 8u, v611);
                                      v614 = v613;
                                      if ( !v613 )
                                      {
                                        v497 = -805306345;
                                        goto LABEL_998;
                                      }
                                      pcchLength = (size_t)v613;
                                      v0 = (unsigned __int64)v780;
                                      if ( !v780 )
                                      {
                                        v497 = -2147024809;
                                        v585 = 0LL;
                                        goto LABEL_998;
                                      }
                                      v913[0] = v780;
                                      v0 = 0LL;
                                      v914 = v924;
                                      v913[1] = v613;
                                      v915 = v796;
                                      v916 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v615 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v616 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v615)(
                                                 134LL,
                                                 v913,
                                                 32LL,
                                                 0LL);
                                        v617 = v796;
                                        v497 = v616 | 0x10000000;
                                        if ( v616 >= 0 )
                                          v617 = v915;
                                        v796 = v617;
                                      }
                                      else
                                      {
                                        v618 = GetLastError();
                                        v497 = v618;
                                        if ( v618 > 0 )
                                          v497 = (unsigned __int16)v618 | 0x80070000;
                                        if ( v497 >= 0 )
                                          v497 = -2147467259;
                                        v617 = v796;
                                      }
                                      if ( v497 == -805306333 )
                                      {
                                        v497 = -2147024774;
LABEL_997:
                                        v585 = v780;
                                        goto LABEL_998;
                                      }
                                      if ( v497 < 0 )
                                        goto LABEL_997;
                                      v805 = 0LL;
                                      if ( v617 < 4 )
                                      {
                                        v619 = -1073741762;
                                        goto LABEL_884;
                                      }
                                      v620 = *v614;
                                      v621 = -1LL;
                                      v0 = -1LL;
                                      if ( v614 + 1 >= v614 )
                                        v0 = (unsigned __int64)(v614 + 1);
                                      v619 = v614 + 1 < v614 ? 0xC0000095 : 0;
                                      if ( v614 + 1 < v614 )
                                        goto LABEL_883;
                                      if ( v617 - 4 >= (unsigned int)v620 )
                                      {
                                        v622 = -1LL;
                                        if ( v0 + v620 >= v0 )
                                          v622 = v0 + v620;
                                        v619 = v0 + v620 < v0 ? 0xC0000095 : 0;
                                        if ( v0 + v620 < v0 )
                                          goto LABEL_883;
                                        v623 = -1;
                                        if ( (unsigned int)v620 < 0xFFFFFFFC )
                                          v623 = v620 + 4;
                                        v619 = (unsigned int)v620 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                        if ( (unsigned int)(v620 + 4) < 4 )
                                          goto LABEL_883;
                                        if ( v617 - v623 >= 4 )
                                        {
                                          v624 = *(unsigned int *)v622;
                                          LODWORD(v924) = *(_DWORD *)v622;
                                          v625 = -1LL;
                                          if ( v622 + 4 >= v622 )
                                            v625 = v622 + 4;
                                          v619 = v622 + 4 < v622 ? 0xC0000095 : 0;
                                          if ( v622 + 4 < v622 )
                                            goto LABEL_883;
                                          v626 = v623 + 4;
                                          v627 = -1;
                                          if ( v623 + 4 >= v623 )
                                            v627 = v623 + 4;
                                          v619 = v626 < v623 ? 0xC0000095 : 0;
                                          if ( v626 < v623 )
                                            goto LABEL_883;
                                          if ( v617 - v627 >= (unsigned int)v624 )
                                          {
                                            if ( v625 + v624 >= v625 )
                                              v621 = v625 + v624;
                                            v619 = v625 + v624 < v625 ? 0xC0000095 : 0;
                                            if ( v625 + v624 < v625 )
                                              goto LABEL_883;
                                            v628 = v627 + v624;
                                            v629 = -1;
                                            if ( v627 + (unsigned int)v624 >= v627 )
                                              v629 = v627 + v624;
                                            v619 = v628 < v627 ? 0xC0000095 : 0;
                                            if ( v628 < v627 )
                                              goto LABEL_883;
                                            if ( v617 - v629 >= 4 )
                                            {
                                              v630 = *(_DWORD *)v621;
                                              v794[0] = *(_DWORD *)v621;
                                              v631 = -1LL;
                                              if ( v621 + 4 >= v621 )
                                                v631 = v621 + 4;
                                              v619 = v621 + 4 < v621 ? 0xC0000095 : 0;
                                              v799 = (void *)v631;
                                              if ( v621 + 4 < v621 )
                                                goto LABEL_883;
                                              v632 = v629 + 4;
                                              v633 = -1;
                                              if ( v629 + 4 >= v629 )
                                                v633 = v629 + 4;
                                              v619 = v632 < v629 ? 0xC0000095 : 0;
                                              if ( v632 < v629 )
                                                goto LABEL_883;
                                              if ( v617 - v633 >= v630 )
                                              {
                                                v634 = v633 + v630;
                                                v635 = -1;
                                                if ( v633 + v630 >= v633 )
                                                  v635 = v633 + v630;
                                                v619 = v634 < v633 ? 0xC0000095 : 0;
                                                if ( v634 < v633 )
                                                  goto LABEL_883;
                                                if ( v617 == v635 && v630 + (_DWORD)v624 + (_DWORD)v620 + 12LL == v617 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  v637 = HeapAlloc(v636, 8u, 0x30uLL);
                                                  v638 = v637;
                                                  if ( !v637 )
                                                  {
                                                    v619 = -1073741801;
                                                    v0 = 0LL;
LABEL_917:
                                                    v486 = v805;
                                                    v672 = 0LL;
                                                    if ( v619 < 0 )
                                                    {
                                                      v672 = v805;
                                                      v486 = 0LL;
                                                    }
                                                    v801 = v486;
                                                    if ( v672 )
                                                    {
                                                      v673 = (void *)v672[1];
                                                      if ( v673 )
                                                      {
                                                        v674 = GetProcessHeap();
                                                        HeapFree(v674, 0, v673);
                                                        v672[1] = 0LL;
                                                      }
                                                      v675 = (void *)v672[3];
                                                      if ( v675 )
                                                      {
                                                        v676 = GetProcessHeap();
                                                        HeapFree(v676, 0, v675);
                                                        v672[3] = 0LL;
                                                      }
                                                      v0 = v672[5];
                                                      if ( v0 )
                                                      {
                                                        v677 = GetProcessHeap();
                                                        HeapFree(v677, 0, (LPVOID)v0);
                                                        v0 = 0LL;
                                                        v672[5] = 0LL;
                                                      }
                                                      v678 = GetProcessHeap();
                                                      HeapFree(v678, 0, v672);
                                                      v801 = v486;
                                                    }
LABEL_884:
                                                    v497 = v619 | 0x10000000;
                                                    if ( v497 < 0 )
                                                      goto LABEL_997;
                                                    v827 = (int *)v0;
                                                    v639 = (int *)v0;
                                                    v870 = v0;
                                                    if ( !v486
                                                      || (v640 = v486[1], (v781 = v640) == 0)
                                                      || *(_DWORD *)v486 == (_DWORD)v0 )
                                                    {
                                                      v497 = -805306355;
                                                      goto LABEL_997;
                                                    }
                                                    v641 = *(unsigned int *)v486;
                                                    v642 = 0;
                                                    LODWORD(v924) = 0;
                                                    if ( v641 )
                                                    {
                                                      v643 = v641 - 8;
                                                      v835 = v643;
                                                      v805 = DirectUI::HAlloc((DirectUI *)v643);
                                                      v645 = (DirectUI *)v805;
                                                      if ( v805 )
                                                      {
                                                        LOBYTE(v777) = 0;
                                                        v787 = 0;
                                                        j = (void *)0x7F1137FAB69605ELL;
                                                        LOBYTE(v644) = 0;
                                                        v646 = (unsigned __int8 *)v640;
                                                        v647 = v805;
                                                        v648 = 0;
                                                        v649 = 0;
                                                        v650 = v643 & 7;
                                                        if ( (v643 & 7) != 0 )
                                                        {
                                                          v790 = 0;
                                                          v783 = -1;
                                                          v651 = 56;
                                                          do
                                                          {
                                                            v652 = *v646;
                                                            if ( v649 >= 4 )
                                                            {
                                                              v653 = (v652 << v651) | v790;
                                                              v790 = v653;
                                                            }
                                                            else
                                                            {
                                                              v653 = v790;
                                                              v648 |= v652 << (v651 - 32);
                                                            }
                                                            ++v649;
                                                            v651 -= 8;
                                                            ++v646;
                                                          }
                                                          while ( v649 < v650 );
                                                          v4 = v771;
                                                          v642 = v648 ^ 0x92F65A5;
                                                          v679 = v653 ^ 0x699A899C;
                                                          v787 = v648 ^ 0x92F65A5;
                                                          v783 = v653 ^ 0x699A899C;
                                                          v680 = 0;
                                                          if ( (v643 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              if ( v680 >= 4 )
                                                              {
                                                                v679 = __ROL4__(v679, 8);
                                                                *v647 = v679;
                                                              }
                                                              else
                                                              {
                                                                v642 = __ROL4__(v642, 8);
                                                                *v647 = v642;
                                                              }
                                                              ++v680;
                                                              ++v647;
                                                            }
                                                            while ( v680 < v650 );
                                                            v642 = v787;
                                                            v679 = v783;
                                                          }
                                                          v681 = v650 - 4;
                                                          if ( v650 - 4 <= 0 )
                                                          {
                                                            v783 = 0;
                                                            v649 = 0;
                                                            if ( v681 < 0 )
                                                            {
                                                              v642 = v642 >> (-8 * v681) << (-8 * v681);
                                                              v787 = v642;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v649 = v679 >> (8 * (4 - v681)) << (8 * (4 - v681));
                                                            v783 = v649;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v783 = 0;
                                                        }
                                                        v682 = v643 >> 3;
                                                        if ( v643 >> 3 )
                                                        {
                                                          v683 = HIDWORD(j);
                                                          v684 = v647 + 7;
                                                          v685 = WORD2(j);
                                                          v686 = HIWORD(HIDWORD(j));
                                                          v687 = v646 + 2;
                                                          v688 = v682;
                                                          do
                                                          {
                                                            v689 = *(v687 - 1) | (*(v687 - 2) << 8);
                                                            v690 = v687[2] << 8;
                                                            v691 = *v687;
                                                            v687 += 8;
                                                            v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
                                                            v693 = v692 ^ v642;
                                                            v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
                                                            v695 = v693 ^ v694 ^ v649 ^ v683 ^ 0xAB69605E;
                                                            v696 = (__ROL4__(v695, 10)
                                                                  + v685 * __ROL4__(v695 + 1419157410, 5)) ^ v693;
                                                            v697 = (WORD1(j) * __ROR4__(v696 + v683, 9)
                                                                  - __ROL4__(v696, 2)) ^ v695;
                                                            v698 = (24670 * (v697 - v685) - (v697 >> 13)) ^ v696;
                                                            v699 = (v686 * __ROL4__(v698 ^ WORD1(j), 6)
                                                                  - __ROL4__(v698, 2)) ^ v697;
                                                            v700 = (v683 - (v699 ^ 0xAB69605E)) ^ v698;
                                                            v701 = (WORD1(j) * (v685 ^ v700)) ^ __ROR4__(v700, 6) ^ v699;
                                                            v702 = (__ROL4__(v701, 2) + 24670
                                                                                      * __ROR4__(v701 + v683, 15)) ^ v700;
                                                            v703 = (v686 * __ROR4__(v702 + 1419157410, 14)
                                                                  - __ROL4__(v702, 8)) ^ v701;
                                                            v704 = __ROR4__(v703, 10) ^ (v685
                                                                                       * __ROR4__(v703 ^ 0xAB69605E, 12)) ^ v702;
                                                            v705 = v703 ^ (v704 >> 10) ^ (WORD1(j) * (v686 ^ v704));
                                                            v706 = (v686 * (__ROR4__(~v705, 5) + 24670)) ^ v704;
                                                            v707 = v705 ^ (v706 - v686) ^ 0xAB69605E;
                                                            v708 = ((v707 >> 2) + v685 * __ROL4__(v707 ^ v686, 2)) ^ v706;
                                                            v709 = (__ROL4__(v708, 7)
                                                                  + WORD1(j) * __ROR4__(v708 - v683, 6)) ^ v707;
                                                            v710 = (24670 * (v685 ^ v709) + __ROR4__(v709, 9)) ^ v708;
                                                            v711 = (__ROL4__(v710, 7)
                                                                  + v686 * __ROL4__(v710 ^ WORD1(j), 5)) ^ v709;
                                                            v712 = v683 ^ v710 ^ v711 ^ 0xAB69605E;
                                                            v713 = (v685 * (__ROR4__(v712, 3) - WORD1(j))) ^ v711;
                                                            v714 = (24670 * __ROR4__(v713 - v683, 1) - __ROR4__(v713, 6)) ^ v712;
                                                            v715 = (__ROL4__(v714, 14)
                                                                  + v686 * __ROL4__(v714 - 1419157410, 3)) ^ v713;
                                                            v716 = (v685 * __ROL4__(v715 - 1419157410, 15)
                                                                  - __ROR4__(v715, 14)) ^ v714;
                                                            v717 = (v716 >> 3) ^ (WORD1(j) * (v716 ^ 0x605E)) ^ v715;
                                                            v783 = v790 ^ v717;
                                                            v790 = v694;
                                                            v718 = v648 ^ __ROL4__(v717, 2) ^ (24670
                                                                                             * __ROL4__(v717 ^ v683, 4));
                                                            v648 = v692;
                                                            v787 = v718 ^ v716;
                                                            *(v684 - 4) = v718 ^ v716;
                                                            v787 = __ROR4__(v787, 8);
                                                            *v684 = v783;
                                                            v684 += 8;
                                                            v783 = __ROR4__(v783, 8);
                                                            *(v684 - 13) = v787;
                                                            v787 = __ROR4__(v787, 8);
                                                            *(v684 - 9) = v783;
                                                            v783 = __ROR4__(v783, 8);
                                                            *(v684 - 14) = v787;
                                                            v787 = __ROR4__(v787, 8);
                                                            *(v684 - 10) = v783;
                                                            v783 = __ROR4__(v783, 8);
                                                            *(v684 - 15) = v787;
                                                            *(v684 - 11) = v783;
                                                            v642 = __ROR4__(v787, 8);
                                                            v649 = __ROR4__(v783, 8);
                                                            v787 = v642;
                                                            v783 = v649;
                                                            --v688;
                                                          }
                                                          while ( v688 );
                                                          v644 = (unsigned __int8)v777;
                                                          v4 = v771;
                                                          v486 = v801;
                                                          v643 = v835;
                                                          v645 = (DirectUI *)v805;
                                                          v640 = v781;
                                                        }
                                                        for ( k = 0LL; k < v643; ++k )
                                                          LOBYTE(v644) = *((_BYTE *)v645 + k) ^ v644;
                                                        if ( (unsigned __int8)v644 == *(_QWORD *)(v643 + v640) )
                                                        {
                                                          v720 = v924;
                                                          v639 = (int *)v645;
                                                          v827 = (int *)v645;
                                                          v645 = 0LL;
                                                          v870 = v643;
                                                        }
                                                        else
                                                        {
                                                          v639 = v827;
                                                          v720 = -1073425151;
                                                        }
                                                        v0 = 0LL;
                                                        if ( v645 )
                                                        {
                                                          DirectUI::HFree(v645, (void *)v644);
                                                          v639 = v827;
                                                        }
                                                        if ( v720 >= 0 )
                                                        {
                                                          v721 = v870;
                                                          v722 = v639;
                                                          *(_QWORD *)&v794[1] = v639;
                                                          v497 = 0x10000000;
                                                          v639 = 0LL;
                                                          v821 = v870;
                                                          v827 = 0LL;
                                                          goto LABEL_957;
                                                        }
LABEL_956:
                                                        v721 = v821;
                                                        v497 = -805306367;
                                                        v722 = *(int **)&v794[1];
LABEL_957:
                                                        if ( v639 )
                                                        {
                                                          v723 = GetProcessHeap();
                                                          HeapFree(v723, 0, v639);
                                                          v721 = v821;
                                                          v827 = 0LL;
                                                        }
                                                        if ( v497 < 0 )
                                                          goto LABEL_997;
                                                        v790 = 0;
                                                        v801 = v722;
                                                        if ( v721 >= 4 )
                                                        {
                                                          v794[0] = *v722;
                                                          v724 = RtlULongLongAdd(
                                                                   (unsigned __int64)v722,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v801);
                                                          if ( v724 < 0 )
                                                            goto LABEL_995;
                                                          v724 = RtlUIntAdd(0, v725, (int *)&v790);
                                                          if ( v724 < 0 )
                                                            goto LABEL_995;
                                                          if ( v726 - v790 >= v727 )
                                                          {
                                                            v728 = *(unsigned int *)v801;
                                                            v724 = RtlULongLongAdd(
                                                                     (unsigned __int64)v801,
                                                                     v727,
                                                                     (unsigned __int64 *)&v801);
                                                            if ( v724 < 0 )
                                                              goto LABEL_995;
                                                            v724 = RtlUIntAdd(v790, v729, (int *)&v790);
                                                            if ( v724 < 0 )
                                                              goto LABEL_995;
                                                            if ( v730 - v790 >= (unsigned int)v728 )
                                                            {
                                                              v724 = RtlUIntAdd(v790, v728, (int *)&v790);
                                                              if ( v724 < 0 )
                                                                goto LABEL_995;
                                                              v732 = v801;
                                                              if ( (char *)v722 + v731 >= (char *)v801 + v728
                                                                && v731 + (char *)v722 - (_BYTE *)v801 - v728 < 8 )
                                                              {
                                                                LODWORD(v926) = 0;
                                                                v733 = 0LL;
                                                                v724 = 0;
                                                                if ( !v801 )
                                                                  goto LABEL_982;
                                                                v724 = RtlULongLongAdd(
                                                                         (unsigned __int64)v801,
                                                                         (unsigned int)v728,
                                                                         (unsigned __int64 *)&v799);
                                                                if ( v724 < 0 )
                                                                  goto LABEL_990;
                                                                v735 = v799;
                                                                if ( v732 < v799 )
                                                                {
                                                                  do
                                                                  {
                                                                    v724 = RtlULongLongAdd(
                                                                             v734,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v799);
                                                                    if ( v724 < 0 )
                                                                      goto LABEL_990;
                                                                    if ( (unsigned __int64)v799 > v737 )
                                                                      goto LABEL_985;
                                                                    v738 = RtlUIntAdd(4u, *v736, (int *)&v924);
                                                                    v724 = v738;
                                                                    if ( v738 >= 0 )
                                                                      v740 = v924;
                                                                    v846 = v740;
                                                                    if ( v738 < 0 )
                                                                      goto LABEL_990;
                                                                    v724 = RtlULongLongAdd(v739, v740, &v835);
                                                                    if ( v724 < 0 )
                                                                      goto LABEL_990;
                                                                    v734 = v835;
                                                                    if ( v835 > (unsigned __int64)v735 )
                                                                      goto LABEL_985;
                                                                    LODWORD(v926) = v926 + 1;
                                                                  }
                                                                  while ( v835 < (unsigned __int64)v735 );
                                                                }
                                                                if ( (void *)v734 == v735 )
                                                                {
LABEL_982:
                                                                  if ( (_DWORD)v728 )
                                                                  {
                                                                    v741 = GetProcessHeap();
                                                                    v733 = HeapAlloc(v741, 8u, v728);
                                                                    if ( !v733 )
                                                                    {
                                                                      v724 = -1073741801;
                                                                      goto LABEL_990;
                                                                    }
                                                                    v724 = 0;
                                                                  }
                                                                  if ( v732 )
                                                                    memcpy_0(v733, v732, v728);
                                                                  v830 = __PAIR64__(v728, v926);
                                                                  v831 = v733;
LABEL_990:
                                                                  v0 = 0LL;
                                                                  if ( v724 < 0 || v794[0] == (_DWORD)v830 )
                                                                    goto LABEL_995;
                                                                  goto LABEL_994;
                                                                }
LABEL_985:
                                                                v724 = -1073741811;
                                                                v0 = 0LL;
LABEL_995:
                                                                v497 = v724 | 0x10000000;
                                                                goto LABEL_997;
                                                              }
                                                              v0 = 0LL;
                                                            }
                                                          }
                                                        }
LABEL_994:
                                                        v724 = -1073741762;
                                                        goto LABEL_995;
                                                      }
                                                      v639 = v827;
                                                    }
                                                    v0 = 0LL;
                                                    goto LABEL_956;
                                                  }
                                                  if ( v0 )
                                                  {
                                                    *(_DWORD *)v637 = v620;
                                                    v654 = GetProcessHeap();
                                                    v655 = HeapAlloc(v654, 8u, v620);
                                                    if ( !v655 )
                                                    {
                                                      v619 = -1073741801;
                                                      v0 = 0LL;
                                                      goto LABEL_909;
                                                    }
                                                    v638[1] = v655;
                                                    memcpy_0(v655, (const void *)v0, v620);
                                                    v0 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v637 = 0;
                                                    v637[1] = 0LL;
                                                  }
                                                  if ( v625 )
                                                  {
                                                    v656 = v924;
                                                    *((_DWORD *)v638 + 4) = v924;
                                                    v657 = v656;
                                                    v658 = GetProcessHeap();
                                                    v659 = HeapAlloc(v658, 8u, v657);
                                                    if ( !v659 )
                                                      goto LABEL_902;
                                                    v638[3] = v659;
                                                    memcpy_0(v659, (const void *)v625, v657);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v638 + 4) = 0;
                                                    v638[3] = 0LL;
                                                  }
                                                  v660 = v799;
                                                  if ( !v799 )
                                                  {
                                                    *((_DWORD *)v638 + 8) = 0;
                                                    v638[5] = 0LL;
                                                    goto LABEL_908;
                                                  }
                                                  v661 = v794[0];
                                                  *((_DWORD *)v638 + 8) = v794[0];
                                                  v662 = v661;
                                                  v663 = GetProcessHeap();
                                                  v664 = HeapAlloc(v663, 8u, v662);
                                                  if ( v664 )
                                                  {
                                                    v638[5] = v664;
                                                    memcpy_0(v664, v660, v662);
LABEL_908:
                                                    v805 = v638;
                                                    v619 = 0;
                                                    v638 = 0LL;
LABEL_909:
                                                    if ( v638 )
                                                    {
                                                      v665 = (void *)v638[1];
                                                      if ( v665 )
                                                      {
                                                        v666 = GetProcessHeap();
                                                        HeapFree(v666, 0, v665);
                                                        v638[1] = 0LL;
                                                      }
                                                      v667 = (void *)v638[3];
                                                      if ( v667 )
                                                      {
                                                        v668 = GetProcessHeap();
                                                        HeapFree(v668, 0, v667);
                                                        v638[3] = 0LL;
                                                      }
                                                      v669 = (void *)v638[5];
                                                      if ( v669 )
                                                      {
                                                        v670 = GetProcessHeap();
                                                        HeapFree(v670, 0, v669);
                                                        v638[5] = 0LL;
                                                      }
                                                      v671 = GetProcessHeap();
                                                      HeapFree(v671, 0, v638);
                                                    }
                                                    goto LABEL_917;
                                                  }
LABEL_902:
                                                  v619 = -1073741801;
                                                  goto LABEL_909;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v619 = -1073741762;
LABEL_883:
                                      v0 = 0LL;
                                      goto LABEL_884;
                                    }
                                  }
                                }
LABEL_668:
                                v75 = v79;
LABEL_669:
                                v0 = 0LL;
LABEL_670:
                                v791 = 0LL;
                                v471 = v792;
                                if ( v792 )
                                {
                                  v472 = GetProcessHeap();
                                  HeapFree(v472, 0, v471);
                                  v792 = (LPVOID)v0;
                                }
                                v830 = 0LL;
                                v473 = v831;
                                if ( v831 )
                                {
                                  v474 = GetProcessHeap();
                                  HeapFree(v474, 0, v473);
                                  v831 = (LPVOID)v0;
                                }
                                if ( v75 )
                                {
                                  v475 = GetProcessHeap();
                                  HeapFree(v475, 0, v75);
                                }
                                if ( v76 )
                                {
                                  v476 = GetProcessHeap();
                                  HeapFree(v476, 0, v76);
                                }
                                goto LABEL_678;
                              }
LABEL_186:
                              v771 = RtlULongLongAdd((unsigned __int64)v129, v56, (unsigned __int64 *)&v800);
                              v4 = v771;
                              if ( v771 < 0 )
                                goto LABEL_189;
                              if ( v134 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
                              {
                                v135 = v800;
                                *v134 = v56;
                                *v135 = v823;
                                LODWORD(v778) = v778 + 1;
                                goto LABEL_189;
                              }
LABEL_179:
                              v4 = -1073741789;
                              v771 = -1073741789;
                              goto LABEL_95;
                            }
                          }
                        }
                        if ( v4 < 0 )
                          goto LABEL_95;
                        goto LABEL_173;
                      }
                      v4 = -1073741762;
LABEL_94:
                      v771 = v4;
                      goto LABEL_95;
                    }
                  }
LABEL_135:
                  if ( v4 < 0 )
                    goto LABEL_95;
                  goto LABEL_136;
                }
                v101 = (int *)lpMem;
                v781 = (size_t)lpMem;
                if ( (_DWORD)v778 )
                {
                  do
                  {
                    v102 = RtlUIntAdd(v56, *v101, (int *)&v924);
                    v771 = v102;
                    v4 = v102;
                    if ( v102 >= 0 )
                      v104 = v924;
                    v810 = v104;
                    if ( v102 < 0 )
                      goto LABEL_135;
                    v771 = RtlULongLongAdd(v103, v104, &v781);
                    v4 = v771;
                    if ( v771 < 0 )
                      goto LABEL_135;
                    v101 = (int *)v781;
                  }
                  while ( v105 + 1 < (unsigned int)v778 );
                }
                v771 = RtlULongLongAdd((unsigned __int64)v101, v56, (unsigned __int64 *)&v800);
                v4 = v771;
                if ( v771 < 0 )
                  goto LABEL_135;
                if ( v106 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v778)) )
                {
                  v107 = v800;
                  *v106 = 8;
                  *v107 = v882;
                  LODWORD(v778) = v778 + 1;
                  goto LABEL_135;
                }
LABEL_92:
                v4 = -1073741789;
                goto LABEL_94;
              }
            }
LABEL_85:
            if ( v4 < 0 )
              goto LABEL_95;
            goto LABEL_86;
          }
          v59 = (int *)lpMem;
          v781 = (size_t)lpMem;
          if ( (_DWORD)v778 )
          {
            while ( 1 )
            {
              v60 = RtlUIntAdd(4u, *v59, (int *)&v924);
              v771 = v60;
              v4 = v60;
              if ( v60 >= 0 )
                v63 = v924;
              v825 = v63;
              if ( v60 < 0 )
                break;
              v771 = RtlULongLongAdd(v62, v63, &v781);
              v4 = v771;
              if ( v771 < 0 )
                goto LABEL_84;
              v59 = (int *)v781;
              if ( v64 + 1 >= (unsigned int)v778 )
                goto LABEL_81;
            }
            v56 = v61;
            goto LABEL_85;
          }
LABEL_81:
          v771 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v800);
          v4 = v771;
          if ( v771 >= 0 )
          {
            if ( (char *)v65 + v13 + 4 > (char *)lpMem + HIDWORD(v778) )
              goto LABEL_92;
            v66 = v800;
            *v65 = v13;
            memcpy_0(v66, v12, v13);
            LODWORD(v778) = v778 + 1;
          }
        }
        else
        {
          v4 = -1073741811;
          v771 = -1073741811;
        }
LABEL_84:
        v56 = 4LL;
        goto LABEL_85;
      }
      v49 = (int *)lpMem;
      v781 = (size_t)lpMem;
      if ( v46 )
      {
        do
        {
          v50 = RtlUIntAdd(4u, *v49, (int *)&v924);
          v771 = v50;
          v4 = v50;
          if ( v50 >= 0 )
            v52 = v924;
          v824 = v52;
          if ( v50 < 0 )
            goto LABEL_66;
          v771 = RtlULongLongAdd(v51, v52, &v781);
          v4 = v771;
          if ( v771 < 0 )
            goto LABEL_66;
          v49 = (int *)v781;
        }
        while ( v53 + 1 < (unsigned int)v778 );
      }
      v771 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v800);
      v4 = v771;
      if ( v771 < 0 )
      {
LABEL_66:
        v0 = 0LL;
        goto LABEL_67;
      }
      if ( (char *)v54 + v9 + 4 <= (char *)lpMem + HIDWORD(v778) )
      {
        v55 = v800;
        *v54 = v9;
        memcpy_0(v55, (const void *)v0, v9);
        LODWORD(v778) = v778 + 1;
        goto LABEL_66;
      }
    }
    v4 = -1073741789;
    goto LABEL_11;
  }
  v4 = -2147024882;
LABEL_1043:
  v477 = v822;
LABEL_1044:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v801);
  if ( v4 >= 0 )
  {
    if ( v477 == 4 )
    {
      v847 = *v859;
      goto LABEL_1057;
    }
    goto LABEL_1054;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v4 = -1073418201;
    }
    else if ( v4 == -805306306 )
    {
      v4 = -1073418200;
      goto LABEL_1047;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1047;
LABEL_1054:
    v809 = -1073418210;
    goto LABEL_1057;
  }
  v4 = -1073418222;
LABEL_1047:
  v809 = v4;
LABEL_1057:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v859);
  if ( v809 >= (int)v0 && v847 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v853) != 0;
  return v1;
}
