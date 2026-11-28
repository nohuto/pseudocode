/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1804254C0
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AC414 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180027E70 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092290 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x1800B19E0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B19FC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180406230 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18040625C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18042B23C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  HLOCAL v1; // rax
  int v2; // r14d
  int v3; // ebx
  void *v4; // r12
  void *v5; // r15
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  size_t v8; // r10
  void *v9; // r13
  size_t v10; // r15
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rsi
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  HRESULT v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r9d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // esi
  HANDLE v44; // rax
  void *v45; // rax
  _DWORD *v46; // r9
  __int64 v47; // r11
  _DWORD *v48; // rcx
  int v49; // eax
  __int64 v50; // r13
  int v51; // eax
  int v52; // edx
  int *v53; // r9
  int v54; // eax
  __int64 v55; // rcx
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  int v61; // eax
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rsi
  HANDLE v70; // rax
  void *v71; // rsi
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r12
  unsigned int *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r13
  size_t v80; // r15
  HANDLE v81; // rax
  unsigned int *v82; // rax
  unsigned int v83; // r12d
  unsigned int v84; // r11d
  int v85; // eax
  unsigned int v86; // r11d
  int v87; // r9d
  int v88; // eax
  unsigned int v89; // r11d
  int v90; // r9d
  int v91; // eax
  int v92; // r9d
  unsigned int v93; // esi
  HANDLE v94; // rax
  void *v95; // rax
  unsigned int *v96; // r9
  unsigned int v97; // r11d
  _DWORD *v98; // rcx
  int v99; // r9d
  void *v100; // rdx
  void *v101; // rcx
  int v102; // eax
  size_t v103; // rdx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  HRESULT v111; // eax
  int v112; // eax
  int v113; // edx
  int v114; // r10d
  int v115; // esi
  int *v116; // r9
  int v117; // eax
  unsigned __int64 v118; // r9
  unsigned int v119; // r10d
  _DWORD *v120; // r9
  __int64 v121; // r11
  void *v122; // rcx
  int v123; // eax
  int v124; // edx
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  unsigned int v156; // eax
  size_t v157; // rsi
  unsigned int v158; // r13d
  unsigned int *v159; // r12
  int v160; // r14d
  unsigned int v161; // eax
  unsigned int v162; // esi
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rsi
  unsigned int v166; // r9d
  void *v167; // rcx
  HANDLE v168; // rax
  _QWORD *v169; // r15
  int v170; // r14d
  unsigned __int64 v171; // r14
  _BYTE *v172; // rax
  char *v173; // r13
  unsigned __int8 v174; // dl
  unsigned __int64 v175; // rcx
  _BYTE *v176; // r9
  int v177; // r11d
  unsigned __int8 *v178; // r8
  unsigned int v179; // esi
  unsigned int v180; // eax
  int v181; // r11d
  char v182; // r10
  size_t v183; // rcx
  int v184; // r8d
  int v185; // ecx
  unsigned int v186; // r11d
  int v187; // ecx
  char v188; // r10
  _BYTE *v189; // rdx
  size_t v190; // rdi
  unsigned __int8 *v191; // rcx
  int v192; // r12d
  int v193; // r15d
  int v194; // r14d
  int v195; // r13d
  int v196; // r10d
  int v197; // r9d
  int v198; // r11d
  int v199; // r8d
  int v200; // r11d
  int v201; // r8d
  int v202; // r11d
  unsigned int v203; // r8d
  int v204; // r11d
  int v205; // r8d
  int v206; // r11d
  int v207; // r8d
  int v208; // r11d
  int v209; // r8d
  unsigned int v210; // r11d
  unsigned int v211; // r8d
  int v212; // r11d
  int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  int v216; // r11d
  int v217; // r8d
  int v218; // r11d
  int v219; // r8d
  unsigned int v220; // r11d
  int v221; // r8d
  unsigned int v222; // r14d
  HANDLE v223; // rax
  _DWORD *v224; // rax
  _DWORD *v225; // rsi
  HANDLE v226; // rax
  void *v227; // rax
  HANDLE v228; // rax
  _OWORD *v229; // rax
  HANDLE v230; // rax
  _QWORD *v231; // rax
  void *v232; // r13
  HANDLE v233; // rax
  void *v234; // r13
  HANDLE v235; // rax
  void *v236; // r13
  HANDLE v237; // rax
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  HANDLE v247; // rax
  const void **v248; // r15
  int v249; // ecx
  int v250; // r14d
  unsigned int v251; // eax
  unsigned int v252; // esi
  HANDLE v253; // rax
  _DWORD *v254; // rax
  void *v255; // rsi
  int v256; // eax
  void *v257; // rcx
  int v258; // eax
  void *v259; // rcx
  int v260; // eax
  HANDLE v261; // rax
  int v262; // esi
  int v263; // eax
  int v264; // ecx
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int v268; // esi
  HANDLE v269; // rax
  unsigned int *v270; // rax
  unsigned int *v271; // r15
  unsigned int *v272; // rcx
  unsigned int v273; // r15d
  int v274; // r11d
  int v275; // r11d
  void *v276; // rax
  unsigned int *v277; // rcx
  unsigned int v278; // r15d
  int v279; // r9d
  int v280; // r11d
  int v281; // r11d
  void *v282; // rax
  int v283; // ecx
  int v284; // r10d
  int v285; // eax
  unsigned int v286; // eax
  signed int LastError; // eax
  unsigned int v288; // r9d
  FARPROC ProcAddress; // rax
  int v290; // eax
  int v291; // r14d
  SIZE_T v292; // r13
  int v293; // r11d
  int v294; // r9d
  int v295; // r9d
  unsigned int v296; // r11d
  SIZE_T v297; // r15
  int v298; // r11d
  int v299; // r9d
  int v300; // r9d
  unsigned int v301; // r11d
  SIZE_T v302; // r12
  int v303; // r11d
  int v304; // r9d
  int *v305; // rsi
  int v306; // r9d
  HANDLE v307; // rax
  _QWORD *v308; // rax
  size_t v309; // rsi
  const void *v310; // r14
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  void *v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  void *v318; // rax
  void *v319; // r15
  HANDLE v320; // rax
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rsi
  void *v327; // r15
  HANDLE v328; // rax
  void *v329; // r15
  HANDLE v330; // rax
  void *v331; // r15
  HANDLE v332; // rax
  HANDLE v333; // rax
  unsigned __int8 *v334; // r13
  __int64 v335; // r14
  unsigned __int64 v336; // r14
  void *v337; // rax
  void *v338; // rdx
  DirectUI *v339; // r15
  unsigned __int8 *v340; // rax
  DirectUI *v341; // r10
  unsigned int v342; // r9d
  unsigned int v343; // r13d
  unsigned int v344; // esi
  int v345; // r11d
  char v346; // r8
  SIZE_T v347; // rcx
  int v348; // eax
  unsigned int v349; // esi
  unsigned int v350; // r8d
  int v351; // ecx
  char v352; // r11
  int v353; // r8d
  unsigned __int64 v354; // r13
  int v355; // ebx
  unsigned int v356; // r12d
  unsigned int v357; // r14d
  int v358; // r15d
  unsigned __int8 *v359; // rcx
  unsigned int v360; // r11d
  int v361; // esi
  int v362; // r10d
  int v363; // eax
  int v364; // r10d
  int v365; // r9d
  int v366; // esi
  unsigned int v367; // r9d
  int v368; // esi
  int v369; // r9d
  unsigned int v370; // esi
  int v371; // r9d
  int v372; // esi
  int v373; // r9d
  unsigned int v374; // esi
  int v375; // r9d
  int v376; // esi
  unsigned int v377; // r9d
  int v378; // esi
  int v379; // r9d
  int v380; // esi
  int v381; // r9d
  int v382; // r8d
  int v383; // r9d
  int v384; // r8d
  int v385; // r9d
  unsigned int v386; // r8d
  int v387; // r9d
  unsigned int v388; // ecx
  int v389; // r8d
  _BYTE *v390; // rcx
  unsigned __int64 i; // rax
  int v392; // r14d
  unsigned int v393; // r9d
  int *v394; // r13
  HANDLE v395; // rax
  int v396; // r14d
  int v397; // r11d
  int v398; // r9d
  __int64 v399; // r11
  SIZE_T v400; // r12
  int v401; // r11d
  int v402; // r9d
  unsigned int v403; // r9d
  void *v404; // r10
  void *v405; // rsi
  void *v406; // r13
  size_t v407; // r9
  SIZE_T v408; // r11
  int *v409; // r9
  SIZE_T v410; // r11
  int v411; // eax
  unsigned __int64 v412; // r9
  unsigned int v413; // r10d
  HANDLE v414; // rax
  void *v415; // r15
  HANDLE v416; // rax
  _QWORD *v417; // r15
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  int v438; // r9d
  int *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // eax
  int v443; // r9d
  int v444; // r9d
  _QWORD *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // eax
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r10d
  void *v456; // r11
  unsigned int *v457; // rcx
  unsigned int v458; // esi
  int v459; // r9d
  int v460; // r9d
  unsigned int *v461; // rax
  unsigned int v462; // esi
  unsigned int *v463; // rcx
  unsigned int v464; // r15d
  unsigned int v465; // r10d
  const void *v466; // r11
  int v467; // r9d
  int v468; // r9d
  _DWORD *v469; // rax
  int v470; // ecx
  int *v471; // r10
  unsigned __int64 v472; // r10
  int v473; // eax
  unsigned int v474; // r9d
  int v475; // r11d
  int v476; // esi
  _DWORD *v477; // r10
  void *v478; // rcx
  void *v479; // rbx
  HANDLE v480; // rax
  void *v481; // rbx
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  int v488; // eax
  unsigned int v489; // r9d
  int v490; // r11d
  int v491; // esi
  unsigned int *v492; // r10
  const void *v493; // rdx
  void *v494; // rcx
  unsigned int v495; // r11d
  int *v496; // r10
  unsigned __int64 v497; // r10
  int v498; // eax
  unsigned int v499; // r9d
  int v500; // r11d
  _DWORD *v501; // r10
  _QWORD *v502; // rax
  unsigned int v503; // ecx
  unsigned int v504; // r9d
  unsigned int v505; // r13d
  _QWORD *v506; // r12
  int v507; // esi
  void *v508; // r9
  unsigned int v509; // eax
  unsigned int v510; // esi
  HANDLE v511; // rax
  char *v512; // rax
  char *v513; // r15
  unsigned int v514; // r11d
  size_t v515; // rcx
  HANDLE v516; // rax
  int v517; // esi
  _QWORD *v518; // r15
  int v519; // esi
  unsigned __int64 v520; // rsi
  _BYTE *v521; // rax
  char *v522; // r13
  unsigned __int8 *v523; // r8
  unsigned __int8 v524; // dl
  unsigned __int64 v525; // rcx
  _BYTE *v526; // r9
  int v527; // r11d
  unsigned int v528; // eax
  int v529; // r11d
  char v530; // r10
  unsigned int v531; // edi
  size_t v532; // rcx
  int v533; // r8d
  int v534; // ecx
  unsigned int v535; // r11d
  int v536; // ecx
  char v537; // bl
  int v538; // ecx
  _BYTE *v539; // rdx
  SIZE_T v540; // rdi
  int v541; // r12d
  int v542; // r15d
  int v543; // r14d
  int v544; // esi
  unsigned __int8 *v545; // r8
  unsigned int v546; // r13d
  int v547; // r9d
  int v548; // r8d
  size_t v549; // rax
  int v550; // r8d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  unsigned int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  unsigned int v563; // r11d
  unsigned int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  unsigned int v573; // r11d
  int v574; // r10d
  int v575; // r10d
  unsigned int v576; // esi
  HANDLE v577; // rax
  _DWORD *v578; // rax
  _DWORD *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rax
  HANDLE v582; // rax
  _OWORD *v583; // rax
  HANDLE v584; // rax
  _QWORD *v585; // rax
  void *v586; // r13
  HANDLE v587; // rax
  void *v588; // r13
  HANDLE v589; // rax
  void *v590; // r13
  HANDLE v591; // rax
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  HANDLE v601; // rax
  const void **v602; // r15
  int v603; // ecx
  int v604; // esi
  unsigned int v605; // eax
  unsigned int v606; // ebx
  HANDLE v607; // rax
  _DWORD *v608; // rax
  void *v609; // rbx
  int v610; // eax
  void *v611; // rcx
  int v612; // eax
  void *v613; // rcx
  int v614; // eax
  HANDLE v615; // rax
  int v616; // eax
  int v617; // ecx
  unsigned int v618; // eax
  int v619; // eax
  unsigned int v620; // r9d
  unsigned int v621; // ebx
  HANDLE v622; // rax
  _DWORD *v623; // rax
  _DWORD *v624; // rbx
  unsigned int *v625; // rcx
  int v626; // ebx
  unsigned int v627; // r15d
  int v628; // ebx
  void *v629; // rax
  unsigned int *v630; // rcx
  int v631; // ebx
  unsigned int v632; // r15d
  int v633; // r9d
  int v634; // ebx
  void *v635; // rax
  int v636; // ecx
  int v637; // r10d
  int v638; // eax
  int v639; // r11d
  unsigned int v640; // eax
  signed int v641; // eax
  unsigned int v642; // r9d
  FARPROC v643; // rax
  int v644; // eax
  int v645; // esi
  int v646; // r9d
  SIZE_T v647; // r10
  int v648; // r10d
  int v649; // r9d
  SIZE_T v650; // r15
  int v651; // r9d
  int v652; // r9d
  SIZE_T v653; // r13
  int v654; // r9d
  int v655; // r9d
  int v656; // r10d
  HANDLE v657; // rax
  _QWORD *v658; // rax
  size_t v659; // rbx
  const void *v660; // rsi
  HANDLE v661; // rax
  SIZE_T v662; // r12
  void *v663; // rax
  void *v664; // rsi
  HANDLE v665; // rax
  void *v666; // rax
  void *v667; // rsi
  HANDLE v668; // rax
  void *v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  void *v674; // r15
  HANDLE v675; // rax
  HANDLE v676; // rax
  _QWORD *v677; // rbx
  void *v678; // r15
  HANDLE v679; // rax
  void *v680; // r15
  HANDLE v681; // rax
  void *v682; // r15
  HANDLE v683; // rax
  HANDLE v684; // rax
  DirectUI *v685; // rbx
  unsigned __int8 *v686; // r13
  __int64 v687; // rsi
  SIZE_T v688; // rsi
  void *v689; // rax
  void *v690; // rdx
  DirectUI *v691; // r15
  unsigned __int8 *v692; // rax
  DirectUI *v693; // r9
  int v694; // r8d
  unsigned int v695; // r13d
  int v696; // ebx
  char v697; // di
  unsigned __int8 *v698; // r11
  int v699; // eax
  unsigned int v700; // ebx
  unsigned int v701; // r11d
  int v702; // ecx
  char v703; // r10
  int v704; // ebx
  int v705; // r13d
  _BYTE *v706; // r12
  unsigned __int8 *v707; // r14
  SIZE_T v708; // rsi
  int v709; // r15d
  int v710; // r10d
  int v711; // r9d
  int v712; // eax
  unsigned int v713; // r10d
  int v714; // r11d
  int v715; // r9d
  unsigned int v716; // r8d
  int v717; // r11d
  unsigned int v718; // r8d
  unsigned int v719; // r11d
  int v720; // r8d
  unsigned int v721; // r11d
  unsigned int v722; // r8d
  int v723; // r11d
  int v724; // r8d
  unsigned int v725; // r11d
  int v726; // r8d
  int v727; // r11d
  unsigned int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  int v732; // r8d
  unsigned int v733; // r11d
  int v734; // r8d
  int v735; // r11d
  int v736; // r8d
  unsigned int v737; // r11d
  int v738; // r8d
  unsigned int v739; // ecx
  SIZE_T k; // rax
  int v741; // edi
  unsigned int v742; // r9d
  _DWORD *v743; // r13
  HANDLE v744; // rax
  int v745; // esi
  int v746; // r11d
  int v747; // r9d
  unsigned int v748; // r11d
  SIZE_T v749; // r15
  int v750; // r11d
  int v751; // r9d
  unsigned int v752; // r9d
  void *v753; // r10
  void *v754; // rbx
  void *v755; // r13
  SIZE_T v756; // r9
  SIZE_T v757; // r11
  int *v758; // r9
  SIZE_T v759; // r11
  int v760; // eax
  unsigned __int64 v761; // r9
  unsigned int v762; // r10d
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  _QWORD *v766; // r15
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  unsigned int *v787; // rbx
  unsigned int v788; // r9d
  int v789; // r10d
  int *v790; // rax
  int v791; // r9d
  int v792; // r9d
  _QWORD *v793; // rax
  int v794; // ebx
  int v796; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *j; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v800; // [rsp+50h] [rbp-B8h]
  unsigned int v801; // [rsp+54h] [rbp-B4h] BYREF
  void *v802; // [rsp+58h] [rbp-B0h] BYREF
  void *v803; // [rsp+60h] [rbp-A8h]
  void *v804; // [rsp+68h] [rbp-A0h] BYREF
  size_t v805; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v806; // [rsp+78h] [rbp-90h]
  size_t v807; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  unsigned int v809; // [rsp+90h] [rbp-78h]
  int v810; // [rsp+94h] [rbp-74h]
  int v811; // [rsp+98h] [rbp-70h]
  unsigned int v812; // [rsp+9Ch] [rbp-6Ch]
  int v813; // [rsp+A0h] [rbp-68h]
  unsigned int v814; // [rsp+A4h] [rbp-64h]
  int v815; // [rsp+A8h] [rbp-60h]
  unsigned int v816; // [rsp+ACh] [rbp-5Ch]
  unsigned int v817; // [rsp+B0h] [rbp-58h]
  unsigned int v818; // [rsp+B4h] [rbp-54h]
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  int v820; // [rsp+C0h] [rbp-48h]
  size_t v821; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v822; // [rsp+D0h] [rbp-38h]
  LPVOID v823; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v824; // [rsp+E0h] [rbp-28h]
  unsigned int v825; // [rsp+E4h] [rbp-24h]
  int v826; // [rsp+E8h] [rbp-20h]
  SIZE_T v827; // [rsp+F0h] [rbp-18h] BYREF
  int v828; // [rsp+F8h] [rbp-10h]
  SIZE_T v829; // [rsp+100h] [rbp-8h] BYREF
  void *v830; // [rsp+108h] [rbp+0h] BYREF
  void *v831; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v832; // [rsp+118h] [rbp+10h]
  unsigned int v833; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v834; // [rsp+120h] [rbp+18h] BYREF
  void *v835; // [rsp+128h] [rbp+20h]
  unsigned __int64 v836; // [rsp+130h] [rbp+28h]
  LPVOID v837; // [rsp+138h] [rbp+30h]
  int v838; // [rsp+140h] [rbp+38h]
  int v839; // [rsp+144h] [rbp+3Ch]
  int v840; // [rsp+148h] [rbp+40h]
  unsigned int v841; // [rsp+14Ch] [rbp+44h]
  int v842; // [rsp+150h] [rbp+48h]
  int v843; // [rsp+154h] [rbp+4Ch]
  int v844; // [rsp+158h] [rbp+50h]
  unsigned int v845; // [rsp+15Ch] [rbp+54h]
  unsigned int v846; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v847; // [rsp+164h] [rbp+5Ch]
  int v848; // [rsp+168h] [rbp+60h]
  unsigned int v849; // [rsp+16Ch] [rbp+64h]
  unsigned int v850; // [rsp+170h] [rbp+68h]
  unsigned int v851; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v852; // [rsp+178h] [rbp+70h]
  LPVOID v853; // [rsp+180h] [rbp+78h]
  LPVOID v854; // [rsp+188h] [rbp+80h]
  unsigned int v855; // [rsp+190h] [rbp+88h]
  int v856; // [rsp+198h] [rbp+90h]
  SIZE_T v857; // [rsp+1A0h] [rbp+98h] BYREF
  int *v858; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v859; // [rsp+1B0h] [rbp+A8h]
  unsigned int v860; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v861; // [rsp+1BCh] [rbp+B4h]
  unsigned int v862; // [rsp+1C0h] [rbp+B8h]
  int v863; // [rsp+1C4h] [rbp+BCh]
  unsigned int v864; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v865; // [rsp+1CCh] [rbp+C4h]
  unsigned int v866; // [rsp+1D0h] [rbp+C8h]
  unsigned int v867; // [rsp+1D4h] [rbp+CCh]
  int v868; // [rsp+1D8h] [rbp+D0h]
  int v869; // [rsp+1DCh] [rbp+D4h]
  unsigned __int64 v870; // [rsp+1E0h] [rbp+D8h]
  LPVOID v871; // [rsp+1E8h] [rbp+E0h]
  void *v872; // [rsp+1F0h] [rbp+E8h]
  LPVOID v873; // [rsp+1F8h] [rbp+F0h]
  LPVOID v874; // [rsp+200h] [rbp+F8h]
  int v875; // [rsp+208h] [rbp+100h]
  int v876; // [rsp+210h] [rbp+108h]
  int v877; // [rsp+218h] [rbp+110h]
  int v878; // [rsp+21Ch] [rbp+114h]
  unsigned int v879; // [rsp+220h] [rbp+118h]
  int v880; // [rsp+224h] [rbp+11Ch]
  int v881; // [rsp+228h] [rbp+120h]
  int v882; // [rsp+22Ch] [rbp+124h]
  int v883; // [rsp+230h] [rbp+128h]
  int v884; // [rsp+238h] [rbp+130h]
  _QWORD *v885; // [rsp+240h] [rbp+138h]
  unsigned int v886; // [rsp+248h] [rbp+140h]
  int v887; // [rsp+24Ch] [rbp+144h]
  unsigned int v888; // [rsp+250h] [rbp+148h]
  LPVOID v889; // [rsp+258h] [rbp+150h]
  unsigned int v890; // [rsp+260h] [rbp+158h]
  LPVOID v891; // [rsp+268h] [rbp+160h]
  unsigned int v892; // [rsp+270h] [rbp+168h]
  int v893; // [rsp+274h] [rbp+16Ch]
  int *v894; // [rsp+278h] [rbp+170h] BYREF
  int v895; // [rsp+280h] [rbp+178h]
  int v896; // [rsp+284h] [rbp+17Ch]
  unsigned int v897; // [rsp+288h] [rbp+180h]
  int v898; // [rsp+28Ch] [rbp+184h]
  unsigned int v899; // [rsp+290h] [rbp+188h]
  size_t v900; // [rsp+298h] [rbp+190h]
  size_t v901; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v902; // [rsp+2A8h] [rbp+1A0h]
  SIZE_T v903; // [rsp+2B0h] [rbp+1A8h]
  void *v904; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  size_t v906; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v907; // [rsp+2D0h] [rbp+1C8h]
  size_t v908; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v909; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v910; // [rsp+2E8h] [rbp+1E0h]
  __int64 v911; // [rsp+2F0h] [rbp+1E8h]
  int v912; // [rsp+2F8h] [rbp+1F0h]
  __int64 v913; // [rsp+300h] [rbp+1F8h]
  size_t v914; // [rsp+308h] [rbp+200h]
  void *v915; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v917; // [rsp+320h] [rbp+218h]
  _QWORD *v918; // [rsp+328h] [rbp+220h]
  _DWORD *v919; // [rsp+330h] [rbp+228h]
  void *v920; // [rsp+338h] [rbp+230h]
  unsigned int *v921; // [rsp+340h] [rbp+238h]
  _DWORD *v922; // [rsp+348h] [rbp+240h]
  __int64 v923; // [rsp+350h] [rbp+248h]
  void *v924; // [rsp+358h] [rbp+250h]
  void *v925; // [rsp+360h] [rbp+258h]
  unsigned __int64 v926; // [rsp+368h] [rbp+260h]
  unsigned __int64 v927; // [rsp+370h] [rbp+268h]
  unsigned int v928; // [rsp+378h] [rbp+270h]
  int v929; // [rsp+37Ch] [rbp+274h]
  _OWORD *v930; // [rsp+380h] [rbp+278h]
  void *Src; // [rsp+388h] [rbp+280h]
  SIZE_T v932; // [rsp+390h] [rbp+288h]
  __int64 *v933; // [rsp+398h] [rbp+290h]
  __int64 v934; // [rsp+3A0h] [rbp+298h]
  _OWORD *v935; // [rsp+3A8h] [rbp+2A0h]
  __int64 v936; // [rsp+3B0h] [rbp+2A8h]
  size_t v937; // [rsp+3B8h] [rbp+2B0h]
  void *v938; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  void *v940; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v941; // [rsp+3D8h] [rbp+2D0h]
  SIZE_T v942; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v943[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v944; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v945; // [rsp+3FCh] [rbp+2F4h]
  int v946; // [rsp+400h] [rbp+2F8h]
  _QWORD v947[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v948; // [rsp+418h] [rbp+310h]
  unsigned int v949; // [rsp+41Ch] [rbp+314h]
  int v950; // [rsp+420h] [rbp+318h]
  int *v951; // [rsp+428h] [rbp+320h]
  _QWORD *v952; // [rsp+430h] [rbp+328h]
  __int64 v953; // [rsp+438h] [rbp+330h]
  void *v954; // [rsp+440h] [rbp+338h] BYREF

  v869 = 0;
  v894 = 0LL;
  v868 = 0;
  v831 = 0LL;
  v848 = 0;
  v867 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v831, (__int64)v1);
  v904 = v831;
  if ( !v831 )
  {
    v2 = -2147024882;
LABEL_3:
    v3 = v856;
    goto LABEL_4;
  }
  v863 = 0;
  v807 = 0LL;
  v4 = 0LL;
  lpMem = 0LL;
  v5 = 0LL;
  v836 = 0LL;
  v837 = 0LL;
  v838 = 0;
  Src = &unk_1805A6A50;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v826 = -1;
  v8 = 0LL;
  v9 = v7;
  v2 = -1073741801;
  if ( !v7 )
  {
    v796 = -1073741801;
    goto LABEL_88;
  }
  memcpy_0(v7, Src, Size);
  v10 = (unsigned int)Size;
  v4 = v9;
  v803 = v9;
  v906 = 8LL;
  v940 = &unk_1805A69A8;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v8 = 0LL;
  v835 = v12;
  v13 = v12;
  if ( !v12 )
  {
    v796 = -1073741801;
    v5 = 0LL;
    goto LABEL_88;
  }
  memcpy_0(v12, v940, v906);
  v14 = v906;
  v802 = v13;
  v909 = __rdtsc();
  dwBytes = 0;
  v15 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v16 = v828;
  v2 = v15;
  v796 = v15;
  if ( v15 >= 0 )
    v16 = dwBytes_4;
  v828 = v16;
  if ( v15 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(0, v16, (int *)&dwBytes);
  v2 = v17 | 0x10000000;
  v796 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_29;
  v18 = RtlUIntAdd(4u, v10, (int *)&dwBytes_4);
  v796 = v18;
  v2 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes_4;
  v828 = v19;
  if ( v18 < 0 )
    goto LABEL_29;
  v20 = RtlUIntAdd(dwBytes, v19, (int *)&dwBytes);
  v2 = v21 | v20;
  v796 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_29;
  v22 = RtlUIntAdd(4u, v14, (int *)&dwBytes_4);
  v796 = v22;
  v2 = v22;
  if ( v22 >= 0 )
    v23 = dwBytes_4;
  v828 = v23;
  if ( v22 < 0 )
    goto LABEL_29;
  v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
  v2 = v25 | v24;
  v796 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_29;
  v26 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  v796 = v26;
  v2 = v26;
  if ( v26 >= 0 )
    v27 = dwBytes_4;
  v828 = v27;
  if ( v26 < 0 || (v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes), v2 = v30 | v28, v796 = v30 | v28, (v30 | v28) < 0) )
  {
LABEL_29:
    v4 = v9;
    goto LABEL_87;
  }
  v31 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v29, &pcchLength);
  v8 = 0LL;
  if ( v31 < 0 )
  {
    v2 = -1073741762;
LABEL_28:
    v796 = v2;
    goto LABEL_29;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v796 = v32;
  v2 = v32;
  if ( v32 >= 0 )
    v33 = dwBytes_4;
  v828 = v33;
  if ( v32 < 0 )
    goto LABEL_29;
  v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
  v2 = v34 | 0x10000000;
  v796 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_29;
  v35 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v796 = v35;
  v2 = v35;
  if ( v35 >= 0 )
    v36 = dwBytes_4;
  v828 = v36;
  if ( v35 < 0 )
    goto LABEL_29;
  v37 = RtlUIntAdd(dwBytes, v36, (int *)&dwBytes);
  v2 = v38 | v37;
  v796 = v38 | v37;
  if ( (v38 | v37) < 0 )
    goto LABEL_29;
  v39 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v796 = v39;
  v2 = v39;
  if ( v39 >= 0 )
    v40 = dwBytes_4;
  v828 = v40;
  if ( v39 < 0 )
    goto LABEL_29;
  v41 = RtlUIntAdd(dwBytes, v40, (int *)&dwBytes);
  v2 = v42 | v41;
  v796 = v42 | v41;
  if ( (v42 | v41) < 0 )
    goto LABEL_29;
  HIDWORD(v807) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  v8 = 0LL;
  if ( !v45 )
  {
    v2 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v45;
  LODWORD(v807) = 0;
  v875 = 0;
  v2 = RtlULongLongAdd((unsigned __int64)v45, 4LL, (__int64 *)&v830);
  v796 = v2;
  if ( v2 < 0 )
    goto LABEL_29;
  if ( v46 + 2 > (_DWORD *)((char *)v46 + HIDWORD(v807)) )
  {
LABEL_46:
    v2 = -1073741789;
    goto LABEL_28;
  }
  v48 = v830;
  *v46 = v47;
  *v48 = v875;
  v49 = v807 + 1;
  LODWORD(v807) = v807 + 1;
  if ( (_DWORD)v10 )
  {
    if ( lpMem == (LPVOID)v8 )
    {
      v50 = v47;
      v51 = RtlUIntAdd(v47, v10, (int *)&dwBytes_4);
      v52 = v839;
      v2 = v51;
      v796 = v51;
      if ( v51 >= 0 )
        v52 = dwBytes_4;
      v839 = v52;
      if ( v51 >= 0 )
      {
        v796 = RtlUIntAdd(HIDWORD(v807), v52, (int *)&v807 + 1);
        v2 = v796;
        if ( v796 >= 0 )
        {
          LODWORD(v807) = v807 + 1;
          goto LABEL_67;
        }
      }
    }
    else
    {
      v53 = (int *)lpMem;
      v805 = (size_t)lpMem;
      if ( v49 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, (int *)&dwBytes_4);
          v796 = v54;
          v2 = v54;
          if ( v54 >= 0 )
            v57 = dwBytes_4;
          v839 = v57;
          if ( v54 < 0 )
            break;
          v796 = RtlULongLongAdd(v56, v57, (__int64 *)&v805);
          v2 = v796;
          if ( v796 < 0 )
            goto LABEL_64;
          v53 = (int *)v805;
          if ( v58 + 1 >= (unsigned int)v807 )
            goto LABEL_61;
        }
        v8 = 0LL;
        v50 = v55;
      }
      else
      {
LABEL_61:
        v796 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (__int64 *)&v830);
        v2 = v796;
        if ( v796 >= 0 )
        {
          if ( (char *)v59 + v10 + 4 > (char *)lpMem + HIDWORD(v807) )
            goto LABEL_46;
          v60 = v830;
          *v59 = v10;
          memcpy_0(v60, v9, v10);
          LODWORD(v807) = v807 + 1;
LABEL_64:
          v8 = 0LL;
        }
        v50 = 4LL;
      }
    }
  }
  else
  {
    v2 = -1073741811;
    v50 = v47;
    v796 = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_86;
LABEL_67:
  if ( v14 )
  {
    if ( lpMem == (LPVOID)v8 )
    {
      v61 = RtlUIntAdd(v50, v14, (int *)&dwBytes_4);
      v62 = v840;
      v2 = v61;
      v796 = v61;
      if ( v61 >= 0 )
        v62 = dwBytes_4;
      v840 = v62;
      if ( v61 >= 0 )
      {
        v796 = RtlUIntAdd(HIDWORD(v807), v62, (int *)&v807 + 1);
        v2 = v796;
        if ( v796 >= 0 )
        {
          LODWORD(v807) = v807 + 1;
          goto LABEL_119;
        }
      }
    }
    else
    {
      v63 = (int *)lpMem;
      v805 = (size_t)lpMem;
      if ( (unsigned int)v807 <= (unsigned int)v8 )
      {
LABEL_82:
        v796 = RtlULongLongAdd((unsigned __int64)v63, v50, (__int64 *)&v830);
        v2 = v796;
        if ( v796 < 0 )
          goto LABEL_118;
        if ( (char *)v68 + v14 + 4 > (char *)lpMem + HIDWORD(v807) )
          goto LABEL_84;
        v100 = v835;
        v101 = v830;
        *v68 = v14;
        memcpy_0(v101, v100, v14);
        LODWORD(v807) = v807 + 1;
      }
      else
      {
        while ( 1 )
        {
          v64 = RtlUIntAdd(v50, *v63, (int *)&dwBytes_4);
          v796 = v64;
          v2 = v64;
          if ( v64 >= 0 )
            v66 = dwBytes_4;
          v840 = v66;
          if ( v64 < 0 )
            break;
          v796 = RtlULongLongAdd(v65, v66, (__int64 *)&v805);
          v2 = v796;
          if ( v796 < 0 )
            break;
          v63 = (int *)v805;
          if ( v67 + 1 >= (unsigned int)v807 )
            goto LABEL_82;
        }
      }
      v8 = 0LL;
    }
  }
  else
  {
    v2 = -1073741811;
    v796 = -1073741811;
  }
LABEL_118:
  if ( v2 < 0 )
    goto LABEL_86;
LABEL_119:
  v941 = v909;
  if ( lpMem == (LPVOID)v8 )
  {
    v102 = RtlUIntAdd(v50, 8, (int *)&dwBytes_4);
    v103 = v841;
    v2 = v102;
    v796 = v102;
    if ( v102 >= 0 )
      v103 = dwBytes_4;
    v841 = v103;
    if ( v102 >= 0 )
    {
      v796 = RtlUIntAdd(HIDWORD(v807), v103, (int *)&v807 + 1);
      v2 = v796;
      if ( v796 >= 0 )
      {
        LODWORD(v807) = v807 + 1;
        goto LABEL_137;
      }
    }
  }
  else
  {
    v104 = (int *)lpMem;
    v805 = (size_t)lpMem;
    if ( (unsigned int)v807 <= (unsigned int)v8 )
    {
LABEL_132:
      v796 = RtlULongLongAdd((unsigned __int64)v104, v50, (__int64 *)&v830);
      v2 = v796;
      if ( v796 >= 0 )
      {
        if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v807)) )
          goto LABEL_84;
        v110 = v830;
        *v109 = 8;
        *v110 = v941;
        LODWORD(v807) = v807 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v105 = RtlUIntAdd(v50, *v104, (int *)&dwBytes_4);
        v796 = v105;
        v2 = v105;
        if ( v105 >= 0 )
          v107 = dwBytes_4;
        v841 = v107;
        if ( v105 < 0 )
          break;
        v796 = RtlULongLongAdd(v106, v107, (__int64 *)&v805);
        v2 = v796;
        if ( v796 < 0 )
          break;
        v104 = (int *)v805;
        if ( v108 + 1 >= (unsigned int)v807 )
          goto LABEL_132;
      }
      v8 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_86;
LABEL_137:
  v111 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v103, &v805);
  v8 = 0LL;
  if ( v111 < 0 )
  {
    v2 = -1073741762;
    goto LABEL_85;
  }
  v796 = RtlULongLongAdd(v805, 1LL, (__int64 *)&v805);
  v2 = v796;
  if ( v796 >= 0 )
  {
    if ( 2 * (_DWORD)v805 )
    {
      if ( lpMem == (LPVOID)v8 )
      {
        v112 = RtlUIntAdd(v50, 2 * (int)v805, (int *)&dwBytes_4);
        v113 = v842;
        v2 = v112;
        v796 = v112;
        if ( v112 >= 0 )
          v113 = dwBytes_4;
        v842 = v113;
        if ( v112 >= 0 )
        {
          v796 = RtlUIntAdd(HIDWORD(v807), v113, (int *)&v807 + 1);
          v2 = v796;
          if ( v796 >= 0 )
          {
            LODWORD(v807) = v807 + 1;
            v2 = v114;
            v796 = v114;
          }
        }
      }
      else
      {
        v115 = v8;
        v116 = (int *)lpMem;
        v805 = (size_t)lpMem;
        if ( (unsigned int)v807 <= (unsigned int)v8 )
        {
LABEL_153:
          v796 = RtlULongLongAdd((unsigned __int64)v116, v50, (__int64 *)&v830);
          v2 = v796;
          if ( v796 >= 0 )
          {
            if ( (char *)v120 + v121 + 4 <= (char *)lpMem + HIDWORD(v807) )
            {
              v122 = v830;
              *v120 = v121;
              memcpy_0(v122, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v121);
              LODWORD(v807) = v807 + 1;
            }
            else
            {
              v2 = -1073741789;
              v796 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v117 = RtlUIntAdd(v50, *v116, (int *)&dwBytes_4);
            v796 = v117;
            v2 = v117;
            if ( v117 >= 0 )
              v119 = dwBytes_4;
            v842 = v119;
            if ( v117 < 0 )
              break;
            v796 = RtlULongLongAdd(v118, v119, (__int64 *)&v805);
            v2 = v796;
            if ( v796 < 0 )
              break;
            v116 = (int *)v805;
            if ( ++v115 >= (unsigned int)v807 )
              goto LABEL_153;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v796 = -1073741811;
    }
    v8 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_86;
  v876 = v848;
  if ( lpMem == (LPVOID)v8 )
  {
    v123 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
    v124 = v843;
    v2 = v123;
    v796 = v123;
    if ( v123 >= 0 )
      v124 = dwBytes_4;
    v843 = v124;
    if ( v123 >= 0 )
    {
      v796 = RtlUIntAdd(HIDWORD(v807), v124, (int *)&v807 + 1);
      v2 = v796;
      if ( v796 >= 0 )
      {
        LODWORD(v807) = v807 + 1;
        goto LABEL_178;
      }
    }
  }
  else
  {
    v125 = (int *)lpMem;
    v805 = (size_t)lpMem;
    if ( (unsigned int)v807 <= (unsigned int)v8 )
    {
LABEL_172:
      v796 = RtlULongLongAdd((unsigned __int64)v125, v50, (__int64 *)&v830);
      v2 = v796;
      if ( v796 >= 0 )
      {
        if ( v130 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v807)) )
          goto LABEL_174;
        v131 = v830;
        *v130 = v50;
        *v131 = v876;
        LODWORD(v807) = v807 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v126 = RtlUIntAdd(v50, *v125, (int *)&dwBytes_4);
        v796 = v126;
        v2 = v126;
        if ( v126 >= 0 )
          v128 = dwBytes_4;
        v843 = v128;
        if ( v126 < 0 )
          break;
        v796 = RtlULongLongAdd(v127, v128, (__int64 *)&v805);
        v2 = v796;
        if ( v796 < 0 )
          break;
        v125 = (int *)v805;
        if ( v129 + 1 >= (unsigned int)v807 )
          goto LABEL_172;
      }
      v8 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_86;
LABEL_178:
  v855 = v50;
  if ( lpMem == (LPVOID)v8 )
  {
    v132 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
    v133 = v844;
    v2 = v132;
    v796 = v132;
    if ( v132 >= 0 )
      v133 = dwBytes_4;
    v844 = v133;
    if ( v132 >= 0 )
    {
      v796 = RtlUIntAdd(HIDWORD(v807), v133, (int *)&v807 + 1);
      v2 = v796;
      if ( v796 >= 0 )
      {
        LODWORD(v807) = v807 + 1;
        goto LABEL_195;
      }
    }
    goto LABEL_194;
  }
  v134 = (int *)lpMem;
  v805 = (size_t)lpMem;
  if ( (unsigned int)v807 > (unsigned int)v8 )
  {
    while ( 1 )
    {
      v135 = RtlUIntAdd(v50, *v134, (int *)&dwBytes_4);
      v796 = v135;
      v2 = v135;
      if ( v135 >= 0 )
        v137 = dwBytes_4;
      v844 = v137;
      if ( v135 < 0 )
        break;
      v796 = RtlULongLongAdd(v136, v137, (__int64 *)&v805);
      v2 = v796;
      if ( v796 < 0 )
        break;
      v134 = (int *)v805;
      if ( v138 + 1 >= (unsigned int)v807 )
        goto LABEL_190;
    }
    v8 = 0LL;
    goto LABEL_194;
  }
LABEL_190:
  v796 = RtlULongLongAdd((unsigned __int64)v134, v50, (__int64 *)&v830);
  v2 = v796;
  if ( v796 >= 0 )
  {
    if ( v139 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v807)) )
    {
      v140 = v830;
      *v139 = v50;
      *v140 = v855;
      LODWORD(v807) = v807 + 1;
      goto LABEL_194;
    }
LABEL_174:
    v2 = -1073741789;
    v796 = -1073741789;
    goto LABEL_86;
  }
LABEL_194:
  if ( v2 < 0 )
    goto LABEL_86;
LABEL_195:
  v141 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
  v143 = v832;
  v2 = v141;
  v796 = v141;
  if ( v141 >= 0 )
    v143 = dwBytes_4;
  v832 = v143;
  if ( v141 < 0 )
    goto LABEL_220;
  dwBytes = v143;
  v144 = RtlUIntAdd(v142, 8, (int *)&dwBytes_4);
  v796 = v144;
  v146 = v145;
  v2 = v144;
  if ( v144 >= 0 )
    v146 = dwBytes_4;
  v832 = v146;
  if ( v144 < 0 )
  {
LABEL_220:
    v8 = 0LL;
  }
  else
  {
    v147 = RtlUIntAdd(v145, v146, (int *)&dwBytes);
    v8 = 0LL;
    v796 = v147;
    v2 = v147;
    if ( v147 >= 0 )
    {
      v148 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
      v796 = v148;
      v2 = v148;
      if ( v148 >= 0 )
        v149 = dwBytes_4;
      v832 = v149;
      if ( v148 >= 0 )
      {
        v796 = RtlUIntAdd(dwBytes, v149, (int *)&dwBytes);
        v2 = v796;
        if ( v796 >= 0 )
        {
          v150 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
          v796 = v150;
          v2 = v150;
          if ( v150 >= 0 )
            v151 = dwBytes_4;
          v832 = v151;
          if ( v150 >= 0 )
          {
            v796 = RtlUIntAdd(dwBytes, v151, (int *)&dwBytes);
            v2 = v796;
            if ( v796 >= 0 )
            {
              v152 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
              v796 = v152;
              v2 = v152;
              if ( v152 >= 0 )
                v153 = dwBytes_4;
              v832 = v153;
              if ( v152 >= 0 )
              {
                v796 = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
                v2 = v796;
                if ( v796 >= 0 )
                {
                  v154 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                  v796 = v154;
                  v2 = v154;
                  if ( v154 >= 0 )
                    v155 = dwBytes_4;
                  v832 = v155;
                  if ( v154 >= 0 )
                  {
                    v2 = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
                    v796 = v2;
                    v156 = v855;
                    if ( v2 >= 0 )
                      v156 = dwBytes;
                    goto LABEL_222;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v156 = v855;
LABEL_222:
  v809 = v156;
  if ( v2 < 0 )
    goto LABEL_86;
  v157 = v8;
  v805 = v8;
  v158 = v8;
  v873 = (LPVOID)v8;
  v854 = (LPVOID)v8;
  v159 = (unsigned int *)v8;
  dwBytes_4 = v8;
  v853 = (LPVOID)v8;
  v824 = v8;
  v806 = (unsigned int *)v8;
  v823 = (LPVOID)v8;
  v847 = v8;
  v907 = __rdtsc();
  v833 = 8;
  v160 = RtlUIntAdd(8u, SHIDWORD(v807), (int *)&v833);
  if ( v160 >= 0 )
  {
    v161 = (v833 + 7) & 0xFFFFFFF8;
    if ( v161 >= v833 )
    {
      v833 = (v833 + 7) & 0xFFFFFFF8;
      v162 = v161;
      v163 = GetProcessHeap();
      v164 = (char *)HeapAlloc(v163, 8u, v162);
      v8 = 0LL;
      v165 = v164;
      if ( v164 )
      {
        j = v164;
        *(_DWORD *)v164 = v807;
        v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (__int64 *)&j);
        if ( v160 >= 0 )
        {
          v167 = j;
          *(_DWORD *)j = HIDWORD(v807);
          v160 = RtlULongLongAdd((unsigned __int64)v167, v166, (__int64 *)&j);
          if ( v160 >= 0 )
          {
            *(_QWORD *)&v165[v833 - 8] = v907;
            memcpy_0(j, lpMem, HIDWORD(v807));
            v158 = v833;
            v8 = 0LL;
            v805 = (size_t)v165;
            v165 = 0LL;
          }
        }
        if ( v165 )
        {
          v168 = GetProcessHeap();
          HeapFree(v168, 0, v165);
          v8 = 0LL;
        }
        v157 = v805;
      }
      else
      {
        v160 = -1073741801;
        v157 = (size_t)v159;
      }
    }
    else
    {
      v160 = -1073741675;
    }
  }
  v2 = v160 | 0x10000000;
  v796 = v2;
  if ( v2 < 0 )
    goto LABEL_512;
  v910 = (__int64 *)v8;
  v169 = (_QWORD *)v8;
  v911 = v8;
  v930 = (_OWORD *)v8;
  v913 = v8;
  v889 = (LPVOID)v8;
  v942 = v8;
  v835 = (void *)v8;
  if ( v157 )
  {
    v171 = v158;
    j = (void *)v158;
    if ( v158
      && (v827 = v158 + 8LL, v172 = DirectUI::HAlloc((DirectUI *)v827), v8 = 0LL, v804 = v172, (v173 = v172) != 0LL) )
    {
      v174 = 0;
      v175 = 0LL;
      v800 = 0;
      if ( v171 )
      {
        do
        {
          v174 ^= *(_BYTE *)(v175 + v157);
          ++v175;
        }
        while ( v175 < v171 );
        v800 = v174;
      }
      v176 = v172;
      v954 = (void *)0xC81ECB17B1B54A58LL;
      v177 = -1;
      v816 = 0;
      v812 = -1;
      v818 = 0;
      v178 = (unsigned __int8 *)v157;
      v796 = 0;
      v179 = 0;
      v180 = v171 & 7;
      if ( (v171 & 7) != 0 )
      {
        v818 = 0;
        v796 = 0;
        v181 = 0;
        v182 = 56;
        do
        {
          v183 = (size_t)(v178 + 1);
          v184 = *v178;
          pcchLength = v183;
          if ( v181 >= 4 )
          {
            v185 = v796;
            v179 |= v184 << v182;
          }
          else
          {
            v185 = (v184 << (v182 - 32)) | v796;
            v796 = v185;
          }
          v178 = (unsigned __int8 *)pcchLength;
          ++v181;
          v182 -= 8;
        }
        while ( v181 < (int)v180 );
        v818 = v179;
        v179 = v185 ^ 0xB17A307A;
        v186 = v818 ^ 0x42F6B18D;
        v816 = v185 ^ 0xB17A307A;
        v187 = 0;
        v812 = v818 ^ 0x42F6B18D;
        if ( (v171 & 7) != 0 )
        {
          do
          {
            pcchLength = (size_t)(v176 + 1);
            if ( v187 >= 4 )
            {
              v186 = __ROL4__(v186, 8);
              v188 = v186;
            }
            else
            {
              v179 = __ROL4__(v179, 8);
              v188 = v179;
            }
            *v176 = v188;
            ++v187;
            v176 = (_BYTE *)pcchLength;
          }
          while ( v187 < (int)v180 );
          v179 = v816;
          v186 = v812;
        }
        if ( v180 <= 4 )
        {
          v812 = 0;
          v177 = 0;
          if ( v180 < 4 )
          {
            v179 = v179 >> (8 * (4 - v180)) << (8 * (4 - v180));
            v816 = v179;
          }
        }
        else
        {
          v177 = v186 >> (8 * (8 - v180)) << (8 * (8 - v180));
          v812 = v177;
        }
      }
      pcchLength = v171 >> 3;
      if ( v171 >> 3 )
      {
        v189 = v176 + 7;
        v190 = pcchLength;
        v191 = v178 + 2;
        v192 = v818;
        v193 = v796;
        v194 = WORD2(v954);
        v820 = 19032;
        dwBytes = 19032;
        v801 = WORD1(v954);
        v195 = HIWORD(HIDWORD(v954));
        do
        {
          v196 = v191[1] | ((*v191 | ((*(v191 - 1) | (*(v191 - 2) << 8)) << 8)) << 8);
          v197 = v191[5] | ((v191[4] | ((v191[3] | (v191[2] << 8)) << 8)) << 8);
          pcchLength = (size_t)(v191 + 8);
          v198 = v197 ^ v177;
          v199 = HIDWORD(v954) ^ v179 ^ v196 ^ (v198 - dwBytes);
          v200 = (__ROR4__(v199, 7) + WORD1(v954) * __ROR4__(v179 ^ v196 ^ (v198 - dwBytes), 15)) ^ v198;
          v201 = (v194 * __ROR4__(v200 - 1313519016, 9) - __ROR4__(v200, 10)) ^ v199;
          v202 = (__ROL4__(v201, 5) + v195 * __ROL4__(v201 ^ v194, 4)) ^ v200;
          v203 = (HIDWORD(v954) - (v202 ^ 0xB1B54A58)) ^ v201;
          v204 = (WORD1(v954) * (v203 - v820) - (v203 >> 6)) ^ v202;
          v205 = (v820 * (v194 ^ __ROR4__(v204, 15))) ^ v203;
          v206 = (v194 * (v195 + __ROR4__(~v205, 3))) ^ v204;
          v207 = (v206 - dwBytes - HIDWORD(v954)) ^ v205;
          v208 = (v801 * (v195 ^ v207)) ^ __ROR4__(v207, 10) ^ v206;
          v209 = __ROR4__(v208, 3) ^ (v194 * __ROL4__(v820 ^ v208, 6)) ^ v207;
          v210 = (v820 * (__ROR4__(v209, 15) - v195)) ^ v208;
          v211 = (v210 >> 15) ^ (dwBytes * __ROL4__(v210 - v194, 3)) ^ (v210 >> 1) ^ (dwBytes * (v195 ^ v210)) ^ v209;
          v212 = (WORD1(v954) * (v211 - v194) - (v211 >> 13)) ^ v210;
          v213 = __ROR4__(v212, 11) ^ (v194 * __ROR4__(-1313519016 - v212, 9)) ^ v211;
          v214 = (v213 + 1313519016 - v195) ^ v212;
          v215 = (dwBytes * (v214 ^ WORD1(v954)) - __ROR4__(v214, 7)) ^ v213;
          v216 = (WORD1(v954) * __ROL4__(v195 ^ v215, 4) - __ROR4__(v215, 16)) ^ v214;
          v217 = (__ROR4__(v216, 4) + v194 * __ROR4__(-1313519016 - v216, 10)) ^ v215;
          v218 = __ROR4__(v217, 9) ^ (v195 * __ROR4__(v217 + 1313519016, 4)) ^ v216;
          v219 = (dwBytes * __ROL4__(HIDWORD(v954) ^ v218, 8) - __ROL4__(v218, 2)) ^ v217;
          v220 = (WORD1(v954) * __ROR4__(HIDWORD(v954) - v219, 11) - __ROR4__(v219, 12)) ^ v218;
          v221 = (v220 >> 8) ^ (v194 * (WORD1(v954) ^ v220)) ^ v219;
          v191 += 8;
          v816 = v193 ^ v221;
          v812 = v192 ^ HIDWORD(v954) ^ v221 ^ v220 ^ 0xB1B54A58;
          v193 = v196;
          *(v189 - 4) = v816;
          v192 = v197;
          v816 = __ROR4__(v816, 8);
          *v189 = v812;
          v812 = __ROR4__(v812, 8);
          *(v189 - 5) = v816;
          v816 = __ROR4__(v816, 8);
          *(v189 - 1) = v812;
          v812 = __ROR4__(v812, 8);
          *(v189 - 6) = v816;
          v816 = __ROR4__(v816, 8);
          *(v189 - 2) = v812;
          v812 = __ROR4__(v812, 8);
          *(v189 - 7) = v816;
          *(v189 - 3) = v812;
          v189 += 8;
          v179 = __ROR4__(v816, 8);
          v177 = __ROR4__(v812, 8);
          v816 = v179;
          v812 = v177;
          --v190;
        }
        while ( v190 );
        v174 = v800;
        v169 = v835;
        v171 = (unsigned __int64)j;
        v159 = v806;
        v173 = (char *)v804;
      }
      *(_QWORD *)&v173[v171] = v174;
      v222 = v827;
      v942 = v827;
      v889 = v173;
      v910 = &qword_1805A69A0;
      v911 = 8LL;
      v913 = 160LL;
      v930 = xmmword_1805A69B0;
      v223 = GetProcessHeap();
      v224 = HeapAlloc(v223, 8u, 0x30uLL);
      v8 = 0LL;
      v225 = v224;
      if ( v224 )
      {
        *v224 = v222;
        v226 = GetProcessHeap();
        v227 = HeapAlloc(v226, 8u, v222);
        v8 = 0LL;
        if ( !v227 )
          goto LABEL_265;
        *((_QWORD *)v225 + 1) = v227;
        memcpy_0(v227, v173, v222);
        v225[4] = 160;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v229 )
          goto LABEL_265;
        *((_QWORD *)v225 + 3) = v229;
        *v229 = xmmword_1805A69B0[0];
        v229[1] = xmmword_1805A69B0[1];
        v229[2] = xmmword_1805A69B0[2];
        v229[3] = xmmword_1805A69B0[3];
        v229[4] = xmmword_1805A69B0[4];
        v229[5] = xmmword_1805A69B0[5];
        v229[6] = xmmword_1805A69B0[6];
        v229[7] = xmmword_1805A69B0[7];
        v229[8] = xmmword_1805A69B0[8];
        v229[9] = xmmword_1805A69B0[9];
        v225[8] = 8;
        v230 = GetProcessHeap();
        v231 = HeapAlloc(v230, 8u, 8uLL);
        v8 = 0LL;
        if ( v231 )
        {
          *((_QWORD *)v225 + 5) = v231;
          v169 = v225;
          *v231 = qword_1805A69A0;
          v170 = 0;
          v225 = 0LL;
        }
        else
        {
LABEL_265:
          v170 = -1073741801;
        }
        if ( v225 )
        {
          v232 = (void *)*((_QWORD *)v225 + 1);
          if ( v232 )
          {
            v233 = GetProcessHeap();
            HeapFree(v233, 0, v232);
            *((_QWORD *)v225 + 1) = 0LL;
          }
          v234 = (void *)*((_QWORD *)v225 + 3);
          if ( v234 )
          {
            v235 = GetProcessHeap();
            HeapFree(v235, 0, v234);
            *((_QWORD *)v225 + 3) = 0LL;
          }
          v236 = (void *)*((_QWORD *)v225 + 5);
          if ( v236 )
          {
            v237 = GetProcessHeap();
            HeapFree(v237, 0, v236);
            *((_QWORD *)v225 + 5) = 0LL;
          }
          v238 = GetProcessHeap();
          HeapFree(v238, 0, v225);
          v8 = 0LL;
        }
      }
      else
      {
        v170 = -1073741801;
      }
      if ( v170 >= 0 )
      {
        v873 = v169;
        v169 = 0LL;
      }
    }
    else
    {
      v170 = -1073741823;
    }
    v239 = v889;
    if ( v889 )
    {
      v240 = GetProcessHeap();
      HeapFree(v240, 0, v239);
      v8 = 0LL;
      v889 = 0LL;
    }
    if ( v169 )
    {
      v241 = (void *)v169[1];
      if ( v241 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v169[1] = 0LL;
      }
      v243 = (void *)v169[3];
      if ( v243 )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, v243);
        v169[3] = 0LL;
      }
      v245 = (void *)v169[5];
      if ( v245 )
      {
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v245);
        v169[5] = 0LL;
      }
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v169);
      v8 = 0LL;
    }
  }
  else
  {
    v170 = -1073741811;
  }
  v2 = v170 | 0x10000000;
  v796 = v2;
  if ( v2 < 0 )
    goto LABEL_512;
  v248 = (const void **)v873;
  dwBytes = 4;
  v250 = RtlUIntAdd(4u, *(_DWORD *)v873, (int *)&dwBytes);
  if ( v250 < 0
    || (v250 = RtlUIntAdd(dwBytes, v249, (int *)&dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v248 + 4), (int *)&dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v250 < 0) )
  {
    v251 = v845;
  }
  else
  {
    v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v248 + 8), (int *)&dwBytes);
    v251 = v845;
    if ( v250 >= 0 )
      v251 = dwBytes;
    v845 = v251;
  }
  if ( v250 >= 0 )
  {
    v252 = v251;
    v253 = GetProcessHeap();
    v254 = HeapAlloc(v253, 8u, v252);
    v8 = 0LL;
    v255 = v254;
    if ( v254 )
    {
      *v254 = *(_DWORD *)v248;
      v804 = v254;
      v250 = RtlULongLongAdd((unsigned __int64)v254, 4LL, (__int64 *)&v804);
      if ( v250 >= 0 )
      {
        memcpy_0(v804, v248[1], *(unsigned int *)v248);
        v256 = RtlULongLongAdd((unsigned __int64)v804, *(unsigned int *)v248, (__int64 *)&v804);
        v8 = 0LL;
        v250 = v256;
        if ( v256 >= 0 )
        {
          v257 = v804;
          *(_DWORD *)v804 = *((_DWORD *)v248 + 4);
          v250 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (__int64 *)&v804);
          if ( v250 >= 0 )
          {
            memcpy_0(v804, v248[3], *((unsigned int *)v248 + 4));
            v258 = RtlULongLongAdd((unsigned __int64)v804, *((unsigned int *)v248 + 4), (__int64 *)&v804);
            v8 = 0LL;
            v250 = v258;
            if ( v258 >= 0 )
            {
              v259 = v804;
              *(_DWORD *)v804 = *((_DWORD *)v248 + 8);
              v250 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&v804);
              if ( v250 >= 0 )
              {
                memcpy_0(v804, v248[5], *((unsigned int *)v248 + 8));
                v260 = RtlULongLongAdd((unsigned __int64)v804, *((unsigned int *)v248 + 8), (__int64 *)&v804);
                v8 = 0LL;
                v250 = v260;
                if ( v260 >= 0 )
                {
                  v854 = v255;
                  v255 = 0LL;
                  dwBytes_4 = v845;
                }
              }
            }
          }
        }
      }
      if ( v255 )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, v255);
        v8 = 0LL;
      }
    }
    else
    {
      v250 = -1073741801;
    }
  }
  v2 = v250 | 0x10000000;
  v796 = v2;
  if ( v2 < 0 )
    goto LABEL_512;
  v914 = v8;
  v915 = 0LL;
  v262 = 0;
  v878 = 0;
  v877 = v8;
  v846 = 8;
  v263 = RtlUIntAdd(8u, v809, (int *)&v846);
  v2 = v263 | 0x10000000;
  v796 = v263 | 0x10000000;
  if ( v263 < 0 )
    goto LABEL_321;
  v265 = (v846 + 7) & 0xFFFFFFF8;
  if ( v265 >= v846 )
  {
    v860 = (v846 + 7) & 0xFFFFFFF8;
    v266 = RtlUIntAdd(v265, v264, (int *)&v860);
    v267 = v861;
    v2 = v266;
    v796 = v266;
    if ( v266 >= 0 )
      v267 = v860;
    v861 = v267;
  }
  else
  {
    v2 = -1073741675;
    v796 = -1073741675;
  }
  if ( v2 < 0 )
    goto LABEL_321;
  if ( !lpMem || (unsigned int)v807 <= 1 )
    goto LABEL_320;
  v272 = (unsigned int *)lpMem;
  j = lpMem;
  while ( 1 )
  {
    v273 = *v272;
    v796 = RtlULongLongAdd((unsigned __int64)v272, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
      break;
    v796 = RtlULongLongAdd((unsigned __int64)j, v273, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
      break;
    v272 = (unsigned int *)j;
    if ( v274 != -1 )
    {
      v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
      v2 = v796;
      if ( v796 >= 0 )
      {
        v276 = j;
        v877 = v275;
        if ( !v275 )
          v276 = 0LL;
        v914 = (size_t)v276;
      }
      break;
    }
  }
  if ( v2 < 0 )
    goto LABEL_321;
  if ( (unsigned int)v807 <= 2 )
  {
LABEL_320:
    v2 = -1073741811;
    v796 = -1073741811;
LABEL_321:
    v8 = 0LL;
    goto LABEL_322;
  }
  v277 = (unsigned int *)lpMem;
  j = lpMem;
  while ( 1 )
  {
    v278 = *v277;
    v796 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
      break;
    v796 = RtlULongLongAdd((unsigned __int64)j, v278, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
      break;
    v277 = (unsigned int *)j;
    if ( (unsigned int)(v280 + 1) >= 2 )
    {
      v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
      v2 = v796;
      if ( v796 >= 0 )
      {
        v282 = j;
        v262 = v281;
        v878 = v281;
        if ( !v281 )
          v282 = 0LL;
        v915 = v282;
      }
      break;
    }
  }
  if ( v2 < 0 )
    goto LABEL_321;
  dwBytes = 4;
  v796 = RtlUIntAdd(4u, v279, (int *)&dwBytes);
  v2 = v796;
  if ( v796 < 0 || (v796 = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes), v2 = v796, v796 < 0) )
  {
    v8 = 0LL;
LABEL_353:
    v286 = v862;
    goto LABEL_354;
  }
  v285 = RtlUIntAdd(dwBytes, v284, (int *)&dwBytes);
  v8 = 0LL;
  v796 = v285;
  v2 = v285;
  if ( v285 < 0 )
    goto LABEL_353;
  v796 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
  v2 = v796;
  if ( v796 < 0 )
    goto LABEL_353;
  v2 = RtlUIntAdd(dwBytes, v262, (int *)&dwBytes);
  v796 = v2;
  v286 = v862;
  if ( v2 >= 0 )
    v286 = dwBytes;
  v862 = v286;
LABEL_354:
  if ( v2 >= 0 )
  {
    if ( v286 > 0x400000 )
    {
      v2 = -2147418113;
LABEL_511:
      v796 = v2;
      goto LABEL_512;
    }
    v824 = v286;
LABEL_322:
    if ( v2 < 0 )
      goto LABEL_512;
    v268 = v824;
    v269 = GetProcessHeap();
    v270 = (unsigned int *)HeapAlloc(v269, 8u, v268);
    v8 = 0LL;
    if ( v270 )
    {
      v271 = v270;
      v853 = v270;
      v2 = 0x10000000;
    }
    else
    {
      v271 = (unsigned int *)v853;
      v2 = -805306345;
    }
    v796 = v2;
    if ( v2 < 0 )
      goto LABEL_512;
    if ( !v854 || !v271 )
    {
      v2 = -2147024809;
      goto LABEL_511;
    }
    v943[0] = v854;
    v944 = dwBytes_4;
    v945 = v824;
    v943[1] = v271;
    v946 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v943);
      v288 = v824;
      v2 = v290 | 0x10000000;
      if ( v290 >= 0 )
        v288 = v945;
      v824 = v288;
    }
    else
    {
      LastError = GetLastError();
      v796 = LastError;
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v796 = v2;
      }
      v288 = v824;
      if ( v2 < 0 )
      {
LABEL_373:
        v8 = 0LL;
        if ( v2 == -805306333 )
        {
          v2 = -2147024774;
          v796 = -2147024774;
          goto LABEL_512;
        }
        if ( v2 < 0 )
          goto LABEL_512;
        pcchLength = 0LL;
        v796 = 0;
        v954 = v271;
        if ( v288 < 4 )
          goto LABEL_377;
        v292 = *v271;
        v291 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (__int64 *)&v954);
        if ( v291 < 0 || (v291 = RtlUIntAdd(0, v293, &v796), v291 < 0) )
        {
LABEL_395:
          v2 = v291 | 0x10000000;
          v796 = v2;
          if ( v2 < 0 )
            goto LABEL_512;
          v858 = (int *)v8;
          v305 = (int *)v8;
          v908 = v8;
          if ( !v159 || (v334 = (unsigned __int8 *)*((_QWORD *)v159 + 1), (v804 = v334) == 0LL) || *v159 == (_DWORD)v8 )
          {
            v2 = -805306355;
            goto LABEL_511;
          }
          v335 = *v159;
          v820 = v8;
          if ( v335 )
          {
            v336 = v335 - 8;
            v835 = (void *)v336;
            v337 = DirectUI::HAlloc((DirectUI *)v336);
            v8 = 0LL;
            j = v337;
            v339 = (DirectUI *)v337;
            if ( v337 )
            {
              LOBYTE(v338) = 0;
              v954 = (void *)0x7F1137FAB69605ELL;
              v800 = 0;
              v340 = v334;
              v341 = v339;
              v342 = v336 & 7;
              if ( (v336 & 7) != 0 )
              {
                v810 = -1;
                v814 = 0;
                v343 = 0;
                v809 = 0;
                v344 = 0;
                v818 = 0;
                v345 = 0;
                v346 = 56;
                do
                {
                  v347 = (SIZE_T)(v340 + 1);
                  v348 = *v340;
                  v827 = v347;
                  if ( v345 >= 4 )
                    v343 |= v348 << v346;
                  else
                    v344 |= v348 << (v346 - 32);
                  ++v345;
                  v346 -= 8;
                  v340 = (unsigned __int8 *)v827;
                }
                while ( v345 < (int)v342 );
                v818 = v344;
                v809 = v343;
                v349 = v344 ^ 0x92F65A5;
                v814 = v349;
                v350 = v343 ^ 0x699A899C;
                v351 = 0;
                v810 = v343 ^ 0x699A899C;
                if ( (v336 & 7) != 0 )
                {
                  do
                  {
                    if ( v351 >= 4 )
                    {
                      v350 = __ROL4__(v350, 8);
                      v352 = v350;
                    }
                    else
                    {
                      v349 = __ROL4__(v349, 8);
                      v352 = v349;
                    }
                    ++v351;
                    *(_BYTE *)v341 = v352;
                    v341 = (DirectUI *)((char *)v341 + 1);
                  }
                  while ( v351 < (int)v342 );
                  v349 = v814;
                  v350 = v810;
                }
                if ( v342 <= 4 )
                {
                  v810 = 0;
                  v353 = 0;
                  if ( v342 < 4 )
                  {
                    v349 = v349 >> (8 * (4 - v342)) << (8 * (4 - v342));
                    v814 = v349;
                  }
                }
                else
                {
                  v353 = v350 >> (8 * (8 - v342)) << (8 * (8 - v342));
                  v810 = v353;
                }
              }
              else
              {
                v809 = -1;
                v353 = 0;
                v818 = 0;
                v349 = 0;
                v810 = 0;
                v814 = 0;
              }
              v354 = v336 >> 3;
              if ( v336 >> 3 )
              {
                v355 = HIDWORD(v954);
                v356 = v809;
                LODWORD(v338) = v818;
                v357 = HIDWORD(v954) ^ 0xAB69605E;
                dwBytes_4 = WORD2(v954);
                dwBytes = 24670;
                v358 = HIWORD(HIDWORD(v954));
                v801 = WORD1(v954);
                v359 = v340 + 2;
                pcchLength = (size_t)v341 + 7;
                do
                {
                  v360 = v359[1] | ((*v359 | ((*(v359 - 1) | (*(v359 - 2) << 8)) << 8)) << 8);
                  v361 = v360 ^ v349;
                  v362 = v359[4] | ((v359[3] | (v359[2] << 8)) << 8);
                  v363 = v359[5];
                  v827 = (SIZE_T)(v359 + 8);
                  v364 = v363 | (v362 << 8);
                  v365 = v361 ^ v364 ^ v353 ^ v357;
                  v366 = (__ROL4__(v365, 10) + dwBytes_4 * __ROL4__(v365 + 1419157410, 5)) ^ v361;
                  v367 = (WORD1(v954) * __ROR4__(v355 + v366, 9) - __ROL4__(v366, 2)) ^ v365;
                  v368 = (dwBytes * (v367 - dwBytes_4) - (v367 >> 13)) ^ v366;
                  v369 = (v358 * __ROL4__(v368 ^ WORD1(v954), 6) - __ROL4__(v368, 2)) ^ v367;
                  v370 = (v355 - (v369 ^ 0xAB69605E)) ^ v368;
                  v371 = (v801 * (v370 ^ dwBytes_4)) ^ __ROR4__(v370, 6) ^ v369;
                  v372 = (__ROL4__(v371, 2) + dwBytes * __ROR4__(v355 + v371, 15)) ^ v370;
                  v373 = (v358 * __ROR4__(v372 + 1419157410, 14) - __ROL4__(v372, 8)) ^ v371;
                  v374 = __ROR4__(v373, 10) ^ (dwBytes_4 * __ROR4__(v373 ^ 0xAB69605E, 12)) ^ v372;
                  v375 = (v374 >> 10) ^ (WORD1(v954) * (v358 ^ v374)) ^ v373;
                  v376 = (v358 * (dwBytes + __ROR4__(~v375, 5))) ^ v374;
                  v377 = (v376 - v358) ^ 0xAB69605E ^ v375;
                  v378 = ((v377 >> 2) + dwBytes_4 * __ROL4__(v358 ^ v377, 2)) ^ v376;
                  v379 = (__ROL4__(v378, 7) + WORD1(v954) * __ROR4__(v378 - v355, 6)) ^ v377;
                  v380 = (dwBytes * (dwBytes_4 ^ v379) + __ROR4__(v379, 9)) ^ v378;
                  v381 = (__ROL4__(v380, 7) + v358 * __ROL4__(v380 ^ WORD1(v954), 5)) ^ v379;
                  v382 = v357 ^ v380 ^ v381;
                  v383 = (dwBytes_4 * (__ROR4__(v382, 3) - WORD1(v954))) ^ v381;
                  v384 = (dwBytes * __ROR4__(v383 - v355, 1) - __ROR4__(v383, 6)) ^ v382;
                  v385 = (__ROL4__(v384, 14) + v358 * __ROL4__(v384 - 1419157410, 3)) ^ v383;
                  v386 = (dwBytes_4 * __ROL4__(v385 - 1419157410, 15) - __ROR4__(v385, 14)) ^ v384;
                  v387 = (v386 >> 3) ^ (WORD1(v954) * (dwBytes ^ v386)) ^ v385;
                  v810 = v356 ^ v387;
                  v356 = v364;
                  v388 = (unsigned int)v338 ^ __ROL4__(v387, 2) ^ (dwBytes * __ROL4__(v387 ^ v355, 4));
                  v338 = (void *)v360;
                  v389 = v388 ^ v386;
                  v390 = (_BYTE *)pcchLength;
                  v814 = v389;
                  *(_BYTE *)(pcchLength - 4) = v389;
                  v814 = __ROR4__(v814, 8);
                  *v390 = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v390 - 5) = v814;
                  v814 = __ROR4__(v814, 8);
                  *(v390 - 1) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v390 - 6) = v814;
                  v814 = __ROR4__(v814, 8);
                  *(v390 - 2) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v390 - 7) = v814;
                  *(v390 - 3) = v810;
                  v349 = __ROR4__(v814, 8);
                  v353 = __ROR4__(v810, 8);
                  pcchLength = (size_t)(v390 + 8);
                  v359 = (unsigned __int8 *)v827;
                  v814 = v349;
                  v810 = v353;
                  --v354;
                }
                while ( v354 );
                LOBYTE(v338) = v800;
                v336 = (unsigned __int64)v835;
                v339 = (DirectUI *)j;
                v159 = v806;
              }
              v8 = 0LL;
              for ( i = 0LL; i < v336; ++i )
                LOBYTE(v338) = *((_BYTE *)v339 + i) ^ (unsigned __int8)v338;
              if ( (unsigned __int8)v338 == *(_QWORD *)((char *)v804 + v336) )
              {
                v305 = (int *)v339;
                v858 = (int *)v339;
                v908 = v336;
                v339 = 0LL;
                v392 = v820;
              }
              else
              {
                v305 = v858;
                v392 = -1073425151;
              }
              if ( v339 )
              {
                DirectUI::HFree(v339, v338);
                v305 = v858;
                v8 = 0LL;
              }
              if ( v392 >= 0 )
              {
                v393 = v908;
                v394 = v305;
                v823 = v305;
                v2 = 0x10000000;
                v305 = 0LL;
                v847 = v908;
                v858 = 0LL;
LABEL_471:
                v796 = v2;
                if ( v305 )
                {
                  v395 = GetProcessHeap();
                  HeapFree(v395, 0, v305);
                  v393 = v847;
                  v8 = 0LL;
                  v858 = 0LL;
                }
                if ( v2 < 0 )
                  goto LABEL_512;
                dwBytes = v8;
                j = v394;
                if ( v393 < 4 )
                  goto LABEL_475;
                dwBytes_4 = *v394;
                v396 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (__int64 *)&j);
                if ( v396 < 0 )
                  goto LABEL_510;
                v396 = RtlUIntAdd(0, v397, (int *)&dwBytes);
                if ( v396 < 0 )
                  goto LABEL_510;
                if ( v398 - dwBytes < (unsigned int)v399 )
                {
LABEL_475:
                  v396 = -1073741762;
LABEL_510:
                  v2 = v396 | 0x10000000;
                  v8 = 0LL;
                  goto LABEL_511;
                }
                v400 = *(unsigned int *)j;
                v396 = RtlULongLongAdd((unsigned __int64)j, v399, (__int64 *)&j);
                if ( v396 < 0 || (v396 = RtlUIntAdd(dwBytes, v401, (int *)&dwBytes), v396 < 0) )
                {
LABEL_509:
                  v159 = v806;
                  goto LABEL_510;
                }
                if ( v402 - dwBytes < (unsigned int)v400 )
                  goto LABEL_508;
                v396 = RtlUIntAdd(dwBytes, v400, (int *)&dwBytes);
                if ( v396 < 0 )
                  goto LABEL_509;
                v405 = j;
                if ( (char *)v394 + v403 < (char *)j + v400
                  || (unsigned __int64)v403 + (char *)v394 - v400 - (_BYTE *)j >= 8 )
                {
LABEL_508:
                  v396 = -1073741762;
                  goto LABEL_509;
                }
                v809 = (unsigned int)v404;
                v406 = v404;
                v396 = (int)v404;
                if ( j )
                {
                  v396 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v400, (__int64 *)&v827);
                  if ( v396 < 0 )
                    goto LABEL_505;
                  v408 = v827;
                  if ( (unsigned __int64)v405 < v827 )
                  {
                    do
                    {
                      v396 = RtlULongLongAdd(v407, 4LL, (__int64 *)&v827);
                      if ( v396 < 0 )
                        goto LABEL_509;
                      if ( v827 > v410 )
                        goto LABEL_500;
                      v411 = RtlUIntAdd(4u, *v409, (int *)&v801);
                      v396 = v411;
                      if ( v411 >= 0 )
                        v413 = v801;
                      v879 = v413;
                      if ( v411 < 0 )
                        goto LABEL_509;
                      v396 = RtlULongLongAdd(v412, v413, (__int64 *)&pcchLength);
                      if ( v396 < 0 )
                        goto LABEL_509;
                      v407 = pcchLength;
                      if ( pcchLength > v408 )
                        goto LABEL_500;
                      ++v809;
                    }
                    while ( pcchLength < v408 );
                  }
                  if ( v407 != v408 )
                  {
LABEL_500:
                    v396 = -1073741811;
                    goto LABEL_509;
                  }
                }
                if ( (_DWORD)v400 )
                {
                  v414 = GetProcessHeap();
                  v406 = HeapAlloc(v414, 8u, v400);
                  if ( !v406 )
                  {
                    v396 = -1073741801;
                    goto LABEL_505;
                  }
                  v396 = 0;
                }
                if ( v405 )
                  memcpy_0(v406, v405, v400);
                v836 = __PAIR64__(v400, v809);
                v837 = v406;
LABEL_505:
                if ( v396 >= 0 )
                {
                  v159 = v806;
                  if ( dwBytes_4 == (_DWORD)v836 )
                    goto LABEL_510;
                  goto LABEL_475;
                }
                goto LABEL_509;
              }
            }
            else
            {
              v305 = v858;
            }
          }
          v393 = v847;
          v2 = -805306367;
          v394 = (int *)v823;
          goto LABEL_471;
        }
        if ( v294 - v796 < (unsigned int)v292 )
          goto LABEL_377;
        v827 = (SIZE_T)v954;
        v291 = RtlULongLongAdd((unsigned __int64)v954, (unsigned int)v292, (__int64 *)&v954);
        if ( v291 < 0 )
          goto LABEL_395;
        v291 = RtlUIntAdd(v796, v292, &v796);
        if ( v291 < 0 )
          goto LABEL_395;
        if ( v295 - v796 < v296 )
          goto LABEL_377;
        v297 = *(unsigned int *)v954;
        v291 = RtlULongLongAdd((unsigned __int64)v954, v296, (__int64 *)&v954);
        if ( v291 < 0 )
          goto LABEL_395;
        v291 = RtlUIntAdd(v796, v298, &v796);
        if ( v291 < 0 )
          goto LABEL_395;
        if ( v299 - v796 < (unsigned int)v297 )
          goto LABEL_377;
        j = v954;
        v291 = RtlULongLongAdd((unsigned __int64)v954, (unsigned int)v297, (__int64 *)&v954);
        if ( v291 < 0 )
          goto LABEL_395;
        v291 = RtlUIntAdd(v796, v297, &v796);
        if ( v291 < 0 )
          goto LABEL_395;
        if ( v300 - v796 < v301 )
        {
LABEL_377:
          v291 = -1073741762;
          goto LABEL_395;
        }
        v302 = *(unsigned int *)v954;
        v291 = RtlULongLongAdd((unsigned __int64)v954, v301, (__int64 *)&v954);
        if ( v291 < 0 )
          goto LABEL_394;
        v291 = RtlUIntAdd(v796, v303, &v796);
        if ( v291 < 0 )
          goto LABEL_394;
        if ( v304 - v796 < (unsigned int)v302 )
          goto LABEL_393;
        v291 = RtlUIntAdd(v796, v302, &v796);
        if ( v291 < 0 )
          goto LABEL_394;
        if ( v306 != v796 || (unsigned int)(v292 + v302 + v297) + 12LL != v306 )
        {
LABEL_393:
          v291 = -1073741762;
LABEL_394:
          v159 = v806;
          goto LABEL_395;
        }
        v307 = GetProcessHeap();
        v308 = HeapAlloc(v307, 8u, 0x30uLL);
        v8 = 0LL;
        v309 = (size_t)v308;
        if ( !v308 )
        {
          v291 = -1073741801;
LABEL_425:
          v159 = (unsigned int *)pcchLength;
          v326 = 0LL;
          if ( v291 < 0 )
          {
            v326 = (_QWORD *)pcchLength;
            v159 = 0LL;
          }
          v806 = v159;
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
            v8 = 0LL;
            v806 = v159;
          }
          goto LABEL_395;
        }
        v310 = (const void *)v827;
        if ( v827 )
        {
          *(_DWORD *)v308 = v292;
          v311 = GetProcessHeap();
          v312 = HeapAlloc(v311, 8u, v292);
          v8 = 0LL;
          if ( !v312 )
          {
LABEL_405:
            v291 = -1073741801;
            goto LABEL_417;
          }
          *(_QWORD *)(v309 + 8) = v312;
          memcpy_0(v312, v310, v292);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)v308 = 0;
          v308[1] = 0LL;
        }
        v313 = j;
        if ( j )
        {
          *(_DWORD *)(v309 + 16) = v297;
          v314 = GetProcessHeap();
          v315 = HeapAlloc(v314, 8u, v297);
          v8 = 0LL;
          if ( !v315 )
            goto LABEL_405;
          *(_QWORD *)(v309 + 24) = v315;
          memcpy_0(v315, v313, v297);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)(v309 + 16) = 0;
          *(_QWORD *)(v309 + 24) = 0LL;
        }
        v316 = v954;
        if ( v954 )
        {
          *(_DWORD *)(v309 + 32) = v302;
          v317 = GetProcessHeap();
          v318 = HeapAlloc(v317, 8u, v302);
          v8 = 0LL;
          if ( !v318 )
            goto LABEL_405;
          *(_QWORD *)(v309 + 40) = v318;
          memcpy_0(v318, v316, v302);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)(v309 + 32) = 0;
          *(_QWORD *)(v309 + 40) = 0LL;
        }
        pcchLength = v309;
        v291 = 0;
        v309 = 0LL;
LABEL_417:
        if ( v309 )
        {
          v319 = *(void **)(v309 + 8);
          if ( v319 )
          {
            v320 = GetProcessHeap();
            HeapFree(v320, 0, v319);
            *(_QWORD *)(v309 + 8) = 0LL;
          }
          v321 = *(void **)(v309 + 24);
          if ( v321 )
          {
            v322 = GetProcessHeap();
            HeapFree(v322, 0, v321);
            *(_QWORD *)(v309 + 24) = 0LL;
          }
          v323 = *(void **)(v309 + 40);
          if ( v323 )
          {
            v324 = GetProcessHeap();
            HeapFree(v324, 0, v323);
            *(_QWORD *)(v309 + 40) = 0LL;
          }
          v325 = GetProcessHeap();
          HeapFree(v325, 0, (LPVOID)v309);
          v8 = 0LL;
        }
        goto LABEL_425;
      }
      v2 = -2147467259;
    }
    v796 = v2;
    goto LABEL_373;
  }
LABEL_512:
  v415 = (void *)v805;
  if ( v805 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v415);
    v8 = 0LL;
  }
  v417 = v873;
  if ( v873 )
  {
    v418 = (void *)*((_QWORD *)v873 + 1);
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v417[1] = 0LL;
    }
    v420 = (void *)v417[3];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v417[3] = 0LL;
    }
    v422 = (void *)v417[5];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v417[5] = 0LL;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v417);
    v8 = 0LL;
    v873 = 0LL;
  }
  v425 = v854;
  if ( v854 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
    v8 = 0LL;
  }
  v427 = v853;
  if ( v853 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
    v8 = 0LL;
  }
  if ( v159 )
  {
    v429 = (void *)*((_QWORD *)v159 + 1);
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      *((_QWORD *)v159 + 1) = 0LL;
    }
    v431 = (void *)*((_QWORD *)v159 + 3);
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      *((_QWORD *)v159 + 3) = 0LL;
    }
    v433 = (void *)*((_QWORD *)v159 + 5);
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      *((_QWORD *)v159 + 5) = 0LL;
    }
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v159);
    v8 = 0LL;
  }
  v436 = v823;
  if ( v823 )
  {
    v437 = GetProcessHeap();
    HeapFree(v437, 0, v436);
    v8 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_86;
  if ( !(_DWORD)v836 )
  {
LABEL_538:
    v2 = -1073425151;
    goto LABEL_85;
  }
  if ( v837 == (LPVOID)v8 || (unsigned int)v836 <= (unsigned int)v8 )
  {
    v2 = -1073741811;
    v796 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v837;
    v796 = RtlULongLongAdd((unsigned __int64)v837, 4LL, (__int64 *)&pcchLength);
    v2 = v796;
    if ( v796 < 0 )
    {
      v438 = v880;
      v439 = v917;
    }
    else
    {
      v439 = (int *)pcchLength;
      v880 = v438;
      if ( !v438 )
        v439 = (int *)v8;
      v917 = v439;
    }
    if ( v796 < 0 )
      goto LABEL_86;
    if ( v438 != 4 )
      goto LABEL_84;
    v838 = *v439;
  }
  if ( v2 < 0 )
    goto LABEL_86;
  v2 = v838;
  if ( v838 == -805306333 )
    v2 = -2147024774;
  v796 = v2;
  v838 = v2;
  if ( v2 != -2147024774 && v2 < 0 )
    goto LABEL_86;
  if ( (_DWORD)v836 != 6 )
    goto LABEL_538;
  if ( v837 == (LPVOID)v8 )
  {
    v2 = -1073741811;
    v796 = -1073741811;
    goto LABEL_571;
  }
  v440 = v837;
  j = v837;
  do
  {
    v796 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
    {
      v8 = 0LL;
      goto LABEL_567;
    }
    v442 = RtlULongLongAdd((unsigned __int64)j, v441, (__int64 *)&j);
    v8 = 0LL;
    v796 = v442;
    v2 = v442;
    if ( v442 < 0 )
      goto LABEL_567;
    v440 = j;
  }
  while ( v443 == -1 );
  v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
  v2 = v796;
  if ( v796 < 0 )
  {
LABEL_567:
    v444 = v881;
    v445 = v918;
    goto LABEL_568;
  }
  v445 = j;
  v881 = v444;
  if ( !v444 )
    v445 = (_QWORD *)v8;
  v918 = v445;
LABEL_568:
  if ( v2 < 0 )
    goto LABEL_86;
  if ( v444 != 8 )
  {
LABEL_84:
    v2 = -1073741789;
    goto LABEL_85;
  }
  v923 = *v445;
LABEL_571:
  if ( v2 < 0 )
    goto LABEL_86;
  if ( v837 == (LPVOID)v8 )
  {
    v2 = -1073741811;
    v796 = -1073741811;
    goto LABEL_587;
  }
  v446 = v837;
  j = v837;
  while ( 2 )
  {
    v796 = RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
    {
      v8 = 0LL;
      goto LABEL_583;
    }
    v448 = RtlULongLongAdd((unsigned __int64)j, v447, (__int64 *)&j);
    v8 = 0LL;
    v796 = v448;
    v2 = v448;
    if ( v448 < 0 )
      goto LABEL_583;
    v446 = j;
    if ( (unsigned int)(v449 + 1) < 2 )
      continue;
    break;
  }
  v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
  v2 = v796;
  if ( v796 < 0 )
  {
LABEL_583:
    v450 = v893;
    v451 = v919;
    goto LABEL_584;
  }
  v451 = j;
  v893 = v450;
  if ( !v450 )
    v451 = (_DWORD *)v8;
  v919 = v451;
LABEL_584:
  if ( v2 < 0 )
    goto LABEL_86;
  if ( v450 != 4 )
    goto LABEL_84;
  v895 = *v451;
LABEL_587:
  if ( v2 >= 0 )
  {
    if ( v837 == (LPVOID)v8 )
    {
      v2 = -1073741811;
      goto LABEL_85;
    }
    v452 = v837;
    j = v837;
    while ( 1 )
    {
      v796 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        break;
      v796 = RtlULongLongAdd((unsigned __int64)j, v453, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        break;
      v452 = j;
      if ( (unsigned int)(v454 + 1) >= 3 )
      {
        v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
        v2 = v796;
        if ( v796 >= 0 )
        {
          v456 = j;
          v887 = v455;
          if ( !v455 )
            v456 = 0LL;
          v920 = v456;
        }
        break;
      }
    }
    if ( v2 < 0 )
      goto LABEL_612;
    v457 = (unsigned int *)v837;
    j = v837;
    do
    {
      v458 = *v457;
      v796 = RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        goto LABEL_607;
      v796 = RtlULongLongAdd((unsigned __int64)j, v458, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        goto LABEL_607;
      v457 = (unsigned int *)j;
    }
    while ( (unsigned int)(v459 + 1) < 4 );
    v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
    {
LABEL_607:
      v460 = v898;
      v461 = v921;
      goto LABEL_608;
    }
    v461 = (unsigned int *)j;
    v898 = v460;
    if ( !v460 )
      v461 = 0LL;
    v921 = v461;
LABEL_608:
    if ( v2 < 0 )
    {
      v462 = v897;
    }
    else
    {
      if ( v460 != 4 )
        goto LABEL_610;
      v462 = *v461;
      v897 = *v461;
    }
    if ( v2 < 0 )
      goto LABEL_612;
    v463 = (unsigned int *)v837;
    j = v837;
    do
    {
      v464 = *v463;
      v796 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        goto LABEL_624;
      v796 = RtlULongLongAdd((unsigned __int64)j, v464, (__int64 *)&j);
      v2 = v796;
      if ( v796 < 0 )
        goto LABEL_624;
      v463 = (unsigned int *)j;
    }
    while ( (unsigned int)(v467 + 1) < 5 );
    v796 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
    v2 = v796;
    if ( v796 < 0 )
    {
LABEL_624:
      v468 = v896;
      v469 = v922;
      goto LABEL_625;
    }
    v469 = j;
    v896 = v468;
    if ( !v468 )
      v469 = 0LL;
    v922 = v469;
LABEL_625:
    if ( v2 < 0 )
    {
      v470 = v863;
LABEL_629:
      if ( v2 < 0 )
        goto LABEL_612;
      if ( v909 != v923 )
      {
        v2 = -1073425151;
        goto LABEL_611;
      }
      v868 = v895;
      v867 = v462;
      v848 = v470;
      if ( v462 > 4 || v465 > 4 )
      {
        v2 = -2147024774;
        v796 = -2147024774;
        goto LABEL_612;
      }
      memcpy_0(v904, v466, v465);
      v8 = 0LL;
      if ( v838 )
        v2 = v838;
LABEL_85:
      v796 = v2;
    }
    else
    {
      if ( v468 == 4 )
      {
        v470 = *v469;
        v863 = *v469;
        goto LABEL_629;
      }
LABEL_610:
      v2 = -1073741789;
LABEL_611:
      v796 = v2;
LABEL_612:
      v8 = 0LL;
    }
  }
LABEL_86:
  v4 = v803;
LABEL_87:
  v5 = v802;
LABEL_88:
  v807 = 0LL;
  v69 = lpMem;
  if ( lpMem )
  {
    v70 = GetProcessHeap();
    HeapFree(v70, 0, v69);
    v8 = 0LL;
    lpMem = 0LL;
  }
  v836 = 0LL;
  v71 = v837;
  if ( v837 )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v71);
    v8 = 0LL;
    v837 = 0LL;
  }
  if ( v4 )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v4);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v74 = GetProcessHeap();
    HeapFree(v74, 0, v5);
    v8 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v848 == (_DWORD)v8 )
    goto LABEL_656;
  v806 = (unsigned int *)v8;
  v821 = 0LL;
  v822 = 0LL;
  v75 = (void *)v8;
  v870 = 0LL;
  v76 = (unsigned int *)v8;
  v871 = 0LL;
  v924 = &unk_1805A6A50;
  v856 = v8;
  v900 = 160LL;
  v77 = GetProcessHeap();
  v78 = HeapAlloc(v77, 8u, 0xA0uLL);
  v8 = 0LL;
  v79 = v78;
  if ( !v78 )
    goto LABEL_648;
  memcpy_0(v78, v924, v900);
  v80 = (unsigned int)v900;
  v75 = v79;
  v804 = v79;
  v925 = &unk_1805A69A8;
  v901 = 8LL;
  v81 = GetProcessHeap();
  v82 = (unsigned int *)HeapAlloc(v81, 8u, 8uLL);
  v8 = 0LL;
  v827 = (SIZE_T)v82;
  v76 = v82;
  if ( !v82 )
    goto LABEL_647;
  memcpy_0(v82, v925, v901);
  v83 = v901;
  v806 = v76;
  v926 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v801) < 0
    || (v849 = v801, (int)RtlUIntAdd(0, v801, (int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v84, v80, (int *)&v801) < 0
    || (v849 = v801, v85 = RtlUIntAdd(dwBytes, v801, (int *)&dwBytes), (v87 | v85) < 0)
    || (int)RtlUIntAdd(v86, v83, (int *)&v801) < 0
    || (v849 = v801, v88 = RtlUIntAdd(dwBytes, v801, (int *)&dwBytes), (v90 | v88) < 0)
    || (int)RtlUIntAdd(v89, (int)v8 + 8, (int *)&v801) < 0
    || (v849 = v801, v91 = RtlUIntAdd(dwBytes, v801, (int *)&dwBytes), (v92 | v91) < 0) )
  {
    v75 = v79;
    goto LABEL_648;
  }
  HIDWORD(v821) = dwBytes;
  v93 = dwBytes;
  v94 = GetProcessHeap();
  v95 = HeapAlloc(v94, 8u, v93);
  v8 = 0LL;
  if ( !v95 )
    goto LABEL_646;
  v822 = v95;
  LODWORD(v821) = 0;
  v883 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&v830) < 0
    || v96 + 2 > (unsigned int *)((char *)v96 + HIDWORD(v821)) )
  {
    goto LABEL_646;
  }
  v98 = v830;
  *v96 = v97;
  *v98 = v883;
  v99 = v821 + 1;
  LODWORD(v821) = v821 + 1;
  if ( !(_DWORD)v80 )
  {
    v476 = -1073741811;
    goto LABEL_658;
  }
  if ( v822 != (LPVOID)v8 )
  {
    v471 = (int *)v822;
    v823 = v822;
    if ( v99 )
    {
      while ( (int)RtlUIntAdd(4u, *v471, (int *)&v801) >= 0 )
      {
        v892 = v801;
        v473 = RtlULongLongAdd(v472, v801, (__int64 *)&v823);
        v8 = 0LL;
        if ( v473 < 0 )
          goto LABEL_646;
        v471 = (int *)v823;
        if ( v475 + 1 >= v474 )
          goto LABEL_642;
      }
      goto LABEL_645;
    }
LABEL_642:
    v476 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (__int64 *)&v830);
    if ( v476 < 0 )
      goto LABEL_645;
    if ( (char *)v477 + v80 + 4 > (char *)v822 + HIDWORD(v821) )
      goto LABEL_1021;
    v478 = v830;
    *v477 = v80;
    memcpy_0(v478, v79, v80);
    v99 = v821 + 1;
    v8 = 0LL;
    LODWORD(v821) = v821 + 1;
    v97 = 4;
LABEL_658:
    if ( v476 < 0 )
      goto LABEL_646;
LABEL_659:
    if ( !v83 )
    {
      v491 = -1073741811;
LABEL_672:
      if ( v491 < 0 )
        goto LABEL_646;
      v485 = 4;
LABEL_674:
      v927 = v926;
      if ( v822 == (LPVOID)v8 )
      {
        if ( (int)RtlUIntAdd(v485, 8, (int *)&v801) < 0 )
          goto LABEL_646;
        v888 = v801;
        if ( (int)RtlUIntAdd(HIDWORD(v821), v801, (int *)&v821 + 1) < 0 )
          goto LABEL_646;
        LODWORD(v821) = v821 + 1;
        goto LABEL_685;
      }
      v496 = (int *)v822;
      v823 = v822;
      if ( v99 )
      {
        while ( (int)RtlUIntAdd(4u, *v496, (int *)&v801) >= 0 )
        {
          v888 = v801;
          v498 = RtlULongLongAdd(v497, v801, (__int64 *)&v823);
          v8 = 0LL;
          if ( v498 < 0 )
            goto LABEL_646;
          v496 = (int *)v823;
          if ( v500 + 1 >= v499 )
            goto LABEL_682;
        }
        goto LABEL_645;
      }
LABEL_682:
      if ( (int)RtlULongLongAdd((unsigned __int64)v496, 4LL, (__int64 *)&v830) >= 0
        && v501 + 3 <= (_DWORD *)((char *)v822 + HIDWORD(v821)) )
      {
        v502 = v830;
        *v501 = 8;
        *v502 = v927;
        LODWORD(v821) = v821 + 1;
LABEL_685:
        if ( (int)RtlUIntAdd(v495, v495, (int *)&v801) < 0 )
          goto LABEL_646;
        v886 = v801;
        dwBytes_4 = v801;
        if ( (int)RtlUIntAdd(v503, 8, (int *)&v801) < 0 )
          goto LABEL_646;
        v886 = v801;
        if ( (int)RtlUIntAdd(v504, v801, (int *)&dwBytes_4) < 0 )
          goto LABEL_646;
        LODWORD(v802) = dwBytes_4;
        v505 = v8;
        dwBytes_4 = v8;
        v506 = (_QWORD *)v8;
        j = (void *)v8;
        v874 = (LPVOID)v8;
        v823 = (LPVOID)v8;
        v835 = (void *)v8;
        v825 = v8;
        v831 = (void *)v8;
        pcchLength = v8;
        v852 = v8;
        v902 = __rdtsc();
        v834 = 8;
        v507 = RtlUIntAdd(8u, SHIDWORD(v821), (int *)&v834);
        if ( v507 >= 0 )
        {
          v509 = (v834 + 7) & 0xFFFFFFF8;
          if ( v509 >= v834 )
          {
            v834 = (v834 + 7) & 0xFFFFFFF8;
            v510 = v509;
            v511 = GetProcessHeap();
            v512 = (char *)HeapAlloc(v511, 8u, v510);
            v8 = 0LL;
            v513 = v512;
            if ( v512 )
            {
              v805 = (size_t)v512;
              *(_DWORD *)v512 = v821;
              v507 = RtlULongLongAdd((unsigned __int64)v512, 4LL, (__int64 *)&v805);
              if ( v507 < 0
                || (v515 = v805,
                    *(_DWORD *)v805 = HIDWORD(v821),
                    v507 = RtlULongLongAdd(v515, v514, (__int64 *)&v805),
                    v507 < 0) )
              {
                v508 = v506;
              }
              else
              {
                *(_QWORD *)&v513[v834 - 8] = v902;
                memcpy_0((void *)v805, v822, HIDWORD(v821));
                v505 = v834;
                v8 = 0LL;
                v508 = v513;
                j = v513;
                v513 = 0LL;
              }
              if ( v513 )
              {
                v516 = GetProcessHeap();
                HeapFree(v516, 0, v513);
                v508 = j;
                v8 = 0LL;
              }
            }
            else
            {
              v507 = -1073741801;
              v508 = v506;
            }
          }
          else
          {
            v507 = -1073741675;
          }
        }
        v517 = v507 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_974;
        v933 = (__int64 *)v8;
        v518 = (_QWORD *)v8;
        v934 = v8;
        v935 = (_OWORD *)v8;
        v936 = v8;
        v891 = (LPVOID)v8;
        v932 = v8;
        v885 = (_QWORD *)v8;
        if ( v508 )
        {
          v520 = v505;
          v872 = (void *)v505;
          if ( v505
            && (v829 = v505 + 8LL,
                v521 = DirectUI::HAlloc((DirectUI *)v829),
                v8 = 0LL,
                v857 = (SIZE_T)v521,
                (v522 = v521) != 0LL) )
          {
            v523 = (unsigned __int8 *)j;
            v524 = 0;
            v800 = 0;
            v525 = 0LL;
            if ( v520 )
            {
              do
                v524 ^= *((_BYTE *)j + v525++);
              while ( v525 < v520 );
              v800 = v524;
            }
            v526 = v521;
            v954 = (void *)0xC81ECB17B1B54A58LL;
            v817 = 0;
            v820 = 0;
            v527 = -1;
            v818 = 0;
            v813 = -1;
            v528 = v520 & 7;
            if ( (v520 & 7) != 0 )
            {
              v529 = 0;
              v818 = 0;
              v820 = 0;
              v530 = 56;
              v531 = 0;
              do
              {
                v532 = (size_t)(v523 + 1);
                v533 = *v523;
                v805 = v532;
                if ( v529 >= 4 )
                {
                  v534 = (v533 << v530) | v820;
                  v820 = v534;
                }
                else
                {
                  v534 = v820;
                  v531 |= v533 << (v530 - 32);
                }
                v523 = (unsigned __int8 *)v805;
                ++v529;
                v530 -= 8;
              }
              while ( v529 < (int)v528 );
              v818 = v531;
              LODWORD(v8) = v531 ^ 0xB17A307A;
              v535 = v534 ^ 0x42F6B18D;
              v817 = v531 ^ 0xB17A307A;
              v536 = 0;
              v813 = v535;
              if ( (v520 & 7) != 0 )
              {
                do
                {
                  v827 = (SIZE_T)(v526 + 1);
                  if ( v536 >= 4 )
                  {
                    v535 = __ROL4__(v535, 8);
                    v537 = v535;
                  }
                  else
                  {
                    LODWORD(v8) = __ROL4__(v8, 8);
                    v537 = v8;
                  }
                  *v526 = v537;
                  ++v536;
                  v526 = (_BYTE *)v827;
                }
                while ( v536 < (int)v528 );
                LODWORD(v8) = v817;
                v535 = v813;
              }
              if ( v528 <= 4 )
              {
                v527 = 0;
                v813 = 0;
                if ( v528 < 4 )
                {
                  LODWORD(v8) = (unsigned int)v8 >> (8 * (4 - v528)) << (8 * (4 - v528));
                  v817 = v8;
                }
              }
              else
              {
                v527 = v535 >> (8 * (8 - v528)) << (8 * (8 - v528));
                v813 = v527;
              }
            }
            v827 = v520 >> 3;
            if ( v520 >> 3 )
            {
              v538 = HIDWORD(v954);
              v539 = v526 + 7;
              v540 = v827;
              v541 = v820;
              v542 = v818;
              v801 = HIWORD(HIDWORD(v954));
              v543 = HIWORD(HIDWORD(v954));
              v809 = 19032;
              dwBytes = 19032;
              LODWORD(v803) = WORD1(v954);
              LODWORD(v854) = WORD2(v954);
              v544 = WORD2(v954);
              v545 = v523 + 2;
              v546 = HIDWORD(v954) ^ 0xB1B54A58;
              v805 = (size_t)v545;
              do
              {
                v547 = v545[1] | ((*v545 | ((*(v545 - 1) | (*(v545 - 2) << 8)) << 8)) << 8);
                v548 = *(unsigned __int8 *)(v805 + 4) | ((*(unsigned __int8 *)(v805 + 3) | (v545[2] << 8)) << 8);
                v549 = v805;
                v805 += 8LL;
                v550 = *(unsigned __int8 *)(v549 + 5) | (v548 << 8);
                v551 = v550 ^ v527;
                v552 = v547 ^ v538 ^ (v551 - dwBytes) ^ v8;
                v553 = (__ROR4__(v552, 7) + WORD1(v954) * __ROR4__(v552 ^ v538, 15)) ^ v551;
                v554 = (v544 * __ROR4__(v553 - 1313519016, 9) - __ROR4__(v553, 10)) ^ v552;
                v555 = (__ROL4__(v554, 5) + v543 * __ROL4__(v554 ^ v544, 4)) ^ v553;
                v556 = (HIDWORD(v954) - (v555 ^ 0xB1B54A58)) ^ v554;
                v557 = (WORD1(v954) * (v556 - v809) - (v556 >> 6)) ^ v555;
                v558 = (v809 * (v544 ^ __ROR4__(v557, 15))) ^ v556;
                v559 = (v544 * (v543 + __ROR4__(~v558, 3))) ^ v557;
                v560 = (v559 - HIDWORD(v954) - dwBytes) ^ v558;
                v561 = ((_DWORD)v803 * (v543 ^ v560)) ^ __ROR4__(v560, 10) ^ v559;
                v562 = __ROR4__(v561, 3) ^ (v544 * __ROL4__(v561 ^ v809, 6)) ^ v560;
                v563 = (v809 * (__ROR4__(v562, 15) - v543)) ^ v561;
                v564 = (v563 >> 15) ^ (dwBytes * __ROL4__(v563 - v544, 3)) ^ (v563 >> 1) ^ (dwBytes * (v543 ^ v563)) ^ v562;
                v565 = (WORD1(v954) * (v564 - v544) - (v564 >> 13)) ^ v563;
                v566 = __ROR4__(v565, 11) ^ (v544 * __ROR4__(-1313519016 - v565, 9)) ^ v564;
                v567 = (v566 + 1313519016 - v543) ^ v565;
                v568 = (dwBytes * (v567 ^ WORD1(v954)) - __ROR4__(v567, 7)) ^ v566;
                v569 = (WORD1(v954) * __ROL4__(v543 ^ v568, 4) - __ROR4__(v568, 16)) ^ v567;
                v570 = (__ROR4__(v569, 4) + v544 * __ROR4__(-1313519016 - v569, 10)) ^ v568;
                v571 = __ROR4__(v570, 9) ^ (v543 * __ROR4__(v570 + 1313519016, 4)) ^ v569;
                v572 = (dwBytes * __ROL4__(v571 ^ HIDWORD(v954), 8) - __ROL4__(v571, 2)) ^ v570;
                v573 = (WORD1(v954) * __ROR4__(HIDWORD(v954) - v572, 11) - __ROR4__(v572, 12)) ^ v571;
                v574 = (v573 >> 8) ^ (v544 * (WORD1(v954) ^ v573)) ^ v572;
                v538 = HIDWORD(v954);
                LODWORD(v549) = v541 ^ v574 ^ v573 ^ v546;
                v575 = v542 ^ v574;
                v813 = v549;
                v541 = v550;
                v545 = (unsigned __int8 *)v805;
                v542 = v547;
                v817 = v575;
                *(v539 - 4) = v575;
                v817 = __ROR4__(v817, 8);
                *v539 = v813;
                v813 = __ROR4__(v813, 8);
                *(v539 - 5) = v817;
                v817 = __ROR4__(v817, 8);
                *(v539 - 1) = v813;
                v813 = __ROR4__(v813, 8);
                *(v539 - 6) = v817;
                v817 = __ROR4__(v817, 8);
                *(v539 - 2) = v813;
                v813 = __ROR4__(v813, 8);
                *(v539 - 7) = v817;
                *(v539 - 3) = v813;
                v539 += 8;
                LODWORD(v8) = __ROR4__(v817, 8);
                v527 = __ROR4__(v813, 8);
                v817 = v8;
                v813 = v527;
                --v540;
              }
              while ( v540 );
              v524 = v800;
              v2 = v796;
              v506 = v831;
              v518 = v885;
              v520 = (unsigned __int64)v872;
              v522 = (char *)v857;
            }
            *(_QWORD *)&v522[v520] = v524;
            v576 = v829;
            v932 = v829;
            v891 = v522;
            v933 = &qword_1805A69A0;
            v934 = 8LL;
            v936 = 160LL;
            v935 = xmmword_1805A69B0;
            v577 = GetProcessHeap();
            v578 = HeapAlloc(v577, 8u, 0x30uLL);
            v8 = 0LL;
            v579 = v578;
            if ( v578 )
            {
              *v578 = v576;
              v580 = GetProcessHeap();
              v581 = HeapAlloc(v580, 8u, v576);
              v8 = 0LL;
              if ( !v581 )
                goto LABEL_730;
              *((_QWORD *)v579 + 1) = v581;
              memcpy_0(v581, v522, v576);
              v579[4] = 160;
              v582 = GetProcessHeap();
              v583 = HeapAlloc(v582, 8u, 0xA0uLL);
              v8 = 0LL;
              if ( !v583 )
                goto LABEL_730;
              *((_QWORD *)v579 + 3) = v583;
              *v583 = xmmword_1805A69B0[0];
              v583[1] = xmmword_1805A69B0[1];
              v583[2] = xmmword_1805A69B0[2];
              v583[3] = xmmword_1805A69B0[3];
              v583[4] = xmmword_1805A69B0[4];
              v583[5] = xmmword_1805A69B0[5];
              v583[6] = xmmword_1805A69B0[6];
              v583[7] = xmmword_1805A69B0[7];
              v583[8] = xmmword_1805A69B0[8];
              v583[9] = xmmword_1805A69B0[9];
              v579[8] = 8;
              v584 = GetProcessHeap();
              v585 = HeapAlloc(v584, 8u, 8uLL);
              v8 = 0LL;
              if ( v585 )
              {
                *((_QWORD *)v579 + 5) = v585;
                v518 = v579;
                *v585 = qword_1805A69A0;
                v519 = 0;
                v579 = 0LL;
              }
              else
              {
LABEL_730:
                v519 = -1073741801;
              }
              if ( v579 )
              {
                v586 = (void *)*((_QWORD *)v579 + 1);
                if ( v586 )
                {
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v586);
                  *((_QWORD *)v579 + 1) = 0LL;
                }
                v588 = (void *)*((_QWORD *)v579 + 3);
                if ( v588 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v588);
                  *((_QWORD *)v579 + 3) = 0LL;
                }
                v590 = (void *)*((_QWORD *)v579 + 5);
                if ( v590 )
                {
                  v591 = GetProcessHeap();
                  HeapFree(v591, 0, v590);
                  *((_QWORD *)v579 + 5) = 0LL;
                }
                v592 = GetProcessHeap();
                HeapFree(v592, 0, v579);
                v8 = 0LL;
              }
            }
            else
            {
              v519 = -1073741801;
            }
            if ( v519 >= 0 )
            {
              v874 = v518;
              v518 = 0LL;
            }
          }
          else
          {
            v519 = -1073741823;
          }
          v593 = v891;
          if ( v891 )
          {
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v593);
            v8 = 0LL;
            v891 = 0LL;
          }
          if ( v518 )
          {
            v595 = (void *)v518[1];
            if ( v595 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, v595);
              v518[1] = 0LL;
            }
            v597 = (void *)v518[3];
            if ( v597 )
            {
              v598 = GetProcessHeap();
              HeapFree(v598, 0, v597);
              v518[3] = 0LL;
            }
            v599 = (void *)v518[5];
            if ( v599 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, v599);
              v518[5] = 0LL;
            }
            v601 = GetProcessHeap();
            HeapFree(v601, 0, v518);
            v8 = 0LL;
          }
        }
        else
        {
          v519 = -1073741811;
        }
        v517 = v519 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_974;
        v602 = (const void **)v874;
        dwBytes = 4;
        v604 = RtlUIntAdd(4u, *(_DWORD *)v874, (int *)&dwBytes);
        if ( v604 < 0
          || (v604 = RtlUIntAdd(dwBytes, v603, (int *)&dwBytes), v604 < 0)
          || (v604 = RtlUIntAdd(dwBytes, *((_DWORD *)v602 + 4), (int *)&dwBytes), v604 < 0)
          || (v604 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v604 < 0) )
        {
          v605 = v850;
        }
        else
        {
          v604 = RtlUIntAdd(dwBytes, *((_DWORD *)v602 + 8), (int *)&dwBytes);
          v605 = v850;
          if ( v604 >= 0 )
            v605 = dwBytes;
          v850 = v605;
        }
        if ( v604 >= 0 )
        {
          v606 = v605;
          v607 = GetProcessHeap();
          v608 = HeapAlloc(v607, 8u, v606);
          v8 = 0LL;
          v609 = v608;
          if ( v608 )
          {
            *v608 = *(_DWORD *)v602;
            v954 = v608;
            v604 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&v954);
            if ( v604 >= 0 )
            {
              memcpy_0(v954, v602[1], *(unsigned int *)v602);
              v610 = RtlULongLongAdd((unsigned __int64)v954, *(unsigned int *)v602, (__int64 *)&v954);
              v8 = 0LL;
              v604 = v610;
              if ( v610 >= 0 )
              {
                v611 = v954;
                *(_DWORD *)v954 = *((_DWORD *)v602 + 4);
                v604 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v954);
                if ( v604 >= 0 )
                {
                  memcpy_0(v954, v602[3], *((unsigned int *)v602 + 4));
                  v612 = RtlULongLongAdd((unsigned __int64)v954, *((unsigned int *)v602 + 4), (__int64 *)&v954);
                  v8 = 0LL;
                  v604 = v612;
                  if ( v612 >= 0 )
                  {
                    v613 = v954;
                    *(_DWORD *)v954 = *((_DWORD *)v602 + 8);
                    v604 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v954);
                    if ( v604 >= 0 )
                    {
                      memcpy_0(v954, v602[5], *((unsigned int *)v602 + 8));
                      v614 = RtlULongLongAdd((unsigned __int64)v954, *((unsigned int *)v602 + 8), (__int64 *)&v954);
                      v8 = 0LL;
                      v604 = v614;
                      if ( v614 >= 0 )
                      {
                        v823 = v609;
                        v609 = 0LL;
                        dwBytes_4 = v850;
                      }
                    }
                  }
                }
              }
            }
            if ( v609 )
            {
              v615 = GetProcessHeap();
              HeapFree(v615, 0, v609);
              v8 = 0LL;
            }
          }
          else
          {
            v604 = -1073741801;
          }
        }
        v517 = v604 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_974;
        v937 = v8;
        v938 = 0LL;
        v882 = 0;
        v884 = v8;
        v851 = 8;
        v616 = RtlUIntAdd(8u, (int)v802, (int *)&v851);
        v517 = v616 | 0x10000000;
        if ( v616 < 0 )
          goto LABEL_786;
        v618 = (v851 + 7) & 0xFFFFFFF8;
        if ( v618 >= v851 )
        {
          v864 = (v851 + 7) & 0xFFFFFFF8;
          v619 = RtlUIntAdd(v618, v617, (int *)&v864);
          v620 = v865;
          v517 = v619;
          if ( v619 >= 0 )
            v620 = v864;
          v865 = v620;
        }
        else
        {
          v517 = -1073741675;
        }
        if ( v517 < 0 )
          goto LABEL_786;
        if ( !v822 || (unsigned int)v821 <= 1 )
          goto LABEL_785;
        v625 = (unsigned int *)v822;
        v626 = 0;
        v954 = v822;
        while ( 1 )
        {
          v627 = *v625;
          v517 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (__int64 *)&v954);
          if ( v517 < 0 )
            break;
          v517 = RtlULongLongAdd((unsigned __int64)v954, v627, (__int64 *)&v954);
          if ( v517 < 0 )
            break;
          v625 = (unsigned int *)v954;
          if ( ++v626 )
          {
            v628 = *(_DWORD *)v954;
            v517 = RtlULongLongAdd((unsigned __int64)v954, 4LL, (__int64 *)&v954);
            if ( v517 >= 0 )
            {
              v629 = v954;
              v884 = v628;
              if ( !v628 )
                v629 = 0LL;
              v937 = (size_t)v629;
            }
            break;
          }
        }
        if ( v517 < 0 )
          goto LABEL_786;
        if ( (unsigned int)v821 > 2 )
        {
          v630 = (unsigned int *)v822;
          v631 = 0;
          v954 = v822;
          while ( 1 )
          {
            v632 = *v630;
            v517 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (__int64 *)&v954);
            if ( v517 < 0 )
              break;
            v517 = RtlULongLongAdd((unsigned __int64)v954, v632, (__int64 *)&v954);
            if ( v517 < 0 )
              break;
            v630 = (unsigned int *)v954;
            if ( (unsigned int)++v631 >= 2 )
            {
              v634 = *(_DWORD *)v954;
              v517 = RtlULongLongAdd((unsigned __int64)v954, 4LL, (__int64 *)&v954);
              if ( v517 >= 0 )
              {
                v635 = v954;
                v882 = v634;
                if ( !v634 )
                  v635 = 0LL;
                v938 = v635;
              }
              break;
            }
          }
          if ( v517 >= 0 )
          {
            dwBytes = 4;
            v517 = RtlUIntAdd(4u, v633, (int *)&dwBytes);
            if ( v517 < 0 || (v517 = RtlUIntAdd(dwBytes, v636, (int *)&dwBytes), v517 < 0) )
            {
              v8 = 0LL;
            }
            else
            {
              v638 = RtlUIntAdd(dwBytes, v637, (int *)&dwBytes);
              v8 = 0LL;
              v517 = v638;
              if ( v638 >= 0 )
              {
                v517 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v517 >= 0 )
                {
                  v517 = RtlUIntAdd(dwBytes, v639, (int *)&dwBytes);
                  v640 = v866;
                  if ( v517 >= 0 )
                    v640 = dwBytes;
                  v866 = v640;
                  goto LABEL_819;
                }
              }
            }
            v640 = v866;
LABEL_819:
            if ( v517 < 0 )
            {
LABEL_974:
              v764 = j;
              if ( j )
              {
                v765 = GetProcessHeap();
                HeapFree(v765, 0, v764);
                v8 = 0LL;
              }
              v766 = v874;
              if ( v874 )
              {
                v767 = (void *)*((_QWORD *)v874 + 1);
                if ( v767 )
                {
                  v768 = GetProcessHeap();
                  HeapFree(v768, 0, v767);
                  v766[1] = 0LL;
                }
                v769 = (void *)v766[3];
                if ( v769 )
                {
                  v770 = GetProcessHeap();
                  HeapFree(v770, 0, v769);
                  v766[3] = 0LL;
                }
                v771 = (void *)v766[5];
                if ( v771 )
                {
                  v772 = GetProcessHeap();
                  HeapFree(v772, 0, v771);
                  v766[5] = 0LL;
                }
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v766);
                v8 = 0LL;
                v874 = 0LL;
              }
              v774 = v823;
              if ( v823 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v774);
                v8 = 0LL;
              }
              v776 = v835;
              if ( v835 )
              {
                v777 = GetProcessHeap();
                HeapFree(v777, 0, v776);
                v8 = 0LL;
              }
              if ( v506 )
              {
                v778 = (void *)v506[1];
                if ( v778 )
                {
                  v779 = GetProcessHeap();
                  HeapFree(v779, 0, v778);
                  v506[1] = 0LL;
                }
                v780 = (void *)v506[3];
                if ( v780 )
                {
                  v781 = GetProcessHeap();
                  HeapFree(v781, 0, v780);
                  v506[3] = 0LL;
                }
                v782 = (void *)v506[5];
                if ( v782 )
                {
                  v783 = GetProcessHeap();
                  HeapFree(v783, 0, v782);
                  v506[5] = 0LL;
                }
                v784 = GetProcessHeap();
                HeapFree(v784, 0, v506);
                v8 = 0LL;
              }
              v785 = (void *)pcchLength;
              if ( pcchLength )
              {
                v786 = GetProcessHeap();
                HeapFree(v786, 0, v785);
                v8 = 0LL;
              }
              if ( v517 < 0 || !(_DWORD)v870 || (v787 = (unsigned int *)v871) == 0LL )
              {
LABEL_1017:
                v75 = v804;
                goto LABEL_647;
              }
              pcchLength = (size_t)v871;
              if ( (int)RtlULongLongAdd((unsigned __int64)v871, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v790 = (int *)pcchLength;
                v912 = v789;
                if ( !v789 )
                  v790 = 0LL;
                v951 = v790;
                if ( v789 == 4 )
                {
                  v856 = *v790;
                  v8 = 0LL;
                  if ( v856 >= 0 && v788 > 1 )
                  {
                    for ( j = v787;
                          (int)RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v787, (__int64 *)&j) >= 0;
                          v787 = (unsigned int *)j )
                    {
                      if ( v791 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j) >= 0 )
                        {
                          v793 = j;
                          v929 = v792;
                          if ( !v792 )
                            v793 = (_QWORD *)v8;
                          v952 = v793;
                          if ( v792 == 8 )
                            v953 = *v793;
                        }
                        goto LABEL_1017;
                      }
                    }
                  }
                  goto LABEL_1017;
                }
              }
              v75 = v804;
LABEL_1019:
              v8 = 0LL;
              goto LABEL_647;
            }
            if ( v640 > 0x400000 )
            {
              v517 = -2147418113;
              goto LABEL_974;
            }
            v825 = v640;
            goto LABEL_787;
          }
        }
        else
        {
LABEL_785:
          v517 = -1073741811;
        }
LABEL_786:
        v8 = 0LL;
LABEL_787:
        if ( v517 < 0 )
          goto LABEL_974;
        v621 = v825;
        v622 = GetProcessHeap();
        v623 = HeapAlloc(v622, 8u, v621);
        v8 = 0LL;
        if ( v623 )
        {
          v624 = v623;
          v835 = v623;
          v517 = 0x10000000;
        }
        else
        {
          v624 = v835;
          v517 = -805306345;
        }
        if ( v517 < 0 )
          goto LABEL_974;
        if ( !v823 || !v624 )
        {
          v517 = -2147024809;
          goto LABEL_974;
        }
        v947[0] = v823;
        v948 = dwBytes_4;
        v949 = v825;
        v947[1] = v624;
        v950 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v643 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v644 = ((__int64 (__fastcall *)(__int64, _QWORD *))v643)(134LL, v947);
          v642 = v825;
          v517 = v644 | 0x10000000;
          if ( v644 >= 0 )
            v642 = v949;
          v825 = v642;
        }
        else
        {
          v641 = GetLastError();
          v517 = v641;
          if ( v641 > 0 )
            v517 = (unsigned __int16)v641 | 0x80070000;
          if ( v517 >= 0 )
            v517 = -2147467259;
          v642 = v825;
        }
        v8 = 0LL;
        if ( v517 == -805306333 )
        {
          v517 = -2147024774;
          goto LABEL_974;
        }
        if ( v517 < 0 )
          goto LABEL_974;
        v805 = 0LL;
        dwBytes = 0;
        v954 = v624;
        if ( v642 < 4 )
        {
          v645 = -1073741762;
          goto LABEL_897;
        }
        LODWORD(v802) = *v624;
        v645 = RtlULongLongAdd((unsigned __int64)v624, 4LL, (__int64 *)&v954);
        if ( v645 < 0 )
          goto LABEL_896;
        v645 = RtlUIntAdd(0, 4, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v646 - dwBytes < (unsigned int)v647 )
          goto LABEL_846;
        v829 = (SIZE_T)v954;
        v857 = v647;
        v645 = RtlULongLongAdd((unsigned __int64)v954, v647, (__int64 *)&v954);
        if ( v645 < 0 )
          goto LABEL_896;
        v645 = RtlUIntAdd(dwBytes, v648, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v649 - dwBytes < 4 )
          goto LABEL_846;
        v650 = *(unsigned int *)v954;
        v645 = RtlULongLongAdd((unsigned __int64)v954, 4LL, (__int64 *)&v954);
        if ( v645 < 0 )
          goto LABEL_896;
        v645 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v651 - dwBytes < (unsigned int)v650 )
          goto LABEL_846;
        v872 = v954;
        v645 = RtlULongLongAdd((unsigned __int64)v954, (unsigned int)v650, (__int64 *)&v954);
        if ( v645 < 0 )
          goto LABEL_896;
        v645 = RtlUIntAdd(dwBytes, v650, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v652 - dwBytes < 4 )
          goto LABEL_846;
        v653 = *(unsigned int *)v954;
        v645 = RtlULongLongAdd((unsigned __int64)v954, 4LL, (__int64 *)&v954);
        if ( v645 < 0 )
          goto LABEL_896;
        v645 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v654 - dwBytes < (unsigned int)v653 )
          goto LABEL_846;
        v645 = RtlUIntAdd(dwBytes, v653, (int *)&dwBytes);
        if ( v645 < 0 )
          goto LABEL_896;
        if ( v655 != dwBytes || (unsigned int)(v653 + v650 + v656) + 12LL != v655 )
        {
LABEL_846:
          v645 = -1073741762;
          goto LABEL_896;
        }
        v657 = GetProcessHeap();
        v658 = HeapAlloc(v657, 8u, 0x30uLL);
        v8 = 0LL;
        v659 = (size_t)v658;
        if ( !v658 )
        {
          v645 = -1073741801;
LABEL_886:
          v506 = (_QWORD *)v805;
          v677 = 0LL;
          if ( v645 < 0 )
          {
            v677 = (_QWORD *)v805;
            v506 = 0LL;
          }
          v831 = v506;
          if ( !v677 )
          {
LABEL_897:
            v517 = v645 | 0x10000000;
            if ( v517 < 0 )
              goto LABEL_974;
            v903 = 0LL;
            v685 = 0LL;
            v859 = 0LL;
            if ( !v506 || (v686 = (unsigned __int8 *)v506[1], (v885 = v686) == 0LL) || !*(_DWORD *)v506 )
            {
              v517 = -805306355;
              goto LABEL_974;
            }
            v687 = *(unsigned int *)v506;
            LODWORD(v853) = 0;
            if ( !v687 )
              goto LABEL_936;
            v688 = v687 - 8;
            v857 = v688;
            v689 = DirectUI::HAlloc((DirectUI *)v688);
            v8 = 0LL;
            v872 = v689;
            v691 = (DirectUI *)v689;
            if ( !v689 )
            {
              v685 = v859;
              goto LABEL_936;
            }
            v954 = (void *)0x7F1137FAB69605ELL;
            v815 = 0;
            LOBYTE(v690) = 0;
            v800 = 0;
            v692 = v686;
            v809 = 0;
            v693 = v691;
            v694 = v688 & 7;
            if ( (v688 & 7) != 0 )
            {
              v695 = 0;
              v811 = -1;
              v696 = 0;
              v826 = 0;
              v697 = 56;
              do
              {
                v698 = v692 + 1;
                v699 = *v692;
                if ( (int)v8 >= 4 )
                  v696 |= v699 << v697;
                else
                  v695 |= v699 << (v697 - 32);
                LODWORD(v8) = v8 + 1;
                v697 -= 8;
                v692 = v698;
              }
              while ( (int)v8 < v694 );
              v826 = v696;
              v809 = v695;
              v700 = v696 ^ 0x699A899C;
              v8 = 0LL;
              v811 = v700;
              v701 = v695 ^ 0x92F65A5;
              v702 = 0;
              v815 = v695 ^ 0x92F65A5;
              if ( (v688 & 7) != 0 )
              {
                do
                {
                  if ( v702 >= 4 )
                  {
                    v700 = __ROL4__(v700, 8);
                    v703 = v700;
                  }
                  else
                  {
                    v701 = __ROL4__(v701, 8);
                    v703 = v701;
                  }
                  ++v702;
                  *(_BYTE *)v693 = v703;
                  v693 = (DirectUI *)((char *)v693 + 1);
                }
                while ( v702 < v694 );
                v701 = v815;
                v8 = 0LL;
                v700 = v811;
              }
              if ( (unsigned int)v694 <= 4 )
              {
                v704 = 0;
                v811 = 0;
                if ( (unsigned int)v694 < 4 )
                {
                  v701 = v701 >> (8 * (4 - v694)) << (8 * (4 - v694));
                  v815 = v701;
                }
LABEL_922:
                v829 = v688 >> 3;
                if ( v688 >> 3 )
                {
                  v705 = HIDWORD(v954);
                  v706 = (char *)v693 + 7;
                  LODWORD(v690) = v809;
                  v707 = v692 + 2;
                  v708 = v829;
                  LODWORD(v802) = WORD2(v954);
                  v709 = HIWORD(HIDWORD(v954));
                  LODWORD(v854) = HIDWORD(v954) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v803) = WORD1(v954);
                  do
                  {
                    v710 = *(v707 - 1) | (*(v707 - 2) << 8);
                    v711 = v707[2] << 8;
                    v712 = *v707;
                    v707 += 8;
                    v713 = *(v707 - 7) | ((v712 | (v710 << 8)) << 8);
                    v714 = v713 ^ v701;
                    v715 = *(v707 - 3) | ((*(v707 - 4) | ((*(v707 - 5) | v711) << 8)) << 8);
                    v716 = v714 ^ v715 ^ v704 ^ v705 ^ 0xAB69605E;
                    v717 = (__ROL4__(v716, 10) + (_DWORD)v802 * __ROL4__(v716 + 1419157410, 5)) ^ v714;
                    v718 = (WORD1(v954) * __ROR4__(v717 + v705, 9) - __ROL4__(v717, 2)) ^ v716;
                    v719 = (dwBytes * (v718 - (_DWORD)v802) - (v718 >> 13)) ^ v717;
                    v720 = (v709 * __ROL4__(v719 ^ WORD1(v954), 6) - __ROL4__(v719, 2)) ^ v718;
                    v721 = (v705 - (v720 ^ 0xAB69605E)) ^ v719;
                    v722 = ((_DWORD)v803 * (v721 ^ (unsigned int)v802)) ^ __ROR4__(v721, 6) ^ v720;
                    v723 = (__ROL4__(v722, 2) + dwBytes * __ROR4__(v722 + v705, 15)) ^ v721;
                    v724 = (v709 * __ROR4__(v723 + 1419157410, 14) - __ROL4__(v723, 8)) ^ v722;
                    v725 = __ROR4__(v724, 10) ^ ((_DWORD)v802 * __ROR4__(v724 ^ 0xAB69605E, 12)) ^ v723;
                    v726 = (v725 >> 10) ^ (WORD1(v954) * (v725 ^ v709)) ^ v724;
                    v727 = (v709 * (dwBytes + __ROR4__(~v726, 5))) ^ v725;
                    v728 = (v727 - v709) ^ 0xAB69605E ^ v726;
                    v729 = ((v728 >> 2) + (_DWORD)v802 * __ROL4__(v728 ^ v709, 2)) ^ v727;
                    v730 = (__ROL4__(v729, 7) + WORD1(v954) * __ROR4__(v729 - v705, 6)) ^ v728;
                    v731 = (dwBytes * (v730 ^ (unsigned int)v802) + __ROR4__(v730, 9)) ^ v729;
                    v732 = (__ROL4__(v731, 7) + v709 * __ROL4__(v731 ^ WORD1(v954), 5)) ^ v730;
                    v733 = v732 ^ (unsigned int)v854 ^ v731;
                    v734 = ((_DWORD)v802 * (__ROR4__(v733, 3) - WORD1(v954))) ^ v732;
                    v735 = (dwBytes * __ROR4__(v734 - v705, 1) - __ROR4__(v734, 6)) ^ v733;
                    v736 = (__ROL4__(v735, 14) + v709 * __ROL4__(v735 - 1419157410, 3)) ^ v734;
                    v737 = ((_DWORD)v802 * __ROL4__(v736 - 1419157410, 15) - __ROR4__(v736, 14)) ^ v735;
                    v738 = (v737 >> 3) ^ (WORD1(v954) * (v737 ^ dwBytes)) ^ v736;
                    v811 = v826 ^ v738;
                    v826 = v715;
                    v739 = (unsigned int)v690 ^ __ROL4__(v738, 2) ^ (dwBytes * __ROL4__(v738 ^ v705, 4));
                    v690 = (void *)v713;
                    v815 = v739 ^ v737;
                    *(v706 - 4) = v739 ^ v737;
                    v815 = __ROR4__(v815, 8);
                    *v706 = v811;
                    v706 += 8;
                    v811 = __ROR4__(v811, 8);
                    *(v706 - 13) = v815;
                    v815 = __ROR4__(v815, 8);
                    *(v706 - 9) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v706 - 14) = v815;
                    v815 = __ROR4__(v815, 8);
                    *(v706 - 10) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v706 - 15) = v815;
                    *(v706 - 11) = v811;
                    v701 = __ROR4__(v815, 8);
                    v704 = __ROR4__(v811, 8);
                    v815 = v701;
                    v811 = v704;
                    --v708;
                  }
                  while ( v708 );
                  LOBYTE(v690) = v800;
                  v8 = 0LL;
                  v2 = v796;
                  v506 = v831;
                  v688 = v857;
                  v691 = (DirectUI *)v872;
                }
                for ( k = 0LL; k < v688; ++k )
                  LOBYTE(v690) = *((_BYTE *)v691 + k) ^ (unsigned __int8)v690;
                if ( (unsigned __int8)v690 == *(_QWORD *)((char *)v885 + v688) )
                {
                  v741 = (int)v853;
                  v685 = v691;
                  v859 = v691;
                  v691 = 0LL;
                  v903 = v688;
                }
                else
                {
                  v685 = v859;
                  v741 = -1073425151;
                }
                if ( v691 )
                {
                  DirectUI::HFree(v691, v690);
                  v685 = v859;
                  v8 = 0LL;
                }
                if ( v741 >= 0 )
                {
                  v742 = v903;
                  v743 = v685;
                  pcchLength = (size_t)v685;
                  v517 = 0x10000000;
                  v685 = 0LL;
                  v852 = v903;
                  v859 = 0LL;
                  goto LABEL_937;
                }
LABEL_936:
                v742 = v852;
                v517 = -805306367;
                v743 = (_DWORD *)pcchLength;
LABEL_937:
                if ( v685 )
                {
                  v744 = GetProcessHeap();
                  HeapFree(v744, 0, v685);
                  v742 = v852;
                  v8 = 0LL;
                  v859 = 0LL;
                }
                if ( v517 < 0 )
                  goto LABEL_974;
                dwBytes = 0;
                v831 = v743;
                if ( v742 >= 4 )
                {
                  LODWORD(v803) = *v743;
                  v745 = RtlULongLongAdd((unsigned __int64)v743, 4LL, (__int64 *)&v831);
                  if ( v745 < 0 )
                    goto LABEL_973;
                  v745 = RtlUIntAdd(0, v746, (int *)&dwBytes);
                  if ( v745 < 0 )
                    goto LABEL_973;
                  if ( v747 - dwBytes >= v748 )
                  {
                    v749 = *(unsigned int *)v831;
                    v745 = RtlULongLongAdd((unsigned __int64)v831, v748, (__int64 *)&v831);
                    if ( v745 < 0 )
                      goto LABEL_973;
                    v745 = RtlUIntAdd(dwBytes, v750, (int *)&dwBytes);
                    if ( v745 < 0 )
                      goto LABEL_973;
                    if ( v751 - dwBytes >= (unsigned int)v749 )
                    {
                      v745 = RtlUIntAdd(dwBytes, v749, (int *)&dwBytes);
                      if ( v745 < 0 )
                        goto LABEL_973;
                      v754 = v831;
                      if ( (char *)v743 + v752 >= (char *)v831 + v749
                        && (unsigned __int64)v743 + v752 - (_QWORD)v831 - v749 < 8 )
                      {
                        v826 = (int)v753;
                        v755 = v753;
                        v745 = (int)v753;
                        if ( !v831 )
                          goto LABEL_962;
                        v745 = RtlULongLongAdd((unsigned __int64)v831, (unsigned int)v749, (__int64 *)&v829);
                        if ( v745 < 0 )
                          goto LABEL_970;
                        v757 = v829;
                        if ( (unsigned __int64)v754 < v829 )
                        {
                          do
                          {
                            v745 = RtlULongLongAdd(v756, 4LL, (__int64 *)&v829);
                            if ( v745 < 0 )
                              goto LABEL_973;
                            if ( v829 > v759 )
                              goto LABEL_965;
                            v760 = RtlUIntAdd(4u, *v758, (int *)&v802);
                            v745 = v760;
                            if ( v760 >= 0 )
                              v762 = (unsigned int)v802;
                            v899 = v762;
                            if ( v760 < 0 )
                              goto LABEL_973;
                            v745 = RtlULongLongAdd(v761, v762, (__int64 *)&v857);
                            if ( v745 < 0 )
                              goto LABEL_973;
                            v756 = v857;
                            if ( v857 > v757 )
                              goto LABEL_965;
                            ++v826;
                          }
                          while ( v857 < v757 );
                        }
                        if ( v756 == v757 )
                        {
LABEL_962:
                          if ( (_DWORD)v749 )
                          {
                            v763 = GetProcessHeap();
                            v755 = HeapAlloc(v763, 8u, v749);
                            if ( !v755 )
                            {
                              v745 = -1073741801;
                              goto LABEL_970;
                            }
                            v745 = 0;
                          }
                          if ( v754 )
                            memcpy_0(v755, v754, v749);
                          v870 = __PAIR64__(v749, v826);
                          v871 = v755;
LABEL_970:
                          if ( v745 < 0 || (_DWORD)v803 == (_DWORD)v870 )
                            goto LABEL_973;
                          goto LABEL_972;
                        }
LABEL_965:
                        v745 = -1073741811;
LABEL_973:
                        v517 = v745 | 0x10000000;
                        v8 = 0LL;
                        goto LABEL_974;
                      }
                    }
                  }
                }
LABEL_972:
                v745 = -1073741762;
                goto LABEL_973;
              }
              v704 = v700 >> (8 * (8 - v694)) << (8 * (8 - v694));
            }
            else
            {
              v704 = 0;
              v701 = 0;
            }
            v811 = v704;
            goto LABEL_922;
          }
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
          v831 = v506;
LABEL_896:
          v8 = 0LL;
          goto LABEL_897;
        }
        v660 = (const void *)v829;
        if ( v829 )
        {
          *(_DWORD *)v658 = (_DWORD)v802;
          v661 = GetProcessHeap();
          v662 = v857;
          v663 = HeapAlloc(v661, 8u, v857);
          v8 = 0LL;
          if ( !v663 )
          {
LABEL_866:
            v645 = -1073741801;
            goto LABEL_878;
          }
          *(_QWORD *)(v659 + 8) = v663;
          memcpy_0(v663, v660, v662);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)v658 = 0;
          v658[1] = 0LL;
        }
        v664 = v872;
        if ( v872 )
        {
          *(_DWORD *)(v659 + 16) = v650;
          v665 = GetProcessHeap();
          v666 = HeapAlloc(v665, 8u, v650);
          v8 = 0LL;
          if ( !v666 )
            goto LABEL_866;
          *(_QWORD *)(v659 + 24) = v666;
          memcpy_0(v666, v664, v650);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)(v659 + 16) = 0;
          *(_QWORD *)(v659 + 24) = 0LL;
        }
        v667 = v954;
        if ( v954 )
        {
          *(_DWORD *)(v659 + 32) = v653;
          v668 = GetProcessHeap();
          v669 = HeapAlloc(v668, 8u, v653);
          v8 = 0LL;
          if ( !v669 )
            goto LABEL_866;
          *(_QWORD *)(v659 + 40) = v669;
          memcpy_0(v669, v667, v653);
          v8 = 0LL;
        }
        else
        {
          *(_DWORD *)(v659 + 32) = 0;
          *(_QWORD *)(v659 + 40) = 0LL;
        }
        v805 = v659;
        v645 = 0;
        v659 = 0LL;
LABEL_878:
        if ( v659 )
        {
          v670 = *(void **)(v659 + 8);
          if ( v670 )
          {
            v671 = GetProcessHeap();
            HeapFree(v671, 0, v670);
            *(_QWORD *)(v659 + 8) = 0LL;
          }
          v672 = *(void **)(v659 + 24);
          if ( v672 )
          {
            v673 = GetProcessHeap();
            HeapFree(v673, 0, v672);
            *(_QWORD *)(v659 + 24) = 0LL;
          }
          v674 = *(void **)(v659 + 40);
          if ( v674 )
          {
            v675 = GetProcessHeap();
            HeapFree(v675, 0, v674);
            *(_QWORD *)(v659 + 40) = 0LL;
          }
          v676 = GetProcessHeap();
          HeapFree(v676, 0, (LPVOID)v659);
          v8 = 0LL;
        }
        goto LABEL_886;
      }
LABEL_1021:
      v75 = v79;
      goto LABEL_1019;
    }
    if ( v822 == (LPVOID)v8 )
    {
      if ( (int)RtlUIntAdd(v97, v83, (int *)&v801) < 0 )
        goto LABEL_646;
      v890 = v801;
      if ( (int)RtlUIntAdd(HIDWORD(v821), v801, (int *)&v821 + 1) < 0 )
        goto LABEL_646;
      v99 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      goto LABEL_674;
    }
    v486 = (int *)v822;
    v823 = v822;
    if ( v99 )
    {
      while ( (int)RtlUIntAdd(4u, *v486, (int *)&v801) >= 0 )
      {
        v890 = v801;
        v488 = RtlULongLongAdd(v487, v801, (__int64 *)&v823);
        v8 = 0LL;
        if ( v488 < 0 )
          goto LABEL_646;
        v486 = (int *)v823;
        if ( v490 + 1 >= v489 )
          goto LABEL_668;
      }
      goto LABEL_645;
    }
LABEL_668:
    v491 = RtlULongLongAdd((unsigned __int64)v486, 4LL, (__int64 *)&v830);
    if ( v491 >= 0 )
    {
      if ( (char *)v492 + v83 + 4 > (char *)v822 + HIDWORD(v821) )
        goto LABEL_1021;
      v493 = (const void *)v827;
      v494 = v830;
      *v492 = v83;
      memcpy_0(v494, v493, v83);
      v99 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      v8 = 0LL;
      goto LABEL_672;
    }
LABEL_645:
    v8 = 0LL;
    goto LABEL_646;
  }
  if ( (int)RtlUIntAdd(v97, v80, (int *)&v801) >= 0 )
  {
    v892 = v801;
    if ( (int)RtlUIntAdd(HIDWORD(v821), v801, (int *)&v821 + 1) >= 0 )
    {
      v99 = v821 + 1;
      LODWORD(v821) = v821 + 1;
      goto LABEL_659;
    }
  }
LABEL_646:
  v75 = v79;
LABEL_647:
  v76 = v806;
LABEL_648:
  v821 = 0LL;
  v479 = v822;
  if ( v822 )
  {
    v480 = GetProcessHeap();
    HeapFree(v480, 0, v479);
    v8 = 0LL;
    v822 = 0LL;
  }
  v870 = 0LL;
  v481 = v871;
  if ( v871 )
  {
    v482 = GetProcessHeap();
    HeapFree(v482, 0, v481);
    v8 = 0LL;
    v871 = 0LL;
  }
  if ( v75 )
  {
    v483 = GetProcessHeap();
    HeapFree(v483, 0, v75);
    v8 = 0LL;
  }
  if ( v76 )
  {
    v484 = GetProcessHeap();
    HeapFree(v484, 0, v76);
    v8 = 0LL;
  }
LABEL_656:
  v3 = v868;
  v928 = v867;
  v894 = (int *)v904;
  v831 = (void *)v8;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v831);
  if ( v2 >= 0 && v3 == 4 )
    v869 = *v894;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v894);
  v794 = v869;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return (unsigned int)(v794 - 3) > 2;
}
