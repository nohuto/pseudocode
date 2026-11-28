/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1803D8B08
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180348880 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180065C84 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180065CA8 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x180065CC0 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x180065CDC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1803BC018 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803BC044 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803DE15C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  HLOCAL v1; // rax
  int v2; // edi
  int v3; // ebx
  unsigned __int8 *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // r15
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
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
  void *v32; // rbx
  HANDLE v33; // rax
  void *v34; // rbx
  HANDLE v35; // rax
  HANDLE v36; // rax
  HANDLE v37; // rax
  unsigned __int8 *v38; // r14
  void *v39; // r13
  HANDLE v40; // rax
  unsigned __int8 *v41; // rax
  unsigned __int8 *v42; // r15
  size_t v43; // rsi
  HANDLE v44; // rax
  void *v45; // rax
  void *v46; // r12
  unsigned int v47; // r14d
  unsigned int v48; // r11d
  int v49; // eax
  unsigned int v50; // r11d
  int v51; // r9d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // r9d
  int v55; // eax
  int v56; // r9d
  unsigned int v57; // ebx
  HANDLE v58; // rax
  void *v59; // rax
  unsigned int *v60; // r9
  unsigned int v61; // r11d
  _DWORD *v62; // rcx
  int v63; // r9d
  __int64 v64; // r15
  int v65; // eax
  int v66; // r11d
  int v67; // eax
  int v68; // eax
  int v69; // r11d
  int v70; // eax
  int v71; // r9d
  int v72; // eax
  int v73; // r11d
  int v74; // eax
  int v75; // r9d
  unsigned int v76; // ebx
  HANDLE v77; // rax
  void *v78; // rax
  unsigned int *v79; // r9
  unsigned int v80; // r11d
  _DWORD *v81; // rcx
  int v82; // eax
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  void *v91; // rcx
  __int64 v92; // r12
  int v93; // eax
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  __int64 v97; // rcx
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  unsigned int *v101; // r9
  void *v102; // rcx
  int v103; // eax
  size_t v104; // rdx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _QWORD *v111; // rax
  HRESULT v112; // eax
  int v113; // eax
  int v114; // edx
  int v115; // r10d
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  unsigned __int8 *v158; // r12
  unsigned int v159; // r14d
  size_t v160; // r13
  int v161; // r15d
  int v162; // edi
  unsigned int v163; // eax
  unsigned int v164; // ebx
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rbx
  unsigned int v168; // r9d
  void *v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  _BYTE *v174; // rax
  char *v175; // r14
  unsigned __int8 v176; // dl
  unsigned __int64 v177; // rcx
  int v178; // ebx
  unsigned __int8 *v179; // r10
  _BYTE *v180; // r9
  unsigned int v181; // r8d
  int v182; // r12d
  int v183; // r13d
  int v184; // eax
  int v185; // ebx
  char v186; // r11
  int v187; // r8d
  unsigned int v188; // ebx
  int v189; // ecx
  int v190; // eax
  unsigned __int64 v191; // r15
  _BYTE *v192; // r14
  int v193; // esi
  unsigned __int8 *v194; // rdi
  int v195; // edx
  int v196; // r11d
  int v197; // r10d
  int v198; // eax
  int v199; // r11d
  int v200; // r10d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  unsigned int v213; // ebx
  unsigned int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  unsigned int v223; // ebx
  int v224; // eax
  unsigned int v225; // edi
  HANDLE v226; // rax
  _DWORD *v227; // rax
  _DWORD *v228; // rbx
  HANDLE v229; // rax
  void *v230; // rax
  HANDLE v231; // rax
  _OWORD *v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  void *v239; // r14
  HANDLE v240; // rax
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  HANDLE v250; // rax
  const void **v251; // rsi
  int v252; // edi
  unsigned int v253; // eax
  unsigned int v254; // ebx
  HANDLE v255; // rax
  _DWORD *v256; // rax
  void *v257; // rbx
  int v258; // eax
  void *v259; // rcx
  int v260; // eax
  void *v261; // rcx
  int v262; // eax
  HANDLE v263; // rax
  int v264; // ebx
  int v265; // eax
  int v266; // ecx
  unsigned int v267; // eax
  int v268; // eax
  unsigned int v269; // r9d
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r10d
  int v273; // r10d
  unsigned __int8 *v274; // rax
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r9d
  int v278; // r10d
  int v279; // r10d
  unsigned __int8 *v280; // rax
  bool v281; // zf
  int v282; // r11d
  unsigned int v283; // eax
  unsigned int v284; // ebx
  HANDLE v285; // rax
  unsigned int *v286; // rax
  unsigned int *v287; // rsi
  signed int LastError; // eax
  unsigned int v289; // r9d
  FARPROC ProcAddress; // rax
  int v291; // eax
  int v292; // edi
  _DWORD *v293; // rsi
  DirectUI *v294; // rbx
  SIZE_T v295; // r15
  int v296; // r9d
  void *v297; // r13
  int v298; // r9d
  SIZE_T v299; // rsi
  int v300; // r9d
  void *v301; // r12
  int v302; // r9d
  SIZE_T v303; // r14
  int v304; // r11d
  int v305; // r9d
  int v306; // r9d
  HANDLE v307; // rax
  _QWORD *v308; // rax
  _QWORD *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rax
  HANDLE v312; // rax
  void *v313; // rax
  void *v314; // rdi
  HANDLE v315; // rax
  void *v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  HANDLE v323; // rax
  _QWORD *v324; // rbx
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  HANDLE v331; // rax
  unsigned __int8 *v332; // r15
  __int64 v333; // rdi
  size_t v334; // rdi
  void *v335; // rax
  void *v336; // rdx
  DirectUI *v337; // rsi
  unsigned __int8 *v338; // r11
  _BYTE *v339; // r10
  int v340; // r8d
  int v341; // r12d
  int v342; // r13d
  int v343; // ebx
  char v344; // r9
  int v345; // eax
  unsigned int v346; // ebx
  unsigned int v347; // r9d
  int v348; // eax
  int v349; // eax
  int v350; // r9d
  size_t v351; // r14
  int v352; // r15d
  _BYTE *v353; // rsi
  unsigned __int8 *v354; // rdi
  int v355; // r11d
  int v356; // r10d
  int v357; // eax
  int v358; // r11d
  int v359; // ebx
  int v360; // r10d
  unsigned int v361; // r8d
  int v362; // ebx
  unsigned int v363; // r8d
  int v364; // ebx
  int v365; // r8d
  unsigned int v366; // ebx
  int v367; // r8d
  int v368; // ebx
  int v369; // r8d
  unsigned int v370; // ebx
  int v371; // ecx
  int v372; // ebx
  unsigned int v373; // r9d
  int v374; // ebx
  int v375; // r9d
  int v376; // ebx
  int v377; // r9d
  unsigned int v378; // ebx
  int v379; // r9d
  int v380; // ebx
  int v381; // r9d
  unsigned int v382; // ebx
  int v383; // r9d
  int v384; // ecx
  size_t i; // rax
  int v386; // edi
  unsigned int v387; // r9d
  int *v388; // r15
  HANDLE v389; // rax
  int v390; // r13d
  int v391; // edi
  int v392; // r11d
  int v393; // r9d
  unsigned int v394; // r11d
  SIZE_T v395; // r14
  int v396; // r11d
  int v397; // r9d
  unsigned int v398; // r9d
  void *v399; // r10
  void *v400; // rbx
  void *v401; // r15
  unsigned int v402; // r12d
  size_t v403; // r9
  void *v404; // r11
  int *v405; // r9
  unsigned __int64 v406; // r11
  int v407; // eax
  unsigned __int64 v408; // r9
  unsigned int v409; // r10d
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  _QWORD *v425; // rsi
  void *v426; // rbx
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  int v435; // r9d
  int *v436; // rax
  LPVOID v437; // rcx
  unsigned int v438; // r10d
  int v439; // eax
  int v440; // r9d
  int v441; // r9d
  _QWORD *v442; // rax
  LPVOID v443; // rcx
  unsigned int v444; // r10d
  int v445; // eax
  int v446; // r9d
  int v447; // r9d
  _DWORD *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r10d
  LPVOID v453; // r11
  unsigned int *v454; // rcx
  unsigned int v455; // ebx
  int v456; // r9d
  int v457; // r9d
  unsigned int *v458; // rax
  unsigned int v459; // ebx
  unsigned int *v460; // rcx
  unsigned int v461; // esi
  unsigned int v462; // r10d
  const void *v463; // r11
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  int v467; // ecx
  int *v468; // r10
  unsigned __int64 v469; // r10
  int v470; // eax
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // ebx
  _DWORD *v474; // r10
  void *v475; // rcx
  int *v476; // r10
  unsigned __int64 v477; // r10
  int v478; // eax
  unsigned int v479; // r9d
  int v480; // r11d
  int v481; // ebx
  unsigned int *v482; // r10
  void *v483; // rcx
  int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  int v488; // r11d
  _DWORD *v489; // r10
  _QWORD *v490; // rax
  unsigned int v491; // ecx
  unsigned int v492; // r9d
  unsigned __int8 *v493; // r13
  unsigned int v494; // r12d
  _QWORD *v495; // r14
  int v496; // ebx
  unsigned int v497; // eax
  unsigned int v498; // ebx
  HANDLE v499; // rax
  char *v500; // rax
  char *v501; // rsi
  size_t v502; // rcx
  HANDLE v503; // rax
  int v504; // ebx
  _QWORD *v505; // r15
  int v506; // ebx
  size_t v507; // rsi
  _BYTE *v508; // rax
  char *v509; // r12
  unsigned __int8 v510; // dl
  size_t v511; // rcx
  int v512; // ebx
  unsigned __int8 *v513; // r8
  _BYTE *v514; // r9
  signed int v515; // r11d
  signed int v516; // eax
  int v517; // ebx
  int v518; // r13d
  char v519; // r10
  void *v520; // rcx
  int v521; // r8d
  unsigned int v522; // ebx
  int v523; // ecx
  int v524; // eax
  size_t v525; // r13
  int v526; // ecx
  unsigned __int8 *v527; // rsi
  int v528; // r14d
  _BYTE *v529; // r12
  int v530; // r15d
  int v531; // r8d
  int v532; // edx
  int v533; // edi
  int v534; // r10d
  int v535; // r9d
  int v536; // eax
  int v537; // r10d
  int v538; // r9d
  int v539; // ebx
  int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  unsigned int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  int v549; // ebx
  int v550; // r11d
  unsigned int v551; // ebx
  unsigned int v552; // r11d
  int v553; // ebx
  int v554; // r11d
  int v555; // ebx
  int v556; // r11d
  int v557; // ebx
  int v558; // r11d
  int v559; // ebx
  int v560; // r11d
  unsigned int v561; // ebx
  int v562; // eax
  int v563; // eax
  unsigned int v564; // ebx
  HANDLE v565; // rax
  _DWORD *v566; // rax
  _DWORD *v567; // rsi
  HANDLE v568; // rax
  void *v569; // rax
  HANDLE v570; // rax
  _OWORD *v571; // rax
  HANDLE v572; // rax
  _QWORD *v573; // rax
  void *v574; // r12
  HANDLE v575; // rax
  void *v576; // r12
  HANDLE v577; // rax
  void *v578; // r12
  HANDLE v579; // rax
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  void *v587; // rsi
  HANDLE v588; // rax
  HANDLE v589; // rax
  const void **v590; // rsi
  int v591; // ebx
  unsigned int v592; // eax
  unsigned int v593; // ebx
  HANDLE v594; // rax
  _DWORD *v595; // rax
  void *v596; // r15
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  void *v600; // rcx
  int v601; // eax
  HANDLE v602; // rax
  int v603; // eax
  int v604; // ecx
  unsigned int v605; // eax
  int v606; // eax
  unsigned int v607; // r9d
  unsigned int v608; // ebx
  HANDLE v609; // rax
  unsigned int *v610; // rax
  unsigned int *v611; // r15
  unsigned int *v612; // rcx
  int v613; // esi
  unsigned int v614; // r15d
  int v615; // esi
  unsigned __int8 *v616; // rax
  unsigned int *v617; // rcx
  int v618; // esi
  unsigned int v619; // r15d
  int v620; // r9d
  int v621; // esi
  void *v622; // rax
  int v623; // r10d
  int v624; // eax
  int v625; // r11d
  unsigned int v626; // eax
  signed int v627; // eax
  unsigned int v628; // r9d
  FARPROC v629; // rax
  int v630; // eax
  int v631; // ebx
  SIZE_T v632; // r13
  int v633; // r11d
  int v634; // r9d
  int v635; // r9d
  __int64 v636; // r11
  SIZE_T v637; // r15
  int v638; // r11d
  int v639; // r9d
  int v640; // r9d
  __int64 v641; // r11
  SIZE_T v642; // r12
  int v643; // r11d
  int v644; // r9d
  int v645; // r9d
  HANDLE v646; // rax
  _QWORD *v647; // rax
  _QWORD *v648; // rsi
  void *v649; // rbx
  HANDLE v650; // rax
  void *v651; // rax
  void *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r14
  HANDLE v659; // rax
  void *v660; // r14
  HANDLE v661; // rax
  void *v662; // r14
  HANDLE v663; // rax
  HANDLE v664; // rax
  _QWORD *v665; // rsi
  void *v666; // r15
  HANDLE v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  HANDLE v672; // rax
  int *v673; // rsi
  unsigned __int8 *v674; // rbx
  __int64 v675; // r15
  unsigned __int64 v676; // r15
  void *v677; // rax
  void *v678; // rdx
  DirectUI *v679; // r12
  unsigned __int8 *v680; // r11
  _BYTE *v681; // r10
  int v682; // r8d
  int v683; // r13d
  int v684; // esi
  int v685; // r9d
  char v686; // di
  int v687; // eax
  unsigned int v688; // ebx
  unsigned int v689; // r9d
  int v690; // eax
  int v691; // eax
  int v692; // r9d
  unsigned __int64 v693; // r13
  _BYTE *v694; // r12
  int v695; // r14d
  int v696; // edi
  unsigned __int8 *v697; // r15
  int v698; // r11d
  int v699; // r10d
  int v700; // eax
  int v701; // r11d
  int v702; // ebx
  int v703; // r10d
  unsigned int v704; // r8d
  int v705; // ebx
  unsigned int v706; // r8d
  int v707; // ebx
  int v708; // r8d
  unsigned int v709; // ebx
  int v710; // r8d
  int v711; // ebx
  int v712; // r8d
  unsigned int v713; // ebx
  int v714; // ecx
  int v715; // ebx
  unsigned int v716; // r9d
  int v717; // ebx
  int v718; // r9d
  int v719; // ebx
  int v720; // r9d
  unsigned int v721; // r8d
  int v722; // r9d
  int v723; // r8d
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r9d
  int v727; // ecx
  unsigned __int64 k; // rax
  int v729; // ebx
  unsigned int v730; // r9d
  int *v731; // r13
  HANDLE v732; // rax
  int v733; // ebx
  int v734; // r9d
  SIZE_T v735; // r12
  int v736; // r9d
  unsigned int v737; // r9d
  void *v738; // r10
  void *v739; // rsi
  void *v740; // r13
  void *v741; // r9
  void *v742; // r11
  int *v743; // r9
  unsigned __int64 v744; // r11
  int v745; // eax
  unsigned __int64 v746; // r9
  unsigned int v747; // r10d
  HANDLE v748; // rax
  void *v749; // rsi
  HANDLE v750; // rax
  _QWORD *v751; // rsi
  void *v752; // r15
  HANDLE v753; // rax
  void *v754; // r15
  HANDLE v755; // rax
  void *v756; // r15
  HANDLE v757; // rax
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  void *v761; // rsi
  HANDLE v762; // rax
  void *v763; // rsi
  HANDLE v764; // rax
  void *v765; // rsi
  HANDLE v766; // rax
  void *v767; // rsi
  HANDLE v768; // rax
  HANDLE v769; // rax
  void *v770; // rsi
  HANDLE v771; // rax
  unsigned int *v772; // rbx
  unsigned int v773; // r9d
  int v774; // r10d
  __int64 v775; // r11
  int *v776; // rax
  int v777; // r9d
  int v778; // r9d
  _QWORD *v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  HANDLE v784; // rax
  HANDLE v785; // rax
  int v786; // ebx
  SIZE_T v788; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v790; // [rsp+48h] [rbp-C0h]
  __int64 v791; // [rsp+50h] [rbp-B8h]
  LPVOID v792; // [rsp+58h] [rbp-B0h] BYREF
  size_t v793; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  size_t v795; // [rsp+70h] [rbp-98h] BYREF
  int v796; // [rsp+78h] [rbp-90h]
  int v797; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v798; // [rsp+80h] [rbp-88h]
  unsigned int v799; // [rsp+84h] [rbp-84h]
  int v800; // [rsp+88h] [rbp-80h]
  int v801; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v802; // [rsp+90h] [rbp-78h]
  unsigned int v803; // [rsp+94h] [rbp-74h]
  size_t v804; // [rsp+98h] [rbp-70h] BYREF
  void *v805; // [rsp+A0h] [rbp-68h]
  int v806; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v807; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v808; // [rsp+B8h] [rbp-50h]
  unsigned int v809; // [rsp+BCh] [rbp-4Ch]
  int v810; // [rsp+C0h] [rbp-48h]
  void *v811; // [rsp+C8h] [rbp-40h] BYREF
  void *v812; // [rsp+D0h] [rbp-38h] BYREF
  void *v813; // [rsp+D8h] [rbp-30h] BYREF
  int v814; // [rsp+E0h] [rbp-28h]
  unsigned int v815; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v816; // [rsp+E8h] [rbp-20h] BYREF
  void *v817; // [rsp+F0h] [rbp-18h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v819; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v820; // [rsp+108h] [rbp+0h]
  LPVOID v821; // [rsp+110h] [rbp+8h]
  LPVOID v822; // [rsp+118h] [rbp+10h]
  int v823; // [rsp+120h] [rbp+18h]
  int v824; // [rsp+124h] [rbp+1Ch]
  int v825; // [rsp+128h] [rbp+20h]
  unsigned int v826; // [rsp+12Ch] [rbp+24h]
  unsigned int v827; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v828; // [rsp+134h] [rbp+2Ch]
  int v829; // [rsp+138h] [rbp+30h]
  int v830; // [rsp+140h] [rbp+38h]
  int v831; // [rsp+148h] [rbp+40h]
  int v832; // [rsp+14Ch] [rbp+44h]
  int v833; // [rsp+150h] [rbp+48h]
  int v834; // [rsp+154h] [rbp+4Ch]
  unsigned int v835; // [rsp+158h] [rbp+50h]
  LPVOID v836; // [rsp+160h] [rbp+58h]
  unsigned int v837; // [rsp+168h] [rbp+60h] BYREF
  int v838; // [rsp+16Ch] [rbp+64h]
  int v839; // [rsp+170h] [rbp+68h]
  unsigned int v840; // [rsp+174h] [rbp+6Ch]
  int v841; // [rsp+178h] [rbp+70h]
  DirectUI *v842; // [rsp+180h] [rbp+78h]
  DirectUI *v843; // [rsp+188h] [rbp+80h]
  unsigned int v844; // [rsp+190h] [rbp+88h]
  unsigned int v845; // [rsp+194h] [rbp+8Ch]
  unsigned __int64 v846; // [rsp+198h] [rbp+90h]
  LPVOID v847; // [rsp+1A0h] [rbp+98h]
  int v848; // [rsp+1A8h] [rbp+A0h]
  int v849; // [rsp+1ACh] [rbp+A4h]
  unsigned int v850; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v851; // [rsp+1B4h] [rbp+ACh]
  unsigned int v852; // [rsp+1B8h] [rbp+B0h]
  int v853; // [rsp+1BCh] [rbp+B4h]
  unsigned int v854; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v855; // [rsp+1C4h] [rbp+BCh]
  LPVOID v856; // [rsp+1C8h] [rbp+C0h]
  LPVOID v857; // [rsp+1D0h] [rbp+C8h]
  int v858; // [rsp+1D8h] [rbp+D0h]
  int v859; // [rsp+1DCh] [rbp+D4h]
  int v860; // [rsp+1E0h] [rbp+D8h]
  int v861; // [rsp+1E8h] [rbp+E0h]
  unsigned int v862; // [rsp+1F0h] [rbp+E8h]
  int v863; // [rsp+1F8h] [rbp+F0h]
  int v864; // [rsp+200h] [rbp+F8h]
  int v865; // [rsp+204h] [rbp+FCh]
  unsigned int v866; // [rsp+208h] [rbp+100h]
  int v867; // [rsp+20Ch] [rbp+104h]
  LPVOID v868; // [rsp+210h] [rbp+108h]
  int v869; // [rsp+218h] [rbp+110h]
  int v870; // [rsp+21Ch] [rbp+114h]
  LPVOID v871; // [rsp+220h] [rbp+118h]
  int v872; // [rsp+228h] [rbp+120h]
  int *v873; // [rsp+230h] [rbp+128h] BYREF
  int v874; // [rsp+238h] [rbp+130h]
  unsigned int v875; // [rsp+23Ch] [rbp+134h]
  int v876; // [rsp+240h] [rbp+138h]
  int v877; // [rsp+244h] [rbp+13Ch]
  int v878; // [rsp+248h] [rbp+140h]
  int v879; // [rsp+250h] [rbp+148h]
  int v880; // [rsp+254h] [rbp+14Ch]
  int v881; // [rsp+258h] [rbp+150h]
  unsigned __int64 v882; // [rsp+260h] [rbp+158h]
  unsigned __int64 v883; // [rsp+268h] [rbp+160h]
  size_t v884; // [rsp+270h] [rbp+168h]
  void *v885; // [rsp+278h] [rbp+170h]
  unsigned __int64 v886; // [rsp+280h] [rbp+178h]
  size_t v887; // [rsp+288h] [rbp+180h]
  size_t Size; // [rsp+290h] [rbp+188h]
  unsigned __int64 v889; // [rsp+298h] [rbp+190h]
  size_t v890; // [rsp+2A0h] [rbp+198h]
  size_t v891; // [rsp+2A8h] [rbp+1A0h]
  void *Src; // [rsp+2B0h] [rbp+1A8h]
  void *v893; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v894; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v895; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v896; // [rsp+2D0h] [rbp+1C8h]
  __int64 v897; // [rsp+2D8h] [rbp+1D0h]
  int v898; // [rsp+2E0h] [rbp+1D8h]
  __int64 v899; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int8 *v900; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v901; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int v903; // [rsp+308h] [rbp+200h]
  int *v904; // [rsp+310h] [rbp+208h]
  _QWORD *v905; // [rsp+318h] [rbp+210h]
  _DWORD *v906; // [rsp+320h] [rbp+218h]
  LPVOID v907; // [rsp+328h] [rbp+220h]
  unsigned int *v908; // [rsp+330h] [rbp+228h]
  _DWORD *v909; // [rsp+338h] [rbp+230h]
  __int64 v910; // [rsp+340h] [rbp+238h]
  void *v911; // [rsp+348h] [rbp+240h]
  void *v912; // [rsp+350h] [rbp+248h]
  unsigned __int64 v913; // [rsp+358h] [rbp+250h]
  unsigned __int64 v914; // [rsp+360h] [rbp+258h]
  unsigned __int8 *v915; // [rsp+368h] [rbp+260h]
  unsigned __int8 *v916; // [rsp+370h] [rbp+268h]
  __int64 *v917; // [rsp+378h] [rbp+270h]
  __int64 v918; // [rsp+380h] [rbp+278h]
  unsigned __int8 *v919; // [rsp+388h] [rbp+280h]
  __int64 v920; // [rsp+390h] [rbp+288h]
  unsigned __int8 *v921; // [rsp+398h] [rbp+290h]
  void *v922; // [rsp+3A0h] [rbp+298h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A0h] BYREF
  unsigned int v924; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v925[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v926; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v927; // [rsp+3CCh] [rbp+2C4h]
  int v928; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v929[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v930; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v931; // [rsp+3ECh] [rbp+2E4h]
  int v932; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v933; // [rsp+3F8h] [rbp+2F0h]
  __int64 v934; // [rsp+400h] [rbp+2F8h]
  int *v935; // [rsp+408h] [rbp+300h]
  void *v936; // [rsp+410h] [rbp+308h] BYREF
  void *j; // [rsp+418h] [rbp+310h] BYREF
  __int64 v938; // [rsp+420h] [rbp+318h]

  v849 = 0;
  v873 = 0LL;
  v848 = 0;
  v813 = 0LL;
  v841 = 0;
  v845 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v813, (__int64)v1);
  v885 = v813;
  if ( !v813 )
  {
    v2 = -2147024882;
LABEL_3:
    v3 = v832;
    goto LABEL_4;
  }
  v853 = 0;
  v793 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v820 = 0LL;
  v5 = 0LL;
  v821 = 0LL;
  Src = &unk_180554700;
  v823 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v824 = -1;
  v8 = 0LL;
  v9 = (unsigned __int8 *)v7;
  v2 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v788) = -1073741801;
    goto LABEL_30;
  }
  memcpy_0(v7, Src, Size);
  v10 = (unsigned int)Size;
  v4 = v9;
  v790 = v9;
  v893 = &unk_180554658;
  v884 = 8LL;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v8 = 0LL;
  v13 = v12;
  if ( !v12 )
  {
    LODWORD(v788) = -1073741801;
    goto LABEL_30;
  }
  memcpy_0(v12, v893, v884);
  v14 = v884;
  v5 = v13;
  j = v13;
  v889 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, (int *)&v936);
  v16 = v810;
  v2 = v15;
  LODWORD(v788) = v15;
  if ( v15 >= 0 )
    v16 = (int)v936;
  v810 = v16;
  if ( v15 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(0, v16, (int *)&dwBytes);
  v2 = v17 | 0x10000000;
  LODWORD(v788) = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_29;
  v18 = RtlUIntAdd(4u, v10, (int *)&v936);
  LODWORD(v788) = v18;
  v2 = v18;
  if ( v18 >= 0 )
    v19 = (int)v936;
  v810 = v19;
  if ( v18 < 0 )
    goto LABEL_29;
  v20 = RtlUIntAdd(dwBytes, v19, (int *)&dwBytes);
  v2 = v21 | v20;
  LODWORD(v788) = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_29;
  v22 = RtlUIntAdd(4u, v14, (int *)&v936);
  LODWORD(v788) = v22;
  v2 = v22;
  if ( v22 >= 0 )
    v23 = (int)v936;
  v810 = v23;
  if ( v22 < 0 )
    goto LABEL_29;
  v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
  v2 = v25 | v24;
  LODWORD(v788) = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_29;
  v26 = RtlUIntAdd(4u, 8, (int *)&v936);
  LODWORD(v788) = v26;
  v2 = v26;
  if ( v26 >= 0 )
    v27 = (int)v936;
  v810 = v27;
  if ( v26 < 0 )
    goto LABEL_29;
  v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
  v2 = v30 | v28;
  LODWORD(v788) = v30 | v28;
  if ( (v30 | v28) < 0 )
    goto LABEL_29;
  v31 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v29, &pcchLength);
  v8 = 0LL;
  if ( v31 < 0 )
  {
LABEL_27:
    v2 = -1073741762;
LABEL_28:
    LODWORD(v788) = v2;
    goto LABEL_29;
  }
  v65 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v936);
  LODWORD(v788) = v65;
  v2 = v65;
  if ( v65 >= 0 )
    v66 = (int)v936;
  v810 = v66;
  if ( v65 < 0 )
    goto LABEL_29;
  v67 = RtlUIntAdd(dwBytes, v66, (int *)&dwBytes);
  v2 = v67 | 0x10000000;
  LODWORD(v788) = v67 | 0x10000000;
  if ( v67 < 0 )
    goto LABEL_29;
  v68 = RtlUIntAdd(4u, 4, (int *)&v936);
  LODWORD(v788) = v68;
  v2 = v68;
  if ( v68 >= 0 )
    v69 = (int)v936;
  v810 = v69;
  if ( v68 < 0 )
    goto LABEL_29;
  v70 = RtlUIntAdd(dwBytes, v69, (int *)&dwBytes);
  v2 = v71 | v70;
  LODWORD(v788) = v71 | v70;
  if ( (v71 | v70) < 0 )
    goto LABEL_29;
  v72 = RtlUIntAdd(4u, 4, (int *)&v936);
  LODWORD(v788) = v72;
  v2 = v72;
  if ( v72 >= 0 )
    v73 = (int)v936;
  v810 = v73;
  if ( v72 < 0 )
    goto LABEL_29;
  v74 = RtlUIntAdd(dwBytes, v73, (int *)&dwBytes);
  v2 = v75 | v74;
  LODWORD(v788) = v75 | v74;
  if ( (v75 | v74) < 0 )
    goto LABEL_29;
  HIDWORD(v793) = dwBytes;
  v76 = dwBytes;
  v77 = GetProcessHeap();
  v78 = HeapAlloc(v77, 8u, v76);
  v8 = 0LL;
  if ( !v78 )
  {
    v2 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v78;
  LODWORD(v793) = 0;
  v863 = 0;
  v2 = RtlULongLongAdd((unsigned __int64)v78, 4LL, (__int64 *)&v812);
  LODWORD(v788) = v2;
  if ( v2 < 0 )
    goto LABEL_29;
  if ( v79 + 2 > (unsigned int *)((char *)v79 + HIDWORD(v793)) )
  {
LABEL_74:
    v2 = -1073741789;
    goto LABEL_28;
  }
  v81 = v812;
  *v79 = v80;
  *v81 = v863;
  v82 = v793 + 1;
  LODWORD(v793) = v793 + 1;
  if ( (_DWORD)v10 )
  {
    if ( lpMem == v8 )
    {
      v83 = RtlUIntAdd(v80, v10, (int *)&v936);
      v84 = v839;
      v2 = v83;
      LODWORD(v788) = v83;
      if ( v83 >= 0 )
        v84 = (int)v936;
      v839 = v84;
      if ( v83 >= 0 )
      {
        LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v84, (int *)&v793 + 1);
        v2 = v788;
        if ( (v788 & 0x80000000) == 0LL )
        {
          LODWORD(v793) = v793 + 1;
          goto LABEL_94;
        }
      }
    }
    else
    {
      v85 = (int *)lpMem;
      v795 = (size_t)lpMem;
      if ( v82 )
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4u, *v85, (int *)&v936);
          LODWORD(v788) = v86;
          v2 = v86;
          if ( v86 >= 0 )
            v88 = (unsigned int)v936;
          v839 = v88;
          if ( v86 < 0 )
            break;
          LODWORD(v788) = RtlULongLongAdd(v87, v88, (__int64 *)&v795);
          v2 = v788;
          if ( (v788 & 0x80000000) != 0LL )
            break;
          v85 = (int *)v795;
          if ( v89 + 1 >= (unsigned int)v793 )
            goto LABEL_89;
        }
      }
      else
      {
LABEL_89:
        LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v85, 4LL, (__int64 *)&v812);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          goto LABEL_93;
        if ( (char *)v90 + v10 + 4 > (char *)lpMem + HIDWORD(v793) )
          goto LABEL_74;
        v91 = v812;
        *v90 = v10;
        memcpy_0(v91, v9, v10);
        LODWORD(v793) = v793 + 1;
      }
      v8 = 0LL;
    }
  }
  else
  {
    v2 = -1073741811;
    LODWORD(v788) = -1073741811;
  }
LABEL_93:
  if ( v2 < 0 )
    goto LABEL_29;
LABEL_94:
  if ( !v14 )
  {
    v2 = -1073741811;
    LODWORD(v788) = -1073741811;
    goto LABEL_112;
  }
  if ( lpMem != v8 )
  {
    v95 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v793 > (unsigned int)v8 )
    {
      while ( 1 )
      {
        v96 = RtlUIntAdd(4u, *v95, (int *)&v936);
        LODWORD(v788) = v96;
        v2 = v96;
        if ( v96 >= 0 )
          v99 = (unsigned int)v936;
        v838 = v99;
        if ( v96 < 0 )
          break;
        LODWORD(v788) = RtlULongLongAdd(v98, v99, (__int64 *)&v795);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          goto LABEL_111;
        v95 = (int *)v795;
        if ( v100 + 1 >= (unsigned int)v793 )
          goto LABEL_108;
      }
      v8 = 0LL;
      v92 = v97;
      goto LABEL_113;
    }
LABEL_108:
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&v812);
    v2 = v788;
    if ( (v788 & 0x80000000) == 0LL )
    {
      if ( (char *)v101 + v14 + 4 > (char *)lpMem + HIDWORD(v793) )
        goto LABEL_74;
      v102 = v812;
      *v101 = v14;
      memcpy_0(v102, v13, v14);
      LODWORD(v793) = v793 + 1;
LABEL_111:
      v8 = 0LL;
    }
LABEL_112:
    v92 = 4LL;
    goto LABEL_113;
  }
  v92 = 4LL;
  v93 = RtlUIntAdd(4u, v14, (int *)&v936);
  v94 = v838;
  v2 = v93;
  LODWORD(v788) = v93;
  if ( v93 >= 0 )
    v94 = (int)v936;
  v838 = v94;
  if ( v93 >= 0 )
  {
    LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v94, (int *)&v793 + 1);
    v2 = v788;
    if ( (v788 & 0x80000000) == 0LL )
    {
      LODWORD(v793) = v793 + 1;
      goto LABEL_114;
    }
  }
LABEL_113:
  if ( v2 < 0 )
    goto LABEL_29;
LABEL_114:
  v894 = v889;
  if ( lpMem == v8 )
  {
    v103 = RtlUIntAdd(v92, 8, (int *)&v936);
    v104 = v835;
    v2 = v103;
    LODWORD(v788) = v103;
    if ( v103 >= 0 )
      v104 = (unsigned int)v936;
    v835 = v104;
    if ( v103 >= 0 )
    {
      LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v104, (int *)&v793 + 1);
      v2 = v788;
      if ( (v788 & 0x80000000) == 0LL )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_133;
      }
    }
  }
  else
  {
    v105 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v793 <= (unsigned int)v8 )
    {
LABEL_128:
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v105, v92, (__int64 *)&v812);
      v2 = v788;
      if ( (v788 & 0x80000000) == 0LL )
      {
        if ( v110 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
          goto LABEL_74;
        v111 = v812;
        *v110 = 8;
        *v111 = v894;
        LODWORD(v793) = v793 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v106 = RtlUIntAdd(v92, *v105, (int *)&v936);
        LODWORD(v788) = v106;
        v2 = v106;
        if ( v106 >= 0 )
          v108 = (unsigned int)v936;
        v835 = v108;
        if ( v106 < 0 )
          break;
        LODWORD(v788) = RtlULongLongAdd(v107, v108, (__int64 *)&v795);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          break;
        v105 = (int *)v795;
        if ( v109 + 1 >= (unsigned int)v793 )
          goto LABEL_128;
      }
      v8 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_29;
LABEL_133:
  v112 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v104, &v795);
  v8 = 0LL;
  if ( v112 < 0 )
    goto LABEL_27;
  LODWORD(v788) = RtlULongLongAdd(v795, 1LL, (__int64 *)&v795);
  v2 = v788;
  if ( (v788 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v795 )
    {
      if ( lpMem == v8 )
      {
        v113 = RtlUIntAdd(v92, 2 * (int)v795, (int *)&v936);
        v114 = v834;
        v2 = v113;
        LODWORD(v788) = v113;
        if ( v113 >= 0 )
          v114 = (int)v936;
        v834 = v114;
        if ( v113 >= 0 )
        {
          LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v114, (int *)&v793 + 1);
          v2 = v788;
          if ( (v788 & 0x80000000) == 0LL )
          {
            LODWORD(v793) = v793 + 1;
            v2 = v115;
            LODWORD(v788) = v115;
          }
        }
      }
      else
      {
        v116 = (int)v8;
        v117 = (int *)lpMem;
        v795 = (size_t)lpMem;
        if ( (unsigned int)v793 <= (unsigned int)v8 )
        {
LABEL_148:
          LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v117, v92, (__int64 *)&v812);
          v2 = v788;
          if ( (v788 & 0x80000000) == 0LL )
          {
            if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v793) )
            {
              v123 = v812;
              *v121 = v122;
              memcpy_0(v123, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v122);
              LODWORD(v793) = v793 + 1;
            }
            else
            {
              v2 = -1073741789;
              LODWORD(v788) = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v118 = RtlUIntAdd(v92, *v117, (int *)&v936);
            LODWORD(v788) = v118;
            v2 = v118;
            if ( v118 >= 0 )
              v120 = (unsigned int)v936;
            v834 = v120;
            if ( v118 < 0 )
              break;
            LODWORD(v788) = RtlULongLongAdd(v119, v120, (__int64 *)&v795);
            v2 = v788;
            if ( (v788 & 0x80000000) != 0LL )
              break;
            v117 = (int *)v795;
            if ( ++v116 >= (unsigned int)v793 )
              goto LABEL_148;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v788) = -1073741811;
    }
    v8 = 0LL;
  }
  if ( v2 < 0 )
  {
LABEL_29:
    v4 = v9;
    goto LABEL_30;
  }
  v861 = v841;
  if ( lpMem == v8 )
  {
    v124 = RtlUIntAdd(v92, v92, (int *)&v936);
    v125 = v833;
    v2 = v124;
    LODWORD(v788) = v124;
    if ( v124 >= 0 )
      v125 = (int)v936;
    v833 = v125;
    if ( v124 >= 0 )
    {
      LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v125, (int *)&v793 + 1);
      v2 = v788;
      if ( (v788 & 0x80000000) == 0LL )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_173;
      }
    }
  }
  else
  {
    v126 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v793 <= (unsigned int)v8 )
    {
LABEL_167:
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v126, v92, (__int64 *)&v812);
      v2 = v788;
      if ( (v788 & 0x80000000) == 0LL )
      {
        if ( v131 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
          goto LABEL_169;
        v132 = v812;
        *v131 = v92;
        *v132 = v861;
        LODWORD(v793) = v793 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v127 = RtlUIntAdd(v92, *v126, (int *)&v936);
        LODWORD(v788) = v127;
        v2 = v127;
        if ( v127 >= 0 )
          v129 = (unsigned int)v936;
        v833 = v129;
        if ( v127 < 0 )
          break;
        LODWORD(v788) = RtlULongLongAdd(v128, v129, (__int64 *)&v795);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          break;
        v126 = (int *)v795;
        if ( v130 + 1 >= (unsigned int)v793 )
          goto LABEL_167;
      }
      v8 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_29;
LABEL_173:
  v830 = v92;
  if ( lpMem != v8 )
  {
    v135 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v793 > (unsigned int)v8 )
    {
      while ( 1 )
      {
        v136 = RtlUIntAdd(v92, *v135, (int *)&v936);
        LODWORD(v788) = v136;
        v2 = v136;
        if ( v136 >= 0 )
          v138 = (unsigned int)v936;
        v831 = v138;
        if ( v136 < 0 )
          break;
        LODWORD(v788) = RtlULongLongAdd(v137, v138, (__int64 *)&v795);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          break;
        v135 = (int *)v795;
        if ( v139 + 1 >= (unsigned int)v793 )
          goto LABEL_185;
      }
      v8 = 0LL;
      goto LABEL_189;
    }
LABEL_185:
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v135, v92, (__int64 *)&v812);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_189;
    if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v793)) )
    {
      v141 = v812;
      *v140 = v92;
      *v141 = v830;
      LODWORD(v793) = v793 + 1;
      goto LABEL_189;
    }
LABEL_169:
    v2 = -1073741789;
    LODWORD(v788) = -1073741789;
    goto LABEL_29;
  }
  v133 = RtlUIntAdd(v92, v92, (int *)&v936);
  v134 = v831;
  v2 = v133;
  LODWORD(v788) = v133;
  if ( v133 >= 0 )
    v134 = (int)v936;
  v831 = v134;
  if ( v133 >= 0 )
  {
    LODWORD(v788) = RtlUIntAdd(HIDWORD(v793), v134, (int *)&v793 + 1);
    v2 = v788;
    if ( (v788 & 0x80000000) == 0LL )
    {
      LODWORD(v793) = v793 + 1;
      goto LABEL_190;
    }
  }
LABEL_189:
  if ( v2 < 0 )
    goto LABEL_29;
LABEL_190:
  v142 = RtlUIntAdd(v92, v92, (int *)&v936);
  v144 = v814;
  v2 = v142;
  LODWORD(v788) = v142;
  if ( v142 >= 0 )
    v144 = (int)v936;
  v814 = v144;
  if ( v142 < 0 )
    goto LABEL_215;
  LODWORD(dwBytes) = v144;
  v145 = RtlUIntAdd(v143, 8, (int *)&v936);
  LODWORD(v788) = v145;
  v147 = v146;
  v2 = v145;
  if ( v145 >= 0 )
    v147 = (int)v936;
  v814 = v147;
  if ( v145 < 0 )
  {
LABEL_215:
    v8 = 0LL;
LABEL_216:
    v157 = v830;
    goto LABEL_217;
  }
  v148 = RtlUIntAdd(v146, v147, (int *)&dwBytes);
  v8 = 0LL;
  LODWORD(v788) = v148;
  v2 = v148;
  if ( v148 < 0 )
    goto LABEL_216;
  v149 = RtlUIntAdd(v92, v92, (int *)&v936);
  LODWORD(v788) = v149;
  v2 = v149;
  if ( v149 >= 0 )
    v150 = (int)v936;
  v814 = v150;
  if ( v149 < 0 )
    goto LABEL_216;
  LODWORD(v788) = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
    goto LABEL_216;
  v151 = RtlUIntAdd(v92, v92, (int *)&v936);
  LODWORD(v788) = v151;
  v2 = v151;
  if ( v151 >= 0 )
    v152 = (int)v936;
  v814 = v152;
  if ( v151 < 0 )
    goto LABEL_216;
  LODWORD(v788) = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
    goto LABEL_216;
  v153 = RtlUIntAdd(v92, v92, (int *)&v936);
  LODWORD(v788) = v153;
  v2 = v153;
  if ( v153 >= 0 )
    v154 = (int)v936;
  v814 = v154;
  if ( v153 < 0 )
    goto LABEL_216;
  LODWORD(v788) = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
    goto LABEL_216;
  v155 = RtlUIntAdd(v92, v92, (int *)&v936);
  LODWORD(v788) = v155;
  v2 = v155;
  if ( v155 >= 0 )
    v156 = (int)v936;
  v814 = v156;
  if ( v155 < 0 )
    goto LABEL_216;
  v2 = RtlUIntAdd(dwBytes, v156, (int *)&dwBytes);
  LODWORD(v788) = v2;
  v157 = v830;
  if ( v2 >= 0 )
    v157 = dwBytes;
LABEL_217:
  v806 = v157;
  if ( v2 < 0 )
    goto LABEL_29;
  v158 = v8;
  v819 = v8;
  v159 = (unsigned int)v8;
  v856 = v8;
  v160 = (size_t)v8;
  v795 = (size_t)v8;
  v161 = (int)v8;
  LODWORD(v938) = (_DWORD)v8;
  v836 = v8;
  v808 = (unsigned int)v8;
  v792 = v8;
  v807 = v8;
  v840 = (unsigned int)v8;
  v886 = __rdtsc();
  v815 = 8;
  v162 = RtlUIntAdd(8u, SHIDWORD(v793), (int *)&v815);
  if ( v162 >= 0 )
  {
    v163 = (v815 + 7) & 0xFFFFFFF8;
    if ( v163 >= v815 )
    {
      v815 = (v815 + 7) & 0xFFFFFFF8;
      v164 = v163;
      v165 = GetProcessHeap();
      v166 = (char *)HeapAlloc(v165, 8u, v164);
      v8 = 0LL;
      v167 = v166;
      if ( v166 )
      {
        v936 = v166;
        *(_DWORD *)v166 = v793;
        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, (__int64 *)&v936);
        if ( v162 >= 0 )
        {
          v169 = v936;
          *(_DWORD *)v936 = HIDWORD(v793);
          v162 = RtlULongLongAdd((unsigned __int64)v169, v168, (__int64 *)&v936);
          if ( v162 >= 0 )
          {
            *(_QWORD *)&v167[v815 - 8] = v886;
            memcpy_0(v936, lpMem, HIDWORD(v793));
            v159 = v815;
            v8 = 0LL;
            v158 = (unsigned __int8 *)v167;
            v819 = v167;
            v167 = 0LL;
          }
        }
        if ( v167 )
        {
          v170 = GetProcessHeap();
          HeapFree(v170, 0, v167);
          v8 = 0LL;
        }
      }
      else
      {
        v162 = -1073741801;
      }
    }
    else
    {
      v162 = -1073741675;
    }
  }
  v2 = v162 | 0x10000000;
  LODWORD(v788) = v2;
  if ( v2 < 0 )
    goto LABEL_503;
  v896 = (__int64 *)v8;
  v171 = v8;
  v897 = (__int64)v8;
  v915 = v8;
  v899 = (__int64)v8;
  v868 = v8;
  v895 = (SIZE_T)v8;
  pcchLength = (size_t)v8;
  if ( v158 )
  {
    v173 = v159;
    v822 = (LPVOID)v159;
    if ( v159
      && (v788 = v159 + 8LL,
          v174 = DirectUI::HAlloc((DirectUI *)v788),
          v8 = 0LL,
          dwBytes = (SIZE_T)v174,
          (v175 = v174) != 0LL) )
    {
      v176 = 0;
      v177 = 0LL;
      LOBYTE(v791) = 0;
      if ( v173 )
      {
        do
          v176 ^= v158[v177++];
        while ( v177 < v173 );
        LOBYTE(v791) = v176;
      }
      v936 = (void *)0xC81ECB17B1B54A58LL;
      v178 = -1;
      v802 = 0;
      v798 = -1;
      v179 = v158;
      v180 = v174;
      v181 = 0;
      v182 = 0;
      v183 = 0;
      v184 = v173 & 7;
      if ( (v173 & 7) != 0 )
      {
        v185 = 0;
        v186 = 56;
        do
        {
          v187 = *v179;
          if ( v185 >= 4 )
            v182 |= v187 << v186;
          else
            v183 |= v187 << (v186 - 32);
          ++v185;
          v186 -= 8;
          ++v179;
        }
        while ( v185 < v184 );
        v181 = v183 ^ 0xB17A307A;
        v188 = v182 ^ 0x42F6B18D;
        v802 = v183 ^ 0xB17A307A;
        v189 = 0;
        v798 = v182 ^ 0x42F6B18D;
        if ( (v173 & 7) != 0 )
        {
          do
          {
            if ( v189 >= 4 )
            {
              v188 = __ROL4__(v188, 8);
              *v180 = v188;
            }
            else
            {
              v181 = __ROL4__(v181, 8);
              *v180 = v181;
            }
            ++v189;
            ++v180;
          }
          while ( v189 < v184 );
          v181 = v802;
          v188 = v798;
        }
        v190 = v184 - 4;
        if ( v190 <= 0 )
        {
          v178 = 0;
          v798 = 0;
          if ( v190 < 0 )
          {
            v181 = v181 >> (-8 * v190) << (-8 * v190);
            v802 = v181;
          }
        }
        else
        {
          v178 = v188 >> (8 * (4 - v190)) << (8 * (4 - v190));
          v798 = v178;
        }
      }
      v191 = v173 >> 3;
      if ( v173 >> 3 )
      {
        v192 = v180 + 7;
        v193 = WORD2(v936);
        v194 = v179 + 2;
        v195 = HIWORD(HIDWORD(v936));
        do
        {
          v196 = *(v194 - 1) | (*(v194 - 2) << 8);
          v197 = v194[2] << 8;
          v198 = *v194;
          v194 += 8;
          v199 = *(v194 - 7) | ((v198 | (v196 << 8)) << 8);
          v200 = *(v194 - 3) | ((*(v194 - 4) | ((*(v194 - 5) | v197) << 8)) << 8);
          v201 = v200 ^ v178;
          v202 = HIDWORD(v936) ^ v181 ^ v199 ^ (v201 - 19032);
          v203 = (__ROR4__(v202, 7) + WORD1(v936) * __ROR4__(v181 ^ v199 ^ (v201 - 19032), 15)) ^ v201;
          v204 = (v193 * __ROR4__(v203 - 1313519016, 9) - __ROR4__(v203, 10)) ^ v202;
          v205 = (__ROL4__(v204, 5) + v195 * __ROL4__(v204 ^ v193, 4)) ^ v203;
          v206 = (HIDWORD(v936) - (v205 ^ 0xB1B54A58)) ^ v204;
          v207 = (WORD1(v936) * (v206 - 19032) - (v206 >> 6)) ^ v205;
          v208 = (19032 * (v193 ^ __ROR4__(v207, 15))) ^ v206;
          v209 = (v193 * (v195 + __ROR4__(~v208, 3))) ^ v207;
          v210 = (v209 - HIDWORD(v936) - 19032) ^ v208;
          v211 = (WORD1(v936) * (v210 ^ v195)) ^ __ROR4__(v210, 10) ^ v209;
          v212 = __ROR4__(v211, 3) ^ (v193 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
          v213 = (19032 * (__ROR4__(v212, 15) - v195)) ^ v211;
          v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - v193, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ v195)) ^ v212;
          v215 = (WORD1(v936) * (v214 - v193) - (v214 >> 13)) ^ v213;
          v216 = __ROR4__(v215, 11) ^ (v193 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
          v217 = (v216 - v195 + 1313519016) ^ v215;
          v218 = (19032 * (v217 ^ WORD1(v936)) - __ROR4__(v217, 7)) ^ v216;
          v219 = (WORD1(v936) * __ROL4__(v218 ^ v195, 4) - __ROR4__(v218, 16)) ^ v217;
          v220 = (__ROR4__(v219, 4) + v193 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
          v221 = __ROR4__(v220, 9) ^ (v195 * __ROR4__(v220 + 1313519016, 4)) ^ v219;
          v222 = (19032 * __ROL4__(HIDWORD(v936) ^ v221, 8) - __ROL4__(v221, 2)) ^ v220;
          v223 = (WORD1(v936) * __ROR4__(HIDWORD(v936) - v222, 11) - __ROR4__(v222, 12)) ^ v221;
          v224 = (v223 >> 8) ^ (v193 * (WORD1(v936) ^ v223)) ^ v222;
          v802 = v183 ^ v224;
          v183 = v199;
          v798 = v223 ^ v224 ^ v182 ^ HIDWORD(v936) ^ 0xB1B54A58;
          v182 = v200;
          *(v192 - 4) = v802;
          v802 = __ROR4__(v802, 8);
          *v192 = v798;
          v192 += 8;
          v798 = __ROR4__(v798, 8);
          *(v192 - 13) = v802;
          v802 = __ROR4__(v802, 8);
          *(v192 - 9) = v798;
          v798 = __ROR4__(v798, 8);
          *(v192 - 14) = v802;
          v802 = __ROR4__(v802, 8);
          *(v192 - 10) = v798;
          v798 = __ROR4__(v798, 8);
          *(v192 - 15) = v802;
          *(v192 - 11) = v798;
          v181 = __ROR4__(v802, 8);
          v178 = __ROR4__(v798, 8);
          v802 = v181;
          v798 = v178;
          --v191;
        }
        while ( v191 );
        v176 = v791;
        v171 = (_QWORD *)pcchLength;
        v173 = (unsigned __int64)v822;
        v175 = (char *)dwBytes;
      }
      *(_QWORD *)&v175[v173] = v176;
      v225 = v788;
      v895 = v788;
      v868 = v175;
      v896 = &qword_180554650;
      v897 = 8LL;
      v915 = (unsigned __int8 *)xmmword_180554660;
      v899 = 160LL;
      v226 = GetProcessHeap();
      v227 = HeapAlloc(v226, 8u, 0x30uLL);
      v8 = 0LL;
      v228 = v227;
      if ( v227 )
      {
        *v227 = v788;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, v225);
        v8 = 0LL;
        if ( !v230 )
          goto LABEL_259;
        *((_QWORD *)v228 + 1) = v230;
        memcpy_0(v230, v175, v225);
        v228[4] = 160;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v232 )
          goto LABEL_259;
        *((_QWORD *)v228 + 3) = v232;
        *v232 = xmmword_180554660[0];
        v232[1] = xmmword_180554660[1];
        v232[2] = xmmword_180554660[2];
        v232[3] = xmmword_180554660[3];
        v232[4] = xmmword_180554660[4];
        v232[5] = xmmword_180554660[5];
        v232[6] = xmmword_180554660[6];
        v232[7] = xmmword_180554660[7];
        v232[8] = xmmword_180554660[8];
        v232[9] = xmmword_180554660[9];
        v228[8] = 8;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 8uLL);
        v8 = 0LL;
        if ( v234 )
        {
          *((_QWORD *)v228 + 5) = v234;
          v171 = v228;
          *v234 = qword_180554650;
          v172 = 0;
          v228 = 0LL;
        }
        else
        {
LABEL_259:
          v172 = -1073741801;
        }
        if ( v228 )
        {
          v235 = (void *)*((_QWORD *)v228 + 1);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v228 + 1) = 0LL;
          }
          v237 = (void *)*((_QWORD *)v228 + 3);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v228 + 3) = 0LL;
          }
          v239 = (void *)*((_QWORD *)v228 + 5);
          if ( v239 )
          {
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v239);
            *((_QWORD *)v228 + 5) = 0LL;
          }
          v241 = GetProcessHeap();
          HeapFree(v241, 0, v228);
          v8 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
      v161 = v938;
      v160 = v795;
      if ( v172 >= 0 )
      {
        v856 = v171;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741823;
    }
    v242 = v868;
    if ( v868 )
    {
      v243 = GetProcessHeap();
      HeapFree(v243, 0, v242);
      v8 = 0LL;
      v868 = 0LL;
    }
    if ( v171 )
    {
      v244 = (void *)v171[1];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v171[1] = 0LL;
      }
      v246 = (void *)v171[3];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v171[3] = 0LL;
      }
      v248 = (void *)v171[5];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v171[5] = 0LL;
      }
      v250 = GetProcessHeap();
      HeapFree(v250, 0, v171);
      v8 = 0LL;
    }
  }
  else
  {
    v172 = -1073741811;
  }
  v2 = v172 | 0x10000000;
  LODWORD(v788) = v2;
  if ( v2 < 0 )
    goto LABEL_503;
  v251 = (const void **)v856;
  LODWORD(dwBytes) = 4;
  v252 = RtlUIntAdd(4u, *(_DWORD *)v856, (int *)&dwBytes);
  if ( v252 < 0
    || (v252 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 4), (int *)&dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v252 < 0) )
  {
    v253 = v829;
  }
  else
  {
    v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 8), (int *)&dwBytes);
    v253 = v829;
    if ( v252 >= 0 )
      v253 = dwBytes;
    v829 = v253;
  }
  if ( v252 >= 0 )
  {
    v254 = v253;
    v255 = GetProcessHeap();
    v256 = HeapAlloc(v255, 8u, v254);
    v8 = 0LL;
    v257 = v256;
    if ( v256 )
    {
      *v256 = *(_DWORD *)v251;
      v936 = v256;
      v252 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (__int64 *)&v936);
      if ( v252 >= 0 )
      {
        memcpy_0(v936, v251[1], *(unsigned int *)v251);
        v258 = RtlULongLongAdd((unsigned __int64)v936, *(unsigned int *)v251, (__int64 *)&v936);
        v8 = 0LL;
        v252 = v258;
        if ( v258 >= 0 )
        {
          v259 = v936;
          *(_DWORD *)v936 = *((_DWORD *)v251 + 4);
          v252 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&v936);
          if ( v252 >= 0 )
          {
            memcpy_0(v936, v251[3], *((unsigned int *)v251 + 4));
            v260 = RtlULongLongAdd((unsigned __int64)v936, *((unsigned int *)v251 + 4), (__int64 *)&v936);
            v8 = 0LL;
            v252 = v260;
            if ( v260 >= 0 )
            {
              v261 = v936;
              *(_DWORD *)v936 = *((_DWORD *)v251 + 8);
              v252 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&v936);
              if ( v252 >= 0 )
              {
                memcpy_0(v936, v251[5], *((unsigned int *)v251 + 8));
                v262 = RtlULongLongAdd((unsigned __int64)v936, *((unsigned int *)v251 + 8), (__int64 *)&v936);
                v8 = 0LL;
                v252 = v262;
                if ( v262 >= 0 )
                {
                  v161 = v829;
                  v160 = (size_t)v257;
                  v795 = (size_t)v257;
                  v257 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v257 )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, v257);
        v8 = 0LL;
      }
    }
    else
    {
      v252 = -1073741801;
    }
  }
  v2 = v252 | 0x10000000;
  LODWORD(v788) = v2;
  if ( v2 < 0 )
    goto LABEL_503;
  v264 = (int)v8;
  v900 = v8;
  v865 = (int)v8;
  v864 = (int)v8;
  v901 = v8;
  v837 = 8;
  v265 = RtlUIntAdd(8u, v806, (int *)&v837);
  v2 = v265 | 0x10000000;
  LODWORD(v788) = v265 | 0x10000000;
  if ( v265 >= 0 )
  {
    v267 = (v837 + 7) & 0xFFFFFFF8;
    if ( v267 >= v837 )
    {
      v850 = (v837 + 7) & 0xFFFFFFF8;
      v268 = RtlUIntAdd(v267, v266, (int *)&v850);
      v269 = v851;
      v2 = v268;
      LODWORD(v788) = v268;
      if ( v268 >= 0 )
        v269 = v850;
      v851 = v269;
    }
    else
    {
      v2 = -1073741675;
      LODWORD(v788) = -1073741675;
    }
    if ( v2 < 0 )
      goto LABEL_503;
    if ( lpMem == v8 || (unsigned int)v793 <= 1 )
      goto LABEL_314;
    v270 = (unsigned int *)lpMem;
    v936 = lpMem;
    do
    {
      v271 = *v270;
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&v936);
      v2 = v788;
      if ( (v788 & 0x80000000) != 0LL )
        goto LABEL_324;
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v936, v271, (__int64 *)&v936);
      v2 = v788;
      if ( (v788 & 0x80000000) != 0LL )
        goto LABEL_324;
      v270 = (unsigned int *)v936;
    }
    while ( v272 == -1 );
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v936, 4LL, (__int64 *)&v936);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
    {
LABEL_324:
      v8 = 0LL;
      goto LABEL_325;
    }
    v274 = (unsigned __int8 *)v936;
    v864 = v273;
    if ( !v273 )
      v274 = 0LL;
    v8 = 0LL;
    v900 = v274;
LABEL_325:
    if ( v2 < 0 )
      goto LABEL_503;
    if ( (unsigned int)v793 <= 2 )
    {
LABEL_314:
      v2 = -1073741811;
      LODWORD(v788) = -1073741811;
    }
    else
    {
      v275 = (unsigned int *)lpMem;
      v936 = lpMem;
      do
      {
        v276 = *v275;
        LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v275, 4LL, (__int64 *)&v936);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          goto LABEL_335;
        LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v936, v276, (__int64 *)&v936);
        v2 = v788;
        if ( (v788 & 0x80000000) != 0LL )
          goto LABEL_335;
        v275 = (unsigned int *)v936;
      }
      while ( (unsigned int)(v278 + 1) < 2 );
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v936, 4LL, (__int64 *)&v936);
      v2 = v788;
      if ( (v788 & 0x80000000) != 0LL )
      {
LABEL_335:
        v8 = 0LL;
        goto LABEL_336;
      }
      v280 = (unsigned __int8 *)v936;
      v281 = v279 == 0;
      v264 = v279;
      v8 = 0LL;
      if ( v281 )
        v280 = 0LL;
      v865 = v264;
      v901 = v280;
LABEL_336:
      if ( v2 < 0 )
        goto LABEL_503;
      LODWORD(dwBytes) = 4;
      LODWORD(v788) = RtlUIntAdd(4u, v277, (int *)&dwBytes);
      v2 = v788;
      if ( (v788 & 0x80000000) != 0LL
        || (LODWORD(v788) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v2 = v788, (v788 & 0x80000000) != 0LL)
        || (LODWORD(v788) = RtlUIntAdd(dwBytes, v282, (int *)&dwBytes), v2 = v788, (v788 & 0x80000000) != 0LL)
        || (LODWORD(v788) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v2 = v788, (v788 & 0x80000000) != 0LL) )
      {
        v283 = v852;
      }
      else
      {
        v2 = RtlUIntAdd(dwBytes, v264, (int *)&dwBytes);
        LODWORD(v788) = v2;
        v283 = v852;
        if ( v2 >= 0 )
          v283 = dwBytes;
        v852 = v283;
      }
      if ( v2 < 0 )
        goto LABEL_503;
      if ( v283 > 0x400000 )
      {
        v2 = -2147418113;
LABEL_502:
        LODWORD(v788) = v2;
        goto LABEL_503;
      }
      v808 = v283;
    }
  }
  if ( v2 < 0 )
    goto LABEL_503;
  v284 = v808;
  v285 = GetProcessHeap();
  v286 = (unsigned int *)HeapAlloc(v285, 8u, v284);
  v8 = 0LL;
  if ( v286 )
  {
    v287 = v286;
    v836 = v286;
    v2 = 0x10000000;
  }
  else
  {
    v287 = (unsigned int *)v836;
    v2 = -805306345;
  }
  LODWORD(v788) = v2;
  if ( v2 < 0 )
    goto LABEL_503;
  if ( !v160 || !v287 )
  {
    v2 = -2147024809;
    goto LABEL_502;
  }
  v927 = v808;
  v925[0] = v160;
  v926 = v161;
  v925[1] = v287;
  v928 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v925);
      v289 = v808;
      v2 = v291 | 0x10000000;
      if ( v291 >= 0 )
        v289 = v927;
      v808 = v289;
      goto LABEL_366;
    }
  }
  LastError = GetLastError();
  LODWORD(v788) = LastError;
  v2 = LastError;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(v788) = v2;
  }
  v289 = v808;
  if ( v2 >= 0 )
  {
    v2 = -2147467259;
LABEL_366:
    LODWORD(v788) = v2;
  }
  v8 = 0LL;
  if ( v2 != -805306333 )
  {
    if ( v2 < 0 )
      goto LABEL_503;
    v822 = 0LL;
    LODWORD(v788) = 0;
    v936 = v287;
    if ( v289 >= 4 )
    {
      v295 = *v287;
      v292 = RtlULongLongAdd((unsigned __int64)v287, 4LL, (__int64 *)&v936);
      if ( v292 < 0 )
        goto LABEL_372;
      v292 = RtlUIntAdd(0, 4, (int *)&v788);
      if ( v292 < 0 )
        goto LABEL_372;
      if ( v296 - (int)v788 >= (unsigned int)v295 )
      {
        v297 = v936;
        v292 = RtlULongLongAdd((unsigned __int64)v936, (unsigned int)v295, (__int64 *)&v936);
        if ( v292 < 0 )
          goto LABEL_372;
        v292 = RtlUIntAdd(v788, v295, (int *)&v788);
        if ( v292 < 0 )
          goto LABEL_372;
        if ( (unsigned int)(v298 - v788) >= 4 )
        {
          v299 = *(unsigned int *)v936;
          v292 = RtlULongLongAdd((unsigned __int64)v936, 4LL, (__int64 *)&v936);
          if ( v292 < 0 )
            goto LABEL_372;
          v292 = RtlUIntAdd(v788, 4, (int *)&v788);
          if ( v292 < 0 )
            goto LABEL_372;
          if ( v300 - (int)v788 >= (unsigned int)v299 )
          {
            v301 = v936;
            v292 = RtlULongLongAdd((unsigned __int64)v936, (unsigned int)v299, (__int64 *)&v936);
            if ( v292 < 0 )
              goto LABEL_372;
            v292 = RtlUIntAdd(v788, v299, (int *)&v788);
            if ( v292 < 0 )
              goto LABEL_372;
            if ( (unsigned int)(v302 - v788) >= 4 )
            {
              v303 = *(unsigned int *)v936;
              v292 = RtlULongLongAdd((unsigned __int64)v936, 4LL, (__int64 *)&v936);
              if ( v292 < 0 )
                goto LABEL_372;
              v292 = RtlUIntAdd(v788, v304, (int *)&v788);
              if ( v292 < 0 )
                goto LABEL_372;
              if ( v305 - (int)v788 >= (unsigned int)v303 )
              {
                v292 = RtlUIntAdd(v788, v303, (int *)&v788);
                if ( v292 < 0 )
                  goto LABEL_372;
                if ( v306 == (_DWORD)v788 && (unsigned int)(v295 + v303 + v299) + 12LL == v306 )
                {
                  v307 = GetProcessHeap();
                  v308 = HeapAlloc(v307, 8u, 0x30uLL);
                  v8 = 0LL;
                  v309 = v308;
                  if ( !v308 )
                  {
                    v292 = -1073741801;
LABEL_418:
                    v293 = v822;
                    v324 = 0LL;
                    if ( v292 < 0 )
                    {
                      v324 = v822;
                      v293 = 0LL;
                    }
                    v792 = v293;
                    if ( v324 )
                    {
                      v325 = (void *)v324[1];
                      if ( v325 )
                      {
                        v326 = GetProcessHeap();
                        HeapFree(v326, 0, v325);
                        v324[1] = 0LL;
                      }
                      v327 = (void *)v324[3];
                      if ( v327 )
                      {
                        v328 = GetProcessHeap();
                        HeapFree(v328, 0, v327);
                        v324[3] = 0LL;
                      }
                      v329 = (void *)v324[5];
                      if ( v329 )
                      {
                        v330 = GetProcessHeap();
                        HeapFree(v330, 0, v329);
                        v324[5] = 0LL;
                      }
                      v331 = GetProcessHeap();
                      HeapFree(v331, 0, v324);
                      v293 = v792;
                      v8 = 0LL;
                    }
LABEL_373:
                    v2 = v292 | 0x10000000;
                    LODWORD(v788) = v2;
                    if ( v2 < 0 )
                      goto LABEL_503;
                    v887 = (size_t)v8;
                    v294 = (DirectUI *)v8;
                    v842 = (DirectUI *)v8;
                    if ( !v293
                      || (v332 = (unsigned __int8 *)*((_QWORD *)v293 + 1), (v817 = v332) == 0LL)
                      || *v293 == (_DWORD)v8 )
                    {
                      v2 = -805306355;
                      goto LABEL_502;
                    }
                    v333 = (unsigned int)*v293;
                    v806 = (int)v8;
                    if ( !v333 )
                      goto LABEL_464;
                    v334 = v333 - 8;
                    pcchLength = v334;
                    v335 = DirectUI::HAlloc((DirectUI *)v334);
                    v8 = 0LL;
                    v822 = v335;
                    v337 = (DirectUI *)v335;
                    if ( !v335 )
                    {
                      v294 = v842;
                      goto LABEL_464;
                    }
                    LOBYTE(v336) = 0;
                    LOBYTE(v791) = 0;
                    v938 = 0x7F1137FAB69605ELL;
                    v338 = v332;
                    v339 = v335;
                    v340 = v334 & 7;
                    if ( (v334 & 7) != 0 )
                    {
                      v796 = -1;
                      v800 = 0;
                      v341 = 0;
                      v342 = 0;
                      v343 = 0;
                      v344 = 56;
                      do
                      {
                        v345 = *v338;
                        if ( v343 >= 4 )
                          v341 |= v345 << v344;
                        else
                          v342 |= v345 << (v344 - 32);
                        ++v343;
                        v344 -= 8;
                        ++v338;
                      }
                      while ( v343 < v340 );
                      v346 = v342 ^ 0x92F65A5;
                      v347 = v341 ^ 0x699A899C;
                      v800 = v342 ^ 0x92F65A5;
                      v348 = 0;
                      v796 = v341 ^ 0x699A899C;
                      if ( (v334 & 7) != 0 )
                      {
                        do
                        {
                          if ( v348 >= 4 )
                          {
                            v347 = __ROL4__(v347, 8);
                            *v339 = v347;
                          }
                          else
                          {
                            v346 = __ROL4__(v346, 8);
                            *v339 = v346;
                          }
                          ++v348;
                          ++v339;
                        }
                        while ( v348 < v340 );
                        v346 = v800;
                        v347 = v796;
                      }
                      v349 = v340 - 4;
                      if ( v340 - 4 > 0 )
                      {
                        v350 = v347 >> (8 * (4 - v349)) << (8 * (4 - v349));
                        v796 = v350;
                        goto LABEL_450;
                      }
                      v796 = 0;
                      v350 = 0;
                      if ( v349 >= 0 )
                      {
LABEL_450:
                        v351 = v334 >> 3;
                        if ( v334 >> 3 )
                        {
                          v352 = HIDWORD(v938);
                          v353 = v339 + 7;
                          v354 = v338 + 2;
                          LODWORD(dwBytes) = HIWORD(HIDWORD(v938));
                          v336 = (void *)(HIDWORD(v938) ^ 0xAB69605E);
                          LODWORD(v936) = WORD1(v938);
                          LODWORD(v788) = WORD2(v938);
                          do
                          {
                            v355 = *(v354 - 1) | (*(v354 - 2) << 8);
                            v356 = v354[2] << 8;
                            v357 = *v354;
                            v354 += 8;
                            v358 = *(v354 - 7) | ((v357 | (v355 << 8)) << 8);
                            v359 = v358 ^ v346;
                            v360 = *(v354 - 3) | ((*(v354 - 4) | ((*(v354 - 5) | v356) << 8)) << 8);
                            v361 = v359 ^ v360 ^ v350 ^ (unsigned int)v336;
                            v362 = (__ROL4__(v361, 10) + v788 * __ROL4__(v361 + 1419157410, 5)) ^ v359;
                            v363 = (WORD1(v938) * __ROR4__(v352 + v362, 9) - __ROL4__(v362, 2)) ^ v361;
                            v364 = (24670 * (v363 - v788) - (v363 >> 13)) ^ v362;
                            v365 = (dwBytes * __ROL4__(v364 ^ WORD1(v938), 6) - __ROL4__(v364, 2)) ^ v363;
                            v366 = (v352 - (v365 ^ 0xAB69605E)) ^ v364;
                            v367 = ((_DWORD)v936 * (v366 ^ v788)) ^ __ROR4__(v366, 6) ^ v365;
                            v368 = (__ROL4__(v367, 2) + 24670 * __ROR4__(v352 + v367, 15)) ^ v366;
                            v369 = (dwBytes * __ROR4__(v368 + 1419157410, 14) - __ROL4__(v368, 8)) ^ v367;
                            v370 = __ROR4__(v369, 10) ^ (v788 * __ROR4__(v369 ^ 0xAB69605E, 12)) ^ v368;
                            v371 = v369 ^ (v370 >> 10) ^ (WORD1(v938) * (v370 ^ dwBytes));
                            v372 = (dwBytes * (__ROR4__(~v371, 5) + 24670)) ^ v370;
                            v373 = v371 ^ (v372 - dwBytes) ^ 0xAB69605E;
                            v374 = ((v373 >> 2) + v788 * __ROL4__(v373 ^ dwBytes, 2)) ^ v372;
                            v375 = (__ROL4__(v374, 7) + WORD1(v938) * __ROR4__(v374 - v352, 6)) ^ v373;
                            v376 = (24670 * (v375 ^ v788) + __ROR4__(v375, 9)) ^ v374;
                            v377 = (__ROL4__(v376, 7) + dwBytes * __ROL4__(v376 ^ WORD1(v938), 5)) ^ v375;
                            v378 = v377 ^ (unsigned int)v336 ^ v376;
                            v379 = (v788 * (__ROR4__(v378, 3) - WORD1(v938))) ^ v377;
                            v380 = (24670 * __ROR4__(v379 - v352, 1) - __ROR4__(v379, 6)) ^ v378;
                            v381 = (__ROL4__(v380, 14) + dwBytes * __ROL4__(v380 - 1419157410, 3)) ^ v379;
                            v382 = (v788 * __ROL4__(v381 - 1419157410, 15) - __ROR4__(v381, 14)) ^ v380;
                            v383 = (v382 >> 3) ^ (WORD1(v938) * (v382 ^ 0x605E)) ^ v381;
                            v796 = v341 ^ v383;
                            v341 = v360;
                            v384 = v342 ^ __ROL4__(v383, 2) ^ (24670 * __ROL4__(v383 ^ v352, 4));
                            v342 = v358;
                            v800 = v384 ^ v382;
                            *(v353 - 4) = v384 ^ v382;
                            v800 = __ROR4__(v800, 8);
                            *v353 = v796;
                            v353 += 8;
                            v796 = __ROR4__(v796, 8);
                            *(v353 - 13) = v800;
                            v800 = __ROR4__(v800, 8);
                            *(v353 - 9) = v796;
                            v796 = __ROR4__(v796, 8);
                            *(v353 - 14) = v800;
                            v800 = __ROR4__(v800, 8);
                            *(v353 - 10) = v796;
                            v796 = __ROR4__(v796, 8);
                            *(v353 - 15) = v800;
                            *(v353 - 11) = v796;
                            v346 = __ROR4__(v800, 8);
                            v350 = __ROR4__(v796, 8);
                            v800 = v346;
                            v796 = v350;
                            --v351;
                          }
                          while ( v351 );
                          LOBYTE(v336) = v791;
                          v334 = pcchLength;
                          v337 = (DirectUI *)v822;
                          v332 = (unsigned __int8 *)v817;
                        }
                        v8 = 0LL;
                        for ( i = 0LL; i < v334; ++i )
                          LOBYTE(v336) = *((_BYTE *)v337 + i) ^ (unsigned __int8)v336;
                        if ( (unsigned __int8)v336 == *(_QWORD *)&v332[v334] )
                        {
                          v294 = v337;
                          v887 = v334;
                          v386 = v806;
                          v337 = 0LL;
                          v842 = v294;
                        }
                        else
                        {
                          v294 = v842;
                          v386 = -1073425151;
                        }
                        if ( v337 )
                        {
                          DirectUI::HFree(v337, v336);
                          v294 = v842;
                          v8 = 0LL;
                        }
                        if ( v386 >= 0 )
                        {
                          v387 = v887;
                          v388 = (int *)v294;
                          v807 = v294;
                          v2 = 0x10000000;
                          v294 = 0LL;
                          v840 = v887;
                          v842 = 0LL;
                          goto LABEL_465;
                        }
LABEL_464:
                        v387 = v840;
                        v2 = -805306367;
                        v388 = (int *)v807;
LABEL_465:
                        LODWORD(v788) = v2;
                        if ( v294 )
                        {
                          v389 = GetProcessHeap();
                          HeapFree(v389, 0, v294);
                          v387 = v840;
                          v8 = 0LL;
                          v842 = 0LL;
                        }
                        if ( v2 < 0 )
                          goto LABEL_503;
                        LODWORD(dwBytes) = (_DWORD)v8;
                        v936 = v388;
                        if ( v387 >= 4 )
                        {
                          v390 = *v388;
                          v391 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&v936);
                          if ( v391 < 0 )
                            goto LABEL_501;
                          v391 = RtlUIntAdd(0, v392, (int *)&dwBytes);
                          if ( v391 < 0 )
                            goto LABEL_501;
                          if ( v393 - (int)dwBytes >= v394 )
                          {
                            v395 = *(unsigned int *)v936;
                            v391 = RtlULongLongAdd((unsigned __int64)v936, v394, (__int64 *)&v936);
                            if ( v391 < 0 )
                              goto LABEL_501;
                            v391 = RtlUIntAdd(dwBytes, v396, (int *)&dwBytes);
                            if ( v391 < 0 )
                              goto LABEL_501;
                            if ( v397 - (int)dwBytes >= (unsigned int)v395 )
                            {
                              v391 = RtlUIntAdd(dwBytes, v395, (int *)&dwBytes);
                              if ( v391 < 0 )
                                goto LABEL_501;
                              v400 = v936;
                              if ( (char *)v388 + v398 >= (char *)v936 + v395
                                && (unsigned __int64)v388 + v398 - v395 - (_QWORD)v936 < 8 )
                              {
                                v401 = v399;
                                v391 = (int)v399;
                                v402 = (unsigned int)v399;
                                if ( !v936 )
                                  goto LABEL_490;
                                v391 = RtlULongLongAdd((unsigned __int64)v936, (unsigned int)v395, (__int64 *)&v817);
                                if ( v391 < 0 )
                                  goto LABEL_498;
                                v404 = v817;
                                if ( v400 < v817 )
                                {
                                  do
                                  {
                                    v391 = RtlULongLongAdd(v403, 4LL, (__int64 *)&v817);
                                    if ( v391 < 0 )
                                      goto LABEL_501;
                                    if ( (unsigned __int64)v817 > v406 )
                                      goto LABEL_493;
                                    v407 = RtlUIntAdd(4u, *v405, (int *)&v936);
                                    v391 = v407;
                                    if ( v407 >= 0 )
                                      v409 = (unsigned int)v936;
                                    v866 = v409;
                                    if ( v407 < 0 )
                                      goto LABEL_501;
                                    v391 = RtlULongLongAdd(v408, v409, (__int64 *)&pcchLength);
                                    if ( v391 < 0 )
                                      goto LABEL_501;
                                    v403 = pcchLength;
                                    if ( pcchLength > (unsigned __int64)v404 )
                                      goto LABEL_493;
                                    ++v402;
                                  }
                                  while ( pcchLength < (unsigned __int64)v404 );
                                }
                                if ( (void *)v403 == v404 )
                                {
LABEL_490:
                                  if ( (_DWORD)v395 )
                                  {
                                    v410 = GetProcessHeap();
                                    v401 = HeapAlloc(v410, 8u, v395);
                                    if ( !v401 )
                                    {
                                      v391 = -1073741801;
                                      goto LABEL_498;
                                    }
                                    v391 = 0;
                                  }
                                  if ( v400 )
                                    memcpy_0(v401, v400, v395);
                                  v821 = v401;
                                  v820 = __PAIR64__(v395, v402);
LABEL_498:
                                  if ( v391 < 0 || v390 == (_DWORD)v820 )
                                    goto LABEL_501;
                                  goto LABEL_500;
                                }
LABEL_493:
                                v391 = -1073741811;
LABEL_501:
                                v2 = v391 | 0x10000000;
                                v8 = 0LL;
                                goto LABEL_502;
                              }
                            }
                          }
                        }
LABEL_500:
                        v391 = -1073741762;
                        goto LABEL_501;
                      }
                      v346 = v346 >> (-8 * v349) << (-8 * v349);
                    }
                    else
                    {
                      v346 = 0;
                      v342 = 0;
                      v796 = 0;
                      v341 = -1;
                      v350 = 0;
                    }
                    v800 = v346;
                    goto LABEL_450;
                  }
                  if ( v297 )
                  {
                    *(_DWORD *)v308 = v295;
                    v310 = GetProcessHeap();
                    v311 = HeapAlloc(v310, 8u, v295);
                    v8 = 0LL;
                    if ( !v311 )
                    {
LABEL_398:
                      v292 = -1073741801;
                      goto LABEL_410;
                    }
                    v309[1] = v311;
                    memcpy_0(v311, v297, v295);
                    v8 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v308 = 0;
                    v308[1] = 0LL;
                  }
                  if ( v301 )
                  {
                    *((_DWORD *)v309 + 4) = v299;
                    v312 = GetProcessHeap();
                    v313 = HeapAlloc(v312, 8u, v299);
                    v8 = 0LL;
                    if ( !v313 )
                      goto LABEL_398;
                    v309[3] = v313;
                    memcpy_0(v313, v301, v299);
                    v8 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v309 + 4) = 0;
                    v309[3] = 0LL;
                  }
                  v314 = v936;
                  if ( v936 )
                  {
                    *((_DWORD *)v309 + 8) = v303;
                    v315 = GetProcessHeap();
                    v316 = HeapAlloc(v315, 8u, v303);
                    v8 = 0LL;
                    if ( !v316 )
                      goto LABEL_398;
                    v309[5] = v316;
                    memcpy_0(v316, v314, v303);
                    v8 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v309 + 8) = 0;
                    v309[5] = 0LL;
                  }
                  v822 = v309;
                  v292 = 0;
                  v309 = 0LL;
LABEL_410:
                  if ( v309 )
                  {
                    v317 = (void *)v309[1];
                    if ( v317 )
                    {
                      v318 = GetProcessHeap();
                      HeapFree(v318, 0, v317);
                      v309[1] = 0LL;
                    }
                    v319 = (void *)v309[3];
                    if ( v319 )
                    {
                      v320 = GetProcessHeap();
                      HeapFree(v320, 0, v319);
                      v309[3] = 0LL;
                    }
                    v321 = (void *)v309[5];
                    if ( v321 )
                    {
                      v322 = GetProcessHeap();
                      HeapFree(v322, 0, v321);
                      v309[5] = 0LL;
                    }
                    v323 = GetProcessHeap();
                    HeapFree(v323, 0, v309);
                    v8 = 0LL;
                  }
                  goto LABEL_418;
                }
              }
            }
          }
        }
      }
    }
    v292 = -1073741762;
LABEL_372:
    v293 = v792;
    goto LABEL_373;
  }
  v2 = -2147024774;
  LODWORD(v788) = -2147024774;
LABEL_503:
  v411 = v819;
  if ( v819 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v8 = 0LL;
  }
  v413 = v856;
  if ( v856 )
  {
    v414 = (void *)*((_QWORD *)v856 + 1);
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v413[1] = 0LL;
    }
    v416 = (void *)v413[3];
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v413[3] = 0LL;
    }
    v418 = (void *)v413[5];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v413[5] = 0LL;
    }
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v413);
    v8 = 0LL;
    v856 = 0LL;
  }
  v421 = (void *)v795;
  if ( v795 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v8 = 0LL;
  }
  v423 = v836;
  if ( v836 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v8 = 0LL;
  }
  v425 = v792;
  if ( v792 )
  {
    v426 = (void *)*((_QWORD *)v792 + 1);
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
    v8 = 0LL;
  }
  v433 = v807;
  if ( v807 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
    v8 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_531;
  if ( !(_DWORD)v820 )
  {
LABEL_529:
    v2 = -1073425151;
    goto LABEL_530;
  }
  if ( v821 == v8 || (unsigned int)v820 <= (unsigned int)v8 )
  {
    v2 = -1073741811;
    LODWORD(v788) = -1073741811;
  }
  else
  {
    v819 = v821;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v821, 4LL, (__int64 *)&v819);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
    {
      v435 = v867;
      v436 = v904;
    }
    else
    {
      v436 = (int *)v819;
      v867 = v435;
      if ( !v435 )
        v436 = (int *)v8;
      v904 = v436;
    }
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_531;
    if ( v435 != 4 )
    {
LABEL_542:
      v2 = -1073741789;
      goto LABEL_530;
    }
    v823 = *v436;
  }
  if ( v2 < 0 )
    goto LABEL_531;
  v2 = v823;
  if ( v823 == -805306333 )
    v2 = -2147024774;
  LODWORD(v788) = v2;
  v823 = v2;
  if ( v2 != -2147024774 && v2 < 0 )
  {
LABEL_531:
    v4 = v790;
    v5 = j;
    goto LABEL_30;
  }
  if ( (_DWORD)v820 != 6 )
    goto LABEL_529;
  if ( v821 == v8 )
  {
    v2 = -1073741811;
    LODWORD(v788) = -1073741811;
    goto LABEL_565;
  }
  v437 = v821;
  v792 = v821;
  do
  {
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
    {
      v8 = 0LL;
      goto LABEL_561;
    }
    v439 = RtlULongLongAdd((unsigned __int64)v792, v438, (__int64 *)&v792);
    v8 = 0LL;
    LODWORD(v788) = v439;
    v2 = v439;
    if ( v439 < 0 )
      goto LABEL_561;
    v437 = v792;
  }
  while ( v440 == -1 );
  LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, 4LL, (__int64 *)&v792);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
  {
LABEL_561:
    v441 = v869;
    v442 = v905;
    goto LABEL_562;
  }
  v442 = v792;
  v869 = v441;
  if ( !v441 )
    v442 = v8;
  v905 = v442;
LABEL_562:
  if ( v2 < 0 )
    goto LABEL_531;
  if ( v441 != 8 )
    goto LABEL_542;
  v910 = *v442;
LABEL_565:
  if ( v2 < 0 )
    goto LABEL_531;
  if ( v821 == v8 )
  {
    v2 = -1073741811;
    LODWORD(v788) = -1073741811;
    goto LABEL_581;
  }
  v443 = v821;
  v792 = v821;
  while ( 2 )
  {
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v443, 4LL, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
    {
      v8 = 0LL;
      goto LABEL_577;
    }
    v445 = RtlULongLongAdd((unsigned __int64)v792, v444, (__int64 *)&v792);
    v8 = 0LL;
    LODWORD(v788) = v445;
    v2 = v445;
    if ( v445 < 0 )
      goto LABEL_577;
    v443 = v792;
    if ( (unsigned int)(v446 + 1) < 2 )
      continue;
    break;
  }
  LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, 4LL, (__int64 *)&v792);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
  {
LABEL_577:
    v447 = v870;
    v448 = v906;
    goto LABEL_578;
  }
  v448 = v792;
  v870 = v447;
  if ( !v447 )
    v448 = v8;
  v906 = v448;
LABEL_578:
  if ( v2 < 0 )
    goto LABEL_531;
  if ( v447 != 4 )
    goto LABEL_542;
  v877 = *v448;
LABEL_581:
  if ( v2 < 0 )
    goto LABEL_531;
  if ( v821 == v8 )
  {
    v2 = -1073741811;
    goto LABEL_530;
  }
  v449 = v821;
  v792 = v821;
  while ( 1 )
  {
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      break;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, v450, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      break;
    v449 = v792;
    if ( (unsigned int)(v451 + 1) >= 3 )
    {
      LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, 4LL, (__int64 *)&v792);
      v2 = v788;
      if ( (v788 & 0x80000000) == 0LL )
      {
        v453 = v792;
        v872 = v452;
        if ( !v452 )
          v453 = 0LL;
        v907 = v453;
      }
      break;
    }
  }
  if ( v2 < 0 )
    goto LABEL_606;
  v454 = (unsigned int *)v821;
  v792 = v821;
  do
  {
    v455 = *v454;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_601;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, v455, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_601;
    v454 = (unsigned int *)v792;
  }
  while ( (unsigned int)(v456 + 1) < 4 );
  LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, 4LL, (__int64 *)&v792);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
  {
LABEL_601:
    v457 = v874;
    v458 = v908;
    goto LABEL_602;
  }
  v458 = (unsigned int *)v792;
  v874 = v457;
  if ( !v457 )
    v458 = 0LL;
  v908 = v458;
LABEL_602:
  if ( v2 < 0 )
  {
    v459 = v875;
  }
  else
  {
    if ( v457 != 4 )
      goto LABEL_604;
    v459 = *v458;
    v875 = *v458;
  }
  if ( v2 < 0 )
    goto LABEL_606;
  v460 = (unsigned int *)v821;
  v792 = v821;
  do
  {
    v461 = *v460;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_618;
    LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, v461, (__int64 *)&v792);
    v2 = v788;
    if ( (v788 & 0x80000000) != 0LL )
      goto LABEL_618;
    v460 = (unsigned int *)v792;
  }
  while ( (unsigned int)(v464 + 1) < 5 );
  LODWORD(v788) = RtlULongLongAdd((unsigned __int64)v792, 4LL, (__int64 *)&v792);
  v2 = v788;
  if ( (v788 & 0x80000000) != 0LL )
  {
LABEL_618:
    v465 = v876;
    v466 = v909;
    goto LABEL_619;
  }
  v466 = v792;
  v876 = v465;
  if ( !v465 )
    v466 = 0LL;
  v909 = v466;
LABEL_619:
  if ( v2 < 0 )
  {
    v467 = v853;
LABEL_623:
    if ( v2 < 0 )
      goto LABEL_606;
    if ( v889 != v910 )
    {
      v2 = -1073425151;
      goto LABEL_605;
    }
    v848 = v877;
    v845 = v459;
    v841 = v467;
    if ( v459 > 4 || v462 > 4 )
    {
      v2 = -2147024774;
      LODWORD(v788) = -2147024774;
      goto LABEL_606;
    }
    memcpy_0(v885, v463, v462);
    v8 = 0LL;
    if ( v823 )
      v2 = v823;
LABEL_530:
    LODWORD(v788) = v2;
    goto LABEL_531;
  }
  if ( v465 == 4 )
  {
    v467 = *v466;
    v853 = *v466;
    goto LABEL_623;
  }
LABEL_604:
  v2 = -1073741789;
LABEL_605:
  LODWORD(v788) = v2;
LABEL_606:
  v4 = v790;
  v8 = 0LL;
  v5 = j;
LABEL_30:
  v793 = 0LL;
  v32 = lpMem;
  if ( lpMem )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    v8 = 0LL;
    lpMem = 0LL;
  }
  v820 = 0LL;
  v34 = v821;
  if ( v821 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v8 = 0LL;
    v821 = 0LL;
  }
  if ( v4 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v4);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v5);
    v8 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v841 == (_DWORD)v8 )
    goto LABEL_1009;
  v832 = (int)v8;
  v804 = 0LL;
  v38 = v8;
  v805 = 0LL;
  v39 = v8;
  v846 = 0LL;
  v847 = 0LL;
  v911 = &unk_180554700;
  v890 = 160LL;
  v40 = GetProcessHeap();
  v41 = (unsigned __int8 *)HeapAlloc(v40, 8u, 0xA0uLL);
  v8 = 0LL;
  v42 = v41;
  if ( !v41 )
    goto LABEL_1001;
  memcpy_0(v41, v911, v890);
  v43 = (unsigned int)v890;
  v38 = v42;
  v790 = v42;
  v912 = &unk_180554658;
  v891 = 8LL;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, 8uLL);
  v8 = 0LL;
  v46 = v45;
  if ( !v45 )
    goto LABEL_1001;
  memcpy_0(v45, v912, v891);
  v47 = v891;
  v39 = v46;
  v792 = v46;
  v913 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v936) < 0 )
    goto LABEL_640;
  v825 = (int)v936;
  if ( (int)RtlUIntAdd(0, (int)v936, (int *)&dwBytes) < 0 )
    goto LABEL_640;
  if ( (int)RtlUIntAdd(v48, v43, (int *)&v936) < 0 )
    goto LABEL_640;
  v825 = (int)v936;
  v49 = RtlUIntAdd(dwBytes, (int)v936, (int *)&dwBytes);
  if ( (v51 | v49) < 0 )
    goto LABEL_640;
  if ( (int)RtlUIntAdd(v50, v47, (int *)&v936) < 0 )
    goto LABEL_640;
  v825 = (int)v936;
  v52 = RtlUIntAdd(dwBytes, (int)v936, (int *)&dwBytes);
  if ( (v54 | v52) < 0 )
    goto LABEL_640;
  if ( (int)RtlUIntAdd(v53, 8, (int *)&v936) < 0 )
    goto LABEL_640;
  v825 = (int)v936;
  v55 = RtlUIntAdd(dwBytes, (int)v936, (int *)&dwBytes);
  if ( (v56 | v55) < 0 )
    goto LABEL_640;
  HIDWORD(v804) = dwBytes;
  v57 = dwBytes;
  v58 = GetProcessHeap();
  v59 = HeapAlloc(v58, 8u, v57);
  v8 = 0LL;
  if ( !v59 )
    goto LABEL_640;
  v805 = v59;
  LODWORD(v804) = 0;
  v878 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v59, 4LL, (__int64 *)&v812) < 0
    || v60 + 2 > (unsigned int *)((char *)v60 + HIDWORD(v804)) )
  {
    goto LABEL_640;
  }
  v62 = v812;
  *v60 = v61;
  *v62 = v878;
  v63 = v804 + 1;
  LODWORD(v804) = v804 + 1;
  if ( !(_DWORD)v43 )
  {
    v473 = -1073741811;
LABEL_642:
    if ( v473 >= 0 )
    {
      v64 = 4LL;
LABEL_644:
      if ( v47 )
      {
        if ( v805 == v8 )
        {
          if ( (int)RtlUIntAdd(v64, v47, (int *)&v936) < 0 )
            goto LABEL_1000;
          v880 = (int)v936;
          if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v936, (int *)&v804 + 1) < 0 )
            goto LABEL_1000;
          v63 = v804 + 1;
          LODWORD(v804) = v804 + 1;
          goto LABEL_658;
        }
        v476 = (int *)v805;
        v807 = v805;
        if ( v63 )
        {
          while ( (int)RtlUIntAdd(v64, *v476, (int *)&v936) >= 0 )
          {
            v880 = (int)v936;
            v478 = RtlULongLongAdd(v477, (unsigned int)v936, (__int64 *)&v807);
            v8 = 0LL;
            if ( v478 < 0 )
              goto LABEL_1000;
            v476 = (int *)v807;
            if ( v480 + 1 >= v479 )
              goto LABEL_653;
          }
          goto LABEL_999;
        }
LABEL_653:
        v481 = RtlULongLongAdd((unsigned __int64)v476, v64, (__int64 *)&v812);
        if ( v481 < 0 || (char *)v482 + v47 + 4 > (char *)v805 + HIDWORD(v804) )
          goto LABEL_999;
        v483 = v812;
        *v482 = v47;
        memcpy_0(v483, v46, v47);
        v63 = v804 + 1;
        LODWORD(v804) = v804 + 1;
        v8 = 0LL;
      }
      else
      {
        v481 = -1073741811;
      }
      if ( v481 < 0 )
        goto LABEL_1000;
LABEL_658:
      v914 = v913;
      if ( v805 == v8 )
      {
        if ( (int)RtlUIntAdd(v64, 8, (int *)&v936) < 0 )
          goto LABEL_1000;
        v858 = (int)v936;
        if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v936, (int *)&v804 + 1) < 0 )
          goto LABEL_1000;
        LODWORD(v804) = v804 + 1;
        goto LABEL_669;
      }
      v484 = (int *)v805;
      v807 = v805;
      if ( v63 )
      {
        while ( (int)RtlUIntAdd(v64, *v484, (int *)&v936) >= 0 )
        {
          v858 = (int)v936;
          v486 = RtlULongLongAdd(v485, (unsigned int)v936, (__int64 *)&v807);
          v8 = 0LL;
          if ( v486 < 0 )
            goto LABEL_1000;
          v484 = (int *)v807;
          if ( v488 + 1 >= v487 )
            goto LABEL_666;
        }
        goto LABEL_999;
      }
LABEL_666:
      if ( (int)RtlULongLongAdd((unsigned __int64)v484, v64, (__int64 *)&v812) >= 0
        && v489 + 3 <= (_DWORD *)((char *)v805 + HIDWORD(v804)) )
      {
        v490 = v812;
        *v489 = 8;
        *v490 = v914;
        LODWORD(v804) = v804 + 1;
LABEL_669:
        if ( (int)RtlUIntAdd(v64, v64, (int *)&v936) < 0 )
          goto LABEL_1000;
        v859 = (int)v936;
        v806 = (int)v936;
        if ( (int)RtlUIntAdd(v491, 8, (int *)&v936) < 0 )
          goto LABEL_1000;
        v859 = (int)v936;
        if ( (int)RtlUIntAdd(v492, (int)v936, &v806) < 0 )
          goto LABEL_1000;
        v493 = v8;
        pcchLength = (size_t)v8;
        v494 = (unsigned int)v8;
        v857 = v8;
        v807 = v8;
        v495 = v8;
        LODWORD(v936) = (_DWORD)v8;
        v836 = v8;
        v809 = (unsigned int)v8;
        v813 = v8;
        v822 = v8;
        v828 = (unsigned int)v8;
        v882 = __rdtsc();
        v816 = 8;
        v496 = RtlUIntAdd(8u, SHIDWORD(v804), (int *)&v816);
        if ( v496 >= 0 )
        {
          v497 = (v816 + 7) & 0xFFFFFFF8;
          if ( v497 >= v816 )
          {
            v816 = (v816 + 7) & 0xFFFFFFF8;
            v498 = v497;
            v499 = GetProcessHeap();
            v500 = (char *)HeapAlloc(v499, 8u, v498);
            v8 = 0LL;
            v501 = v500;
            if ( v500 )
            {
              *(_DWORD *)v500 = v804;
              v795 = (size_t)v500;
              v496 = RtlULongLongAdd((unsigned __int64)v500, v64, (__int64 *)&v795);
              if ( v496 >= 0 )
              {
                v502 = v795;
                *(_DWORD *)v795 = HIDWORD(v804);
                v496 = RtlULongLongAdd(v502, v64, (__int64 *)&v795);
                if ( v496 >= 0 )
                {
                  *(_QWORD *)&v501[v816 - 8] = v882;
                  memcpy_0((void *)v795, v805, HIDWORD(v804));
                  v494 = v816;
                  v8 = 0LL;
                  v493 = (unsigned __int8 *)v501;
                  pcchLength = (size_t)v501;
                  v501 = 0LL;
                }
              }
              if ( v501 )
              {
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v501);
                v8 = 0LL;
              }
            }
            else
            {
              v496 = -1073741801;
            }
          }
          else
          {
            v496 = -1073741675;
          }
        }
        v504 = v496 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_954;
        v917 = (__int64 *)v8;
        v505 = v8;
        v918 = (__int64)v8;
        v919 = v8;
        v920 = (__int64)v8;
        v871 = v8;
        v916 = v8;
        v819 = v8;
        if ( v493 )
        {
          v507 = v494;
          v795 = v494;
          if ( v494 && (v508 = DirectUI::HAlloc((DirectUI *)(v494 + 8LL)), v8 = 0LL, v811 = v508, (v509 = v508) != 0LL) )
          {
            v510 = 0;
            v511 = 0LL;
            LOBYTE(v791) = 0;
            if ( v507 )
            {
              do
                v510 ^= v493[v511++];
              while ( v511 < v507 );
              LOBYTE(v791) = v510;
            }
            v803 = 0;
            j = (void *)0xC81ECB17B1B54A58LL;
            v512 = -1;
            v799 = -1;
            LODWORD(dwBytes) = 0;
            v513 = v493;
            LODWORD(v938) = 0;
            v514 = v508;
            v515 = 0;
            v516 = v507 & 7;
            if ( (v507 & 7) != 0 )
            {
              LODWORD(v938) = 0;
              v517 = 0;
              LODWORD(dwBytes) = 0;
              v518 = 0;
              v519 = 56;
              do
              {
                v520 = v513 + 1;
                v521 = *v513;
                v817 = v520;
                if ( v515 >= 4 )
                  v517 |= v521 << v519;
                else
                  v518 |= v521 << (v519 - 32);
                ++v515;
                v519 -= 8;
                v513 = (unsigned __int8 *)v817;
              }
              while ( v515 < v516 );
              LODWORD(v938) = v518;
              LODWORD(dwBytes) = v517;
              v522 = v517 ^ 0x42F6B18D;
              v515 = v518 ^ 0xB17A307A;
              v799 = v522;
              v803 = v518 ^ 0xB17A307A;
              v523 = 0;
              if ( (v507 & 7) != 0 )
              {
                do
                {
                  if ( v523 >= 4 )
                  {
                    v522 = __ROL4__(v522, 8);
                    *v514 = v522;
                  }
                  else
                  {
                    v515 = __ROL4__(v515, 8);
                    *v514 = v515;
                  }
                  ++v523;
                  ++v514;
                }
                while ( v523 < v516 );
                v515 = v803;
                v522 = v799;
              }
              v524 = v516 - 4;
              if ( v524 <= 0 )
              {
                v512 = 0;
                v799 = 0;
                if ( v524 < 0 )
                {
                  v515 = (unsigned int)v515 >> (-8 * v524) << (-8 * v524);
                  v803 = v515;
                }
              }
              else
              {
                v512 = v522 >> (8 * (4 - v524)) << (8 * (4 - v524));
                v799 = v512;
              }
            }
            v525 = v507 >> 3;
            if ( v507 >> 3 )
            {
              v526 = HIDWORD(j);
              v527 = v513 + 2;
              v528 = dwBytes;
              v529 = v514 + 7;
              v530 = v938;
              v531 = WORD1(j);
              v532 = HIWORD(HIDWORD(j));
              v533 = WORD2(j);
              do
              {
                v534 = *(v527 - 1) | (*(v527 - 2) << 8);
                v535 = v527[2] << 8;
                v536 = *v527;
                v527 += 8;
                v537 = *(v527 - 7) | ((v536 | (v534 << 8)) << 8);
                v538 = *(v527 - 3) | ((*(v527 - 4) | ((*(v527 - 5) | v535) << 8)) << 8);
                v539 = v538 ^ v512;
                v540 = v537 ^ v526 ^ (v539 - 19032) ^ v515;
                v541 = (__ROR4__(v540, 7) + v531 * __ROR4__(v540 ^ v526, 15)) ^ v539;
                v542 = (v533 * __ROR4__(v541 - 1313519016, 9) - __ROR4__(v541, 10)) ^ v540;
                v543 = (__ROL4__(v542, 5) + v532 * __ROL4__(v542 ^ v533, 4)) ^ v541;
                v544 = (HIDWORD(j) - (v543 ^ 0xB1B54A58)) ^ v542;
                v545 = (v531 * (v544 - 19032) - (v544 >> 6)) ^ v543;
                v546 = (19032 * (v533 ^ __ROR4__(v545, 15))) ^ v544;
                v547 = (v533 * (v532 + __ROR4__(~v546, 3))) ^ v545;
                v548 = (v547 - HIDWORD(j) - 19032) ^ v546;
                v549 = (v531 * (v548 ^ v532)) ^ __ROR4__(v548, 10) ^ v547;
                v550 = __ROR4__(v549, 3) ^ (v533 * __ROL4__(v549 ^ 0x4A58, 6)) ^ v548;
                v551 = (19032 * (__ROR4__(v550, 15) - v532)) ^ v549;
                v552 = (v551 >> 15) ^ (19032 * __ROL4__(v551 - v533, 3)) ^ (v551 >> 1) ^ (19032 * (v551 ^ v532)) ^ v550;
                v553 = (v531 * (v552 - v533) - (v552 >> 13)) ^ v551;
                v554 = __ROR4__(v553, 11) ^ (v533 * __ROR4__(-1313519016 - v553, 9)) ^ v552;
                v555 = (v554 - v532 + 1313519016) ^ v553;
                v531 = WORD1(j);
                v556 = (19032 * (v555 ^ WORD1(j)) - __ROR4__(v555, 7)) ^ v554;
                v557 = (WORD1(j) * __ROL4__(v556 ^ v532, 4) - __ROR4__(v556, 16)) ^ v555;
                v558 = (__ROR4__(v557, 4) + v533 * __ROR4__(-1313519016 - v557, 10)) ^ v556;
                v559 = __ROR4__(v558, 9) ^ (v532 * __ROR4__(v558 + 1313519016, 4)) ^ v557;
                v560 = (19032 * __ROL4__(v559 ^ HIDWORD(j), 8) - __ROL4__(v559, 2)) ^ v558;
                v561 = (WORD1(j) * __ROR4__(HIDWORD(j) - v560, 11) - __ROR4__(v560, 12)) ^ v559;
                v526 = HIDWORD(j);
                v562 = (v561 >> 8) ^ (v533 * (v561 ^ WORD1(j))) ^ v560;
                v803 = v530 ^ v562;
                v530 = v537;
                v563 = HIDWORD(j) ^ v528 ^ v561 ^ v562;
                v528 = v538;
                v799 = v563 ^ 0xB1B54A58;
                *(v529 - 4) = v803;
                v803 = __ROR4__(v803, 8);
                *v529 = v799;
                v529 += 8;
                v799 = __ROR4__(v799, 8);
                *(v529 - 13) = v803;
                v803 = __ROR4__(v803, 8);
                *(v529 - 9) = v799;
                v799 = __ROR4__(v799, 8);
                *(v529 - 14) = v803;
                v803 = __ROR4__(v803, 8);
                *(v529 - 10) = v799;
                v799 = __ROR4__(v799, 8);
                *(v529 - 15) = v803;
                *(v529 - 11) = v799;
                v515 = __ROR4__(v803, 8);
                v512 = __ROR4__(v799, 8);
                v803 = v515;
                v799 = v512;
                --v525;
              }
              while ( v525 );
              v510 = v791;
              v2 = v788;
              v495 = v813;
              v505 = v819;
              v507 = v795;
              v509 = (char *)v811;
            }
            v564 = v507 + 8;
            *(_QWORD *)&v509[v507] = v510;
            v871 = v509;
            v916 = (unsigned __int8 *)(v507 + 8);
            v917 = &qword_180554650;
            v918 = 8LL;
            v920 = 160LL;
            v919 = (unsigned __int8 *)xmmword_180554660;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, 0x30uLL);
            v8 = 0LL;
            v567 = v566;
            if ( v566 )
            {
              *v566 = v564;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, v564);
              v8 = 0LL;
              if ( !v569 )
                goto LABEL_713;
              *((_QWORD *)v567 + 1) = v569;
              memcpy_0(v569, v509, v564);
              v567[4] = 160;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 0xA0uLL);
              v8 = 0LL;
              if ( !v571 )
                goto LABEL_713;
              *((_QWORD *)v567 + 3) = v571;
              *v571 = xmmword_180554660[0];
              v571[1] = xmmword_180554660[1];
              v571[2] = xmmword_180554660[2];
              v571[3] = xmmword_180554660[3];
              v571[4] = xmmword_180554660[4];
              v571[5] = xmmword_180554660[5];
              v571[6] = xmmword_180554660[6];
              v571[7] = xmmword_180554660[7];
              v571[8] = xmmword_180554660[8];
              v571[9] = xmmword_180554660[9];
              v567[8] = 8;
              v572 = GetProcessHeap();
              v573 = HeapAlloc(v572, 8u, 8uLL);
              v8 = 0LL;
              if ( v573 )
              {
                *((_QWORD *)v567 + 5) = v573;
                v505 = v567;
                *v573 = qword_180554650;
                v506 = 0;
                v567 = 0LL;
              }
              else
              {
LABEL_713:
                v506 = -1073741801;
              }
              if ( v567 )
              {
                v574 = (void *)*((_QWORD *)v567 + 1);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v567 + 1) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v567 + 3);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v567 + 3) = 0LL;
                }
                v578 = (void *)*((_QWORD *)v567 + 5);
                if ( v578 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, v578);
                  *((_QWORD *)v567 + 5) = 0LL;
                }
                v580 = GetProcessHeap();
                HeapFree(v580, 0, v567);
                v8 = 0LL;
              }
            }
            else
            {
              v506 = -1073741801;
            }
            if ( v506 >= 0 )
            {
              v857 = v505;
              v505 = 0LL;
            }
          }
          else
          {
            v506 = -1073741823;
          }
          v581 = v871;
          if ( v871 )
          {
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v581);
            v8 = 0LL;
            v871 = 0LL;
          }
          if ( v505 )
          {
            v583 = (void *)v505[1];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v505[1] = 0LL;
            }
            v585 = (void *)v505[3];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v505[3] = 0LL;
            }
            v587 = (void *)v505[5];
            if ( v587 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
              v505[5] = 0LL;
            }
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v505);
            v8 = 0LL;
          }
        }
        else
        {
          v506 = -1073741811;
        }
        v504 = v506 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_954;
        v590 = (const void **)v857;
        LODWORD(dwBytes) = 4;
        v591 = RtlUIntAdd(4u, *(_DWORD *)v857, (int *)&dwBytes);
        if ( v591 < 0
          || (v591 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v591 < 0)
          || (v591 = RtlUIntAdd(dwBytes, *((_DWORD *)v590 + 4), (int *)&dwBytes), v591 < 0)
          || (v591 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v591 < 0) )
        {
          v592 = v826;
        }
        else
        {
          v591 = RtlUIntAdd(dwBytes, *((_DWORD *)v590 + 8), (int *)&dwBytes);
          v592 = v826;
          if ( v591 >= 0 )
            v592 = dwBytes;
          v826 = v592;
        }
        if ( v591 >= 0 )
        {
          v593 = v592;
          v594 = GetProcessHeap();
          v595 = HeapAlloc(v594, 8u, v593);
          v8 = 0LL;
          v596 = v595;
          if ( v595 )
          {
            *v595 = *(_DWORD *)v590;
            j = v595;
            v591 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (__int64 *)&j);
            if ( v591 >= 0 )
            {
              memcpy_0(j, v590[1], *(unsigned int *)v590);
              v597 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v590, (__int64 *)&j);
              v8 = 0LL;
              v591 = v597;
              if ( v597 >= 0 )
              {
                v598 = j;
                *(_DWORD *)j = *((_DWORD *)v590 + 4);
                v591 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&j);
                if ( v591 >= 0 )
                {
                  memcpy_0(j, v590[3], *((unsigned int *)v590 + 4));
                  v599 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v590 + 4), (__int64 *)&j);
                  v8 = 0LL;
                  v591 = v599;
                  if ( v599 >= 0 )
                  {
                    v600 = j;
                    *(_DWORD *)j = *((_DWORD *)v590 + 8);
                    v591 = RtlULongLongAdd((unsigned __int64)v600, 4LL, (__int64 *)&j);
                    if ( v591 >= 0 )
                    {
                      memcpy_0(j, v590[5], *((unsigned int *)v590 + 8));
                      v601 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v590 + 8), (__int64 *)&j);
                      v8 = 0LL;
                      v591 = v601;
                      if ( v601 >= 0 )
                      {
                        v807 = v596;
                        v596 = 0LL;
                        LODWORD(v936) = v826;
                      }
                    }
                  }
                }
              }
            }
            if ( v596 )
            {
              v602 = GetProcessHeap();
              HeapFree(v602, 0, v596);
              v8 = 0LL;
            }
          }
          else
          {
            v591 = -1073741801;
          }
        }
        v504 = v591 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_954;
        v921 = v8;
        v922 = 0LL;
        v881 = 0;
        v860 = (int)v8;
        v827 = 8;
        v603 = RtlUIntAdd(8u, v806, (int *)&v827);
        v504 = v603 | 0x10000000;
        if ( v603 < 0 )
          goto LABEL_769;
        v605 = (v827 + 7) & 0xFFFFFFF8;
        if ( v605 >= v827 )
        {
          v854 = (v827 + 7) & 0xFFFFFFF8;
          v606 = RtlUIntAdd(v605, v604, (int *)&v854);
          v607 = v855;
          v504 = v606;
          if ( v606 >= 0 )
            v607 = v854;
          v855 = v607;
        }
        else
        {
          v504 = -1073741675;
        }
        if ( v504 < 0 )
          goto LABEL_769;
        if ( !v805 || (unsigned int)v804 <= 1 )
          goto LABEL_768;
        v612 = (unsigned int *)v805;
        v613 = 0;
        j = v805;
        while ( 1 )
        {
          v614 = *v612;
          v504 = RtlULongLongAdd((unsigned __int64)v612, 4LL, (__int64 *)&j);
          if ( v504 < 0 )
            break;
          v504 = RtlULongLongAdd((unsigned __int64)j, v614, (__int64 *)&j);
          if ( v504 < 0 )
            break;
          v612 = (unsigned int *)j;
          if ( ++v613 )
          {
            v615 = *(_DWORD *)j;
            v504 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
            if ( v504 >= 0 )
            {
              v616 = (unsigned __int8 *)j;
              v860 = v615;
              if ( !v615 )
                v616 = 0LL;
              v921 = v616;
            }
            break;
          }
        }
        if ( v504 < 0 )
          goto LABEL_769;
        if ( (unsigned int)v804 > 2 )
        {
          v617 = (unsigned int *)v805;
          v618 = 0;
          j = v805;
          while ( 1 )
          {
            v619 = *v617;
            v504 = RtlULongLongAdd((unsigned __int64)v617, 4LL, (__int64 *)&j);
            if ( v504 < 0 )
              break;
            v504 = RtlULongLongAdd((unsigned __int64)j, v619, (__int64 *)&j);
            if ( v504 < 0 )
              break;
            v617 = (unsigned int *)j;
            if ( (unsigned int)++v618 >= 2 )
            {
              v621 = *(_DWORD *)j;
              v504 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
              if ( v504 >= 0 )
              {
                v622 = j;
                v881 = v621;
                if ( !v621 )
                  v622 = 0LL;
                v922 = v622;
              }
              break;
            }
          }
          if ( v504 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v504 = RtlUIntAdd(4u, v620, (int *)&dwBytes);
            if ( v504 < 0 || (v504 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v504 < 0) )
            {
              v8 = 0LL;
            }
            else
            {
              v624 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes);
              v8 = 0LL;
              v504 = v624;
              if ( v624 >= 0 )
              {
                v504 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v504 >= 0 )
                {
                  v504 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                  v626 = v844;
                  if ( v504 >= 0 )
                    v626 = dwBytes;
                  v844 = v626;
                  goto LABEL_802;
                }
              }
            }
            v626 = v844;
LABEL_802:
            if ( v504 < 0 )
            {
LABEL_954:
              v749 = (void *)pcchLength;
              if ( pcchLength )
              {
                v750 = GetProcessHeap();
                HeapFree(v750, 0, v749);
                v8 = 0LL;
              }
              v751 = v857;
              if ( v857 )
              {
                v752 = (void *)*((_QWORD *)v857 + 1);
                if ( v752 )
                {
                  v753 = GetProcessHeap();
                  HeapFree(v753, 0, v752);
                  v751[1] = 0LL;
                }
                v754 = (void *)v751[3];
                if ( v754 )
                {
                  v755 = GetProcessHeap();
                  HeapFree(v755, 0, v754);
                  v751[3] = 0LL;
                }
                v756 = (void *)v751[5];
                if ( v756 )
                {
                  v757 = GetProcessHeap();
                  HeapFree(v757, 0, v756);
                  v751[5] = 0LL;
                }
                v758 = GetProcessHeap();
                HeapFree(v758, 0, v751);
                v8 = 0LL;
                v857 = 0LL;
              }
              v759 = v807;
              if ( v807 )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                v8 = 0LL;
              }
              v761 = v836;
              if ( v836 )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v761);
                v8 = 0LL;
              }
              if ( v495 )
              {
                v763 = (void *)v495[1];
                if ( v763 )
                {
                  v764 = GetProcessHeap();
                  HeapFree(v764, 0, v763);
                  v495[1] = 0LL;
                }
                v765 = (void *)v495[3];
                if ( v765 )
                {
                  v766 = GetProcessHeap();
                  HeapFree(v766, 0, v765);
                  v495[3] = 0LL;
                }
                v767 = (void *)v495[5];
                if ( v767 )
                {
                  v768 = GetProcessHeap();
                  HeapFree(v768, 0, v767);
                  v495[5] = 0LL;
                }
                v769 = GetProcessHeap();
                HeapFree(v769, 0, v495);
                v8 = 0LL;
              }
              v770 = v822;
              if ( v822 )
              {
                v771 = GetProcessHeap();
                HeapFree(v771, 0, v770);
                v8 = 0LL;
              }
              if ( v504 < 0 || !(_DWORD)v846 || (v772 = (unsigned int *)v847) == 0LL )
              {
LABEL_997:
                v39 = v792;
                goto LABEL_1000;
              }
              pcchLength = (size_t)v847;
              if ( (int)RtlULongLongAdd((unsigned __int64)v847, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v776 = (int *)pcchLength;
                v903 = v774;
                if ( !v774 )
                  v776 = 0LL;
                v935 = v776;
                if ( v774 == (_DWORD)v775 )
                {
                  v832 = *v776;
                  v8 = 0LL;
                  if ( v832 >= 0 && v773 > 1 )
                  {
                    for ( j = v772;
                          (int)RtlULongLongAdd((unsigned __int64)v772, v775, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v772, (__int64 *)&j) >= 0;
                          v772 = (unsigned int *)j )
                    {
                      if ( v777 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, v775, (__int64 *)&j) >= 0 )
                        {
                          v779 = j;
                          v898 = v778;
                          if ( !v778 )
                            v779 = v8;
                          v933 = v779;
                          if ( v778 == 8 )
                            v934 = *v779;
                        }
                        goto LABEL_997;
                      }
                    }
                  }
                  goto LABEL_997;
                }
              }
              v39 = v792;
              goto LABEL_999;
            }
            if ( v626 > 0x400000 )
            {
              v504 = -2147418113;
              goto LABEL_954;
            }
            v809 = v626;
LABEL_770:
            if ( v504 < 0 )
              goto LABEL_954;
            v608 = v809;
            v609 = GetProcessHeap();
            v610 = (unsigned int *)HeapAlloc(v609, 8u, v608);
            v8 = 0LL;
            if ( v610 )
            {
              v611 = v610;
              v836 = v610;
              v504 = 0x10000000;
            }
            else
            {
              v611 = (unsigned int *)v836;
              v504 = -805306345;
            }
            if ( v504 < 0 )
              goto LABEL_954;
            if ( !v807 || !v611 )
            {
              v504 = -2147024809;
              goto LABEL_954;
            }
            v929[0] = v807;
            v930 = (int)v936;
            v931 = v809;
            v929[1] = v611;
            v932 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))v629)(134LL, v929);
              v628 = v809;
              v504 = v630 | 0x10000000;
              if ( v630 >= 0 )
                v628 = v931;
              v809 = v628;
            }
            else
            {
              v627 = GetLastError();
              v504 = v627;
              if ( v627 > 0 )
                v504 = (unsigned __int16)v627 | 0x80070000;
              if ( v504 >= 0 )
                v504 = -2147467259;
              v628 = v809;
            }
            v8 = 0LL;
            if ( v504 == -805306333 )
            {
              v504 = -2147024774;
              goto LABEL_954;
            }
            if ( v504 < 0 )
              goto LABEL_954;
            v819 = 0LL;
            LODWORD(dwBytes) = 0;
            j = v611;
            if ( v628 < 4 )
              goto LABEL_825;
            v632 = *v611;
            v631 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&j);
            if ( v631 < 0 || (v631 = RtlUIntAdd(0, v633, (int *)&dwBytes), v631 < 0) )
            {
LABEL_878:
              v504 = v631 | 0x10000000;
              if ( v504 < 0 )
                goto LABEL_954;
              v843 = (DirectUI *)v8;
              v673 = (int *)v8;
              v883 = (unsigned __int64)v8;
              if ( !v495 || (v674 = (unsigned __int8 *)v495[1], (v819 = v674) == 0LL) || *(_DWORD *)v495 == (_DWORD)v8 )
              {
                v504 = -805306355;
                goto LABEL_954;
              }
              v675 = *(unsigned int *)v495;
              LODWORD(v936) = (_DWORD)v8;
              if ( v675 )
              {
                v676 = v675 - 8;
                v811 = (void *)v676;
                v677 = DirectUI::HAlloc((DirectUI *)v676);
                v8 = 0LL;
                v817 = v677;
                v679 = (DirectUI *)v677;
                if ( v677 )
                {
                  LOBYTE(v678) = 0;
                  LOBYTE(v791) = 0;
                  j = (void *)0x7F1137FAB69605ELL;
                  v680 = v674;
                  v681 = v677;
                  v682 = v676 & 7;
                  if ( (v676 & 7) != 0 )
                  {
                    v797 = -1;
                    v683 = 0;
                    v801 = 0;
                    v684 = 0;
                    v824 = 0;
                    v685 = 0;
                    v686 = 56;
                    do
                    {
                      v687 = *v680;
                      if ( v685 >= 4 )
                        v683 |= v687 << v686;
                      else
                        v684 |= v687 << (v686 - 32);
                      ++v685;
                      v686 -= 8;
                      ++v680;
                    }
                    while ( v685 < v682 );
                    v2 = v788;
                    v824 = v683;
                    v688 = v684 ^ 0x92F65A5;
                    v689 = v683 ^ 0x699A899C;
                    v801 = v684 ^ 0x92F65A5;
                    v690 = 0;
                    v797 = v683 ^ 0x699A899C;
                    if ( (v676 & 7) != 0 )
                    {
                      do
                      {
                        if ( v690 >= 4 )
                        {
                          v689 = __ROL4__(v689, 8);
                          *v681 = v689;
                        }
                        else
                        {
                          v688 = __ROL4__(v688, 8);
                          *v681 = v688;
                        }
                        ++v690;
                        ++v681;
                      }
                      while ( v690 < v682 );
                      v688 = v801;
                      v689 = v797;
                    }
                    v691 = v682 - 4;
                    if ( v682 - 4 <= 0 )
                    {
                      v797 = 0;
                      v692 = 0;
                      if ( v691 < 0 )
                      {
                        v688 = v688 >> (-8 * v691) << (-8 * v691);
                        v801 = v688;
                      }
                    }
                    else
                    {
                      v692 = v689 >> (8 * (4 - v691)) << (8 * (4 - v691));
                      v797 = v692;
                    }
                  }
                  else
                  {
                    v684 = 0;
                    v797 = 0;
                    v692 = 0;
                    v801 = 0;
                    v688 = 0;
                  }
                  v693 = v676 >> 3;
                  if ( v676 >> 3 )
                  {
                    v678 = (void *)HIDWORD(j);
                    v694 = v681 + 7;
                    v695 = WORD2(j);
                    v696 = HIWORD(HIDWORD(j));
                    v697 = v680 + 2;
                    do
                    {
                      v698 = *(v697 - 1) | (*(v697 - 2) << 8);
                      v699 = v697[2] << 8;
                      v700 = *v697;
                      v697 += 8;
                      v701 = *(v697 - 7) | ((v700 | (v698 << 8)) << 8);
                      v702 = v701 ^ v688;
                      v703 = *(v697 - 3) | ((*(v697 - 4) | ((*(v697 - 5) | v699) << 8)) << 8);
                      v704 = v692 ^ v703 ^ v702 ^ (unsigned int)v678 ^ 0xAB69605E;
                      v705 = (__ROL4__(v704, 10) + v695 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                      v706 = (WORD1(j) * __ROR4__((_DWORD)v678 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                      v707 = (24670 * (v706 - v695) - (v706 >> 13)) ^ v705;
                      v708 = (v696 * __ROL4__(v707 ^ WORD1(j), 6) - __ROL4__(v707, 2)) ^ v706;
                      v709 = ((_DWORD)v678 - (v708 ^ 0xAB69605E)) ^ v707;
                      v710 = (WORD1(j) * (v709 ^ v695)) ^ __ROR4__(v709, 6) ^ v708;
                      v711 = (__ROL4__(v710, 2) + 24670 * __ROR4__((_DWORD)v678 + v710, 15)) ^ v709;
                      v712 = (v696 * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                      v713 = __ROR4__(v712, 10) ^ (v695 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                      v714 = v712 ^ (v713 >> 10) ^ (WORD1(j) * (v713 ^ v696));
                      v715 = (v696 * (__ROR4__(~v714, 5) + 24670)) ^ v713;
                      v716 = v714 ^ (v715 - v696) ^ 0xAB69605E;
                      v717 = ((v716 >> 2) + v695 * __ROL4__(v716 ^ v696, 2)) ^ v715;
                      v718 = (__ROL4__(v717, 7) + WORD1(j) * __ROR4__(v717 - (_DWORD)v678, 6)) ^ v716;
                      v719 = (24670 * (v718 ^ v695) + __ROR4__(v718, 9)) ^ v717;
                      v720 = (__ROL4__(v719, 7) + v696 * __ROL4__(v719 ^ WORD1(j), 5)) ^ v718;
                      v721 = (unsigned int)v678 ^ v719 ^ v720 ^ 0xAB69605E;
                      v722 = (v695 * (__ROR4__(v721, 3) - WORD1(j))) ^ v720;
                      v723 = (24670 * __ROR4__(v722 - (_DWORD)v678, 1) - __ROR4__(v722, 6)) ^ v721;
                      v724 = (__ROL4__(v723, 14) + v696 * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                      v725 = (v695 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                      v726 = (v725 >> 3) ^ (WORD1(j) * (v725 ^ 0x605E)) ^ v724;
                      v797 = v824 ^ v726;
                      v824 = v703;
                      v727 = v684 ^ __ROL4__(v726, 2) ^ (24670 * __ROL4__(v726 ^ (unsigned int)v678, 4));
                      v684 = v701;
                      v801 = v727 ^ v725;
                      *(v694 - 4) = v727 ^ v725;
                      v801 = __ROR4__(v801, 8);
                      *v694 = v797;
                      v694 += 8;
                      v797 = __ROR4__(v797, 8);
                      *(v694 - 13) = v801;
                      v801 = __ROR4__(v801, 8);
                      *(v694 - 9) = v797;
                      v797 = __ROR4__(v797, 8);
                      *(v694 - 14) = v801;
                      v801 = __ROR4__(v801, 8);
                      *(v694 - 10) = v797;
                      v797 = __ROR4__(v797, 8);
                      *(v694 - 15) = v801;
                      *(v694 - 11) = v797;
                      v688 = __ROR4__(v801, 8);
                      v692 = __ROR4__(v797, 8);
                      v801 = v688;
                      v797 = v692;
                      --v693;
                    }
                    while ( v693 );
                    LOBYTE(v678) = v791;
                    v2 = v788;
                    v495 = v813;
                    v676 = (unsigned __int64)v811;
                    v679 = (DirectUI *)v817;
                  }
                  v8 = 0LL;
                  for ( k = 0LL; k < v676; ++k )
                    LOBYTE(v678) = *((_BYTE *)v679 + k) ^ (unsigned __int8)v678;
                  if ( (unsigned __int8)v678 == *(_QWORD *)((char *)v819 + v676) )
                  {
                    v729 = (int)v936;
                    v673 = (int *)v679;
                    v843 = v679;
                    v679 = 0LL;
                    v883 = v676;
                  }
                  else
                  {
                    v673 = (int *)v843;
                    v729 = -1073425151;
                  }
                  if ( v679 )
                  {
                    DirectUI::HFree(v679, v678);
                    v673 = (int *)v843;
                    v8 = 0LL;
                  }
                  if ( v729 >= 0 )
                  {
                    v730 = v883;
                    v731 = v673;
                    v822 = v673;
                    v504 = 0x10000000;
                    v673 = 0LL;
                    v828 = v883;
                    v843 = 0LL;
                    goto LABEL_917;
                  }
                }
                else
                {
                  v673 = (int *)v843;
                }
              }
              v730 = v828;
              v504 = -805306367;
              v731 = (int *)v822;
LABEL_917:
              if ( v673 )
              {
                v732 = GetProcessHeap();
                HeapFree(v732, 0, v673);
                v730 = v828;
                v8 = 0LL;
                v843 = 0LL;
              }
              if ( v504 < 0 )
                goto LABEL_954;
              LODWORD(dwBytes) = (_DWORD)v8;
              v813 = v731;
              if ( v730 >= 4 )
              {
                v806 = *v731;
                v733 = RtlULongLongAdd((unsigned __int64)v731, 4LL, (__int64 *)&v813);
                if ( v733 < 0 )
                  goto LABEL_953;
                v733 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                if ( v733 < 0 )
                  goto LABEL_953;
                if ( (unsigned int)(v734 - dwBytes) >= 4 )
                {
                  v735 = *(unsigned int *)v813;
                  v733 = RtlULongLongAdd((unsigned __int64)v813, 4LL, (__int64 *)&v813);
                  if ( v733 < 0 )
                    goto LABEL_953;
                  v733 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v733 < 0 )
                    goto LABEL_953;
                  if ( v736 - (int)dwBytes >= (unsigned int)v735 )
                  {
                    v733 = RtlUIntAdd(dwBytes, v735, (int *)&dwBytes);
                    if ( v733 < 0 )
                      goto LABEL_953;
                    v739 = v813;
                    if ( (char *)v731 + v737 >= (char *)v813 + v735
                      && (unsigned __int64)v731 + v737 - v735 - (_QWORD)v813 < 8 )
                    {
                      LODWORD(v938) = (_DWORD)v738;
                      v740 = v738;
                      v733 = (int)v738;
                      if ( !v813 )
                        goto LABEL_942;
                      v733 = RtlULongLongAdd((unsigned __int64)v813, (unsigned int)v735, (__int64 *)&v811);
                      if ( v733 < 0 )
                        goto LABEL_950;
                      v742 = v811;
                      if ( v739 < v811 )
                      {
                        do
                        {
                          v733 = RtlULongLongAdd((unsigned __int64)v741, 4LL, (__int64 *)&v811);
                          if ( v733 < 0 )
                            goto LABEL_953;
                          if ( (unsigned __int64)v811 > v744 )
                            goto LABEL_945;
                          v745 = RtlUIntAdd(4u, *v743, (int *)&v936);
                          v733 = v745;
                          if ( v745 >= 0 )
                            v747 = (unsigned int)v936;
                          v862 = v747;
                          if ( v745 < 0 )
                            goto LABEL_953;
                          v733 = RtlULongLongAdd(v746, v747, (__int64 *)&v817);
                          if ( v733 < 0 )
                            goto LABEL_953;
                          v741 = v817;
                          if ( v817 > v742 )
                            goto LABEL_945;
                          LODWORD(v938) = v938 + 1;
                        }
                        while ( v817 < v742 );
                      }
                      if ( v741 == v742 )
                      {
LABEL_942:
                        if ( (_DWORD)v735 )
                        {
                          v748 = GetProcessHeap();
                          v740 = HeapAlloc(v748, 8u, v735);
                          if ( !v740 )
                          {
                            v733 = -1073741801;
                            goto LABEL_950;
                          }
                          v733 = 0;
                        }
                        if ( v739 )
                          memcpy_0(v740, v739, v735);
                        v846 = __PAIR64__(v735, v938);
                        v847 = v740;
LABEL_950:
                        if ( v733 < 0 || v806 == (_DWORD)v846 )
                          goto LABEL_953;
                        goto LABEL_952;
                      }
LABEL_945:
                      v733 = -1073741811;
LABEL_953:
                      v504 = v733 | 0x10000000;
                      v8 = 0LL;
                      goto LABEL_954;
                    }
                  }
                }
              }
LABEL_952:
              v733 = -1073741762;
              goto LABEL_953;
            }
            if ( v634 - (int)dwBytes < (unsigned int)v632 )
              goto LABEL_825;
            v811 = j;
            v631 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v632, (__int64 *)&j);
            if ( v631 < 0 )
              goto LABEL_878;
            v631 = RtlUIntAdd(dwBytes, v632, (int *)&dwBytes);
            if ( v631 < 0 )
              goto LABEL_878;
            if ( v635 - (int)dwBytes < (unsigned int)v636 )
              goto LABEL_825;
            v637 = *(unsigned int *)j;
            v631 = RtlULongLongAdd((unsigned __int64)j, v636, (__int64 *)&j);
            if ( v631 < 0 )
              goto LABEL_878;
            v631 = RtlUIntAdd(dwBytes, v638, (int *)&dwBytes);
            if ( v631 < 0 )
              goto LABEL_878;
            if ( v639 - (int)dwBytes < (unsigned int)v637 )
              goto LABEL_825;
            v817 = j;
            v631 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v637, (__int64 *)&j);
            if ( v631 < 0 )
              goto LABEL_878;
            v631 = RtlUIntAdd(dwBytes, v637, (int *)&dwBytes);
            if ( v631 < 0 )
              goto LABEL_878;
            if ( v640 - (int)dwBytes < (unsigned int)v641 )
              goto LABEL_825;
            v642 = *(unsigned int *)j;
            v631 = RtlULongLongAdd((unsigned __int64)j, v641, (__int64 *)&j);
            if ( v631 < 0 )
              goto LABEL_878;
            v631 = RtlUIntAdd(dwBytes, v643, (int *)&dwBytes);
            if ( v631 < 0 )
              goto LABEL_878;
            if ( v644 - (int)dwBytes < (unsigned int)v642 )
              goto LABEL_825;
            v631 = RtlUIntAdd(dwBytes, v642, (int *)&dwBytes);
            if ( v631 < 0 )
              goto LABEL_878;
            if ( v645 != (_DWORD)dwBytes || (unsigned int)(v642 + v637 + v632) + 12LL != v645 )
            {
LABEL_825:
              v631 = -1073741762;
              goto LABEL_878;
            }
            v646 = GetProcessHeap();
            v647 = HeapAlloc(v646, 8u, 0x30uLL);
            v8 = 0LL;
            v648 = v647;
            if ( !v647 )
            {
              v631 = -1073741801;
LABEL_868:
              v495 = v819;
              v665 = 0LL;
              if ( v631 < 0 )
              {
                v665 = v819;
                v495 = 0LL;
              }
              v813 = v495;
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
                v8 = 0LL;
                v813 = v495;
              }
              goto LABEL_878;
            }
            v649 = v811;
            if ( v811 )
            {
              *(_DWORD *)v647 = v632;
              v650 = GetProcessHeap();
              v651 = HeapAlloc(v650, 8u, v632);
              v8 = 0LL;
              if ( !v651 )
              {
LABEL_848:
                v631 = -1073741801;
                goto LABEL_860;
              }
              v648[1] = v651;
              memcpy_0(v651, v649, v632);
              v8 = 0LL;
            }
            else
            {
              *(_DWORD *)v647 = 0;
              v647[1] = 0LL;
            }
            v652 = v817;
            if ( v817 )
            {
              *((_DWORD *)v648 + 4) = v637;
              v653 = GetProcessHeap();
              v654 = HeapAlloc(v653, 8u, v637);
              v8 = 0LL;
              if ( !v654 )
                goto LABEL_848;
              v648[3] = v654;
              memcpy_0(v654, v652, v637);
              v8 = 0LL;
            }
            else
            {
              *((_DWORD *)v648 + 4) = 0;
              v648[3] = 0LL;
            }
            v655 = j;
            if ( j )
            {
              *((_DWORD *)v648 + 8) = v642;
              v656 = GetProcessHeap();
              v657 = HeapAlloc(v656, 8u, v642);
              v8 = 0LL;
              if ( !v657 )
                goto LABEL_848;
              v648[5] = v657;
              memcpy_0(v657, v655, v642);
              v8 = 0LL;
            }
            else
            {
              *((_DWORD *)v648 + 8) = 0;
              v648[5] = 0LL;
            }
            v819 = v648;
            v631 = 0;
            v648 = 0LL;
LABEL_860:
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
              v8 = 0LL;
            }
            goto LABEL_868;
          }
        }
        else
        {
LABEL_768:
          v504 = -1073741811;
        }
LABEL_769:
        v8 = 0LL;
        goto LABEL_770;
      }
LABEL_999:
      v8 = 0LL;
      goto LABEL_1000;
    }
LABEL_640:
    v38 = v42;
    goto LABEL_1001;
  }
  if ( v805 != v8 )
  {
    v468 = (int *)v805;
    v807 = v805;
    if ( v63 )
    {
      while ( (int)RtlUIntAdd(4u, *v468, (int *)&v936) >= 0 )
      {
        v879 = (int)v936;
        v470 = RtlULongLongAdd(v469, (unsigned int)v936, (__int64 *)&v807);
        v8 = 0LL;
        if ( v470 < 0 )
          goto LABEL_640;
        v468 = (int *)v807;
        if ( v472 + 1 >= v471 )
          goto LABEL_636;
      }
      goto LABEL_999;
    }
LABEL_636:
    v473 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v812);
    if ( v473 < 0 )
    {
      v8 = 0LL;
      goto LABEL_640;
    }
    if ( (char *)v474 + v43 + 4 > (char *)v805 + HIDWORD(v804) )
    {
      v38 = v42;
      v8 = 0LL;
      goto LABEL_1001;
    }
    v475 = v812;
    *v474 = v43;
    memcpy_0(v475, v42, v43);
    v63 = v804 + 1;
    LODWORD(v804) = v804 + 1;
    v8 = 0LL;
    goto LABEL_642;
  }
  v64 = v61;
  if ( (int)RtlUIntAdd(v61, v43, (int *)&v936) >= 0 )
  {
    v879 = (int)v936;
    if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v936, (int *)&v804 + 1) >= 0 )
    {
      v63 = v804 + 1;
      LODWORD(v804) = v804 + 1;
      goto LABEL_644;
    }
  }
LABEL_1000:
  v38 = v790;
LABEL_1001:
  v804 = 0LL;
  v780 = v805;
  if ( v805 )
  {
    v781 = GetProcessHeap();
    HeapFree(v781, 0, v780);
    v8 = 0LL;
    v805 = 0LL;
  }
  v846 = 0LL;
  v782 = v847;
  if ( v847 )
  {
    v783 = GetProcessHeap();
    HeapFree(v783, 0, v782);
    v8 = 0LL;
    v847 = 0LL;
  }
  if ( v38 )
  {
    v784 = GetProcessHeap();
    HeapFree(v784, 0, v38);
    v8 = 0LL;
  }
  if ( v39 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v39);
    v8 = 0LL;
  }
LABEL_1009:
  v3 = v848;
  v924 = v845;
  v873 = (int *)v885;
  v813 = v8;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v813);
  if ( v2 >= 0 && v3 == 4 )
    v849 = *v873;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v873);
  v786 = v849;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return (unsigned int)(v786 - 3) > 2;
}
