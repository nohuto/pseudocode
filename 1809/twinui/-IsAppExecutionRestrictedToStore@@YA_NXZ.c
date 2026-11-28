/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180100248
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180105FF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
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
  size_t v7; // r10
  void *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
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
  HRESULT v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r11d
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
  int v51; // edx
  int *v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // eax
  int v61; // edx
  int *v62; // r9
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
  unsigned int *v75; // rsi
  HANDLE v76; // rax
  void *v77; // rax
  void *v78; // r13
  size_t v79; // r15
  HANDLE v80; // rax
  unsigned int *v81; // rax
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
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  HRESULT v110; // eax
  int v111; // eax
  int v112; // edx
  int v113; // r10d
  int v114; // esi
  int *v115; // r9
  int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  int v123; // edx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  unsigned int v141; // ecx
  unsigned int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // r9d
  int v146; // eax
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // eax
  unsigned __int8 *v156; // rsi
  unsigned int v157; // r13d
  unsigned __int8 *v158; // r12
  int v159; // r14d
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rsi
  unsigned int v165; // r9d
  size_t v166; // rcx
  HANDLE v167; // rax
  _QWORD *v168; // r15
  int v169; // r14d
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  char *v172; // r13
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r9
  int v176; // r11d
  unsigned __int8 *v177; // r8
  unsigned int v178; // esi
  unsigned int v179; // eax
  int v180; // r11d
  char v181; // r10
  size_t v182; // rcx
  int v183; // r8d
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r10
  _BYTE *v188; // rdx
  size_t v189; // rdi
  unsigned __int8 *v190; // rcx
  int v191; // r12d
  int v192; // r15d
  int v193; // r14d
  int v194; // r13d
  int v195; // r10d
  int v196; // r9d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  int v200; // r8d
  int v201; // r11d
  unsigned int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  int v207; // r11d
  int v208; // r8d
  unsigned int v209; // r11d
  unsigned int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  unsigned int v219; // r11d
  int v220; // r8d
  unsigned int v221; // r14d
  HANDLE v222; // rax
  _DWORD *v223; // rax
  _DWORD *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r13
  HANDLE v232; // rax
  void *v233; // r13
  HANDLE v234; // rax
  void *v235; // r13
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // r15
  int v248; // ecx
  int v249; // r14d
  unsigned int v250; // eax
  unsigned int v251; // esi
  HANDLE v252; // rax
  _DWORD *v253; // rax
  void *v254; // rsi
  int v255; // eax
  void *v256; // rcx
  int v257; // eax
  void *v258; // rcx
  int v259; // eax
  HANDLE v260; // rax
  int v261; // esi
  int v262; // eax
  int v263; // ecx
  unsigned int v264; // eax
  int v265; // eax
  unsigned int v266; // r9d
  unsigned int v267; // esi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // r15
  unsigned int *v271; // rcx
  unsigned int v272; // r15d
  int v273; // r11d
  int v274; // r11d
  size_t v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // r15d
  int v278; // r9d
  int v279; // r11d
  int v280; // r11d
  size_t v281; // rax
  int v282; // ecx
  int v283; // r10d
  int v284; // eax
  unsigned int v285; // eax
  signed int LastError; // eax
  unsigned int v287; // r9d
  FARPROC ProcAddress; // rax
  int v289; // eax
  int v290; // r14d
  SIZE_T v291; // r13
  int v292; // r11d
  int v293; // r9d
  int v294; // r9d
  unsigned int v295; // r11d
  SIZE_T v296; // r15
  int v297; // r11d
  int v298; // r9d
  int v299; // r9d
  unsigned int v300; // r11d
  SIZE_T v301; // r12
  int v302; // r11d
  int v303; // r9d
  int *v304; // rsi
  int v305; // r9d
  HANDLE v306; // rax
  _QWORD *v307; // rax
  size_t v308; // rsi
  const void *v309; // r14
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // r14
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r15
  HANDLE v319; // rax
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  HANDLE v324; // rax
  _QWORD *v325; // rsi
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // r15
  HANDLE v329; // rax
  void *v330; // r15
  HANDLE v331; // rax
  HANDLE v332; // rax
  unsigned __int8 *v333; // r13
  __int64 v334; // r14
  unsigned __int64 v335; // r14
  void *v336; // rax
  void *v337; // rdx
  DirectUI *v338; // r15
  unsigned __int8 *v339; // rax
  DirectUI *v340; // r10
  unsigned int v341; // r9d
  unsigned int v342; // r13d
  unsigned int v343; // esi
  int v344; // r11d
  char v345; // r8
  SIZE_T v346; // rcx
  int v347; // eax
  unsigned int v348; // esi
  unsigned int v349; // r8d
  int v350; // ecx
  char v351; // r11
  int v352; // r8d
  unsigned __int64 v353; // r13
  int v354; // ebx
  unsigned int v355; // r12d
  unsigned int v356; // r14d
  int v357; // r15d
  unsigned __int8 *v358; // rcx
  unsigned int v359; // r11d
  int v360; // esi
  int v361; // r10d
  int v362; // eax
  int v363; // r10d
  int v364; // r9d
  int v365; // esi
  unsigned int v366; // r9d
  int v367; // esi
  int v368; // r9d
  unsigned int v369; // esi
  int v370; // r9d
  int v371; // esi
  int v372; // r9d
  unsigned int v373; // esi
  int v374; // r9d
  int v375; // esi
  unsigned int v376; // r9d
  int v377; // esi
  int v378; // r9d
  int v379; // esi
  int v380; // r9d
  int v381; // r8d
  int v382; // r9d
  int v383; // r8d
  int v384; // r9d
  unsigned int v385; // r8d
  int v386; // r9d
  unsigned int v387; // ecx
  int v388; // r8d
  _BYTE *v389; // rcx
  unsigned __int64 i; // rax
  int v391; // r14d
  unsigned int v392; // r9d
  int *v393; // r13
  HANDLE v394; // rax
  int v395; // r14d
  int v396; // r11d
  int v397; // r9d
  __int64 v398; // r11
  SIZE_T v399; // r12
  int v400; // r11d
  int v401; // r9d
  unsigned int v402; // r9d
  void *v403; // r10
  const void *v404; // rsi
  void *v405; // r13
  unsigned __int64 v406; // r9
  SIZE_T v407; // r11
  int *v408; // r9
  SIZE_T v409; // r11
  int v410; // eax
  unsigned __int64 v411; // r9
  unsigned int v412; // r10d
  HANDLE v413; // rax
  void *v414; // r15
  HANDLE v415; // rax
  _QWORD *v416; // r15
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  int v437; // r9d
  int *v438; // rax
  unsigned __int64 v439; // rcx
  unsigned int v440; // r10d
  int v441; // eax
  int v442; // r9d
  int v443; // r9d
  _QWORD *v444; // rax
  unsigned __int64 v445; // rcx
  unsigned int v446; // r10d
  int v447; // eax
  int v448; // r9d
  int v449; // r9d
  _DWORD *v450; // rax
  unsigned __int64 v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // r10d
  size_t v455; // r11
  unsigned int *v456; // rcx
  unsigned int v457; // esi
  int v458; // r9d
  int v459; // r9d
  unsigned int *v460; // rax
  unsigned int v461; // esi
  unsigned int *v462; // rcx
  unsigned int v463; // r15d
  unsigned int v464; // r10d
  const void *v465; // r11
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  int v469; // ecx
  int *v470; // r10
  unsigned __int64 v471; // r10
  int v472; // eax
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // esi
  _DWORD *v476; // r10
  void *v477; // rcx
  void *v478; // rbx
  HANDLE v479; // rax
  void *v480; // rbx
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  unsigned int v484; // r11d
  int *v485; // r10
  unsigned __int64 v486; // r10
  int v487; // eax
  unsigned int v488; // r9d
  int v489; // r11d
  int v490; // esi
  unsigned int *v491; // r10
  const void *v492; // rdx
  void *v493; // rcx
  unsigned int v494; // r11d
  int *v495; // r10
  unsigned __int64 v496; // r10
  int v497; // eax
  unsigned int v498; // r9d
  int v499; // r11d
  _DWORD *v500; // r10
  _QWORD *v501; // rax
  unsigned int v502; // ecx
  unsigned int v503; // r9d
  unsigned int v504; // r13d
  _QWORD *v505; // r12
  int v506; // esi
  size_t v507; // r9
  unsigned int v508; // eax
  unsigned int v509; // esi
  HANDLE v510; // rax
  char *v511; // rax
  char *v512; // r15
  unsigned int v513; // r11d
  void *v514; // rcx
  HANDLE v515; // rax
  int v516; // esi
  _QWORD *v517; // r15
  int v518; // esi
  unsigned __int64 v519; // rsi
  _BYTE *v520; // rax
  char *v521; // r13
  unsigned __int8 *v522; // r8
  unsigned __int8 v523; // dl
  unsigned __int64 v524; // rcx
  _BYTE *v525; // r9
  int v526; // r11d
  unsigned int v527; // eax
  int v528; // r11d
  char v529; // r10
  unsigned int v530; // edi
  void *v531; // rcx
  int v532; // r8d
  int v533; // ecx
  unsigned int v534; // r11d
  int v535; // ecx
  char v536; // bl
  int v537; // ecx
  _BYTE *v538; // rsi
  SIZE_T v539; // rdi
  unsigned __int8 *v540; // rdx
  int v541; // r12d
  int v542; // r15d
  int v543; // r14d
  int v544; // r13d
  int v545; // r9d
  int v546; // eax
  int v547; // r8d
  int v548; // r8d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  unsigned int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  int v572; // r10d
  unsigned int v573; // esi
  HANDLE v574; // rax
  _DWORD *v575; // rax
  _DWORD *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rax
  HANDLE v579; // rax
  _OWORD *v580; // rax
  HANDLE v581; // rax
  _QWORD *v582; // rax
  void *v583; // r13
  HANDLE v584; // rax
  void *v585; // r13
  HANDLE v586; // rax
  void *v587; // r13
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  HANDLE v598; // rax
  const void **v599; // r15
  int v600; // ecx
  int v601; // esi
  unsigned int v602; // eax
  unsigned int v603; // ebx
  HANDLE v604; // rax
  _DWORD *v605; // rax
  void *v606; // rbx
  int v607; // eax
  void *v608; // rcx
  int v609; // eax
  void *v610; // rcx
  int v611; // eax
  HANDLE v612; // rax
  int v613; // eax
  int v614; // ecx
  unsigned int v615; // eax
  int v616; // eax
  unsigned int v617; // r9d
  unsigned int v618; // ebx
  HANDLE v619; // rax
  _DWORD *v620; // rax
  _DWORD *v621; // rbx
  unsigned int *v622; // rcx
  int v623; // ebx
  unsigned int v624; // r15d
  int v625; // ebx
  void *v626; // rax
  unsigned int *v627; // rcx
  int v628; // ebx
  unsigned int v629; // r15d
  int v630; // r9d
  int v631; // ebx
  void *v632; // rax
  int v633; // ecx
  int v634; // r10d
  int v635; // eax
  int v636; // r11d
  unsigned int v637; // eax
  signed int v638; // eax
  unsigned int v639; // r9d
  FARPROC v640; // rax
  int v641; // eax
  int v642; // esi
  int v643; // r9d
  SIZE_T v644; // r10
  int v645; // r10d
  int v646; // r9d
  SIZE_T v647; // r15
  int v648; // r9d
  int v649; // r9d
  SIZE_T v650; // r13
  int v651; // r9d
  int v652; // r9d
  int v653; // r10d
  HANDLE v654; // rax
  _QWORD *v655; // rax
  _QWORD *v656; // rbx
  const void *v657; // rsi
  HANDLE v658; // rax
  SIZE_T v659; // r12
  void *v660; // rax
  const void *v661; // rsi
  HANDLE v662; // rax
  void *v663; // rax
  void *v664; // rsi
  HANDLE v665; // rax
  void *v666; // rax
  void *v667; // r15
  HANDLE v668; // rax
  void *v669; // r15
  HANDLE v670; // rax
  void *v671; // r15
  HANDLE v672; // rax
  HANDLE v673; // rax
  _QWORD *v674; // rbx
  void *v675; // r15
  HANDLE v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  HANDLE v681; // rax
  DirectUI *v682; // rbx
  unsigned __int64 v683; // r13
  __int64 v684; // rsi
  SIZE_T v685; // rsi
  DirectUI *v686; // rax
  void *v687; // rdx
  DirectUI *v688; // r15
  unsigned __int8 *v689; // rax
  DirectUI *v690; // r9
  int v691; // r8d
  unsigned int v692; // r13d
  int v693; // ebx
  char v694; // di
  unsigned __int8 *v695; // r11
  int v696; // eax
  unsigned int v697; // ebx
  unsigned int v698; // r11d
  int v699; // ecx
  char v700; // r10
  int v701; // ebx
  int v702; // r13d
  _BYTE *v703; // r12
  unsigned __int8 *v704; // r14
  SIZE_T v705; // rsi
  int v706; // r15d
  int v707; // r10d
  int v708; // r9d
  int v709; // eax
  unsigned int v710; // r10d
  int v711; // r11d
  int v712; // r9d
  unsigned int v713; // r8d
  int v714; // r11d
  unsigned int v715; // r8d
  unsigned int v716; // r11d
  int v717; // r8d
  unsigned int v718; // r11d
  unsigned int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  int v723; // r8d
  int v724; // r11d
  unsigned int v725; // r8d
  unsigned int v726; // r11d
  int v727; // r8d
  unsigned int v728; // r11d
  int v729; // r8d
  unsigned int v730; // r11d
  int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  unsigned int v736; // ecx
  SIZE_T k; // rax
  int v738; // edi
  unsigned int v739; // r9d
  _DWORD *v740; // r13
  HANDLE v741; // rax
  int v742; // esi
  int v743; // r11d
  int v744; // r9d
  unsigned int v745; // r11d
  SIZE_T v746; // r15
  int v747; // r11d
  int v748; // r9d
  unsigned int v749; // r9d
  void *v750; // r10
  void *v751; // rbx
  void *v752; // r13
  SIZE_T v753; // r9
  SIZE_T v754; // r11
  int *v755; // r9
  SIZE_T v756; // r11
  int v757; // eax
  unsigned __int64 v758; // r9
  unsigned int v759; // r10d
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  _QWORD *v763; // r15
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  unsigned int *v784; // rbx
  unsigned int v785; // r9d
  int v786; // r10d
  int *v787; // rax
  int v788; // r9d
  int v789; // r9d
  _QWORD *v790; // rax
  int v792; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  size_t j; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v796; // [rsp+50h] [rbp-B8h]
  unsigned int v797; // [rsp+54h] [rbp-B4h] BYREF
  LPVOID v798; // [rsp+58h] [rbp-B0h]
  void *v799; // [rsp+60h] [rbp-A8h] BYREF
  void *v800; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 *v801; // [rsp+70h] [rbp-98h]
  size_t v802; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h]
  unsigned int v804; // [rsp+88h] [rbp-80h]
  int v805; // [rsp+8Ch] [rbp-7Ch]
  int v806; // [rsp+90h] [rbp-78h]
  unsigned int v807; // [rsp+94h] [rbp-74h]
  unsigned int v808; // [rsp+98h] [rbp-70h]
  unsigned int v809; // [rsp+9Ch] [rbp-6Ch]
  int v810; // [rsp+A0h] [rbp-68h]
  unsigned int v811; // [rsp+A4h] [rbp-64h]
  unsigned int v812; // [rsp+A8h] [rbp-60h]
  unsigned int v813; // [rsp+ACh] [rbp-5Ch]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  int v815; // [rsp+B8h] [rbp-50h]
  size_t v816; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v817; // [rsp+C8h] [rbp-40h]
  SIZE_T v818; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v819; // [rsp+D8h] [rbp-30h]
  unsigned int v820; // [rsp+DCh] [rbp-2Ch]
  int v821; // [rsp+E0h] [rbp-28h]
  int v822; // [rsp+E4h] [rbp-24h]
  SIZE_T v823; // [rsp+E8h] [rbp-20h] BYREF
  void *v824; // [rsp+F0h] [rbp-18h] BYREF
  void *v825; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v826; // [rsp+100h] [rbp-8h]
  unsigned int v827; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v828; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v829; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v830; // [rsp+118h] [rbp+10h]
  LPVOID v831; // [rsp+120h] [rbp+18h]
  int v832; // [rsp+128h] [rbp+20h]
  LPVOID v833; // [rsp+130h] [rbp+28h]
  void *v834; // [rsp+138h] [rbp+30h]
  int v835; // [rsp+140h] [rbp+38h]
  int v836; // [rsp+144h] [rbp+3Ch]
  unsigned int v837; // [rsp+148h] [rbp+40h]
  int v838; // [rsp+14Ch] [rbp+44h]
  int v839; // [rsp+150h] [rbp+48h]
  int v840; // [rsp+154h] [rbp+4Ch]
  unsigned int v841; // [rsp+158h] [rbp+50h]
  unsigned int v842; // [rsp+15Ch] [rbp+54h] BYREF
  int v843; // [rsp+160h] [rbp+58h]
  unsigned int v844; // [rsp+168h] [rbp+60h]
  unsigned int v845; // [rsp+170h] [rbp+68h]
  int v846; // [rsp+174h] [rbp+6Ch]
  unsigned int v847; // [rsp+178h] [rbp+70h]
  unsigned int v848; // [rsp+17Ch] [rbp+74h]
  unsigned int v849; // [rsp+180h] [rbp+78h] BYREF
  LPVOID v850; // [rsp+188h] [rbp+80h]
  void *v851; // [rsp+190h] [rbp+88h]
  SIZE_T v852; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v853; // [rsp+1A0h] [rbp+98h]
  int *v854; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v855; // [rsp+1B0h] [rbp+A8h]
  int v856; // [rsp+1B8h] [rbp+B0h]
  unsigned int v857; // [rsp+1BCh] [rbp+B4h]
  int v858; // [rsp+1C0h] [rbp+B8h]
  unsigned int v859; // [rsp+1C4h] [rbp+BCh]
  unsigned int v860; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v861; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v862; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v863; // [rsp+1D8h] [rbp+D0h]
  LPVOID v864; // [rsp+1E0h] [rbp+D8h]
  int v865; // [rsp+1E8h] [rbp+E0h]
  unsigned int v866; // [rsp+1ECh] [rbp+E4h]
  unsigned int v867; // [rsp+1F0h] [rbp+E8h]
  LPVOID v868; // [rsp+1F8h] [rbp+F0h]
  LPVOID v869; // [rsp+200h] [rbp+F8h]
  int v870; // [rsp+208h] [rbp+100h]
  int v871; // [rsp+210h] [rbp+108h]
  int v872; // [rsp+218h] [rbp+110h]
  int v873; // [rsp+220h] [rbp+118h]
  int v874; // [rsp+224h] [rbp+11Ch]
  unsigned int v875; // [rsp+228h] [rbp+120h]
  int v876; // [rsp+22Ch] [rbp+124h]
  int v877; // [rsp+230h] [rbp+128h]
  int v878; // [rsp+234h] [rbp+12Ch]
  LPVOID v879; // [rsp+238h] [rbp+130h]
  int v880; // [rsp+240h] [rbp+138h]
  unsigned int v881; // [rsp+244h] [rbp+13Ch]
  int v882; // [rsp+248h] [rbp+140h]
  LPVOID v883; // [rsp+250h] [rbp+148h]
  int *v884; // [rsp+258h] [rbp+150h] BYREF
  int v885; // [rsp+260h] [rbp+158h]
  int v886; // [rsp+268h] [rbp+160h]
  unsigned int v887; // [rsp+270h] [rbp+168h]
  unsigned int v888; // [rsp+274h] [rbp+16Ch]
  unsigned int v889; // [rsp+278h] [rbp+170h]
  unsigned int v890; // [rsp+27Ch] [rbp+174h]
  int v891; // [rsp+280h] [rbp+178h]
  int v892; // [rsp+284h] [rbp+17Ch]
  unsigned int v893; // [rsp+288h] [rbp+180h]
  size_t v894; // [rsp+290h] [rbp+188h]
  size_t v895; // [rsp+298h] [rbp+190h]
  unsigned __int64 v896; // [rsp+2A0h] [rbp+198h]
  SIZE_T v897; // [rsp+2A8h] [rbp+1A0h]
  void *v898; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v900; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v901; // [rsp+2C8h] [rbp+1C0h]
  size_t v902; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v903; // [rsp+2D8h] [rbp+1D0h]
  int v904; // [rsp+2E0h] [rbp+1D8h]
  int v905; // [rsp+2E4h] [rbp+1DCh]
  SIZE_T v906; // [rsp+2E8h] [rbp+1E0h]
  __int64 v907; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v908; // [rsp+2F8h] [rbp+1F0h]
  __int64 v909; // [rsp+300h] [rbp+1F8h]
  size_t v910; // [rsp+308h] [rbp+200h]
  size_t v911; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v913; // [rsp+320h] [rbp+218h]
  _QWORD *v914; // [rsp+328h] [rbp+220h]
  _DWORD *v915; // [rsp+330h] [rbp+228h]
  size_t v916; // [rsp+338h] [rbp+230h]
  unsigned int *v917; // [rsp+340h] [rbp+238h]
  _DWORD *v918; // [rsp+348h] [rbp+240h]
  __int64 v919; // [rsp+350h] [rbp+248h]
  void *v920; // [rsp+358h] [rbp+250h]
  void *v921; // [rsp+360h] [rbp+258h]
  unsigned __int64 v922; // [rsp+368h] [rbp+260h]
  unsigned __int64 v923; // [rsp+370h] [rbp+268h]
  __int64 *v924; // [rsp+378h] [rbp+270h]
  SIZE_T v925; // [rsp+380h] [rbp+278h]
  __int64 *v926; // [rsp+388h] [rbp+280h]
  __int64 v927; // [rsp+390h] [rbp+288h]
  _OWORD *v928; // [rsp+398h] [rbp+290h]
  __int64 v929; // [rsp+3A0h] [rbp+298h]
  size_t v930; // [rsp+3A8h] [rbp+2A0h]
  void *v931; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  void *Src; // [rsp+3C0h] [rbp+2B8h]
  void *v934; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v935; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v936; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v937[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  unsigned int v938; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v939; // [rsp+3F4h] [rbp+2ECh]
  int v940; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v941[2]; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned int v942; // [rsp+410h] [rbp+308h]
  unsigned int v943; // [rsp+414h] [rbp+30Ch]
  int v944; // [rsp+418h] [rbp+310h]
  int *v945; // [rsp+420h] [rbp+318h]
  _QWORD *v946; // [rsp+428h] [rbp+320h]
  __int64 v947; // [rsp+430h] [rbp+328h]
  void *v948; // [rsp+438h] [rbp+330h] BYREF

  v858 = 0;
  v884 = 0LL;
  v856 = 0;
  v825 = 0LL;
  v843 = 0;
  v857 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v825, v0);
  v898 = v825;
  if ( !v825 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = v846;
    goto LABEL_4;
  }
  v865 = 0;
  v802 = 0LL;
  v3 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v830 = 0LL;
  v831 = 0LL;
  v832 = 0;
  Src = &unk_1805A6A50;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v821 = -1;
  v7 = 0LL;
  v8 = v6;
  v1 = -1073741801;
  if ( !v6 )
  {
    v792 = -1073741801;
    goto LABEL_87;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v798 = v8;
  v900 = 8LL;
  v934 = &unk_1805A69A8;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v834 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v792 = -1073741801;
    v4 = 0LL;
    goto LABEL_87;
  }
  memcpy_0(v11, v934, v900);
  v13 = v900;
  v799 = v12;
  v903 = __rdtsc();
  dwBytes = 0;
  v14 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v15 = v822;
  v1 = v14;
  v792 = v14;
  if ( v14 >= 0 )
    v15 = dwBytes_4;
  v822 = v15;
  if ( v14 < 0 )
    goto LABEL_29;
  v16 = RtlUIntAdd(0, v15, (int *)&dwBytes);
  v1 = v16 | 0x10000000;
  v792 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(4u, v9, (int *)&dwBytes_4);
  v792 = v17;
  v1 = v17;
  if ( v17 >= 0 )
    v18 = dwBytes_4;
  v822 = v18;
  if ( v17 < 0 )
    goto LABEL_29;
  v19 = RtlUIntAdd(dwBytes, v18, (int *)&dwBytes);
  v1 = v20 | v19;
  v792 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4u, v13, (int *)&dwBytes_4);
  v792 = v21;
  v1 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes_4;
  v822 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
  v1 = v24 | v23;
  v792 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  v792 = v25;
  v1 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes_4;
  v822 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, (int *)&dwBytes), v1 = v29 | v27, v792 = v29 | v27, (v29 | v27) < 0) )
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
    v792 = v1;
    goto LABEL_29;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v792 = v31;
  v1 = v31;
  if ( v31 >= 0 )
    v32 = dwBytes_4;
  v822 = v32;
  if ( v31 < 0 )
    goto LABEL_29;
  v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
  v1 = v33 | 0x10000000;
  v792 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_29;
  v34 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v792 = v34;
  v1 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v822 = v35;
  if ( v34 < 0 )
    goto LABEL_29;
  v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
  v1 = v37 | v36;
  v792 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_29;
  v38 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v792 = v38;
  v1 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v822 = v39;
  if ( v38 < 0 )
    goto LABEL_29;
  v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
  v1 = v41 | v40;
  v792 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_29;
  HIDWORD(v802) = dwBytes;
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
  LODWORD(v802) = 0;
  v871 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v824);
  v792 = v1;
  if ( v1 < 0 )
    goto LABEL_29;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v802)) )
  {
LABEL_46:
    v1 = -1073741789;
    goto LABEL_28;
  }
  v47 = v824;
  *v45 = v46;
  *v47 = v871;
  v48 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( (_DWORD)v9 )
  {
    if ( lpMem == (LPVOID)v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd(v46, v9, (int *)&dwBytes_4);
      v51 = v835;
      v1 = v50;
      v792 = v50;
      if ( v50 >= 0 )
        v51 = dwBytes_4;
      v835 = v51;
      if ( v50 >= 0 )
      {
        v792 = RtlUIntAdd(HIDWORD(v802), v51, (int *)&v802 + 1);
        v1 = v792;
        if ( v792 >= 0 )
        {
          LODWORD(v802) = v802 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v52 = (int *)lpMem;
      j = (size_t)lpMem;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, (int *)&dwBytes_4);
          v792 = v53;
          v1 = v53;
          if ( v53 >= 0 )
            v56 = dwBytes_4;
          v835 = v56;
          if ( v53 < 0 )
            break;
          v792 = RtlULongLongAdd(v55, v56, (__int64 *)&j);
          v1 = v792;
          if ( v792 < 0 )
            goto LABEL_63;
          v52 = (int *)j;
          if ( v57 + 1 >= (unsigned int)v802 )
            goto LABEL_60;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_60:
        v792 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v824);
        v1 = v792;
        if ( v792 >= 0 )
        {
          if ( (char *)v58 + v9 + 4 > (char *)lpMem + HIDWORD(v802) )
            goto LABEL_46;
          v59 = v824;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v802) = v802 + 1;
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
    v792 = -1073741811;
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_66:
  if ( v13 )
  {
    if ( lpMem == (LPVOID)v7 )
    {
      v60 = RtlUIntAdd(v49, v13, (int *)&dwBytes_4);
      v61 = v836;
      v1 = v60;
      v792 = v60;
      if ( v60 >= 0 )
        v61 = dwBytes_4;
      v836 = v61;
      if ( v60 >= 0 )
      {
        v792 = RtlUIntAdd(HIDWORD(v802), v61, (int *)&v802 + 1);
        v1 = v792;
        if ( v792 >= 0 )
        {
          LODWORD(v802) = v802 + 1;
          goto LABEL_118;
        }
      }
    }
    else
    {
      v62 = (int *)lpMem;
      j = (size_t)lpMem;
      if ( (unsigned int)v802 <= (unsigned int)v7 )
      {
LABEL_81:
        v792 = RtlULongLongAdd((unsigned __int64)v62, v49, (__int64 *)&v824);
        v1 = v792;
        if ( v792 < 0 )
          goto LABEL_117;
        if ( (char *)v67 + v13 + 4 > (char *)lpMem + HIDWORD(v802) )
          goto LABEL_83;
        v99 = v834;
        v100 = v824;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v802) = v802 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, (int *)&dwBytes_4);
          v792 = v63;
          v1 = v63;
          if ( v63 >= 0 )
            v65 = dwBytes_4;
          v836 = v65;
          if ( v63 < 0 )
            break;
          v792 = RtlULongLongAdd(v64, v65, (__int64 *)&j);
          v1 = v792;
          if ( v792 < 0 )
            break;
          v62 = (int *)j;
          if ( v66 + 1 >= (unsigned int)v802 )
            goto LABEL_81;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
    v792 = -1073741811;
  }
LABEL_117:
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_118:
  v935 = v903;
  if ( lpMem == (LPVOID)v7 )
  {
    v101 = RtlUIntAdd(v49, 8, (int *)&dwBytes_4);
    v102 = v837;
    v1 = v101;
    v792 = v101;
    if ( v101 >= 0 )
      v102 = dwBytes_4;
    v837 = v102;
    if ( v101 >= 0 )
    {
      v792 = RtlUIntAdd(HIDWORD(v802), v102, (int *)&v802 + 1);
      v1 = v792;
      if ( v792 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_136;
      }
    }
  }
  else
  {
    v103 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v802 <= (unsigned int)v7 )
    {
LABEL_131:
      v792 = RtlULongLongAdd((unsigned __int64)v103, v49, (__int64 *)&v824);
      v1 = v792;
      if ( v792 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
          goto LABEL_83;
        v109 = v824;
        *v108 = 8;
        *v109 = v935;
        LODWORD(v802) = v802 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, (int *)&dwBytes_4);
        v792 = v104;
        v1 = v104;
        if ( v104 >= 0 )
          v106 = dwBytes_4;
        v837 = v106;
        if ( v104 < 0 )
          break;
        v792 = RtlULongLongAdd(v105, v106, (__int64 *)&j);
        v1 = v792;
        if ( v792 < 0 )
          break;
        v103 = (int *)j;
        if ( v107 + 1 >= (unsigned int)v802 )
          goto LABEL_131;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_136:
  v110 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v102, &j);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v1 = -1073741762;
    goto LABEL_84;
  }
  v792 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v1 = v792;
  if ( v792 >= 0 )
  {
    if ( 2 * (_DWORD)j )
    {
      if ( lpMem == (LPVOID)v7 )
      {
        v111 = RtlUIntAdd(v49, 2 * (int)j, (int *)&dwBytes_4);
        v112 = v838;
        v1 = v111;
        v792 = v111;
        if ( v111 >= 0 )
          v112 = dwBytes_4;
        v838 = v112;
        if ( v111 >= 0 )
        {
          v792 = RtlUIntAdd(HIDWORD(v802), v112, (int *)&v802 + 1);
          v1 = v792;
          if ( v792 >= 0 )
          {
            LODWORD(v802) = v802 + 1;
            v1 = v113;
            v792 = v113;
          }
        }
      }
      else
      {
        v114 = v7;
        v115 = (int *)lpMem;
        j = (size_t)lpMem;
        if ( (unsigned int)v802 <= (unsigned int)v7 )
        {
LABEL_152:
          v792 = RtlULongLongAdd((unsigned __int64)v115, v49, (__int64 *)&v824);
          v1 = v792;
          if ( v792 >= 0 )
          {
            if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v802) )
            {
              v121 = v824;
              *v119 = v120;
              memcpy_0(v121, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v120);
              LODWORD(v802) = v802 + 1;
            }
            else
            {
              v1 = -1073741789;
              v792 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v116 = RtlUIntAdd(v49, *v115, (int *)&dwBytes_4);
            v792 = v116;
            v1 = v116;
            if ( v116 >= 0 )
              v118 = dwBytes_4;
            v838 = v118;
            if ( v116 < 0 )
              break;
            v792 = RtlULongLongAdd(v117, v118, (__int64 *)&j);
            v1 = v792;
            if ( v792 < 0 )
              break;
            v115 = (int *)j;
            if ( ++v114 >= (unsigned int)v802 )
              goto LABEL_152;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
      v792 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  v872 = v843;
  if ( lpMem == (LPVOID)v7 )
  {
    v122 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
    v123 = v839;
    v1 = v122;
    v792 = v122;
    if ( v122 >= 0 )
      v123 = dwBytes_4;
    v839 = v123;
    if ( v122 >= 0 )
    {
      v792 = RtlUIntAdd(HIDWORD(v802), v123, (int *)&v802 + 1);
      v1 = v792;
      if ( v792 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_177;
      }
    }
  }
  else
  {
    v124 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v802 <= (unsigned int)v7 )
    {
LABEL_171:
      v792 = RtlULongLongAdd((unsigned __int64)v124, v49, (__int64 *)&v824);
      v1 = v792;
      if ( v792 >= 0 )
      {
        if ( v129 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
          goto LABEL_173;
        v130 = v824;
        *v129 = v49;
        *v130 = v872;
        LODWORD(v802) = v802 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd(v49, *v124, (int *)&dwBytes_4);
        v792 = v125;
        v1 = v125;
        if ( v125 >= 0 )
          v127 = dwBytes_4;
        v839 = v127;
        if ( v125 < 0 )
          break;
        v792 = RtlULongLongAdd(v126, v127, (__int64 *)&j);
        v1 = v792;
        if ( v792 < 0 )
          break;
        v124 = (int *)j;
        if ( v128 + 1 >= (unsigned int)v802 )
          goto LABEL_171;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_177:
  v844 = v49;
  if ( lpMem == (LPVOID)v7 )
  {
    v131 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
    v132 = v840;
    v1 = v131;
    v792 = v131;
    if ( v131 >= 0 )
      v132 = dwBytes_4;
    v840 = v132;
    if ( v131 >= 0 )
    {
      v792 = RtlUIntAdd(HIDWORD(v802), v132, (int *)&v802 + 1);
      v1 = v792;
      if ( v792 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_194;
      }
    }
    goto LABEL_193;
  }
  v133 = (int *)lpMem;
  j = (size_t)lpMem;
  if ( (unsigned int)v802 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd(v49, *v133, (int *)&dwBytes_4);
      v792 = v134;
      v1 = v134;
      if ( v134 >= 0 )
        v136 = dwBytes_4;
      v840 = v136;
      if ( v134 < 0 )
        break;
      v792 = RtlULongLongAdd(v135, v136, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        break;
      v133 = (int *)j;
      if ( v137 + 1 >= (unsigned int)v802 )
        goto LABEL_189;
    }
    v7 = 0LL;
    goto LABEL_193;
  }
LABEL_189:
  v792 = RtlULongLongAdd((unsigned __int64)v133, v49, (__int64 *)&v824);
  v1 = v792;
  if ( v792 >= 0 )
  {
    if ( v138 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
    {
      v139 = v824;
      *v138 = v49;
      *v139 = v844;
      LODWORD(v802) = v802 + 1;
      goto LABEL_193;
    }
LABEL_173:
    v1 = -1073741789;
    v792 = -1073741789;
    goto LABEL_85;
  }
LABEL_193:
  if ( v1 < 0 )
    goto LABEL_85;
LABEL_194:
  v140 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
  v142 = v826;
  v1 = v140;
  v792 = v140;
  if ( v140 >= 0 )
    v142 = dwBytes_4;
  v826 = v142;
  if ( v140 < 0 )
    goto LABEL_219;
  dwBytes = v142;
  v143 = RtlUIntAdd(v141, 8, (int *)&dwBytes_4);
  v792 = v143;
  v145 = v144;
  v1 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes_4;
  v826 = v145;
  if ( v143 < 0 )
  {
LABEL_219:
    v7 = 0LL;
  }
  else
  {
    v146 = RtlUIntAdd(v144, v145, (int *)&dwBytes);
    v7 = 0LL;
    v792 = v146;
    v1 = v146;
    if ( v146 >= 0 )
    {
      v147 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
      v792 = v147;
      v1 = v147;
      if ( v147 >= 0 )
        v148 = dwBytes_4;
      v826 = v148;
      if ( v147 >= 0 )
      {
        v792 = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
        v1 = v792;
        if ( v792 >= 0 )
        {
          v149 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
          v792 = v149;
          v1 = v149;
          if ( v149 >= 0 )
            v150 = dwBytes_4;
          v826 = v150;
          if ( v149 >= 0 )
          {
            v792 = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
            v1 = v792;
            if ( v792 >= 0 )
            {
              v151 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
              v792 = v151;
              v1 = v151;
              if ( v151 >= 0 )
                v152 = dwBytes_4;
              v826 = v152;
              if ( v151 >= 0 )
              {
                v792 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
                v1 = v792;
                if ( v792 >= 0 )
                {
                  v153 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                  v792 = v153;
                  v1 = v153;
                  if ( v153 >= 0 )
                    v154 = dwBytes_4;
                  v826 = v154;
                  if ( v153 >= 0 )
                  {
                    v1 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
                    v792 = v1;
                    v155 = v844;
                    if ( v1 >= 0 )
                      v155 = dwBytes;
                    goto LABEL_221;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v155 = v844;
LABEL_221:
  v804 = v155;
  if ( v1 < 0 )
    goto LABEL_85;
  v156 = (unsigned __int8 *)v7;
  v833 = (LPVOID)v7;
  v157 = v7;
  v868 = (LPVOID)v7;
  v850 = (LPVOID)v7;
  v158 = (unsigned __int8 *)v7;
  dwBytes_4 = v7;
  v834 = (void *)v7;
  v820 = v7;
  v801 = (unsigned __int8 *)v7;
  pcchLength = v7;
  v848 = v7;
  v901 = __rdtsc();
  v827 = 8;
  v159 = RtlUIntAdd(8u, SHIDWORD(v802), (int *)&v827);
  if ( v159 >= 0 )
  {
    v160 = (v827 + 7) & 0xFFFFFFF8;
    if ( v160 >= v827 )
    {
      v827 = (v827 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v7 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        j = (size_t)v163;
        *(_DWORD *)v163 = v802;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4LL, (__int64 *)&j);
        if ( v159 >= 0 )
        {
          v166 = j;
          *(_DWORD *)j = HIDWORD(v802);
          v159 = RtlULongLongAdd(v166, v165, (__int64 *)&j);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v827 - 8] = v901;
            memcpy_0((void *)j, lpMem, HIDWORD(v802));
            v157 = v827;
            v7 = 0LL;
            v833 = v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v7 = 0LL;
        }
        v156 = (unsigned __int8 *)v833;
      }
      else
      {
        v159 = -1073741801;
        v156 = v158;
      }
    }
    else
    {
      v159 = -1073741675;
    }
  }
  v1 = v159 | 0x10000000;
  v792 = v1;
  if ( v1 < 0 )
    goto LABEL_511;
  v924 = (__int64 *)v7;
  v168 = (_QWORD *)v7;
  v907 = v7;
  v908 = (_OWORD *)v7;
  v909 = v7;
  v879 = (LPVOID)v7;
  v906 = v7;
  v800 = (void *)v7;
  if ( v156 )
  {
    v170 = v157;
    v851 = (void *)v157;
    if ( v157
      && (v818 = v157 + 8LL,
          v171 = DirectUI::HAlloc((DirectUI *)v818),
          v7 = 0LL,
          v829 = (unsigned __int64)v171,
          (v172 = v171) != 0LL) )
    {
      v173 = 0;
      v174 = 0LL;
      v796 = 0;
      if ( v170 )
      {
        do
          v173 ^= v156[v174++];
        while ( v174 < v170 );
        v796 = v173;
      }
      v175 = v171;
      v948 = (void *)0xC81ECB17B1B54A58LL;
      v176 = -1;
      v811 = 0;
      v807 = -1;
      v813 = 0;
      v177 = v156;
      v792 = 0;
      v178 = 0;
      v179 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v813 = 0;
        v792 = 0;
        v180 = 0;
        v181 = 56;
        do
        {
          v182 = (size_t)(v177 + 1);
          v183 = *v177;
          j = v182;
          if ( v180 >= 4 )
          {
            v184 = v792;
            v178 |= v183 << v181;
          }
          else
          {
            v184 = (v183 << (v181 - 32)) | v792;
            v792 = v184;
          }
          v177 = (unsigned __int8 *)j;
          ++v180;
          v181 -= 8;
        }
        while ( v180 < (int)v179 );
        v813 = v178;
        v178 = v184 ^ 0xB17A307A;
        v185 = v813 ^ 0x42F6B18D;
        v811 = v184 ^ 0xB17A307A;
        v186 = 0;
        v807 = v813 ^ 0x42F6B18D;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            j = (size_t)(v175 + 1);
            if ( v186 >= 4 )
            {
              v185 = __ROL4__(v185, 8);
              v187 = v185;
            }
            else
            {
              v178 = __ROL4__(v178, 8);
              v187 = v178;
            }
            *v175 = v187;
            ++v186;
            v175 = (_BYTE *)j;
          }
          while ( v186 < (int)v179 );
          v178 = v811;
          v185 = v807;
        }
        if ( v179 <= 4 )
        {
          v807 = 0;
          v176 = 0;
          if ( v179 < 4 )
          {
            v178 = v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v811 = v178;
          }
        }
        else
        {
          v176 = v185 >> (8 * (8 - v179)) << (8 * (8 - v179));
          v807 = v176;
        }
      }
      j = v170 >> 3;
      if ( v170 >> 3 )
      {
        v188 = v175 + 7;
        v189 = j;
        v190 = v177 + 2;
        v191 = v813;
        v192 = v792;
        v193 = WORD2(v948);
        v815 = 19032;
        dwBytes = 19032;
        v797 = WORD1(v948);
        v194 = HIWORD(HIDWORD(v948));
        do
        {
          v195 = v190[1] | ((*v190 | ((*(v190 - 1) | (*(v190 - 2) << 8)) << 8)) << 8);
          v196 = v190[5] | ((v190[4] | ((v190[3] | (v190[2] << 8)) << 8)) << 8);
          j = (size_t)(v190 + 8);
          v197 = v196 ^ v176;
          v198 = HIDWORD(v948) ^ v178 ^ v195 ^ (v197 - dwBytes);
          v199 = (__ROR4__(v198, 7) + WORD1(v948) * __ROR4__(v178 ^ v195 ^ (v197 - dwBytes), 15)) ^ v197;
          v200 = (v193 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
          v201 = (__ROL4__(v200, 5) + v194 * __ROL4__(v200 ^ v193, 4)) ^ v199;
          v202 = (HIDWORD(v948) - (v201 ^ 0xB1B54A58)) ^ v200;
          v203 = (WORD1(v948) * (v202 - v815) - (v202 >> 6)) ^ v201;
          v204 = (v815 * (v193 ^ __ROR4__(v203, 15))) ^ v202;
          v205 = (v193 * (v194 + __ROR4__(~v204, 3))) ^ v203;
          v206 = (v205 - dwBytes - HIDWORD(v948)) ^ v204;
          v207 = (v797 * (v194 ^ v206)) ^ __ROR4__(v206, 10) ^ v205;
          v208 = __ROR4__(v207, 3) ^ (v193 * __ROL4__(v815 ^ v207, 6)) ^ v206;
          v209 = (v815 * (__ROR4__(v208, 15) - v194)) ^ v207;
          v210 = (v209 >> 15) ^ (dwBytes * __ROL4__(v209 - v193, 3)) ^ (v209 >> 1) ^ (dwBytes * (v194 ^ v209)) ^ v208;
          v211 = (WORD1(v948) * (v210 - v193) - (v210 >> 13)) ^ v209;
          v212 = __ROR4__(v211, 11) ^ (v193 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
          v213 = (v212 + 1313519016 - v194) ^ v211;
          v214 = (dwBytes * (v213 ^ WORD1(v948)) - __ROR4__(v213, 7)) ^ v212;
          v215 = (WORD1(v948) * __ROL4__(v194 ^ v214, 4) - __ROR4__(v214, 16)) ^ v213;
          v216 = (__ROR4__(v215, 4) + v193 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
          v217 = __ROR4__(v216, 9) ^ (v194 * __ROR4__(v216 + 1313519016, 4)) ^ v215;
          v218 = (dwBytes * __ROL4__(HIDWORD(v948) ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
          v219 = (WORD1(v948) * __ROR4__(HIDWORD(v948) - v218, 11) - __ROR4__(v218, 12)) ^ v217;
          v220 = (v219 >> 8) ^ (v193 * (WORD1(v948) ^ v219)) ^ v218;
          v190 += 8;
          v811 = v192 ^ v220;
          v807 = v191 ^ HIDWORD(v948) ^ v220 ^ v219 ^ 0xB1B54A58;
          v192 = v195;
          *(v188 - 4) = v811;
          v191 = v196;
          v811 = __ROR4__(v811, 8);
          *v188 = v807;
          v807 = __ROR4__(v807, 8);
          *(v188 - 5) = v811;
          v811 = __ROR4__(v811, 8);
          *(v188 - 1) = v807;
          v807 = __ROR4__(v807, 8);
          *(v188 - 6) = v811;
          v811 = __ROR4__(v811, 8);
          *(v188 - 2) = v807;
          v807 = __ROR4__(v807, 8);
          *(v188 - 7) = v811;
          *(v188 - 3) = v807;
          v188 += 8;
          v178 = __ROR4__(v811, 8);
          v176 = __ROR4__(v807, 8);
          v811 = v178;
          v807 = v176;
          --v189;
        }
        while ( v189 );
        v173 = v796;
        v168 = v800;
        v170 = (unsigned __int64)v851;
        v158 = v801;
        v172 = (char *)v829;
      }
      *(_QWORD *)&v172[v170] = v173;
      v221 = v818;
      v906 = v818;
      v879 = v172;
      v924 = &qword_1805A69A0;
      v907 = 8LL;
      v909 = 160LL;
      v908 = xmmword_1805A69B0;
      v222 = GetProcessHeap();
      v223 = HeapAlloc(v222, 8u, 0x30uLL);
      v7 = 0LL;
      v224 = v223;
      if ( v223 )
      {
        *v223 = v221;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, v221);
        v7 = 0LL;
        if ( !v226 )
          goto LABEL_264;
        *((_QWORD *)v224 + 1) = v226;
        memcpy_0(v226, v172, v221);
        v224[4] = 160;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v228 )
          goto LABEL_264;
        *((_QWORD *)v224 + 3) = v228;
        *v228 = xmmword_1805A69B0[0];
        v228[1] = xmmword_1805A69B0[1];
        v228[2] = xmmword_1805A69B0[2];
        v228[3] = xmmword_1805A69B0[3];
        v228[4] = xmmword_1805A69B0[4];
        v228[5] = xmmword_1805A69B0[5];
        v228[6] = xmmword_1805A69B0[6];
        v228[7] = xmmword_1805A69B0[7];
        v228[8] = xmmword_1805A69B0[8];
        v228[9] = xmmword_1805A69B0[9];
        v224[8] = 8;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, 8uLL);
        v7 = 0LL;
        if ( v230 )
        {
          *((_QWORD *)v224 + 5) = v230;
          v168 = v224;
          *v230 = qword_1805A69A0;
          v169 = 0;
          v224 = 0LL;
        }
        else
        {
LABEL_264:
          v169 = -1073741801;
        }
        if ( v224 )
        {
          v231 = (void *)*((_QWORD *)v224 + 1);
          if ( v231 )
          {
            v232 = GetProcessHeap();
            HeapFree(v232, 0, v231);
            *((_QWORD *)v224 + 1) = 0LL;
          }
          v233 = (void *)*((_QWORD *)v224 + 3);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v224 + 3) = 0LL;
          }
          v235 = (void *)*((_QWORD *)v224 + 5);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v224 + 5) = 0LL;
          }
          v237 = GetProcessHeap();
          HeapFree(v237, 0, v224);
          v7 = 0LL;
        }
      }
      else
      {
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v868 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v238 = v879;
    if ( v879 )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, v238);
      v7 = 0LL;
      v879 = 0LL;
    }
    if ( v168 )
    {
      v240 = (void *)v168[1];
      if ( v240 )
      {
        v241 = GetProcessHeap();
        HeapFree(v241, 0, v240);
        v168[1] = 0LL;
      }
      v242 = (void *)v168[3];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v168[3] = 0LL;
      }
      v244 = (void *)v168[5];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v168[5] = 0LL;
      }
      v246 = GetProcessHeap();
      HeapFree(v246, 0, v168);
      v7 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v1 = v169 | 0x10000000;
  v792 = v1;
  if ( v1 < 0 )
    goto LABEL_511;
  v247 = (const void **)v868;
  dwBytes = 4;
  v249 = RtlUIntAdd(4u, *(_DWORD *)v868, (int *)&dwBytes);
  if ( v249 < 0
    || (v249 = RtlUIntAdd(dwBytes, v248, (int *)&dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), (int *)&dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v249 < 0) )
  {
    v250 = v853;
  }
  else
  {
    v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), (int *)&dwBytes);
    v250 = v853;
    if ( v249 >= 0 )
      v250 = dwBytes;
    v853 = v250;
  }
  if ( v249 >= 0 )
  {
    v251 = v250;
    v252 = GetProcessHeap();
    v253 = HeapAlloc(v252, 8u, v251);
    v7 = 0LL;
    v254 = v253;
    if ( v253 )
    {
      *v253 = *(_DWORD *)v247;
      v800 = v253;
      v249 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (__int64 *)&v800);
      if ( v249 >= 0 )
      {
        memcpy_0(v800, v247[1], *(unsigned int *)v247);
        v255 = RtlULongLongAdd((unsigned __int64)v800, *(unsigned int *)v247, (__int64 *)&v800);
        v7 = 0LL;
        v249 = v255;
        if ( v255 >= 0 )
        {
          v256 = v800;
          *(_DWORD *)v800 = *((_DWORD *)v247 + 4);
          v249 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (__int64 *)&v800);
          if ( v249 >= 0 )
          {
            memcpy_0(v800, v247[3], *((unsigned int *)v247 + 4));
            v257 = RtlULongLongAdd((unsigned __int64)v800, *((unsigned int *)v247 + 4), (__int64 *)&v800);
            v7 = 0LL;
            v249 = v257;
            if ( v257 >= 0 )
            {
              v258 = v800;
              *(_DWORD *)v800 = *((_DWORD *)v247 + 8);
              v249 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&v800);
              if ( v249 >= 0 )
              {
                memcpy_0(v800, v247[5], *((unsigned int *)v247 + 8));
                v259 = RtlULongLongAdd((unsigned __int64)v800, *((unsigned int *)v247 + 8), (__int64 *)&v800);
                v7 = 0LL;
                v249 = v259;
                if ( v259 >= 0 )
                {
                  v850 = v254;
                  v254 = 0LL;
                  dwBytes_4 = v853;
                }
              }
            }
          }
        }
      }
      if ( v254 )
      {
        v260 = GetProcessHeap();
        HeapFree(v260, 0, v254);
        v7 = 0LL;
      }
    }
    else
    {
      v249 = -1073741801;
    }
  }
  v1 = v249 | 0x10000000;
  v792 = v1;
  if ( v1 < 0 )
    goto LABEL_511;
  v910 = v7;
  v911 = 0LL;
  v261 = 0;
  v874 = 0;
  v873 = v7;
  v849 = 8;
  v262 = RtlUIntAdd(8u, v804, (int *)&v849);
  v1 = v262 | 0x10000000;
  v792 = v262 | 0x10000000;
  if ( v262 < 0 )
    goto LABEL_320;
  v264 = (v849 + 7) & 0xFFFFFFF8;
  if ( v264 >= v849 )
  {
    v860 = (v849 + 7) & 0xFFFFFFF8;
    v265 = RtlUIntAdd(v264, v263, (int *)&v860);
    v266 = v867;
    v1 = v265;
    v792 = v265;
    if ( v265 >= 0 )
      v266 = v860;
    v867 = v266;
  }
  else
  {
    v1 = -1073741675;
    v792 = -1073741675;
  }
  if ( v1 < 0 )
    goto LABEL_320;
  if ( !lpMem || (unsigned int)v802 <= 1 )
    goto LABEL_319;
  v271 = (unsigned int *)lpMem;
  j = (size_t)lpMem;
  while ( 1 )
  {
    v272 = *v271;
    v792 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
      break;
    v792 = RtlULongLongAdd(j, v272, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
      break;
    v271 = (unsigned int *)j;
    if ( v273 != -1 )
    {
      v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
      v1 = v792;
      if ( v792 >= 0 )
      {
        v275 = j;
        v873 = v274;
        if ( !v274 )
          v275 = 0LL;
        v910 = v275;
      }
      break;
    }
  }
  if ( v1 < 0 )
    goto LABEL_320;
  if ( (unsigned int)v802 <= 2 )
  {
LABEL_319:
    v1 = -1073741811;
    v792 = -1073741811;
LABEL_320:
    v7 = 0LL;
    goto LABEL_321;
  }
  v276 = (unsigned int *)lpMem;
  j = (size_t)lpMem;
  while ( 1 )
  {
    v277 = *v276;
    v792 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
      break;
    v792 = RtlULongLongAdd(j, v277, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
      break;
    v276 = (unsigned int *)j;
    if ( (unsigned int)(v279 + 1) >= 2 )
    {
      v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
      v1 = v792;
      if ( v792 >= 0 )
      {
        v281 = j;
        v261 = v280;
        v874 = v280;
        if ( !v280 )
          v281 = 0LL;
        v911 = v281;
      }
      break;
    }
  }
  if ( v1 < 0 )
    goto LABEL_320;
  dwBytes = 4;
  v792 = RtlUIntAdd(4u, v278, (int *)&dwBytes);
  v1 = v792;
  if ( v792 < 0 || (v792 = RtlUIntAdd(dwBytes, v282, (int *)&dwBytes), v1 = v792, v792 < 0) )
  {
    v7 = 0LL;
LABEL_352:
    v285 = v866;
    goto LABEL_353;
  }
  v284 = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes);
  v7 = 0LL;
  v792 = v284;
  v1 = v284;
  if ( v284 < 0 )
    goto LABEL_352;
  v792 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
  v1 = v792;
  if ( v792 < 0 )
    goto LABEL_352;
  v1 = RtlUIntAdd(dwBytes, v261, (int *)&dwBytes);
  v792 = v1;
  v285 = v866;
  if ( v1 >= 0 )
    v285 = dwBytes;
  v866 = v285;
LABEL_353:
  if ( v1 >= 0 )
  {
    if ( v285 > 0x400000 )
    {
      v1 = -2147418113;
LABEL_510:
      v792 = v1;
      goto LABEL_511;
    }
    v820 = v285;
LABEL_321:
    if ( v1 < 0 )
      goto LABEL_511;
    v267 = v820;
    v268 = GetProcessHeap();
    v269 = (unsigned int *)HeapAlloc(v268, 8u, v267);
    v7 = 0LL;
    if ( v269 )
    {
      v270 = v269;
      v834 = v269;
      v1 = 0x10000000;
    }
    else
    {
      v270 = (unsigned int *)v834;
      v1 = -805306345;
    }
    v792 = v1;
    if ( v1 < 0 )
      goto LABEL_511;
    if ( !v850 || !v270 )
    {
      v1 = -2147024809;
      goto LABEL_510;
    }
    v941[0] = v850;
    v942 = dwBytes_4;
    v943 = v820;
    v941[1] = v270;
    v944 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v941);
      v287 = v820;
      v1 = v289 | 0x10000000;
      if ( v289 >= 0 )
        v287 = v943;
      v820 = v287;
    }
    else
    {
      LastError = GetLastError();
      v792 = LastError;
      v1 = LastError;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v792 = v1;
      }
      v287 = v820;
      if ( v1 < 0 )
      {
LABEL_372:
        v7 = 0LL;
        if ( v1 == -805306333 )
        {
          v1 = -2147024774;
          v792 = -2147024774;
          goto LABEL_511;
        }
        if ( v1 < 0 )
          goto LABEL_511;
        j = 0LL;
        v792 = 0;
        v948 = v270;
        if ( v287 < 4 )
          goto LABEL_376;
        v291 = *v270;
        v290 = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&v948);
        if ( v290 < 0 || (v290 = RtlUIntAdd(0, v292, &v792), v290 < 0) )
        {
LABEL_394:
          v1 = v290 | 0x10000000;
          v792 = v1;
          if ( v1 < 0 )
            goto LABEL_511;
          v854 = (int *)v7;
          v304 = (int *)v7;
          v902 = v7;
          if ( !v158
            || (v333 = (unsigned __int8 *)*((_QWORD *)v158 + 1), (v800 = v333) == 0LL)
            || *(_DWORD *)v158 == (_DWORD)v7 )
          {
            v1 = -805306355;
            goto LABEL_510;
          }
          v334 = *(unsigned int *)v158;
          v815 = v7;
          if ( v334 )
          {
            v335 = v334 - 8;
            v829 = v335;
            v336 = DirectUI::HAlloc((DirectUI *)v335);
            v7 = 0LL;
            v851 = v336;
            v338 = (DirectUI *)v336;
            if ( v336 )
            {
              LOBYTE(v337) = 0;
              v948 = (void *)0x7F1137FAB69605ELL;
              v796 = 0;
              v339 = v333;
              v340 = v338;
              v341 = v335 & 7;
              if ( (v335 & 7) != 0 )
              {
                v805 = -1;
                v809 = 0;
                v342 = 0;
                v804 = 0;
                v343 = 0;
                v813 = 0;
                v344 = 0;
                v345 = 56;
                do
                {
                  v346 = (SIZE_T)(v339 + 1);
                  v347 = *v339;
                  v818 = v346;
                  if ( v344 >= 4 )
                    v342 |= v347 << v345;
                  else
                    v343 |= v347 << (v345 - 32);
                  ++v344;
                  v345 -= 8;
                  v339 = (unsigned __int8 *)v818;
                }
                while ( v344 < (int)v341 );
                v813 = v343;
                v804 = v342;
                v348 = v343 ^ 0x92F65A5;
                v809 = v348;
                v349 = v342 ^ 0x699A899C;
                v350 = 0;
                v805 = v342 ^ 0x699A899C;
                if ( (v335 & 7) != 0 )
                {
                  do
                  {
                    if ( v350 >= 4 )
                    {
                      v349 = __ROL4__(v349, 8);
                      v351 = v349;
                    }
                    else
                    {
                      v348 = __ROL4__(v348, 8);
                      v351 = v348;
                    }
                    ++v350;
                    *(_BYTE *)v340 = v351;
                    v340 = (DirectUI *)((char *)v340 + 1);
                  }
                  while ( v350 < (int)v341 );
                  v348 = v809;
                  v349 = v805;
                }
                if ( v341 <= 4 )
                {
                  v805 = 0;
                  v352 = 0;
                  if ( v341 < 4 )
                  {
                    v348 = v348 >> (8 * (4 - v341)) << (8 * (4 - v341));
                    v809 = v348;
                  }
                }
                else
                {
                  v352 = v349 >> (8 * (8 - v341)) << (8 * (8 - v341));
                  v805 = v352;
                }
              }
              else
              {
                v804 = -1;
                v352 = 0;
                v813 = 0;
                v348 = 0;
                v805 = 0;
                v809 = 0;
              }
              v353 = v335 >> 3;
              if ( v335 >> 3 )
              {
                v354 = HIDWORD(v948);
                v355 = v804;
                LODWORD(v337) = v813;
                v356 = HIDWORD(v948) ^ 0xAB69605E;
                dwBytes_4 = WORD2(v948);
                dwBytes = 24670;
                v357 = HIWORD(HIDWORD(v948));
                v797 = WORD1(v948);
                v358 = v339 + 2;
                j = (size_t)v340 + 7;
                do
                {
                  v359 = v358[1] | ((*v358 | ((*(v358 - 1) | (*(v358 - 2) << 8)) << 8)) << 8);
                  v360 = v359 ^ v348;
                  v361 = v358[4] | ((v358[3] | (v358[2] << 8)) << 8);
                  v362 = v358[5];
                  v818 = (SIZE_T)(v358 + 8);
                  v363 = v362 | (v361 << 8);
                  v364 = v360 ^ v363 ^ v352 ^ v356;
                  v365 = (__ROL4__(v364, 10) + dwBytes_4 * __ROL4__(v364 + 1419157410, 5)) ^ v360;
                  v366 = (WORD1(v948) * __ROR4__(v354 + v365, 9) - __ROL4__(v365, 2)) ^ v364;
                  v367 = (dwBytes * (v366 - dwBytes_4) - (v366 >> 13)) ^ v365;
                  v368 = (v357 * __ROL4__(v367 ^ WORD1(v948), 6) - __ROL4__(v367, 2)) ^ v366;
                  v369 = (v354 - (v368 ^ 0xAB69605E)) ^ v367;
                  v370 = (v797 * (v369 ^ dwBytes_4)) ^ __ROR4__(v369, 6) ^ v368;
                  v371 = (__ROL4__(v370, 2) + dwBytes * __ROR4__(v354 + v370, 15)) ^ v369;
                  v372 = (v357 * __ROR4__(v371 + 1419157410, 14) - __ROL4__(v371, 8)) ^ v370;
                  v373 = __ROR4__(v372, 10) ^ (dwBytes_4 * __ROR4__(v372 ^ 0xAB69605E, 12)) ^ v371;
                  v374 = (v373 >> 10) ^ (WORD1(v948) * (v357 ^ v373)) ^ v372;
                  v375 = (v357 * (dwBytes + __ROR4__(~v374, 5))) ^ v373;
                  v376 = (v375 - v357) ^ 0xAB69605E ^ v374;
                  v377 = ((v376 >> 2) + dwBytes_4 * __ROL4__(v357 ^ v376, 2)) ^ v375;
                  v378 = (__ROL4__(v377, 7) + WORD1(v948) * __ROR4__(v377 - v354, 6)) ^ v376;
                  v379 = (dwBytes * (dwBytes_4 ^ v378) + __ROR4__(v378, 9)) ^ v377;
                  v380 = (__ROL4__(v379, 7) + v357 * __ROL4__(v379 ^ WORD1(v948), 5)) ^ v378;
                  v381 = v356 ^ v379 ^ v380;
                  v382 = (dwBytes_4 * (__ROR4__(v381, 3) - WORD1(v948))) ^ v380;
                  v383 = (dwBytes * __ROR4__(v382 - v354, 1) - __ROR4__(v382, 6)) ^ v381;
                  v384 = (__ROL4__(v383, 14) + v357 * __ROL4__(v383 - 1419157410, 3)) ^ v382;
                  v385 = (dwBytes_4 * __ROL4__(v384 - 1419157410, 15) - __ROR4__(v384, 14)) ^ v383;
                  v386 = (v385 >> 3) ^ (WORD1(v948) * (dwBytes ^ v385)) ^ v384;
                  v805 = v355 ^ v386;
                  v355 = v363;
                  v387 = (unsigned int)v337 ^ __ROL4__(v386, 2) ^ (dwBytes * __ROL4__(v386 ^ v354, 4));
                  v337 = (void *)v359;
                  v388 = v387 ^ v385;
                  v389 = (_BYTE *)j;
                  v809 = v388;
                  *(_BYTE *)(j - 4) = v388;
                  v809 = __ROR4__(v809, 8);
                  *v389 = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v389 - 5) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v389 - 1) = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v389 - 6) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v389 - 2) = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v389 - 7) = v809;
                  *(v389 - 3) = v805;
                  v348 = __ROR4__(v809, 8);
                  v352 = __ROR4__(v805, 8);
                  j = (size_t)(v389 + 8);
                  v358 = (unsigned __int8 *)v818;
                  v809 = v348;
                  v805 = v352;
                  --v353;
                }
                while ( v353 );
                LOBYTE(v337) = v796;
                v335 = v829;
                v338 = (DirectUI *)v851;
                v158 = v801;
              }
              v7 = 0LL;
              for ( i = 0LL; i < v335; ++i )
                LOBYTE(v337) = *((_BYTE *)v338 + i) ^ (unsigned __int8)v337;
              if ( (unsigned __int8)v337 == *(_QWORD *)((char *)v800 + v335) )
              {
                v304 = (int *)v338;
                v854 = (int *)v338;
                v902 = v335;
                v338 = 0LL;
                v391 = v815;
              }
              else
              {
                v304 = v854;
                v391 = -1073425151;
              }
              if ( v338 )
              {
                DirectUI::HFree(v338, v337);
                v304 = v854;
                v7 = 0LL;
              }
              if ( v391 >= 0 )
              {
                v392 = v902;
                v393 = v304;
                pcchLength = (size_t)v304;
                v1 = 0x10000000;
                v304 = 0LL;
                v848 = v902;
                v854 = 0LL;
LABEL_470:
                v792 = v1;
                if ( v304 )
                {
                  v394 = GetProcessHeap();
                  HeapFree(v394, 0, v304);
                  v392 = v848;
                  v7 = 0LL;
                  v854 = 0LL;
                }
                if ( v1 < 0 )
                  goto LABEL_511;
                dwBytes = v7;
                j = (size_t)v393;
                if ( v392 < 4 )
                  goto LABEL_474;
                dwBytes_4 = *v393;
                v395 = RtlULongLongAdd((unsigned __int64)v393, 4LL, (__int64 *)&j);
                if ( v395 < 0 )
                  goto LABEL_509;
                v395 = RtlUIntAdd(0, v396, (int *)&dwBytes);
                if ( v395 < 0 )
                  goto LABEL_509;
                if ( v397 - dwBytes < (unsigned int)v398 )
                {
LABEL_474:
                  v395 = -1073741762;
LABEL_509:
                  v1 = v395 | 0x10000000;
                  v7 = 0LL;
                  goto LABEL_510;
                }
                v399 = *(unsigned int *)j;
                v395 = RtlULongLongAdd(j, v398, (__int64 *)&j);
                if ( v395 < 0 || (v395 = RtlUIntAdd(dwBytes, v400, (int *)&dwBytes), v395 < 0) )
                {
LABEL_508:
                  v158 = v801;
                  goto LABEL_509;
                }
                if ( v401 - dwBytes < (unsigned int)v399 )
                  goto LABEL_507;
                v395 = RtlUIntAdd(dwBytes, v399, (int *)&dwBytes);
                if ( v395 < 0 )
                  goto LABEL_508;
                v404 = (const void *)j;
                if ( (unsigned __int64)v393 + v402 < v399 + j || (unsigned __int64)v393 + v402 - j - v399 >= 8 )
                {
LABEL_507:
                  v395 = -1073741762;
                  goto LABEL_508;
                }
                v804 = (unsigned int)v403;
                v405 = v403;
                v395 = (int)v403;
                if ( j )
                {
                  v395 = RtlULongLongAdd(j, (unsigned int)v399, (__int64 *)&v818);
                  if ( v395 < 0 )
                    goto LABEL_504;
                  v407 = v818;
                  if ( (unsigned __int64)v404 < v818 )
                  {
                    do
                    {
                      v395 = RtlULongLongAdd(v406, 4LL, (__int64 *)&v818);
                      if ( v395 < 0 )
                        goto LABEL_508;
                      if ( v818 > v409 )
                        goto LABEL_499;
                      v410 = RtlUIntAdd(4u, *v408, (int *)&v797);
                      v395 = v410;
                      if ( v410 >= 0 )
                        v412 = v797;
                      v875 = v412;
                      if ( v410 < 0 )
                        goto LABEL_508;
                      v395 = RtlULongLongAdd(v411, v412, (__int64 *)&v829);
                      if ( v395 < 0 )
                        goto LABEL_508;
                      v406 = v829;
                      if ( v829 > v407 )
                        goto LABEL_499;
                      ++v804;
                    }
                    while ( v829 < v407 );
                  }
                  if ( v406 != v407 )
                  {
LABEL_499:
                    v395 = -1073741811;
                    goto LABEL_508;
                  }
                }
                if ( (_DWORD)v399 )
                {
                  v413 = GetProcessHeap();
                  v405 = HeapAlloc(v413, 8u, v399);
                  if ( !v405 )
                  {
                    v395 = -1073741801;
                    goto LABEL_504;
                  }
                  v395 = 0;
                }
                if ( v404 )
                  memcpy_0(v405, v404, v399);
                v830 = __PAIR64__(v399, v804);
                v831 = v405;
LABEL_504:
                if ( v395 >= 0 )
                {
                  v158 = v801;
                  if ( dwBytes_4 == (_DWORD)v830 )
                    goto LABEL_509;
                  goto LABEL_474;
                }
                goto LABEL_508;
              }
            }
            else
            {
              v304 = v854;
            }
          }
          v392 = v848;
          v1 = -805306367;
          v393 = (int *)pcchLength;
          goto LABEL_470;
        }
        if ( v293 - v792 < (unsigned int)v291 )
          goto LABEL_376;
        v818 = (SIZE_T)v948;
        v290 = RtlULongLongAdd((unsigned __int64)v948, (unsigned int)v291, (__int64 *)&v948);
        if ( v290 < 0 )
          goto LABEL_394;
        v290 = RtlUIntAdd(v792, v291, &v792);
        if ( v290 < 0 )
          goto LABEL_394;
        if ( v294 - v792 < v295 )
          goto LABEL_376;
        v296 = *(unsigned int *)v948;
        v290 = RtlULongLongAdd((unsigned __int64)v948, v295, (__int64 *)&v948);
        if ( v290 < 0 )
          goto LABEL_394;
        v290 = RtlUIntAdd(v792, v297, &v792);
        if ( v290 < 0 )
          goto LABEL_394;
        if ( v298 - v792 < (unsigned int)v296 )
          goto LABEL_376;
        v851 = v948;
        v290 = RtlULongLongAdd((unsigned __int64)v948, (unsigned int)v296, (__int64 *)&v948);
        if ( v290 < 0 )
          goto LABEL_394;
        v290 = RtlUIntAdd(v792, v296, &v792);
        if ( v290 < 0 )
          goto LABEL_394;
        if ( v299 - v792 < v300 )
        {
LABEL_376:
          v290 = -1073741762;
          goto LABEL_394;
        }
        v301 = *(unsigned int *)v948;
        v290 = RtlULongLongAdd((unsigned __int64)v948, v300, (__int64 *)&v948);
        if ( v290 < 0 )
          goto LABEL_393;
        v290 = RtlUIntAdd(v792, v302, &v792);
        if ( v290 < 0 )
          goto LABEL_393;
        if ( v303 - v792 < (unsigned int)v301 )
          goto LABEL_392;
        v290 = RtlUIntAdd(v792, v301, &v792);
        if ( v290 < 0 )
          goto LABEL_393;
        if ( v305 != v792 || (unsigned int)(v291 + v301 + v296) + 12LL != v305 )
        {
LABEL_392:
          v290 = -1073741762;
LABEL_393:
          v158 = v801;
          goto LABEL_394;
        }
        v306 = GetProcessHeap();
        v307 = HeapAlloc(v306, 8u, 0x30uLL);
        v7 = 0LL;
        v308 = (size_t)v307;
        if ( !v307 )
        {
          v290 = -1073741801;
LABEL_424:
          v158 = (unsigned __int8 *)j;
          v325 = 0LL;
          if ( v290 < 0 )
          {
            v325 = (_QWORD *)j;
            v158 = 0LL;
          }
          v801 = v158;
          if ( v325 )
          {
            v326 = (void *)v325[1];
            if ( v326 )
            {
              v327 = GetProcessHeap();
              HeapFree(v327, 0, v326);
              v325[1] = 0LL;
            }
            v328 = (void *)v325[3];
            if ( v328 )
            {
              v329 = GetProcessHeap();
              HeapFree(v329, 0, v328);
              v325[3] = 0LL;
            }
            v330 = (void *)v325[5];
            if ( v330 )
            {
              v331 = GetProcessHeap();
              HeapFree(v331, 0, v330);
              v325[5] = 0LL;
            }
            v332 = GetProcessHeap();
            HeapFree(v332, 0, v325);
            v7 = 0LL;
            v801 = v158;
          }
          goto LABEL_394;
        }
        v309 = (const void *)v818;
        if ( v818 )
        {
          *(_DWORD *)v307 = v291;
          v310 = GetProcessHeap();
          v311 = HeapAlloc(v310, 8u, v291);
          v7 = 0LL;
          if ( !v311 )
          {
LABEL_404:
            v290 = -1073741801;
            goto LABEL_416;
          }
          *(_QWORD *)(v308 + 8) = v311;
          memcpy_0(v311, v309, v291);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v307 = 0;
          v307[1] = 0LL;
        }
        v312 = v851;
        if ( v851 )
        {
          *(_DWORD *)(v308 + 16) = v296;
          v313 = GetProcessHeap();
          v314 = HeapAlloc(v313, 8u, v296);
          v7 = 0LL;
          if ( !v314 )
            goto LABEL_404;
          *(_QWORD *)(v308 + 24) = v314;
          memcpy_0(v314, v312, v296);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v308 + 16) = 0;
          *(_QWORD *)(v308 + 24) = 0LL;
        }
        v315 = v948;
        if ( v948 )
        {
          *(_DWORD *)(v308 + 32) = v301;
          v316 = GetProcessHeap();
          v317 = HeapAlloc(v316, 8u, v301);
          v7 = 0LL;
          if ( !v317 )
            goto LABEL_404;
          *(_QWORD *)(v308 + 40) = v317;
          memcpy_0(v317, v315, v301);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v308 + 32) = 0;
          *(_QWORD *)(v308 + 40) = 0LL;
        }
        j = v308;
        v290 = 0;
        v308 = 0LL;
LABEL_416:
        if ( v308 )
        {
          v318 = *(void **)(v308 + 8);
          if ( v318 )
          {
            v319 = GetProcessHeap();
            HeapFree(v319, 0, v318);
            *(_QWORD *)(v308 + 8) = 0LL;
          }
          v320 = *(void **)(v308 + 24);
          if ( v320 )
          {
            v321 = GetProcessHeap();
            HeapFree(v321, 0, v320);
            *(_QWORD *)(v308 + 24) = 0LL;
          }
          v322 = *(void **)(v308 + 40);
          if ( v322 )
          {
            v323 = GetProcessHeap();
            HeapFree(v323, 0, v322);
            *(_QWORD *)(v308 + 40) = 0LL;
          }
          v324 = GetProcessHeap();
          HeapFree(v324, 0, (LPVOID)v308);
          v7 = 0LL;
        }
        goto LABEL_424;
      }
      v1 = -2147467259;
    }
    v792 = v1;
    goto LABEL_372;
  }
LABEL_511:
  v414 = v833;
  if ( v833 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v414);
    v7 = 0LL;
  }
  v416 = v868;
  if ( v868 )
  {
    v417 = (void *)*((_QWORD *)v868 + 1);
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v416[1] = 0LL;
    }
    v419 = (void *)v416[3];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v416[3] = 0LL;
    }
    v421 = (void *)v416[5];
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v416[5] = 0LL;
    }
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v416);
    v7 = 0LL;
    v868 = 0LL;
  }
  v424 = v850;
  if ( v850 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v424);
    v7 = 0LL;
  }
  v426 = v834;
  if ( v834 )
  {
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v426);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v428 = (void *)*((_QWORD *)v158 + 1);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    v430 = (void *)*((_QWORD *)v158 + 3);
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    v432 = (void *)*((_QWORD *)v158 + 5);
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v158);
    v7 = 0LL;
  }
  v435 = (void *)pcchLength;
  if ( pcchLength )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v435);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  if ( !(_DWORD)v830 )
  {
LABEL_537:
    v1 = -1073425151;
    goto LABEL_84;
  }
  if ( v831 == (LPVOID)v7 || (unsigned int)v830 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
    v792 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v831;
    v792 = RtlULongLongAdd((unsigned __int64)v831, 4LL, (__int64 *)&pcchLength);
    v1 = v792;
    if ( v792 < 0 )
    {
      v437 = v876;
      v438 = v913;
    }
    else
    {
      v438 = (int *)pcchLength;
      v876 = v437;
      if ( !v437 )
        v438 = (int *)v7;
      v913 = v438;
    }
    if ( v792 < 0 )
      goto LABEL_85;
    if ( v437 != 4 )
      goto LABEL_83;
    v832 = *v438;
  }
  if ( v1 < 0 )
    goto LABEL_85;
  v1 = v832;
  if ( v832 == -805306333 )
    v1 = -2147024774;
  v792 = v1;
  v832 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
    goto LABEL_85;
  if ( (_DWORD)v830 != 6 )
    goto LABEL_537;
  if ( v831 == (LPVOID)v7 )
  {
    v1 = -1073741811;
    v792 = -1073741811;
    goto LABEL_570;
  }
  v439 = (unsigned __int64)v831;
  j = (size_t)v831;
  do
  {
    v792 = RtlULongLongAdd(v439, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
    {
      v7 = 0LL;
      goto LABEL_566;
    }
    v441 = RtlULongLongAdd(j, v440, (__int64 *)&j);
    v7 = 0LL;
    v792 = v441;
    v1 = v441;
    if ( v441 < 0 )
      goto LABEL_566;
    v439 = j;
  }
  while ( v442 == -1 );
  v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
  v1 = v792;
  if ( v792 < 0 )
  {
LABEL_566:
    v443 = v870;
    v444 = v914;
    goto LABEL_567;
  }
  v444 = (_QWORD *)j;
  v870 = v443;
  if ( !v443 )
    v444 = (_QWORD *)v7;
  v914 = v444;
LABEL_567:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v443 != 8 )
  {
LABEL_83:
    v1 = -1073741789;
    goto LABEL_84;
  }
  v919 = *v444;
LABEL_570:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v831 == (LPVOID)v7 )
  {
    v1 = -1073741811;
    v792 = -1073741811;
    goto LABEL_586;
  }
  v445 = (unsigned __int64)v831;
  j = (size_t)v831;
  while ( 2 )
  {
    v792 = RtlULongLongAdd(v445, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
    {
      v7 = 0LL;
      goto LABEL_582;
    }
    v447 = RtlULongLongAdd(j, v446, (__int64 *)&j);
    v7 = 0LL;
    v792 = v447;
    v1 = v447;
    if ( v447 < 0 )
      goto LABEL_582;
    v445 = j;
    if ( (unsigned int)(v448 + 1) < 2 )
      continue;
    break;
  }
  v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
  v1 = v792;
  if ( v792 < 0 )
  {
LABEL_582:
    v449 = v877;
    v450 = v915;
    goto LABEL_583;
  }
  v450 = (_DWORD *)j;
  v877 = v449;
  if ( !v449 )
    v450 = (_DWORD *)v7;
  v915 = v450;
LABEL_583:
  if ( v1 < 0 )
    goto LABEL_85;
  if ( v449 != 4 )
    goto LABEL_83;
  v885 = *v450;
LABEL_586:
  if ( v1 >= 0 )
  {
    if ( v831 == (LPVOID)v7 )
    {
      v1 = -1073741811;
      goto LABEL_84;
    }
    v451 = (unsigned __int64)v831;
    j = (size_t)v831;
    while ( 1 )
    {
      v792 = RtlULongLongAdd(v451, 4LL, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        break;
      v792 = RtlULongLongAdd(j, v452, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        break;
      v451 = j;
      if ( (unsigned int)(v453 + 1) >= 3 )
      {
        v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
        v1 = v792;
        if ( v792 >= 0 )
        {
          v455 = j;
          v878 = v454;
          if ( !v454 )
            v455 = 0LL;
          v916 = v455;
        }
        break;
      }
    }
    if ( v1 < 0 )
      goto LABEL_611;
    v456 = (unsigned int *)v831;
    j = (size_t)v831;
    do
    {
      v457 = *v456;
      v792 = RtlULongLongAdd((unsigned __int64)v456, 4LL, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        goto LABEL_606;
      v792 = RtlULongLongAdd(j, v457, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        goto LABEL_606;
      v456 = (unsigned int *)j;
    }
    while ( (unsigned int)(v458 + 1) < 4 );
    v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
    {
LABEL_606:
      v459 = v880;
      v460 = v917;
      goto LABEL_607;
    }
    v460 = (unsigned int *)j;
    v880 = v459;
    if ( !v459 )
      v460 = 0LL;
    v917 = v460;
LABEL_607:
    if ( v1 < 0 )
    {
      v461 = v881;
    }
    else
    {
      if ( v459 != 4 )
        goto LABEL_609;
      v461 = *v460;
      v881 = *v460;
    }
    if ( v1 < 0 )
      goto LABEL_611;
    v462 = (unsigned int *)v831;
    j = (size_t)v831;
    do
    {
      v463 = *v462;
      v792 = RtlULongLongAdd((unsigned __int64)v462, 4LL, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        goto LABEL_623;
      v792 = RtlULongLongAdd(j, v463, (__int64 *)&j);
      v1 = v792;
      if ( v792 < 0 )
        goto LABEL_623;
      v462 = (unsigned int *)j;
    }
    while ( (unsigned int)(v466 + 1) < 5 );
    v792 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
    v1 = v792;
    if ( v792 < 0 )
    {
LABEL_623:
      v467 = v882;
      v468 = v918;
      goto LABEL_624;
    }
    v468 = (_DWORD *)j;
    v882 = v467;
    if ( !v467 )
      v468 = 0LL;
    v918 = v468;
LABEL_624:
    if ( v1 < 0 )
    {
      v469 = v865;
LABEL_628:
      if ( v1 < 0 )
        goto LABEL_611;
      if ( v903 != v919 )
      {
        v1 = -1073425151;
        goto LABEL_610;
      }
      v856 = v885;
      v857 = v461;
      v843 = v469;
      if ( v461 > 4 || v464 > 4 )
      {
        v1 = -2147024774;
        v792 = -2147024774;
        goto LABEL_611;
      }
      memcpy_0(v898, v465, v464);
      v7 = 0LL;
      if ( v832 )
        v1 = v832;
LABEL_84:
      v792 = v1;
    }
    else
    {
      if ( v467 == 4 )
      {
        v469 = *v468;
        v865 = *v468;
        goto LABEL_628;
      }
LABEL_609:
      v1 = -1073741789;
LABEL_610:
      v792 = v1;
LABEL_611:
      v7 = 0LL;
    }
  }
LABEL_85:
  v3 = v798;
LABEL_86:
  v4 = v799;
LABEL_87:
  v802 = 0LL;
  v68 = lpMem;
  if ( lpMem )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    lpMem = 0LL;
  }
  v830 = 0LL;
  v70 = v831;
  if ( v831 )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    v7 = 0LL;
    v831 = 0LL;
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
  if ( v843 == (_DWORD)v7 )
    goto LABEL_655;
  v801 = (unsigned __int8 *)v7;
  v816 = 0LL;
  v817 = 0LL;
  v74 = (void *)v7;
  v863 = 0LL;
  v75 = (unsigned int *)v7;
  v864 = 0LL;
  v920 = &unk_1805A6A50;
  v846 = v7;
  v894 = 160LL;
  v76 = GetProcessHeap();
  v77 = HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_647;
  memcpy_0(v77, v920, v894);
  v79 = (unsigned int)v894;
  v74 = v78;
  v800 = v78;
  v921 = &unk_1805A69A8;
  v895 = 8LL;
  v80 = GetProcessHeap();
  v81 = (unsigned int *)HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  v818 = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_646;
  memcpy_0(v81, v921, v895);
  v82 = v895;
  v801 = (unsigned __int8 *)v75;
  v922 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v797) < 0
    || (v847 = v797, (int)RtlUIntAdd(0, v797, (int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v83, v79, (int *)&v797) < 0
    || (v847 = v797, v84 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes), (v86 | v84) < 0)
    || (int)RtlUIntAdd(v85, v82, (int *)&v797) < 0
    || (v847 = v797, v87 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes), (v89 | v87) < 0)
    || (int)RtlUIntAdd(v88, (int)v7 + 8, (int *)&v797) < 0
    || (v847 = v797, v90 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_647;
  }
  HIDWORD(v816) = dwBytes;
  v92 = dwBytes;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_645;
  v817 = v94;
  LODWORD(v816) = 0;
  v886 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v824) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v816)) )
  {
    goto LABEL_645;
  }
  v97 = v824;
  *v95 = v96;
  *v97 = v886;
  v98 = v816 + 1;
  LODWORD(v816) = v816 + 1;
  if ( !(_DWORD)v79 )
  {
    v475 = -1073741811;
    goto LABEL_657;
  }
  if ( v817 != (LPVOID)v7 )
  {
    v470 = (int *)v817;
    pcchLength = (size_t)v817;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v470, (int *)&v797) >= 0 )
      {
        v887 = v797;
        v472 = RtlULongLongAdd(v471, v797, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v472 < 0 )
          goto LABEL_645;
        v470 = (int *)pcchLength;
        if ( v474 + 1 >= v473 )
          goto LABEL_641;
      }
      goto LABEL_644;
    }
LABEL_641:
    v475 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v824);
    if ( v475 < 0 )
      goto LABEL_644;
    if ( (char *)v476 + v79 + 4 > (char *)v817 + HIDWORD(v816) )
      goto LABEL_1020;
    v477 = v824;
    *v476 = v79;
    memcpy_0(v477, v78, v79);
    v98 = v816 + 1;
    v7 = 0LL;
    LODWORD(v816) = v816 + 1;
    v96 = 4;
LABEL_657:
    if ( v475 < 0 )
      goto LABEL_645;
LABEL_658:
    if ( !v82 )
    {
      v490 = -1073741811;
LABEL_671:
      if ( v490 < 0 )
        goto LABEL_645;
      v484 = 4;
LABEL_673:
      v923 = v922;
      if ( v817 == (LPVOID)v7 )
      {
        if ( (int)RtlUIntAdd(v484, 8, (int *)&v797) < 0 )
          goto LABEL_645;
        v889 = v797;
        if ( (int)RtlUIntAdd(HIDWORD(v816), v797, (int *)&v816 + 1) < 0 )
          goto LABEL_645;
        LODWORD(v816) = v816 + 1;
        goto LABEL_684;
      }
      v495 = (int *)v817;
      pcchLength = (size_t)v817;
      if ( v98 )
      {
        while ( (int)RtlUIntAdd(4u, *v495, (int *)&v797) >= 0 )
        {
          v889 = v797;
          v497 = RtlULongLongAdd(v496, v797, (__int64 *)&pcchLength);
          v7 = 0LL;
          if ( v497 < 0 )
            goto LABEL_645;
          v495 = (int *)pcchLength;
          if ( v499 + 1 >= v498 )
            goto LABEL_681;
        }
        goto LABEL_644;
      }
LABEL_681:
      if ( (int)RtlULongLongAdd((unsigned __int64)v495, 4LL, (__int64 *)&v824) >= 0
        && v500 + 3 <= (_DWORD *)((char *)v817 + HIDWORD(v816)) )
      {
        v501 = v824;
        *v500 = 8;
        *v501 = v923;
        LODWORD(v816) = v816 + 1;
LABEL_684:
        if ( (int)RtlUIntAdd(v494, v494, (int *)&v797) < 0 )
          goto LABEL_645;
        v890 = v797;
        dwBytes_4 = v797;
        if ( (int)RtlUIntAdd(v502, 8, (int *)&v797) < 0 )
          goto LABEL_645;
        v890 = v797;
        if ( (int)RtlUIntAdd(v503, v797, (int *)&dwBytes_4) < 0 )
          goto LABEL_645;
        LODWORD(v799) = dwBytes_4;
        v504 = v7;
        dwBytes_4 = v7;
        v505 = (_QWORD *)v7;
        j = v7;
        v869 = (LPVOID)v7;
        pcchLength = v7;
        v834 = (void *)v7;
        v819 = v7;
        v825 = (void *)v7;
        v850 = (LPVOID)v7;
        v841 = v7;
        v896 = __rdtsc();
        v828 = 8;
        v506 = RtlUIntAdd(8u, SHIDWORD(v816), (int *)&v828);
        if ( v506 >= 0 )
        {
          v508 = (v828 + 7) & 0xFFFFFFF8;
          if ( v508 >= v828 )
          {
            v828 = (v828 + 7) & 0xFFFFFFF8;
            v509 = v508;
            v510 = GetProcessHeap();
            v511 = (char *)HeapAlloc(v510, 8u, v509);
            v7 = 0LL;
            v512 = v511;
            if ( v511 )
            {
              v948 = v511;
              *(_DWORD *)v511 = v816;
              v506 = RtlULongLongAdd((unsigned __int64)v511, 4LL, (__int64 *)&v948);
              if ( v506 < 0
                || (v514 = v948,
                    *(_DWORD *)v948 = HIDWORD(v816),
                    v506 = RtlULongLongAdd((unsigned __int64)v514, v513, (__int64 *)&v948),
                    v506 < 0) )
              {
                v507 = (size_t)v505;
              }
              else
              {
                *(_QWORD *)&v512[v828 - 8] = v896;
                memcpy_0(v948, v817, HIDWORD(v816));
                v504 = v828;
                v7 = 0LL;
                v507 = (size_t)v512;
                j = (size_t)v512;
                v512 = 0LL;
              }
              if ( v512 )
              {
                v515 = GetProcessHeap();
                HeapFree(v515, 0, v512);
                v507 = j;
                v7 = 0LL;
              }
            }
            else
            {
              v506 = -1073741801;
              v507 = (size_t)v505;
            }
          }
          else
          {
            v506 = -1073741675;
          }
        }
        v516 = v506 | 0x10000000;
        if ( v516 < 0 )
          goto LABEL_973;
        v926 = (__int64 *)v7;
        v517 = (_QWORD *)v7;
        v927 = v7;
        v928 = (_OWORD *)v7;
        v929 = v7;
        v883 = (LPVOID)v7;
        v925 = v7;
        v829 = v7;
        if ( v507 )
        {
          v519 = v504;
          v851 = (void *)v504;
          if ( v504
            && (v823 = v504 + 8LL,
                v520 = DirectUI::HAlloc((DirectUI *)v823),
                v7 = 0LL,
                v852 = (SIZE_T)v520,
                (v521 = v520) != 0LL) )
          {
            v522 = (unsigned __int8 *)j;
            v523 = 0;
            v796 = 0;
            v524 = 0LL;
            if ( v519 )
            {
              do
              {
                v523 ^= *(_BYTE *)(v524 + j);
                ++v524;
              }
              while ( v524 < v519 );
              v796 = v523;
            }
            v525 = v520;
            v948 = (void *)0xC81ECB17B1B54A58LL;
            v812 = 0;
            v815 = 0;
            v526 = -1;
            v813 = 0;
            v808 = -1;
            v527 = v519 & 7;
            if ( (v519 & 7) != 0 )
            {
              v528 = 0;
              v813 = 0;
              v815 = 0;
              v529 = 56;
              v530 = 0;
              do
              {
                v531 = v522 + 1;
                v532 = *v522;
                v798 = v531;
                if ( v528 >= 4 )
                {
                  v533 = (v532 << v529) | v815;
                  v815 = v533;
                }
                else
                {
                  v533 = v815;
                  v530 |= v532 << (v529 - 32);
                }
                v522 = (unsigned __int8 *)v798;
                ++v528;
                v529 -= 8;
              }
              while ( v528 < (int)v527 );
              v813 = v530;
              LODWORD(v7) = v530 ^ 0xB17A307A;
              v534 = v533 ^ 0x42F6B18D;
              v812 = v530 ^ 0xB17A307A;
              v535 = 0;
              v808 = v534;
              if ( (v519 & 7) != 0 )
              {
                do
                {
                  v818 = (SIZE_T)(v525 + 1);
                  if ( v535 >= 4 )
                  {
                    v534 = __ROL4__(v534, 8);
                    v536 = v534;
                  }
                  else
                  {
                    LODWORD(v7) = __ROL4__(v7, 8);
                    v536 = v7;
                  }
                  *v525 = v536;
                  ++v535;
                  v525 = (_BYTE *)v818;
                }
                while ( v535 < (int)v527 );
                LODWORD(v7) = v812;
                v534 = v808;
              }
              if ( v527 <= 4 )
              {
                v526 = 0;
                v808 = 0;
                if ( v527 < 4 )
                {
                  LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v527)) << (8 * (4 - v527));
                  v812 = v7;
                }
              }
              else
              {
                v526 = v534 >> (8 * (8 - v527)) << (8 * (8 - v527));
                v808 = v526;
              }
            }
            v818 = v519 >> 3;
            if ( v519 >> 3 )
            {
              v537 = HIDWORD(v948);
              v538 = v525 + 7;
              v539 = v818;
              v540 = v522 + 2;
              v541 = v815;
              v542 = v813;
              v797 = HIWORD(HIDWORD(v948));
              v543 = HIWORD(HIDWORD(v948));
              v804 = 19032;
              dwBytes = 19032;
              LODWORD(v798) = WORD1(v948);
              v544 = WORD2(v948);
              do
              {
                v545 = v540[1] | ((*v540 | ((*(v540 - 1) | (*(v540 - 2) << 8)) << 8)) << 8);
                v546 = v540[5];
                v547 = (v540[4] | ((v540[3] | (v540[2] << 8)) << 8)) << 8;
                v540 += 8;
                v548 = v546 | v547;
                v549 = v548 ^ v526;
                v550 = v545 ^ v537 ^ (v549 - dwBytes) ^ v7;
                v551 = (__ROR4__(v550, 7) + WORD1(v948) * __ROR4__(v550 ^ v537, 15)) ^ v549;
                v552 = (v544 * __ROR4__(v551 - 1313519016, 9) - __ROR4__(v551, 10)) ^ v550;
                v553 = (__ROL4__(v552, 5) + v543 * __ROL4__(v552 ^ v544, 4)) ^ v551;
                v554 = (HIDWORD(v948) - (v553 ^ 0xB1B54A58)) ^ v552;
                v555 = (WORD1(v948) * (v554 - v804) - (v554 >> 6)) ^ v553;
                v556 = (v804 * (v544 ^ __ROR4__(v555, 15))) ^ v554;
                v557 = (v544 * (v543 + __ROR4__(~v556, 3))) ^ v555;
                v558 = (v557 - HIDWORD(v948) - dwBytes) ^ v556;
                v559 = ((_DWORD)v798 * (v543 ^ v558)) ^ __ROR4__(v558, 10) ^ v557;
                v560 = __ROR4__(v559, 3) ^ (v544 * __ROL4__(v559 ^ v804, 6)) ^ v558;
                v561 = (v804 * (__ROR4__(v560, 15) - v543)) ^ v559;
                v562 = (v561 >> 15) ^ (dwBytes * __ROL4__(v561 - v544, 3)) ^ (v561 >> 1) ^ (dwBytes * (v543 ^ v561)) ^ v560;
                v563 = (WORD1(v948) * (v562 - v544) - (v562 >> 13)) ^ v561;
                v564 = __ROR4__(v563, 11) ^ (v544 * __ROR4__(-1313519016 - v563, 9)) ^ v562;
                v565 = (v564 + 1313519016 - v543) ^ v563;
                v566 = (dwBytes * (v565 ^ WORD1(v948)) - __ROR4__(v565, 7)) ^ v564;
                v567 = (WORD1(v948) * __ROL4__(v543 ^ v566, 4) - __ROR4__(v566, 16)) ^ v565;
                v568 = (__ROR4__(v567, 4) + v544 * __ROR4__(-1313519016 - v567, 10)) ^ v566;
                v569 = __ROR4__(v568, 9) ^ (v543 * __ROR4__(v568 + 1313519016, 4)) ^ v567;
                v570 = (dwBytes * __ROL4__(v569 ^ HIDWORD(v948), 8) - __ROL4__(v569, 2)) ^ v568;
                v571 = (WORD1(v948) * __ROR4__(HIDWORD(v948) - v570, 11) - __ROR4__(v570, 12)) ^ v569;
                v572 = (v571 >> 8) ^ (v544 * (WORD1(v948) ^ v571)) ^ v570;
                v537 = HIDWORD(v948);
                v812 = v542 ^ v572;
                v808 = v541 ^ v572 ^ v571 ^ HIDWORD(v948) ^ 0xB1B54A58;
                v542 = v545;
                *(v538 - 4) = v812;
                v541 = v548;
                v812 = __ROR4__(v812, 8);
                *v538 = v808;
                v538 += 8;
                v808 = __ROR4__(v808, 8);
                *(v538 - 13) = v812;
                v812 = __ROR4__(v812, 8);
                *(v538 - 9) = v808;
                v808 = __ROR4__(v808, 8);
                *(v538 - 14) = v812;
                v812 = __ROR4__(v812, 8);
                *(v538 - 10) = v808;
                v808 = __ROR4__(v808, 8);
                *(v538 - 15) = v812;
                *(v538 - 11) = v808;
                LODWORD(v7) = __ROR4__(v812, 8);
                v526 = __ROR4__(v808, 8);
                v812 = v7;
                v808 = v526;
                --v539;
              }
              while ( v539 );
              v523 = v796;
              v1 = v792;
              v505 = v825;
              v517 = (_QWORD *)v829;
              v519 = (unsigned __int64)v851;
              v521 = (char *)v852;
            }
            *(_QWORD *)&v521[v519] = v523;
            v573 = v823;
            v925 = v823;
            v883 = v521;
            v926 = &qword_1805A69A0;
            v927 = 8LL;
            v929 = 160LL;
            v928 = xmmword_1805A69B0;
            v574 = GetProcessHeap();
            v575 = HeapAlloc(v574, 8u, 0x30uLL);
            v7 = 0LL;
            v576 = v575;
            if ( v575 )
            {
              *v575 = v573;
              v577 = GetProcessHeap();
              v578 = HeapAlloc(v577, 8u, v573);
              v7 = 0LL;
              if ( !v578 )
                goto LABEL_729;
              *((_QWORD *)v576 + 1) = v578;
              memcpy_0(v578, v521, v573);
              v576[4] = 160;
              v579 = GetProcessHeap();
              v580 = HeapAlloc(v579, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v580 )
                goto LABEL_729;
              *((_QWORD *)v576 + 3) = v580;
              *v580 = xmmword_1805A69B0[0];
              v580[1] = xmmword_1805A69B0[1];
              v580[2] = xmmword_1805A69B0[2];
              v580[3] = xmmword_1805A69B0[3];
              v580[4] = xmmword_1805A69B0[4];
              v580[5] = xmmword_1805A69B0[5];
              v580[6] = xmmword_1805A69B0[6];
              v580[7] = xmmword_1805A69B0[7];
              v580[8] = xmmword_1805A69B0[8];
              v580[9] = xmmword_1805A69B0[9];
              v576[8] = 8;
              v581 = GetProcessHeap();
              v582 = HeapAlloc(v581, 8u, 8uLL);
              v7 = 0LL;
              if ( v582 )
              {
                *((_QWORD *)v576 + 5) = v582;
                v517 = v576;
                *v582 = qword_1805A69A0;
                v518 = 0;
                v576 = 0LL;
              }
              else
              {
LABEL_729:
                v518 = -1073741801;
              }
              if ( v576 )
              {
                v583 = (void *)*((_QWORD *)v576 + 1);
                if ( v583 )
                {
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v583);
                  *((_QWORD *)v576 + 1) = 0LL;
                }
                v585 = (void *)*((_QWORD *)v576 + 3);
                if ( v585 )
                {
                  v586 = GetProcessHeap();
                  HeapFree(v586, 0, v585);
                  *((_QWORD *)v576 + 3) = 0LL;
                }
                v587 = (void *)*((_QWORD *)v576 + 5);
                if ( v587 )
                {
                  v588 = GetProcessHeap();
                  HeapFree(v588, 0, v587);
                  *((_QWORD *)v576 + 5) = 0LL;
                }
                v589 = GetProcessHeap();
                HeapFree(v589, 0, v576);
                v7 = 0LL;
              }
            }
            else
            {
              v518 = -1073741801;
            }
            if ( v518 >= 0 )
            {
              v869 = v517;
              v517 = 0LL;
            }
          }
          else
          {
            v518 = -1073741823;
          }
          v590 = v883;
          if ( v883 )
          {
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v590);
            v7 = 0LL;
            v883 = 0LL;
          }
          if ( v517 )
          {
            v592 = (void *)v517[1];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v517[1] = 0LL;
            }
            v594 = (void *)v517[3];
            if ( v594 )
            {
              v595 = GetProcessHeap();
              HeapFree(v595, 0, v594);
              v517[3] = 0LL;
            }
            v596 = (void *)v517[5];
            if ( v596 )
            {
              v597 = GetProcessHeap();
              HeapFree(v597, 0, v596);
              v517[5] = 0LL;
            }
            v598 = GetProcessHeap();
            HeapFree(v598, 0, v517);
            v7 = 0LL;
          }
        }
        else
        {
          v518 = -1073741811;
        }
        v516 = v518 | 0x10000000;
        if ( v516 < 0 )
          goto LABEL_973;
        v599 = (const void **)v869;
        dwBytes = 4;
        v601 = RtlUIntAdd(4u, *(_DWORD *)v869, (int *)&dwBytes);
        if ( v601 < 0
          || (v601 = RtlUIntAdd(dwBytes, v600, (int *)&dwBytes), v601 < 0)
          || (v601 = RtlUIntAdd(dwBytes, *((_DWORD *)v599 + 4), (int *)&dwBytes), v601 < 0)
          || (v601 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v601 < 0) )
        {
          v602 = v845;
        }
        else
        {
          v601 = RtlUIntAdd(dwBytes, *((_DWORD *)v599 + 8), (int *)&dwBytes);
          v602 = v845;
          if ( v601 >= 0 )
            v602 = dwBytes;
          v845 = v602;
        }
        if ( v601 >= 0 )
        {
          v603 = v602;
          v604 = GetProcessHeap();
          v605 = HeapAlloc(v604, 8u, v603);
          v7 = 0LL;
          v606 = v605;
          if ( v605 )
          {
            *v605 = *(_DWORD *)v599;
            v948 = v605;
            v601 = RtlULongLongAdd((unsigned __int64)v605, 4LL, (__int64 *)&v948);
            if ( v601 >= 0 )
            {
              memcpy_0(v948, v599[1], *(unsigned int *)v599);
              v607 = RtlULongLongAdd((unsigned __int64)v948, *(unsigned int *)v599, (__int64 *)&v948);
              v7 = 0LL;
              v601 = v607;
              if ( v607 >= 0 )
              {
                v608 = v948;
                *(_DWORD *)v948 = *((_DWORD *)v599 + 4);
                v601 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&v948);
                if ( v601 >= 0 )
                {
                  memcpy_0(v948, v599[3], *((unsigned int *)v599 + 4));
                  v609 = RtlULongLongAdd((unsigned __int64)v948, *((unsigned int *)v599 + 4), (__int64 *)&v948);
                  v7 = 0LL;
                  v601 = v609;
                  if ( v609 >= 0 )
                  {
                    v610 = v948;
                    *(_DWORD *)v948 = *((_DWORD *)v599 + 8);
                    v601 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (__int64 *)&v948);
                    if ( v601 >= 0 )
                    {
                      memcpy_0(v948, v599[5], *((unsigned int *)v599 + 8));
                      v611 = RtlULongLongAdd((unsigned __int64)v948, *((unsigned int *)v599 + 8), (__int64 *)&v948);
                      v7 = 0LL;
                      v601 = v611;
                      if ( v611 >= 0 )
                      {
                        pcchLength = (size_t)v606;
                        v606 = 0LL;
                        dwBytes_4 = v845;
                      }
                    }
                  }
                }
              }
            }
            if ( v606 )
            {
              v612 = GetProcessHeap();
              HeapFree(v612, 0, v606);
              v7 = 0LL;
            }
          }
          else
          {
            v601 = -1073741801;
          }
        }
        v516 = v601 | 0x10000000;
        if ( v516 < 0 )
          goto LABEL_973;
        v930 = v7;
        v931 = 0LL;
        v892 = 0;
        v891 = v7;
        v842 = 8;
        v613 = RtlUIntAdd(8u, (int)v799, (int *)&v842);
        v516 = v613 | 0x10000000;
        if ( v613 < 0 )
          goto LABEL_785;
        v615 = (v842 + 7) & 0xFFFFFFF8;
        if ( v615 >= v842 )
        {
          v861 = (v842 + 7) & 0xFFFFFFF8;
          v616 = RtlUIntAdd(v615, v614, (int *)&v861);
          v617 = v862;
          v516 = v616;
          if ( v616 >= 0 )
            v617 = v861;
          v862 = v617;
        }
        else
        {
          v516 = -1073741675;
        }
        if ( v516 < 0 )
          goto LABEL_785;
        if ( !v817 || (unsigned int)v816 <= 1 )
          goto LABEL_784;
        v622 = (unsigned int *)v817;
        v623 = 0;
        v948 = v817;
        while ( 1 )
        {
          v624 = *v622;
          v516 = RtlULongLongAdd((unsigned __int64)v622, 4LL, (__int64 *)&v948);
          if ( v516 < 0 )
            break;
          v516 = RtlULongLongAdd((unsigned __int64)v948, v624, (__int64 *)&v948);
          if ( v516 < 0 )
            break;
          v622 = (unsigned int *)v948;
          if ( ++v623 )
          {
            v625 = *(_DWORD *)v948;
            v516 = RtlULongLongAdd((unsigned __int64)v948, 4LL, (__int64 *)&v948);
            if ( v516 >= 0 )
            {
              v626 = v948;
              v891 = v625;
              if ( !v625 )
                v626 = 0LL;
              v930 = (size_t)v626;
            }
            break;
          }
        }
        if ( v516 < 0 )
          goto LABEL_785;
        if ( (unsigned int)v816 > 2 )
        {
          v627 = (unsigned int *)v817;
          v628 = 0;
          v948 = v817;
          while ( 1 )
          {
            v629 = *v627;
            v516 = RtlULongLongAdd((unsigned __int64)v627, 4LL, (__int64 *)&v948);
            if ( v516 < 0 )
              break;
            v516 = RtlULongLongAdd((unsigned __int64)v948, v629, (__int64 *)&v948);
            if ( v516 < 0 )
              break;
            v627 = (unsigned int *)v948;
            if ( (unsigned int)++v628 >= 2 )
            {
              v631 = *(_DWORD *)v948;
              v516 = RtlULongLongAdd((unsigned __int64)v948, 4LL, (__int64 *)&v948);
              if ( v516 >= 0 )
              {
                v632 = v948;
                v892 = v631;
                if ( !v631 )
                  v632 = 0LL;
                v931 = v632;
              }
              break;
            }
          }
          if ( v516 >= 0 )
          {
            dwBytes = 4;
            v516 = RtlUIntAdd(4u, v630, (int *)&dwBytes);
            if ( v516 < 0 || (v516 = RtlUIntAdd(dwBytes, v633, (int *)&dwBytes), v516 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v635 = RtlUIntAdd(dwBytes, v634, (int *)&dwBytes);
              v7 = 0LL;
              v516 = v635;
              if ( v635 >= 0 )
              {
                v516 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v516 >= 0 )
                {
                  v516 = RtlUIntAdd(dwBytes, v636, (int *)&dwBytes);
                  v637 = v859;
                  if ( v516 >= 0 )
                    v637 = dwBytes;
                  v859 = v637;
                  goto LABEL_818;
                }
              }
            }
            v637 = v859;
LABEL_818:
            if ( v516 < 0 )
            {
LABEL_973:
              v761 = (void *)j;
              if ( j )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v761);
                v7 = 0LL;
              }
              v763 = v869;
              if ( v869 )
              {
                v764 = (void *)*((_QWORD *)v869 + 1);
                if ( v764 )
                {
                  v765 = GetProcessHeap();
                  HeapFree(v765, 0, v764);
                  v763[1] = 0LL;
                }
                v766 = (void *)v763[3];
                if ( v766 )
                {
                  v767 = GetProcessHeap();
                  HeapFree(v767, 0, v766);
                  v763[3] = 0LL;
                }
                v768 = (void *)v763[5];
                if ( v768 )
                {
                  v769 = GetProcessHeap();
                  HeapFree(v769, 0, v768);
                  v763[5] = 0LL;
                }
                v770 = GetProcessHeap();
                HeapFree(v770, 0, v763);
                v7 = 0LL;
                v869 = 0LL;
              }
              v771 = (void *)pcchLength;
              if ( pcchLength )
              {
                v772 = GetProcessHeap();
                HeapFree(v772, 0, v771);
                v7 = 0LL;
              }
              v773 = v834;
              if ( v834 )
              {
                v774 = GetProcessHeap();
                HeapFree(v774, 0, v773);
                v7 = 0LL;
              }
              if ( v505 )
              {
                v775 = (void *)v505[1];
                if ( v775 )
                {
                  v776 = GetProcessHeap();
                  HeapFree(v776, 0, v775);
                  v505[1] = 0LL;
                }
                v777 = (void *)v505[3];
                if ( v777 )
                {
                  v778 = GetProcessHeap();
                  HeapFree(v778, 0, v777);
                  v505[3] = 0LL;
                }
                v779 = (void *)v505[5];
                if ( v779 )
                {
                  v780 = GetProcessHeap();
                  HeapFree(v780, 0, v779);
                  v505[5] = 0LL;
                }
                v781 = GetProcessHeap();
                HeapFree(v781, 0, v505);
                v7 = 0LL;
              }
              v782 = v850;
              if ( v850 )
              {
                v783 = GetProcessHeap();
                HeapFree(v783, 0, v782);
                v7 = 0LL;
              }
              if ( v516 < 0 || !(_DWORD)v863 || (v784 = (unsigned int *)v864) == 0LL )
              {
LABEL_1016:
                v74 = v800;
                goto LABEL_646;
              }
              pcchLength = (size_t)v864;
              if ( (int)RtlULongLongAdd((unsigned __int64)v864, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v787 = (int *)pcchLength;
                v904 = v786;
                if ( !v786 )
                  v787 = 0LL;
                v945 = v787;
                if ( v786 == 4 )
                {
                  v846 = *v787;
                  v7 = 0LL;
                  if ( v846 >= 0 && v785 > 1 )
                  {
                    for ( j = (size_t)v784;
                          (int)RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd(j, *v784, (__int64 *)&j) >= 0;
                          v784 = (unsigned int *)j )
                    {
                      if ( v788 != -1 )
                      {
                        if ( (int)RtlULongLongAdd(j, 4LL, (__int64 *)&j) >= 0 )
                        {
                          v790 = (_QWORD *)j;
                          v905 = v789;
                          if ( !v789 )
                            v790 = (_QWORD *)v7;
                          v946 = v790;
                          if ( v789 == 8 )
                            v947 = *v790;
                        }
                        goto LABEL_1016;
                      }
                    }
                  }
                  goto LABEL_1016;
                }
              }
              v74 = v800;
LABEL_1018:
              v7 = 0LL;
              goto LABEL_646;
            }
            if ( v637 > 0x400000 )
            {
              v516 = -2147418113;
              goto LABEL_973;
            }
            v819 = v637;
            goto LABEL_786;
          }
        }
        else
        {
LABEL_784:
          v516 = -1073741811;
        }
LABEL_785:
        v7 = 0LL;
LABEL_786:
        if ( v516 < 0 )
          goto LABEL_973;
        v618 = v819;
        v619 = GetProcessHeap();
        v620 = HeapAlloc(v619, 8u, v618);
        v7 = 0LL;
        if ( v620 )
        {
          v621 = v620;
          v834 = v620;
          v516 = 0x10000000;
        }
        else
        {
          v621 = v834;
          v516 = -805306345;
        }
        if ( v516 < 0 )
          goto LABEL_973;
        if ( !pcchLength || !v621 )
        {
          v516 = -2147024809;
          goto LABEL_973;
        }
        v937[0] = pcchLength;
        v938 = dwBytes_4;
        v939 = v819;
        v937[1] = v621;
        v940 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v640 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v641 = ((__int64 (__fastcall *)(__int64, _QWORD *))v640)(134LL, v937);
          v639 = v819;
          v516 = v641 | 0x10000000;
          if ( v641 >= 0 )
            v639 = v939;
          v819 = v639;
        }
        else
        {
          v638 = GetLastError();
          v516 = v638;
          if ( v638 > 0 )
            v516 = (unsigned __int16)v638 | 0x80070000;
          if ( v516 >= 0 )
            v516 = -2147467259;
          v639 = v819;
        }
        v7 = 0LL;
        if ( v516 == -805306333 )
        {
          v516 = -2147024774;
          goto LABEL_973;
        }
        if ( v516 < 0 )
          goto LABEL_973;
        v798 = 0LL;
        dwBytes = 0;
        v948 = v621;
        if ( v639 < 4 )
        {
          v642 = -1073741762;
          goto LABEL_896;
        }
        LODWORD(v799) = *v621;
        v642 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&v948);
        if ( v642 < 0 )
          goto LABEL_895;
        v642 = RtlUIntAdd(0, 4, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v643 - dwBytes < (unsigned int)v644 )
          goto LABEL_845;
        v823 = (SIZE_T)v948;
        v852 = v644;
        v642 = RtlULongLongAdd((unsigned __int64)v948, v644, (__int64 *)&v948);
        if ( v642 < 0 )
          goto LABEL_895;
        v642 = RtlUIntAdd(dwBytes, v645, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v646 - dwBytes < 4 )
          goto LABEL_845;
        v647 = *(unsigned int *)v948;
        v642 = RtlULongLongAdd((unsigned __int64)v948, 4LL, (__int64 *)&v948);
        if ( v642 < 0 )
          goto LABEL_895;
        v642 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v648 - dwBytes < (unsigned int)v647 )
          goto LABEL_845;
        v818 = (SIZE_T)v948;
        v642 = RtlULongLongAdd((unsigned __int64)v948, (unsigned int)v647, (__int64 *)&v948);
        if ( v642 < 0 )
          goto LABEL_895;
        v642 = RtlUIntAdd(dwBytes, v647, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v649 - dwBytes < 4 )
          goto LABEL_845;
        v650 = *(unsigned int *)v948;
        v642 = RtlULongLongAdd((unsigned __int64)v948, 4LL, (__int64 *)&v948);
        if ( v642 < 0 )
          goto LABEL_895;
        v642 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v651 - dwBytes < (unsigned int)v650 )
          goto LABEL_845;
        v642 = RtlUIntAdd(dwBytes, v650, (int *)&dwBytes);
        if ( v642 < 0 )
          goto LABEL_895;
        if ( v652 != dwBytes || (unsigned int)(v650 + v647 + v653) + 12LL != v652 )
        {
LABEL_845:
          v642 = -1073741762;
          goto LABEL_895;
        }
        v654 = GetProcessHeap();
        v655 = HeapAlloc(v654, 8u, 0x30uLL);
        v7 = 0LL;
        v656 = v655;
        if ( !v655 )
        {
          v642 = -1073741801;
LABEL_885:
          v505 = v798;
          v674 = 0LL;
          if ( v642 < 0 )
          {
            v674 = v798;
            v505 = 0LL;
          }
          v825 = v505;
          if ( !v674 )
          {
LABEL_896:
            v516 = v642 | 0x10000000;
            if ( v516 < 0 )
              goto LABEL_973;
            v897 = 0LL;
            v682 = 0LL;
            v855 = 0LL;
            if ( !v505 || (v683 = v505[1], (v829 = v683) == 0) || !*(_DWORD *)v505 )
            {
              v516 = -805306355;
              goto LABEL_973;
            }
            v684 = *(unsigned int *)v505;
            v797 = 0;
            if ( !v684 )
              goto LABEL_935;
            v685 = v684 - 8;
            v852 = v685;
            v686 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v685);
            v7 = 0LL;
            v818 = (SIZE_T)v686;
            v688 = v686;
            if ( !v686 )
            {
              v682 = v855;
              goto LABEL_935;
            }
            v948 = (void *)0x7F1137FAB69605ELL;
            v810 = 0;
            LOBYTE(v687) = 0;
            v796 = 0;
            v689 = (unsigned __int8 *)v683;
            v804 = 0;
            v690 = v688;
            v691 = v685 & 7;
            if ( (v685 & 7) != 0 )
            {
              v692 = 0;
              v806 = -1;
              v693 = 0;
              v821 = 0;
              v694 = 56;
              do
              {
                v695 = v689 + 1;
                v696 = *v689;
                if ( (int)v7 >= 4 )
                  v693 |= v696 << v694;
                else
                  v692 |= v696 << (v694 - 32);
                LODWORD(v7) = v7 + 1;
                v694 -= 8;
                v689 = v695;
              }
              while ( (int)v7 < v691 );
              v821 = v693;
              v804 = v692;
              v697 = v693 ^ 0x699A899C;
              v7 = 0LL;
              v806 = v697;
              v698 = v692 ^ 0x92F65A5;
              v699 = 0;
              v810 = v692 ^ 0x92F65A5;
              if ( (v685 & 7) != 0 )
              {
                do
                {
                  if ( v699 >= 4 )
                  {
                    v697 = __ROL4__(v697, 8);
                    v700 = v697;
                  }
                  else
                  {
                    v698 = __ROL4__(v698, 8);
                    v700 = v698;
                  }
                  ++v699;
                  *(_BYTE *)v690 = v700;
                  v690 = (DirectUI *)((char *)v690 + 1);
                }
                while ( v699 < v691 );
                v698 = v810;
                v7 = 0LL;
                v697 = v806;
              }
              if ( (unsigned int)v691 <= 4 )
              {
                v701 = 0;
                v806 = 0;
                if ( (unsigned int)v691 < 4 )
                {
                  v698 = v698 >> (8 * (4 - v691)) << (8 * (4 - v691));
                  v810 = v698;
                }
LABEL_921:
                v823 = v685 >> 3;
                if ( v685 >> 3 )
                {
                  v702 = HIDWORD(v948);
                  v703 = (char *)v690 + 7;
                  LODWORD(v687) = v804;
                  v704 = v689 + 2;
                  v705 = v823;
                  LODWORD(v799) = WORD2(v948);
                  v706 = HIWORD(HIDWORD(v948));
                  LODWORD(v833) = HIDWORD(v948) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v798) = WORD1(v948);
                  do
                  {
                    v707 = *(v704 - 1) | (*(v704 - 2) << 8);
                    v708 = v704[2] << 8;
                    v709 = *v704;
                    v704 += 8;
                    v710 = *(v704 - 7) | ((v709 | (v707 << 8)) << 8);
                    v711 = v710 ^ v698;
                    v712 = *(v704 - 3) | ((*(v704 - 4) | ((*(v704 - 5) | v708) << 8)) << 8);
                    v713 = v711 ^ v712 ^ v701 ^ v702 ^ 0xAB69605E;
                    v714 = (__ROL4__(v713, 10) + (_DWORD)v799 * __ROL4__(v713 + 1419157410, 5)) ^ v711;
                    v715 = (WORD1(v948) * __ROR4__(v714 + v702, 9) - __ROL4__(v714, 2)) ^ v713;
                    v716 = (dwBytes * (v715 - (_DWORD)v799) - (v715 >> 13)) ^ v714;
                    v717 = (v706 * __ROL4__(v716 ^ WORD1(v948), 6) - __ROL4__(v716, 2)) ^ v715;
                    v718 = (v702 - (v717 ^ 0xAB69605E)) ^ v716;
                    v719 = ((_DWORD)v798 * (v718 ^ (unsigned int)v799)) ^ __ROR4__(v718, 6) ^ v717;
                    v720 = (__ROL4__(v719, 2) + dwBytes * __ROR4__(v719 + v702, 15)) ^ v718;
                    v721 = (v706 * __ROR4__(v720 + 1419157410, 14) - __ROL4__(v720, 8)) ^ v719;
                    v722 = __ROR4__(v721, 10) ^ ((_DWORD)v799 * __ROR4__(v721 ^ 0xAB69605E, 12)) ^ v720;
                    v723 = (v722 >> 10) ^ (WORD1(v948) * (v722 ^ v706)) ^ v721;
                    v724 = (v706 * (dwBytes + __ROR4__(~v723, 5))) ^ v722;
                    v725 = (v724 - v706) ^ 0xAB69605E ^ v723;
                    v726 = ((v725 >> 2) + (_DWORD)v799 * __ROL4__(v725 ^ v706, 2)) ^ v724;
                    v727 = (__ROL4__(v726, 7) + WORD1(v948) * __ROR4__(v726 - v702, 6)) ^ v725;
                    v728 = (dwBytes * (v727 ^ (unsigned int)v799) + __ROR4__(v727, 9)) ^ v726;
                    v729 = (__ROL4__(v728, 7) + v706 * __ROL4__(v728 ^ WORD1(v948), 5)) ^ v727;
                    v730 = v729 ^ (unsigned int)v833 ^ v728;
                    v731 = ((_DWORD)v799 * (__ROR4__(v730, 3) - WORD1(v948))) ^ v729;
                    v732 = (dwBytes * __ROR4__(v731 - v702, 1) - __ROR4__(v731, 6)) ^ v730;
                    v733 = (__ROL4__(v732, 14) + v706 * __ROL4__(v732 - 1419157410, 3)) ^ v731;
                    v734 = ((_DWORD)v799 * __ROL4__(v733 - 1419157410, 15) - __ROR4__(v733, 14)) ^ v732;
                    v735 = (v734 >> 3) ^ (WORD1(v948) * (v734 ^ dwBytes)) ^ v733;
                    v806 = v821 ^ v735;
                    v821 = v712;
                    v736 = (unsigned int)v687 ^ __ROL4__(v735, 2) ^ (dwBytes * __ROL4__(v735 ^ v702, 4));
                    v687 = (void *)v710;
                    v810 = v736 ^ v734;
                    *(v703 - 4) = v736 ^ v734;
                    v810 = __ROR4__(v810, 8);
                    *v703 = v806;
                    v703 += 8;
                    v806 = __ROR4__(v806, 8);
                    *(v703 - 13) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v703 - 9) = v806;
                    v806 = __ROR4__(v806, 8);
                    *(v703 - 14) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v703 - 10) = v806;
                    v806 = __ROR4__(v806, 8);
                    *(v703 - 15) = v810;
                    *(v703 - 11) = v806;
                    v698 = __ROR4__(v810, 8);
                    v701 = __ROR4__(v806, 8);
                    v810 = v698;
                    v806 = v701;
                    --v705;
                  }
                  while ( v705 );
                  LOBYTE(v687) = v796;
                  v7 = 0LL;
                  v1 = v792;
                  v505 = v825;
                  v685 = v852;
                  v688 = (DirectUI *)v818;
                }
                for ( k = 0LL; k < v685; ++k )
                  LOBYTE(v687) = *((_BYTE *)v688 + k) ^ (unsigned __int8)v687;
                if ( (unsigned __int8)v687 == *(_QWORD *)(v685 + v829) )
                {
                  v738 = v797;
                  v682 = v688;
                  v855 = v688;
                  v688 = 0LL;
                  v897 = v685;
                }
                else
                {
                  v682 = v855;
                  v738 = -1073425151;
                }
                if ( v688 )
                {
                  DirectUI::HFree(v688, v687);
                  v682 = v855;
                  v7 = 0LL;
                }
                if ( v738 >= 0 )
                {
                  v739 = v897;
                  v740 = v682;
                  v850 = v682;
                  v516 = 0x10000000;
                  v682 = 0LL;
                  v841 = v897;
                  v855 = 0LL;
                  goto LABEL_936;
                }
LABEL_935:
                v739 = v841;
                v516 = -805306367;
                v740 = v850;
LABEL_936:
                if ( v682 )
                {
                  v741 = GetProcessHeap();
                  HeapFree(v741, 0, v682);
                  v739 = v841;
                  v7 = 0LL;
                  v855 = 0LL;
                }
                if ( v516 < 0 )
                  goto LABEL_973;
                dwBytes = 0;
                v825 = v740;
                if ( v739 >= 4 )
                {
                  LODWORD(v798) = *v740;
                  v742 = RtlULongLongAdd((unsigned __int64)v740, 4LL, (__int64 *)&v825);
                  if ( v742 < 0 )
                    goto LABEL_972;
                  v742 = RtlUIntAdd(0, v743, (int *)&dwBytes);
                  if ( v742 < 0 )
                    goto LABEL_972;
                  if ( v744 - dwBytes >= v745 )
                  {
                    v746 = *(unsigned int *)v825;
                    v742 = RtlULongLongAdd((unsigned __int64)v825, v745, (__int64 *)&v825);
                    if ( v742 < 0 )
                      goto LABEL_972;
                    v742 = RtlUIntAdd(dwBytes, v747, (int *)&dwBytes);
                    if ( v742 < 0 )
                      goto LABEL_972;
                    if ( v748 - dwBytes >= (unsigned int)v746 )
                    {
                      v742 = RtlUIntAdd(dwBytes, v746, (int *)&dwBytes);
                      if ( v742 < 0 )
                        goto LABEL_972;
                      v751 = v825;
                      if ( (char *)v740 + v749 >= (char *)v825 + v746
                        && (unsigned __int64)v740 + v749 - (_QWORD)v825 - v746 < 8 )
                      {
                        v821 = (int)v750;
                        v752 = v750;
                        v742 = (int)v750;
                        if ( !v825 )
                          goto LABEL_961;
                        v742 = RtlULongLongAdd((unsigned __int64)v825, (unsigned int)v746, (__int64 *)&v823);
                        if ( v742 < 0 )
                          goto LABEL_969;
                        v754 = v823;
                        if ( (unsigned __int64)v751 < v823 )
                        {
                          do
                          {
                            v742 = RtlULongLongAdd(v753, 4LL, (__int64 *)&v823);
                            if ( v742 < 0 )
                              goto LABEL_972;
                            if ( v823 > v756 )
                              goto LABEL_964;
                            v757 = RtlUIntAdd(4u, *v755, (int *)&v799);
                            v742 = v757;
                            if ( v757 >= 0 )
                              v759 = (unsigned int)v799;
                            v893 = v759;
                            if ( v757 < 0 )
                              goto LABEL_972;
                            v742 = RtlULongLongAdd(v758, v759, (__int64 *)&v852);
                            if ( v742 < 0 )
                              goto LABEL_972;
                            v753 = v852;
                            if ( v852 > v754 )
                              goto LABEL_964;
                            ++v821;
                          }
                          while ( v852 < v754 );
                        }
                        if ( v753 == v754 )
                        {
LABEL_961:
                          if ( (_DWORD)v746 )
                          {
                            v760 = GetProcessHeap();
                            v752 = HeapAlloc(v760, 8u, v746);
                            if ( !v752 )
                            {
                              v742 = -1073741801;
                              goto LABEL_969;
                            }
                            v742 = 0;
                          }
                          if ( v751 )
                            memcpy_0(v752, v751, v746);
                          v863 = __PAIR64__(v746, v821);
                          v864 = v752;
LABEL_969:
                          if ( v742 < 0 || (_DWORD)v798 == (_DWORD)v863 )
                            goto LABEL_972;
                          goto LABEL_971;
                        }
LABEL_964:
                        v742 = -1073741811;
LABEL_972:
                        v516 = v742 | 0x10000000;
                        v7 = 0LL;
                        goto LABEL_973;
                      }
                    }
                  }
                }
LABEL_971:
                v742 = -1073741762;
                goto LABEL_972;
              }
              v701 = v697 >> (8 * (8 - v691)) << (8 * (8 - v691));
            }
            else
            {
              v701 = 0;
              v698 = 0;
            }
            v806 = v701;
            goto LABEL_921;
          }
          v675 = (void *)v674[1];
          if ( v675 )
          {
            v676 = GetProcessHeap();
            HeapFree(v676, 0, v675);
            v674[1] = 0LL;
          }
          v677 = (void *)v674[3];
          if ( v677 )
          {
            v678 = GetProcessHeap();
            HeapFree(v678, 0, v677);
            v674[3] = 0LL;
          }
          v679 = (void *)v674[5];
          if ( v679 )
          {
            v680 = GetProcessHeap();
            HeapFree(v680, 0, v679);
            v674[5] = 0LL;
          }
          v681 = GetProcessHeap();
          HeapFree(v681, 0, v674);
          v825 = v505;
LABEL_895:
          v7 = 0LL;
          goto LABEL_896;
        }
        v657 = (const void *)v823;
        if ( v823 )
        {
          *(_DWORD *)v655 = (_DWORD)v799;
          v658 = GetProcessHeap();
          v659 = v852;
          v660 = HeapAlloc(v658, 8u, v852);
          v7 = 0LL;
          if ( !v660 )
          {
LABEL_865:
            v642 = -1073741801;
            goto LABEL_877;
          }
          v656[1] = v660;
          memcpy_0(v660, v657, v659);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v655 = 0;
          v655[1] = 0LL;
        }
        v661 = (const void *)v818;
        if ( v818 )
        {
          *((_DWORD *)v656 + 4) = v647;
          v662 = GetProcessHeap();
          v663 = HeapAlloc(v662, 8u, v647);
          v7 = 0LL;
          if ( !v663 )
            goto LABEL_865;
          v656[3] = v663;
          memcpy_0(v663, v661, v647);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v656 + 4) = 0;
          v656[3] = 0LL;
        }
        v664 = v948;
        if ( v948 )
        {
          *((_DWORD *)v656 + 8) = v650;
          v665 = GetProcessHeap();
          v666 = HeapAlloc(v665, 8u, v650);
          v7 = 0LL;
          if ( !v666 )
            goto LABEL_865;
          v656[5] = v666;
          memcpy_0(v666, v664, v650);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v656 + 8) = 0;
          v656[5] = 0LL;
        }
        v798 = v656;
        v642 = 0;
        v656 = 0LL;
LABEL_877:
        if ( v656 )
        {
          v667 = (void *)v656[1];
          if ( v667 )
          {
            v668 = GetProcessHeap();
            HeapFree(v668, 0, v667);
            v656[1] = 0LL;
          }
          v669 = (void *)v656[3];
          if ( v669 )
          {
            v670 = GetProcessHeap();
            HeapFree(v670, 0, v669);
            v656[3] = 0LL;
          }
          v671 = (void *)v656[5];
          if ( v671 )
          {
            v672 = GetProcessHeap();
            HeapFree(v672, 0, v671);
            v656[5] = 0LL;
          }
          v673 = GetProcessHeap();
          HeapFree(v673, 0, v656);
          v7 = 0LL;
        }
        goto LABEL_885;
      }
LABEL_1020:
      v74 = v78;
      goto LABEL_1018;
    }
    if ( v817 == (LPVOID)v7 )
    {
      if ( (int)RtlUIntAdd(v96, v82, (int *)&v797) < 0 )
        goto LABEL_645;
      v888 = v797;
      if ( (int)RtlUIntAdd(HIDWORD(v816), v797, (int *)&v816 + 1) < 0 )
        goto LABEL_645;
      v98 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      goto LABEL_673;
    }
    v485 = (int *)v817;
    pcchLength = (size_t)v817;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v485, (int *)&v797) >= 0 )
      {
        v888 = v797;
        v487 = RtlULongLongAdd(v486, v797, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v487 < 0 )
          goto LABEL_645;
        v485 = (int *)pcchLength;
        if ( v489 + 1 >= v488 )
          goto LABEL_667;
      }
      goto LABEL_644;
    }
LABEL_667:
    v490 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v824);
    if ( v490 >= 0 )
    {
      if ( (char *)v491 + v82 + 4 > (char *)v817 + HIDWORD(v816) )
        goto LABEL_1020;
      v492 = (const void *)v818;
      v493 = v824;
      *v491 = v82;
      memcpy_0(v493, v492, v82);
      v98 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      v7 = 0LL;
      goto LABEL_671;
    }
LABEL_644:
    v7 = 0LL;
    goto LABEL_645;
  }
  if ( (int)RtlUIntAdd(v96, v79, (int *)&v797) >= 0 )
  {
    v887 = v797;
    if ( (int)RtlUIntAdd(HIDWORD(v816), v797, (int *)&v816 + 1) >= 0 )
    {
      v98 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      goto LABEL_658;
    }
  }
LABEL_645:
  v74 = v78;
LABEL_646:
  v75 = (unsigned int *)v801;
LABEL_647:
  v816 = 0LL;
  v478 = v817;
  if ( v817 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v478);
    v7 = 0LL;
    v817 = 0LL;
  }
  v863 = 0LL;
  v480 = v864;
  if ( v864 )
  {
    v481 = GetProcessHeap();
    HeapFree(v481, 0, v480);
    v7 = 0LL;
    v864 = 0LL;
  }
  if ( v74 )
  {
    v482 = GetProcessHeap();
    HeapFree(v482, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v483 = GetProcessHeap();
    HeapFree(v483, 0, v75);
    v7 = 0LL;
  }
LABEL_655:
  v2 = v856;
  v936 = v857;
  v884 = (int *)v898;
  v825 = (void *)v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v825);
  if ( v1 >= 0 && v2 == 4 )
    v858 = *v884;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v884);
  return v858 == 1;
}
