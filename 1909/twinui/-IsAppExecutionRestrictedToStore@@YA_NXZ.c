/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x1801220AC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127E50 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180044FA8 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802AADF8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180426248 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180426284 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804262B4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804262D0 (StringCchLengthW.c)
 */

bool IsAppExecutionRestrictedToStore(void)
{
  HLOCAL v0; // rax
  int v1; // r14d
  int v2; // ebx
  void *v3; // r12
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r10
  void *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  HRESULT v30; // eax
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  _DWORD *v45; // r9
  __int64 v46; // r11
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // r13
  int v50; // eax
  __int64 v51; // rdx
  unsigned int *v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // eax
  __int64 v61; // rdx
  unsigned int *v62; // r9
  int v63; // eax
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rsi
  HANDLE v69; // rax
  void *v70; // rsi
  HANDLE v71; // rax
  HANDLE v72; // rax
  HANDLE v73; // rax
  void *v74; // r12
  void *v75; // rsi
  HANDLE v76; // rax
  void *v77; // rax
  void *v78; // r13
  size_t v79; // r15
  HANDLE v80; // rax
  void *v81; // rax
  unsigned int v82; // r12d
  unsigned int v83; // r11d
  int v84; // eax
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  int v91; // r9d
  unsigned int v92; // esi
  HANDLE v93; // rax
  void *v94; // rax
  unsigned int *v95; // r9
  unsigned int v96; // r11d
  _DWORD *v97; // rcx
  int v98; // r9d
  void *v99; // rdx
  void *v100; // rcx
  int v101; // eax
  size_t v102; // rdx
  unsigned int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  HRESULT v110; // eax
  int v111; // eax
  __int64 v112; // rdx
  int v113; // r10d
  int v114; // esi
  unsigned int *v115; // r9
  int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  __int64 v123; // rdx
  unsigned int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  __int64 v132; // rdx
  unsigned int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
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
  int v147; // eax
  unsigned int v148; // r9d
  int v149; // eax
  unsigned int v150; // r9d
  int v151; // eax
  unsigned int v152; // r9d
  int v153; // eax
  unsigned int v154; // r9d
  unsigned int v155; // eax
  size_t v156; // rsi
  unsigned int v157; // r13d
  _QWORD *v158; // r12
  unsigned __int64 v159; // rdx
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
  _BYTE *v176; // r10
  int v177; // r11d
  unsigned __int8 *v178; // r9
  signed int v179; // esi
  unsigned int v180; // eax
  char v181; // r11
  int v182; // edi
  int v183; // r8d
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r8
  _BYTE *v188; // rdx
  char *v189; // rdi
  unsigned __int8 *v190; // rcx
  unsigned int v191; // r12d
  int v192; // r15d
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
  void *v230; // r13
  HANDLE v231; // rax
  void *v232; // r13
  HANDLE v233; // rax
  void *v234; // r13
  HANDLE v235; // rax
  HANDLE v236; // rax
  void *v237; // rsi
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // r15
  int v247; // r14d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rsi
  int v253; // eax
  void *v254; // rcx
  int v255; // eax
  void *v256; // rcx
  int v257; // eax
  HANDLE v258; // rax
  unsigned int v259; // esi
  int v260; // eax
  unsigned int v261; // ecx
  unsigned int v262; // eax
  int v263; // eax
  unsigned int v264; // r9d
  unsigned int *v265; // rcx
  unsigned int v266; // r15d
  int v267; // r10d
  int v268; // r10d
  void *v269; // rax
  unsigned int v270; // esi
  HANDLE v271; // rax
  unsigned int *v272; // rax
  unsigned int *v273; // r15
  unsigned int *v274; // rcx
  unsigned int v275; // r15d
  unsigned int v276; // r9d
  int v277; // r10d
  unsigned int v278; // r10d
  void *v279; // rax
  unsigned int v280; // r11d
  unsigned int v281; // eax
  signed int LastError; // eax
  unsigned __int64 v283; // rdx
  unsigned int v284; // r9d
  FARPROC ProcAddress; // rax
  int v286; // eax
  int v287; // r14d
  SIZE_T v288; // r13
  unsigned int v289; // r11d
  int v290; // r9d
  int v291; // r9d
  unsigned int v292; // r11d
  SIZE_T v293; // r15
  unsigned int v294; // r11d
  int v295; // r9d
  int v296; // r9d
  unsigned int v297; // r11d
  SIZE_T v298; // r12
  unsigned int v299; // r11d
  int v300; // r9d
  DirectUI *v301; // rsi
  int v302; // r9d
  HANDLE v303; // rax
  _QWORD *v304; // rax
  _QWORD *v305; // rsi
  const void *v306; // r14
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  void *v319; // r15
  HANDLE v320; // rax
  HANDLE v321; // rax
  _QWORD *v322; // rsi
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  void *v327; // r15
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned __int8 *v330; // r13
  __int64 v331; // r14
  SIZE_T v332; // r14
  void *v333; // rax
  void *v334; // rdx
  DirectUI *v335; // r15
  unsigned __int8 *v336; // r10
  _BYTE *v337; // r11
  unsigned int v338; // r9d
  int v339; // r13d
  int v340; // esi
  char v341; // r8
  int v342; // eax
  int v343; // ecx
  int v344; // eax
  unsigned int v345; // esi
  unsigned int v346; // r8d
  char v347; // cl
  int v348; // r8d
  SIZE_T v349; // r13
  _BYTE *v350; // r15
  int v351; // ebx
  unsigned __int8 *v352; // r14
  int v353; // r12d
  int v354; // r11d
  int v355; // r10d
  int v356; // eax
  int v357; // r11d
  int v358; // esi
  int v359; // r10d
  unsigned int v360; // r9d
  int v361; // esi
  unsigned int v362; // r9d
  int v363; // esi
  int v364; // r9d
  unsigned int v365; // esi
  int v366; // r9d
  int v367; // esi
  int v368; // r9d
  unsigned int v369; // esi
  int v370; // r9d
  int v371; // esi
  unsigned int v372; // r9d
  int v373; // esi
  int v374; // r9d
  int v375; // esi
  int v376; // r9d
  unsigned int v377; // r8d
  int v378; // r9d
  int v379; // r8d
  int v380; // r9d
  unsigned int v381; // r8d
  int v382; // r9d
  int v383; // eax
  int v384; // ecx
  int v385; // r9d
  int v386; // ecx
  SIZE_T i; // rax
  int v388; // r14d
  unsigned int v389; // r9d
  unsigned int *v390; // r13
  HANDLE v391; // rax
  int v392; // r14d
  unsigned int v393; // r11d
  int v394; // r9d
  __int64 v395; // r11
  SIZE_T v396; // r12
  unsigned int v397; // r11d
  int v398; // r9d
  unsigned int v399; // r9d
  void *v400; // r10
  void *v401; // rsi
  void *v402; // r13
  void *v403; // r9
  SIZE_T v404; // r11
  unsigned int *v405; // r9
  SIZE_T v406; // r11
  int v407; // eax
  unsigned __int64 v408; // r9
  unsigned int v409; // r10d
  HANDLE v410; // rax
  void *v411; // r15
  HANDLE v412; // rax
  _QWORD *v413; // r15
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  int v434; // r9d
  int *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // eax
  int v439; // r9d
  int v440; // r9d
  _QWORD *v441; // rax
  LPVOID v442; // rcx
  unsigned int v443; // r10d
  int v444; // eax
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  LPVOID v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r10d
  void *v452; // r11
  unsigned int *v453; // rcx
  unsigned int v454; // esi
  int v455; // r9d
  int v456; // r9d
  unsigned int *v457; // rax
  unsigned int v458; // esi
  unsigned int *v459; // rcx
  unsigned int v460; // r15d
  unsigned int v461; // r10d
  const void *v462; // r11
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  int v466; // ecx
  unsigned int *v467; // r10
  unsigned __int64 v468; // r10
  int v469; // eax
  unsigned int v470; // r9d
  int v471; // r11d
  int v472; // esi
  _DWORD *v473; // r10
  void *v474; // rcx
  void *v475; // rbx
  HANDLE v476; // rax
  void *v477; // rbx
  HANDLE v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  unsigned int v481; // r11d
  unsigned int *v482; // r10
  unsigned __int64 v483; // r10
  int v484; // eax
  unsigned int v485; // r9d
  int v486; // r11d
  int v487; // esi
  unsigned int *v488; // r10
  const void *v489; // rdx
  void *v490; // rcx
  unsigned int v491; // r11d
  unsigned int *v492; // r10
  unsigned __int64 v493; // r10
  int v494; // eax
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rax
  __int64 v499; // rcx
  unsigned int v500; // r9d
  unsigned int v501; // r13d
  _QWORD *v502; // r12
  unsigned __int64 v503; // rdx
  int v504; // esi
  void *v505; // r9
  unsigned int v506; // eax
  unsigned int v507; // esi
  HANDLE v508; // rax
  char *v509; // rax
  char *v510; // r15
  unsigned int v511; // r11d
  size_t v512; // rcx
  HANDLE v513; // rax
  int v514; // esi
  _QWORD *v515; // r15
  int v516; // esi
  unsigned __int64 v517; // rsi
  _BYTE *v518; // rax
  unsigned __int8 *v519; // r9
  unsigned __int8 v520; // dl
  unsigned __int64 j; // rcx
  _BYTE *v522; // r13
  signed int v523; // r11d
  int v524; // r10d
  unsigned int v525; // eax
  char v526; // r10
  int v527; // edi
  int v528; // r8d
  int v529; // ecx
  unsigned int v530; // r10d
  int v531; // ecx
  char v532; // r8
  _BYTE *v533; // rdx
  SIZE_T v534; // r13
  unsigned __int8 *v535; // rcx
  unsigned int v536; // edi
  int v537; // r12d
  int v538; // esi
  unsigned int v539; // r14d
  int v540; // r9d
  int v541; // r8d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  unsigned int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // r10d
  unsigned int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  unsigned int v564; // r10d
  int v565; // r11d
  void *v566; // r13
  unsigned int v567; // esi
  HANDLE v568; // rax
  _DWORD *v569; // rax
  _DWORD *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rax
  HANDLE v573; // rax
  _OWORD *v574; // rax
  HANDLE v575; // rax
  _QWORD *v576; // rax
  void *v577; // r13
  HANDLE v578; // rax
  void *v579; // r13
  HANDLE v580; // rax
  void *v581; // r13
  HANDLE v582; // rax
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  HANDLE v592; // rax
  const void **v593; // r15
  unsigned int v594; // ecx
  int v595; // esi
  unsigned int v596; // eax
  unsigned int v597; // ebx
  HANDLE v598; // rax
  _DWORD *v599; // rax
  void *v600; // rbx
  int v601; // eax
  void *v602; // rcx
  int v603; // eax
  void *v604; // rcx
  int v605; // eax
  HANDLE v606; // rax
  int v607; // eax
  unsigned int v608; // ecx
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int v612; // ebx
  HANDLE v613; // rax
  _DWORD *v614; // rax
  _DWORD *v615; // rbx
  unsigned int *v616; // rcx
  int v617; // ebx
  unsigned int v618; // r15d
  int v619; // ebx
  void *v620; // rax
  unsigned int *v621; // rcx
  int v622; // ebx
  unsigned int v623; // r15d
  unsigned int v624; // r9d
  int v625; // ebx
  void *v626; // rax
  unsigned int v627; // ecx
  unsigned int v628; // r10d
  int v629; // eax
  unsigned int v630; // r11d
  unsigned int v631; // eax
  signed int v632; // eax
  unsigned __int64 v633; // rdx
  unsigned int v634; // r9d
  FARPROC v635; // rax
  int v636; // eax
  int v637; // esi
  int v638; // r9d
  SIZE_T v639; // r10
  unsigned int v640; // r10d
  int v641; // r9d
  SIZE_T v642; // r15
  int v643; // r9d
  int v644; // r9d
  SIZE_T v645; // r13
  int v646; // r9d
  int v647; // r9d
  int v648; // r10d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  size_t v651; // rbx
  const void *v652; // rsi
  HANDLE v653; // rax
  SIZE_T v654; // r12
  void *v655; // rax
  void *v656; // rsi
  HANDLE v657; // rax
  void *v658; // rax
  void *v659; // rsi
  HANDLE v660; // rax
  void *v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  HANDLE v668; // rax
  _QWORD *v669; // rbx
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  void *v674; // r15
  HANDLE v675; // rax
  HANDLE v676; // rax
  DirectUI *v677; // rbx
  unsigned __int8 *v678; // r13
  __int64 v679; // rsi
  SIZE_T v680; // rsi
  void *v681; // rax
  unsigned __int64 v682; // rdx
  DirectUI *v683; // r15
  unsigned __int8 *v684; // r9
  _BYTE *v685; // r10
  unsigned int v686; // r8d
  int v687; // ebx
  int v688; // r13d
  int v689; // r11d
  char v690; // di
  int v691; // eax
  unsigned int v692; // ebx
  unsigned int v693; // r11d
  int v694; // eax
  char v695; // cl
  int v696; // ebx
  int v697; // r15d
  _BYTE *v698; // r12
  SIZE_T v699; // rdx
  unsigned __int8 *v700; // r14
  unsigned int v701; // esi
  int v702; // r10d
  int v703; // r9d
  int v704; // eax
  int v705; // r10d
  int v706; // r11d
  int v707; // r9d
  int v708; // r8d
  int v709; // r11d
  unsigned int v710; // r8d
  unsigned int v711; // r11d
  int v712; // r8d
  unsigned int v713; // r11d
  unsigned int v714; // r8d
  int v715; // r11d
  int v716; // r8d
  unsigned int v717; // r11d
  int v718; // r8d
  int v719; // r11d
  unsigned int v720; // r8d
  unsigned int v721; // r11d
  int v722; // r8d
  unsigned int v723; // r11d
  int v724; // r8d
  int v725; // r11d
  int v726; // r8d
  int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  int v731; // ecx
  SIZE_T m; // rax
  int v733; // edi
  unsigned int v734; // r9d
  _DWORD *v735; // r13
  HANDLE v736; // rax
  int v737; // esi
  unsigned int v738; // r11d
  int v739; // r9d
  unsigned int v740; // r11d
  SIZE_T v741; // r15
  unsigned int v742; // r11d
  int v743; // r9d
  unsigned int v744; // r9d
  void *v745; // r10
  void *v746; // rbx
  void *v747; // r13
  SIZE_T v748; // r9
  SIZE_T v749; // r11
  unsigned int *v750; // r9
  SIZE_T v751; // r11
  int v752; // eax
  unsigned __int64 v753; // r9
  unsigned int v754; // r10d
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  _QWORD *v758; // r15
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
  int *v782; // rax
  int v783; // r9d
  int v784; // r9d
  _QWORD *v785; // rax
  int v787; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *k; // [rsp+48h] [rbp-C0h] BYREF
  void *v791; // [rsp+50h] [rbp-B8h]
  __int64 v792; // [rsp+58h] [rbp-B0h]
  void *v793; // [rsp+60h] [rbp-A8h] BYREF
  size_t v794; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  size_t v796; // [rsp+78h] [rbp-90h] BYREF
  int v797; // [rsp+80h] [rbp-88h]
  int v798; // [rsp+84h] [rbp-84h]
  unsigned int v799; // [rsp+88h] [rbp-80h]
  int v800; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v801; // [rsp+90h] [rbp-78h] BYREF
  int v802; // [rsp+98h] [rbp-70h]
  int v803; // [rsp+9Ch] [rbp-6Ch]
  int v804; // [rsp+A0h] [rbp-68h]
  unsigned int v805; // [rsp+A4h] [rbp-64h]
  unsigned int v806; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  size_t v808; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v809; // [rsp+C0h] [rbp-48h]
  SIZE_T v810; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v811; // [rsp+D0h] [rbp-38h]
  unsigned int v812; // [rsp+D4h] [rbp-34h]
  int v813; // [rsp+D8h] [rbp-30h]
  SIZE_T v814; // [rsp+E0h] [rbp-28h] BYREF
  void *v815; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v816; // [rsp+F0h] [rbp-18h]
  void *v817; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v818; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v819; // [rsp+104h] [rbp-4h]
  void *v820; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v821; // [rsp+110h] [rbp+8h]
  unsigned int v822; // [rsp+114h] [rbp+Ch] BYREF
  unsigned __int64 v823; // [rsp+118h] [rbp+10h]
  LPVOID v824; // [rsp+120h] [rbp+18h]
  void *v825; // [rsp+128h] [rbp+20h]
  void *v826; // [rsp+130h] [rbp+28h]
  int v827; // [rsp+138h] [rbp+30h]
  unsigned int v828; // [rsp+13Ch] [rbp+34h]
  unsigned int v829; // [rsp+140h] [rbp+38h]
  unsigned int v830; // [rsp+148h] [rbp+40h]
  unsigned int v831; // [rsp+14Ch] [rbp+44h]
  unsigned int v832; // [rsp+150h] [rbp+48h]
  unsigned int v833; // [rsp+154h] [rbp+4Ch]
  unsigned int v834; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v835; // [rsp+15Ch] [rbp+54h]
  LPVOID v836; // [rsp+160h] [rbp+58h]
  int v837; // [rsp+168h] [rbp+60h]
  int v838; // [rsp+16Ch] [rbp+64h]
  unsigned int v839; // [rsp+170h] [rbp+68h]
  unsigned int v840; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v841; // [rsp+178h] [rbp+70h]
  unsigned int v842; // [rsp+17Ch] [rbp+74h]
  unsigned int v843; // [rsp+180h] [rbp+78h]
  int v844; // [rsp+184h] [rbp+7Ch]
  DirectUI *v845; // [rsp+188h] [rbp+80h]
  DirectUI *v846; // [rsp+190h] [rbp+88h]
  unsigned int v847; // [rsp+198h] [rbp+90h]
  int v848; // [rsp+19Ch] [rbp+94h]
  int v849; // [rsp+1A0h] [rbp+98h]
  unsigned int v850; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v851; // [rsp+1A8h] [rbp+A0h]
  unsigned int v852; // [rsp+1ACh] [rbp+A4h] BYREF
  int v853; // [rsp+1B0h] [rbp+A8h]
  unsigned int v854; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v855; // [rsp+1B8h] [rbp+B0h]
  unsigned int v856; // [rsp+1BCh] [rbp+B4h]
  unsigned __int64 v857; // [rsp+1C0h] [rbp+B8h]
  LPVOID v858; // [rsp+1C8h] [rbp+C0h]
  LPVOID v859; // [rsp+1D0h] [rbp+C8h]
  LPVOID v860; // [rsp+1D8h] [rbp+D0h]
  int v861; // [rsp+1E0h] [rbp+D8h]
  unsigned int v862; // [rsp+1E4h] [rbp+DCh]
  LPVOID v863; // [rsp+1E8h] [rbp+E0h]
  int v864; // [rsp+1F0h] [rbp+E8h]
  int v865; // [rsp+1F8h] [rbp+F0h]
  int v866; // [rsp+200h] [rbp+F8h]
  unsigned int v867; // [rsp+204h] [rbp+FCh]
  unsigned int v868; // [rsp+208h] [rbp+100h]
  int v869; // [rsp+20Ch] [rbp+104h]
  int v870; // [rsp+210h] [rbp+108h]
  int v871; // [rsp+214h] [rbp+10Ch]
  LPVOID v872; // [rsp+218h] [rbp+110h]
  int v873; // [rsp+220h] [rbp+118h]
  int v874; // [rsp+224h] [rbp+11Ch]
  unsigned int v875; // [rsp+228h] [rbp+120h]
  int *v876; // [rsp+230h] [rbp+128h] BYREF
  int v877; // [rsp+238h] [rbp+130h]
  int v878; // [rsp+23Ch] [rbp+134h]
  int v879; // [rsp+240h] [rbp+138h]
  int v880; // [rsp+248h] [rbp+140h]
  int v881; // [rsp+24Ch] [rbp+144h]
  int v882; // [rsp+250h] [rbp+148h]
  int v883; // [rsp+254h] [rbp+14Ch]
  int v884; // [rsp+258h] [rbp+150h]
  SIZE_T v885; // [rsp+260h] [rbp+158h]
  unsigned __int64 v886; // [rsp+268h] [rbp+160h]
  size_t v887; // [rsp+270h] [rbp+168h]
  size_t v888; // [rsp+278h] [rbp+170h]
  unsigned __int64 v889; // [rsp+280h] [rbp+178h]
  SIZE_T v890; // [rsp+288h] [rbp+180h]
  void *v891; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  size_t v893; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v894; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v895; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v896; // [rsp+2B8h] [rbp+1B0h]
  int v897; // [rsp+2BCh] [rbp+1B4h]
  SIZE_T v898; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v899; // [rsp+2C8h] [rbp+1C0h]
  int v900; // [rsp+2D0h] [rbp+1C8h]
  _OWORD *v901; // [rsp+2D8h] [rbp+1D0h]
  __int64 v902; // [rsp+2E0h] [rbp+1D8h]
  void *v903; // [rsp+2E8h] [rbp+1E0h]
  void *v904; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  int *v906; // [rsp+300h] [rbp+1F8h]
  _QWORD *v907; // [rsp+308h] [rbp+200h]
  _DWORD *v908; // [rsp+310h] [rbp+208h]
  void *v909; // [rsp+318h] [rbp+210h]
  unsigned int *v910; // [rsp+320h] [rbp+218h]
  _DWORD *v911; // [rsp+328h] [rbp+220h]
  __int64 v912; // [rsp+330h] [rbp+228h]
  void *v913; // [rsp+338h] [rbp+230h]
  void *v914; // [rsp+340h] [rbp+238h]
  unsigned __int64 v915; // [rsp+348h] [rbp+240h]
  unsigned __int64 v916; // [rsp+350h] [rbp+248h]
  __int64 v917; // [rsp+358h] [rbp+250h]
  SIZE_T v918; // [rsp+360h] [rbp+258h]
  __int64 *v919; // [rsp+368h] [rbp+260h]
  __int64 v920; // [rsp+370h] [rbp+268h]
  _OWORD *v921; // [rsp+378h] [rbp+270h]
  __int64 v922; // [rsp+380h] [rbp+278h]
  void *v923; // [rsp+388h] [rbp+280h]
  void *v924; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v927; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v928[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  unsigned int v929; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v930; // [rsp+3C4h] [rbp+2BCh]
  int v931; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v932[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v933; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v934; // [rsp+3E4h] [rbp+2DCh]
  int v935; // [rsp+3E8h] [rbp+2E0h]
  int *v936; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v937; // [rsp+3F8h] [rbp+2F0h]
  __int64 v938; // [rsp+400h] [rbp+2F8h]
  void *v939; // [rsp+408h] [rbp+300h] BYREF
  void *v940; // [rsp+410h] [rbp+308h] BYREF

  v849 = 0;
  v876 = 0LL;
  v848 = 0;
  v817 = 0LL;
  v837 = 0;
  v847 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v817, v0);
  v891 = v817;
  if ( !v817 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = v844;
    goto LABEL_4;
  }
  lpMem = 0LL;
  v823 = 0LL;
  v3 = 0LL;
  v824 = 0LL;
  v4 = 0LL;
  v853 = 0;
  v827 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v813 = -1;
  v7 = 0LL;
  v8 = v6;
  v1 = -1073741801;
  if ( !v6 )
  {
    v787 = -1073741801;
    goto LABEL_87;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v791 = v8;
  v893 = 8LL;
  v927 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v826 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v787 = -1073741801;
    v4 = 0LL;
    goto LABEL_87;
  }
  memcpy_0(v11, v927, v893);
  v13 = v893;
  v793 = v12;
  v886 = __rdtsc();
  dwBytes = 0;
  v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v15 = v816;
  v1 = v14;
  v787 = v14;
  if ( v14 >= 0 )
    v15 = dwBytes_4;
  v816 = v15;
  if ( v14 < 0 )
    goto LABEL_29;
  v16 = RtlUIntAdd(0LL, v15, &dwBytes);
  v1 = v16 | 0x10000000;
  v787 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes_4);
  v787 = v17;
  v1 = v17;
  if ( v17 >= 0 )
    v18 = dwBytes_4;
  v816 = v18;
  if ( v17 < 0 )
    goto LABEL_29;
  v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
  v1 = v20 | v19;
  v787 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4LL, v13, &dwBytes_4);
  v787 = v21;
  v1 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes_4;
  v816 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v1 = v24 | v23;
  v787 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
  v787 = v25;
  v1 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes_4;
  v816 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, &dwBytes), v1 = v29 | v27, v787 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_29:
    v3 = v8;
    goto LABEL_86;
  }
  v30 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v28, &pcchLength);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v1 = -1073741762;
LABEL_28:
    v787 = v1;
    goto LABEL_29;
  }
  v31 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
  v787 = v31;
  v1 = v31;
  if ( v31 >= 0 )
    v32 = dwBytes_4;
  v816 = v32;
  if ( v31 < 0 )
    goto LABEL_29;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v1 = v33 | 0x10000000;
  v787 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_29;
  v34 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v787 = v34;
  v1 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v816 = v35;
  if ( v34 < 0 )
    goto LABEL_29;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v1 = v37 | v36;
  v787 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_29;
  v38 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v787 = v38;
  v1 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v816 = v39;
  if ( v38 < 0 )
    goto LABEL_29;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v1 = v41 | v40;
  v787 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_29;
  HIDWORD(v794) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v1 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v44;
  LODWORD(v794) = 0;
  v864 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v815);
  v787 = v1;
  if ( v1 < 0 )
    goto LABEL_29;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v794)) )
  {
LABEL_46:
    v1 = -1073741789;
    goto LABEL_28;
  }
  v47 = v815;
  *v45 = v46;
  *v47 = v864;
  v48 = v794 + 1;
  LODWORD(v794) = v794 + 1;
  if ( (_DWORD)v9 )
  {
    if ( lpMem == v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd((unsigned int)v46, (unsigned int)v9, &dwBytes_4);
      v51 = v843;
      v1 = v50;
      v787 = v50;
      if ( v50 >= 0 )
        v51 = dwBytes_4;
      v843 = v51;
      if ( v50 >= 0 )
      {
        v787 = RtlUIntAdd(HIDWORD(v794), v51, (char *)&v794 + 4);
        v1 = v787;
        if ( v787 >= 0 )
        {
          LODWORD(v794) = v794 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v52 = (unsigned int *)lpMem;
      v796 = (size_t)lpMem;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4LL, *v52, &dwBytes_4);
          v787 = v53;
          v1 = v53;
          if ( v53 >= 0 )
            v56 = dwBytes_4;
          v843 = v56;
          if ( v53 < 0 )
            break;
          v787 = RtlULongLongAdd(v55, v56, (__int64 *)&v796);
          v1 = v787;
          if ( v787 < 0 )
            goto LABEL_63;
          v52 = (unsigned int *)v796;
          if ( v57 + 1 >= (unsigned int)v794 )
            goto LABEL_60;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_60:
        v787 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v815);
        v1 = v787;
        if ( v787 >= 0 )
        {
          if ( (char *)v58 + v9 + 4 > (char *)lpMem + HIDWORD(v794) )
            goto LABEL_46;
          v59 = v815;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v794) = v794 + 1;
LABEL_63:
          v7 = 0LL;
        }
        v49 = 4LL;
      }
    }
  }
  else
  {
    v1 = -1073741811;
    v49 = v46;
    v787 = -1073741811;
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_66:
  if ( v13 )
  {
    if ( lpMem == v7 )
    {
      v60 = RtlUIntAdd((unsigned int)v49, v13, &dwBytes_4);
      v61 = v828;
      v1 = v60;
      v787 = v60;
      if ( v60 >= 0 )
        v61 = dwBytes_4;
      v828 = v61;
      if ( v60 >= 0 )
      {
        v787 = RtlUIntAdd(HIDWORD(v794), v61, (char *)&v794 + 4);
        v1 = v787;
        if ( v787 >= 0 )
        {
          LODWORD(v794) = v794 + 1;
          goto LABEL_118;
        }
      }
    }
    else
    {
      v62 = (unsigned int *)lpMem;
      v796 = (size_t)lpMem;
      if ( (unsigned int)v794 <= (unsigned int)v7 )
      {
LABEL_81:
        v787 = RtlULongLongAdd((unsigned __int64)v62, v49, (__int64 *)&v815);
        v1 = v787;
        if ( v787 < 0 )
          goto LABEL_117;
        if ( (char *)v67 + v13 + 4 > (char *)lpMem + HIDWORD(v794) )
          goto LABEL_83;
        v99 = v826;
        v100 = v815;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v794) = v794 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd((unsigned int)v49, *v62, &dwBytes_4);
          v787 = v63;
          v1 = v63;
          if ( v63 >= 0 )
            v65 = dwBytes_4;
          v828 = v65;
          if ( v63 < 0 )
            break;
          v787 = RtlULongLongAdd(v64, v65, (__int64 *)&v796);
          v1 = v787;
          if ( v787 < 0 )
            break;
          v62 = (unsigned int *)v796;
          if ( v66 + 1 >= (unsigned int)v794 )
            goto LABEL_81;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
    v787 = -1073741811;
  }
LABEL_117:
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_118:
  v895 = v886;
  if ( lpMem == v7 )
  {
    v101 = RtlUIntAdd((unsigned int)v49, 8LL, &dwBytes_4);
    v102 = v830;
    v1 = v101;
    v787 = v101;
    if ( v101 >= 0 )
      v102 = dwBytes_4;
    v830 = v102;
    if ( v101 >= 0 )
    {
      v787 = RtlUIntAdd(HIDWORD(v794), v102, (char *)&v794 + 4);
      v1 = v787;
      if ( v787 >= 0 )
      {
        LODWORD(v794) = v794 + 1;
        goto LABEL_136;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)lpMem;
    v796 = (size_t)lpMem;
    if ( (unsigned int)v794 <= (unsigned int)v7 )
    {
LABEL_131:
      v787 = RtlULongLongAdd((unsigned __int64)v103, v49, (__int64 *)&v815);
      v1 = v787;
      if ( v787 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v794)) )
          goto LABEL_83;
        v109 = v815;
        *v108 = 8;
        *v109 = v895;
        LODWORD(v794) = v794 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd((unsigned int)v49, *v103, &dwBytes_4);
        v787 = v104;
        v1 = v104;
        if ( v104 >= 0 )
          v106 = dwBytes_4;
        v830 = v106;
        if ( v104 < 0 )
          break;
        v787 = RtlULongLongAdd(v105, v106, (__int64 *)&v796);
        v1 = v787;
        if ( v787 < 0 )
          break;
        v103 = (unsigned int *)v796;
        if ( v107 + 1 >= (unsigned int)v794 )
          goto LABEL_131;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_136:
  v110 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v102, &v796);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v1 = -1073741762;
    goto LABEL_84;
  }
  v787 = RtlULongLongAdd(v796, 1LL, (__int64 *)&v796);
  v1 = v787;
  if ( v787 >= 0 )
  {
    if ( 2 * (_DWORD)v796 )
    {
      if ( lpMem == v7 )
      {
        v111 = RtlUIntAdd((unsigned int)v49, (unsigned int)(2 * v796), &dwBytes_4);
        v112 = v831;
        v1 = v111;
        v787 = v111;
        if ( v111 >= 0 )
          v112 = dwBytes_4;
        v831 = v112;
        if ( v111 >= 0 )
        {
          v787 = RtlUIntAdd(HIDWORD(v794), v112, (char *)&v794 + 4);
          v1 = v787;
          if ( v787 >= 0 )
          {
            LODWORD(v794) = v794 + 1;
            v1 = v113;
            v787 = v113;
          }
        }
      }
      else
      {
        v114 = (int)v7;
        v115 = (unsigned int *)lpMem;
        v796 = (size_t)lpMem;
        if ( (unsigned int)v794 <= (unsigned int)v7 )
        {
LABEL_152:
          v787 = RtlULongLongAdd((unsigned __int64)v115, v49, (__int64 *)&v815);
          v1 = v787;
          if ( v787 >= 0 )
          {
            if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v794) )
            {
              v121 = v815;
              *v119 = v120;
              memcpy_0(v121, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v120);
              LODWORD(v794) = v794 + 1;
            }
            else
            {
              v1 = -1073741789;
              v787 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v116 = RtlUIntAdd((unsigned int)v49, *v115, &dwBytes_4);
            v787 = v116;
            v1 = v116;
            if ( v116 >= 0 )
              v118 = dwBytes_4;
            v831 = v118;
            if ( v116 < 0 )
              break;
            v787 = RtlULongLongAdd(v117, v118, (__int64 *)&v796);
            v1 = v787;
            if ( v787 < 0 )
              break;
            v115 = (unsigned int *)v796;
            if ( ++v114 >= (unsigned int)v794 )
              goto LABEL_152;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
      v787 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  v865 = v837;
  if ( lpMem == v7 )
  {
    v122 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
    v123 = v832;
    v1 = v122;
    v787 = v122;
    if ( v122 >= 0 )
      v123 = dwBytes_4;
    v832 = v123;
    if ( v122 >= 0 )
    {
      v787 = RtlUIntAdd(HIDWORD(v794), v123, (char *)&v794 + 4);
      v1 = v787;
      if ( v787 >= 0 )
      {
        LODWORD(v794) = v794 + 1;
        goto LABEL_177;
      }
    }
  }
  else
  {
    v124 = (unsigned int *)lpMem;
    v796 = (size_t)lpMem;
    if ( (unsigned int)v794 <= (unsigned int)v7 )
    {
LABEL_171:
      v787 = RtlULongLongAdd((unsigned __int64)v124, v49, (__int64 *)&v815);
      v1 = v787;
      if ( v787 >= 0 )
      {
        if ( v129 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v794)) )
          goto LABEL_173;
        v130 = v815;
        *v129 = v49;
        *v130 = v865;
        LODWORD(v794) = v794 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd((unsigned int)v49, *v124, &dwBytes_4);
        v787 = v125;
        v1 = v125;
        if ( v125 >= 0 )
          v127 = dwBytes_4;
        v832 = v127;
        if ( v125 < 0 )
          break;
        v787 = RtlULongLongAdd(v126, v127, (__int64 *)&v796);
        v1 = v787;
        if ( v787 < 0 )
          break;
        v124 = (unsigned int *)v796;
        if ( v128 + 1 >= (unsigned int)v794 )
          goto LABEL_171;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_177:
  v829 = v49;
  if ( lpMem == v7 )
  {
    v131 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
    v132 = v833;
    v1 = v131;
    v787 = v131;
    if ( v131 >= 0 )
      v132 = dwBytes_4;
    v833 = v132;
    if ( v131 >= 0 )
    {
      v787 = RtlUIntAdd(HIDWORD(v794), v132, (char *)&v794 + 4);
      v1 = v787;
      if ( v787 >= 0 )
      {
        LODWORD(v794) = v794 + 1;
        goto LABEL_194;
      }
    }
    goto LABEL_193;
  }
  v133 = (unsigned int *)lpMem;
  v796 = (size_t)lpMem;
  if ( (unsigned int)v794 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd((unsigned int)v49, *v133, &dwBytes_4);
      v787 = v134;
      v1 = v134;
      if ( v134 >= 0 )
        v136 = dwBytes_4;
      v833 = v136;
      if ( v134 < 0 )
        break;
      v787 = RtlULongLongAdd(v135, v136, (__int64 *)&v796);
      v1 = v787;
      if ( v787 < 0 )
        break;
      v133 = (unsigned int *)v796;
      if ( v137 + 1 >= (unsigned int)v794 )
        goto LABEL_189;
    }
    v7 = 0LL;
    goto LABEL_193;
  }
LABEL_189:
  v787 = RtlULongLongAdd((unsigned __int64)v133, v49, (__int64 *)&v815);
  v1 = v787;
  if ( v787 >= 0 )
  {
    if ( v138 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v794)) )
    {
      v139 = v815;
      *v138 = v49;
      *v139 = v829;
      LODWORD(v794) = v794 + 1;
      goto LABEL_193;
    }
LABEL_173:
    v1 = -1073741789;
    v787 = -1073741789;
    goto LABEL_85;
  }
LABEL_193:
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_194:
  v140 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
  v142 = v821;
  v1 = v140;
  v787 = v140;
  if ( v140 >= 0 )
    v142 = dwBytes_4;
  v821 = v142;
  if ( v140 < 0 )
    goto LABEL_219;
  dwBytes = v142;
  v143 = RtlUIntAdd(v141, 8LL, &dwBytes_4);
  v787 = v143;
  v145 = v144;
  v1 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes_4;
  v821 = v145;
  if ( v143 < 0 )
  {
LABEL_219:
    v7 = 0LL;
LABEL_220:
    v155 = v829;
    goto LABEL_221;
  }
  v146 = RtlUIntAdd(v144, v145, &dwBytes);
  v7 = 0LL;
  v787 = v146;
  v1 = v146;
  if ( v146 < 0 )
    goto LABEL_220;
  v147 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
  v787 = v147;
  v1 = v147;
  if ( v147 >= 0 )
    v148 = dwBytes_4;
  v821 = v148;
  if ( v147 < 0 )
    goto LABEL_220;
  v787 = RtlUIntAdd(dwBytes, v148, &dwBytes);
  v1 = v787;
  if ( v787 < 0 )
    goto LABEL_220;
  v149 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
  v787 = v149;
  v1 = v149;
  if ( v149 >= 0 )
    v150 = dwBytes_4;
  v821 = v150;
  if ( v149 < 0 )
    goto LABEL_220;
  v787 = RtlUIntAdd(dwBytes, v150, &dwBytes);
  v1 = v787;
  if ( v787 < 0 )
    goto LABEL_220;
  v151 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
  v787 = v151;
  v1 = v151;
  if ( v151 >= 0 )
    v152 = dwBytes_4;
  v821 = v152;
  if ( v151 < 0 )
    goto LABEL_220;
  v787 = RtlUIntAdd(dwBytes, v152, &dwBytes);
  v1 = v787;
  if ( v787 < 0 )
    goto LABEL_220;
  v153 = RtlUIntAdd((unsigned int)v49, (unsigned int)v49, &dwBytes_4);
  v787 = v153;
  v1 = v153;
  if ( v153 >= 0 )
    v154 = dwBytes_4;
  v821 = v154;
  if ( v153 < 0 )
    goto LABEL_220;
  v1 = RtlUIntAdd(dwBytes, v154, &dwBytes);
  v787 = v1;
  v155 = v829;
  if ( v1 >= 0 )
    v155 = dwBytes;
LABEL_221:
  v819 = v155;
  if ( v1 < 0 )
    goto LABEL_85;
  v156 = (size_t)v7;
  v796 = (size_t)v7;
  v157 = (unsigned int)v7;
  v859 = v7;
  v836 = v7;
  v158 = v7;
  dwBytes_4 = (unsigned int)v7;
  v826 = v7;
  v812 = (unsigned int)v7;
  v939 = v7;
  pcchLength = (size_t)v7;
  v835 = (unsigned int)v7;
  v894 = __rdtsc();
  v818 = 8;
  v160 = RtlUIntAdd(8LL, HIDWORD(v794), &v818);
  if ( v160 >= 0 )
  {
    v161 = (v818 + 7) & 0xFFFFFFF8;
    if ( v161 >= v818 )
    {
      v818 = (v818 + 7) & 0xFFFFFFF8;
      v162 = v161;
      v163 = GetProcessHeap();
      v164 = (char *)HeapAlloc(v163, 8u, v162);
      v7 = 0LL;
      v165 = v164;
      if ( v164 )
      {
        k = v164;
        *(_DWORD *)v164 = v794;
        v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (__int64 *)&k);
        if ( v160 >= 0 )
        {
          v167 = k;
          *(_DWORD *)k = HIDWORD(v794);
          v160 = RtlULongLongAdd((unsigned __int64)v167, v166, (__int64 *)&k);
          if ( v160 >= 0 )
          {
            *(_QWORD *)&v165[v818 - 8] = v894;
            memcpy_0(k, lpMem, HIDWORD(v794));
            v157 = v818;
            v7 = 0LL;
            v796 = (size_t)v165;
            v165 = 0LL;
          }
        }
        if ( v165 )
        {
          v168 = GetProcessHeap();
          HeapFree(v168, 0, v165);
          v7 = 0LL;
        }
        v156 = v796;
      }
      else
      {
        v160 = -1073741801;
        v156 = (size_t)v158;
      }
    }
    else
    {
      v160 = -1073741675;
    }
  }
  v1 = v160 | 0x10000000;
  v787 = v1;
  if ( v1 < 0 )
    goto LABEL_513;
  v899 = (__int64 *)v7;
  v169 = v7;
  v917 = (__int64)v7;
  v901 = v7;
  v902 = (__int64)v7;
  v872 = v7;
  v898 = (SIZE_T)v7;
  v801 = v7;
  if ( v156 )
  {
    v171 = v157;
    v825 = (void *)v157;
    if ( v157
      && (v810 = v157 + 8LL, v172 = DirectUI::HAlloc((DirectUI *)v810, v159),
                             v7 = 0LL,
                             v820 = v172,
                             (v173 = v172) != 0LL) )
    {
      v174 = 0;
      v175 = 0LL;
      LOBYTE(v792) = 0;
      if ( v171 )
      {
        do
        {
          v174 ^= *(_BYTE *)(v175 + v156);
          ++v175;
        }
        while ( v175 < v171 );
        LOBYTE(v792) = v174;
      }
      v176 = v172;
      v940 = (void *)0xC81ECB17B1B54A58LL;
      v177 = -1;
      v805 = 0;
      v178 = (unsigned __int8 *)v156;
      v179 = 0;
      dwBytes = 0;
      v787 = 0;
      v799 = -1;
      v180 = v171 & 7;
      if ( (v171 & 7) != 0 )
      {
        v787 = 0;
        dwBytes = 0;
        v181 = 56;
        v182 = 0;
        do
        {
          v183 = *v178++;
          if ( v179 >= 4 )
          {
            v184 = (v183 << v181) | dwBytes;
            dwBytes = v184;
          }
          else
          {
            v184 = dwBytes;
            v182 |= v183 << (v181 - 32);
          }
          ++v179;
          v181 -= 8;
        }
        while ( v179 < (int)v180 );
        v787 = v182;
        v179 = v182 ^ 0xB17A307A;
        v185 = v184 ^ 0x42F6B18D;
        v805 = v182 ^ 0xB17A307A;
        v799 = v184 ^ 0x42F6B18D;
        v186 = 0;
        if ( (v171 & 7) != 0 )
        {
          do
          {
            k = v176 + 1;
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
            *v176 = v187;
            ++v186;
            v176 = k;
          }
          while ( v186 < (int)v180 );
          v179 = v805;
          v185 = v799;
        }
        if ( v180 <= 4 )
        {
          v177 = 0;
          v799 = 0;
          if ( v180 < 4 )
          {
            v179 = (unsigned int)v179 >> (8 * (4 - v180)) << (8 * (4 - v180));
            v805 = v179;
          }
        }
        else
        {
          v177 = v185 >> (8 * (8 - v180)) << (8 * (8 - v180));
          v799 = v177;
        }
      }
      k = (void *)(v171 >> 3);
      if ( v171 >> 3 )
      {
        v188 = v176 + 7;
        v189 = (char *)k;
        v190 = v178 + 2;
        v191 = dwBytes;
        v192 = v787;
        v193 = WORD2(v940);
        v804 = WORD1(v940);
        do
        {
          v194 = v190[1] | ((*v190 | ((*(v190 - 1) | (*(v190 - 2) << 8)) << 8)) << 8);
          v195 = v190[5] | ((v190[4] | ((v190[3] | (v190[2] << 8)) << 8)) << 8);
          k = v190 + 8;
          v196 = v195 ^ v177;
          v197 = HIDWORD(v940) ^ v179 ^ v194 ^ (v196 - 19032);
          v198 = (__ROR4__(v197, 7) + WORD1(v940) * __ROR4__(v179 ^ v194 ^ (v196 - 19032), 15)) ^ v196;
          v199 = (v193 * __ROR4__(v198 - 1313519016, 9) - __ROR4__(v198, 10)) ^ v197;
          v200 = (__ROL4__(v199, 5) + HIWORD(v940) * __ROL4__(v199 ^ v193, 4)) ^ v198;
          v201 = (HIDWORD(v940) - (v200 ^ 0xB1B54A58)) ^ v199;
          v202 = (WORD1(v940) * (v201 - 19032) - (v201 >> 6)) ^ v200;
          v203 = (19032 * (v193 ^ __ROR4__(v202, 15))) ^ v201;
          v204 = (v193 * (HIWORD(v940) + __ROR4__(~v203, 3))) ^ v202;
          v205 = (v204 - 19032 - HIDWORD(v940)) ^ v203;
          v206 = (v804 * (v205 ^ HIWORD(v940))) ^ __ROR4__(v205, 10) ^ v204;
          v207 = __ROR4__(v206, 3) ^ (v193 * __ROL4__(v206 ^ 0x4A58, 6)) ^ v205;
          v208 = (19032 * (__ROR4__(v207, 15) - HIWORD(v940))) ^ v206;
          v209 = (v208 >> 15) ^ (19032 * __ROL4__(v208 - v193, 3)) ^ (v208 >> 1) ^ (19032 * (v208 ^ HIWORD(v940))) ^ v207;
          v210 = (WORD1(v940) * (v209 - v193) - (v209 >> 13)) ^ v208;
          v211 = __ROR4__(v210, 11) ^ (v193 * __ROR4__(-1313519016 - v210, 9)) ^ v209;
          v212 = (v211 + 1313519016 - HIWORD(v940)) ^ v210;
          v213 = (19032 * (v804 ^ v212) - __ROR4__(v212, 7)) ^ v211;
          v214 = (WORD1(v940) * __ROL4__(v213 ^ HIWORD(v940), 4) - __ROR4__(v213, 16)) ^ v212;
          v215 = (__ROR4__(v214, 4) + v193 * __ROR4__(-1313519016 - v214, 10)) ^ v213;
          v216 = __ROR4__(v215, 9) ^ (HIWORD(v940) * __ROR4__(v215 + 1313519016, 4)) ^ v214;
          v217 = (19032 * __ROL4__(HIDWORD(v940) ^ v216, 8) - __ROL4__(v216, 2)) ^ v215;
          v218 = (WORD1(v940) * __ROR4__(HIDWORD(v940) - v217, 11) - __ROR4__(v217, 12)) ^ v216;
          v219 = (v218 >> 8) ^ (v193 * (WORD1(v940) ^ v218)) ^ v217;
          v190 += 8;
          v805 = v192 ^ v219;
          v799 = v191 ^ HIDWORD(v940) ^ v219 ^ v218 ^ 0xB1B54A58;
          v192 = v194;
          *(v188 - 4) = v805;
          v191 = v195;
          v805 = __ROR4__(v805, 8);
          *v188 = v799;
          v799 = __ROR4__(v799, 8);
          *(v188 - 5) = v805;
          v805 = __ROR4__(v805, 8);
          *(v188 - 1) = v799;
          v799 = __ROR4__(v799, 8);
          *(v188 - 6) = v805;
          v805 = __ROR4__(v805, 8);
          *(v188 - 2) = v799;
          v799 = __ROR4__(v799, 8);
          *(v188 - 7) = v805;
          *(v188 - 3) = v799;
          v188 += 8;
          v179 = __ROR4__(v805, 8);
          v177 = __ROR4__(v799, 8);
          v805 = v179;
          v799 = v177;
          --v189;
        }
        while ( v189 );
        v174 = v792;
        v169 = v801;
        v171 = (unsigned __int64)v825;
        v158 = v939;
        v173 = (char *)v820;
      }
      *(_QWORD *)&v173[v171] = v174;
      v220 = v810;
      v898 = v810;
      v872 = v173;
      v917 = 8LL;
      v899 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v902 = 160LL;
      v901 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v221 = GetProcessHeap();
      v222 = HeapAlloc(v221, 8u, 0x30uLL);
      v7 = 0LL;
      v223 = v222;
      if ( v222 )
      {
        *v222 = v220;
        v224 = GetProcessHeap();
        v225 = HeapAlloc(v224, 8u, v220);
        v7 = 0LL;
        if ( !v225 )
          goto LABEL_264;
        *((_QWORD *)v223 + 1) = v225;
        memcpy_0(v225, v173, v220);
        v223[4] = 160;
        v226 = GetProcessHeap();
        v227 = HeapAlloc(v226, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v227 )
          goto LABEL_264;
        *((_QWORD *)v223 + 3) = v227;
        *v227 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v227[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v227[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v227[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v227[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v227[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v227[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v227[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v227[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v227[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v223[8] = 8;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, 8uLL);
        v7 = 0LL;
        if ( v229 )
        {
          *((_QWORD *)v223 + 5) = v229;
          v169 = v223;
          *v229 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v170 = 0;
          v223 = 0LL;
        }
        else
        {
LABEL_264:
          v170 = -1073741801;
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
          v234 = (void *)*((_QWORD *)v223 + 5);
          if ( v234 )
          {
            v235 = GetProcessHeap();
            HeapFree(v235, 0, v234);
            *((_QWORD *)v223 + 5) = 0LL;
          }
          v236 = GetProcessHeap();
          HeapFree(v236, 0, v223);
          v7 = 0LL;
        }
      }
      else
      {
        v170 = -1073741801;
      }
      if ( v170 >= 0 )
      {
        v859 = v169;
        v169 = 0LL;
      }
    }
    else
    {
      v170 = -1073741823;
    }
    v237 = v872;
    if ( v872 )
    {
      v238 = GetProcessHeap();
      HeapFree(v238, 0, v237);
      v7 = 0LL;
      v872 = 0LL;
    }
    if ( v169 )
    {
      v239 = (void *)v169[1];
      if ( v239 )
      {
        v240 = GetProcessHeap();
        HeapFree(v240, 0, v239);
        v169[1] = 0LL;
      }
      v241 = (void *)v169[3];
      if ( v241 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v169[3] = 0LL;
      }
      v243 = (void *)v169[5];
      if ( v243 )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, v243);
        v169[5] = 0LL;
      }
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v169);
      v7 = 0LL;
    }
  }
  else
  {
    v170 = -1073741811;
  }
  v1 = v170 | 0x10000000;
  v787 = v1;
  if ( v1 < 0 )
    goto LABEL_513;
  v246 = (const void **)v859;
  dwBytes = 4;
  v247 = RtlUIntAdd(4LL, *(unsigned int *)v859, &dwBytes);
  if ( v247 < 0
    || (v247 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v247 < 0)
    || (v247 = RtlUIntAdd(dwBytes, *((unsigned int *)v246 + 4), &dwBytes), v247 < 0)
    || (v247 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v247 < 0) )
  {
    v248 = v842;
  }
  else
  {
    v247 = RtlUIntAdd(dwBytes, *((unsigned int *)v246 + 8), &dwBytes);
    v248 = v842;
    if ( v247 >= 0 )
      v248 = dwBytes;
    v842 = v248;
  }
  if ( v247 >= 0 )
  {
    v249 = v248;
    v250 = GetProcessHeap();
    v251 = HeapAlloc(v250, 8u, v249);
    v7 = 0LL;
    v252 = v251;
    if ( v251 )
    {
      *v251 = *(_DWORD *)v246;
      v940 = v251;
      v247 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (__int64 *)&v940);
      if ( v247 >= 0 )
      {
        memcpy_0(v940, v246[1], *(unsigned int *)v246);
        v253 = RtlULongLongAdd((unsigned __int64)v940, *(unsigned int *)v246, (__int64 *)&v940);
        v7 = 0LL;
        v247 = v253;
        if ( v253 >= 0 )
        {
          v254 = v940;
          *(_DWORD *)v940 = *((_DWORD *)v246 + 4);
          v247 = RtlULongLongAdd((unsigned __int64)v254, 4LL, (__int64 *)&v940);
          if ( v247 >= 0 )
          {
            memcpy_0(v940, v246[3], *((unsigned int *)v246 + 4));
            v255 = RtlULongLongAdd((unsigned __int64)v940, *((unsigned int *)v246 + 4), (__int64 *)&v940);
            v7 = 0LL;
            v247 = v255;
            if ( v255 >= 0 )
            {
              v256 = v940;
              *(_DWORD *)v940 = *((_DWORD *)v246 + 8);
              v247 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (__int64 *)&v940);
              if ( v247 >= 0 )
              {
                memcpy_0(v940, v246[5], *((unsigned int *)v246 + 8));
                v257 = RtlULongLongAdd((unsigned __int64)v940, *((unsigned int *)v246 + 8), (__int64 *)&v940);
                v7 = 0LL;
                v247 = v257;
                if ( v257 >= 0 )
                {
                  v836 = v252;
                  v252 = 0LL;
                  dwBytes_4 = v842;
                }
              }
            }
          }
        }
      }
      if ( v252 )
      {
        v258 = GetProcessHeap();
        HeapFree(v258, 0, v252);
        v7 = 0LL;
      }
    }
    else
    {
      v247 = -1073741801;
    }
  }
  v1 = v247 | 0x10000000;
  v787 = v1;
  if ( v1 < 0 )
    goto LABEL_513;
  v903 = v7;
  v866 = (int)v7;
  v259 = (unsigned int)v7;
  v904 = v7;
  v867 = (unsigned int)v7;
  v834 = 8;
  v260 = RtlUIntAdd(8LL, v819, &v834);
  v1 = v260 | 0x10000000;
  v787 = v260 | 0x10000000;
  if ( v260 >= 0 )
  {
    v262 = (v834 + 7) & 0xFFFFFFF8;
    if ( v262 >= v834 )
    {
      v852 = (v834 + 7) & 0xFFFFFFF8;
      v263 = RtlUIntAdd(v262, v261, &v852);
      v264 = v850;
      v1 = v263;
      v787 = v263;
      if ( v263 >= 0 )
        v264 = v852;
      v850 = v264;
    }
    else
    {
      v1 = -1073741675;
      v787 = -1073741675;
    }
    if ( v1 < 0 )
      goto LABEL_513;
    if ( lpMem == v7 || (unsigned int)v794 <= 1 )
    {
      v1 = -1073741811;
      v787 = -1073741811;
    }
    else
    {
      v265 = (unsigned int *)lpMem;
      k = lpMem;
      do
      {
        v266 = *v265;
        v787 = RtlULongLongAdd((unsigned __int64)v265, 4LL, (__int64 *)&k);
        v1 = v787;
        if ( v787 < 0 )
          goto LABEL_329;
        v787 = RtlULongLongAdd((unsigned __int64)k, v266, (__int64 *)&k);
        v1 = v787;
        if ( v787 < 0 )
          goto LABEL_329;
        v265 = (unsigned int *)k;
      }
      while ( v267 == -1 );
      v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
      {
LABEL_329:
        v7 = 0LL;
        goto LABEL_330;
      }
      v269 = k;
      v866 = v268;
      if ( !v268 )
        v269 = 0LL;
      v7 = 0LL;
      v903 = v269;
LABEL_330:
      if ( v1 >= 0 )
      {
        if ( (unsigned int)v794 > 2 )
        {
          v274 = (unsigned int *)lpMem;
          k = lpMem;
          do
          {
            v275 = *v274;
            v787 = RtlULongLongAdd((unsigned __int64)v274, 4LL, (__int64 *)&k);
            v1 = v787;
            if ( v787 < 0 )
              goto LABEL_344;
            v787 = RtlULongLongAdd((unsigned __int64)k, v275, (__int64 *)&k);
            v1 = v787;
            if ( v787 < 0 )
              goto LABEL_344;
            v274 = (unsigned int *)k;
          }
          while ( (unsigned int)(v277 + 1) < 2 );
          v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
          v1 = v787;
          if ( v787 < 0 )
          {
LABEL_344:
            v7 = 0LL;
            goto LABEL_345;
          }
          v279 = k;
          v259 = v278;
          v867 = v278;
          if ( !v278 )
            v279 = 0LL;
          v7 = 0LL;
          v904 = v279;
LABEL_345:
          if ( v1 < 0 )
            goto LABEL_513;
          dwBytes = 4;
          v787 = RtlUIntAdd(4LL, v276, &dwBytes);
          v1 = v787;
          if ( v787 < 0
            || (v787 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1 = v787, v787 < 0)
            || (v787 = RtlUIntAdd(dwBytes, v280, &dwBytes), v1 = v787, v787 < 0)
            || (v787 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1 = v787, v787 < 0) )
          {
            v281 = v851;
          }
          else
          {
            v1 = RtlUIntAdd(dwBytes, v259, &dwBytes);
            v787 = v1;
            v281 = v851;
            if ( v1 >= 0 )
              v281 = dwBytes;
            v851 = v281;
          }
          if ( v1 < 0 )
            goto LABEL_513;
          if ( v281 > 0x400000 )
          {
            v1 = -2147418113;
LABEL_512:
            v787 = v1;
            goto LABEL_513;
          }
          v812 = v281;
        }
        else
        {
          v1 = -1073741811;
          v787 = -1073741811;
        }
      }
    }
  }
  if ( v1 < 0 )
    goto LABEL_513;
  v270 = v812;
  v271 = GetProcessHeap();
  v272 = (unsigned int *)HeapAlloc(v271, 8u, v270);
  v7 = 0LL;
  if ( v272 )
  {
    v273 = v272;
    v826 = v272;
    v1 = 0x10000000;
  }
  else
  {
    v273 = (unsigned int *)v826;
    v1 = -805306345;
  }
  v787 = v1;
  if ( v1 < 0 )
    goto LABEL_513;
  if ( !v836 || !v273 )
  {
    v1 = -2147024809;
    goto LABEL_512;
  }
  v932[0] = v836;
  v933 = dwBytes_4;
  v934 = v812;
  v932[1] = v273;
  v935 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v286 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v932);
      v284 = v812;
      v1 = v286 | 0x10000000;
      if ( v286 >= 0 )
        v284 = v934;
      v812 = v284;
      goto LABEL_372;
    }
  }
  LastError = GetLastError();
  v787 = LastError;
  v1 = LastError;
  if ( LastError > 0 )
  {
    v1 = (unsigned __int16)LastError | 0x80070000;
    v787 = v1;
  }
  v284 = v812;
  if ( v1 >= 0 )
  {
    v1 = -2147467259;
LABEL_372:
    v787 = v1;
  }
  v7 = 0LL;
  if ( v1 == -805306333 )
  {
    v1 = -2147024774;
    goto LABEL_512;
  }
  if ( v1 < 0 )
    goto LABEL_513;
  k = 0LL;
  v787 = 0;
  v940 = v273;
  if ( v284 < 4 )
    goto LABEL_377;
  v288 = *v273;
  v287 = RtlULongLongAdd((unsigned __int64)v273, 4LL, (__int64 *)&v940);
  if ( v287 >= 0 )
  {
    v287 = RtlUIntAdd(0LL, v289, &v787);
    if ( v287 >= 0 )
    {
      if ( v290 - v787 < (unsigned int)v288 )
        goto LABEL_377;
      v810 = (SIZE_T)v940;
      v287 = RtlULongLongAdd((unsigned __int64)v940, (unsigned int)v288, (__int64 *)&v940);
      if ( v287 < 0 )
        goto LABEL_395;
      v287 = RtlUIntAdd((unsigned int)v787, (unsigned int)v288, &v787);
      if ( v287 < 0 )
        goto LABEL_395;
      if ( v291 - v787 < v292 )
        goto LABEL_377;
      v293 = *(unsigned int *)v940;
      v287 = RtlULongLongAdd((unsigned __int64)v940, v292, (__int64 *)&v940);
      if ( v287 < 0 )
        goto LABEL_395;
      v287 = RtlUIntAdd((unsigned int)v787, v294, &v787);
      if ( v287 < 0 )
        goto LABEL_395;
      if ( v295 - v787 < (unsigned int)v293 )
        goto LABEL_377;
      v825 = v940;
      v287 = RtlULongLongAdd((unsigned __int64)v940, (unsigned int)v293, (__int64 *)&v940);
      if ( v287 < 0 )
        goto LABEL_395;
      v287 = RtlUIntAdd((unsigned int)v787, (unsigned int)v293, &v787);
      if ( v287 < 0 )
        goto LABEL_395;
      if ( v296 - v787 < v297 )
      {
LABEL_377:
        v287 = -1073741762;
        goto LABEL_395;
      }
      v298 = *(unsigned int *)v940;
      v287 = RtlULongLongAdd((unsigned __int64)v940, v297, (__int64 *)&v940);
      if ( v287 < 0 )
        goto LABEL_394;
      v287 = RtlUIntAdd((unsigned int)v787, v299, &v787);
      if ( v287 < 0 )
        goto LABEL_394;
      if ( v300 - v787 < (unsigned int)v298 )
        goto LABEL_393;
      v287 = RtlUIntAdd((unsigned int)v787, (unsigned int)v298, &v787);
      if ( v287 < 0 )
        goto LABEL_394;
      if ( v302 != v787 || (unsigned int)(v288 + v298 + v293) + 12LL != v302 )
      {
LABEL_393:
        v287 = -1073741762;
LABEL_394:
        v158 = v939;
        goto LABEL_395;
      }
      v303 = GetProcessHeap();
      v304 = HeapAlloc(v303, 8u, 0x30uLL);
      v7 = 0LL;
      v305 = v304;
      if ( !v304 )
      {
        v287 = -1073741801;
LABEL_425:
        v158 = k;
        v322 = 0LL;
        if ( v287 < 0 )
        {
          v322 = k;
          v158 = 0LL;
        }
        v939 = v158;
        if ( v322 )
        {
          v323 = (void *)v322[1];
          if ( v323 )
          {
            v324 = GetProcessHeap();
            HeapFree(v324, 0, v323);
            v322[1] = 0LL;
          }
          v325 = (void *)v322[3];
          if ( v325 )
          {
            v326 = GetProcessHeap();
            HeapFree(v326, 0, v325);
            v322[3] = 0LL;
          }
          v327 = (void *)v322[5];
          if ( v327 )
          {
            v328 = GetProcessHeap();
            HeapFree(v328, 0, v327);
            v322[5] = 0LL;
          }
          v329 = GetProcessHeap();
          HeapFree(v329, 0, v322);
          v7 = 0LL;
          v939 = v158;
        }
        goto LABEL_395;
      }
      v306 = (const void *)v810;
      if ( v810 )
      {
        *(_DWORD *)v304 = v288;
        v307 = GetProcessHeap();
        v308 = HeapAlloc(v307, 8u, v288);
        v7 = 0LL;
        if ( !v308 )
        {
LABEL_405:
          v287 = -1073741801;
          goto LABEL_417;
        }
        v305[1] = v308;
        memcpy_0(v308, v306, v288);
        v7 = 0LL;
      }
      else
      {
        *(_DWORD *)v304 = 0;
        v304[1] = 0LL;
      }
      v309 = v825;
      if ( v825 )
      {
        *((_DWORD *)v305 + 4) = v293;
        v310 = GetProcessHeap();
        v311 = HeapAlloc(v310, 8u, v293);
        v7 = 0LL;
        if ( !v311 )
          goto LABEL_405;
        v305[3] = v311;
        memcpy_0(v311, v309, v293);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v305 + 4) = 0;
        v305[3] = 0LL;
      }
      v312 = v940;
      if ( v940 )
      {
        *((_DWORD *)v305 + 8) = v298;
        v313 = GetProcessHeap();
        v314 = HeapAlloc(v313, 8u, v298);
        v7 = 0LL;
        if ( !v314 )
          goto LABEL_405;
        v305[5] = v314;
        memcpy_0(v314, v312, v298);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v305 + 8) = 0;
        v305[5] = 0LL;
      }
      k = v305;
      v287 = 0;
      v305 = 0LL;
LABEL_417:
      if ( v305 )
      {
        v315 = (void *)v305[1];
        if ( v315 )
        {
          v316 = GetProcessHeap();
          HeapFree(v316, 0, v315);
          v305[1] = 0LL;
        }
        v317 = (void *)v305[3];
        if ( v317 )
        {
          v318 = GetProcessHeap();
          HeapFree(v318, 0, v317);
          v305[3] = 0LL;
        }
        v319 = (void *)v305[5];
        if ( v319 )
        {
          v320 = GetProcessHeap();
          HeapFree(v320, 0, v319);
          v305[5] = 0LL;
        }
        v321 = GetProcessHeap();
        HeapFree(v321, 0, v305);
        v7 = 0LL;
      }
      goto LABEL_425;
    }
  }
LABEL_395:
  v1 = v287 | 0x10000000;
  v787 = v1;
  if ( v1 >= 0 )
  {
    v845 = (DirectUI *)v7;
    v301 = (DirectUI *)v7;
    v885 = (SIZE_T)v7;
    if ( !v158 || (v330 = (unsigned __int8 *)v158[1], (v825 = v330) == 0LL) || *(_DWORD *)v158 == (_DWORD)v7 )
    {
      v1 = -805306355;
      goto LABEL_512;
    }
    v331 = *(unsigned int *)v158;
    LODWORD(v801) = (_DWORD)v7;
    if ( !v331 )
      goto LABEL_471;
    v332 = v331 - 8;
    v810 = v332;
    v333 = DirectUI::HAlloc((DirectUI *)v332, v283);
    v7 = 0LL;
    v820 = v333;
    v335 = (DirectUI *)v333;
    if ( !v333 )
    {
      v301 = v845;
      goto LABEL_471;
    }
    LOBYTE(v334) = 0;
    v940 = (void *)0x7F1137FAB69605ELL;
    LOBYTE(v792) = 0;
    v336 = v330;
    v337 = v333;
    v338 = v332 & 7;
    if ( (v332 & 7) != 0 )
    {
      v797 = -1;
      v802 = 0;
      v339 = 0;
      v804 = 0;
      v787 = 0;
      v340 = 0;
      v341 = 56;
      do
      {
        v342 = *v336++;
        if ( v340 >= 4 )
        {
          v343 = v787;
          v339 |= v342 << v341;
        }
        else
        {
          v343 = (v342 << (v341 - 32)) | v787;
          v787 = v343;
        }
        ++v340;
        v341 -= 8;
      }
      while ( v340 < (int)v338 );
      v804 = v339;
      v344 = 0;
      v345 = v343 ^ 0x92F65A5;
      v346 = v339 ^ 0x699A899C;
      v802 = v343 ^ 0x92F65A5;
      v797 = v339 ^ 0x699A899C;
      if ( (v332 & 7) != 0 )
      {
        do
        {
          if ( v344 >= 4 )
          {
            v346 = __ROL4__(v346, 8);
            v347 = v346;
          }
          else
          {
            v345 = __ROL4__(v345, 8);
            v347 = v345;
          }
          ++v344;
          *v337++ = v347;
        }
        while ( v344 < (int)v338 );
        v345 = v802;
        v346 = v797;
      }
      if ( v338 > 4 )
      {
        v348 = v346 >> (8 * (8 - v338)) << (8 * (8 - v338));
        v797 = v348;
        goto LABEL_457;
      }
      v348 = 0;
      v797 = 0;
      if ( v338 >= 4 )
      {
LABEL_457:
        v349 = v332 >> 3;
        if ( v332 >> 3 )
        {
          v334 = (void *)HIDWORD(v940);
          v350 = v337 + 7;
          v351 = v804;
          v352 = v336 + 2;
          v353 = v787;
          dwBytes_4 = WORD2(v940);
          v819 = WORD1(v940);
          dwBytes = 24670;
          do
          {
            v354 = *(v352 - 1) | (*(v352 - 2) << 8);
            v355 = v352[2] << 8;
            v356 = *v352;
            v352 += 8;
            v357 = *(v352 - 7) | ((v356 | (v354 << 8)) << 8);
            v358 = v357 ^ v345;
            v359 = *(v352 - 3) | ((*(v352 - 4) | ((*(v352 - 5) | v355) << 8)) << 8);
            v360 = (unsigned int)v334 ^ v358 ^ v359 ^ v348 ^ 0xAB69605E;
            v361 = (__ROL4__(v360, 10) + dwBytes_4 * __ROL4__(v360 + 1419157410, 5)) ^ v358;
            v362 = (WORD1(v940) * __ROR4__((_DWORD)v334 + v361, 9) - __ROL4__(v361, 2)) ^ v360;
            v363 = (dwBytes * (v362 - dwBytes_4) - (v362 >> 13)) ^ v361;
            v364 = (HIWORD(v940) * __ROL4__(WORD1(v940) ^ v363, 6) - __ROL4__(v363, 2)) ^ v362;
            v365 = ((_DWORD)v334 - (v364 ^ 0xAB69605E)) ^ v363;
            v366 = (v819 * (dwBytes_4 ^ v365)) ^ __ROR4__(v365, 6) ^ v364;
            v367 = (__ROL4__(v366, 2) + dwBytes * __ROR4__(v366 + (_DWORD)v334, 15)) ^ v365;
            v368 = (HIWORD(v940) * __ROR4__(v367 + 1419157410, 14) - __ROL4__(v367, 8)) ^ v366;
            v369 = __ROR4__(v368, 10) ^ (dwBytes_4 * __ROR4__(v368 ^ 0xAB69605E, 12)) ^ v367;
            v370 = (v369 >> 10) ^ (WORD1(v940) * (HIWORD(v940) ^ v369)) ^ v368;
            v371 = (HIWORD(v940) * (dwBytes + __ROR4__(~v370, 5))) ^ v369;
            v372 = (v371 - HIWORD(v940)) ^ 0xAB69605E ^ v370;
            v373 = ((v372 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v940) ^ v372, 2)) ^ v371;
            v374 = (__ROL4__(v373, 7) + WORD1(v940) * __ROR4__(v373 - (_DWORD)v334, 6)) ^ v372;
            v375 = (dwBytes * (dwBytes_4 ^ v374) + __ROR4__(v374, 9)) ^ v373;
            v376 = (__ROL4__(v375, 7) + HIWORD(v940) * __ROL4__(WORD1(v940) ^ v375, 5)) ^ v374;
            v377 = (unsigned int)v334 ^ v375 ^ v376 ^ 0xAB69605E;
            v378 = (dwBytes_4 * (__ROR4__(v377, 3) - WORD1(v940))) ^ v376;
            v379 = (dwBytes * __ROR4__(v378 - (_DWORD)v334, 1) - __ROR4__(v378, 6)) ^ v377;
            v380 = (__ROL4__(v379, 14) + HIWORD(v940) * __ROL4__(v379 - 1419157410, 3)) ^ v378;
            v381 = (dwBytes_4 * __ROL4__(v380 - 1419157410, 15) - __ROR4__(v380, 14)) ^ v379;
            v382 = (v381 >> 3) ^ (WORD1(v940) * (dwBytes ^ v381)) ^ v380;
            v383 = __ROL4__(v382, 2);
            v384 = __ROL4__((unsigned int)v334 ^ v382, 4);
            v385 = v351 ^ v382;
            v351 = v359;
            v797 = v385;
            v386 = v353 ^ v383 ^ (dwBytes * v384);
            v353 = v357;
            v802 = v386 ^ v381;
            *(v350 - 4) = v386 ^ v381;
            v802 = __ROR4__(v802, 8);
            *v350 = v797;
            v350 += 8;
            v797 = __ROR4__(v797, 8);
            *(v350 - 13) = v802;
            v802 = __ROR4__(v802, 8);
            *(v350 - 9) = v797;
            v797 = __ROR4__(v797, 8);
            *(v350 - 14) = v802;
            v802 = __ROR4__(v802, 8);
            *(v350 - 10) = v797;
            v797 = __ROR4__(v797, 8);
            *(v350 - 15) = v802;
            *(v350 - 11) = v797;
            v345 = __ROR4__(v802, 8);
            v348 = __ROR4__(v797, 8);
            v802 = v345;
            v797 = v348;
            --v349;
          }
          while ( v349 );
          LOBYTE(v334) = v792;
          v332 = v810;
          v335 = (DirectUI *)v820;
          v158 = v939;
        }
        v7 = 0LL;
        for ( i = 0LL; i < v332; ++i )
          LOBYTE(v334) = *((_BYTE *)v335 + i) ^ (unsigned __int8)v334;
        if ( (unsigned __int8)v334 == *(_QWORD *)((char *)v825 + v332) )
        {
          v301 = v335;
          v845 = v335;
          v885 = v332;
          v335 = 0LL;
          v388 = (int)v801;
        }
        else
        {
          v301 = v845;
          v388 = -1073425151;
        }
        if ( v335 )
        {
          DirectUI::HFree(v335, v334);
          v301 = v845;
          v7 = 0LL;
        }
        if ( v388 >= 0 )
        {
          v389 = v885;
          v390 = (unsigned int *)v301;
          pcchLength = (size_t)v301;
          v1 = 0x10000000;
          v301 = 0LL;
          v835 = v885;
          v845 = 0LL;
LABEL_472:
          v787 = v1;
          if ( v301 )
          {
            v391 = GetProcessHeap();
            HeapFree(v391, 0, v301);
            v389 = v835;
            v7 = 0LL;
            v845 = 0LL;
          }
          if ( v1 < 0 )
            goto LABEL_513;
          dwBytes = (unsigned int)v7;
          k = v390;
          if ( v389 < 4 )
            goto LABEL_476;
          dwBytes_4 = *v390;
          v392 = RtlULongLongAdd((unsigned __int64)v390, 4LL, (__int64 *)&k);
          if ( v392 < 0 )
            goto LABEL_511;
          v392 = RtlUIntAdd(0LL, v393, &dwBytes);
          if ( v392 < 0 )
            goto LABEL_511;
          if ( v394 - dwBytes < (unsigned int)v395 )
          {
LABEL_476:
            v392 = -1073741762;
LABEL_511:
            v1 = v392 | 0x10000000;
            v7 = 0LL;
            goto LABEL_512;
          }
          v396 = *(unsigned int *)k;
          v392 = RtlULongLongAdd((unsigned __int64)k, v395, (__int64 *)&k);
          if ( v392 < 0 || (v392 = RtlUIntAdd(dwBytes, v397, &dwBytes), v392 < 0) )
          {
LABEL_510:
            v158 = v939;
            goto LABEL_511;
          }
          if ( v398 - dwBytes < (unsigned int)v396 )
            goto LABEL_509;
          v392 = RtlUIntAdd(dwBytes, (unsigned int)v396, &dwBytes);
          if ( v392 < 0 )
            goto LABEL_510;
          v401 = k;
          if ( (char *)v390 + v399 < (char *)k + v396 || (unsigned __int64)v399 + (char *)v390 - v396 - (_BYTE *)k >= 8 )
          {
LABEL_509:
            v392 = -1073741762;
            goto LABEL_510;
          }
          v804 = (int)v400;
          v402 = v400;
          v392 = (int)v400;
          if ( k )
          {
            v392 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v396, (__int64 *)&v810);
            if ( v392 < 0 )
              goto LABEL_506;
            v404 = v810;
            if ( (unsigned __int64)v401 < v810 )
            {
              do
              {
                v392 = RtlULongLongAdd((unsigned __int64)v403, 4LL, (__int64 *)&v810);
                if ( v392 < 0 )
                  goto LABEL_506;
                if ( v810 > v406 )
                  goto LABEL_501;
                v407 = RtlUIntAdd(4LL, *v405, &v801);
                v392 = v407;
                if ( v407 >= 0 )
                  v409 = (unsigned int)v801;
                v868 = v409;
                if ( v407 < 0 )
                  goto LABEL_510;
                v392 = RtlULongLongAdd(v408, v409, (__int64 *)&v820);
                if ( v392 < 0 )
                  goto LABEL_510;
                v403 = v820;
                if ( (unsigned __int64)v820 > v404 )
                  goto LABEL_501;
                ++v804;
              }
              while ( (unsigned __int64)v820 < v404 );
            }
            if ( v403 != (void *)v404 )
            {
LABEL_501:
              v392 = -1073741811;
              goto LABEL_510;
            }
          }
          if ( (_DWORD)v396 )
          {
            v410 = GetProcessHeap();
            v402 = HeapAlloc(v410, 8u, v396);
            if ( !v402 )
            {
              v392 = -1073741801;
              goto LABEL_506;
            }
            v392 = 0;
          }
          if ( v401 )
            memcpy_0(v402, v401, v396);
          v823 = __PAIR64__(v396, v804);
          v824 = v402;
LABEL_506:
          if ( v392 >= 0 )
          {
            v158 = v939;
            if ( dwBytes_4 == (_DWORD)v823 )
              goto LABEL_511;
            goto LABEL_476;
          }
          goto LABEL_510;
        }
LABEL_471:
        v389 = v835;
        v1 = -805306367;
        v390 = (unsigned int *)pcchLength;
        goto LABEL_472;
      }
      v345 = v345 >> (8 * (4 - v338)) << (8 * (4 - v338));
    }
    else
    {
      v345 = 0;
      v804 = -1;
      v348 = 0;
      v787 = 0;
      v797 = 0;
    }
    v802 = v345;
    goto LABEL_457;
  }
LABEL_513:
  v411 = (void *)v796;
  if ( v796 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v7 = 0LL;
  }
  v413 = v859;
  if ( v859 )
  {
    v414 = (void *)*((_QWORD *)v859 + 1);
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
    v7 = 0LL;
    v859 = 0LL;
  }
  v421 = v836;
  if ( v836 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v7 = 0LL;
  }
  v423 = v826;
  if ( v826 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v425 = (void *)v158[1];
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      v158[1] = 0LL;
    }
    v427 = (void *)v158[3];
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v158[3] = 0LL;
    }
    v429 = (void *)v158[5];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v158[5] = 0LL;
    }
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v158);
    v7 = 0LL;
  }
  v432 = (void *)pcchLength;
  if ( pcchLength )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  if ( !(_DWORD)v823 )
  {
LABEL_539:
    v1 = -1073425151;
    goto LABEL_84;
  }
  if ( v824 == v7 || (unsigned int)v823 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
    v787 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v824;
    v787 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (__int64 *)&pcchLength);
    v1 = v787;
    if ( v787 < 0 )
    {
      v434 = v869;
      v435 = v906;
    }
    else
    {
      v435 = (int *)pcchLength;
      v869 = v434;
      if ( !v434 )
        v435 = (int *)v7;
      v906 = v435;
    }
    if ( v787 < 0 )
      goto LABEL_85;
    if ( v434 != 4 )
      goto LABEL_83;
    v827 = *v435;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  v1 = v827;
  if ( v827 == -805306333 )
    v1 = -2147024774;
  v787 = v1;
  v827 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
    goto LABEL_85;
  if ( (_DWORD)v823 != 6 )
    goto LABEL_539;
  if ( v824 == v7 )
  {
    v1 = -1073741811;
    v787 = -1073741811;
    goto LABEL_572;
  }
  v436 = v824;
  k = v824;
  do
  {
    v787 = RtlULongLongAdd((unsigned __int64)v436, 4LL, (__int64 *)&k);
    v1 = v787;
    if ( v787 < 0 )
    {
      v7 = 0LL;
      goto LABEL_568;
    }
    v438 = RtlULongLongAdd((unsigned __int64)k, v437, (__int64 *)&k);
    v7 = 0LL;
    v787 = v438;
    v1 = v438;
    if ( v438 < 0 )
      goto LABEL_568;
    v436 = k;
  }
  while ( v439 == -1 );
  v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
  v1 = v787;
  if ( v787 < 0 )
  {
LABEL_568:
    v440 = v870;
    v441 = v907;
    goto LABEL_569;
  }
  v441 = k;
  v870 = v440;
  if ( !v440 )
    v441 = v7;
  v907 = v441;
LABEL_569:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v440 != 8 )
  {
LABEL_83:
    v1 = -1073741789;
    goto LABEL_84;
  }
  v912 = *v441;
LABEL_572:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v824 == v7 )
  {
    v1 = -1073741811;
    v787 = -1073741811;
    goto LABEL_588;
  }
  v442 = v824;
  k = v824;
  while ( 2 )
  {
    v787 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&k);
    v1 = v787;
    if ( v787 < 0 )
    {
      v7 = 0LL;
      goto LABEL_584;
    }
    v444 = RtlULongLongAdd((unsigned __int64)k, v443, (__int64 *)&k);
    v7 = 0LL;
    v787 = v444;
    v1 = v444;
    if ( v444 < 0 )
      goto LABEL_584;
    v442 = k;
    if ( (unsigned int)(v445 + 1) < 2 )
      continue;
    break;
  }
  v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
  v1 = v787;
  if ( v787 < 0 )
  {
LABEL_584:
    v446 = v871;
    v447 = v908;
    goto LABEL_585;
  }
  v447 = k;
  v871 = v446;
  if ( !v446 )
    v447 = v7;
  v908 = v447;
LABEL_585:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v446 != 4 )
    goto LABEL_83;
  v878 = *v447;
LABEL_588:
  if ( v1 >= 0 )
  {
    if ( v824 == v7 )
    {
      v1 = -1073741811;
      goto LABEL_84;
    }
    v448 = v824;
    k = v824;
    while ( 1 )
    {
      v787 = RtlULongLongAdd((unsigned __int64)v448, 4LL, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        break;
      v787 = RtlULongLongAdd((unsigned __int64)k, v449, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        break;
      v448 = k;
      if ( (unsigned int)(v450 + 1) >= 3 )
      {
        v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
        v1 = v787;
        if ( v787 >= 0 )
        {
          v452 = k;
          v873 = v451;
          if ( !v451 )
            v452 = 0LL;
          v909 = v452;
        }
        break;
      }
    }
    if ( v1 < 0 )
      goto LABEL_613;
    v453 = (unsigned int *)v824;
    k = v824;
    do
    {
      v454 = *v453;
      v787 = RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        goto LABEL_608;
      v787 = RtlULongLongAdd((unsigned __int64)k, v454, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        goto LABEL_608;
      v453 = (unsigned int *)k;
    }
    while ( (unsigned int)(v455 + 1) < 4 );
    v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
    v1 = v787;
    if ( v787 < 0 )
    {
LABEL_608:
      v456 = v874;
      v457 = v910;
      goto LABEL_609;
    }
    v457 = (unsigned int *)k;
    v874 = v456;
    if ( !v456 )
      v457 = 0LL;
    v910 = v457;
LABEL_609:
    if ( v1 < 0 )
    {
      v458 = v875;
    }
    else
    {
      if ( v456 != 4 )
        goto LABEL_611;
      v458 = *v457;
      v875 = *v457;
    }
    if ( v1 < 0 )
      goto LABEL_613;
    v459 = (unsigned int *)v824;
    k = v824;
    do
    {
      v460 = *v459;
      v787 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        goto LABEL_625;
      v787 = RtlULongLongAdd((unsigned __int64)k, v460, (__int64 *)&k);
      v1 = v787;
      if ( v787 < 0 )
        goto LABEL_625;
      v459 = (unsigned int *)k;
    }
    while ( (unsigned int)(v463 + 1) < 5 );
    v787 = RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k);
    v1 = v787;
    if ( v787 < 0 )
    {
LABEL_625:
      v464 = v877;
      v465 = v911;
      goto LABEL_626;
    }
    v465 = k;
    v877 = v464;
    if ( !v464 )
      v465 = 0LL;
    v911 = v465;
LABEL_626:
    if ( v1 < 0 )
    {
      v466 = v853;
LABEL_630:
      if ( v1 < 0 )
        goto LABEL_613;
      if ( v886 != v912 )
      {
        v1 = -1073425151;
        goto LABEL_612;
      }
      v848 = v878;
      v847 = v458;
      v837 = v466;
      if ( v458 > 4 || v461 > 4 )
      {
        v1 = -2147024774;
        goto LABEL_612;
      }
      memcpy_0(v891, v462, v461);
      v7 = 0LL;
      if ( v827 )
        v1 = v827;
LABEL_84:
      v787 = v1;
    }
    else
    {
      if ( v464 == 4 )
      {
        v466 = *v465;
        v853 = *v465;
        goto LABEL_630;
      }
LABEL_611:
      v1 = -1073741789;
LABEL_612:
      v787 = v1;
LABEL_613:
      v7 = 0LL;
    }
  }
LABEL_85:
  v3 = v791;
LABEL_86:
  v4 = v793;
LABEL_87:
  v794 = 0LL;
  v68 = lpMem;
  if ( lpMem )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    lpMem = 0LL;
  }
  v823 = 0LL;
  v70 = v824;
  if ( v824 )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    v7 = 0LL;
    v824 = 0LL;
  }
  if ( v3 )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v4);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( v837 == (_DWORD)v7 )
    goto LABEL_657;
  v940 = v7;
  v857 = 0LL;
  v858 = 0LL;
  v74 = v7;
  v809 = v7;
  v913 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v75 = v7;
  v844 = (int)v7;
  v887 = 160LL;
  v76 = GetProcessHeap();
  v77 = HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_649;
  memcpy_0(v77, v913, v887);
  v79 = (unsigned int)v887;
  v74 = v78;
  v791 = v78;
  v914 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v888 = 8LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  v810 = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_648;
  memcpy_0(v81, v914, v888);
  v82 = v888;
  v940 = v75;
  v915 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v801) < 0
    || (v838 = (int)v801, (int)RtlUIntAdd(0LL, (unsigned int)v801, &dwBytes) < 0)
    || (int)RtlUIntAdd(v83, (unsigned int)v79, &v801) < 0
    || (v838 = (int)v801, v84 = RtlUIntAdd(dwBytes, (unsigned int)v801, &dwBytes), (v86 | v84) < 0)
    || (int)RtlUIntAdd(v85, v82, &v801) < 0
    || (v838 = (int)v801, v87 = RtlUIntAdd(dwBytes, (unsigned int)v801, &dwBytes), (v89 | v87) < 0)
    || (int)RtlUIntAdd(v88, (unsigned int)((_DWORD)v7 + 8), &v801) < 0
    || (v838 = (int)v801, v90 = RtlUIntAdd(dwBytes, (unsigned int)v801, &dwBytes), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_649;
  }
  HIDWORD(v808) = dwBytes;
  v92 = dwBytes;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_647;
  v809 = v94;
  LODWORD(v808) = 0;
  v879 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v815) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v808)) )
  {
    goto LABEL_647;
  }
  v97 = v815;
  *v95 = v96;
  *v97 = v879;
  v98 = v808 + 1;
  LODWORD(v808) = v808 + 1;
  if ( !(_DWORD)v79 )
  {
    v472 = -1073741811;
    goto LABEL_659;
  }
  if ( v809 != v7 )
  {
    v467 = (unsigned int *)v809;
    pcchLength = (size_t)v809;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4LL, *v467, &v801) >= 0 )
      {
        v880 = (int)v801;
        v469 = RtlULongLongAdd(v468, (unsigned int)v801, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v469 < 0 )
          goto LABEL_647;
        v467 = (unsigned int *)pcchLength;
        if ( v471 + 1 >= v470 )
          goto LABEL_643;
      }
      goto LABEL_646;
    }
LABEL_643:
    v472 = RtlULongLongAdd((unsigned __int64)v467, 4LL, (__int64 *)&v815);
    if ( v472 < 0 )
      goto LABEL_646;
    if ( (char *)v473 + v79 + 4 > (char *)v809 + HIDWORD(v808) )
      goto LABEL_1020;
    v474 = v815;
    *v473 = v79;
    memcpy_0(v474, v78, v79);
    v98 = v808 + 1;
    v7 = 0LL;
    LODWORD(v808) = v808 + 1;
    v96 = 4;
LABEL_659:
    if ( v472 < 0 )
      goto LABEL_647;
LABEL_660:
    if ( !v82 )
    {
      v487 = -1073741811;
LABEL_673:
      if ( v487 < 0 )
        goto LABEL_647;
      v481 = 4;
LABEL_675:
      v916 = v915;
      if ( v809 == v7 )
      {
        if ( (int)RtlUIntAdd(v481, 8LL, &v801) < 0 )
          goto LABEL_647;
        v882 = (int)v801;
        if ( (int)RtlUIntAdd(HIDWORD(v808), (unsigned int)v801, (char *)&v808 + 4) < 0 )
          goto LABEL_647;
        LODWORD(v808) = v808 + 1;
        goto LABEL_686;
      }
      v492 = (unsigned int *)v809;
      pcchLength = (size_t)v809;
      if ( v98 )
      {
        while ( (int)RtlUIntAdd(4LL, *v492, &v801) >= 0 )
        {
          v882 = (int)v801;
          v494 = RtlULongLongAdd(v493, (unsigned int)v801, (__int64 *)&pcchLength);
          v7 = 0LL;
          if ( v494 < 0 )
            goto LABEL_647;
          v492 = (unsigned int *)pcchLength;
          if ( v496 + 1 >= v495 )
            goto LABEL_683;
        }
        goto LABEL_646;
      }
LABEL_683:
      if ( (int)RtlULongLongAdd((unsigned __int64)v492, 4LL, (__int64 *)&v815) >= 0
        && v497 + 3 <= (_DWORD *)((char *)v809 + HIDWORD(v808)) )
      {
        v498 = v815;
        *v497 = 8;
        *v498 = v916;
        LODWORD(v808) = v808 + 1;
LABEL_686:
        if ( (int)RtlUIntAdd(v491, v491, &v801) < 0 )
          goto LABEL_647;
        v883 = (int)v801;
        dwBytes_4 = (unsigned int)v801;
        if ( (int)RtlUIntAdd(v499, 8LL, &v801) < 0 )
          goto LABEL_647;
        v883 = (int)v801;
        if ( (int)RtlUIntAdd(v500, (unsigned int)v801, &dwBytes_4) < 0 )
          goto LABEL_647;
        LODWORD(v793) = dwBytes_4;
        v501 = (unsigned int)v7;
        dwBytes_4 = (unsigned int)v7;
        v502 = v7;
        k = v7;
        v860 = v7;
        pcchLength = (size_t)v7;
        v826 = v7;
        v811 = (unsigned int)v7;
        v817 = v7;
        v836 = v7;
        v841 = (unsigned int)v7;
        v889 = __rdtsc();
        v822 = 8;
        v504 = RtlUIntAdd(8LL, HIDWORD(v808), &v822);
        if ( v504 >= 0 )
        {
          v506 = (v822 + 7) & 0xFFFFFFF8;
          if ( v506 >= v822 )
          {
            v822 = (v822 + 7) & 0xFFFFFFF8;
            v507 = v506;
            v508 = GetProcessHeap();
            v509 = (char *)HeapAlloc(v508, 8u, v507);
            v7 = 0LL;
            v510 = v509;
            if ( v509 )
            {
              v796 = (size_t)v509;
              *(_DWORD *)v509 = v808;
              v504 = RtlULongLongAdd((unsigned __int64)v509, 4LL, (__int64 *)&v796);
              if ( v504 < 0
                || (v512 = v796,
                    *(_DWORD *)v796 = HIDWORD(v808),
                    v504 = RtlULongLongAdd(v512, v511, (__int64 *)&v796),
                    v504 < 0) )
              {
                v505 = v502;
              }
              else
              {
                *(_QWORD *)&v510[v822 - 8] = v889;
                memcpy_0((void *)v796, v809, HIDWORD(v808));
                v501 = v822;
                v7 = 0LL;
                v505 = v510;
                k = v510;
                v510 = 0LL;
              }
              if ( v510 )
              {
                v513 = GetProcessHeap();
                HeapFree(v513, 0, v510);
                v505 = k;
                v7 = 0LL;
              }
            }
            else
            {
              v504 = -1073741801;
              v505 = v502;
            }
          }
          else
          {
            v504 = -1073741675;
          }
        }
        v514 = v504 | 0x10000000;
        if ( v514 < 0 )
          goto LABEL_973;
        v919 = (__int64 *)v7;
        v515 = v7;
        v920 = (__int64)v7;
        v921 = v7;
        v922 = (__int64)v7;
        v863 = v7;
        v918 = (SIZE_T)v7;
        v820 = v7;
        if ( v505 )
        {
          v517 = v501;
          v825 = (void *)v501;
          if ( v501
            && (v814 = v501 + 8LL, v518 = DirectUI::HAlloc((DirectUI *)v814, v503), v7 = 0LL, (v796 = (size_t)v518) != 0) )
          {
            v519 = (unsigned __int8 *)k;
            v520 = 0;
            LOBYTE(v792) = 0;
            for ( j = 0LL; j < v501; ++j )
              v520 ^= *((_BYTE *)k + j);
            LOBYTE(v792) = v520;
            v522 = v518;
            v806 = 0;
            v939 = (void *)0xC81ECB17B1B54A58LL;
            dwBytes = 0;
            v523 = 0;
            v804 = 0;
            v524 = -1;
            v800 = -1;
            v525 = v517 & 7;
            if ( (v517 & 7) != 0 )
            {
              v804 = 0;
              dwBytes = 0;
              v526 = 56;
              v527 = 0;
              do
              {
                v528 = *v519++;
                if ( v523 >= 4 )
                {
                  v529 = (v528 << v526) | dwBytes;
                  dwBytes = v529;
                }
                else
                {
                  v529 = dwBytes;
                  v527 |= v528 << (v526 - 32);
                }
                ++v523;
                v526 -= 8;
              }
              while ( v523 < (int)v525 );
              v804 = v527;
              v523 = v527 ^ 0xB17A307A;
              v530 = v529 ^ 0x42F6B18D;
              v806 = v527 ^ 0xB17A307A;
              v800 = v529 ^ 0x42F6B18D;
              v531 = 0;
              if ( (v517 & 7) != 0 )
              {
                do
                {
                  v810 = (SIZE_T)(v522 + 1);
                  if ( v531 >= 4 )
                  {
                    v530 = __ROL4__(v530, 8);
                    v532 = v530;
                  }
                  else
                  {
                    v523 = __ROL4__(v523, 8);
                    v532 = v523;
                  }
                  *v522 = v532;
                  ++v531;
                  v522 = (_BYTE *)v810;
                }
                while ( v531 < (int)v525 );
                v523 = v806;
                v530 = v800;
              }
              if ( v525 <= 4 )
              {
                v524 = 0;
                v800 = 0;
                if ( v525 < 4 )
                {
                  v523 = (unsigned int)v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                  v806 = v523;
                }
              }
              else
              {
                v524 = v530 >> (8 * (8 - v525)) << (8 * (8 - v525));
                v800 = v524;
              }
            }
            v810 = v517 >> 3;
            if ( v517 >> 3 )
            {
              v533 = v522 + 7;
              v534 = v810;
              v535 = v519 + 2;
              v536 = dwBytes;
              v537 = v804;
              v538 = WORD2(v939);
              v819 = WORD1(v939);
              v539 = HIDWORD(v939) ^ 0xB1B54A58;
              do
              {
                v540 = v535[1] | ((*v535 | ((*(v535 - 1) | (*(v535 - 2) << 8)) << 8)) << 8);
                v541 = v535[5] | ((v535[4] | ((v535[3] | (v535[2] << 8)) << 8)) << 8);
                v810 = (SIZE_T)(v535 + 8);
                v542 = v541 ^ v524;
                v543 = v540 ^ HIDWORD(v939) ^ (v542 - 19032) ^ v523;
                v544 = (__ROR4__(v543, 7) + WORD1(v939) * __ROR4__(v543 ^ HIDWORD(v939), 15)) ^ v542;
                v545 = (v538 * __ROR4__(v544 - 1313519016, 9) - __ROR4__(v544, 10)) ^ v543;
                v546 = (__ROL4__(v545, 5) + HIWORD(v939) * __ROL4__(v545 ^ v538, 4)) ^ v544;
                v547 = (HIDWORD(v939) - (v546 ^ 0xB1B54A58)) ^ v545;
                v548 = (WORD1(v939) * (v547 - 19032) - (v547 >> 6)) ^ v546;
                v549 = (19032 * (v538 ^ __ROR4__(v548, 15))) ^ v547;
                v550 = (v538 * (HIWORD(v939) + __ROR4__(~v549, 3))) ^ v548;
                v551 = (v550 - HIDWORD(v939) - 19032) ^ v549;
                v552 = (v819 * (v551 ^ HIWORD(v939))) ^ __ROR4__(v551, 10) ^ v550;
                v553 = __ROR4__(v552, 3) ^ (v538 * __ROL4__(v552 ^ 0x4A58, 6)) ^ v551;
                v554 = (19032 * (__ROR4__(v553, 15) - HIWORD(v939))) ^ v552;
                v555 = (v554 >> 15) ^ (19032 * __ROL4__(v554 - v538, 3)) ^ (v554 >> 1) ^ (19032 * (v554 ^ HIWORD(v939))) ^ v553;
                v556 = (WORD1(v939) * (v555 - v538) - (v555 >> 13)) ^ v554;
                v557 = __ROR4__(v556, 11) ^ (v538 * __ROR4__(-1313519016 - v556, 9)) ^ v555;
                v558 = (v557 + 1313519016 - HIWORD(v939)) ^ v556;
                v559 = (19032 * (v558 ^ WORD1(v939)) - __ROR4__(v558, 7)) ^ v557;
                v560 = (WORD1(v939) * __ROL4__(v559 ^ HIWORD(v939), 4) - __ROR4__(v559, 16)) ^ v558;
                v561 = (__ROR4__(v560, 4) + v538 * __ROR4__(-1313519016 - v560, 10)) ^ v559;
                v562 = __ROR4__(v561, 9) ^ (HIWORD(v939) * __ROR4__(v561 + 1313519016, 4)) ^ v560;
                v563 = (19032 * __ROL4__(v562 ^ HIDWORD(v939), 8) - __ROL4__(v562, 2)) ^ v561;
                v564 = (WORD1(v939) * __ROR4__(HIDWORD(v939) - v563, 11) - __ROR4__(v563, 12)) ^ v562;
                v565 = (v564 >> 8) ^ (v538 * (v564 ^ WORD1(v939))) ^ v563;
                v535 += 8;
                v806 = v537 ^ v565;
                v537 = v540;
                v800 = v536 ^ v539 ^ v565 ^ v564;
                v536 = v541;
                *(v533 - 4) = v806;
                v806 = __ROR4__(v806, 8);
                *v533 = v800;
                v800 = __ROR4__(v800, 8);
                *(v533 - 5) = v806;
                v806 = __ROR4__(v806, 8);
                *(v533 - 1) = v800;
                v800 = __ROR4__(v800, 8);
                *(v533 - 6) = v806;
                v806 = __ROR4__(v806, 8);
                *(v533 - 2) = v800;
                v800 = __ROR4__(v800, 8);
                *(v533 - 7) = v806;
                *(v533 - 3) = v800;
                v533 += 8;
                v523 = __ROR4__(v806, 8);
                v524 = __ROR4__(v800, 8);
                v806 = v523;
                v800 = v524;
                --v534;
              }
              while ( v534 );
              v520 = v792;
              v1 = v787;
              v502 = v817;
              v515 = v820;
              v517 = (unsigned __int64)v825;
            }
            v566 = (void *)v796;
            *(_QWORD *)(v517 + v796) = v520;
            v567 = v814;
            v918 = v814;
            v863 = v566;
            v920 = 8LL;
            v919 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v922 = 160LL;
            v921 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v568 = GetProcessHeap();
            v569 = HeapAlloc(v568, 8u, 0x30uLL);
            v7 = 0LL;
            v570 = v569;
            if ( v569 )
            {
              *v569 = v567;
              v571 = GetProcessHeap();
              v572 = HeapAlloc(v571, 8u, v567);
              v7 = 0LL;
              if ( !v572 )
                goto LABEL_730;
              *((_QWORD *)v570 + 1) = v572;
              memcpy_0(v572, v566, v567);
              v570[4] = 160;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v574 )
                goto LABEL_730;
              *((_QWORD *)v570 + 3) = v574;
              *v574 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v574[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v574[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v574[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v574[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v574[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v574[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v574[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v574[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v574[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v570[8] = 8;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, 8uLL);
              v7 = 0LL;
              if ( v576 )
              {
                *((_QWORD *)v570 + 5) = v576;
                v515 = v570;
                *v576 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v516 = 0;
                v570 = 0LL;
              }
              else
              {
LABEL_730:
                v516 = -1073741801;
              }
              if ( v570 )
              {
                v577 = (void *)*((_QWORD *)v570 + 1);
                if ( v577 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, v577);
                  *((_QWORD *)v570 + 1) = 0LL;
                }
                v579 = (void *)*((_QWORD *)v570 + 3);
                if ( v579 )
                {
                  v580 = GetProcessHeap();
                  HeapFree(v580, 0, v579);
                  *((_QWORD *)v570 + 3) = 0LL;
                }
                v581 = (void *)*((_QWORD *)v570 + 5);
                if ( v581 )
                {
                  v582 = GetProcessHeap();
                  HeapFree(v582, 0, v581);
                  *((_QWORD *)v570 + 5) = 0LL;
                }
                v583 = GetProcessHeap();
                HeapFree(v583, 0, v570);
                v7 = 0LL;
              }
            }
            else
            {
              v516 = -1073741801;
            }
            if ( v516 >= 0 )
            {
              v860 = v515;
              v515 = 0LL;
            }
          }
          else
          {
            v516 = -1073741823;
          }
          v584 = v863;
          if ( v863 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v584);
            v7 = 0LL;
            v863 = 0LL;
          }
          if ( v515 )
          {
            v586 = (void *)v515[1];
            if ( v586 )
            {
              v587 = GetProcessHeap();
              HeapFree(v587, 0, v586);
              v515[1] = 0LL;
            }
            v588 = (void *)v515[3];
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v515[3] = 0LL;
            }
            v590 = (void *)v515[5];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v515[5] = 0LL;
            }
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v515);
            v7 = 0LL;
          }
        }
        else
        {
          v516 = -1073741811;
        }
        v514 = v516 | 0x10000000;
        if ( v514 < 0 )
          goto LABEL_973;
        v593 = (const void **)v860;
        dwBytes = 4;
        v595 = RtlUIntAdd(4LL, *(unsigned int *)v860, &dwBytes);
        if ( v595 < 0
          || (v595 = RtlUIntAdd(dwBytes, v594, &dwBytes), v595 < 0)
          || (v595 = RtlUIntAdd(dwBytes, *((unsigned int *)v593 + 4), &dwBytes), v595 < 0)
          || (v595 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v595 < 0) )
        {
          v596 = v839;
        }
        else
        {
          v595 = RtlUIntAdd(dwBytes, *((unsigned int *)v593 + 8), &dwBytes);
          v596 = v839;
          if ( v595 >= 0 )
            v596 = dwBytes;
          v839 = v596;
        }
        if ( v595 >= 0 )
        {
          v597 = v596;
          v598 = GetProcessHeap();
          v599 = HeapAlloc(v598, 8u, v597);
          v7 = 0LL;
          v600 = v599;
          if ( v599 )
          {
            *v599 = *(_DWORD *)v593;
            v939 = v599;
            v595 = RtlULongLongAdd((unsigned __int64)v599, 4LL, (__int64 *)&v939);
            if ( v595 >= 0 )
            {
              memcpy_0(v939, v593[1], *(unsigned int *)v593);
              v601 = RtlULongLongAdd((unsigned __int64)v939, *(unsigned int *)v593, (__int64 *)&v939);
              v7 = 0LL;
              v595 = v601;
              if ( v601 >= 0 )
              {
                v602 = v939;
                *(_DWORD *)v939 = *((_DWORD *)v593 + 4);
                v595 = RtlULongLongAdd((unsigned __int64)v602, 4LL, (__int64 *)&v939);
                if ( v595 >= 0 )
                {
                  memcpy_0(v939, v593[3], *((unsigned int *)v593 + 4));
                  v603 = RtlULongLongAdd((unsigned __int64)v939, *((unsigned int *)v593 + 4), (__int64 *)&v939);
                  v7 = 0LL;
                  v595 = v603;
                  if ( v603 >= 0 )
                  {
                    v604 = v939;
                    *(_DWORD *)v939 = *((_DWORD *)v593 + 8);
                    v595 = RtlULongLongAdd((unsigned __int64)v604, 4LL, (__int64 *)&v939);
                    if ( v595 >= 0 )
                    {
                      memcpy_0(v939, v593[5], *((unsigned int *)v593 + 8));
                      v605 = RtlULongLongAdd((unsigned __int64)v939, *((unsigned int *)v593 + 8), (__int64 *)&v939);
                      v7 = 0LL;
                      v595 = v605;
                      if ( v605 >= 0 )
                      {
                        pcchLength = (size_t)v600;
                        v600 = 0LL;
                        dwBytes_4 = v839;
                      }
                    }
                  }
                }
              }
            }
            if ( v600 )
            {
              v606 = GetProcessHeap();
              HeapFree(v606, 0, v600);
              v7 = 0LL;
            }
          }
          else
          {
            v595 = -1073741801;
          }
        }
        v514 = v595 | 0x10000000;
        if ( v514 < 0 )
          goto LABEL_973;
        v923 = v7;
        v924 = 0LL;
        v861 = 0;
        v884 = (int)v7;
        v840 = 8;
        v607 = RtlUIntAdd(8LL, (unsigned int)v793, &v840);
        v514 = v607 | 0x10000000;
        if ( v607 < 0 )
          goto LABEL_786;
        v609 = (v840 + 7) & 0xFFFFFFF8;
        if ( v609 >= v840 )
        {
          v854 = (v840 + 7) & 0xFFFFFFF8;
          v610 = RtlUIntAdd(v609, v608, &v854);
          v611 = v855;
          v514 = v610;
          if ( v610 >= 0 )
            v611 = v854;
          v855 = v611;
        }
        else
        {
          v514 = -1073741675;
        }
        if ( v514 < 0 )
          goto LABEL_786;
        if ( !v809 || (unsigned int)v808 <= 1 )
          goto LABEL_785;
        v616 = (unsigned int *)v809;
        v617 = 0;
        v939 = v809;
        while ( 1 )
        {
          v618 = *v616;
          v514 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&v939);
          if ( v514 < 0 )
            break;
          v514 = RtlULongLongAdd((unsigned __int64)v939, v618, (__int64 *)&v939);
          if ( v514 < 0 )
            break;
          v616 = (unsigned int *)v939;
          if ( ++v617 )
          {
            v619 = *(_DWORD *)v939;
            v514 = RtlULongLongAdd((unsigned __int64)v939, 4LL, (__int64 *)&v939);
            if ( v514 >= 0 )
            {
              v620 = v939;
              v884 = v619;
              if ( !v619 )
                v620 = 0LL;
              v923 = v620;
            }
            break;
          }
        }
        if ( v514 < 0 )
          goto LABEL_786;
        if ( (unsigned int)v808 > 2 )
        {
          v621 = (unsigned int *)v809;
          v622 = 0;
          v939 = v809;
          while ( 1 )
          {
            v623 = *v621;
            v514 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&v939);
            if ( v514 < 0 )
              break;
            v514 = RtlULongLongAdd((unsigned __int64)v939, v623, (__int64 *)&v939);
            if ( v514 < 0 )
              break;
            v621 = (unsigned int *)v939;
            if ( (unsigned int)++v622 >= 2 )
            {
              v625 = *(_DWORD *)v939;
              v514 = RtlULongLongAdd((unsigned __int64)v939, 4LL, (__int64 *)&v939);
              if ( v514 >= 0 )
              {
                v626 = v939;
                v861 = v625;
                if ( !v625 )
                  v626 = 0LL;
                v924 = v626;
              }
              break;
            }
          }
          if ( v514 >= 0 )
          {
            dwBytes = 4;
            v514 = RtlUIntAdd(4LL, v624, &dwBytes);
            if ( v514 < 0 || (v514 = RtlUIntAdd(dwBytes, v627, &dwBytes), v514 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v629 = RtlUIntAdd(dwBytes, v628, &dwBytes);
              v7 = 0LL;
              v514 = v629;
              if ( v629 >= 0 )
              {
                v514 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                if ( v514 >= 0 )
                {
                  v514 = RtlUIntAdd(dwBytes, v630, &dwBytes);
                  v631 = v856;
                  if ( v514 >= 0 )
                    v631 = dwBytes;
                  v856 = v631;
                  goto LABEL_819;
                }
              }
            }
            v631 = v856;
LABEL_819:
            if ( v514 < 0 )
            {
LABEL_973:
              v756 = k;
              if ( k )
              {
                v757 = GetProcessHeap();
                HeapFree(v757, 0, v756);
                v7 = 0LL;
              }
              v758 = v860;
              if ( v860 )
              {
                v759 = (void *)*((_QWORD *)v860 + 1);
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
                v7 = 0LL;
                v860 = 0LL;
              }
              v766 = (void *)pcchLength;
              if ( pcchLength )
              {
                v767 = GetProcessHeap();
                HeapFree(v767, 0, v766);
                v7 = 0LL;
              }
              v768 = v826;
              if ( v826 )
              {
                v769 = GetProcessHeap();
                HeapFree(v769, 0, v768);
                v7 = 0LL;
              }
              if ( v502 )
              {
                v770 = (void *)v502[1];
                if ( v770 )
                {
                  v771 = GetProcessHeap();
                  HeapFree(v771, 0, v770);
                  v502[1] = 0LL;
                }
                v772 = (void *)v502[3];
                if ( v772 )
                {
                  v773 = GetProcessHeap();
                  HeapFree(v773, 0, v772);
                  v502[3] = 0LL;
                }
                v774 = (void *)v502[5];
                if ( v774 )
                {
                  v775 = GetProcessHeap();
                  HeapFree(v775, 0, v774);
                  v502[5] = 0LL;
                }
                v776 = GetProcessHeap();
                HeapFree(v776, 0, v502);
                v7 = 0LL;
              }
              v777 = v836;
              if ( v836 )
              {
                v778 = GetProcessHeap();
                HeapFree(v778, 0, v777);
                v7 = 0LL;
              }
              if ( v514 < 0 || !(_DWORD)v857 || (v779 = (unsigned int *)v858) == 0LL )
              {
LABEL_1016:
                v74 = v791;
                goto LABEL_648;
              }
              pcchLength = (size_t)v858;
              if ( (int)RtlULongLongAdd((unsigned __int64)v858, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v782 = (int *)pcchLength;
                v900 = v781;
                if ( !v781 )
                  v782 = 0LL;
                v936 = v782;
                if ( v781 == 4 )
                {
                  v844 = *v782;
                  v7 = 0LL;
                  if ( v844 >= 0 && v780 > 1 )
                  {
                    for ( k = v779;
                          (int)RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&k) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)k, *v779, (__int64 *)&k) >= 0;
                          v779 = (unsigned int *)k )
                    {
                      if ( v783 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, (__int64 *)&k) >= 0 )
                        {
                          v785 = k;
                          v897 = v784;
                          if ( !v784 )
                            v785 = v7;
                          v937 = v785;
                          if ( v784 == 8 )
                            v938 = *v785;
                        }
                        goto LABEL_1016;
                      }
                    }
                  }
                  goto LABEL_1016;
                }
              }
              v74 = v791;
LABEL_1018:
              v7 = 0LL;
              goto LABEL_648;
            }
            if ( v631 > 0x400000 )
            {
              v514 = -2147418113;
              goto LABEL_973;
            }
            v811 = v631;
            goto LABEL_787;
          }
        }
        else
        {
LABEL_785:
          v514 = -1073741811;
        }
LABEL_786:
        v7 = 0LL;
LABEL_787:
        if ( v514 < 0 )
          goto LABEL_973;
        v612 = v811;
        v613 = GetProcessHeap();
        v614 = HeapAlloc(v613, 8u, v612);
        v7 = 0LL;
        if ( v614 )
        {
          v615 = v614;
          v826 = v614;
          v514 = 0x10000000;
        }
        else
        {
          v615 = v826;
          v514 = -805306345;
        }
        if ( v514 < 0 )
          goto LABEL_973;
        if ( !pcchLength || !v615 )
        {
          v514 = -2147024809;
          goto LABEL_973;
        }
        v928[0] = pcchLength;
        v929 = dwBytes_4;
        v930 = v811;
        v928[1] = v615;
        v931 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v635 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v636 = ((__int64 (__fastcall *)(__int64, _QWORD *))v635)(134LL, v928);
          v634 = v811;
          v514 = v636 | 0x10000000;
          if ( v636 >= 0 )
            v634 = v930;
          v811 = v634;
        }
        else
        {
          v632 = GetLastError();
          v514 = v632;
          if ( v632 > 0 )
            v514 = (unsigned __int16)v632 | 0x80070000;
          if ( v514 >= 0 )
            v514 = -2147467259;
          v634 = v811;
        }
        v7 = 0LL;
        if ( v514 == -805306333 )
        {
          v514 = -2147024774;
          goto LABEL_973;
        }
        if ( v514 < 0 )
          goto LABEL_973;
        v796 = 0LL;
        dwBytes = 0;
        v939 = v615;
        if ( v634 < 4 )
        {
          v637 = -1073741762;
          goto LABEL_897;
        }
        LODWORD(v793) = *v615;
        v637 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&v939);
        if ( v637 < 0 )
          goto LABEL_896;
        v637 = RtlUIntAdd(0LL, 4LL, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v638 - dwBytes < (unsigned int)v639 )
          goto LABEL_846;
        v814 = (SIZE_T)v939;
        v810 = v639;
        v637 = RtlULongLongAdd((unsigned __int64)v939, v639, (__int64 *)&v939);
        if ( v637 < 0 )
          goto LABEL_896;
        v637 = RtlUIntAdd(dwBytes, v640, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v641 - dwBytes < 4 )
          goto LABEL_846;
        v642 = *(unsigned int *)v939;
        v637 = RtlULongLongAdd((unsigned __int64)v939, 4LL, (__int64 *)&v939);
        if ( v637 < 0 )
          goto LABEL_896;
        v637 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v643 - dwBytes < (unsigned int)v642 )
          goto LABEL_846;
        v820 = v939;
        v637 = RtlULongLongAdd((unsigned __int64)v939, (unsigned int)v642, (__int64 *)&v939);
        if ( v637 < 0 )
          goto LABEL_896;
        v637 = RtlUIntAdd(dwBytes, (unsigned int)v642, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v644 - dwBytes < 4 )
          goto LABEL_846;
        v645 = *(unsigned int *)v939;
        v637 = RtlULongLongAdd((unsigned __int64)v939, 4LL, (__int64 *)&v939);
        if ( v637 < 0 )
          goto LABEL_896;
        v637 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v646 - dwBytes < (unsigned int)v645 )
          goto LABEL_846;
        v637 = RtlUIntAdd(dwBytes, (unsigned int)v645, &dwBytes);
        if ( v637 < 0 )
          goto LABEL_896;
        if ( v647 != dwBytes || (unsigned int)(v645 + v642 + v648) + 12LL != v647 )
        {
LABEL_846:
          v637 = -1073741762;
          goto LABEL_896;
        }
        v649 = GetProcessHeap();
        v650 = HeapAlloc(v649, 8u, 0x30uLL);
        v7 = 0LL;
        v651 = (size_t)v650;
        if ( !v650 )
        {
          v637 = -1073741801;
LABEL_886:
          v502 = (_QWORD *)v796;
          v669 = 0LL;
          if ( v637 < 0 )
          {
            v669 = (_QWORD *)v796;
            v502 = 0LL;
          }
          v817 = v502;
          if ( !v669 )
          {
LABEL_897:
            v514 = v637 | 0x10000000;
            if ( v514 < 0 )
              goto LABEL_973;
            v890 = 0LL;
            v677 = 0LL;
            v846 = 0LL;
            if ( !v502 || (v678 = (unsigned __int8 *)v502[1], (v825 = v678) == 0LL) || !*(_DWORD *)v502 )
            {
              v514 = -805306355;
              goto LABEL_973;
            }
            v679 = *(unsigned int *)v502;
            dwBytes_4 = 0;
            if ( v679 )
            {
              v680 = v679 - 8;
              v810 = v680;
              v681 = DirectUI::HAlloc((DirectUI *)v680, v633);
              v7 = 0LL;
              v820 = v681;
              v683 = (DirectUI *)v681;
              if ( v681 )
              {
                LOBYTE(v682) = 0;
                v939 = (void *)0x7F1137FAB69605ELL;
                LOBYTE(v792) = 0;
                v684 = v678;
                v685 = v681;
                v686 = v680 & 7;
                if ( (v680 & 7) != 0 )
                {
                  v798 = -1;
                  v687 = 0;
                  v803 = 0;
                  v688 = 0;
                  v813 = 0;
                  v689 = 0;
                  v690 = 56;
                  do
                  {
                    v691 = *v684++;
                    if ( v689 >= 4 )
                      v687 |= v691 << v690;
                    else
                      v688 |= v691 << (v690 - 32);
                    ++v689;
                    v690 -= 8;
                  }
                  while ( v689 < (int)v686 );
                  v813 = v687;
                  v692 = v687 ^ 0x699A899C;
                  v693 = v688 ^ 0x92F65A5;
                  v798 = v692;
                  v803 = v688 ^ 0x92F65A5;
                  v694 = 0;
                  if ( (v680 & 7) != 0 )
                  {
                    do
                    {
                      v814 = (SIZE_T)(v685 + 1);
                      if ( v694 >= 4 )
                      {
                        v692 = __ROL4__(v692, 8);
                        v695 = v692;
                      }
                      else
                      {
                        v693 = __ROL4__(v693, 8);
                        v695 = v693;
                      }
                      *v685 = v695;
                      ++v694;
                      v685 = (_BYTE *)v814;
                    }
                    while ( v694 < (int)v686 );
                    v693 = v803;
                    v692 = v798;
                  }
                  if ( v686 <= 4 )
                  {
                    v696 = 0;
                    v798 = 0;
                    if ( v686 < 4 )
                    {
                      v693 = v693 >> (8 * (4 - v686)) << (8 * (4 - v686));
                      v803 = v693;
                    }
                  }
                  else
                  {
                    v696 = v692 >> (8 * (8 - v686)) << (8 * (8 - v686));
                    v798 = v696;
                  }
                }
                else
                {
                  v688 = 0;
                  v798 = 0;
                  v696 = 0;
                  v803 = 0;
                  v693 = 0;
                }
                v814 = v680 >> 3;
                if ( v680 >> 3 )
                {
                  v697 = HIDWORD(v939);
                  v698 = v685 + 7;
                  v699 = v814;
                  v700 = v684 + 2;
                  LODWORD(v793) = WORD2(v939);
                  v701 = HIDWORD(v939) ^ 0xAB69605E;
                  LODWORD(v801) = WORD1(v939);
                  dwBytes = 24670;
                  do
                  {
                    v702 = *(v700 - 1) | (*(v700 - 2) << 8);
                    v703 = v700[2] << 8;
                    v704 = *v700;
                    v700 += 8;
                    v705 = *(v700 - 7) | ((v704 | (v702 << 8)) << 8);
                    v706 = v705 ^ v693;
                    v707 = *(v700 - 3) | ((*(v700 - 4) | ((*(v700 - 5) | v703) << 8)) << 8);
                    v708 = v706 ^ v707 ^ v696 ^ v701;
                    v709 = (__ROL4__(v708, 10) + (_DWORD)v793 * __ROL4__(v708 + 1419157410, 5)) ^ v706;
                    v710 = (WORD1(v939) * __ROR4__(v697 + v709, 9) - __ROL4__(v709, 2)) ^ v708;
                    v711 = (dwBytes * (v710 - (_DWORD)v793) - (v710 >> 13)) ^ v709;
                    v712 = (HIWORD(v939) * __ROL4__(v711 ^ WORD1(v939), 6) - __ROL4__(v711, 2)) ^ v710;
                    v713 = (v697 - (v712 ^ 0xAB69605E)) ^ v711;
                    v714 = ((_DWORD)v801 * (v713 ^ (unsigned int)v793)) ^ __ROR4__(v713, 6) ^ v712;
                    v715 = (__ROL4__(v714, 2) + dwBytes * __ROR4__(v697 + v714, 15)) ^ v713;
                    v716 = (HIWORD(v939) * __ROR4__(v715 + 1419157410, 14) - __ROL4__(v715, 8)) ^ v714;
                    v717 = __ROR4__(v716, 10) ^ ((_DWORD)v793 * __ROR4__(v716 ^ 0xAB69605E, 12)) ^ v715;
                    v718 = (v717 >> 10) ^ (WORD1(v939) * (HIWORD(v939) ^ v717)) ^ v716;
                    v719 = (HIWORD(v939) * (dwBytes + __ROR4__(~v718, 5))) ^ v717;
                    v720 = (v719 - HIWORD(v939)) ^ 0xAB69605E ^ v718;
                    v721 = ((v720 >> 2) + (_DWORD)v793 * __ROL4__(v720 ^ HIWORD(v939), 2)) ^ v719;
                    v722 = (__ROL4__(v721, 7) + WORD1(v939) * __ROR4__(v721 - v697, 6)) ^ v720;
                    v723 = (dwBytes * (v722 ^ (unsigned int)v793) + __ROR4__(v722, 9)) ^ v721;
                    v724 = (__ROL4__(v723, 7) + HIWORD(v939) * __ROL4__(v723 ^ WORD1(v939), 5)) ^ v722;
                    v725 = v724 ^ v701 ^ v723;
                    v726 = ((_DWORD)v793 * (__ROR4__(v725, 3) - WORD1(v939))) ^ v724;
                    v727 = (dwBytes * __ROR4__(v726 - v697, 1) - __ROR4__(v726, 6)) ^ v725;
                    v728 = (__ROL4__(v727, 14) + HIWORD(v939) * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                    v729 = ((_DWORD)v793 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                    v730 = (v729 >> 3) ^ (WORD1(v939) * (v729 ^ dwBytes)) ^ v728;
                    v798 = v813 ^ v730;
                    v813 = v707;
                    v731 = v688 ^ __ROL4__(v730, 2) ^ (dwBytes * __ROL4__(v730 ^ v697, 4));
                    v688 = v705;
                    v803 = v731 ^ v729;
                    *(v698 - 4) = v731 ^ v729;
                    v803 = __ROR4__(v803, 8);
                    *v698 = v798;
                    v698 += 8;
                    v798 = __ROR4__(v798, 8);
                    *(v698 - 13) = v803;
                    v803 = __ROR4__(v803, 8);
                    *(v698 - 9) = v798;
                    v798 = __ROR4__(v798, 8);
                    *(v698 - 14) = v803;
                    v803 = __ROR4__(v803, 8);
                    *(v698 - 10) = v798;
                    v798 = __ROR4__(v798, 8);
                    *(v698 - 15) = v803;
                    *(v698 - 11) = v798;
                    v693 = __ROR4__(v803, 8);
                    v696 = __ROR4__(v798, 8);
                    v803 = v693;
                    v798 = v696;
                    --v699;
                  }
                  while ( v699 );
                  v682 = (unsigned __int8)v792;
                  v1 = v787;
                  v502 = v817;
                  v680 = v810;
                  v683 = (DirectUI *)v820;
                }
                v7 = 0LL;
                for ( m = 0LL; m < v680; ++m )
                  LOBYTE(v682) = *((_BYTE *)v683 + m) ^ v682;
                if ( (unsigned __int8)v682 == *(_QWORD *)((char *)v825 + v680) )
                {
                  v733 = dwBytes_4;
                  v677 = v683;
                  v846 = v683;
                  v683 = 0LL;
                  v890 = v680;
                }
                else
                {
                  v677 = v846;
                  v733 = -1073425151;
                }
                if ( v683 )
                {
                  DirectUI::HFree(v683, (void *)v682);
                  v677 = v846;
                  v7 = 0LL;
                }
                if ( v733 >= 0 )
                {
                  v734 = v890;
                  v735 = v677;
                  v836 = v677;
                  v514 = 0x10000000;
                  v677 = 0LL;
                  v841 = v890;
                  v846 = 0LL;
                  goto LABEL_936;
                }
              }
              else
              {
                v677 = v846;
              }
            }
            v734 = v841;
            v514 = -805306367;
            v735 = v836;
LABEL_936:
            if ( v677 )
            {
              v736 = GetProcessHeap();
              HeapFree(v736, 0, v677);
              v734 = v841;
              v7 = 0LL;
              v846 = 0LL;
            }
            if ( v514 < 0 )
              goto LABEL_973;
            dwBytes = 0;
            v817 = v735;
            if ( v734 >= 4 )
            {
              LODWORD(v801) = *v735;
              v737 = RtlULongLongAdd((unsigned __int64)v735, 4LL, (__int64 *)&v817);
              if ( v737 < 0 )
                goto LABEL_972;
              v737 = RtlUIntAdd(0LL, v738, &dwBytes);
              if ( v737 < 0 )
                goto LABEL_972;
              if ( v739 - dwBytes >= v740 )
              {
                v741 = *(unsigned int *)v817;
                v737 = RtlULongLongAdd((unsigned __int64)v817, v740, (__int64 *)&v817);
                if ( v737 < 0 )
                  goto LABEL_972;
                v737 = RtlUIntAdd(dwBytes, v742, &dwBytes);
                if ( v737 < 0 )
                  goto LABEL_972;
                if ( v743 - dwBytes >= (unsigned int)v741 )
                {
                  v737 = RtlUIntAdd(dwBytes, (unsigned int)v741, &dwBytes);
                  if ( v737 < 0 )
                    goto LABEL_972;
                  v746 = v817;
                  if ( (char *)v735 + v744 >= (char *)v817 + v741
                    && (unsigned __int64)v735 + v744 - (_QWORD)v817 - v741 < 8 )
                  {
                    v813 = (int)v745;
                    v747 = v745;
                    v737 = (int)v745;
                    if ( !v817 )
                      goto LABEL_961;
                    v737 = RtlULongLongAdd((unsigned __int64)v817, (unsigned int)v741, (__int64 *)&v814);
                    if ( v737 < 0 )
                      goto LABEL_969;
                    v749 = v814;
                    if ( (unsigned __int64)v746 < v814 )
                    {
                      do
                      {
                        v737 = RtlULongLongAdd(v748, 4LL, (__int64 *)&v814);
                        if ( v737 < 0 )
                          goto LABEL_972;
                        if ( v814 > v751 )
                          goto LABEL_964;
                        v752 = RtlUIntAdd(4LL, *v750, &v793);
                        v737 = v752;
                        if ( v752 >= 0 )
                          v754 = (unsigned int)v793;
                        v862 = v754;
                        if ( v752 < 0 )
                          goto LABEL_972;
                        v737 = RtlULongLongAdd(v753, v754, (__int64 *)&v810);
                        if ( v737 < 0 )
                          goto LABEL_972;
                        v748 = v810;
                        if ( v810 > v749 )
                          goto LABEL_964;
                        ++v813;
                      }
                      while ( v810 < v749 );
                    }
                    if ( v748 == v749 )
                    {
LABEL_961:
                      if ( (_DWORD)v741 )
                      {
                        v755 = GetProcessHeap();
                        v747 = HeapAlloc(v755, 8u, v741);
                        if ( !v747 )
                        {
                          v737 = -1073741801;
                          goto LABEL_969;
                        }
                        v737 = 0;
                      }
                      if ( v746 )
                        memcpy_0(v747, v746, v741);
                      v857 = __PAIR64__(v741, v813);
                      v858 = v747;
LABEL_969:
                      if ( v737 < 0 || (_DWORD)v801 == (_DWORD)v857 )
                        goto LABEL_972;
                      goto LABEL_971;
                    }
LABEL_964:
                    v737 = -1073741811;
LABEL_972:
                    v514 = v737 | 0x10000000;
                    v7 = 0LL;
                    goto LABEL_973;
                  }
                }
              }
            }
LABEL_971:
            v737 = -1073741762;
            goto LABEL_972;
          }
          v670 = (void *)v669[1];
          if ( v670 )
          {
            v671 = GetProcessHeap();
            HeapFree(v671, 0, v670);
            v669[1] = 0LL;
          }
          v672 = (void *)v669[3];
          if ( v672 )
          {
            v673 = GetProcessHeap();
            HeapFree(v673, 0, v672);
            v669[3] = 0LL;
          }
          v674 = (void *)v669[5];
          if ( v674 )
          {
            v675 = GetProcessHeap();
            HeapFree(v675, 0, v674);
            v669[5] = 0LL;
          }
          v676 = GetProcessHeap();
          HeapFree(v676, 0, v669);
          v817 = v502;
LABEL_896:
          v7 = 0LL;
          goto LABEL_897;
        }
        v652 = (const void *)v814;
        if ( v814 )
        {
          *(_DWORD *)v650 = (_DWORD)v793;
          v653 = GetProcessHeap();
          v654 = v810;
          v655 = HeapAlloc(v653, 8u, v810);
          v7 = 0LL;
          if ( !v655 )
          {
LABEL_866:
            v637 = -1073741801;
            goto LABEL_878;
          }
          *(_QWORD *)(v651 + 8) = v655;
          memcpy_0(v655, v652, v654);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v650 = 0;
          v650[1] = 0LL;
        }
        v656 = v820;
        if ( v820 )
        {
          *(_DWORD *)(v651 + 16) = v642;
          v657 = GetProcessHeap();
          v658 = HeapAlloc(v657, 8u, v642);
          v7 = 0LL;
          if ( !v658 )
            goto LABEL_866;
          *(_QWORD *)(v651 + 24) = v658;
          memcpy_0(v658, v656, v642);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v651 + 16) = 0;
          *(_QWORD *)(v651 + 24) = 0LL;
        }
        v659 = v939;
        if ( v939 )
        {
          *(_DWORD *)(v651 + 32) = v645;
          v660 = GetProcessHeap();
          v661 = HeapAlloc(v660, 8u, v645);
          v7 = 0LL;
          if ( !v661 )
            goto LABEL_866;
          *(_QWORD *)(v651 + 40) = v661;
          memcpy_0(v661, v659, v645);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v651 + 32) = 0;
          *(_QWORD *)(v651 + 40) = 0LL;
        }
        v796 = v651;
        v637 = 0;
        v651 = 0LL;
LABEL_878:
        if ( v651 )
        {
          v662 = *(void **)(v651 + 8);
          if ( v662 )
          {
            v663 = GetProcessHeap();
            HeapFree(v663, 0, v662);
            *(_QWORD *)(v651 + 8) = 0LL;
          }
          v664 = *(void **)(v651 + 24);
          if ( v664 )
          {
            v665 = GetProcessHeap();
            HeapFree(v665, 0, v664);
            *(_QWORD *)(v651 + 24) = 0LL;
          }
          v666 = *(void **)(v651 + 40);
          if ( v666 )
          {
            v667 = GetProcessHeap();
            HeapFree(v667, 0, v666);
            *(_QWORD *)(v651 + 40) = 0LL;
          }
          v668 = GetProcessHeap();
          HeapFree(v668, 0, (LPVOID)v651);
          v7 = 0LL;
        }
        goto LABEL_886;
      }
LABEL_1020:
      v74 = v78;
      goto LABEL_1018;
    }
    if ( v809 == v7 )
    {
      if ( (int)RtlUIntAdd(v96, v82, &v801) < 0 )
        goto LABEL_647;
      v881 = (int)v801;
      if ( (int)RtlUIntAdd(HIDWORD(v808), (unsigned int)v801, (char *)&v808 + 4) < 0 )
        goto LABEL_647;
      v98 = v808 + 1;
      LODWORD(v808) = v808 + 1;
      goto LABEL_675;
    }
    v482 = (unsigned int *)v809;
    pcchLength = (size_t)v809;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4LL, *v482, &v801) >= 0 )
      {
        v881 = (int)v801;
        v484 = RtlULongLongAdd(v483, (unsigned int)v801, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v484 < 0 )
          goto LABEL_647;
        v482 = (unsigned int *)pcchLength;
        if ( v486 + 1 >= v485 )
          goto LABEL_669;
      }
      goto LABEL_646;
    }
LABEL_669:
    v487 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (__int64 *)&v815);
    if ( v487 >= 0 )
    {
      if ( (char *)v488 + v82 + 4 > (char *)v809 + HIDWORD(v808) )
        goto LABEL_1020;
      v489 = (const void *)v810;
      v490 = v815;
      *v488 = v82;
      memcpy_0(v490, v489, v82);
      v98 = v808 + 1;
      LODWORD(v808) = v808 + 1;
      v7 = 0LL;
      goto LABEL_673;
    }
LABEL_646:
    v7 = 0LL;
    goto LABEL_647;
  }
  if ( (int)RtlUIntAdd(v96, (unsigned int)v79, &v801) >= 0 )
  {
    v880 = (int)v801;
    if ( (int)RtlUIntAdd(HIDWORD(v808), (unsigned int)v801, (char *)&v808 + 4) >= 0 )
    {
      v98 = v808 + 1;
      LODWORD(v808) = v808 + 1;
      goto LABEL_660;
    }
  }
LABEL_647:
  v74 = v78;
LABEL_648:
  v75 = v940;
LABEL_649:
  v808 = 0LL;
  v475 = v809;
  if ( v809 )
  {
    v476 = GetProcessHeap();
    HeapFree(v476, 0, v475);
    v7 = 0LL;
    v809 = 0LL;
  }
  v857 = 0LL;
  v477 = v858;
  if ( v858 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v477);
    v7 = 0LL;
    v858 = 0LL;
  }
  if ( v74 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v480 = GetProcessHeap();
    HeapFree(v480, 0, v75);
    v7 = 0LL;
  }
LABEL_657:
  v2 = v848;
  v896 = v847;
  v876 = (int *)v891;
  v817 = v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v817);
  if ( v1 >= 0 && v2 == 4 )
    v849 = *v876;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v876);
  return v849 == 1;
}
