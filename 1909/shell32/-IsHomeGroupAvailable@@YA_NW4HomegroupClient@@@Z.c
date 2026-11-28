/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18003F5CC
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18003F550 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18003F670 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x18003F74C (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18052EDB8 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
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
  __int64 *v157; // r9
  int v158; // r14d
  unsigned int v159; // eax
  unsigned int v160; // esi
  HANDLE v161; // rax
  char *v162; // rax
  char *v163; // rsi
  unsigned int v164; // r10d
  void *v165; // rcx
  HANDLE v166; // rax
  _QWORD *v167; // r15
  int v168; // r14d
  void *v169; // r12
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  __int64 *v172; // r13
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r12
  int v176; // r11d
  unsigned __int8 *v177; // r9
  unsigned int v178; // esi
  unsigned int v179; // eax
  int v180; // r11d
  char v181; // r10
  int v182; // r8d
  int v183; // ecx
  unsigned int v184; // r11d
  int v185; // ecx
  char v186; // r8
  _BYTE *v187; // rdx
  char *v188; // r12
  unsigned __int8 *v189; // rcx
  int v190; // edi
  unsigned int v191; // r15d
  int v192; // r14d
  int v193; // r10d
  int v194; // r9d
  int v195; // r11d
  int v196; // r8d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  unsigned int v200; // r8d
  int v201; // r11d
  int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  unsigned int v207; // r11d
  unsigned int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  unsigned int v217; // r11d
  int v218; // r8d
  unsigned int v219; // r14d
  HANDLE v220; // rax
  _DWORD *v221; // rax
  _DWORD *v222; // rsi
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r12
  HANDLE v230; // rax
  void *v231; // r12
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rsi
  HANDLE v236; // rax
  void *v237; // rsi
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // r15
  unsigned int v245; // r9d
  int v246; // r14d
  unsigned int v247; // r9d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  _DWORD *v251; // rsi
  void *v252; // rcx
  void *v253; // rcx
  HANDLE v254; // rax
  unsigned int v255; // esi
  int v256; // eax
  unsigned int v257; // ecx
  int v258; // r9d
  unsigned int v259; // eax
  int v260; // eax
  unsigned int v261; // r9d
  unsigned int *v262; // rcx
  unsigned int v263; // r15d
  int v264; // r10d
  int v265; // r10d
  void *v266; // rax
  unsigned int *v267; // rcx
  unsigned int v268; // r15d
  unsigned int v269; // r9d
  int v270; // r10d
  unsigned int v271; // r10d
  void *v272; // rax
  unsigned int v273; // ecx
  unsigned int v274; // r11d
  unsigned int v275; // eax
  unsigned int v276; // esi
  HANDLE v277; // rax
  unsigned int *v278; // rax
  unsigned int *v279; // r15
  FARPROC v280; // rax
  int v281; // eax
  unsigned int v282; // edx
  signed int v283; // eax
  int v284; // r14d
  SIZE_T v285; // r13
  char *v286; // r12
  unsigned int *v287; // r9
  SIZE_T v288; // r14
  unsigned int *v289; // rcx
  unsigned int v290; // r9d
  unsigned int *v291; // r10
  unsigned int v292; // r8d
  SIZE_T v293; // r15
  unsigned int v294; // ecx
  HANDLE v295; // rax
  _QWORD *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rax
  const void *v299; // r12
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  HANDLE v311; // rax
  _DWORD *v312; // r15
  _QWORD *v313; // rsi
  void *v314; // r12
  HANDLE v315; // rax
  void *v316; // r12
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  unsigned __int8 *v320; // r12
  unsigned __int64 v321; // r14
  DirectUI *v322; // rax
  void *v323; // rdx
  DirectUI *v324; // r15
  unsigned __int8 *v325; // r10
  DirectUI *v326; // r11
  unsigned int v327; // r9d
  int v328; // r13d
  unsigned int v329; // r12d
  int v330; // esi
  char v331; // r8
  int v332; // eax
  unsigned int v333; // esi
  unsigned int v334; // r8d
  int v335; // eax
  char v336; // cl
  int v337; // r8d
  unsigned __int64 v338; // r12
  _BYTE *v339; // r15
  int v340; // ebx
  unsigned __int8 *v341; // r14
  int v342; // r11d
  int v343; // r10d
  int v344; // eax
  int v345; // r11d
  int v346; // esi
  int v347; // r10d
  unsigned int v348; // r9d
  int v349; // esi
  unsigned int v350; // r9d
  int v351; // esi
  int v352; // r9d
  unsigned int v353; // esi
  int v354; // r9d
  int v355; // esi
  int v356; // r9d
  unsigned int v357; // esi
  int v358; // r9d
  int v359; // esi
  unsigned int v360; // r9d
  int v361; // esi
  int v362; // r9d
  int v363; // esi
  int v364; // r9d
  unsigned int v365; // r8d
  int v366; // r9d
  int v367; // r8d
  int v368; // r9d
  unsigned int v369; // r8d
  int v370; // r9d
  int v371; // eax
  int v372; // ecx
  int v373; // r9d
  int v374; // ecx
  unsigned __int64 k; // rax
  DirectUI *v376; // rsi
  int v377; // r14d
  unsigned int v378; // r9d
  _DWORD *v379; // r13
  HANDLE v380; // rax
  unsigned int v381; // r11d
  int v382; // r14d
  int v383; // r9d
  unsigned int v384; // r11d
  SIZE_T v385; // r12
  unsigned int v386; // r11d
  int v387; // r9d
  unsigned int v388; // r9d
  void *v389; // r10
  void *v390; // rsi
  void *v391; // r13
  __int64 *v392; // r9
  SIZE_T v393; // r11
  unsigned int *v394; // r9
  SIZE_T v395; // r11
  int v396; // eax
  __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  void *v400; // r15
  HANDLE v401; // rax
  _QWORD *v402; // r15
  void *v403; // rsi
  HANDLE v404; // rax
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  _QWORD *v414; // rsi
  void *v415; // r15
  HANDLE v416; // rax
  void *v417; // r15
  HANDLE v418; // rax
  void *v419; // r15
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rsi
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
  unsigned int v442; // esi
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  unsigned int v446; // esi
  unsigned int *v447; // rcx
  unsigned int v448; // r15d
  unsigned int v449; // r10d
  const void *v450; // r11
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  int v454; // ecx
  void *v455; // rbx
  HANDLE v456; // rax
  void *v457; // rbx
  HANDLE v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  int v461; // ebx
  unsigned int *v462; // r10
  __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  int v466; // esi
  _DWORD *v467; // r10
  void *v468; // rcx
  unsigned int v469; // r10d
  unsigned int *v470; // r10
  __int64 v471; // r10
  unsigned int v472; // r9d
  int v473; // r11d
  int v474; // esi
  unsigned int *v475; // r10
  const void *v476; // rdx
  void *v477; // rcx
  unsigned int v478; // r10d
  unsigned int *v479; // r10
  __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  _DWORD *v483; // r10
  _QWORD *v484; // rax
  __int64 v485; // rcx
  unsigned int v486; // r9d
  _QWORD *v487; // r11
  _QWORD *v488; // r12
  unsigned __int64 v489; // r13
  int v490; // esi
  void *v491; // r9
  __int64 *v492; // r11
  unsigned int v493; // eax
  unsigned int v494; // esi
  HANDLE v495; // rax
  char *v496; // rax
  char *v497; // r15
  unsigned int v498; // r10d
  LPVOID v499; // rcx
  HANDLE v500; // rax
  int v501; // esi
  __int64 *v502; // r15
  int v503; // esi
  void *v504; // r13
  _BYTE *v505; // rax
  unsigned __int8 *v506; // r9
  unsigned __int8 v507; // dl
  unsigned __int64 i; // rcx
  _BYTE *v509; // r10
  int v510; // r11d
  signed int v511; // esi
  unsigned int v512; // eax
  char v513; // r11
  unsigned int v514; // edi
  int v515; // r8d
  int v516; // ecx
  unsigned int v517; // r11d
  int v518; // ecx
  char v519; // r8
  unsigned __int8 *v520; // rcx
  SIZE_T v521; // rdi
  unsigned int v522; // r12d
  int v523; // r15d
  int v524; // edx
  unsigned int v525; // r14d
  int v526; // r10d
  int v527; // r9d
  int v528; // r11d
  int v529; // r8d
  int v530; // r11d
  int v531; // r8d
  int v532; // r11d
  unsigned int v533; // r8d
  int v534; // r11d
  int v535; // r8d
  int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  int v539; // r8d
  unsigned int v540; // r11d
  unsigned int v541; // r8d
  int v542; // r11d
  int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  int v546; // r11d
  int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  unsigned int v550; // r11d
  int v551; // r8d
  _BYTE *v552; // rcx
  void *v553; // rsi
  unsigned int v554; // r13d
  HANDLE v555; // rax
  _DWORD *v556; // rax
  _DWORD *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rax
  HANDLE v560; // rax
  _OWORD *v561; // rax
  HANDLE v562; // rax
  _QWORD *v563; // rax
  void *v564; // r13
  HANDLE v565; // rax
  void *v566; // r13
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // r15
  int v580; // esi
  unsigned int v581; // r9d
  unsigned int v582; // r9d
  unsigned int v583; // eax
  unsigned int v584; // ebx
  HANDLE v585; // rax
  _DWORD *v586; // rbx
  void *v587; // rcx
  void *v588; // rcx
  HANDLE v589; // rax
  int v590; // eax
  unsigned int v591; // ecx
  unsigned int v592; // eax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  int v596; // ebx
  unsigned int v597; // r15d
  int v598; // ebx
  void *v599; // rax
  unsigned int *v600; // rcx
  int v601; // ebx
  unsigned int v602; // r15d
  unsigned int v603; // r9d
  int v604; // ebx
  void *v605; // rax
  unsigned int v606; // ecx
  unsigned int v607; // r10d
  unsigned int v608; // r11d
  unsigned int v609; // eax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  unsigned int *v612; // rax
  unsigned int *v613; // rbx
  FARPROC ProcAddress; // rax
  int v615; // eax
  unsigned int v616; // edx
  signed int LastError; // eax
  int v618; // esi
  SIZE_T v619; // r13
  unsigned int *v620; // rcx
  unsigned int *v621; // r9
  SIZE_T v622; // rsi
  unsigned int *v623; // rcx
  unsigned int v624; // r9d
  unsigned int *v625; // r10
  unsigned int v626; // r8d
  SIZE_T v627; // r15
  unsigned int v628; // ecx
  HANDLE v629; // rax
  _QWORD *v630; // rax
  _QWORD *v631; // rbx
  char *v632; // r12
  HANDLE v633; // rax
  void *v634; // rax
  char *v635; // r12
  HANDLE v636; // rax
  void *v637; // rax
  const void *v638; // rsi
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // r15
  HANDLE v642; // rax
  void *v643; // r15
  HANDLE v644; // rax
  void *v645; // r15
  HANDLE v646; // rax
  HANDLE v647; // rax
  _QWORD *v648; // rbx
  void *v649; // r15
  HANDLE v650; // rax
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  HANDLE v655; // rax
  __int64 *v656; // r13
  unsigned __int64 v657; // rsi
  DirectUI *v658; // rax
  unsigned __int64 v659; // rdx
  int v660; // r11d
  DirectUI *v661; // r15
  unsigned __int8 *v662; // r9
  _BYTE *v663; // r10
  int v664; // r13d
  unsigned int v665; // r8d
  int v666; // ebx
  char v667; // di
  int v668; // eax
  unsigned int v669; // ebx
  int v670; // eax
  char v671; // cl
  int v672; // ebx
  int v673; // r15d
  _BYTE *v674; // r12
  SIZE_T v675; // rdx
  unsigned __int8 *v676; // r14
  unsigned int v677; // esi
  int v678; // r10d
  int v679; // r9d
  int v680; // eax
  int v681; // r10d
  int v682; // r11d
  int v683; // r9d
  unsigned int v684; // r8d
  int v685; // r11d
  unsigned int v686; // r8d
  unsigned int v687; // r11d
  int v688; // r8d
  unsigned int v689; // r11d
  unsigned int v690; // r8d
  int v691; // r11d
  int v692; // r8d
  unsigned int v693; // r11d
  int v694; // r8d
  int v695; // r11d
  unsigned int v696; // r8d
  unsigned int v697; // r11d
  int v698; // r8d
  unsigned int v699; // r11d
  int v700; // r8d
  int v701; // r11d
  int v702; // r8d
  int v703; // r11d
  int v704; // r8d
  unsigned int v705; // r11d
  int v706; // r8d
  int v707; // ecx
  unsigned __int64 j; // rax
  DirectUI *v709; // rbx
  int v710; // edi
  unsigned int v711; // r9d
  _DWORD *v712; // r13
  HANDLE v713; // rax
  int v714; // esi
  int v715; // r9d
  SIZE_T v716; // r15
  unsigned int v717; // r10d
  int v718; // r9d
  unsigned int v719; // r9d
  void *v720; // r11
  const void *v721; // rbx
  void *v722; // r13
  void *v723; // r9
  SIZE_T v724; // r11
  unsigned int *v725; // r9
  SIZE_T v726; // r11
  int v727; // eax
  __int64 v728; // r9
  unsigned int v729; // r10d
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  _QWORD *v733; // r15
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  unsigned int *v754; // rbx
  unsigned int v755; // r9d
  int v756; // r10d
  int *v757; // rax
  __int64 v758; // r10
  int v759; // r9d
  int v760; // r9d
  _QWORD *v761; // rax
  int v762; // [rsp+38h] [rbp-D0h]
  int v763; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v766; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v767; // [rsp+50h] [rbp-B8h]
  void *v768; // [rsp+58h] [rbp-B0h] BYREF
  void *v769; // [rsp+60h] [rbp-A8h]
  LPVOID v770; // [rsp+68h] [rbp-A0h]
  size_t v771; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  size_t v773; // [rsp+80h] [rbp-88h] BYREF
  int v774; // [rsp+88h] [rbp-80h]
  int v775; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v776; // [rsp+90h] [rbp-78h]
  unsigned int v777; // [rsp+94h] [rbp-74h]
  int v778; // [rsp+98h] [rbp-70h]
  int v779; // [rsp+9Ch] [rbp-6Ch]
  int v780; // [rsp+A0h] [rbp-68h]
  unsigned int v781; // [rsp+A4h] [rbp-64h]
  unsigned int v782; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v784; // [rsp+B8h] [rbp-50h] BYREF
  size_t v785; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v786; // [rsp+C8h] [rbp-40h]
  bool v787; // [rsp+D0h] [rbp-38h]
  SIZE_T v788; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v789; // [rsp+E0h] [rbp-28h]
  unsigned int v790; // [rsp+E4h] [rbp-24h]
  int v791; // [rsp+E8h] [rbp-20h]
  LPVOID v792; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v793; // [rsp+F8h] [rbp-10h] BYREF
  void *v794; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v795; // [rsp+108h] [rbp+0h]
  unsigned int v796; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v797; // [rsp+110h] [rbp+8h]
  unsigned int v798; // [rsp+114h] [rbp+Ch] BYREF
  __int64 *v799; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v800; // [rsp+120h] [rbp+18h]
  LPVOID v801; // [rsp+128h] [rbp+20h]
  int v802; // [rsp+130h] [rbp+28h]
  LPVOID v803; // [rsp+138h] [rbp+30h] BYREF
  void *v804; // [rsp+140h] [rbp+38h]
  int v805; // [rsp+148h] [rbp+40h]
  unsigned int v806; // [rsp+14Ch] [rbp+44h]
  unsigned int v807; // [rsp+150h] [rbp+48h]
  int v808; // [rsp+158h] [rbp+50h]
  unsigned int v809; // [rsp+15Ch] [rbp+54h]
  unsigned int v810; // [rsp+160h] [rbp+58h]
  void *v811; // [rsp+168h] [rbp+60h]
  unsigned int v812; // [rsp+170h] [rbp+68h]
  unsigned int v813; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v814; // [rsp+178h] [rbp+70h]
  int v815; // [rsp+17Ch] [rbp+74h]
  unsigned int v816; // [rsp+180h] [rbp+78h]
  unsigned int v817; // [rsp+184h] [rbp+7Ch]
  unsigned int v818; // [rsp+188h] [rbp+80h] BYREF
  void *v819; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v820; // [rsp+198h] [rbp+90h]
  unsigned int v821; // [rsp+19Ch] [rbp+94h]
  unsigned int v822; // [rsp+1A0h] [rbp+98h]
  unsigned int v823; // [rsp+1A4h] [rbp+9Ch]
  DirectUI *v824; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v825; // [rsp+1B0h] [rbp+A8h]
  int v826; // [rsp+1B8h] [rbp+B0h]
  unsigned int v827; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v828; // [rsp+1C0h] [rbp+B8h]
  unsigned int v829; // [rsp+1C4h] [rbp+BCh]
  int v830; // [rsp+1C8h] [rbp+C0h]
  unsigned int v831; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v832; // [rsp+1D0h] [rbp+C8h]
  unsigned int v833; // [rsp+1D4h] [rbp+CCh]
  unsigned int v834; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v835; // [rsp+1E0h] [rbp+D8h]
  LPVOID v836; // [rsp+1E8h] [rbp+E0h]
  LPVOID v837; // [rsp+1F0h] [rbp+E8h]
  LPVOID v838; // [rsp+1F8h] [rbp+F0h]
  unsigned int v839; // [rsp+200h] [rbp+F8h]
  int v840; // [rsp+204h] [rbp+FCh]
  unsigned int v841; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v842; // [rsp+210h] [rbp+108h]
  int v843; // [rsp+218h] [rbp+110h]
  int v844; // [rsp+220h] [rbp+118h]
  int v845; // [rsp+228h] [rbp+120h]
  unsigned int v846; // [rsp+22Ch] [rbp+124h]
  unsigned int v847; // [rsp+230h] [rbp+128h]
  int v848; // [rsp+234h] [rbp+12Ch]
  int v849; // [rsp+238h] [rbp+130h]
  int v850; // [rsp+23Ch] [rbp+134h]
  int v851; // [rsp+240h] [rbp+138h]
  LPVOID v852; // [rsp+248h] [rbp+140h]
  int v853; // [rsp+250h] [rbp+148h]
  unsigned int v854; // [rsp+254h] [rbp+14Ch]
  int *v855; // [rsp+258h] [rbp+150h] BYREF
  int v856; // [rsp+260h] [rbp+158h]
  int v857; // [rsp+264h] [rbp+15Ch]
  int v858; // [rsp+268h] [rbp+160h]
  unsigned int v859; // [rsp+270h] [rbp+168h]
  unsigned int v860; // [rsp+274h] [rbp+16Ch]
  unsigned int v861; // [rsp+278h] [rbp+170h]
  unsigned int v862; // [rsp+27Ch] [rbp+174h]
  int v863; // [rsp+280h] [rbp+178h]
  int v864; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v865; // [rsp+288h] [rbp+180h]
  unsigned __int64 v866; // [rsp+290h] [rbp+188h]
  size_t v867; // [rsp+298h] [rbp+190h]
  size_t v868; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v869; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v870; // [rsp+2B0h] [rbp+1A8h]
  void *v871; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  size_t v873; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v874; // [rsp+2D0h] [rbp+1C8h]
  void *v875; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v876; // [rsp+2E0h] [rbp+1D8h]
  int v877; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v878; // [rsp+2F0h] [rbp+1E8h]
  int v879; // [rsp+2F8h] [rbp+1F0h]
  __int64 v880; // [rsp+300h] [rbp+1F8h]
  __int64 *v881; // [rsp+308h] [rbp+200h]
  __int64 v882; // [rsp+310h] [rbp+208h]
  void *v883; // [rsp+318h] [rbp+210h]
  void *v884; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  int *v886; // [rsp+330h] [rbp+228h]
  _QWORD *v887; // [rsp+338h] [rbp+230h]
  _DWORD *v888; // [rsp+340h] [rbp+238h]
  void *v889; // [rsp+348h] [rbp+240h]
  unsigned int *v890; // [rsp+350h] [rbp+248h]
  _DWORD *v891; // [rsp+358h] [rbp+250h]
  __int64 v892; // [rsp+360h] [rbp+258h]
  void *v893; // [rsp+368h] [rbp+260h]
  void *v894; // [rsp+370h] [rbp+268h]
  unsigned __int64 v895; // [rsp+378h] [rbp+270h]
  unsigned __int64 v896; // [rsp+380h] [rbp+278h]
  __int64 *v897; // [rsp+388h] [rbp+280h]
  unsigned int v898; // [rsp+390h] [rbp+288h] BYREF
  SIZE_T v899; // [rsp+398h] [rbp+290h]
  __int64 *v900; // [rsp+3A0h] [rbp+298h]
  __int64 v901; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v902; // [rsp+3B0h] [rbp+2A8h]
  __int64 v903; // [rsp+3B8h] [rbp+2B0h]
  void *v904; // [rsp+3C0h] [rbp+2B8h]
  void *v905; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v907; // [rsp+3D8h] [rbp+2D0h]
  void *Src; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v909[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v910; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v911; // [rsp+3FCh] [rbp+2F4h]
  int v912; // [rsp+400h] [rbp+2F8h]
  _QWORD v913[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v914; // [rsp+418h] [rbp+310h]
  unsigned int v915; // [rsp+41Ch] [rbp+314h]
  int v916; // [rsp+420h] [rbp+318h]
  int *v917; // [rsp+428h] [rbp+320h]
  _QWORD *v918; // [rsp+430h] [rbp+328h]
  __int64 v919; // [rsp+438h] [rbp+330h]
  void *v920; // [rsp+440h] [rbp+338h] BYREF
  unsigned __int64 v921; // [rsp+448h] [rbp+340h]

  v787 = ForceHomeGroupAvailable();
  v0 = v787;
  if ( v787 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v841, 0LL, 0LL, &v898) < 0 )
    return v0;
  v855 = 0LL;
  v802 = 0;
  v826 = 0;
  v803 = 0LL;
  v815 = 0;
  v834 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v803, v2);
  v871 = v803;
  if ( v803 )
  {
    v768 = 0LL;
    v800 = 0LL;
    v801 = 0LL;
    v4 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v5 = 0LL;
    v830 = 0;
    v805 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v791 = -1;
    v8 = v7;
    if ( !v7 )
    {
      v3 = -1073741801;
      v762 = -1073741801;
      goto LABEL_90;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v769 = v8;
    v873 = 8LL;
    v875 = &unk_18067BB00;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v804 = v11;
    v12 = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      v762 = -1073741801;
LABEL_89:
      v5 = v768;
LABEL_90:
      v771 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v800 = 0LL;
      v71 = v801;
      if ( v801 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v801 = 0LL;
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
        v0 = v787;
        goto LABEL_1001;
      }
      if ( !v815 )
      {
LABEL_632:
        v461 = v826;
        v0 = v787;
        v907 = v834;
        v855 = (int *)v871;
        v803 = 0LL;
        goto LABEL_1002;
      }
      v770 = 0LL;
      v835 = 0LL;
      v836 = 0LL;
      v75 = 0LL;
      v786 = 0LL;
      v893 = &unk_18067BBC0;
      v76 = 0LL;
      v808 = 0;
      v867 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
      {
LABEL_624:
        v785 = 0LL;
        v455 = v786;
        if ( v786 )
        {
          v456 = GetProcessHeap();
          HeapFree(v456, 0, v455);
          v786 = 0LL;
        }
        v835 = 0LL;
        v457 = v836;
        if ( v836 )
        {
          v458 = GetProcessHeap();
          HeapFree(v458, 0, v457);
          v836 = 0LL;
        }
        if ( v75 )
        {
          v459 = GetProcessHeap();
          HeapFree(v459, 0, v75);
        }
        if ( v76 )
        {
          v460 = GetProcessHeap();
          HeapFree(v460, 0, v76);
        }
        goto LABEL_632;
      }
      memcpy_0(v78, v893, v867);
      v80 = (unsigned int)v867;
      v75 = v79;
      v921 = (unsigned __int64)v79;
      v894 = &unk_18067BB00;
      v868 = 8LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 8uLL);
      v788 = (SIZE_T)v82;
      v76 = v82;
      if ( !v82 )
      {
LABEL_623:
        v76 = v770;
        goto LABEL_624;
      }
      memcpy_0(v82, v894, v868);
      v83 = v868;
      v770 = v76;
      v895 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes_4) < 0
        || (v816 = dwBytes_4, (int)RtlUIntAdd(0LL, dwBytes_4, &dwBytes) < 0)
        || (int)RtlUIntAdd(v84, (unsigned int)v80, &dwBytes_4) < 0
        || (v816 = dwBytes_4, v85 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, &dwBytes_4) < 0
        || (v816 = dwBytes_4, v88 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, (unsigned int)(v89 + 8), &dwBytes_4) < 0
        || (v816 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_624;
      }
      HIDWORD(v785) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_622;
      v786 = v96;
      LODWORD(v785) = 0;
      v858 = 4;
      if ( (int)RtlULongLongAdd(v96, 4LL, &v794) < 0 || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v785)) )
        goto LABEL_622;
      v100 = v794;
      *v97 = v98;
      *v100 = v858;
      v101 = v785 + 1;
      LODWORD(v785) = v785 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v786 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, (unsigned int)v80, &dwBytes_4) < 0 )
            goto LABEL_622;
          v859 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v785), dwBytes_4, (char *)&v785 + 4) < 0 )
            goto LABEL_622;
          v101 = v785 + 1;
          LODWORD(v785) = v785 + 1;
          goto LABEL_642;
        }
        v462 = (unsigned int *)v786;
        pcchLength = (size_t)v786;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v462, &dwBytes_4) >= 0 )
          {
            v859 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v463, dwBytes_4, &pcchLength) < 0 )
              break;
            v462 = (unsigned int *)pcchLength;
            if ( v465 + 1 >= v464 )
              goto LABEL_637;
          }
          goto LABEL_622;
        }
LABEL_637:
        v466 = RtlULongLongAdd(v462, 4LL, &v794);
        if ( v466 < 0 || (char *)v467 + v80 + 4 > (char *)v786 + HIDWORD(v785) )
          goto LABEL_622;
        v468 = v794;
        *v467 = v80;
        memcpy_0(v468, v79, v80);
        v101 = v785 + 1;
        v99 = 0LL;
        LODWORD(v785) = v785 + 1;
        v98 = 4;
      }
      else
      {
        v466 = -1073741811;
      }
      if ( v466 < 0 )
        goto LABEL_622;
LABEL_642:
      if ( v83 )
      {
        if ( v786 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, &dwBytes_4) < 0 )
            goto LABEL_622;
          v860 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v785), dwBytes_4, (char *)&v785 + 4) < 0 )
            goto LABEL_622;
          v101 = v785 + 1;
          LODWORD(v785) = v785 + 1;
          goto LABEL_657;
        }
        v470 = (unsigned int *)v786;
        pcchLength = (size_t)v786;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v470, &dwBytes_4) >= 0 )
          {
            v860 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v471, dwBytes_4, &pcchLength) < 0 )
              break;
            v470 = (unsigned int *)pcchLength;
            if ( v473 + 1 >= v472 )
              goto LABEL_651;
          }
          goto LABEL_622;
        }
LABEL_651:
        v474 = RtlULongLongAdd(v470, 4LL, &v794);
        if ( v474 < 0 || (char *)v475 + v83 + 4 > (char *)v786 + HIDWORD(v785) )
          goto LABEL_622;
        v476 = (const void *)v788;
        v477 = v794;
        *v475 = v83;
        memcpy_0(v477, v476, v83);
        v101 = v785 + 1;
        LODWORD(v785) = v785 + 1;
        v99 = 0LL;
      }
      else
      {
        v474 = -1073741811;
      }
      if ( v474 < 0 )
        goto LABEL_622;
      v469 = 4;
LABEL_657:
      v896 = v895;
      if ( v786 == v99 )
      {
        if ( (int)RtlUIntAdd(v469, 8LL, &dwBytes_4) < 0 )
          goto LABEL_622;
        v861 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v785), dwBytes_4, (char *)&v785 + 4) < 0 )
          goto LABEL_622;
      }
      else
      {
        v479 = (unsigned int *)v786;
        pcchLength = (size_t)v786;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4LL, *v479, &dwBytes_4) >= 0 )
          {
            v861 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v480, dwBytes_4, &pcchLength) < 0 )
              break;
            v479 = (unsigned int *)pcchLength;
            if ( v482 + 1 >= v481 )
              goto LABEL_665;
          }
          goto LABEL_622;
        }
LABEL_665:
        if ( (int)RtlULongLongAdd(v479, 4LL, &v794) < 0 || v483 + 3 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
          goto LABEL_622;
        v484 = v794;
        *v483 = 8;
        v478 = 4;
        *v484 = v896;
      }
      LODWORD(v785) = v785 + 1;
      if ( (int)RtlUIntAdd(v478, v478, &dwBytes_4) >= 0 )
      {
        v862 = dwBytes_4;
        if ( (int)RtlUIntAdd(v485, 8LL, &v784) >= 0 )
        {
          v862 = v784;
          if ( (int)RtlUIntAdd(v486, v784, &dwBytes_4) >= 0 )
          {
            LODWORD(v768) = dwBytes_4;
            v488 = v487;
            dwBytes_4 = (unsigned int)v487;
            v766 = v487;
            v489 = (unsigned int)v487;
            v837 = v487;
            pcchLength = (size_t)v487;
            v803 = v487;
            v789 = (unsigned int)v487;
            v773 = (size_t)v487;
            v804 = v487;
            v820 = (unsigned int)v487;
            v869 = __rdtsc();
            v798 = 8;
            v490 = RtlUIntAdd(8LL, HIDWORD(v785), &v798);
            if ( v490 >= 0 )
            {
              v493 = (v798 + 7) & 0xFFFFFFF8;
              if ( v493 >= v798 )
              {
                v798 = (v798 + 7) & 0xFFFFFFF8;
                v494 = v493;
                v495 = GetProcessHeap();
                v496 = (char *)HeapAlloc(v495, 8u, v494);
                v492 = 0LL;
                v497 = v496;
                if ( v496 )
                {
                  v792 = v496;
                  *(_DWORD *)v496 = v785;
                  v490 = RtlULongLongAdd(v496, 4LL, &v792);
                  if ( v490 < 0
                    || (v499 = v792, *(_DWORD *)v792 = HIDWORD(v785),
                                     v490 = RtlULongLongAdd(v499, v498, &v792),
                                     v490 < 0) )
                  {
                    v491 = v488;
                  }
                  else
                  {
                    *(_QWORD *)&v497[v798 - 8] = v869;
                    memcpy_0(v792, v786, HIDWORD(v785));
                    v489 = v798;
                    v492 = 0LL;
                    v491 = v497;
                    v766 = v497;
                    v497 = 0LL;
                  }
                  if ( v497 )
                  {
                    v500 = GetProcessHeap();
                    HeapFree(v500, 0, v497);
                    v491 = v766;
                    v492 = 0LL;
                  }
                }
                else
                {
                  v490 = -1073741801;
                  v491 = v488;
                }
              }
              else
              {
                v490 = -1073741675;
              }
            }
            v501 = v490 | 0x10000000;
            if ( v501 < 0 )
              goto LABEL_955;
            v900 = v492;
            v502 = v492;
            v901 = (__int64)v492;
            v902 = v492;
            v903 = (__int64)v492;
            v842 = v492;
            v899 = (SIZE_T)v492;
            v799 = v492;
            if ( v491 )
            {
              v811 = (void *)v489;
              if ( v489 && (v793 = v489 + 8, v505 = DirectUI::HAlloc((DirectUI *)(v489 + 8)), (v819 = v505) != 0LL) )
              {
                v506 = (unsigned __int8 *)v766;
                v507 = 0;
                LOBYTE(v767) = 0;
                for ( i = 0LL; i < v489; ++i )
                  v507 ^= *((_BYTE *)v766 + i);
                LOBYTE(v767) = v507;
                v509 = v505;
                v920 = (void *)0xC81ECB17B1B54A58LL;
                v510 = -1;
                v782 = 0;
                v778 = -1;
                dwBytes = 0;
                v511 = 0;
                v776 = 0;
                v512 = v489 & 7;
                if ( (v489 & 7) != 0 )
                {
                  v776 = 0;
                  dwBytes = 0;
                  v513 = 56;
                  v514 = 0;
                  do
                  {
                    v515 = *v506++;
                    if ( v511 >= 4 )
                    {
                      v516 = (v515 << v513) | dwBytes;
                      dwBytes = v516;
                    }
                    else
                    {
                      v516 = dwBytes;
                      v514 |= v515 << (v513 - 32);
                    }
                    ++v511;
                    v513 -= 8;
                  }
                  while ( v511 < (int)v512 );
                  v776 = v514;
                  v511 = v514 ^ 0xB17A307A;
                  v517 = v516 ^ 0x42F6B18D;
                  v782 = v514 ^ 0xB17A307A;
                  v778 = v516 ^ 0x42F6B18D;
                  v518 = 0;
                  if ( (v489 & 7) != 0 )
                  {
                    do
                    {
                      v788 = (SIZE_T)(v509 + 1);
                      if ( v518 >= 4 )
                      {
                        v517 = __ROL4__(v517, 8);
                        v519 = v517;
                      }
                      else
                      {
                        v511 = __ROL4__(v511, 8);
                        v519 = v511;
                      }
                      *v509 = v519;
                      ++v518;
                      v509 = (_BYTE *)v788;
                    }
                    while ( v518 < (int)v512 );
                    v511 = v782;
                    v517 = v778;
                  }
                  if ( v512 <= 4 )
                  {
                    v510 = 0;
                    v778 = 0;
                    if ( v512 < 4 )
                    {
                      v511 = (unsigned int)v511 >> (8 * (4 - v512)) << (8 * (4 - v512));
                      v782 = v511;
                    }
                  }
                  else
                  {
                    v510 = v517 >> (8 * (8 - v512)) << (8 * (8 - v512));
                    v778 = v510;
                  }
                }
                v788 = v489 >> 3;
                if ( v489 >> 3 )
                {
                  v520 = v506 + 2;
                  v521 = v788;
                  v522 = dwBytes;
                  v523 = v776;
                  v524 = WORD2(v920);
                  LODWORD(v769) = WORD1(v920);
                  v525 = HIDWORD(v920) ^ 0xB1B54A58;
                  v792 = v509 + 7;
                  do
                  {
                    v526 = v520[1] | ((*v520 | ((*(v520 - 1) | (*(v520 - 2) << 8)) << 8)) << 8);
                    v527 = v520[5] | ((v520[4] | ((v520[3] | (v520[2] << 8)) << 8)) << 8);
                    v788 = (SIZE_T)(v520 + 8);
                    v528 = v527 ^ v510;
                    v529 = HIDWORD(v920) ^ v511 ^ v526 ^ (v528 - 19032);
                    v530 = (__ROR4__(v529, 7) + WORD1(v920) * __ROR4__(v511 ^ v526 ^ (v528 - 19032), 15)) ^ v528;
                    v531 = (v524 * __ROR4__(v530 - 1313519016, 9) - __ROR4__(v530, 10)) ^ v529;
                    v532 = (__ROL4__(v531, 5) + HIWORD(v920) * __ROL4__(v531 ^ v524, 4)) ^ v530;
                    v533 = (HIDWORD(v920) - (v532 ^ 0xB1B54A58)) ^ v531;
                    v534 = (WORD1(v920) * (v533 - 19032) - (v533 >> 6)) ^ v532;
                    v535 = (19032 * (v524 ^ __ROR4__(v534, 15))) ^ v533;
                    v536 = (v524 * (HIWORD(v920) + __ROR4__(~v535, 3))) ^ v534;
                    v537 = (v536 - 19032 - HIDWORD(v920)) ^ v535;
                    v538 = ((_DWORD)v769 * (v537 ^ HIWORD(v920))) ^ __ROR4__(v537, 10) ^ v536;
                    v539 = __ROR4__(v538, 3) ^ (v524 * __ROL4__(v538 ^ 0x4A58, 6)) ^ v537;
                    v540 = (19032 * (__ROR4__(v539, 15) - HIWORD(v920))) ^ v538;
                    v541 = (v540 >> 15) ^ (19032 * __ROL4__(v540 - v524, 3)) ^ (v540 >> 1) ^ (19032
                                                                                            * (v540 ^ HIWORD(v920))) ^ v539;
                    v542 = (WORD1(v920) * (v541 - v524) - (v541 >> 13)) ^ v540;
                    v543 = __ROR4__(v542, 11) ^ (v524 * __ROR4__(-1313519016 - v542, 9)) ^ v541;
                    v544 = (v543 + 1313519016 - HIWORD(v920)) ^ v542;
                    v545 = (19032 * (v544 ^ WORD1(v920)) - __ROR4__(v544, 7)) ^ v543;
                    v546 = (WORD1(v920) * __ROL4__(v545 ^ HIWORD(v920), 4) - __ROR4__(v545, 16)) ^ v544;
                    v547 = (__ROR4__(v546, 4) + v524 * __ROR4__(-1313519016 - v546, 10)) ^ v545;
                    v548 = __ROR4__(v547, 9) ^ (HIWORD(v920) * __ROR4__(v547 + 1313519016, 4)) ^ v546;
                    v549 = (19032 * __ROL4__(HIDWORD(v920) ^ v548, 8) - __ROL4__(v548, 2)) ^ v547;
                    v550 = (WORD1(v920) * __ROR4__(HIDWORD(v920) - v549, 11) - __ROR4__(v549, 12)) ^ v548;
                    v551 = (v550 >> 8) ^ (v524 * (v550 ^ WORD1(v920))) ^ v549;
                    v552 = v792;
                    v782 = v523 ^ v551;
                    v523 = v526;
                    v778 = v522 ^ v525 ^ v551 ^ v550;
                    v522 = v527;
                    *((char *)v792 - 4) = v782;
                    v782 = __ROR4__(v782, 8);
                    *v552 = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v552 - 5) = v782;
                    v782 = __ROR4__(v782, 8);
                    *(v552 - 1) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v552 - 6) = v782;
                    v782 = __ROR4__(v782, 8);
                    *(v552 - 2) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v552 - 7) = v782;
                    *(v552 - 3) = v778;
                    v511 = __ROR4__(v782, 8);
                    v510 = __ROR4__(v778, 8);
                    v792 = v552 + 8;
                    v520 = (unsigned __int8 *)v788;
                    v782 = v511;
                    v778 = v510;
                    --v521;
                  }
                  while ( v521 );
                  v507 = v767;
                  v3 = v762;
                  v488 = (_QWORD *)v773;
                  v502 = v799;
                  v489 = (unsigned __int64)v811;
                }
                v553 = v819;
                *(_QWORD *)((char *)v819 + v489) = v507;
                v554 = v793;
                v899 = v793;
                v842 = v553;
                v901 = 8LL;
                v900 = &qword_18067BBB0;
                v903 = 160LL;
                v902 = (__int64 *)xmmword_18067BB10;
                v555 = GetProcessHeap();
                v556 = HeapAlloc(v555, 8u, 0x30uLL);
                v557 = v556;
                if ( v556 )
                {
                  *v556 = v554;
                  v558 = GetProcessHeap();
                  v559 = HeapAlloc(v558, 8u, v554);
                  if ( v559 )
                  {
                    *((_QWORD *)v557 + 1) = v559;
                    memcpy_0(v559, v553, v554);
                    v557[4] = 160;
                    v560 = GetProcessHeap();
                    v561 = HeapAlloc(v560, 8u, 0xA0uLL);
                    v504 = 0LL;
                    if ( !v561 )
                      goto LABEL_716;
                    *((_QWORD *)v557 + 3) = v561;
                    *v561 = xmmword_18067BB10[0];
                    v561[1] = xmmword_18067BB10[1];
                    v561[2] = xmmword_18067BB10[2];
                    v561[3] = xmmword_18067BB10[3];
                    v561[4] = xmmword_18067BB10[4];
                    v561[5] = xmmword_18067BB10[5];
                    v561[6] = xmmword_18067BB10[6];
                    v561[7] = xmmword_18067BB10[7];
                    v561[8] = xmmword_18067BB10[8];
                    v561[9] = xmmword_18067BB10[9];
                    v557[8] = 8;
                    v562 = GetProcessHeap();
                    v563 = HeapAlloc(v562, 8u, 8uLL);
                    if ( v563 )
                    {
                      *((_QWORD *)v557 + 5) = v563;
                      v502 = (__int64 *)v557;
                      *v563 = qword_18067BBB0;
                      v503 = 0;
                      v557 = 0LL;
                    }
                    else
                    {
LABEL_716:
                      v503 = -1073741801;
                    }
                  }
                  else
                  {
                    v503 = -1073741801;
                    v504 = 0LL;
                  }
                  if ( v557 )
                  {
                    v564 = (void *)*((_QWORD *)v557 + 1);
                    if ( v564 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, v564);
                      *((_QWORD *)v557 + 1) = 0LL;
                    }
                    v566 = (void *)*((_QWORD *)v557 + 3);
                    if ( v566 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v566);
                      *((_QWORD *)v557 + 3) = 0LL;
                    }
                    v504 = (void *)*((_QWORD *)v557 + 5);
                    if ( v504 )
                    {
                      v568 = GetProcessHeap();
                      HeapFree(v568, 0, v504);
                      v504 = 0LL;
                      *((_QWORD *)v557 + 5) = 0LL;
                    }
                    v569 = GetProcessHeap();
                    HeapFree(v569, 0, v557);
                  }
                }
                else
                {
                  v503 = -1073741801;
                  v504 = 0LL;
                }
                if ( v503 >= 0 )
                {
                  v837 = v502;
                  v502 = (__int64 *)v504;
                }
              }
              else
              {
                v503 = -1073741823;
                v504 = 0LL;
              }
              v570 = v842;
              if ( v842 )
              {
                v571 = GetProcessHeap();
                HeapFree(v571, 0, v570);
                v842 = v504;
              }
              if ( v502 )
              {
                v572 = (void *)v502[1];
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  v502[1] = (__int64)v504;
                }
                v574 = (void *)v502[3];
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  v502[3] = (__int64)v504;
                }
                v576 = (void *)v502[5];
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  v502[5] = (__int64)v504;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v502);
              }
            }
            else
            {
              v503 = -1073741811;
              v504 = 0LL;
            }
            v501 = v503 | 0x10000000;
            if ( v501 < 0 )
              goto LABEL_955;
            v579 = (const void **)v837;
            dwBytes = 4;
            v580 = RtlUIntAdd(4LL, *(unsigned int *)v837, &dwBytes);
            if ( v580 < 0
              || (v580 = RtlUIntAdd(dwBytes, v581, &dwBytes), v580 < 0)
              || (v580 = RtlUIntAdd(dwBytes, *((unsigned int *)v579 + 4), &dwBytes), v580 < 0)
              || (v580 = RtlUIntAdd(dwBytes, v582, &dwBytes), v580 < 0) )
            {
              v583 = v817;
            }
            else
            {
              v580 = RtlUIntAdd(dwBytes, *((unsigned int *)v579 + 8), &dwBytes);
              v583 = v817;
              if ( v580 >= 0 )
                v583 = dwBytes;
              v817 = v583;
            }
            if ( v580 >= 0 )
            {
              v584 = v583;
              v585 = GetProcessHeap();
              v586 = HeapAlloc(v585, 8u, v584);
              if ( v586 )
              {
                *v586 = *(_DWORD *)v579;
                v920 = v586;
                v580 = RtlULongLongAdd(v586, 4LL, &v920);
                if ( v580 >= 0 )
                {
                  memcpy_0(v920, v579[1], *(unsigned int *)v579);
                  v580 = RtlULongLongAdd(v920, *(unsigned int *)v579, &v920);
                  if ( v580 >= 0 )
                  {
                    v587 = v920;
                    *(_DWORD *)v920 = *((_DWORD *)v579 + 4);
                    v580 = RtlULongLongAdd(v587, 4LL, &v920);
                    if ( v580 >= 0 )
                    {
                      memcpy_0(v920, v579[3], *((unsigned int *)v579 + 4));
                      v580 = RtlULongLongAdd(v920, *((unsigned int *)v579 + 4), &v920);
                      if ( v580 >= 0 )
                      {
                        v588 = v920;
                        *(_DWORD *)v920 = *((_DWORD *)v579 + 8);
                        v580 = RtlULongLongAdd(v588, 4LL, &v920);
                        if ( v580 >= 0 )
                        {
                          memcpy_0(v920, v579[5], *((unsigned int *)v579 + 8));
                          v580 = RtlULongLongAdd(v920, *((unsigned int *)v579 + 8), &v920);
                          if ( v580 >= 0 )
                          {
                            pcchLength = (size_t)v586;
                            v586 = v504;
                            dwBytes_4 = v817;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v586 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v586);
                }
              }
              else
              {
                v580 = -1073741801;
              }
            }
            v501 = v580 | 0x10000000;
            if ( v501 < 0 )
              goto LABEL_955;
            v904 = v504;
            v863 = (int)v504;
            v905 = v504;
            v864 = (int)v504;
            v818 = 8;
            v590 = RtlUIntAdd(8LL, (unsigned int)v768, &v818);
            v501 = v590 | 0x10000000;
            if ( v590 >= 0 )
            {
              v592 = (v818 + 7) & 0xFFFFFFF8;
              if ( v592 >= v818 )
              {
                v831 = (v818 + 7) & 0xFFFFFFF8;
                v593 = RtlUIntAdd(v592, v591, &v831);
                v594 = v832;
                v501 = v593;
                if ( v593 >= 0 )
                  v594 = v831;
                v832 = v594;
              }
              else
              {
                v501 = -1073741675;
              }
              if ( v501 < 0 )
                goto LABEL_955;
              if ( v786 == v504 || (unsigned int)v785 <= 1 )
                goto LABEL_795;
              v595 = (unsigned int *)v786;
              v596 = (int)v504;
              v920 = v786;
              while ( 1 )
              {
                v597 = *v595;
                v501 = RtlULongLongAdd(v595, 4LL, &v920);
                if ( v501 < 0 )
                  break;
                v501 = RtlULongLongAdd(v920, v597, &v920);
                if ( v501 < 0 )
                  break;
                v595 = (unsigned int *)v920;
                if ( ++v596 )
                {
                  v598 = *(_DWORD *)v920;
                  v501 = RtlULongLongAdd(v920, 4LL, &v920);
                  if ( v501 >= 0 )
                  {
                    v599 = v920;
                    v863 = v598;
                    if ( !v598 )
                      v599 = v504;
                    v904 = v599;
                  }
                  break;
                }
              }
              if ( v501 < 0 )
                goto LABEL_955;
              if ( (unsigned int)v785 <= 2 )
              {
LABEL_795:
                v501 = -1073741811;
              }
              else
              {
                v600 = (unsigned int *)v786;
                v601 = (int)v504;
                v920 = v786;
                while ( 1 )
                {
                  v602 = *v600;
                  v501 = RtlULongLongAdd(v600, 4LL, &v920);
                  if ( v501 < 0 )
                    break;
                  v501 = RtlULongLongAdd(v920, v602, &v920);
                  if ( v501 < 0 )
                    break;
                  v600 = (unsigned int *)v920;
                  if ( (unsigned int)++v601 >= 2 )
                  {
                    v604 = *(_DWORD *)v920;
                    v501 = RtlULongLongAdd(v920, 4LL, &v920);
                    if ( v501 >= 0 )
                    {
                      v605 = v920;
                      v864 = v604;
                      if ( !v604 )
                        v605 = v504;
                      v905 = v605;
                    }
                    break;
                  }
                }
                if ( v501 < 0 )
                  goto LABEL_955;
                dwBytes = 4;
                v501 = RtlUIntAdd(4LL, v603, &dwBytes);
                if ( v501 < 0
                  || (v501 = RtlUIntAdd(dwBytes, v606, &dwBytes), v501 < 0)
                  || (v501 = RtlUIntAdd(dwBytes, v607, &dwBytes), v501 < 0)
                  || (v501 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v501 < 0) )
                {
                  v609 = v833;
                }
                else
                {
                  v501 = RtlUIntAdd(dwBytes, v608, &dwBytes);
                  v609 = v833;
                  if ( v501 >= 0 )
                    v609 = dwBytes;
                  v833 = v609;
                }
                if ( v501 < 0 )
                  goto LABEL_955;
                if ( v609 > 0x400000 )
                {
                  v501 = -2147418113;
LABEL_955:
                  v731 = v766;
                  if ( v766 )
                  {
                    v732 = GetProcessHeap();
                    HeapFree(v732, 0, v731);
                  }
                  v733 = v837;
                  if ( v837 )
                  {
                    v734 = (void *)*((_QWORD *)v837 + 1);
                    if ( v734 )
                    {
                      v735 = GetProcessHeap();
                      HeapFree(v735, 0, v734);
                      v733[1] = 0LL;
                    }
                    v736 = (void *)v733[3];
                    if ( v736 )
                    {
                      v737 = GetProcessHeap();
                      HeapFree(v737, 0, v736);
                      v733[3] = 0LL;
                    }
                    v738 = (void *)v733[5];
                    if ( v738 )
                    {
                      v739 = GetProcessHeap();
                      HeapFree(v739, 0, v738);
                      v733[5] = 0LL;
                    }
                    v740 = GetProcessHeap();
                    HeapFree(v740, 0, v733);
                    v837 = 0LL;
                  }
                  v741 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v742 = GetProcessHeap();
                    HeapFree(v742, 0, v741);
                  }
                  v743 = v803;
                  if ( v803 )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                  }
                  if ( v488 )
                  {
                    v745 = (void *)v488[1];
                    if ( v745 )
                    {
                      v746 = GetProcessHeap();
                      HeapFree(v746, 0, v745);
                      v488[1] = 0LL;
                    }
                    v747 = (void *)v488[3];
                    if ( v747 )
                    {
                      v748 = GetProcessHeap();
                      HeapFree(v748, 0, v747);
                      v488[3] = 0LL;
                    }
                    v749 = (void *)v488[5];
                    if ( v749 )
                    {
                      v750 = GetProcessHeap();
                      HeapFree(v750, 0, v749);
                      v488[5] = 0LL;
                    }
                    v751 = GetProcessHeap();
                    HeapFree(v751, 0, v488);
                  }
                  v752 = v804;
                  if ( v804 )
                  {
                    v753 = GetProcessHeap();
                    HeapFree(v753, 0, v752);
                  }
                  if ( v501 >= 0 )
                  {
                    if ( (_DWORD)v835 )
                    {
                      v754 = (unsigned int *)v836;
                      if ( v836 )
                      {
                        pcchLength = (size_t)v836;
                        if ( (int)RtlULongLongAdd(v836, 4LL, &pcchLength) >= 0 )
                        {
                          v757 = (int *)pcchLength;
                          v877 = v756;
                          if ( !v756 )
                            v757 = 0LL;
                          v917 = v757;
                          if ( v756 == 4 )
                          {
                            v808 = *v757;
                            if ( v808 >= 0 && v755 > 1 )
                            {
                              v766 = v754;
                              v758 = 4LL;
                              while ( (int)RtlULongLongAdd(v754, v758, &v766) >= 0
                                   && (int)RtlULongLongAdd(v766, *v754, &v766) >= 0 )
                              {
                                if ( v759 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd(v766, v758, &v766) >= 0 )
                                  {
                                    v761 = v766;
                                    v879 = v760;
                                    if ( !v760 )
                                      v761 = 0LL;
                                    v918 = v761;
                                    if ( v760 == 8 )
                                      v919 = *v761;
                                  }
                                  break;
                                }
                                v754 = (unsigned int *)v766;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = (void *)v921;
                  v76 = v770;
                  goto LABEL_624;
                }
                v789 = v609;
              }
            }
            if ( v501 < 0 )
              goto LABEL_955;
            v610 = v789;
            v611 = GetProcessHeap();
            v612 = (unsigned int *)HeapAlloc(v611, 8u, v610);
            if ( v612 )
            {
              v613 = v612;
              v803 = v612;
              v501 = 0x10000000;
            }
            else
            {
              v613 = (unsigned int *)v803;
              v501 = -805306345;
            }
            if ( v501 < 0 )
              goto LABEL_955;
            if ( !pcchLength || !v613 )
            {
              v501 = -2147024809;
              goto LABEL_955;
            }
            v909[0] = pcchLength;
            v910 = dwBytes_4;
            v911 = v789;
            v909[1] = v613;
            v912 = (int)v504;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v615 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v909);
              v616 = v789;
              v501 = v615 | 0x10000000;
              if ( v615 >= 0 )
                v616 = v911;
              v789 = v616;
            }
            else
            {
              LastError = GetLastError();
              v501 = LastError;
              if ( LastError > 0 )
                v501 = (unsigned __int16)LastError | 0x80070000;
              if ( v501 >= 0 )
                v501 = -2147467259;
              v616 = v789;
            }
            if ( v501 == -805306333 )
            {
              v501 = -2147024774;
              goto LABEL_955;
            }
            if ( v501 < 0 )
              goto LABEL_955;
            v792 = v504;
            if ( v616 < 4 )
            {
              v618 = -1073741762;
              goto LABEL_879;
            }
            v619 = *v613;
            v620 = v613 + 1;
            if ( v613 + 1 < v613 )
              goto LABEL_877;
            if ( v616 - 4 >= (unsigned int)v619 )
            {
              v621 = (unsigned int *)((char *)v620 + v619);
              v819 = (char *)v620 + v619;
              if ( (unsigned int *)((char *)v620 + v619) < v620 || (unsigned int)v619 >= 0xFFFFFFFC )
                goto LABEL_877;
              if ( v616 - ((_DWORD)v619 + 4) >= 4 )
              {
                v622 = *v621;
                v623 = v621 + 1;
                if ( v621 + 1 < v621 )
                  goto LABEL_877;
                v624 = v619 + 8;
                if ( (int)v619 + 8 < (unsigned int)(v619 + 4) )
                  goto LABEL_877;
                if ( v616 - v624 >= (unsigned int)v622 )
                {
                  v625 = (unsigned int *)((char *)v623 + v622);
                  if ( (unsigned int *)((char *)v623 + v622) < v623 )
                    goto LABEL_877;
                  v626 = v622 + v624;
                  if ( (unsigned int)v622 + v624 < v624 )
                    goto LABEL_877;
                  if ( v616 - v626 >= 4 )
                  {
                    v627 = *v625;
                    v788 = (SIZE_T)(v625 + 1);
                    if ( v625 + 1 < v625 )
                      goto LABEL_877;
                    v628 = v626 + 4;
                    if ( v626 + 4 < v626 )
                      goto LABEL_877;
                    if ( v616 - v628 >= (unsigned int)v627 )
                    {
                      if ( v628 + (unsigned int)v627 >= v628 )
                      {
                        if ( v616 == v628 + (_DWORD)v627 && (unsigned int)(v627 + v622 + v619) + 12LL == v616 )
                        {
                          v629 = GetProcessHeap();
                          v630 = HeapAlloc(v629, 8u, 0x30uLL);
                          v631 = v630;
                          if ( !v630 )
                          {
                            v618 = -1073741801;
                            v504 = 0LL;
LABEL_867:
                            v488 = v792;
                            v648 = 0LL;
                            if ( v618 < 0 )
                            {
                              v648 = v792;
                              v488 = 0LL;
                            }
                            v773 = (size_t)v488;
                            if ( v648 )
                            {
                              v649 = (void *)v648[1];
                              if ( v649 )
                              {
                                v650 = GetProcessHeap();
                                HeapFree(v650, 0, v649);
                                v648[1] = 0LL;
                              }
                              v651 = (void *)v648[3];
                              if ( v651 )
                              {
                                v652 = GetProcessHeap();
                                HeapFree(v652, 0, v651);
                                v648[3] = 0LL;
                              }
                              v653 = (void *)v648[5];
                              if ( v653 )
                              {
                                v654 = GetProcessHeap();
                                HeapFree(v654, 0, v653);
                                v648[5] = 0LL;
                              }
                              v655 = GetProcessHeap();
                              HeapFree(v655, 0, v648);
                              v773 = (size_t)v488;
                            }
LABEL_879:
                            v501 = v618 | 0x10000000;
                            if ( v501 < 0 )
                              goto LABEL_955;
                            v870 = (unsigned __int64)v504;
                            v824 = (DirectUI *)v504;
                            if ( !v488 || (v656 = (__int64 *)v488[1], (v799 = v656) == 0LL) || !*(_DWORD *)v488 )
                            {
                              v501 = -805306355;
                              goto LABEL_955;
                            }
                            v657 = *(unsigned int *)v488 - 8LL;
                            v819 = (void *)v657;
                            v658 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v657);
                            v660 = 0;
                            v788 = (SIZE_T)v658;
                            v661 = v658;
                            if ( !v658 )
                            {
                              v709 = v824;
                              goto LABEL_917;
                            }
                            v920 = (void *)0x7F1137FAB69605ELL;
                            v780 = 0;
                            LOBYTE(v659) = 0;
                            LOBYTE(v767) = 0;
                            v662 = (unsigned __int8 *)v656;
                            v663 = v658;
                            v664 = 0;
                            v665 = v657 & 7;
                            if ( (v657 & 7) != 0 )
                            {
                              v775 = -1;
                              v666 = 0;
                              v791 = 0;
                              v667 = 56;
                              do
                              {
                                v668 = *v662++;
                                if ( v660 >= 4 )
                                  v666 |= v668 << v667;
                                else
                                  v664 |= v668 << (v667 - 32);
                                ++v660;
                                v667 -= 8;
                              }
                              while ( v660 < (int)v665 );
                              v791 = v666;
                              v669 = v666 ^ 0x699A899C;
                              v660 = v664 ^ 0x92F65A5;
                              v775 = v669;
                              v780 = v664 ^ 0x92F65A5;
                              v670 = 0;
                              if ( (v657 & 7) != 0 )
                              {
                                do
                                {
                                  v793 = (SIZE_T)(v663 + 1);
                                  if ( v670 >= 4 )
                                  {
                                    v669 = __ROL4__(v669, 8);
                                    v671 = v669;
                                  }
                                  else
                                  {
                                    v660 = __ROL4__(v660, 8);
                                    v671 = v660;
                                  }
                                  *v663 = v671;
                                  ++v670;
                                  v663 = (_BYTE *)v793;
                                }
                                while ( v670 < (int)v665 );
                                v660 = v780;
                                v669 = v775;
                              }
                              if ( v665 <= 4 )
                              {
                                v775 = 0;
                                v672 = 0;
                                if ( v665 < 4 )
                                {
                                  v660 = (unsigned int)v660 >> (8 * (4 - v665)) << (8 * (4 - v665));
                                  v780 = v660;
                                }
LABEL_903:
                                v793 = v657 >> 3;
                                if ( v657 >> 3 )
                                {
                                  v673 = HIDWORD(v920);
                                  v674 = v663 + 7;
                                  v675 = v793;
                                  v676 = v662 + 2;
                                  LODWORD(v769) = WORD2(v920);
                                  LODWORD(v768) = HIDWORD(v920) ^ 0xAB69605E;
                                  v677 = HIDWORD(v920) ^ 0xAB69605E;
                                  dwBytes_4 = WORD1(v920);
                                  dwBytes = 24670;
                                  do
                                  {
                                    v678 = *(v676 - 1) | (*(v676 - 2) << 8);
                                    v679 = v676[2] << 8;
                                    v680 = *v676;
                                    v676 += 8;
                                    v681 = *(v676 - 7) | ((v680 | (v678 << 8)) << 8);
                                    v682 = v681 ^ v660;
                                    v683 = *(v676 - 3) | ((*(v676 - 4) | ((*(v676 - 5) | v679) << 8)) << 8);
                                    v684 = v682 ^ v683 ^ v672 ^ v673 ^ 0xAB69605E;
                                    v685 = (__ROL4__(v684, 10) + (_DWORD)v769 * __ROL4__(v684 + 1419157410, 5)) ^ v682;
                                    v686 = (WORD1(v920) * __ROR4__(v673 + v685, 9) - __ROL4__(v685, 2)) ^ v684;
                                    v687 = (dwBytes * (v686 - (_DWORD)v769) - (v686 >> 13)) ^ v685;
                                    v688 = (HIWORD(v920) * __ROL4__(WORD1(v920) ^ v687, 6) - __ROL4__(v687, 2)) ^ v686;
                                    v689 = (v673 - (v688 ^ 0xAB69605E)) ^ v687;
                                    v690 = (dwBytes_4 * (v689 ^ (unsigned int)v769)) ^ __ROR4__(v689, 6) ^ v688;
                                    v691 = (__ROL4__(v690, 2) + dwBytes * __ROR4__(v673 + v690, 15)) ^ v689;
                                    v692 = (HIWORD(v920) * __ROR4__(v691 + 1419157410, 14) - __ROL4__(v691, 8)) ^ v690;
                                    v693 = __ROR4__(v692, 10) ^ ((_DWORD)v769 * __ROR4__(v692 ^ 0xAB69605E, 12)) ^ v691;
                                    v694 = (v693 >> 10) ^ (WORD1(v920) * (HIWORD(v920) ^ v693)) ^ v692;
                                    v695 = (HIWORD(v920) * (dwBytes + __ROR4__(~v694, 5))) ^ v693;
                                    v696 = (v695 - HIWORD(v920)) ^ 0xAB69605E ^ v694;
                                    v697 = ((v696 >> 2) + (_DWORD)v769 * __ROL4__(v696 ^ HIWORD(v920), 2)) ^ v695;
                                    v698 = (__ROL4__(v697, 7) + WORD1(v920) * __ROR4__(v697 - v673, 6)) ^ v696;
                                    v699 = (dwBytes * (v698 ^ (unsigned int)v769) + __ROR4__(v698, 9)) ^ v697;
                                    v700 = (__ROL4__(v699, 7) + HIWORD(v920) * __ROL4__(v699 ^ WORD1(v920), 5)) ^ v698;
                                    v701 = v700 ^ v677 ^ v699;
                                    v702 = ((_DWORD)v769 * (__ROR4__(v701, 3) - WORD1(v920))) ^ v700;
                                    v703 = (dwBytes * __ROR4__(v702 - v673, 1) - __ROR4__(v702, 6)) ^ v701;
                                    v704 = (__ROL4__(v703, 14) + HIWORD(v920) * __ROL4__(v703 - 1419157410, 3)) ^ v702;
                                    v705 = ((_DWORD)v769 * __ROL4__(v704 - 1419157410, 15) - __ROR4__(v704, 14)) ^ v703;
                                    v706 = (v705 >> 3) ^ (WORD1(v920) * (v705 ^ dwBytes)) ^ v704;
                                    v775 = v791 ^ v706;
                                    v791 = v683;
                                    v707 = v664 ^ __ROL4__(v706, 2) ^ (dwBytes * __ROL4__(v706 ^ v673, 4));
                                    v664 = v681;
                                    v780 = v707 ^ v705;
                                    *(v674 - 4) = v707 ^ v705;
                                    v780 = __ROR4__(v780, 8);
                                    *v674 = v775;
                                    v674 += 8;
                                    v775 = __ROR4__(v775, 8);
                                    *(v674 - 13) = v780;
                                    v780 = __ROR4__(v780, 8);
                                    *(v674 - 9) = v775;
                                    v775 = __ROR4__(v775, 8);
                                    *(v674 - 14) = v780;
                                    v780 = __ROR4__(v780, 8);
                                    *(v674 - 10) = v775;
                                    v775 = __ROR4__(v775, 8);
                                    *(v674 - 15) = v780;
                                    *(v674 - 11) = v775;
                                    v660 = __ROR4__(v780, 8);
                                    v672 = __ROR4__(v775, 8);
                                    v780 = v660;
                                    v775 = v672;
                                    --v675;
                                  }
                                  while ( v675 );
                                  v659 = (unsigned __int8)v767;
                                  v3 = v762;
                                  v488 = (_QWORD *)v773;
                                  v657 = (unsigned __int64)v819;
                                  v661 = (DirectUI *)v788;
                                }
                                for ( j = 0LL; j < v657; ++j )
                                  LOBYTE(v659) = *((_BYTE *)v661 + j) ^ v659;
                                if ( (unsigned __int8)v659 == *(__int64 *)((char *)v799 + v657) )
                                {
                                  v709 = v661;
                                  v870 = v657;
                                  v824 = v661;
                                  v661 = 0LL;
                                  v710 = 0;
                                }
                                else
                                {
                                  v709 = v824;
                                  v710 = -1073425151;
                                }
                                if ( v661 )
                                {
                                  DirectUI::HFree(v661, (void *)v659);
                                  v709 = v824;
                                }
                                if ( v710 >= 0 )
                                {
                                  v711 = v870;
                                  v712 = v709;
                                  v804 = v709;
                                  v501 = 0x10000000;
                                  v709 = 0LL;
                                  v820 = v870;
                                  v824 = 0LL;
                                  goto LABEL_918;
                                }
LABEL_917:
                                v711 = v820;
                                v501 = -805306367;
                                v712 = v804;
LABEL_918:
                                if ( v709 )
                                {
                                  v713 = GetProcessHeap();
                                  HeapFree(v713, 0, v709);
                                  v711 = v820;
                                  v824 = 0LL;
                                }
                                if ( v501 < 0 )
                                  goto LABEL_955;
                                dwBytes = 0;
                                v773 = (size_t)v712;
                                if ( v711 >= 4 )
                                {
                                  LODWORD(v769) = *v712;
                                  v714 = RtlULongLongAdd(v712, 4LL, &v773);
                                  if ( v714 < 0 )
                                    goto LABEL_954;
                                  v714 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                  if ( v714 < 0 )
                                    goto LABEL_954;
                                  if ( v715 - dwBytes >= 4 )
                                  {
                                    v716 = *(unsigned int *)v773;
                                    v714 = RtlULongLongAdd(v773, 4LL, &v773);
                                    if ( v714 < 0 )
                                      goto LABEL_954;
                                    v714 = RtlUIntAdd(dwBytes, v717, &dwBytes);
                                    if ( v714 < 0 )
                                      goto LABEL_954;
                                    if ( v718 - dwBytes >= (unsigned int)v716 )
                                    {
                                      v714 = RtlUIntAdd(dwBytes, (unsigned int)v716, &dwBytes);
                                      if ( v714 < 0 )
                                        goto LABEL_954;
                                      v721 = (const void *)v773;
                                      if ( (unsigned __int64)v712 + v719 >= v716 + v773
                                        && (unsigned __int64)v712 + v719 - v773 - v716 < 8 )
                                      {
                                        v791 = (int)v720;
                                        v722 = v720;
                                        v714 = (int)v720;
                                        if ( !v773 )
                                          goto LABEL_943;
                                        v714 = RtlULongLongAdd(v773, (unsigned int)v716, &v793);
                                        if ( v714 < 0 )
                                          goto LABEL_951;
                                        v724 = v793;
                                        if ( (unsigned __int64)v721 < v793 )
                                        {
                                          do
                                          {
                                            v714 = RtlULongLongAdd(v723, 4LL, &v793);
                                            if ( v714 < 0 )
                                              goto LABEL_954;
                                            if ( v793 > v726 )
                                              goto LABEL_946;
                                            v727 = RtlUIntAdd(4LL, *v725, &v768);
                                            v714 = v727;
                                            if ( v727 >= 0 )
                                              v729 = (unsigned int)v768;
                                            v839 = v729;
                                            if ( v727 < 0 )
                                              goto LABEL_954;
                                            v714 = RtlULongLongAdd(v728, v729, &v819);
                                            if ( v714 < 0 )
                                              goto LABEL_954;
                                            v723 = v819;
                                            if ( (unsigned __int64)v819 > v724 )
                                              goto LABEL_946;
                                            ++v791;
                                          }
                                          while ( (unsigned __int64)v819 < v724 );
                                        }
                                        if ( v723 == (void *)v724 )
                                        {
LABEL_943:
                                          if ( (_DWORD)v716 )
                                          {
                                            v730 = GetProcessHeap();
                                            v722 = HeapAlloc(v730, 8u, v716);
                                            if ( !v722 )
                                            {
                                              v714 = -1073741801;
                                              goto LABEL_951;
                                            }
                                            v714 = 0;
                                          }
                                          if ( v721 )
                                            memcpy_0(v722, v721, v716);
                                          v835 = __PAIR64__(v716, v791);
                                          v836 = v722;
LABEL_951:
                                          if ( v714 < 0 || (_DWORD)v769 == (_DWORD)v835 )
                                            goto LABEL_954;
                                          goto LABEL_953;
                                        }
LABEL_946:
                                        v714 = -1073741811;
LABEL_954:
                                        v501 = v714 | 0x10000000;
                                        goto LABEL_955;
                                      }
                                    }
                                  }
                                }
LABEL_953:
                                v714 = -1073741762;
                                goto LABEL_954;
                              }
                              v672 = v669 >> (8 * (8 - v665)) << (8 * (8 - v665));
                            }
                            else
                            {
                              v672 = 0;
                            }
                            v775 = v672;
                            goto LABEL_903;
                          }
                          v632 = (char *)v803 + 4;
                          if ( v803 == (LPVOID)-4LL )
                          {
                            v504 = 0LL;
                            *(_DWORD *)v630 = 0;
                            v630[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v630 = v619;
                            v633 = GetProcessHeap();
                            v634 = HeapAlloc(v633, 8u, v619);
                            if ( !v634 )
                            {
                              v618 = -1073741801;
                              v504 = 0LL;
                              goto LABEL_859;
                            }
                            v631[1] = v634;
                            memcpy_0(v634, v632, v619);
                            v504 = 0LL;
                          }
                          v635 = (char *)v819 + 4;
                          if ( v819 == (void *)-4LL )
                          {
                            *((_DWORD *)v631 + 4) = 0;
                            v631[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v631 + 4) = v622;
                            v636 = GetProcessHeap();
                            v637 = HeapAlloc(v636, 8u, v622);
                            if ( !v637 )
                              goto LABEL_852;
                            v631[3] = v637;
                            memcpy_0(v637, v635, v622);
                          }
                          v638 = (const void *)v788;
                          if ( !v788 )
                          {
                            *((_DWORD *)v631 + 8) = 0;
                            v631[5] = 0LL;
                            goto LABEL_858;
                          }
                          *((_DWORD *)v631 + 8) = v627;
                          v639 = GetProcessHeap();
                          v640 = HeapAlloc(v639, 8u, v627);
                          if ( v640 )
                          {
                            v631[5] = v640;
                            memcpy_0(v640, v638, v627);
LABEL_858:
                            v792 = v631;
                            v618 = 0;
                            v631 = 0LL;
LABEL_859:
                            if ( v631 )
                            {
                              v641 = (void *)v631[1];
                              if ( v641 )
                              {
                                v642 = GetProcessHeap();
                                HeapFree(v642, 0, v641);
                                v631[1] = 0LL;
                              }
                              v643 = (void *)v631[3];
                              if ( v643 )
                              {
                                v644 = GetProcessHeap();
                                HeapFree(v644, 0, v643);
                                v631[3] = 0LL;
                              }
                              v645 = (void *)v631[5];
                              if ( v645 )
                              {
                                v646 = GetProcessHeap();
                                HeapFree(v646, 0, v645);
                                v631[5] = 0LL;
                              }
                              v647 = GetProcessHeap();
                              HeapFree(v647, 0, v631);
                            }
                            goto LABEL_867;
                          }
LABEL_852:
                          v618 = -1073741801;
                          goto LABEL_859;
                        }
                        goto LABEL_843;
                      }
LABEL_877:
                      v618 = -1073741675;
                      goto LABEL_878;
                    }
                  }
                }
              }
            }
LABEL_843:
            v618 = -1073741762;
LABEL_878:
            v504 = 0LL;
            goto LABEL_879;
          }
        }
      }
LABEL_622:
      v75 = v79;
      goto LABEL_623;
    }
    memcpy_0(v11, v875, v873);
    v13 = v873;
    v768 = v12;
    v866 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v15 = v795;
    v3 = v14;
    v762 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v795 = v15;
    if ( v14 < 0 )
      goto LABEL_12;
    v16 = RtlUIntAdd(0LL, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    v762 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_12;
    v17 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes_4);
    v762 = v17;
    v3 = v17;
    if ( v17 >= 0 )
      v18 = dwBytes_4;
    v795 = v18;
    if ( v17 < 0 )
      goto LABEL_12;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v3 = v20 | v19;
    v762 = v20 | v19;
    if ( (v20 | v19) < 0 )
      goto LABEL_12;
    v21 = RtlUIntAdd(4LL, v13, &dwBytes_4);
    v762 = v21;
    v3 = v21;
    if ( v21 >= 0 )
      v22 = dwBytes_4;
    v795 = v22;
    if ( v21 < 0 )
      goto LABEL_12;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v3 = v24 | v23;
    v762 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_12;
    v25 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
    v762 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = dwBytes_4;
    v795 = v26;
    if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, &dwBytes), v3 = v29 | v27, v762 = v29 | v27, (v29 | v27) < 0) )
    {
LABEL_12:
      v4 = v8;
      goto LABEL_89;
    }
    if ( StringCchLengthW(L"shell-homegroup-Enabled", v28, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_11:
      v762 = v3;
      goto LABEL_12;
    }
    v30 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v762 = v30;
    v3 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v795 = v31;
    if ( v30 < 0 )
      goto LABEL_12;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v3 = v32 | 0x10000000;
    v762 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_12;
    v33 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v762 = v33;
    v3 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v795 = v34;
    if ( v33 < 0 )
      goto LABEL_12;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v3 = v36 | v35;
    v762 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_12;
    v37 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v762 = v37;
    v3 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v795 = v38;
    if ( v37 < 0 )
      goto LABEL_12;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v3 = v40 | v39;
    v762 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_12;
    HIDWORD(v771) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v3 = -1073741801;
      goto LABEL_11;
    }
    lpMem = v43;
    LODWORD(v771) = 0;
    v843 = 0;
    v3 = RtlULongLongAdd(v43, 4LL, &v794);
    v762 = v3;
    if ( v3 < 0 )
      goto LABEL_12;
    if ( v44 + 2 <= (_DWORD *)((char *)v44 + HIDWORD(v771)) )
    {
      v45 = v794;
      *v44 = 4;
      *v45 = v843;
      v46 = v771 + 1;
      LODWORD(v771) = v771 + 1;
      if ( !(_DWORD)v9 )
      {
        v3 = -1073741811;
        v762 = -1073741811;
        goto LABEL_63;
      }
      if ( !lpMem )
      {
        v47 = 4LL;
        v48 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes_4);
        v49 = v821;
        v50 = 0;
        v762 = v48;
        v3 = v48;
        if ( v48 >= 0 )
          v49 = dwBytes_4;
        v821 = v49;
        if ( v48 >= 0 )
        {
          v762 = RtlUIntAdd(HIDWORD(v771), v49, (char *)&v771 + 4);
          v3 = v762;
          if ( v762 >= 0 )
          {
            LODWORD(v771) = v771 + 1;
            goto LABEL_66;
          }
        }
LABEL_65:
        if ( v3 < 0 )
        {
LABEL_88:
          v4 = v769;
          goto LABEL_89;
        }
LABEL_66:
        if ( v13 )
        {
          if ( lpMem )
          {
            v61 = (unsigned int *)lpMem;
            v773 = (size_t)lpMem;
            if ( (_DWORD)v771 )
            {
              while ( 1 )
              {
                v62 = RtlUIntAdd((unsigned int)v47, *v61, &dwBytes_4);
                v762 = v62;
                v3 = v62;
                if ( v62 >= 0 )
                  v64 = dwBytes_4;
                v822 = v64;
                if ( v62 < 0 )
                  break;
                v762 = RtlULongLongAdd(v63, v64, &v773);
                v3 = v762;
                if ( v762 < 0 )
                  break;
                v61 = (unsigned int *)v773;
                if ( v65 + 1 >= (unsigned int)v771 )
                  goto LABEL_81;
              }
            }
            else
            {
LABEL_81:
              v762 = RtlULongLongAdd(v61, v47, &v794);
              v3 = v762;
              if ( v762 >= 0 )
              {
                if ( (char *)v66 + v13 + 4 > (char *)lpMem + HIDWORD(v771) )
                  goto LABEL_84;
                v67 = v804;
                v68 = v794;
                *v66 = v13;
                memcpy_0(v68, v67, v13);
                LODWORD(v771) = v771 + 1;
              }
            }
          }
          else
          {
            v59 = RtlUIntAdd((unsigned int)v47, v13, &dwBytes_4);
            v60 = v822;
            v3 = v59;
            v762 = v59;
            if ( v59 >= 0 )
              v60 = dwBytes_4;
            v822 = v60;
            if ( v59 >= 0 )
            {
              v762 = RtlUIntAdd(HIDWORD(v771), v60, (char *)&v771 + 4);
              v3 = v762;
              if ( v762 >= 0 )
              {
                LODWORD(v771) = v771 + 1;
                goto LABEL_120;
              }
            }
          }
        }
        else
        {
          v3 = -1073741811;
          v762 = -1073741811;
        }
        if ( v3 < 0 )
          goto LABEL_88;
LABEL_120:
        v876 = v866;
        if ( lpMem )
        {
          v104 = (unsigned int *)lpMem;
          v773 = (size_t)lpMem;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v105 = RtlUIntAdd((unsigned int)v47, *v104, &dwBytes_4);
              v762 = v105;
              v3 = v105;
              if ( v105 >= 0 )
                v107 = dwBytes_4;
              v823 = v107;
              if ( v105 < 0 )
                break;
              v762 = RtlULongLongAdd(v106, v107, &v773);
              v3 = v762;
              if ( v762 < 0 )
                break;
              v104 = (unsigned int *)v773;
              if ( v108 + 1 >= (unsigned int)v771 )
                goto LABEL_132;
            }
          }
          else
          {
LABEL_132:
            v762 = RtlULongLongAdd(v104, v47, &v794);
            v3 = v762;
            if ( v762 >= 0 )
            {
              if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                goto LABEL_84;
              v110 = v794;
              *v109 = 8;
              *v110 = v876;
              LODWORD(v771) = v771 + 1;
            }
          }
        }
        else
        {
          v102 = RtlUIntAdd((unsigned int)v47, 8LL, &dwBytes_4);
          v103 = v823;
          v3 = v102;
          v762 = v102;
          if ( v102 >= 0 )
            v103 = dwBytes_4;
          v823 = v103;
          if ( v102 >= 0 )
          {
            v762 = RtlUIntAdd(HIDWORD(v771), v103, (char *)&v771 + 4);
            v3 = v762;
            if ( v762 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
              goto LABEL_136;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_88;
LABEL_136:
        if ( StringCchLengthW(L"shell-homegroup-Enabled", v103, &v773) < 0 )
        {
          v3 = -1073741762;
          goto LABEL_87;
        }
        v762 = RtlULongLongAdd(v773, 1LL, &v773);
        v3 = v762;
        if ( v762 >= 0 )
        {
          if ( 2 * (_DWORD)v773 )
          {
            if ( lpMem )
            {
              v113 = 0;
              v114 = (unsigned int *)lpMem;
              v773 = (size_t)lpMem;
              if ( (_DWORD)v771 )
              {
                while ( 1 )
                {
                  v115 = RtlUIntAdd(4LL, *v114, &dwBytes_4);
                  v762 = v115;
                  v3 = v115;
                  if ( v115 >= 0 )
                    v118 = dwBytes_4;
                  v806 = v118;
                  if ( v115 < 0 )
                    break;
                  v762 = RtlULongLongAdd(v117, v118, &v773);
                  v3 = v762;
                  if ( v762 < 0 )
                  {
                    v47 = 4LL;
                    goto LABEL_159;
                  }
                  v114 = (unsigned int *)v773;
                  if ( ++v113 >= (unsigned int)v771 )
                    goto LABEL_152;
                }
                v47 = v116;
              }
              else
              {
LABEL_152:
                v47 = 4LL;
                v762 = RtlULongLongAdd(v114, 4LL, &v794);
                v3 = v762;
                if ( v762 >= 0 )
                {
                  if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v771) )
                  {
                    v121 = v794;
                    *v119 = v120;
                    memcpy_0(v121, L"shell-homegroup-Enabled", (unsigned int)v120);
                    LODWORD(v771) = v771 + 1;
                  }
                  else
                  {
                    v3 = -1073741789;
                    v762 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v111 = RtlUIntAdd((unsigned int)v47, (unsigned int)(2 * v773), &dwBytes_4);
              v112 = v806;
              v3 = v111;
              v762 = v111;
              if ( v111 >= 0 )
                v112 = dwBytes_4;
              v806 = v112;
              if ( v111 >= 0 )
              {
                v762 = RtlUIntAdd(HIDWORD(v771), v112, (char *)&v771 + 4);
                v3 = v762;
                if ( v762 >= 0 )
                {
                  LODWORD(v771) = v771 + 1;
                  v3 = 0;
                  v762 = 0;
                }
              }
            }
          }
          else
          {
            v3 = -1073741811;
            v762 = -1073741811;
          }
        }
LABEL_159:
        if ( v3 < 0 )
          goto LABEL_88;
        v844 = v815;
        if ( lpMem )
        {
          v124 = (unsigned int *)lpMem;
          v773 = (size_t)lpMem;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v125 = RtlUIntAdd((unsigned int)v47, *v124, &dwBytes_4);
              v762 = v125;
              v3 = v125;
              if ( v125 >= 0 )
                v127 = dwBytes_4;
              v809 = v127;
              if ( v125 < 0 )
                break;
              v762 = RtlULongLongAdd(v126, v127, &v773);
              v3 = v762;
              if ( v762 < 0 )
                break;
              v124 = (unsigned int *)v773;
              if ( v128 + 1 >= (unsigned int)v771 )
                goto LABEL_172;
            }
          }
          else
          {
LABEL_172:
            v762 = RtlULongLongAdd(v124, v47, &v794);
            v3 = v762;
            if ( v762 >= 0 )
            {
              if ( v129 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                goto LABEL_182;
              v130 = v794;
              *v129 = v47;
              *v130 = v844;
              LODWORD(v771) = v771 + 1;
            }
          }
        }
        else
        {
          v122 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
          v123 = v809;
          v3 = v122;
          v762 = v122;
          if ( v122 >= 0 )
            v123 = dwBytes_4;
          v809 = v123;
          if ( v122 >= 0 )
          {
            v762 = RtlUIntAdd(HIDWORD(v771), v123, (char *)&v771 + 4);
            v3 = v762;
            if ( v762 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
LABEL_176:
              v807 = v47;
              if ( !lpMem )
              {
                v131 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v132 = v810;
                v3 = v131;
                v762 = v131;
                if ( v131 >= 0 )
                  v132 = dwBytes_4;
                v810 = v132;
                if ( v131 >= 0 )
                {
                  v762 = RtlUIntAdd(HIDWORD(v771), v132, (char *)&v771 + 4);
                  v3 = v762;
                  if ( v762 >= 0 )
                  {
                    LODWORD(v771) = v771 + 1;
                    goto LABEL_193;
                  }
                }
LABEL_192:
                if ( v3 < 0 )
                  goto LABEL_88;
LABEL_193:
                v140 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v142 = v797;
                v3 = v140;
                v762 = v140;
                if ( v140 >= 0 )
                  v142 = dwBytes_4;
                v797 = v142;
                if ( v140 < 0 )
                  goto LABEL_218;
                dwBytes = v142;
                v143 = RtlUIntAdd(v141, 8LL, &dwBytes_4);
                v762 = v143;
                v145 = v144;
                v3 = v143;
                if ( v143 >= 0 )
                  v145 = dwBytes_4;
                v797 = v145;
                if ( v143 < 0 )
                  goto LABEL_218;
                v762 = RtlUIntAdd(v144, v145, &dwBytes);
                v3 = v762;
                if ( v762 < 0 )
                  goto LABEL_218;
                v146 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v762 = v146;
                v3 = v146;
                if ( v146 >= 0 )
                  v147 = dwBytes_4;
                v797 = v147;
                if ( v146 < 0 )
                  goto LABEL_218;
                v762 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                v3 = v762;
                if ( v762 < 0 )
                  goto LABEL_218;
                v148 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v762 = v148;
                v3 = v148;
                if ( v148 >= 0 )
                  v149 = dwBytes_4;
                v797 = v149;
                if ( v148 < 0 )
                  goto LABEL_218;
                v762 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                v3 = v762;
                if ( v762 < 0 )
                  goto LABEL_218;
                v150 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v762 = v150;
                v3 = v150;
                if ( v150 >= 0 )
                  v151 = dwBytes_4;
                v797 = v151;
                if ( v150 < 0 )
                  goto LABEL_218;
                v762 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                v3 = v762;
                if ( v762 < 0 )
                  goto LABEL_218;
                v152 = RtlUIntAdd((unsigned int)v47, (unsigned int)v47, &dwBytes_4);
                v762 = v152;
                v3 = v152;
                if ( v152 >= 0 )
                  v153 = dwBytes_4;
                v797 = v153;
                if ( v152 < 0 )
                {
LABEL_218:
                  v154 = v807;
                }
                else
                {
                  v3 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                  v762 = v3;
                  v154 = v807;
                  if ( v3 >= 0 )
                    v154 = dwBytes;
                }
                dwBytes_4 = v154;
                if ( v3 < 0 )
                  goto LABEL_88;
                v792 = 0LL;
                v804 = 0LL;
                v155 = 0LL;
                v790 = 0;
                v156 = 0;
                v770 = 0LL;
                pcchLength = 0LL;
                v814 = 0;
                v838 = 0LL;
                v773 = 0LL;
                v784 = 0;
                v874 = __rdtsc();
                v796 = 8;
                v158 = RtlUIntAdd(8LL, HIDWORD(v771), &v796);
                if ( v158 >= 0 )
                {
                  v159 = (v796 + 7) & 0xFFFFFFF8;
                  if ( v159 >= v796 )
                  {
                    v796 = (v796 + 7) & 0xFFFFFFF8;
                    v160 = v159;
                    v161 = GetProcessHeap();
                    v162 = (char *)HeapAlloc(v161, 8u, v160);
                    v157 = 0LL;
                    v163 = v162;
                    if ( v162 )
                    {
                      v766 = v162;
                      *(_DWORD *)v162 = v771;
                      v158 = RtlULongLongAdd(v162, 4LL, &v766);
                      if ( v158 >= 0 )
                      {
                        v165 = v766;
                        *(_DWORD *)v766 = HIDWORD(v771);
                        v158 = RtlULongLongAdd(v165, v164, &v766);
                        if ( v158 >= 0 )
                        {
                          *(_QWORD *)&v163[v796 - 8] = v874;
                          memcpy_0(v766, lpMem, HIDWORD(v771));
                          v156 = v796;
                          v157 = 0LL;
                          v792 = v163;
                          v163 = 0LL;
                        }
                      }
                      if ( v163 )
                      {
                        v166 = GetProcessHeap();
                        HeapFree(v166, 0, v163);
                        v157 = 0LL;
                      }
                      v155 = (unsigned __int8 *)v792;
                    }
                    else
                    {
                      v158 = -1073741801;
                      v155 = 0LL;
                    }
                  }
                  else
                  {
                    v158 = -1073741675;
                  }
                }
                v3 = v158 | 0x10000000;
                v762 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v897 = v157;
                v167 = v157;
                v880 = (__int64)v157;
                v881 = v157;
                v882 = (__int64)v157;
                v852 = v157;
                v878 = (SIZE_T)v157;
                v920 = v157;
                if ( v155 )
                {
                  v170 = v156;
                  v169 = 0LL;
                  v811 = (void *)v170;
                  if ( v170
                    && (v788 = v170 + 8,
                        v171 = DirectUI::HAlloc((DirectUI *)(v170 + 8)),
                        v799 = (__int64 *)v171,
                        (v172 = (__int64 *)v171) != 0LL) )
                  {
                    v173 = 0;
                    v174 = 0LL;
                    LOBYTE(v767) = 0;
                    do
                      v173 ^= v155[v174++];
                    while ( v174 < v170 );
                    LOBYTE(v767) = v173;
                    v921 = 0xC81ECB17B1B54A58uLL;
                    v175 = v171;
                    v781 = 0;
                    v176 = -1;
                    v776 = 0;
                    v777 = -1;
                    dwBytes = 0;
                    v177 = v155;
                    v178 = 0;
                    v179 = v170 & 7;
                    if ( (v170 & 7) != 0 )
                    {
                      v776 = 0;
                      dwBytes = 0;
                      v180 = 0;
                      v181 = 56;
                      do
                      {
                        v182 = *v177++;
                        if ( v180 >= 4 )
                        {
                          v183 = dwBytes;
                          v178 |= v182 << v181;
                        }
                        else
                        {
                          v183 = (v182 << (v181 - 32)) | dwBytes;
                          dwBytes = v183;
                        }
                        ++v180;
                        v181 -= 8;
                      }
                      while ( v180 < (int)v179 );
                      v776 = v178;
                      v178 = v183 ^ 0xB17A307A;
                      v184 = v776 ^ 0x42F6B18D;
                      v781 = v183 ^ 0xB17A307A;
                      v185 = 0;
                      v777 = v776 ^ 0x42F6B18D;
                      if ( (v170 & 7) != 0 )
                      {
                        do
                        {
                          if ( v185 >= 4 )
                          {
                            v184 = __ROL4__(v184, 8);
                            v186 = v184;
                          }
                          else
                          {
                            v178 = __ROL4__(v178, 8);
                            v186 = v178;
                          }
                          ++v185;
                          *v175++ = v186;
                        }
                        while ( v185 < (int)v179 );
                        v178 = v781;
                        v184 = v777;
                      }
                      if ( v179 <= 4 )
                      {
                        v176 = 0;
                        v777 = 0;
                        if ( v179 < 4 )
                        {
                          v178 = v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
                          v781 = v178;
                        }
                      }
                      else
                      {
                        v176 = v184 >> (8 * (8 - v179)) << (8 * (8 - v179));
                        v777 = v176;
                      }
                    }
                    v766 = (void *)(v170 >> 3);
                    if ( v170 >> 3 )
                    {
                      v187 = v175 + 7;
                      v188 = (char *)v766;
                      v189 = v177 + 2;
                      v190 = v776;
                      v191 = dwBytes;
                      v192 = WORD2(v921);
                      v763 = WORD1(v921);
                      do
                      {
                        v193 = v189[1] | ((*v189 | ((*(v189 - 1) | (*(v189 - 2) << 8)) << 8)) << 8);
                        v194 = v189[5] | ((v189[4] | ((v189[3] | (v189[2] << 8)) << 8)) << 8);
                        v766 = v189 + 8;
                        v195 = v194 ^ v176;
                        v196 = HIDWORD(v921) ^ v178 ^ v193 ^ (v195 - 19032);
                        v197 = (__ROR4__(v196, 7) + WORD1(v921) * __ROR4__(v178 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
                        v198 = (v192 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
                        v199 = (__ROL4__(v198, 5) + HIWORD(v921) * __ROL4__(v198 ^ v192, 4)) ^ v197;
                        v200 = (HIDWORD(v921) - (v199 ^ 0xB1B54A58)) ^ v198;
                        v201 = (WORD1(v921) * (v200 - 19032) - (v200 >> 6)) ^ v199;
                        v202 = (19032 * (v192 ^ __ROR4__(v201, 15))) ^ v200;
                        v203 = (v192 * (HIWORD(v921) + __ROR4__(~v202, 3))) ^ v201;
                        v204 = (v203 - 19032 - HIDWORD(v921)) ^ v202;
                        v205 = (v763 * (v204 ^ HIWORD(v921))) ^ __ROR4__(v204, 10) ^ v203;
                        v206 = __ROR4__(v205, 3) ^ (v192 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
                        v207 = (19032 * (__ROR4__(v206, 15) - HIWORD(v921))) ^ v205;
                        v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - v192, 3)) ^ (v207 >> 1) ^ (19032
                                                                                                * (v207 ^ HIWORD(v921))) ^ v206;
                        v209 = (WORD1(v921) * (v208 - v192) - (v208 >> 13)) ^ v207;
                        v210 = __ROR4__(v209, 11) ^ (v192 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
                        v211 = (v210 + 1313519016 - HIWORD(v921)) ^ v209;
                        v212 = (19032 * (v211 ^ WORD1(v921)) - __ROR4__(v211, 7)) ^ v210;
                        v213 = (WORD1(v921) * __ROL4__(v212 ^ HIWORD(v921), 4) - __ROR4__(v212, 16)) ^ v211;
                        v214 = (__ROR4__(v213, 4) + v192 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
                        v215 = __ROR4__(v214, 9) ^ (HIWORD(v921) * __ROR4__(v214 + 1313519016, 4)) ^ v213;
                        v216 = (19032 * __ROL4__(HIDWORD(v921) ^ v215, 8) - __ROL4__(v215, 2)) ^ v214;
                        v217 = (WORD1(v921) * __ROR4__(HIDWORD(v921) - v216, 11) - __ROR4__(v216, 12)) ^ v215;
                        v218 = (v217 >> 8) ^ (v192 * (WORD1(v921) ^ v217)) ^ v216;
                        v189 += 8;
                        v781 = v191 ^ v218;
                        v777 = v190 ^ HIDWORD(v921) ^ v218 ^ v217 ^ 0xB1B54A58;
                        v191 = v193;
                        *(v187 - 4) = v781;
                        v190 = v194;
                        v781 = __ROR4__(v781, 8);
                        *v187 = v777;
                        v777 = __ROR4__(v777, 8);
                        *(v187 - 5) = v781;
                        v781 = __ROR4__(v781, 8);
                        *(v187 - 1) = v777;
                        v777 = __ROR4__(v777, 8);
                        *(v187 - 6) = v781;
                        v781 = __ROR4__(v781, 8);
                        *(v187 - 2) = v777;
                        v777 = __ROR4__(v777, 8);
                        *(v187 - 7) = v781;
                        *(v187 - 3) = v777;
                        v187 += 8;
                        v178 = __ROR4__(v781, 8);
                        v176 = __ROR4__(v777, 8);
                        v781 = v178;
                        v777 = v176;
                        --v188;
                      }
                      while ( v188 );
                      v173 = v767;
                      v167 = v920;
                      v170 = (unsigned __int64)v811;
                      v172 = v799;
                    }
                    *(__int64 *)((char *)v172 + v170) = v173;
                    v219 = v788;
                    v878 = v788;
                    v852 = v172;
                    v880 = 8LL;
                    v897 = &qword_18067BBB0;
                    v882 = 160LL;
                    v881 = (__int64 *)xmmword_18067BB10;
                    v220 = GetProcessHeap();
                    v221 = HeapAlloc(v220, 8u, 0x30uLL);
                    v222 = v221;
                    if ( v221 )
                    {
                      *v221 = v219;
                      v223 = GetProcessHeap();
                      v224 = HeapAlloc(v223, 8u, v219);
                      if ( v224
                        && (*((_QWORD *)v222 + 1) = v224,
                            memcpy_0(v224, v172, v219),
                            v222[4] = 160,
                            v225 = GetProcessHeap(),
                            (v226 = HeapAlloc(v225, 8u, 0xA0uLL)) != 0LL) )
                      {
                        *((_QWORD *)v222 + 3) = v226;
                        *v226 = xmmword_18067BB10[0];
                        v226[1] = xmmword_18067BB10[1];
                        v226[2] = xmmword_18067BB10[2];
                        v226[3] = xmmword_18067BB10[3];
                        v226[4] = xmmword_18067BB10[4];
                        v226[5] = xmmword_18067BB10[5];
                        v226[6] = xmmword_18067BB10[6];
                        v226[7] = xmmword_18067BB10[7];
                        v226[8] = xmmword_18067BB10[8];
                        v226[9] = xmmword_18067BB10[9];
                        v222[8] = 8;
                        v227 = GetProcessHeap();
                        v228 = HeapAlloc(v227, 8u, 8uLL);
                        v169 = 0LL;
                        if ( v228 )
                        {
                          *((_QWORD *)v222 + 5) = v228;
                          v167 = v222;
                          *v228 = qword_18067BBB0;
                          v168 = 0;
                          v222 = 0LL;
                        }
                        else
                        {
                          v168 = -1073741801;
                        }
                      }
                      else
                      {
                        v168 = -1073741801;
                        v169 = 0LL;
                      }
                      if ( v222 )
                      {
                        v229 = (void *)*((_QWORD *)v222 + 1);
                        if ( v229 )
                        {
                          v230 = GetProcessHeap();
                          HeapFree(v230, 0, v229);
                          *((_QWORD *)v222 + 1) = 0LL;
                        }
                        v231 = (void *)*((_QWORD *)v222 + 3);
                        if ( v231 )
                        {
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, v231);
                          *((_QWORD *)v222 + 3) = 0LL;
                        }
                        v169 = (void *)*((_QWORD *)v222 + 5);
                        if ( v169 )
                        {
                          v233 = GetProcessHeap();
                          HeapFree(v233, 0, v169);
                          v169 = 0LL;
                          *((_QWORD *)v222 + 5) = 0LL;
                        }
                        v234 = GetProcessHeap();
                        HeapFree(v234, 0, v222);
                      }
                    }
                    else
                    {
                      v168 = -1073741801;
                      v169 = 0LL;
                    }
                    if ( v168 >= 0 )
                    {
                      v838 = v167;
                      v167 = v169;
                    }
                  }
                  else
                  {
                    v168 = -1073741823;
                  }
                  v235 = v852;
                  if ( v852 )
                  {
                    v236 = GetProcessHeap();
                    HeapFree(v236, 0, v235);
                    v852 = v169;
                  }
                  if ( v167 )
                  {
                    v237 = (void *)v167[1];
                    if ( v237 )
                    {
                      v238 = GetProcessHeap();
                      HeapFree(v238, 0, v237);
                      v167[1] = v169;
                    }
                    v239 = (void *)v167[3];
                    if ( v239 )
                    {
                      v240 = GetProcessHeap();
                      HeapFree(v240, 0, v239);
                      v167[3] = v169;
                    }
                    v241 = (void *)v167[5];
                    if ( v241 )
                    {
                      v242 = GetProcessHeap();
                      HeapFree(v242, 0, v241);
                      v167[5] = v169;
                    }
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, v167);
                  }
                  v50 = v784;
                }
                else
                {
                  v168 = -1073741811;
                  v169 = 0LL;
                }
                v3 = v168 | 0x10000000;
                v762 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v244 = (const void **)v838;
                dwBytes = 4;
                v246 = RtlUIntAdd(4LL, *(unsigned int *)v838, &dwBytes);
                if ( v246 < 0
                  || (v246 = RtlUIntAdd(dwBytes, v245, &dwBytes), v246 < 0)
                  || (v246 = RtlUIntAdd(dwBytes, *((unsigned int *)v244 + 4), &dwBytes), v246 < 0)
                  || (v246 = RtlUIntAdd(dwBytes, v247, &dwBytes), v246 < 0) )
                {
                  v248 = v812;
                }
                else
                {
                  v246 = RtlUIntAdd(dwBytes, *((unsigned int *)v244 + 8), &dwBytes);
                  v248 = v812;
                  if ( v246 >= 0 )
                    v248 = dwBytes;
                  v812 = v248;
                }
                if ( v246 >= 0 )
                {
                  v249 = v248;
                  v250 = GetProcessHeap();
                  v251 = HeapAlloc(v250, 8u, v249);
                  if ( v251 )
                  {
                    *v251 = *(_DWORD *)v244;
                    v920 = v251;
                    v246 = RtlULongLongAdd(v251, 4LL, &v920);
                    if ( v246 >= 0 )
                    {
                      memcpy_0(v920, v244[1], *(unsigned int *)v244);
                      v246 = RtlULongLongAdd(v920, *(unsigned int *)v244, &v920);
                      if ( v246 >= 0 )
                      {
                        v252 = v920;
                        *(_DWORD *)v920 = *((_DWORD *)v244 + 4);
                        v246 = RtlULongLongAdd(v252, 4LL, &v920);
                        if ( v246 >= 0 )
                        {
                          memcpy_0(v920, v244[3], *((unsigned int *)v244 + 4));
                          v246 = RtlULongLongAdd(v920, *((unsigned int *)v244 + 4), &v920);
                          if ( v246 >= 0 )
                          {
                            v253 = v920;
                            *(_DWORD *)v920 = *((_DWORD *)v244 + 8);
                            v246 = RtlULongLongAdd(v253, 4LL, &v920);
                            if ( v246 >= 0 )
                            {
                              memcpy_0(v920, v244[5], *((unsigned int *)v244 + 8));
                              v246 = RtlULongLongAdd(v920, *((unsigned int *)v244 + 8), &v920);
                              if ( v246 >= 0 )
                              {
                                v50 = v812;
                                v773 = (size_t)v251;
                                v251 = v169;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v251 )
                    {
                      v254 = GetProcessHeap();
                      HeapFree(v254, 0, v251);
                    }
                  }
                  else
                  {
                    v246 = -1073741801;
                  }
                }
                v3 = v246 | 0x10000000;
                v762 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                v883 = v169;
                v845 = (int)v169;
                v255 = (unsigned int)v169;
                v884 = v169;
                v846 = (unsigned int)v169;
                v813 = 8;
                v256 = RtlUIntAdd(8LL, dwBytes_4, &v813);
                v3 = v258 | v256;
                v762 = v258 | v256;
                if ( (v258 | v256) >= 0 )
                {
                  v259 = (v813 + 7) & 0xFFFFFFF8;
                  if ( v259 >= v813 )
                  {
                    v827 = (v813 + 7) & 0xFFFFFFF8;
                    v260 = RtlUIntAdd(v259, v257, &v827);
                    v261 = v828;
                    v3 = v260;
                    v762 = v260;
                    if ( v260 >= 0 )
                      v261 = v827;
                    v828 = v261;
                  }
                  else
                  {
                    v3 = -1073741675;
                    v762 = -1073741675;
                  }
                  if ( v3 < 0 )
                    goto LABEL_506;
                  if ( lpMem == v169 || (unsigned int)v771 <= 1 )
                    goto LABEL_345;
                  v262 = (unsigned int *)lpMem;
                  v766 = lpMem;
                  while ( 1 )
                  {
                    v263 = *v262;
                    v762 = RtlULongLongAdd(v262, 4LL, &v766);
                    v3 = v762;
                    if ( v762 < 0 )
                      break;
                    v762 = RtlULongLongAdd(v766, v263, &v766);
                    v3 = v762;
                    if ( v762 < 0 )
                      break;
                    v262 = (unsigned int *)v766;
                    if ( v264 != -1 )
                    {
                      v762 = RtlULongLongAdd(v766, 4LL, &v766);
                      v3 = v762;
                      if ( v762 >= 0 )
                      {
                        v266 = v766;
                        v845 = v265;
                        if ( !v265 )
                          v266 = v169;
                        v883 = v266;
                      }
                      break;
                    }
                  }
                  if ( v3 < 0 )
                    goto LABEL_506;
                  if ( (unsigned int)v771 <= 2 )
                  {
LABEL_345:
                    v3 = -1073741811;
                    v762 = -1073741811;
                  }
                  else
                  {
                    v267 = (unsigned int *)lpMem;
                    v766 = lpMem;
                    while ( 1 )
                    {
                      v268 = *v267;
                      v762 = RtlULongLongAdd(v267, 4LL, &v766);
                      v3 = v762;
                      if ( v762 < 0 )
                        break;
                      v762 = RtlULongLongAdd(v766, v268, &v766);
                      v3 = v762;
                      if ( v762 < 0 )
                        break;
                      v267 = (unsigned int *)v766;
                      if ( (unsigned int)(v270 + 1) >= 2 )
                      {
                        v762 = RtlULongLongAdd(v766, 4LL, &v766);
                        v3 = v762;
                        if ( v762 >= 0 )
                        {
                          v272 = v766;
                          v255 = v271;
                          v846 = v271;
                          if ( !v271 )
                            v272 = v169;
                          v884 = v272;
                        }
                        break;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_506;
                    dwBytes = 4;
                    v762 = RtlUIntAdd(4LL, v269, &dwBytes);
                    v3 = v762;
                    if ( v762 < 0
                      || (v762 = RtlUIntAdd(dwBytes, v273, &dwBytes), v3 = v762, v762 < 0)
                      || (v762 = RtlUIntAdd(dwBytes, v274, &dwBytes), v3 = v762, v762 < 0)
                      || (v762 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v762, v762 < 0) )
                    {
                      v275 = v829;
                    }
                    else
                    {
                      v3 = RtlUIntAdd(dwBytes, v255, &dwBytes);
                      v762 = v3;
                      v275 = v829;
                      if ( v3 >= 0 )
                        v275 = dwBytes;
                      v829 = v275;
                    }
                    if ( v3 < 0 )
                      goto LABEL_506;
                    if ( v275 > 0x400000 )
                    {
                      v3 = -2147418113;
LABEL_505:
                      v762 = v3;
                      goto LABEL_506;
                    }
                    v790 = v275;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_506;
                v276 = v790;
                v277 = GetProcessHeap();
                v278 = (unsigned int *)HeapAlloc(v277, 8u, v276);
                if ( v278 )
                {
                  v279 = v278;
                  v804 = v278;
                  v3 = 0x10000000;
                }
                else
                {
                  v279 = (unsigned int *)v804;
                  v3 = -805306345;
                }
                v762 = v3;
                if ( v3 < 0 )
                  goto LABEL_506;
                if ( !v773 || !v279 )
                {
                  v3 = -2147024809;
                  goto LABEL_505;
                }
                v913[0] = v773;
                v915 = v790;
                v914 = v50;
                v913[1] = v279;
                v916 = (int)v169;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v280 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v280)(134LL, v913);
                  v282 = v790;
                  v3 = v281 | 0x10000000;
                  if ( v281 >= 0 )
                    v282 = v915;
                  v790 = v282;
                }
                else
                {
                  v283 = GetLastError();
                  v762 = v283;
                  v3 = v283;
                  if ( v283 > 0 )
                  {
                    v3 = (unsigned __int16)v283 | 0x80070000;
                    v762 = v3;
                  }
                  v282 = v790;
                  if ( v3 < 0 )
                    goto LABEL_369;
                  v3 = -2147467259;
                }
                v762 = v3;
LABEL_369:
                if ( v3 == -805306333 )
                {
                  v3 = -2147024774;
                  goto LABEL_505;
                }
                if ( v3 < 0 )
                  goto LABEL_506;
                v766 = v169;
                if ( v282 < 4 )
                {
                  v284 = -1073741762;
LABEL_429:
                  v312 = v770;
                  goto LABEL_430;
                }
                v285 = *v279;
                v286 = (char *)(v279 + 1);
                if ( v279 + 1 < v279 )
                  goto LABEL_427;
                if ( v282 - 4 >= (unsigned int)v285 )
                {
                  v287 = (unsigned int *)&v286[v285];
                  v799 = (__int64 *)&v286[v285];
                  if ( &v286[v285] < v286 || (unsigned int)v285 >= 0xFFFFFFFC )
                    goto LABEL_427;
                  if ( v282 - ((_DWORD)v285 + 4) >= 4 )
                  {
                    v288 = *v287;
                    v289 = v287 + 1;
                    if ( v287 + 1 < v287 )
                      goto LABEL_427;
                    v290 = v285 + 8;
                    if ( (int)v285 + 8 < (unsigned int)(v285 + 4) )
                      goto LABEL_427;
                    if ( v282 - v290 >= (unsigned int)v288 )
                    {
                      v291 = (unsigned int *)((char *)v289 + v288);
                      if ( (unsigned int *)((char *)v289 + v288) < v289 )
                        goto LABEL_427;
                      v292 = v290 + v288;
                      if ( v290 + (unsigned int)v288 < v290 )
                        goto LABEL_427;
                      if ( v282 - v292 >= 4 )
                      {
                        v293 = *v291;
                        v811 = v291 + 1;
                        if ( v291 + 1 < v291 )
                          goto LABEL_427;
                        v294 = v292 + 4;
                        if ( v292 + 4 < v292 )
                          goto LABEL_427;
                        if ( v282 - v294 >= (unsigned int)v293 )
                        {
                          if ( v294 + (unsigned int)v293 >= v294 )
                          {
                            if ( v282 == v294 + (_DWORD)v293 && (unsigned int)(v293 + v288 + v285) + 12LL == v282 )
                            {
                              v295 = GetProcessHeap();
                              v296 = HeapAlloc(v295, 8u, 0x30uLL);
                              if ( !v296 )
                              {
                                v284 = -1073741801;
                                v169 = 0LL;
LABEL_417:
                                v312 = v766;
                                v313 = 0LL;
                                if ( v284 < 0 )
                                {
                                  v313 = v766;
                                  v312 = 0LL;
                                }
                                v770 = v312;
                                if ( v313 )
                                {
                                  v314 = (void *)v313[1];
                                  if ( v314 )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, v314);
                                    v313[1] = 0LL;
                                  }
                                  v316 = (void *)v313[3];
                                  if ( v316 )
                                  {
                                    v317 = GetProcessHeap();
                                    HeapFree(v317, 0, v316);
                                    v313[3] = 0LL;
                                  }
                                  v169 = (void *)v313[5];
                                  if ( v169 )
                                  {
                                    v318 = GetProcessHeap();
                                    HeapFree(v318, 0, v169);
                                    v169 = 0LL;
                                    v313[5] = 0LL;
                                  }
                                  v319 = GetProcessHeap();
                                  HeapFree(v319, 0, v313);
                                  v770 = v312;
                                }
LABEL_430:
                                v3 = v284 | 0x10000000;
                                v762 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_506;
                                v825 = (DirectUI *)v169;
                                v865 = (unsigned __int64)v169;
                                if ( !v312
                                  || (v320 = (unsigned __int8 *)*((_QWORD *)v312 + 1), (v811 = v320) == 0LL)
                                  || !*v312 )
                                {
                                  v3 = -805306355;
                                  goto LABEL_505;
                                }
                                v321 = (unsigned int)*v312 - 8LL;
                                v788 = v321;
                                v322 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v321);
                                v799 = (__int64 *)v322;
                                v324 = v322;
                                if ( v322 )
                                {
                                  LOBYTE(v323) = 0;
                                  v920 = (void *)0x7F1137FAB69605ELL;
                                  LOBYTE(v767) = 0;
                                  v325 = v320;
                                  v326 = v322;
                                  v327 = v321 & 7;
                                  if ( (v321 & 7) != 0 )
                                  {
                                    v774 = -1;
                                    v779 = 0;
                                    v328 = 0;
                                    v776 = 0;
                                    v329 = 0;
                                    v330 = 0;
                                    v331 = 56;
                                    do
                                    {
                                      v332 = *v325++;
                                      if ( v330 >= 4 )
                                        v328 |= v332 << v331;
                                      else
                                        v329 |= v332 << (v331 - 32);
                                      ++v330;
                                      v331 -= 8;
                                    }
                                    while ( v330 < (int)v327 );
                                    v776 = v329;
                                    v333 = v329 ^ 0x92F65A5;
                                    v334 = v328 ^ 0x699A899C;
                                    v779 = v329 ^ 0x92F65A5;
                                    v335 = 0;
                                    v774 = v328 ^ 0x699A899C;
                                    if ( (v321 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v335 >= 4 )
                                        {
                                          v334 = __ROL4__(v334, 8);
                                          v336 = v334;
                                        }
                                        else
                                        {
                                          v333 = __ROL4__(v333, 8);
                                          v336 = v333;
                                        }
                                        ++v335;
                                        *(_BYTE *)v326 = v336;
                                        v326 = (DirectUI *)((char *)v326 + 1);
                                      }
                                      while ( v335 < (int)v327 );
                                      v333 = v779;
                                      v334 = v774;
                                    }
                                    if ( v327 <= 4 )
                                    {
                                      v337 = 0;
                                      v774 = 0;
                                      if ( v327 < 4 )
                                      {
                                        v333 = v333 >> (8 * (4 - v327)) << (8 * (4 - v327));
                                        v779 = v333;
                                      }
                                    }
                                    else
                                    {
                                      v337 = v334 >> (8 * (8 - v327)) << (8 * (8 - v327));
                                      v774 = v337;
                                    }
                                  }
                                  else
                                  {
                                    v776 = 0;
                                    v328 = -1;
                                    v337 = 0;
                                    v774 = 0;
                                    v333 = 0;
                                    v779 = 0;
                                  }
                                  v338 = v321 >> 3;
                                  if ( v321 >> 3 )
                                  {
                                    v323 = (void *)HIDWORD(v920);
                                    v339 = (char *)v326 + 7;
                                    v340 = v776;
                                    v341 = v325 + 2;
                                    dwBytes_4 = WORD2(v920);
                                    v784 = WORD1(v920);
                                    dwBytes = 24670;
                                    do
                                    {
                                      v342 = *(v341 - 1) | (*(v341 - 2) << 8);
                                      v343 = v341[2] << 8;
                                      v344 = *v341;
                                      v341 += 8;
                                      v345 = *(v341 - 7) | ((v344 | (v342 << 8)) << 8);
                                      v346 = v345 ^ v333;
                                      v347 = *(v341 - 3) | ((*(v341 - 4) | ((*(v341 - 5) | v343) << 8)) << 8);
                                      v348 = (unsigned int)v323 ^ v346 ^ v347 ^ v337 ^ 0xAB69605E;
                                      v349 = (__ROL4__(v348, 10) + dwBytes_4 * __ROL4__(v348 + 1419157410, 5)) ^ v346;
                                      v350 = (WORD1(v920) * __ROR4__(v349 + (_DWORD)v323, 9) - __ROL4__(v349, 2)) ^ v348;
                                      v351 = (dwBytes * (v350 - dwBytes_4) - (v350 >> 13)) ^ v349;
                                      v352 = (HIWORD(v920) * __ROL4__(WORD1(v920) ^ v351, 6) - __ROL4__(v351, 2)) ^ v350;
                                      v353 = ((_DWORD)v323 - (v352 ^ 0xAB69605E)) ^ v351;
                                      v354 = (v784 * (v353 ^ dwBytes_4)) ^ __ROR4__(v353, 6) ^ v352;
                                      v355 = (__ROL4__(v354, 2) + dwBytes * __ROR4__(v354 + (_DWORD)v323, 15)) ^ v353;
                                      v356 = (HIWORD(v920) * __ROR4__(v355 + 1419157410, 14) - __ROL4__(v355, 8)) ^ v354;
                                      v357 = __ROR4__(v356, 10) ^ (dwBytes_4 * __ROR4__(v356 ^ 0xAB69605E, 12)) ^ v355;
                                      v358 = (v357 >> 10) ^ (WORD1(v920) * (HIWORD(v920) ^ v357)) ^ v356;
                                      v359 = (HIWORD(v920) * (dwBytes + __ROR4__(~v358, 5))) ^ v357;
                                      v360 = (v359 - HIWORD(v920)) ^ 0xAB69605E ^ v358;
                                      v361 = ((v360 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v920) ^ v360, 2)) ^ v359;
                                      v362 = (__ROL4__(v361, 7) + WORD1(v920) * __ROR4__(v361 - (_DWORD)v323, 6)) ^ v360;
                                      v363 = (dwBytes * (v362 ^ dwBytes_4) + __ROR4__(v362, 9)) ^ v361;
                                      v364 = (__ROL4__(v363, 7) + HIWORD(v920) * __ROL4__(WORD1(v920) ^ v363, 5)) ^ v362;
                                      v365 = (unsigned int)v323 ^ v363 ^ v364 ^ 0xAB69605E;
                                      v366 = (dwBytes_4 * (__ROR4__(v365, 3) - WORD1(v920))) ^ v364;
                                      v367 = (dwBytes * __ROR4__(v366 - (_DWORD)v323, 1) - __ROR4__(v366, 6)) ^ v365;
                                      v368 = (__ROL4__(v367, 14) + HIWORD(v920) * __ROL4__(v367 - 1419157410, 3)) ^ v366;
                                      v369 = (dwBytes_4 * __ROL4__(v368 - 1419157410, 15) - __ROR4__(v368, 14)) ^ v367;
                                      v370 = (v369 >> 3) ^ (WORD1(v920) * (dwBytes ^ v369)) ^ v368;
                                      v371 = __ROL4__(v370, 2);
                                      v372 = __ROL4__((unsigned int)v323 ^ v370, 4);
                                      v373 = v328 ^ v370;
                                      v328 = v347;
                                      v774 = v373;
                                      v374 = v340 ^ v371 ^ (dwBytes * v372);
                                      v340 = v345;
                                      v779 = v374 ^ v369;
                                      *(v339 - 4) = v374 ^ v369;
                                      v779 = __ROR4__(v779, 8);
                                      *v339 = v774;
                                      v339 += 8;
                                      v774 = __ROR4__(v774, 8);
                                      *(v339 - 13) = v779;
                                      v779 = __ROR4__(v779, 8);
                                      *(v339 - 9) = v774;
                                      v774 = __ROR4__(v774, 8);
                                      *(v339 - 14) = v779;
                                      v779 = __ROR4__(v779, 8);
                                      *(v339 - 10) = v774;
                                      v774 = __ROR4__(v774, 8);
                                      *(v339 - 15) = v779;
                                      *(v339 - 11) = v774;
                                      v333 = __ROR4__(v779, 8);
                                      v337 = __ROR4__(v774, 8);
                                      v779 = v333;
                                      v774 = v337;
                                      --v338;
                                    }
                                    while ( v338 );
                                    LOBYTE(v323) = v767;
                                    v321 = v788;
                                    v324 = (DirectUI *)v799;
                                  }
                                  for ( k = 0LL; k < v321; ++k )
                                    LOBYTE(v323) = *((_BYTE *)v324 + k) ^ (unsigned __int8)v323;
                                  if ( (unsigned __int8)v323 == *(_QWORD *)((char *)v811 + v321) )
                                  {
                                    v376 = v324;
                                    v825 = v324;
                                    v865 = v321;
                                    v324 = 0LL;
                                    v377 = 0;
                                  }
                                  else
                                  {
                                    v376 = v825;
                                    v377 = -1073425151;
                                  }
                                  if ( v324 )
                                  {
                                    DirectUI::HFree(v324, v323);
                                    v376 = v825;
                                  }
                                  if ( v377 >= 0 )
                                  {
                                    v378 = v865;
                                    v379 = v376;
                                    pcchLength = (size_t)v376;
                                    v3 = 0x10000000;
                                    v376 = 0LL;
                                    v814 = v865;
                                    v825 = 0LL;
                                    goto LABEL_468;
                                  }
                                }
                                else
                                {
                                  v376 = v825;
                                }
                                v378 = v814;
                                v3 = -805306367;
                                v379 = (_DWORD *)pcchLength;
LABEL_468:
                                v762 = v3;
                                if ( v376 )
                                {
                                  v380 = GetProcessHeap();
                                  HeapFree(v380, 0, v376);
                                  v378 = v814;
                                  v825 = 0LL;
                                }
                                if ( v3 >= 0 )
                                {
                                  dwBytes = 0;
                                  v766 = v379;
                                  if ( v378 >= 4 )
                                  {
                                    v784 = *v379;
                                    v382 = RtlULongLongAdd(v379, 4LL, &v766);
                                    if ( v382 < 0 )
                                      goto LABEL_504;
                                    v382 = RtlUIntAdd(0LL, v381, &dwBytes);
                                    if ( v382 < 0 )
                                      goto LABEL_504;
                                    if ( v383 - dwBytes >= v384 )
                                    {
                                      v385 = *(unsigned int *)v766;
                                      v382 = RtlULongLongAdd(v766, v384, &v766);
                                      if ( v382 < 0 )
                                        goto LABEL_504;
                                      v382 = RtlUIntAdd(dwBytes, v386, &dwBytes);
                                      if ( v382 < 0 )
                                        goto LABEL_504;
                                      if ( v387 - dwBytes >= (unsigned int)v385 )
                                      {
                                        v382 = RtlUIntAdd(dwBytes, (unsigned int)v385, &dwBytes);
                                        if ( v382 < 0 )
                                          goto LABEL_504;
                                        v390 = v766;
                                        if ( (char *)v379 + v388 >= (char *)v766 + v385
                                          && (unsigned __int64)v379 + v388 - v385 - (_QWORD)v766 < 8 )
                                        {
                                          v776 = (unsigned int)v389;
                                          v391 = v389;
                                          v382 = (int)v389;
                                          if ( !v766 )
                                            goto LABEL_493;
                                          v382 = RtlULongLongAdd(v766, (unsigned int)v385, &v788);
                                          if ( v382 < 0 )
                                            goto LABEL_501;
                                          v393 = v788;
                                          if ( (unsigned __int64)v390 < v788 )
                                          {
                                            do
                                            {
                                              v382 = RtlULongLongAdd(v392, 4LL, &v788);
                                              if ( v382 < 0 )
                                                goto LABEL_504;
                                              if ( v788 > v395 )
                                                goto LABEL_496;
                                              v396 = RtlUIntAdd(4LL, *v394, &dwBytes_4);
                                              v382 = v396;
                                              if ( v396 >= 0 )
                                                v398 = dwBytes_4;
                                              v847 = v398;
                                              if ( v396 < 0 )
                                                goto LABEL_504;
                                              v382 = RtlULongLongAdd(v397, v398, &v799);
                                              if ( v382 < 0 )
                                                goto LABEL_504;
                                              v392 = v799;
                                              if ( (unsigned __int64)v799 > v393 )
                                                goto LABEL_496;
                                              ++v776;
                                            }
                                            while ( (unsigned __int64)v799 < v393 );
                                          }
                                          if ( v392 == (__int64 *)v393 )
                                          {
LABEL_493:
                                            if ( (_DWORD)v385 )
                                            {
                                              v399 = GetProcessHeap();
                                              v391 = HeapAlloc(v399, 8u, v385);
                                              if ( !v391 )
                                              {
                                                v382 = -1073741801;
                                                goto LABEL_501;
                                              }
                                              v382 = 0;
                                            }
                                            if ( v390 )
                                              memcpy_0(v391, v390, v385);
                                            v800 = __PAIR64__(v385, v776);
                                            v801 = v391;
LABEL_501:
                                            if ( v382 < 0 || v784 == (_DWORD)v800 )
                                              goto LABEL_504;
                                            goto LABEL_503;
                                          }
LABEL_496:
                                          v382 = -1073741811;
LABEL_504:
                                          v3 = v382 | 0x10000000;
                                          goto LABEL_505;
                                        }
                                      }
                                    }
                                  }
LABEL_503:
                                  v382 = -1073741762;
                                  goto LABEL_504;
                                }
LABEL_506:
                                v400 = v792;
                                if ( v792 )
                                {
                                  v401 = GetProcessHeap();
                                  HeapFree(v401, 0, v400);
                                }
                                v402 = v838;
                                if ( v838 )
                                {
                                  v403 = (void *)*((_QWORD *)v838 + 1);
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
                                  v838 = 0LL;
                                }
                                v410 = (void *)v773;
                                if ( v773 )
                                {
                                  v411 = GetProcessHeap();
                                  HeapFree(v411, 0, v410);
                                }
                                v412 = v804;
                                if ( v804 )
                                {
                                  v413 = GetProcessHeap();
                                  HeapFree(v413, 0, v412);
                                }
                                v414 = v770;
                                if ( v770 )
                                {
                                  v415 = (void *)*((_QWORD *)v770 + 1);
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
                                v422 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v423 = GetProcessHeap();
                                  HeapFree(v423, 0, v422);
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( !(_DWORD)v800 )
                                  goto LABEL_537;
                                if ( v801 )
                                {
                                  pcchLength = (size_t)v801;
                                  v762 = RtlULongLongAdd(v801, 4LL, &pcchLength);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                  {
                                    v424 = v848;
                                    v425 = v886;
                                  }
                                  else
                                  {
                                    v425 = (int *)pcchLength;
                                    v848 = v424;
                                    if ( !v424 )
                                      v425 = 0LL;
                                    v886 = v425;
                                  }
                                  if ( v762 < 0 )
                                    goto LABEL_88;
                                  if ( v424 != 4 )
                                    goto LABEL_84;
                                  v805 = *v425;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v762 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v3 = v805;
                                if ( v805 == -805306333 )
                                  v3 = -2147024774;
                                v762 = v3;
                                v805 = v3;
                                if ( v3 != -2147024774 && v3 < 0 )
                                  goto LABEL_88;
                                if ( (_DWORD)v800 != 6 )
                                {
LABEL_537:
                                  v3 = -1073425151;
                                  goto LABEL_87;
                                }
                                if ( v801 )
                                {
                                  v426 = v801;
                                  v766 = v801;
                                  do
                                  {
                                    v762 = RtlULongLongAdd(v426, 4LL, &v766);
                                    v3 = v762;
                                    if ( v762 < 0 )
                                      goto LABEL_559;
                                    v762 = RtlULongLongAdd(v766, v427, &v766);
                                    v3 = v762;
                                    if ( v762 < 0 )
                                      goto LABEL_559;
                                    v426 = v766;
                                  }
                                  while ( v428 == -1 );
                                  v762 = RtlULongLongAdd(v766, 4LL, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                  {
LABEL_559:
                                    v429 = v849;
                                    v430 = v887;
                                    goto LABEL_560;
                                  }
                                  v430 = v766;
                                  v849 = v429;
                                  if ( !v429 )
                                    v430 = 0LL;
                                  v887 = v430;
LABEL_560:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v429 != 8 )
                                    goto LABEL_84;
                                  v892 = *v430;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v762 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( v801 )
                                {
                                  v431 = v801;
                                  v766 = v801;
                                  do
                                  {
                                    v762 = RtlULongLongAdd(v431, 4LL, &v766);
                                    v3 = v762;
                                    if ( v762 < 0 )
                                      goto LABEL_574;
                                    v762 = RtlULongLongAdd(v766, v432, &v766);
                                    v3 = v762;
                                    if ( v762 < 0 )
                                      goto LABEL_574;
                                    v431 = v766;
                                  }
                                  while ( (unsigned int)(v433 + 1) < 2 );
                                  v762 = RtlULongLongAdd(v766, 4LL, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                  {
LABEL_574:
                                    v434 = v850;
                                    v435 = v888;
                                    goto LABEL_575;
                                  }
                                  v435 = v766;
                                  v850 = v434;
                                  if ( !v434 )
                                    v435 = 0LL;
                                  v888 = v435;
LABEL_575:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v434 != 4 )
                                    goto LABEL_84;
                                  v857 = *v435;
                                }
                                else
                                {
                                  v3 = -1073741811;
                                  v762 = -1073741811;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                if ( !v801 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_87;
                                }
                                v436 = v801;
                                v766 = v801;
                                while ( 1 )
                                {
                                  v762 = RtlULongLongAdd(v436, 4LL, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    break;
                                  v762 = RtlULongLongAdd(v766, v437, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    break;
                                  v436 = v766;
                                  if ( (unsigned int)(v438 + 1) >= 3 )
                                  {
                                    v762 = RtlULongLongAdd(v766, 4LL, &v766);
                                    v3 = v762;
                                    if ( v762 >= 0 )
                                    {
                                      v440 = v766;
                                      v851 = v439;
                                      if ( !v439 )
                                        v440 = 0LL;
                                      v889 = v440;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v441 = (unsigned int *)v801;
                                v766 = v801;
                                do
                                {
                                  v442 = *v441;
                                  v762 = RtlULongLongAdd(v441, 4LL, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    goto LABEL_598;
                                  v762 = RtlULongLongAdd(v766, v442, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    goto LABEL_598;
                                  v441 = (unsigned int *)v766;
                                }
                                while ( (unsigned int)(v443 + 1) < 4 );
                                v762 = RtlULongLongAdd(v766, 4LL, &v766);
                                v3 = v762;
                                if ( v762 < 0 )
                                {
LABEL_598:
                                  v444 = v853;
                                  v445 = v890;
                                  goto LABEL_599;
                                }
                                v445 = (unsigned int *)v766;
                                v853 = v444;
                                if ( !v444 )
                                  v445 = 0LL;
                                v890 = v445;
LABEL_599:
                                if ( v3 < 0 )
                                {
                                  v446 = v854;
                                }
                                else
                                {
                                  if ( v444 != 4 )
                                    goto LABEL_84;
                                  v446 = *v445;
                                  v854 = *v445;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_88;
                                v447 = (unsigned int *)v801;
                                v766 = v801;
                                do
                                {
                                  v448 = *v447;
                                  v762 = RtlULongLongAdd(v447, 4LL, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    goto LABEL_612;
                                  v762 = RtlULongLongAdd(v766, v448, &v766);
                                  v3 = v762;
                                  if ( v762 < 0 )
                                    goto LABEL_612;
                                  v447 = (unsigned int *)v766;
                                }
                                while ( (unsigned int)(v451 + 1) < 5 );
                                v762 = RtlULongLongAdd(v766, 4LL, &v766);
                                v3 = v762;
                                if ( v762 < 0 )
                                {
LABEL_612:
                                  v452 = v856;
                                  v453 = v891;
                                  goto LABEL_613;
                                }
                                v453 = v766;
                                v856 = v452;
                                if ( !v452 )
                                  v453 = 0LL;
                                v891 = v453;
LABEL_613:
                                if ( v3 < 0 )
                                {
                                  v454 = v830;
LABEL_617:
                                  if ( v3 < 0 )
                                    goto LABEL_88;
                                  if ( v866 == v892 )
                                  {
                                    v826 = v857;
                                    v834 = v446;
                                    v815 = v454;
                                    if ( v446 <= 4 && v449 <= 4 )
                                    {
                                      memcpy_0(v871, v450, v449);
                                      if ( v805 )
                                        v3 = v805;
                                    }
                                    else
                                    {
                                      v3 = -2147024774;
                                    }
                                    goto LABEL_87;
                                  }
                                  goto LABEL_537;
                                }
                                if ( v452 == 4 )
                                {
                                  v454 = *v453;
                                  v830 = *v453;
                                  goto LABEL_617;
                                }
LABEL_84:
                                v3 = -1073741789;
LABEL_87:
                                v762 = v3;
                                goto LABEL_88;
                              }
                              if ( v286 )
                              {
                                *(_DWORD *)v296 = v285;
                                v297 = GetProcessHeap();
                                v298 = HeapAlloc(v297, 8u, v285);
                                if ( !v298 )
                                  goto LABEL_397;
                                v296[1] = v298;
                                memcpy_0(v298, v286, v285);
                              }
                              else
                              {
                                *(_DWORD *)v296 = 0;
                                v296[1] = 0LL;
                              }
                              v299 = (char *)v799 + 4;
                              if ( v799 == (__int64 *)-4LL )
                              {
                                v169 = 0LL;
                                *((_DWORD *)v296 + 4) = 0;
                                v296[3] = 0LL;
LABEL_403:
                                v302 = v811;
                                if ( v811 )
                                {
                                  *((_DWORD *)v296 + 8) = v293;
                                  v303 = GetProcessHeap();
                                  v304 = HeapAlloc(v303, 8u, v293);
                                  if ( !v304 )
                                  {
                                    v284 = -1073741801;
                                    goto LABEL_409;
                                  }
                                  v296[5] = v304;
                                  memcpy_0(v304, v302, v293);
                                }
                                else
                                {
                                  *((_DWORD *)v296 + 8) = 0;
                                  v296[5] = 0LL;
                                }
                                v766 = v296;
                                v284 = 0;
                                v296 = 0LL;
LABEL_409:
                                if ( v296 )
                                {
                                  v305 = (void *)v296[1];
                                  if ( v305 )
                                  {
                                    v306 = GetProcessHeap();
                                    HeapFree(v306, 0, v305);
                                    v296[1] = 0LL;
                                  }
                                  v307 = (void *)v296[3];
                                  if ( v307 )
                                  {
                                    v308 = GetProcessHeap();
                                    HeapFree(v308, 0, v307);
                                    v296[3] = 0LL;
                                  }
                                  v309 = (void *)v296[5];
                                  if ( v309 )
                                  {
                                    v310 = GetProcessHeap();
                                    HeapFree(v310, 0, v309);
                                    v296[5] = 0LL;
                                  }
                                  v311 = GetProcessHeap();
                                  HeapFree(v311, 0, v296);
                                }
                                goto LABEL_417;
                              }
                              *((_DWORD *)v296 + 4) = v288;
                              v300 = GetProcessHeap();
                              v301 = HeapAlloc(v300, 8u, v288);
                              if ( v301 )
                              {
                                v296[3] = v301;
                                memcpy_0(v301, v299, v288);
                                v169 = 0LL;
                                goto LABEL_403;
                              }
LABEL_397:
                              v284 = -1073741801;
                              v169 = 0LL;
                              goto LABEL_409;
                            }
                            goto LABEL_393;
                          }
LABEL_427:
                          v284 = -1073741675;
                          goto LABEL_428;
                        }
                      }
                    }
                  }
                }
LABEL_393:
                v284 = -1073741762;
LABEL_428:
                v169 = 0LL;
                goto LABEL_429;
              }
              v133 = (unsigned int *)lpMem;
              v773 = (size_t)lpMem;
              if ( (_DWORD)v771 )
              {
                do
                {
                  v134 = RtlUIntAdd((unsigned int)v47, *v133, &dwBytes_4);
                  v762 = v134;
                  v3 = v134;
                  if ( v134 >= 0 )
                    v136 = dwBytes_4;
                  v810 = v136;
                  if ( v134 < 0 )
                    goto LABEL_192;
                  v762 = RtlULongLongAdd(v135, v136, &v773);
                  v3 = v762;
                  if ( v762 < 0 )
                    goto LABEL_192;
                  v133 = (unsigned int *)v773;
                }
                while ( v137 + 1 < (unsigned int)v771 );
              }
              v762 = RtlULongLongAdd(v133, v47, &v794);
              v3 = v762;
              if ( v762 < 0 )
                goto LABEL_192;
              if ( v138 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
              {
                v139 = v794;
                *v138 = v47;
                *v139 = v807;
                LODWORD(v771) = v771 + 1;
                goto LABEL_192;
              }
LABEL_182:
              v3 = -1073741789;
              v762 = -1073741789;
              goto LABEL_88;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_88;
        goto LABEL_176;
      }
      v51 = (unsigned int *)lpMem;
      v773 = (size_t)lpMem;
      if ( v46 )
      {
        while ( 1 )
        {
          v52 = RtlUIntAdd(4LL, *v51, &dwBytes_4);
          v762 = v52;
          v3 = v52;
          if ( v52 >= 0 )
            v55 = dwBytes_4;
          v821 = v55;
          if ( v52 < 0 )
            break;
          v762 = RtlULongLongAdd(v54, v55, &v773);
          v3 = v762;
          if ( v762 < 0 )
            goto LABEL_63;
          v51 = (unsigned int *)v773;
          if ( v56 + 1 >= (unsigned int)v771 )
            goto LABEL_60;
        }
        v47 = v53;
        goto LABEL_64;
      }
LABEL_60:
      v762 = RtlULongLongAdd(v51, 4LL, &v794);
      v3 = v762;
      if ( v762 < 0 )
      {
LABEL_63:
        v47 = 4LL;
LABEL_64:
        v50 = 0;
        goto LABEL_65;
      }
      if ( (char *)v57 + v9 + 4 <= (char *)lpMem + HIDWORD(v771) )
      {
        v58 = v794;
        *v57 = v9;
        memcpy_0(v58, v8, v9);
        LODWORD(v771) = v771 + 1;
        goto LABEL_63;
      }
    }
    v3 = -1073741789;
    goto LABEL_11;
  }
  v3 = -2147024882;
LABEL_1001:
  v461 = v808;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v3 >= 0 )
  {
    if ( v461 == 4 )
    {
      v840 = *v855;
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
    v802 = -1073418210;
    goto LABEL_1015;
  }
  v3 = -1073418222;
LABEL_1005:
  v802 = v3;
LABEL_1015:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v855);
  if ( v802 >= 0 && v840 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v841) != 0;
  return v0;
}
