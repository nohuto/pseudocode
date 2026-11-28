/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x1800AB5C0
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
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
 */

bool IsAppExecutionRestrictedToStore(void)
{
  HLOCAL v0; // rax
  int v1; // edi
  int v2; // ebx
  unsigned __int8 *v3; // r14
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // r15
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
  HRESULT v30; // eax
  void *v31; // rbx
  HANDLE v32; // rax
  void *v33; // rbx
  HANDLE v34; // rax
  HANDLE v35; // rax
  HANDLE v36; // rax
  unsigned __int8 *v37; // r14
  void *v38; // r13
  HANDLE v39; // rax
  unsigned __int8 *v40; // rax
  unsigned __int8 *v41; // r15
  size_t v42; // rsi
  HANDLE v43; // rax
  void *v44; // rax
  void *v45; // r12
  unsigned int v46; // r14d
  unsigned int v47; // r11d
  int v48; // eax
  unsigned int v49; // r11d
  int v50; // r9d
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // r9d
  int v54; // eax
  int v55; // r9d
  unsigned int v56; // ebx
  HANDLE v57; // rax
  void *v58; // rax
  unsigned int *v59; // r9
  unsigned int v60; // r11d
  _DWORD *v61; // rcx
  int v62; // r9d
  __int64 v63; // r15
  int v64; // eax
  int v65; // r11d
  int v66; // eax
  int v67; // eax
  int v68; // r11d
  int v69; // eax
  int v70; // r9d
  int v71; // eax
  int v72; // r11d
  int v73; // eax
  int v74; // r9d
  unsigned int v75; // ebx
  HANDLE v76; // rax
  void *v77; // rax
  unsigned int *v78; // r9
  unsigned int v79; // r11d
  _DWORD *v80; // rcx
  int v81; // eax
  int v82; // eax
  int v83; // edx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  void *v90; // rcx
  __int64 v91; // r12
  int v92; // eax
  int v93; // edx
  int *v94; // r9
  int v95; // eax
  __int64 v96; // rcx
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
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
  int v115; // ebx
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
  int v143; // r10d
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
  int v156; // eax
  unsigned __int8 *v157; // r12
  unsigned int v158; // r14d
  size_t v159; // r13
  int v160; // r15d
  int v161; // edi
  unsigned int v162; // eax
  unsigned int v163; // ebx
  HANDLE v164; // rax
  char *v165; // rax
  char *v166; // rbx
  unsigned int v167; // r9d
  void *v168; // rcx
  HANDLE v169; // rax
  _QWORD *v170; // rsi
  int v171; // edi
  unsigned __int64 v172; // rdi
  _BYTE *v173; // rax
  char *v174; // r14
  unsigned __int8 v175; // dl
  unsigned __int64 v176; // rcx
  int v177; // ebx
  unsigned __int8 *v178; // r10
  _BYTE *v179; // r9
  unsigned int v180; // r8d
  int v181; // r12d
  int v182; // r13d
  int v183; // eax
  int v184; // ebx
  char v185; // r11
  int v186; // r8d
  unsigned int v187; // ebx
  int v188; // ecx
  int v189; // eax
  unsigned __int64 v190; // r15
  _BYTE *v191; // r14
  int v192; // esi
  unsigned __int8 *v193; // rdi
  int v194; // edx
  int v195; // r11d
  int v196; // r10d
  int v197; // eax
  int v198; // r11d
  int v199; // r10d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  unsigned int v212; // ebx
  unsigned int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  unsigned int v222; // ebx
  int v223; // eax
  int v224; // r9d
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
  _BYTE *v526; // r12
  int v527; // edi
  unsigned __int8 *v528; // rsi
  int v529; // r14d
  int v530; // r15d
  int v531; // edx
  int v532; // r10d
  int v533; // r9d
  int v534; // eax
  int v535; // r10d
  int v536; // r9d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  int v540; // r11d
  int v541; // ebx
  unsigned int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  unsigned int v549; // ebx
  unsigned int v550; // r11d
  int v551; // ebx
  int v552; // r11d
  int v553; // ebx
  int v554; // r11d
  int v555; // ebx
  int v556; // r11d
  int v557; // ebx
  int v558; // r11d
  unsigned int v559; // ebx
  int v560; // eax
  int v561; // ecx
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rsi
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  void *v574; // r12
  HANDLE v575; // rax
  void *v576; // r12
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rsi
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // rsi
  int v589; // ebx
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // r15
  int v595; // eax
  void *v596; // rcx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // eax
  int v602; // ecx
  unsigned int v603; // eax
  int v604; // eax
  unsigned int v605; // r9d
  unsigned int v606; // ebx
  HANDLE v607; // rax
  unsigned int *v608; // rax
  unsigned int *v609; // r15
  unsigned int *v610; // rcx
  int v611; // esi
  unsigned int v612; // r15d
  int v613; // esi
  unsigned __int8 *v614; // rax
  unsigned int *v615; // rcx
  int v616; // esi
  unsigned int v617; // r15d
  int v618; // r9d
  int v619; // esi
  void *v620; // rax
  int v621; // r10d
  int v622; // eax
  int v623; // r11d
  unsigned int v624; // eax
  signed int v625; // eax
  unsigned int v626; // r9d
  FARPROC v627; // rax
  int v628; // eax
  int v629; // ebx
  SIZE_T v630; // r13
  int v631; // r11d
  int v632; // r9d
  int v633; // r9d
  __int64 v634; // r11
  SIZE_T v635; // r15
  int v636; // r11d
  int v637; // r9d
  int v638; // r9d
  __int64 v639; // r11
  SIZE_T v640; // r12
  int v641; // r11d
  int v642; // r9d
  int v643; // r9d
  HANDLE v644; // rax
  _QWORD *v645; // rax
  _QWORD *v646; // rsi
  void *v647; // rbx
  HANDLE v648; // rax
  void *v649; // rax
  void *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rax
  void *v656; // r14
  HANDLE v657; // rax
  void *v658; // r14
  HANDLE v659; // rax
  void *v660; // r14
  HANDLE v661; // rax
  HANDLE v662; // rax
  _QWORD *v663; // rsi
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  HANDLE v670; // rax
  int *v671; // rsi
  unsigned __int8 *v672; // rbx
  __int64 v673; // r15
  unsigned __int64 v674; // r15
  void *v675; // rax
  void *v676; // rdx
  DirectUI *v677; // r12
  unsigned __int8 *v678; // r11
  _BYTE *v679; // r10
  int v680; // r8d
  int v681; // r13d
  int v682; // esi
  int v683; // r9d
  char v684; // di
  int v685; // eax
  unsigned int v686; // ebx
  unsigned int v687; // r9d
  int v688; // eax
  int v689; // eax
  int v690; // r9d
  unsigned __int64 v691; // r13
  _BYTE *v692; // r12
  int v693; // r14d
  int v694; // edi
  unsigned __int8 *v695; // r15
  int v696; // r11d
  int v697; // r10d
  int v698; // eax
  int v699; // r11d
  int v700; // ebx
  int v701; // r10d
  unsigned int v702; // r8d
  int v703; // ebx
  unsigned int v704; // r8d
  int v705; // ebx
  int v706; // r8d
  unsigned int v707; // ebx
  int v708; // r8d
  int v709; // ebx
  int v710; // r8d
  unsigned int v711; // ebx
  int v712; // ecx
  int v713; // ebx
  unsigned int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  int v717; // ebx
  int v718; // r9d
  unsigned int v719; // r8d
  int v720; // r9d
  int v721; // r8d
  int v722; // r9d
  unsigned int v723; // r8d
  int v724; // r9d
  int v725; // ecx
  unsigned __int64 k; // rax
  int v727; // ebx
  unsigned int v728; // r9d
  int *v729; // r13
  HANDLE v730; // rax
  int v731; // ebx
  int v732; // r9d
  SIZE_T v733; // r12
  int v734; // r9d
  unsigned int v735; // r9d
  void *v736; // r10
  void *v737; // rsi
  void *v738; // r13
  void *v739; // r9
  void *v740; // r11
  int *v741; // r9
  unsigned __int64 v742; // r11
  int v743; // eax
  unsigned __int64 v744; // r9
  unsigned int v745; // r10d
  HANDLE v746; // rax
  void *v747; // rsi
  HANDLE v748; // rax
  _QWORD *v749; // rsi
  void *v750; // r15
  HANDLE v751; // rax
  void *v752; // r15
  HANDLE v753; // rax
  void *v754; // r15
  HANDLE v755; // rax
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  void *v761; // rsi
  HANDLE v762; // rax
  void *v763; // rsi
  HANDLE v764; // rax
  void *v765; // rsi
  HANDLE v766; // rax
  HANDLE v767; // rax
  void *v768; // rsi
  HANDLE v769; // rax
  unsigned int *v770; // rbx
  unsigned int v771; // r9d
  int v772; // r10d
  __int64 v773; // r11
  int *v774; // rax
  int v775; // r9d
  int v776; // r9d
  _QWORD *v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  HANDLE v782; // rax
  HANDLE v783; // rax
  SIZE_T v785; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v787; // [rsp+48h] [rbp-C0h]
  __int64 v788; // [rsp+50h] [rbp-B8h]
  LPVOID v789; // [rsp+58h] [rbp-B0h] BYREF
  size_t v790; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  size_t v792; // [rsp+70h] [rbp-98h] BYREF
  int v793; // [rsp+78h] [rbp-90h]
  int v794; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v795; // [rsp+80h] [rbp-88h]
  unsigned int v796; // [rsp+84h] [rbp-84h]
  int v797; // [rsp+88h] [rbp-80h]
  int v798; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v799; // [rsp+90h] [rbp-78h]
  unsigned int v800; // [rsp+94h] [rbp-74h]
  size_t v801; // [rsp+98h] [rbp-70h] BYREF
  void *v802; // [rsp+A0h] [rbp-68h]
  int v803; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v804; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v805; // [rsp+B8h] [rbp-50h]
  unsigned int v806; // [rsp+BCh] [rbp-4Ch]
  int v807; // [rsp+C0h] [rbp-48h]
  void *v808; // [rsp+C8h] [rbp-40h] BYREF
  void *v809; // [rsp+D0h] [rbp-38h] BYREF
  void *v810; // [rsp+D8h] [rbp-30h] BYREF
  int v811; // [rsp+E0h] [rbp-28h]
  unsigned int v812; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v813; // [rsp+E8h] [rbp-20h] BYREF
  void *v814; // [rsp+F0h] [rbp-18h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v816; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v817; // [rsp+108h] [rbp+0h]
  LPVOID v818; // [rsp+110h] [rbp+8h]
  LPVOID v819; // [rsp+118h] [rbp+10h]
  int v820; // [rsp+120h] [rbp+18h]
  int v821; // [rsp+124h] [rbp+1Ch]
  int v822; // [rsp+128h] [rbp+20h]
  unsigned int v823; // [rsp+12Ch] [rbp+24h]
  unsigned int v824; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v825; // [rsp+134h] [rbp+2Ch]
  int v826; // [rsp+138h] [rbp+30h]
  int v827; // [rsp+140h] [rbp+38h]
  int v828; // [rsp+148h] [rbp+40h]
  int v829; // [rsp+14Ch] [rbp+44h]
  int v830; // [rsp+150h] [rbp+48h]
  int v831; // [rsp+154h] [rbp+4Ch]
  unsigned int v832; // [rsp+158h] [rbp+50h]
  LPVOID v833; // [rsp+160h] [rbp+58h]
  unsigned int v834; // [rsp+168h] [rbp+60h] BYREF
  int v835; // [rsp+16Ch] [rbp+64h]
  int v836; // [rsp+170h] [rbp+68h]
  unsigned int v837; // [rsp+174h] [rbp+6Ch]
  int v838; // [rsp+178h] [rbp+70h]
  DirectUI *v839; // [rsp+180h] [rbp+78h]
  DirectUI *v840; // [rsp+188h] [rbp+80h]
  unsigned int v841; // [rsp+190h] [rbp+88h]
  unsigned int v842; // [rsp+194h] [rbp+8Ch]
  unsigned __int64 v843; // [rsp+198h] [rbp+90h]
  LPVOID v844; // [rsp+1A0h] [rbp+98h]
  int v845; // [rsp+1A8h] [rbp+A0h]
  int v846; // [rsp+1ACh] [rbp+A4h]
  unsigned int v847; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v848; // [rsp+1B4h] [rbp+ACh]
  unsigned int v849; // [rsp+1B8h] [rbp+B0h]
  int v850; // [rsp+1BCh] [rbp+B4h]
  unsigned int v851; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v852; // [rsp+1C4h] [rbp+BCh]
  LPVOID v853; // [rsp+1C8h] [rbp+C0h]
  LPVOID v854; // [rsp+1D0h] [rbp+C8h]
  int v855; // [rsp+1D8h] [rbp+D0h]
  int v856; // [rsp+1DCh] [rbp+D4h]
  int v857; // [rsp+1E0h] [rbp+D8h]
  int v858; // [rsp+1E8h] [rbp+E0h]
  unsigned int v859; // [rsp+1F0h] [rbp+E8h]
  int v860; // [rsp+1F8h] [rbp+F0h]
  int v861; // [rsp+200h] [rbp+F8h]
  int v862; // [rsp+204h] [rbp+FCh]
  unsigned int v863; // [rsp+208h] [rbp+100h]
  int v864; // [rsp+20Ch] [rbp+104h]
  LPVOID v865; // [rsp+210h] [rbp+108h]
  int v866; // [rsp+218h] [rbp+110h]
  int v867; // [rsp+21Ch] [rbp+114h]
  LPVOID v868; // [rsp+220h] [rbp+118h]
  int v869; // [rsp+228h] [rbp+120h]
  int *v870; // [rsp+230h] [rbp+128h] BYREF
  int v871; // [rsp+238h] [rbp+130h]
  unsigned int v872; // [rsp+23Ch] [rbp+134h]
  int v873; // [rsp+240h] [rbp+138h]
  int v874; // [rsp+244h] [rbp+13Ch]
  int v875; // [rsp+248h] [rbp+140h]
  int v876; // [rsp+250h] [rbp+148h]
  int v877; // [rsp+254h] [rbp+14Ch]
  int v878; // [rsp+258h] [rbp+150h]
  unsigned __int64 v879; // [rsp+260h] [rbp+158h]
  unsigned __int64 v880; // [rsp+268h] [rbp+160h]
  size_t v881; // [rsp+270h] [rbp+168h]
  void *v882; // [rsp+278h] [rbp+170h]
  unsigned __int64 v883; // [rsp+280h] [rbp+178h]
  size_t v884; // [rsp+288h] [rbp+180h]
  size_t Size; // [rsp+290h] [rbp+188h]
  unsigned __int64 v886; // [rsp+298h] [rbp+190h]
  size_t v887; // [rsp+2A0h] [rbp+198h]
  size_t v888; // [rsp+2A8h] [rbp+1A0h]
  void *Src; // [rsp+2B0h] [rbp+1A8h]
  void *v890; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v891; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v892; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v893; // [rsp+2D0h] [rbp+1C8h]
  __int64 v894; // [rsp+2D8h] [rbp+1D0h]
  int v895; // [rsp+2E0h] [rbp+1D8h]
  __int64 v896; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int8 *v897; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v898; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int v900; // [rsp+308h] [rbp+200h]
  int *v901; // [rsp+310h] [rbp+208h]
  _QWORD *v902; // [rsp+318h] [rbp+210h]
  _DWORD *v903; // [rsp+320h] [rbp+218h]
  LPVOID v904; // [rsp+328h] [rbp+220h]
  unsigned int *v905; // [rsp+330h] [rbp+228h]
  _DWORD *v906; // [rsp+338h] [rbp+230h]
  __int64 v907; // [rsp+340h] [rbp+238h]
  void *v908; // [rsp+348h] [rbp+240h]
  void *v909; // [rsp+350h] [rbp+248h]
  unsigned __int64 v910; // [rsp+358h] [rbp+250h]
  unsigned __int64 v911; // [rsp+360h] [rbp+258h]
  unsigned __int8 *v912; // [rsp+368h] [rbp+260h]
  unsigned __int8 *v913; // [rsp+370h] [rbp+268h]
  __int64 *v914; // [rsp+378h] [rbp+270h]
  __int64 v915; // [rsp+380h] [rbp+278h]
  unsigned __int8 *v916; // [rsp+388h] [rbp+280h]
  __int64 v917; // [rsp+390h] [rbp+288h]
  unsigned __int8 *v918; // [rsp+398h] [rbp+290h]
  void *v919; // [rsp+3A0h] [rbp+298h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A0h] BYREF
  unsigned int v921; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v922[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v923; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v924; // [rsp+3CCh] [rbp+2C4h]
  int v925; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v926[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v927; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v928; // [rsp+3ECh] [rbp+2E4h]
  int v929; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v930; // [rsp+3F8h] [rbp+2F0h]
  __int64 v931; // [rsp+400h] [rbp+2F8h]
  int *v932; // [rsp+408h] [rbp+300h]
  void *v933; // [rsp+410h] [rbp+308h] BYREF
  void *j; // [rsp+418h] [rbp+310h] BYREF
  __int64 v935; // [rsp+420h] [rbp+318h]

  v846 = 0;
  v870 = 0LL;
  v845 = 0;
  v810 = 0LL;
  v838 = 0;
  v842 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v810, v0);
  v882 = v810;
  if ( !v810 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = v829;
    goto LABEL_4;
  }
  v850 = 0;
  v790 = 0LL;
  lpMem = 0LL;
  v3 = 0LL;
  v817 = 0LL;
  v4 = 0LL;
  v818 = 0LL;
  Src = &unk_180554700;
  v820 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v821 = -1;
  v7 = 0LL;
  v8 = (unsigned __int8 *)v6;
  v1 = -1073741801;
  if ( !v6 )
  {
    LODWORD(v785) = -1073741801;
    goto LABEL_30;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v787 = v8;
  v890 = &unk_180554658;
  v881 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = v11;
  if ( !v11 )
  {
    LODWORD(v785) = -1073741801;
    goto LABEL_30;
  }
  memcpy_0(v11, v890, v881);
  v13 = v881;
  v4 = v12;
  j = v12;
  v886 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, (int *)&v933);
  v15 = v807;
  v1 = v14;
  LODWORD(v785) = v14;
  if ( v14 >= 0 )
    v15 = (int)v933;
  v807 = v15;
  if ( v14 < 0 )
    goto LABEL_29;
  v16 = RtlUIntAdd(0, v15, (int *)&dwBytes);
  v1 = v16 | 0x10000000;
  LODWORD(v785) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(4u, v9, (int *)&v933);
  LODWORD(v785) = v17;
  v1 = v17;
  if ( v17 >= 0 )
    v18 = (int)v933;
  v807 = v18;
  if ( v17 < 0 )
    goto LABEL_29;
  v19 = RtlUIntAdd(dwBytes, v18, (int *)&dwBytes);
  v1 = v20 | v19;
  LODWORD(v785) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4u, v13, (int *)&v933);
  LODWORD(v785) = v21;
  v1 = v21;
  if ( v21 >= 0 )
    v22 = (int)v933;
  v807 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
  v1 = v24 | v23;
  LODWORD(v785) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4u, 8, (int *)&v933);
  LODWORD(v785) = v25;
  v1 = v25;
  if ( v25 >= 0 )
    v26 = (int)v933;
  v807 = v26;
  if ( v25 < 0 )
    goto LABEL_29;
  v27 = RtlUIntAdd(dwBytes, v26, (int *)&dwBytes);
  v1 = v29 | v27;
  LODWORD(v785) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_29;
  v30 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v28, &pcchLength);
  v7 = 0LL;
  if ( v30 < 0 )
  {
LABEL_27:
    v1 = -1073741762;
LABEL_28:
    LODWORD(v785) = v1;
    goto LABEL_29;
  }
  v64 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v933);
  LODWORD(v785) = v64;
  v1 = v64;
  if ( v64 >= 0 )
    v65 = (int)v933;
  v807 = v65;
  if ( v64 < 0 )
    goto LABEL_29;
  v66 = RtlUIntAdd(dwBytes, v65, (int *)&dwBytes);
  v1 = v66 | 0x10000000;
  LODWORD(v785) = v66 | 0x10000000;
  if ( v66 < 0 )
    goto LABEL_29;
  v67 = RtlUIntAdd(4u, 4, (int *)&v933);
  LODWORD(v785) = v67;
  v1 = v67;
  if ( v67 >= 0 )
    v68 = (int)v933;
  v807 = v68;
  if ( v67 < 0 )
    goto LABEL_29;
  v69 = RtlUIntAdd(dwBytes, v68, (int *)&dwBytes);
  v1 = v70 | v69;
  LODWORD(v785) = v70 | v69;
  if ( (v70 | v69) < 0 )
    goto LABEL_29;
  v71 = RtlUIntAdd(4u, 4, (int *)&v933);
  LODWORD(v785) = v71;
  v1 = v71;
  if ( v71 >= 0 )
    v72 = (int)v933;
  v807 = v72;
  if ( v71 < 0 )
    goto LABEL_29;
  v73 = RtlUIntAdd(dwBytes, v72, (int *)&dwBytes);
  v1 = v74 | v73;
  LODWORD(v785) = v74 | v73;
  if ( (v74 | v73) < 0 )
    goto LABEL_29;
  HIDWORD(v790) = dwBytes;
  v75 = dwBytes;
  v76 = GetProcessHeap();
  v77 = HeapAlloc(v76, 8u, v75);
  v7 = 0LL;
  if ( !v77 )
  {
    v1 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v77;
  LODWORD(v790) = 0;
  v860 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v809);
  LODWORD(v785) = v1;
  if ( v1 < 0 )
    goto LABEL_29;
  if ( v78 + 2 > (unsigned int *)((char *)v78 + HIDWORD(v790)) )
  {
LABEL_74:
    v1 = -1073741789;
    goto LABEL_28;
  }
  v80 = v809;
  *v78 = v79;
  *v80 = v860;
  v81 = v790 + 1;
  LODWORD(v790) = v790 + 1;
  if ( (_DWORD)v9 )
  {
    if ( lpMem == v7 )
    {
      v82 = RtlUIntAdd(v79, v9, (int *)&v933);
      v83 = v836;
      v1 = v82;
      LODWORD(v785) = v82;
      if ( v82 >= 0 )
        v83 = (int)v933;
      v836 = v83;
      if ( v82 >= 0 )
      {
        LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v83, (int *)&v790 + 1);
        v1 = v785;
        if ( (v785 & 0x80000000) == 0LL )
        {
          LODWORD(v790) = v790 + 1;
          goto LABEL_93;
        }
      }
    }
    else
    {
      v84 = (int *)lpMem;
      v792 = (size_t)lpMem;
      if ( v81 )
      {
        while ( 1 )
        {
          v85 = RtlUIntAdd(4u, *v84, (int *)&v933);
          LODWORD(v785) = v85;
          v1 = v85;
          if ( v85 >= 0 )
            v87 = (unsigned int)v933;
          v836 = v87;
          if ( v85 < 0 )
            break;
          LODWORD(v785) = RtlULongLongAdd(v86, v87, (__int64 *)&v792);
          v1 = v785;
          if ( (v785 & 0x80000000) != 0LL )
            break;
          v84 = (int *)v792;
          if ( v88 + 1 >= (unsigned int)v790 )
            goto LABEL_88;
        }
      }
      else
      {
LABEL_88:
        LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v84, 4LL, (__int64 *)&v809);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          goto LABEL_92;
        if ( (char *)v89 + v9 + 4 > (char *)lpMem + HIDWORD(v790) )
          goto LABEL_74;
        v90 = v809;
        *v89 = v9;
        memcpy_0(v90, v8, v9);
        LODWORD(v790) = v790 + 1;
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
    LODWORD(v785) = -1073741811;
  }
LABEL_92:
  if ( v1 < 0 )
    goto LABEL_29;
LABEL_93:
  if ( !v13 )
  {
    v1 = -1073741811;
    LODWORD(v785) = -1073741811;
    goto LABEL_111;
  }
  if ( lpMem != v7 )
  {
    v94 = (int *)lpMem;
    v792 = (size_t)lpMem;
    if ( (unsigned int)v790 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(4u, *v94, (int *)&v933);
        LODWORD(v785) = v95;
        v1 = v95;
        if ( v95 >= 0 )
          v98 = (unsigned int)v933;
        v835 = v98;
        if ( v95 < 0 )
          break;
        LODWORD(v785) = RtlULongLongAdd(v97, v98, (__int64 *)&v792);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          goto LABEL_110;
        v94 = (int *)v792;
        if ( v99 + 1 >= (unsigned int)v790 )
          goto LABEL_107;
      }
      v7 = 0LL;
      v91 = v96;
      goto LABEL_112;
    }
LABEL_107:
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v809);
    v1 = v785;
    if ( (v785 & 0x80000000) == 0LL )
    {
      if ( (char *)v100 + v13 + 4 > (char *)lpMem + HIDWORD(v790) )
        goto LABEL_74;
      v101 = v809;
      *v100 = v13;
      memcpy_0(v101, v12, v13);
      LODWORD(v790) = v790 + 1;
LABEL_110:
      v7 = 0LL;
    }
LABEL_111:
    v91 = 4LL;
    goto LABEL_112;
  }
  v91 = 4LL;
  v92 = RtlUIntAdd(4u, v13, (int *)&v933);
  v93 = v835;
  v1 = v92;
  LODWORD(v785) = v92;
  if ( v92 >= 0 )
    v93 = (int)v933;
  v835 = v93;
  if ( v92 >= 0 )
  {
    LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v93, (int *)&v790 + 1);
    v1 = v785;
    if ( (v785 & 0x80000000) == 0LL )
    {
      LODWORD(v790) = v790 + 1;
      goto LABEL_113;
    }
  }
LABEL_112:
  if ( v1 < 0 )
    goto LABEL_29;
LABEL_113:
  v891 = v886;
  if ( lpMem == v7 )
  {
    v102 = RtlUIntAdd(v91, 8, (int *)&v933);
    v103 = v832;
    v1 = v102;
    LODWORD(v785) = v102;
    if ( v102 >= 0 )
      v103 = (unsigned int)v933;
    v832 = v103;
    if ( v102 >= 0 )
    {
      LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v103, (int *)&v790 + 1);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0LL )
      {
        LODWORD(v790) = v790 + 1;
        goto LABEL_132;
      }
    }
  }
  else
  {
    v104 = (int *)lpMem;
    v792 = (size_t)lpMem;
    if ( (unsigned int)v790 <= (unsigned int)v7 )
    {
LABEL_127:
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v104, v91, (__int64 *)&v809);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0LL )
      {
        if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
          goto LABEL_74;
        v110 = v809;
        *v109 = 8;
        *v110 = v891;
        LODWORD(v790) = v790 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v105 = RtlUIntAdd(v91, *v104, (int *)&v933);
        LODWORD(v785) = v105;
        v1 = v105;
        if ( v105 >= 0 )
          v107 = (unsigned int)v933;
        v832 = v107;
        if ( v105 < 0 )
          break;
        LODWORD(v785) = RtlULongLongAdd(v106, v107, (__int64 *)&v792);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          break;
        v104 = (int *)v792;
        if ( v108 + 1 >= (unsigned int)v790 )
          goto LABEL_127;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_29;
LABEL_132:
  v111 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v103, &v792);
  v7 = 0LL;
  if ( v111 < 0 )
    goto LABEL_27;
  LODWORD(v785) = RtlULongLongAdd(v792, 1LL, (__int64 *)&v792);
  v1 = v785;
  if ( (v785 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v792 )
    {
      if ( lpMem == v7 )
      {
        v112 = RtlUIntAdd(v91, 2 * (int)v792, (int *)&v933);
        v113 = v831;
        v1 = v112;
        LODWORD(v785) = v112;
        if ( v112 >= 0 )
          v113 = (int)v933;
        v831 = v113;
        if ( v112 >= 0 )
        {
          LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v113, (int *)&v790 + 1);
          v1 = v785;
          if ( (v785 & 0x80000000) == 0LL )
          {
            LODWORD(v790) = v790 + 1;
            v1 = v114;
            LODWORD(v785) = v114;
          }
        }
      }
      else
      {
        v115 = (int)v7;
        v116 = (int *)lpMem;
        v792 = (size_t)lpMem;
        if ( (unsigned int)v790 <= (unsigned int)v7 )
        {
LABEL_147:
          LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v116, v91, (__int64 *)&v809);
          v1 = v785;
          if ( (v785 & 0x80000000) == 0LL )
          {
            if ( (char *)v120 + v121 + 4 <= (char *)lpMem + HIDWORD(v790) )
            {
              v122 = v809;
              *v120 = v121;
              memcpy_0(v122, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v121);
              LODWORD(v790) = v790 + 1;
            }
            else
            {
              v1 = -1073741789;
              LODWORD(v785) = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v117 = RtlUIntAdd(v91, *v116, (int *)&v933);
            LODWORD(v785) = v117;
            v1 = v117;
            if ( v117 >= 0 )
              v119 = (unsigned int)v933;
            v831 = v119;
            if ( v117 < 0 )
              break;
            LODWORD(v785) = RtlULongLongAdd(v118, v119, (__int64 *)&v792);
            v1 = v785;
            if ( (v785 & 0x80000000) != 0LL )
              break;
            v116 = (int *)v792;
            if ( ++v115 >= (unsigned int)v790 )
              goto LABEL_147;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
      LODWORD(v785) = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
  {
LABEL_29:
    v3 = v8;
    goto LABEL_30;
  }
  v858 = v838;
  if ( lpMem == v7 )
  {
    v123 = RtlUIntAdd(v91, v91, (int *)&v933);
    v124 = v830;
    v1 = v123;
    LODWORD(v785) = v123;
    if ( v123 >= 0 )
      v124 = (int)v933;
    v830 = v124;
    if ( v123 >= 0 )
    {
      LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v124, (int *)&v790 + 1);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0LL )
      {
        LODWORD(v790) = v790 + 1;
        goto LABEL_172;
      }
    }
  }
  else
  {
    v125 = (int *)lpMem;
    v792 = (size_t)lpMem;
    if ( (unsigned int)v790 <= (unsigned int)v7 )
    {
LABEL_166:
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v125, v91, (__int64 *)&v809);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0LL )
      {
        if ( v130 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
          goto LABEL_168;
        v131 = v809;
        *v130 = v91;
        *v131 = v858;
        LODWORD(v790) = v790 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v126 = RtlUIntAdd(v91, *v125, (int *)&v933);
        LODWORD(v785) = v126;
        v1 = v126;
        if ( v126 >= 0 )
          v128 = (unsigned int)v933;
        v830 = v128;
        if ( v126 < 0 )
          break;
        LODWORD(v785) = RtlULongLongAdd(v127, v128, (__int64 *)&v792);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          break;
        v125 = (int *)v792;
        if ( v129 + 1 >= (unsigned int)v790 )
          goto LABEL_166;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_29;
LABEL_172:
  v827 = v91;
  if ( lpMem != v7 )
  {
    v134 = (int *)lpMem;
    v792 = (size_t)lpMem;
    if ( (unsigned int)v790 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v135 = RtlUIntAdd(v91, *v134, (int *)&v933);
        LODWORD(v785) = v135;
        v1 = v135;
        if ( v135 >= 0 )
          v137 = (unsigned int)v933;
        v828 = v137;
        if ( v135 < 0 )
          break;
        LODWORD(v785) = RtlULongLongAdd(v136, v137, (__int64 *)&v792);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          break;
        v134 = (int *)v792;
        if ( v138 + 1 >= (unsigned int)v790 )
          goto LABEL_184;
      }
      v7 = 0LL;
      goto LABEL_188;
    }
LABEL_184:
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v134, v91, (__int64 *)&v809);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_188;
    if ( v139 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
    {
      v140 = v809;
      *v139 = v91;
      *v140 = v827;
      LODWORD(v790) = v790 + 1;
      goto LABEL_188;
    }
LABEL_168:
    v1 = -1073741789;
    LODWORD(v785) = -1073741789;
    goto LABEL_29;
  }
  v132 = RtlUIntAdd(v91, v91, (int *)&v933);
  v133 = v828;
  v1 = v132;
  LODWORD(v785) = v132;
  if ( v132 >= 0 )
    v133 = (int)v933;
  v828 = v133;
  if ( v132 >= 0 )
  {
    LODWORD(v785) = RtlUIntAdd(HIDWORD(v790), v133, (int *)&v790 + 1);
    v1 = v785;
    if ( (v785 & 0x80000000) == 0LL )
    {
      LODWORD(v790) = v790 + 1;
      goto LABEL_189;
    }
  }
LABEL_188:
  if ( v1 < 0 )
    goto LABEL_29;
LABEL_189:
  v141 = RtlUIntAdd(v91, v91, (int *)&v933);
  v143 = v811;
  v1 = v141;
  LODWORD(v785) = v141;
  if ( v141 >= 0 )
    v143 = (int)v933;
  v811 = v143;
  if ( v141 < 0 )
    goto LABEL_214;
  LODWORD(dwBytes) = v143;
  v144 = RtlUIntAdd(v142, 8, (int *)&v933);
  LODWORD(v785) = v144;
  v146 = v145;
  v1 = v144;
  if ( v144 >= 0 )
    v146 = (int)v933;
  v811 = v146;
  if ( v144 < 0 )
  {
LABEL_214:
    v7 = 0LL;
LABEL_215:
    v156 = v827;
    goto LABEL_216;
  }
  v147 = RtlUIntAdd(v145, v146, (int *)&dwBytes);
  v7 = 0LL;
  LODWORD(v785) = v147;
  v1 = v147;
  if ( v147 < 0 )
    goto LABEL_215;
  v148 = RtlUIntAdd(v91, v91, (int *)&v933);
  LODWORD(v785) = v148;
  v1 = v148;
  if ( v148 >= 0 )
    v149 = (int)v933;
  v811 = v149;
  if ( v148 < 0 )
    goto LABEL_215;
  LODWORD(v785) = RtlUIntAdd(dwBytes, v149, (int *)&dwBytes);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
    goto LABEL_215;
  v150 = RtlUIntAdd(v91, v91, (int *)&v933);
  LODWORD(v785) = v150;
  v1 = v150;
  if ( v150 >= 0 )
    v151 = (int)v933;
  v811 = v151;
  if ( v150 < 0 )
    goto LABEL_215;
  LODWORD(v785) = RtlUIntAdd(dwBytes, v151, (int *)&dwBytes);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
    goto LABEL_215;
  v152 = RtlUIntAdd(v91, v91, (int *)&v933);
  LODWORD(v785) = v152;
  v1 = v152;
  if ( v152 >= 0 )
    v153 = (int)v933;
  v811 = v153;
  if ( v152 < 0 )
    goto LABEL_215;
  LODWORD(v785) = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
    goto LABEL_215;
  v154 = RtlUIntAdd(v91, v91, (int *)&v933);
  LODWORD(v785) = v154;
  v1 = v154;
  if ( v154 >= 0 )
    v155 = (int)v933;
  v811 = v155;
  if ( v154 < 0 )
    goto LABEL_215;
  v1 = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
  LODWORD(v785) = v1;
  v156 = v827;
  if ( v1 >= 0 )
    v156 = dwBytes;
LABEL_216:
  v803 = v156;
  if ( v1 < 0 )
    goto LABEL_29;
  v157 = v7;
  v816 = v7;
  v158 = (unsigned int)v7;
  v853 = v7;
  v159 = (size_t)v7;
  v792 = (size_t)v7;
  v160 = (int)v7;
  LODWORD(v935) = (_DWORD)v7;
  v833 = v7;
  v805 = (unsigned int)v7;
  v789 = v7;
  v804 = v7;
  v837 = (unsigned int)v7;
  v883 = __rdtsc();
  v812 = 8;
  v161 = RtlUIntAdd(8u, SHIDWORD(v790), (int *)&v812);
  if ( v161 >= 0 )
  {
    v162 = (v812 + 7) & 0xFFFFFFF8;
    if ( v162 >= v812 )
    {
      v812 = (v812 + 7) & 0xFFFFFFF8;
      v163 = v162;
      v164 = GetProcessHeap();
      v165 = (char *)HeapAlloc(v164, 8u, v163);
      v7 = 0LL;
      v166 = v165;
      if ( v165 )
      {
        v933 = v165;
        *(_DWORD *)v165 = v790;
        v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, (__int64 *)&v933);
        if ( v161 >= 0 )
        {
          v168 = v933;
          *(_DWORD *)v933 = HIDWORD(v790);
          v161 = RtlULongLongAdd((unsigned __int64)v168, v167, (__int64 *)&v933);
          if ( v161 >= 0 )
          {
            *(_QWORD *)&v166[v812 - 8] = v883;
            memcpy_0(v933, lpMem, HIDWORD(v790));
            v158 = v812;
            v7 = 0LL;
            v157 = (unsigned __int8 *)v166;
            v816 = v166;
            v166 = 0LL;
          }
        }
        if ( v166 )
        {
          v169 = GetProcessHeap();
          HeapFree(v169, 0, v166);
          v7 = 0LL;
        }
      }
      else
      {
        v161 = -1073741801;
      }
    }
    else
    {
      v161 = -1073741675;
    }
  }
  v1 = v161 | 0x10000000;
  LODWORD(v785) = v1;
  if ( v1 < 0 )
    goto LABEL_502;
  v893 = (__int64 *)v7;
  v170 = v7;
  v894 = (__int64)v7;
  v912 = v7;
  v896 = (__int64)v7;
  v865 = v7;
  v892 = (SIZE_T)v7;
  pcchLength = (size_t)v7;
  if ( v157 )
  {
    v172 = v158;
    v819 = (LPVOID)v158;
    if ( v158
      && (v785 = v158 + 8LL,
          v173 = DirectUI::HAlloc((DirectUI *)v785),
          v7 = 0LL,
          dwBytes = (SIZE_T)v173,
          (v174 = v173) != 0LL) )
    {
      v175 = 0;
      v176 = 0LL;
      LOBYTE(v788) = 0;
      if ( v172 )
      {
        do
          v175 ^= v157[v176++];
        while ( v176 < v172 );
        LOBYTE(v788) = v175;
      }
      v933 = (void *)0xC81ECB17B1B54A58LL;
      v177 = -1;
      v799 = 0;
      v795 = -1;
      v178 = v157;
      v179 = v173;
      v180 = 0;
      v181 = 0;
      v182 = 0;
      v183 = v172 & 7;
      if ( (v172 & 7) != 0 )
      {
        v184 = 0;
        v185 = 56;
        do
        {
          v186 = *v178;
          if ( v184 >= 4 )
            v181 |= v186 << v185;
          else
            v182 |= v186 << (v185 - 32);
          ++v184;
          v185 -= 8;
          ++v178;
        }
        while ( v184 < v183 );
        v180 = v182 ^ 0xB17A307A;
        v187 = v181 ^ 0x42F6B18D;
        v799 = v182 ^ 0xB17A307A;
        v188 = 0;
        v795 = v181 ^ 0x42F6B18D;
        if ( (v172 & 7) != 0 )
        {
          do
          {
            if ( v188 >= 4 )
            {
              v187 = __ROL4__(v187, 8);
              *v179 = v187;
            }
            else
            {
              v180 = __ROL4__(v180, 8);
              *v179 = v180;
            }
            ++v188;
            ++v179;
          }
          while ( v188 < v183 );
          v180 = v799;
          v187 = v795;
        }
        v189 = v183 - 4;
        if ( v189 <= 0 )
        {
          v177 = 0;
          v795 = 0;
          if ( v189 < 0 )
          {
            v180 = v180 >> (-8 * v189) << (-8 * v189);
            v799 = v180;
          }
        }
        else
        {
          v177 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
          v795 = v177;
        }
      }
      v190 = v172 >> 3;
      if ( v172 >> 3 )
      {
        v191 = v179 + 7;
        v192 = WORD2(v933);
        v193 = v178 + 2;
        v194 = HIWORD(HIDWORD(v933));
        do
        {
          v195 = *(v193 - 1) | (*(v193 - 2) << 8);
          v196 = v193[2] << 8;
          v197 = *v193;
          v193 += 8;
          v198 = *(v193 - 7) | ((v197 | (v195 << 8)) << 8);
          v199 = *(v193 - 3) | ((*(v193 - 4) | ((*(v193 - 5) | v196) << 8)) << 8);
          v200 = v199 ^ v177;
          v201 = HIDWORD(v933) ^ v180 ^ v198 ^ (v200 - 19032);
          v202 = (__ROR4__(v201, 7) + WORD1(v933) * __ROR4__(v180 ^ v198 ^ (v200 - 19032), 15)) ^ v200;
          v203 = (v192 * __ROR4__(v202 - 1313519016, 9) - __ROR4__(v202, 10)) ^ v201;
          v204 = (__ROL4__(v203, 5) + v194 * __ROL4__(v203 ^ v192, 4)) ^ v202;
          v205 = (HIDWORD(v933) - (v204 ^ 0xB1B54A58)) ^ v203;
          v206 = (WORD1(v933) * (v205 - 19032) - (v205 >> 6)) ^ v204;
          v207 = (19032 * (v192 ^ __ROR4__(v206, 15))) ^ v205;
          v208 = (v192 * (v194 + __ROR4__(~v207, 3))) ^ v206;
          v209 = (v208 - HIDWORD(v933) - 19032) ^ v207;
          v210 = (WORD1(v933) * (v209 ^ v194)) ^ __ROR4__(v209, 10) ^ v208;
          v211 = __ROR4__(v210, 3) ^ (v192 * __ROL4__(v210 ^ 0x4A58, 6)) ^ v209;
          v212 = (19032 * (__ROR4__(v211, 15) - v194)) ^ v210;
          v213 = (v212 >> 15) ^ (19032 * __ROL4__(v212 - v192, 3)) ^ (v212 >> 1) ^ (19032 * (v212 ^ v194)) ^ v211;
          v214 = (WORD1(v933) * (v213 - v192) - (v213 >> 13)) ^ v212;
          v215 = __ROR4__(v214, 11) ^ (v192 * __ROR4__(-1313519016 - v214, 9)) ^ v213;
          v216 = (v215 - v194 + 1313519016) ^ v214;
          v217 = (19032 * (v216 ^ WORD1(v933)) - __ROR4__(v216, 7)) ^ v215;
          v218 = (WORD1(v933) * __ROL4__(v217 ^ v194, 4) - __ROR4__(v217, 16)) ^ v216;
          v219 = (__ROR4__(v218, 4) + v192 * __ROR4__(-1313519016 - v218, 10)) ^ v217;
          v220 = __ROR4__(v219, 9) ^ (v194 * __ROR4__(v219 + 1313519016, 4)) ^ v218;
          v221 = (19032 * __ROL4__(HIDWORD(v933) ^ v220, 8) - __ROL4__(v220, 2)) ^ v219;
          v222 = (WORD1(v933) * __ROR4__(HIDWORD(v933) - v221, 11) - __ROR4__(v221, 12)) ^ v220;
          v223 = v181 ^ HIDWORD(v933);
          v224 = (v222 >> 8) ^ (v192 * (v222 ^ WORD1(v933))) ^ v221;
          v181 = v199;
          v799 = v182 ^ v224;
          v795 = v224 ^ v222 ^ v223 ^ 0xB1B54A58;
          v182 = v198;
          *(v191 - 4) = v799;
          v799 = __ROR4__(v799, 8);
          *v191 = v795;
          v191 += 8;
          v795 = __ROR4__(v795, 8);
          *(v191 - 13) = v799;
          v799 = __ROR4__(v799, 8);
          *(v191 - 9) = v795;
          v795 = __ROR4__(v795, 8);
          *(v191 - 14) = v799;
          v799 = __ROR4__(v799, 8);
          *(v191 - 10) = v795;
          v795 = __ROR4__(v795, 8);
          *(v191 - 15) = v799;
          *(v191 - 11) = v795;
          v180 = __ROR4__(v799, 8);
          v177 = __ROR4__(v795, 8);
          v799 = v180;
          v795 = v177;
          --v190;
        }
        while ( v190 );
        v175 = v788;
        v170 = (_QWORD *)pcchLength;
        v172 = (unsigned __int64)v819;
        v174 = (char *)dwBytes;
      }
      *(_QWORD *)&v174[v172] = v175;
      v225 = v785;
      v892 = v785;
      v865 = v174;
      v893 = &qword_180554650;
      v894 = 8LL;
      v912 = (unsigned __int8 *)&unk_180554660;
      v896 = 160LL;
      v226 = GetProcessHeap();
      v227 = HeapAlloc(v226, 8u, 0x30uLL);
      v7 = 0LL;
      v228 = v227;
      if ( v227 )
      {
        *v227 = v785;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, v225);
        v7 = 0LL;
        if ( !v230 )
          goto LABEL_258;
        *((_QWORD *)v228 + 1) = v230;
        memcpy_0(v230, v174, v225);
        v228[4] = 160;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v232 )
          goto LABEL_258;
        *((_QWORD *)v228 + 3) = v232;
        *v232 = unk_180554660;
        v232[1] = *((_OWORD *)&unk_180554660 + 1);
        v232[2] = *((_OWORD *)&unk_180554660 + 2);
        v232[3] = *((_OWORD *)&unk_180554660 + 3);
        v232[4] = *((_OWORD *)&unk_180554660 + 4);
        v232[5] = *((_OWORD *)&unk_180554660 + 5);
        v232[6] = *((_OWORD *)&unk_180554660 + 6);
        v232[7] = *((_OWORD *)&unk_180554660 + 7);
        v232[8] = *((_OWORD *)&unk_180554660 + 8);
        v232[9] = *((_OWORD *)&unk_180554660 + 9);
        v228[8] = 8;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 8uLL);
        v7 = 0LL;
        if ( v234 )
        {
          *((_QWORD *)v228 + 5) = v234;
          v170 = v228;
          *v234 = qword_180554650;
          v171 = 0;
          v228 = 0LL;
        }
        else
        {
LABEL_258:
          v171 = -1073741801;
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
          v7 = 0LL;
        }
      }
      else
      {
        v171 = -1073741801;
      }
      v160 = v935;
      v159 = v792;
      if ( v171 >= 0 )
      {
        v853 = v170;
        v170 = 0LL;
      }
    }
    else
    {
      v171 = -1073741823;
    }
    v242 = v865;
    if ( v865 )
    {
      v243 = GetProcessHeap();
      HeapFree(v243, 0, v242);
      v7 = 0LL;
      v865 = 0LL;
    }
    if ( v170 )
    {
      v244 = (void *)v170[1];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v170[1] = 0LL;
      }
      v246 = (void *)v170[3];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v170[3] = 0LL;
      }
      v248 = (void *)v170[5];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v170[5] = 0LL;
      }
      v250 = GetProcessHeap();
      HeapFree(v250, 0, v170);
      v7 = 0LL;
    }
  }
  else
  {
    v171 = -1073741811;
  }
  v1 = v171 | 0x10000000;
  LODWORD(v785) = v1;
  if ( v1 < 0 )
    goto LABEL_502;
  v251 = (const void **)v853;
  LODWORD(dwBytes) = 4;
  v252 = RtlUIntAdd(4u, *(_DWORD *)v853, (int *)&dwBytes);
  if ( v252 < 0
    || (v252 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 4), (int *)&dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v252 < 0) )
  {
    v253 = v826;
  }
  else
  {
    v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v251 + 8), (int *)&dwBytes);
    v253 = v826;
    if ( v252 >= 0 )
      v253 = dwBytes;
    v826 = v253;
  }
  if ( v252 >= 0 )
  {
    v254 = v253;
    v255 = GetProcessHeap();
    v256 = HeapAlloc(v255, 8u, v254);
    v7 = 0LL;
    v257 = v256;
    if ( v256 )
    {
      *v256 = *(_DWORD *)v251;
      v933 = v256;
      v252 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (__int64 *)&v933);
      if ( v252 >= 0 )
      {
        memcpy_0(v933, v251[1], *(unsigned int *)v251);
        v258 = RtlULongLongAdd((unsigned __int64)v933, *(unsigned int *)v251, (__int64 *)&v933);
        v7 = 0LL;
        v252 = v258;
        if ( v258 >= 0 )
        {
          v259 = v933;
          *(_DWORD *)v933 = *((_DWORD *)v251 + 4);
          v252 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&v933);
          if ( v252 >= 0 )
          {
            memcpy_0(v933, v251[3], *((unsigned int *)v251 + 4));
            v260 = RtlULongLongAdd((unsigned __int64)v933, *((unsigned int *)v251 + 4), (__int64 *)&v933);
            v7 = 0LL;
            v252 = v260;
            if ( v260 >= 0 )
            {
              v261 = v933;
              *(_DWORD *)v933 = *((_DWORD *)v251 + 8);
              v252 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (__int64 *)&v933);
              if ( v252 >= 0 )
              {
                memcpy_0(v933, v251[5], *((unsigned int *)v251 + 8));
                v262 = RtlULongLongAdd((unsigned __int64)v933, *((unsigned int *)v251 + 8), (__int64 *)&v933);
                v7 = 0LL;
                v252 = v262;
                if ( v262 >= 0 )
                {
                  v160 = v826;
                  v159 = (size_t)v257;
                  v792 = (size_t)v257;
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
        v7 = 0LL;
      }
    }
    else
    {
      v252 = -1073741801;
    }
  }
  v1 = v252 | 0x10000000;
  LODWORD(v785) = v1;
  if ( v1 < 0 )
    goto LABEL_502;
  v264 = (int)v7;
  v897 = v7;
  v862 = (int)v7;
  v861 = (int)v7;
  v898 = v7;
  v834 = 8;
  v265 = RtlUIntAdd(8u, v803, (int *)&v834);
  v1 = v265 | 0x10000000;
  LODWORD(v785) = v265 | 0x10000000;
  if ( v265 >= 0 )
  {
    v267 = (v834 + 7) & 0xFFFFFFF8;
    if ( v267 >= v834 )
    {
      v847 = (v834 + 7) & 0xFFFFFFF8;
      v268 = RtlUIntAdd(v267, v266, (int *)&v847);
      v269 = v848;
      v1 = v268;
      LODWORD(v785) = v268;
      if ( v268 >= 0 )
        v269 = v847;
      v848 = v269;
    }
    else
    {
      v1 = -1073741675;
      LODWORD(v785) = -1073741675;
    }
    if ( v1 < 0 )
      goto LABEL_502;
    if ( lpMem == v7 || (unsigned int)v790 <= 1 )
      goto LABEL_313;
    v270 = (unsigned int *)lpMem;
    v933 = lpMem;
    do
    {
      v271 = *v270;
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&v933);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0LL )
        goto LABEL_323;
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v933, v271, (__int64 *)&v933);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0LL )
        goto LABEL_323;
      v270 = (unsigned int *)v933;
    }
    while ( v272 == -1 );
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v933, 4LL, (__int64 *)&v933);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
    {
LABEL_323:
      v7 = 0LL;
      goto LABEL_324;
    }
    v274 = (unsigned __int8 *)v933;
    v861 = v273;
    if ( !v273 )
      v274 = 0LL;
    v7 = 0LL;
    v897 = v274;
LABEL_324:
    if ( v1 < 0 )
      goto LABEL_502;
    if ( (unsigned int)v790 <= 2 )
    {
LABEL_313:
      v1 = -1073741811;
      LODWORD(v785) = -1073741811;
    }
    else
    {
      v275 = (unsigned int *)lpMem;
      v933 = lpMem;
      do
      {
        v276 = *v275;
        LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v275, 4LL, (__int64 *)&v933);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          goto LABEL_334;
        LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v933, v276, (__int64 *)&v933);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0LL )
          goto LABEL_334;
        v275 = (unsigned int *)v933;
      }
      while ( (unsigned int)(v278 + 1) < 2 );
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v933, 4LL, (__int64 *)&v933);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0LL )
      {
LABEL_334:
        v7 = 0LL;
        goto LABEL_335;
      }
      v280 = (unsigned __int8 *)v933;
      v281 = v279 == 0;
      v264 = v279;
      v7 = 0LL;
      if ( v281 )
        v280 = 0LL;
      v862 = v264;
      v898 = v280;
LABEL_335:
      if ( v1 < 0 )
        goto LABEL_502;
      LODWORD(dwBytes) = 4;
      LODWORD(v785) = RtlUIntAdd(4u, v277, (int *)&dwBytes);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0LL
        || (LODWORD(v785) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1 = v785, (v785 & 0x80000000) != 0LL)
        || (LODWORD(v785) = RtlUIntAdd(dwBytes, v282, (int *)&dwBytes), v1 = v785, (v785 & 0x80000000) != 0LL)
        || (LODWORD(v785) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1 = v785, (v785 & 0x80000000) != 0LL) )
      {
        v283 = v849;
      }
      else
      {
        v1 = RtlUIntAdd(dwBytes, v264, (int *)&dwBytes);
        LODWORD(v785) = v1;
        v283 = v849;
        if ( v1 >= 0 )
          v283 = dwBytes;
        v849 = v283;
      }
      if ( v1 < 0 )
        goto LABEL_502;
      if ( v283 > 0x400000 )
      {
        v1 = -2147418113;
LABEL_501:
        LODWORD(v785) = v1;
        goto LABEL_502;
      }
      v805 = v283;
    }
  }
  if ( v1 < 0 )
    goto LABEL_502;
  v284 = v805;
  v285 = GetProcessHeap();
  v286 = (unsigned int *)HeapAlloc(v285, 8u, v284);
  v7 = 0LL;
  if ( v286 )
  {
    v287 = v286;
    v833 = v286;
    v1 = 0x10000000;
  }
  else
  {
    v287 = (unsigned int *)v833;
    v1 = -805306345;
  }
  LODWORD(v785) = v1;
  if ( v1 < 0 )
    goto LABEL_502;
  if ( !v159 || !v287 )
  {
    v1 = -2147024809;
    goto LABEL_501;
  }
  v924 = v805;
  v922[0] = v159;
  v923 = v160;
  v922[1] = v287;
  v925 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v922);
      v289 = v805;
      v1 = v291 | 0x10000000;
      if ( v291 >= 0 )
        v289 = v924;
      v805 = v289;
      goto LABEL_365;
    }
  }
  LastError = GetLastError();
  LODWORD(v785) = LastError;
  v1 = LastError;
  if ( LastError > 0 )
  {
    v1 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(v785) = v1;
  }
  v289 = v805;
  if ( v1 >= 0 )
  {
    v1 = -2147467259;
LABEL_365:
    LODWORD(v785) = v1;
  }
  v7 = 0LL;
  if ( v1 != -805306333 )
  {
    if ( v1 < 0 )
      goto LABEL_502;
    v819 = 0LL;
    LODWORD(v785) = 0;
    v933 = v287;
    if ( v289 >= 4 )
    {
      v295 = *v287;
      v292 = RtlULongLongAdd((unsigned __int64)v287, 4LL, (__int64 *)&v933);
      if ( v292 < 0 )
        goto LABEL_371;
      v292 = RtlUIntAdd(0, 4, (int *)&v785);
      if ( v292 < 0 )
        goto LABEL_371;
      if ( v296 - (int)v785 >= (unsigned int)v295 )
      {
        v297 = v933;
        v292 = RtlULongLongAdd((unsigned __int64)v933, (unsigned int)v295, (__int64 *)&v933);
        if ( v292 < 0 )
          goto LABEL_371;
        v292 = RtlUIntAdd(v785, v295, (int *)&v785);
        if ( v292 < 0 )
          goto LABEL_371;
        if ( (unsigned int)(v298 - v785) >= 4 )
        {
          v299 = *(unsigned int *)v933;
          v292 = RtlULongLongAdd((unsigned __int64)v933, 4LL, (__int64 *)&v933);
          if ( v292 < 0 )
            goto LABEL_371;
          v292 = RtlUIntAdd(v785, 4, (int *)&v785);
          if ( v292 < 0 )
            goto LABEL_371;
          if ( v300 - (int)v785 >= (unsigned int)v299 )
          {
            v301 = v933;
            v292 = RtlULongLongAdd((unsigned __int64)v933, (unsigned int)v299, (__int64 *)&v933);
            if ( v292 < 0 )
              goto LABEL_371;
            v292 = RtlUIntAdd(v785, v299, (int *)&v785);
            if ( v292 < 0 )
              goto LABEL_371;
            if ( (unsigned int)(v302 - v785) >= 4 )
            {
              v303 = *(unsigned int *)v933;
              v292 = RtlULongLongAdd((unsigned __int64)v933, 4LL, (__int64 *)&v933);
              if ( v292 < 0 )
                goto LABEL_371;
              v292 = RtlUIntAdd(v785, v304, (int *)&v785);
              if ( v292 < 0 )
                goto LABEL_371;
              if ( v305 - (int)v785 >= (unsigned int)v303 )
              {
                v292 = RtlUIntAdd(v785, v303, (int *)&v785);
                if ( v292 < 0 )
                  goto LABEL_371;
                if ( v306 == (_DWORD)v785 && (unsigned int)(v295 + v303 + v299) + 12LL == v306 )
                {
                  v307 = GetProcessHeap();
                  v308 = HeapAlloc(v307, 8u, 0x30uLL);
                  v7 = 0LL;
                  v309 = v308;
                  if ( !v308 )
                  {
                    v292 = -1073741801;
LABEL_417:
                    v293 = v819;
                    v324 = 0LL;
                    if ( v292 < 0 )
                    {
                      v324 = v819;
                      v293 = 0LL;
                    }
                    v789 = v293;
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
                      v293 = v789;
                      v7 = 0LL;
                    }
LABEL_372:
                    v1 = v292 | 0x10000000;
                    LODWORD(v785) = v1;
                    if ( v1 < 0 )
                      goto LABEL_502;
                    v884 = (size_t)v7;
                    v294 = (DirectUI *)v7;
                    v839 = (DirectUI *)v7;
                    if ( !v293
                      || (v332 = (unsigned __int8 *)*((_QWORD *)v293 + 1), (v814 = v332) == 0LL)
                      || *v293 == (_DWORD)v7 )
                    {
                      v1 = -805306355;
                      goto LABEL_501;
                    }
                    v333 = (unsigned int)*v293;
                    v803 = (int)v7;
                    if ( !v333 )
                      goto LABEL_463;
                    v334 = v333 - 8;
                    pcchLength = v334;
                    v335 = DirectUI::HAlloc((DirectUI *)v334);
                    v7 = 0LL;
                    v819 = v335;
                    v337 = (DirectUI *)v335;
                    if ( !v335 )
                    {
                      v294 = v839;
                      goto LABEL_463;
                    }
                    LOBYTE(v336) = 0;
                    LOBYTE(v788) = 0;
                    v935 = 0x7F1137FAB69605ELL;
                    v338 = v332;
                    v339 = v335;
                    v340 = v334 & 7;
                    if ( (v334 & 7) != 0 )
                    {
                      v793 = -1;
                      v797 = 0;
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
                      v797 = v342 ^ 0x92F65A5;
                      v348 = 0;
                      v793 = v341 ^ 0x699A899C;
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
                        v346 = v797;
                        v347 = v793;
                      }
                      v349 = v340 - 4;
                      if ( v340 - 4 > 0 )
                      {
                        v350 = v347 >> (8 * (4 - v349)) << (8 * (4 - v349));
                        v793 = v350;
                        goto LABEL_449;
                      }
                      v793 = 0;
                      v350 = 0;
                      if ( v349 >= 0 )
                      {
LABEL_449:
                        v351 = v334 >> 3;
                        if ( v334 >> 3 )
                        {
                          v352 = HIDWORD(v935);
                          v353 = v339 + 7;
                          v354 = v338 + 2;
                          LODWORD(dwBytes) = HIWORD(HIDWORD(v935));
                          v336 = (void *)(HIDWORD(v935) ^ 0xAB69605E);
                          LODWORD(v933) = WORD1(v935);
                          LODWORD(v785) = WORD2(v935);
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
                            v362 = (__ROL4__(v361, 10) + v785 * __ROL4__(v361 + 1419157410, 5)) ^ v359;
                            v363 = (WORD1(v935) * __ROR4__(v352 + v362, 9) - __ROL4__(v362, 2)) ^ v361;
                            v364 = (24670 * (v363 - v785) - (v363 >> 13)) ^ v362;
                            v365 = (dwBytes * __ROL4__(v364 ^ WORD1(v935), 6) - __ROL4__(v364, 2)) ^ v363;
                            v366 = (v352 - (v365 ^ 0xAB69605E)) ^ v364;
                            v367 = ((_DWORD)v933 * (v366 ^ v785)) ^ __ROR4__(v366, 6) ^ v365;
                            v368 = (__ROL4__(v367, 2) + 24670 * __ROR4__(v352 + v367, 15)) ^ v366;
                            v369 = (dwBytes * __ROR4__(v368 + 1419157410, 14) - __ROL4__(v368, 8)) ^ v367;
                            v370 = __ROR4__(v369, 10) ^ (v785 * __ROR4__(v369 ^ 0xAB69605E, 12)) ^ v368;
                            v371 = v369 ^ (v370 >> 10) ^ (WORD1(v935) * (v370 ^ dwBytes));
                            v372 = (dwBytes * (__ROR4__(~v371, 5) + 24670)) ^ v370;
                            v373 = v371 ^ (v372 - dwBytes) ^ 0xAB69605E;
                            v374 = ((v373 >> 2) + v785 * __ROL4__(v373 ^ dwBytes, 2)) ^ v372;
                            v375 = (__ROL4__(v374, 7) + WORD1(v935) * __ROR4__(v374 - v352, 6)) ^ v373;
                            v376 = (24670 * (v375 ^ v785) + __ROR4__(v375, 9)) ^ v374;
                            v377 = (__ROL4__(v376, 7) + dwBytes * __ROL4__(v376 ^ WORD1(v935), 5)) ^ v375;
                            v378 = v377 ^ (unsigned int)v336 ^ v376;
                            v379 = (v785 * (__ROR4__(v378, 3) - WORD1(v935))) ^ v377;
                            v380 = (24670 * __ROR4__(v379 - v352, 1) - __ROR4__(v379, 6)) ^ v378;
                            v381 = (__ROL4__(v380, 14) + dwBytes * __ROL4__(v380 - 1419157410, 3)) ^ v379;
                            v382 = (v785 * __ROL4__(v381 - 1419157410, 15) - __ROR4__(v381, 14)) ^ v380;
                            v383 = (v382 >> 3) ^ (WORD1(v935) * (v382 ^ 0x605E)) ^ v381;
                            v793 = v341 ^ v383;
                            v341 = v360;
                            v384 = v342 ^ __ROL4__(v383, 2) ^ (24670 * __ROL4__(v383 ^ v352, 4));
                            v342 = v358;
                            v797 = v384 ^ v382;
                            *(v353 - 4) = v384 ^ v382;
                            v797 = __ROR4__(v797, 8);
                            *v353 = v793;
                            v353 += 8;
                            v793 = __ROR4__(v793, 8);
                            *(v353 - 13) = v797;
                            v797 = __ROR4__(v797, 8);
                            *(v353 - 9) = v793;
                            v793 = __ROR4__(v793, 8);
                            *(v353 - 14) = v797;
                            v797 = __ROR4__(v797, 8);
                            *(v353 - 10) = v793;
                            v793 = __ROR4__(v793, 8);
                            *(v353 - 15) = v797;
                            *(v353 - 11) = v793;
                            v346 = __ROR4__(v797, 8);
                            v350 = __ROR4__(v793, 8);
                            v797 = v346;
                            v793 = v350;
                            --v351;
                          }
                          while ( v351 );
                          LOBYTE(v336) = v788;
                          v334 = pcchLength;
                          v337 = (DirectUI *)v819;
                          v332 = (unsigned __int8 *)v814;
                        }
                        v7 = 0LL;
                        for ( i = 0LL; i < v334; ++i )
                          LOBYTE(v336) = *((_BYTE *)v337 + i) ^ (unsigned __int8)v336;
                        if ( (unsigned __int8)v336 == *(_QWORD *)&v332[v334] )
                        {
                          v294 = v337;
                          v884 = v334;
                          v386 = v803;
                          v337 = 0LL;
                          v839 = v294;
                        }
                        else
                        {
                          v294 = v839;
                          v386 = -1073425151;
                        }
                        if ( v337 )
                        {
                          DirectUI::HFree(v337, v336);
                          v294 = v839;
                          v7 = 0LL;
                        }
                        if ( v386 >= 0 )
                        {
                          v387 = v884;
                          v388 = (int *)v294;
                          v804 = v294;
                          v1 = 0x10000000;
                          v294 = 0LL;
                          v837 = v884;
                          v839 = 0LL;
                          goto LABEL_464;
                        }
LABEL_463:
                        v387 = v837;
                        v1 = -805306367;
                        v388 = (int *)v804;
LABEL_464:
                        LODWORD(v785) = v1;
                        if ( v294 )
                        {
                          v389 = GetProcessHeap();
                          HeapFree(v389, 0, v294);
                          v387 = v837;
                          v7 = 0LL;
                          v839 = 0LL;
                        }
                        if ( v1 < 0 )
                          goto LABEL_502;
                        LODWORD(dwBytes) = (_DWORD)v7;
                        v933 = v388;
                        if ( v387 >= 4 )
                        {
                          v390 = *v388;
                          v391 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&v933);
                          if ( v391 < 0 )
                            goto LABEL_500;
                          v391 = RtlUIntAdd(0, v392, (int *)&dwBytes);
                          if ( v391 < 0 )
                            goto LABEL_500;
                          if ( v393 - (int)dwBytes >= v394 )
                          {
                            v395 = *(unsigned int *)v933;
                            v391 = RtlULongLongAdd((unsigned __int64)v933, v394, (__int64 *)&v933);
                            if ( v391 < 0 )
                              goto LABEL_500;
                            v391 = RtlUIntAdd(dwBytes, v396, (int *)&dwBytes);
                            if ( v391 < 0 )
                              goto LABEL_500;
                            if ( v397 - (int)dwBytes >= (unsigned int)v395 )
                            {
                              v391 = RtlUIntAdd(dwBytes, v395, (int *)&dwBytes);
                              if ( v391 < 0 )
                                goto LABEL_500;
                              v400 = v933;
                              if ( (char *)v388 + v398 >= (char *)v933 + v395
                                && (unsigned __int64)v388 + v398 - v395 - (_QWORD)v933 < 8 )
                              {
                                v401 = v399;
                                v391 = (int)v399;
                                v402 = (unsigned int)v399;
                                if ( !v933 )
                                  goto LABEL_489;
                                v391 = RtlULongLongAdd((unsigned __int64)v933, (unsigned int)v395, (__int64 *)&v814);
                                if ( v391 < 0 )
                                  goto LABEL_497;
                                v404 = v814;
                                if ( v400 < v814 )
                                {
                                  do
                                  {
                                    v391 = RtlULongLongAdd(v403, 4LL, (__int64 *)&v814);
                                    if ( v391 < 0 )
                                      goto LABEL_500;
                                    if ( (unsigned __int64)v814 > v406 )
                                      goto LABEL_492;
                                    v407 = RtlUIntAdd(4u, *v405, (int *)&v933);
                                    v391 = v407;
                                    if ( v407 >= 0 )
                                      v409 = (unsigned int)v933;
                                    v863 = v409;
                                    if ( v407 < 0 )
                                      goto LABEL_500;
                                    v391 = RtlULongLongAdd(v408, v409, (__int64 *)&pcchLength);
                                    if ( v391 < 0 )
                                      goto LABEL_500;
                                    v403 = pcchLength;
                                    if ( pcchLength > (unsigned __int64)v404 )
                                      goto LABEL_492;
                                    ++v402;
                                  }
                                  while ( pcchLength < (unsigned __int64)v404 );
                                }
                                if ( (void *)v403 == v404 )
                                {
LABEL_489:
                                  if ( (_DWORD)v395 )
                                  {
                                    v410 = GetProcessHeap();
                                    v401 = HeapAlloc(v410, 8u, v395);
                                    if ( !v401 )
                                    {
                                      v391 = -1073741801;
                                      goto LABEL_497;
                                    }
                                    v391 = 0;
                                  }
                                  if ( v400 )
                                    memcpy_0(v401, v400, v395);
                                  v818 = v401;
                                  v817 = __PAIR64__(v395, v402);
LABEL_497:
                                  if ( v391 < 0 || v390 == (_DWORD)v817 )
                                    goto LABEL_500;
                                  goto LABEL_499;
                                }
LABEL_492:
                                v391 = -1073741811;
LABEL_500:
                                v1 = v391 | 0x10000000;
                                v7 = 0LL;
                                goto LABEL_501;
                              }
                            }
                          }
                        }
LABEL_499:
                        v391 = -1073741762;
                        goto LABEL_500;
                      }
                      v346 = v346 >> (-8 * v349) << (-8 * v349);
                    }
                    else
                    {
                      v346 = 0;
                      v342 = 0;
                      v793 = 0;
                      v341 = -1;
                      v350 = 0;
                    }
                    v797 = v346;
                    goto LABEL_449;
                  }
                  if ( v297 )
                  {
                    *(_DWORD *)v308 = v295;
                    v310 = GetProcessHeap();
                    v311 = HeapAlloc(v310, 8u, v295);
                    v7 = 0LL;
                    if ( !v311 )
                    {
LABEL_397:
                      v292 = -1073741801;
                      goto LABEL_409;
                    }
                    v309[1] = v311;
                    memcpy_0(v311, v297, v295);
                    v7 = 0LL;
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
                    v7 = 0LL;
                    if ( !v313 )
                      goto LABEL_397;
                    v309[3] = v313;
                    memcpy_0(v313, v301, v299);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v309 + 4) = 0;
                    v309[3] = 0LL;
                  }
                  v314 = v933;
                  if ( v933 )
                  {
                    *((_DWORD *)v309 + 8) = v303;
                    v315 = GetProcessHeap();
                    v316 = HeapAlloc(v315, 8u, v303);
                    v7 = 0LL;
                    if ( !v316 )
                      goto LABEL_397;
                    v309[5] = v316;
                    memcpy_0(v316, v314, v303);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v309 + 8) = 0;
                    v309[5] = 0LL;
                  }
                  v819 = v309;
                  v292 = 0;
                  v309 = 0LL;
LABEL_409:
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
                    v7 = 0LL;
                  }
                  goto LABEL_417;
                }
              }
            }
          }
        }
      }
    }
    v292 = -1073741762;
LABEL_371:
    v293 = v789;
    goto LABEL_372;
  }
  v1 = -2147024774;
  LODWORD(v785) = -2147024774;
LABEL_502:
  v411 = v816;
  if ( v816 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v7 = 0LL;
  }
  v413 = v853;
  if ( v853 )
  {
    v414 = (void *)*((_QWORD *)v853 + 1);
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
    v853 = 0LL;
  }
  v421 = (void *)v792;
  if ( v792 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v7 = 0LL;
  }
  v423 = v833;
  if ( v833 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v7 = 0LL;
  }
  v425 = v789;
  if ( v789 )
  {
    v426 = (void *)*((_QWORD *)v789 + 1);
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
    v7 = 0LL;
  }
  v433 = v804;
  if ( v804 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_530;
  if ( !(_DWORD)v817 )
  {
LABEL_528:
    v1 = -1073425151;
    goto LABEL_529;
  }
  if ( v818 == v7 || (unsigned int)v817 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
    LODWORD(v785) = -1073741811;
  }
  else
  {
    v816 = v818;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v818, 4LL, (__int64 *)&v816);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
    {
      v435 = v864;
      v436 = v901;
    }
    else
    {
      v436 = (int *)v816;
      v864 = v435;
      if ( !v435 )
        v436 = (int *)v7;
      v901 = v436;
    }
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_530;
    if ( v435 != 4 )
    {
LABEL_541:
      v1 = -1073741789;
      goto LABEL_529;
    }
    v820 = *v436;
  }
  if ( v1 < 0 )
    goto LABEL_530;
  v1 = v820;
  if ( v820 == -805306333 )
    v1 = -2147024774;
  LODWORD(v785) = v1;
  v820 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
  {
LABEL_530:
    v3 = v787;
    v4 = j;
    goto LABEL_30;
  }
  if ( (_DWORD)v817 != 6 )
    goto LABEL_528;
  if ( v818 == v7 )
  {
    v1 = -1073741811;
    LODWORD(v785) = -1073741811;
    goto LABEL_564;
  }
  v437 = v818;
  v789 = v818;
  do
  {
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
    {
      v7 = 0LL;
      goto LABEL_560;
    }
    v439 = RtlULongLongAdd((unsigned __int64)v789, v438, (__int64 *)&v789);
    v7 = 0LL;
    LODWORD(v785) = v439;
    v1 = v439;
    if ( v439 < 0 )
      goto LABEL_560;
    v437 = v789;
  }
  while ( v440 == -1 );
  LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
  {
LABEL_560:
    v441 = v866;
    v442 = v902;
    goto LABEL_561;
  }
  v442 = v789;
  v866 = v441;
  if ( !v441 )
    v442 = v7;
  v902 = v442;
LABEL_561:
  if ( v1 < 0 )
    goto LABEL_530;
  if ( v441 != 8 )
    goto LABEL_541;
  v907 = *v442;
LABEL_564:
  if ( v1 < 0 )
    goto LABEL_530;
  if ( v818 == v7 )
  {
    v1 = -1073741811;
    LODWORD(v785) = -1073741811;
    goto LABEL_580;
  }
  v443 = v818;
  v789 = v818;
  while ( 2 )
  {
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v443, 4LL, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
    {
      v7 = 0LL;
      goto LABEL_576;
    }
    v445 = RtlULongLongAdd((unsigned __int64)v789, v444, (__int64 *)&v789);
    v7 = 0LL;
    LODWORD(v785) = v445;
    v1 = v445;
    if ( v445 < 0 )
      goto LABEL_576;
    v443 = v789;
    if ( (unsigned int)(v446 + 1) < 2 )
      continue;
    break;
  }
  LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
  {
LABEL_576:
    v447 = v867;
    v448 = v903;
    goto LABEL_577;
  }
  v448 = v789;
  v867 = v447;
  if ( !v447 )
    v448 = v7;
  v903 = v448;
LABEL_577:
  if ( v1 < 0 )
    goto LABEL_530;
  if ( v447 != 4 )
    goto LABEL_541;
  v874 = *v448;
LABEL_580:
  if ( v1 < 0 )
    goto LABEL_530;
  if ( v818 == v7 )
  {
    v1 = -1073741811;
    goto LABEL_529;
  }
  v449 = v818;
  v789 = v818;
  while ( 1 )
  {
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      break;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, v450, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      break;
    v449 = v789;
    if ( (unsigned int)(v451 + 1) >= 3 )
    {
      LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0LL )
      {
        v453 = v789;
        v869 = v452;
        if ( !v452 )
          v453 = 0LL;
        v904 = v453;
      }
      break;
    }
  }
  if ( v1 < 0 )
    goto LABEL_605;
  v454 = (unsigned int *)v818;
  v789 = v818;
  do
  {
    v455 = *v454;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_600;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, v455, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_600;
    v454 = (unsigned int *)v789;
  }
  while ( (unsigned int)(v456 + 1) < 4 );
  LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
  {
LABEL_600:
    v457 = v871;
    v458 = v905;
    goto LABEL_601;
  }
  v458 = (unsigned int *)v789;
  v871 = v457;
  if ( !v457 )
    v458 = 0LL;
  v905 = v458;
LABEL_601:
  if ( v1 < 0 )
  {
    v459 = v872;
  }
  else
  {
    if ( v457 != 4 )
      goto LABEL_603;
    v459 = *v458;
    v872 = *v458;
  }
  if ( v1 < 0 )
    goto LABEL_605;
  v460 = (unsigned int *)v818;
  v789 = v818;
  do
  {
    v461 = *v460;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_617;
    LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, v461, (__int64 *)&v789);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0LL )
      goto LABEL_617;
    v460 = (unsigned int *)v789;
  }
  while ( (unsigned int)(v464 + 1) < 5 );
  LODWORD(v785) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0LL )
  {
LABEL_617:
    v465 = v873;
    v466 = v906;
    goto LABEL_618;
  }
  v466 = v789;
  v873 = v465;
  if ( !v465 )
    v466 = 0LL;
  v906 = v466;
LABEL_618:
  if ( v1 < 0 )
  {
    v467 = v850;
LABEL_622:
    if ( v1 < 0 )
      goto LABEL_605;
    if ( v886 != v907 )
    {
      v1 = -1073425151;
      goto LABEL_604;
    }
    v845 = v874;
    v842 = v459;
    v838 = v467;
    if ( v459 > 4 || v462 > 4 )
    {
      v1 = -2147024774;
      LODWORD(v785) = -2147024774;
      goto LABEL_605;
    }
    memcpy_0(v882, v463, v462);
    v7 = 0LL;
    if ( v820 )
      v1 = v820;
LABEL_529:
    LODWORD(v785) = v1;
    goto LABEL_530;
  }
  if ( v465 == 4 )
  {
    v467 = *v466;
    v850 = *v466;
    goto LABEL_622;
  }
LABEL_603:
  v1 = -1073741789;
LABEL_604:
  LODWORD(v785) = v1;
LABEL_605:
  v3 = v787;
  v7 = 0LL;
  v4 = j;
LABEL_30:
  v790 = 0LL;
  v31 = lpMem;
  if ( lpMem )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v31);
    v7 = 0LL;
    lpMem = 0LL;
  }
  v817 = 0LL;
  v33 = v818;
  if ( v818 )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
    v7 = 0LL;
    v818 = 0LL;
  }
  if ( v3 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v4);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( v838 == (_DWORD)v7 )
    goto LABEL_1008;
  v829 = (int)v7;
  v801 = 0LL;
  v37 = v7;
  v802 = 0LL;
  v38 = v7;
  v843 = 0LL;
  v844 = 0LL;
  v908 = &unk_180554700;
  v887 = 160LL;
  v39 = GetProcessHeap();
  v40 = (unsigned __int8 *)HeapAlloc(v39, 8u, 0xA0uLL);
  v7 = 0LL;
  v41 = v40;
  if ( !v40 )
    goto LABEL_1000;
  memcpy_0(v40, v908, v887);
  v42 = (unsigned int)v887;
  v37 = v41;
  v787 = v41;
  v909 = &unk_180554658;
  v888 = 8LL;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, 8uLL);
  v7 = 0LL;
  v45 = v44;
  if ( !v44 )
    goto LABEL_1000;
  memcpy_0(v44, v909, v888);
  v46 = v888;
  v38 = v45;
  v789 = v45;
  v910 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v933) < 0 )
    goto LABEL_639;
  v822 = (int)v933;
  if ( (int)RtlUIntAdd(0, (int)v933, (int *)&dwBytes) < 0 )
    goto LABEL_639;
  if ( (int)RtlUIntAdd(v47, v42, (int *)&v933) < 0 )
    goto LABEL_639;
  v822 = (int)v933;
  v48 = RtlUIntAdd(dwBytes, (int)v933, (int *)&dwBytes);
  if ( (v50 | v48) < 0 )
    goto LABEL_639;
  if ( (int)RtlUIntAdd(v49, v46, (int *)&v933) < 0 )
    goto LABEL_639;
  v822 = (int)v933;
  v51 = RtlUIntAdd(dwBytes, (int)v933, (int *)&dwBytes);
  if ( (v53 | v51) < 0 )
    goto LABEL_639;
  if ( (int)RtlUIntAdd(v52, 8, (int *)&v933) < 0 )
    goto LABEL_639;
  v822 = (int)v933;
  v54 = RtlUIntAdd(dwBytes, (int)v933, (int *)&dwBytes);
  if ( (v55 | v54) < 0 )
    goto LABEL_639;
  HIDWORD(v801) = dwBytes;
  v56 = dwBytes;
  v57 = GetProcessHeap();
  v58 = HeapAlloc(v57, 8u, v56);
  v7 = 0LL;
  if ( !v58 )
    goto LABEL_639;
  v802 = v58;
  LODWORD(v801) = 0;
  v875 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v809) < 0
    || v59 + 2 > (unsigned int *)((char *)v59 + HIDWORD(v801)) )
  {
    goto LABEL_639;
  }
  v61 = v809;
  *v59 = v60;
  *v61 = v875;
  v62 = v801 + 1;
  LODWORD(v801) = v801 + 1;
  if ( !(_DWORD)v42 )
  {
    v473 = -1073741811;
LABEL_641:
    if ( v473 >= 0 )
    {
      v63 = 4LL;
LABEL_643:
      if ( v46 )
      {
        if ( v802 == v7 )
        {
          if ( (int)RtlUIntAdd(v63, v46, (int *)&v933) < 0 )
            goto LABEL_999;
          v877 = (int)v933;
          if ( (int)RtlUIntAdd(HIDWORD(v801), (int)v933, (int *)&v801 + 1) < 0 )
            goto LABEL_999;
          v62 = v801 + 1;
          LODWORD(v801) = v801 + 1;
          goto LABEL_657;
        }
        v476 = (int *)v802;
        v804 = v802;
        if ( v62 )
        {
          while ( (int)RtlUIntAdd(v63, *v476, (int *)&v933) >= 0 )
          {
            v877 = (int)v933;
            v478 = RtlULongLongAdd(v477, (unsigned int)v933, (__int64 *)&v804);
            v7 = 0LL;
            if ( v478 < 0 )
              goto LABEL_999;
            v476 = (int *)v804;
            if ( v480 + 1 >= v479 )
              goto LABEL_652;
          }
          goto LABEL_998;
        }
LABEL_652:
        v481 = RtlULongLongAdd((unsigned __int64)v476, v63, (__int64 *)&v809);
        if ( v481 < 0 || (char *)v482 + v46 + 4 > (char *)v802 + HIDWORD(v801) )
          goto LABEL_998;
        v483 = v809;
        *v482 = v46;
        memcpy_0(v483, v45, v46);
        v62 = v801 + 1;
        LODWORD(v801) = v801 + 1;
        v7 = 0LL;
      }
      else
      {
        v481 = -1073741811;
      }
      if ( v481 < 0 )
        goto LABEL_999;
LABEL_657:
      v911 = v910;
      if ( v802 == v7 )
      {
        if ( (int)RtlUIntAdd(v63, 8, (int *)&v933) < 0 )
          goto LABEL_999;
        v855 = (int)v933;
        if ( (int)RtlUIntAdd(HIDWORD(v801), (int)v933, (int *)&v801 + 1) < 0 )
          goto LABEL_999;
        LODWORD(v801) = v801 + 1;
        goto LABEL_668;
      }
      v484 = (int *)v802;
      v804 = v802;
      if ( v62 )
      {
        while ( (int)RtlUIntAdd(v63, *v484, (int *)&v933) >= 0 )
        {
          v855 = (int)v933;
          v486 = RtlULongLongAdd(v485, (unsigned int)v933, (__int64 *)&v804);
          v7 = 0LL;
          if ( v486 < 0 )
            goto LABEL_999;
          v484 = (int *)v804;
          if ( v488 + 1 >= v487 )
            goto LABEL_665;
        }
        goto LABEL_998;
      }
LABEL_665:
      if ( (int)RtlULongLongAdd((unsigned __int64)v484, v63, (__int64 *)&v809) >= 0
        && v489 + 3 <= (_DWORD *)((char *)v802 + HIDWORD(v801)) )
      {
        v490 = v809;
        *v489 = 8;
        *v490 = v911;
        LODWORD(v801) = v801 + 1;
LABEL_668:
        if ( (int)RtlUIntAdd(v63, v63, (int *)&v933) < 0 )
          goto LABEL_999;
        v856 = (int)v933;
        v803 = (int)v933;
        if ( (int)RtlUIntAdd(v491, 8, (int *)&v933) < 0 )
          goto LABEL_999;
        v856 = (int)v933;
        if ( (int)RtlUIntAdd(v492, (int)v933, &v803) < 0 )
          goto LABEL_999;
        v493 = v7;
        pcchLength = (size_t)v7;
        v494 = (unsigned int)v7;
        v854 = v7;
        v804 = v7;
        v495 = v7;
        LODWORD(v933) = (_DWORD)v7;
        v833 = v7;
        v806 = (unsigned int)v7;
        v810 = v7;
        v819 = v7;
        v825 = (unsigned int)v7;
        v879 = __rdtsc();
        v813 = 8;
        v496 = RtlUIntAdd(8u, SHIDWORD(v801), (int *)&v813);
        if ( v496 >= 0 )
        {
          v497 = (v813 + 7) & 0xFFFFFFF8;
          if ( v497 >= v813 )
          {
            v813 = (v813 + 7) & 0xFFFFFFF8;
            v498 = v497;
            v499 = GetProcessHeap();
            v500 = (char *)HeapAlloc(v499, 8u, v498);
            v7 = 0LL;
            v501 = v500;
            if ( v500 )
            {
              *(_DWORD *)v500 = v801;
              v792 = (size_t)v500;
              v496 = RtlULongLongAdd((unsigned __int64)v500, v63, (__int64 *)&v792);
              if ( v496 >= 0 )
              {
                v502 = v792;
                *(_DWORD *)v792 = HIDWORD(v801);
                v496 = RtlULongLongAdd(v502, v63, (__int64 *)&v792);
                if ( v496 >= 0 )
                {
                  *(_QWORD *)&v501[v813 - 8] = v879;
                  memcpy_0((void *)v792, v802, HIDWORD(v801));
                  v494 = v813;
                  v7 = 0LL;
                  v493 = (unsigned __int8 *)v501;
                  pcchLength = (size_t)v501;
                  v501 = 0LL;
                }
              }
              if ( v501 )
              {
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v501);
                v7 = 0LL;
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
          goto LABEL_953;
        v914 = (__int64 *)v7;
        v505 = v7;
        v915 = (__int64)v7;
        v916 = v7;
        v917 = (__int64)v7;
        v868 = v7;
        v913 = v7;
        v816 = v7;
        if ( v493 )
        {
          v507 = v494;
          v792 = v494;
          if ( v494 && (v508 = DirectUI::HAlloc((DirectUI *)(v494 + 8LL)), v7 = 0LL, v808 = v508, (v509 = v508) != 0LL) )
          {
            v510 = 0;
            v511 = 0LL;
            LOBYTE(v788) = 0;
            if ( v507 )
            {
              do
                v510 ^= v493[v511++];
              while ( v511 < v507 );
              LOBYTE(v788) = v510;
            }
            v800 = 0;
            j = (void *)0xC81ECB17B1B54A58LL;
            v512 = -1;
            v796 = -1;
            LODWORD(dwBytes) = 0;
            v513 = v493;
            LODWORD(v935) = 0;
            v514 = v508;
            v515 = 0;
            v516 = v507 & 7;
            if ( (v507 & 7) != 0 )
            {
              LODWORD(v935) = 0;
              v517 = 0;
              LODWORD(dwBytes) = 0;
              v518 = 0;
              v519 = 56;
              do
              {
                v520 = v513 + 1;
                v521 = *v513;
                v814 = v520;
                if ( v515 >= 4 )
                  v517 |= v521 << v519;
                else
                  v518 |= v521 << (v519 - 32);
                ++v515;
                v519 -= 8;
                v513 = (unsigned __int8 *)v814;
              }
              while ( v515 < v516 );
              LODWORD(v935) = v518;
              LODWORD(dwBytes) = v517;
              v522 = v517 ^ 0x42F6B18D;
              v515 = v518 ^ 0xB17A307A;
              v796 = v522;
              v800 = v518 ^ 0xB17A307A;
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
                v515 = v800;
                v522 = v796;
              }
              v524 = v516 - 4;
              if ( v524 <= 0 )
              {
                v512 = 0;
                v796 = 0;
                if ( v524 < 0 )
                {
                  v515 = (unsigned int)v515 >> (-8 * v524) << (-8 * v524);
                  v800 = v515;
                }
              }
              else
              {
                v512 = v522 >> (8 * (4 - v524)) << (8 * (4 - v524));
                v796 = v512;
              }
            }
            v525 = v507 >> 3;
            if ( v507 >> 3 )
            {
              v526 = v514 + 7;
              v527 = WORD2(j);
              v528 = v513 + 2;
              v529 = dwBytes;
              v530 = v935;
              v531 = HIWORD(HIDWORD(j));
              do
              {
                v532 = *(v528 - 1) | (*(v528 - 2) << 8);
                v533 = v528[2] << 8;
                v534 = *v528;
                v528 += 8;
                v535 = *(v528 - 7) | ((v534 | (v532 << 8)) << 8);
                v536 = *(v528 - 3) | ((*(v528 - 4) | ((*(v528 - 5) | v533) << 8)) << 8);
                v537 = v536 ^ v512;
                v538 = v535 ^ HIDWORD(j) ^ (v537 - 19032) ^ v515;
                v539 = (__ROR4__(v538, 7) + WORD1(j) * __ROR4__(v538 ^ HIDWORD(j), 15)) ^ v537;
                v540 = (v527 * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                v541 = (__ROL4__(v540, 5) + v531 * __ROL4__(v540 ^ v527, 4)) ^ v539;
                v542 = (HIDWORD(j) - (v541 ^ 0xB1B54A58)) ^ v540;
                v543 = (WORD1(j) * (v542 - 19032) - (v542 >> 6)) ^ v541;
                v544 = (19032 * (v527 ^ __ROR4__(v543, 15))) ^ v542;
                v545 = (v527 * (v531 + __ROR4__(~v544, 3))) ^ v543;
                v546 = (v545 - HIDWORD(j) - 19032) ^ v544;
                v547 = (WORD1(j) * (v546 ^ v531)) ^ __ROR4__(v546, 10) ^ v545;
                v548 = __ROR4__(v547, 3) ^ (v527 * __ROL4__(v547 ^ 0x4A58, 6)) ^ v546;
                v549 = (19032 * (__ROR4__(v548, 15) - v531)) ^ v547;
                v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - v527, 3)) ^ (v549 >> 1) ^ (19032 * (v549 ^ v531)) ^ v548;
                v551 = (WORD1(j) * (v550 - v527) - (v550 >> 13)) ^ v549;
                v552 = __ROR4__(v551, 11) ^ (v527 * __ROR4__(-1313519016 - v551, 9)) ^ v550;
                v553 = (v552 - v531 + 1313519016) ^ v551;
                v554 = (19032 * (v553 ^ WORD1(j)) - __ROR4__(v553, 7)) ^ v552;
                v555 = (WORD1(j) * __ROL4__(v554 ^ v531, 4) - __ROR4__(v554, 16)) ^ v553;
                v556 = (__ROR4__(v555, 4) + v527 * __ROR4__(-1313519016 - v555, 10)) ^ v554;
                v557 = __ROR4__(v556, 9) ^ (v531 * __ROR4__(v556 + 1313519016, 4)) ^ v555;
                v558 = (19032 * __ROL4__(v557 ^ HIDWORD(j), 8) - __ROL4__(v557, 2)) ^ v556;
                v559 = (WORD1(j) * __ROR4__(HIDWORD(j) - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                v560 = (v559 >> 8) ^ (v527 * (WORD1(j) ^ v559)) ^ v558;
                v800 = v530 ^ v560;
                v530 = v535;
                v561 = v559 ^ v529 ^ v560 ^ HIDWORD(j);
                v529 = v536;
                v796 = v561 ^ 0xB1B54A58;
                *(v526 - 4) = v800;
                v800 = __ROR4__(v800, 8);
                *v526 = v796;
                v526 += 8;
                v796 = __ROR4__(v796, 8);
                *(v526 - 13) = v800;
                v800 = __ROR4__(v800, 8);
                *(v526 - 9) = v796;
                v796 = __ROR4__(v796, 8);
                *(v526 - 14) = v800;
                v800 = __ROR4__(v800, 8);
                *(v526 - 10) = v796;
                v796 = __ROR4__(v796, 8);
                *(v526 - 15) = v800;
                *(v526 - 11) = v796;
                v515 = __ROR4__(v800, 8);
                v512 = __ROR4__(v796, 8);
                v800 = v515;
                v796 = v512;
                --v525;
              }
              while ( v525 );
              v510 = v788;
              v1 = v785;
              v495 = v810;
              v505 = v816;
              v507 = v792;
              v509 = (char *)v808;
            }
            v562 = v507 + 8;
            *(_QWORD *)&v509[v507] = v510;
            v868 = v509;
            v913 = (unsigned __int8 *)(v507 + 8);
            v914 = &qword_180554650;
            v915 = 8LL;
            v917 = 160LL;
            v916 = (unsigned __int8 *)&unk_180554660;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0x30uLL);
            v7 = 0LL;
            v565 = v564;
            if ( v564 )
            {
              *v564 = v562;
              v566 = GetProcessHeap();
              v567 = HeapAlloc(v566, 8u, v562);
              v7 = 0LL;
              if ( !v567 )
                goto LABEL_712;
              *((_QWORD *)v565 + 1) = v567;
              memcpy_0(v567, v509, v562);
              v565[4] = 160;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v569 )
                goto LABEL_712;
              *((_QWORD *)v565 + 3) = v569;
              *v569 = unk_180554660;
              v569[1] = *((_OWORD *)&unk_180554660 + 1);
              v569[2] = *((_OWORD *)&unk_180554660 + 2);
              v569[3] = *((_OWORD *)&unk_180554660 + 3);
              v569[4] = *((_OWORD *)&unk_180554660 + 4);
              v569[5] = *((_OWORD *)&unk_180554660 + 5);
              v569[6] = *((_OWORD *)&unk_180554660 + 6);
              v569[7] = *((_OWORD *)&unk_180554660 + 7);
              v569[8] = *((_OWORD *)&unk_180554660 + 8);
              v569[9] = *((_OWORD *)&unk_180554660 + 9);
              v565[8] = 8;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 8uLL);
              v7 = 0LL;
              if ( v571 )
              {
                *((_QWORD *)v565 + 5) = v571;
                v505 = v565;
                *v571 = qword_180554650;
                v506 = 0;
                v565 = 0LL;
              }
              else
              {
LABEL_712:
                v506 = -1073741801;
              }
              if ( v565 )
              {
                v572 = (void *)*((_QWORD *)v565 + 1);
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  *((_QWORD *)v565 + 1) = 0LL;
                }
                v574 = (void *)*((_QWORD *)v565 + 3);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v565 + 3) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v565 + 5);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v565 + 5) = 0LL;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v565);
                v7 = 0LL;
              }
            }
            else
            {
              v506 = -1073741801;
            }
            if ( v506 >= 0 )
            {
              v854 = v505;
              v505 = 0LL;
            }
          }
          else
          {
            v506 = -1073741823;
          }
          v579 = v868;
          if ( v868 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v7 = 0LL;
            v868 = 0LL;
          }
          if ( v505 )
          {
            v581 = (void *)v505[1];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v505[1] = 0LL;
            }
            v583 = (void *)v505[3];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v505[3] = 0LL;
            }
            v585 = (void *)v505[5];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v505[5] = 0LL;
            }
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v505);
            v7 = 0LL;
          }
        }
        else
        {
          v506 = -1073741811;
        }
        v504 = v506 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_953;
        v588 = (const void **)v854;
        LODWORD(dwBytes) = 4;
        v589 = RtlUIntAdd(4u, *(_DWORD *)v854, (int *)&dwBytes);
        if ( v589 < 0
          || (v589 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 4), (int *)&dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v589 < 0) )
        {
          v590 = v823;
        }
        else
        {
          v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 8), (int *)&dwBytes);
          v590 = v823;
          if ( v589 >= 0 )
            v590 = dwBytes;
          v823 = v590;
        }
        if ( v589 >= 0 )
        {
          v591 = v590;
          v592 = GetProcessHeap();
          v593 = HeapAlloc(v592, 8u, v591);
          v7 = 0LL;
          v594 = v593;
          if ( v593 )
          {
            *v593 = *(_DWORD *)v588;
            j = v593;
            v589 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&j);
            if ( v589 >= 0 )
            {
              memcpy_0(j, v588[1], *(unsigned int *)v588);
              v595 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v588, (__int64 *)&j);
              v7 = 0LL;
              v589 = v595;
              if ( v595 >= 0 )
              {
                v596 = j;
                *(_DWORD *)j = *((_DWORD *)v588 + 4);
                v589 = RtlULongLongAdd((unsigned __int64)v596, 4LL, (__int64 *)&j);
                if ( v589 >= 0 )
                {
                  memcpy_0(j, v588[3], *((unsigned int *)v588 + 4));
                  v597 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v588 + 4), (__int64 *)&j);
                  v7 = 0LL;
                  v589 = v597;
                  if ( v597 >= 0 )
                  {
                    v598 = j;
                    *(_DWORD *)j = *((_DWORD *)v588 + 8);
                    v589 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&j);
                    if ( v589 >= 0 )
                    {
                      memcpy_0(j, v588[5], *((unsigned int *)v588 + 8));
                      v599 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v588 + 8), (__int64 *)&j);
                      v7 = 0LL;
                      v589 = v599;
                      if ( v599 >= 0 )
                      {
                        v804 = v594;
                        v594 = 0LL;
                        LODWORD(v933) = v823;
                      }
                    }
                  }
                }
              }
            }
            if ( v594 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, v594);
              v7 = 0LL;
            }
          }
          else
          {
            v589 = -1073741801;
          }
        }
        v504 = v589 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_953;
        v918 = v7;
        v919 = 0LL;
        v878 = 0;
        v857 = (int)v7;
        v824 = 8;
        v601 = RtlUIntAdd(8u, v803, (int *)&v824);
        v504 = v601 | 0x10000000;
        if ( v601 < 0 )
          goto LABEL_768;
        v603 = (v824 + 7) & 0xFFFFFFF8;
        if ( v603 >= v824 )
        {
          v851 = (v824 + 7) & 0xFFFFFFF8;
          v604 = RtlUIntAdd(v603, v602, (int *)&v851);
          v605 = v852;
          v504 = v604;
          if ( v604 >= 0 )
            v605 = v851;
          v852 = v605;
        }
        else
        {
          v504 = -1073741675;
        }
        if ( v504 < 0 )
          goto LABEL_768;
        if ( !v802 || (unsigned int)v801 <= 1 )
          goto LABEL_767;
        v610 = (unsigned int *)v802;
        v611 = 0;
        j = v802;
        while ( 1 )
        {
          v612 = *v610;
          v504 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (__int64 *)&j);
          if ( v504 < 0 )
            break;
          v504 = RtlULongLongAdd((unsigned __int64)j, v612, (__int64 *)&j);
          if ( v504 < 0 )
            break;
          v610 = (unsigned int *)j;
          if ( ++v611 )
          {
            v613 = *(_DWORD *)j;
            v504 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
            if ( v504 >= 0 )
            {
              v614 = (unsigned __int8 *)j;
              v857 = v613;
              if ( !v613 )
                v614 = 0LL;
              v918 = v614;
            }
            break;
          }
        }
        if ( v504 < 0 )
          goto LABEL_768;
        if ( (unsigned int)v801 > 2 )
        {
          v615 = (unsigned int *)v802;
          v616 = 0;
          j = v802;
          while ( 1 )
          {
            v617 = *v615;
            v504 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&j);
            if ( v504 < 0 )
              break;
            v504 = RtlULongLongAdd((unsigned __int64)j, v617, (__int64 *)&j);
            if ( v504 < 0 )
              break;
            v615 = (unsigned int *)j;
            if ( (unsigned int)++v616 >= 2 )
            {
              v619 = *(_DWORD *)j;
              v504 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
              if ( v504 >= 0 )
              {
                v620 = j;
                v878 = v619;
                if ( !v619 )
                  v620 = 0LL;
                v919 = v620;
              }
              break;
            }
          }
          if ( v504 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v504 = RtlUIntAdd(4u, v618, (int *)&dwBytes);
            if ( v504 < 0 || (v504 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v504 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v622 = RtlUIntAdd(dwBytes, v621, (int *)&dwBytes);
              v7 = 0LL;
              v504 = v622;
              if ( v622 >= 0 )
              {
                v504 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v504 >= 0 )
                {
                  v504 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes);
                  v624 = v841;
                  if ( v504 >= 0 )
                    v624 = dwBytes;
                  v841 = v624;
                  goto LABEL_801;
                }
              }
            }
            v624 = v841;
LABEL_801:
            if ( v504 < 0 )
            {
LABEL_953:
              v747 = (void *)pcchLength;
              if ( pcchLength )
              {
                v748 = GetProcessHeap();
                HeapFree(v748, 0, v747);
                v7 = 0LL;
              }
              v749 = v854;
              if ( v854 )
              {
                v750 = (void *)*((_QWORD *)v854 + 1);
                if ( v750 )
                {
                  v751 = GetProcessHeap();
                  HeapFree(v751, 0, v750);
                  v749[1] = 0LL;
                }
                v752 = (void *)v749[3];
                if ( v752 )
                {
                  v753 = GetProcessHeap();
                  HeapFree(v753, 0, v752);
                  v749[3] = 0LL;
                }
                v754 = (void *)v749[5];
                if ( v754 )
                {
                  v755 = GetProcessHeap();
                  HeapFree(v755, 0, v754);
                  v749[5] = 0LL;
                }
                v756 = GetProcessHeap();
                HeapFree(v756, 0, v749);
                v7 = 0LL;
                v854 = 0LL;
              }
              v757 = v804;
              if ( v804 )
              {
                v758 = GetProcessHeap();
                HeapFree(v758, 0, v757);
                v7 = 0LL;
              }
              v759 = v833;
              if ( v833 )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                v7 = 0LL;
              }
              if ( v495 )
              {
                v761 = (void *)v495[1];
                if ( v761 )
                {
                  v762 = GetProcessHeap();
                  HeapFree(v762, 0, v761);
                  v495[1] = 0LL;
                }
                v763 = (void *)v495[3];
                if ( v763 )
                {
                  v764 = GetProcessHeap();
                  HeapFree(v764, 0, v763);
                  v495[3] = 0LL;
                }
                v765 = (void *)v495[5];
                if ( v765 )
                {
                  v766 = GetProcessHeap();
                  HeapFree(v766, 0, v765);
                  v495[5] = 0LL;
                }
                v767 = GetProcessHeap();
                HeapFree(v767, 0, v495);
                v7 = 0LL;
              }
              v768 = v819;
              if ( v819 )
              {
                v769 = GetProcessHeap();
                HeapFree(v769, 0, v768);
                v7 = 0LL;
              }
              if ( v504 < 0 || !(_DWORD)v843 || (v770 = (unsigned int *)v844) == 0LL )
              {
LABEL_996:
                v38 = v789;
                goto LABEL_999;
              }
              pcchLength = (size_t)v844;
              if ( (int)RtlULongLongAdd((unsigned __int64)v844, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v774 = (int *)pcchLength;
                v900 = v772;
                if ( !v772 )
                  v774 = 0LL;
                v932 = v774;
                if ( v772 == (_DWORD)v773 )
                {
                  v829 = *v774;
                  v7 = 0LL;
                  if ( v829 >= 0 && v771 > 1 )
                  {
                    for ( j = v770;
                          (int)RtlULongLongAdd((unsigned __int64)v770, v773, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)j, *v770, (__int64 *)&j) >= 0;
                          v770 = (unsigned int *)j )
                    {
                      if ( v775 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)j, v773, (__int64 *)&j) >= 0 )
                        {
                          v777 = j;
                          v895 = v776;
                          if ( !v776 )
                            v777 = v7;
                          v930 = v777;
                          if ( v776 == 8 )
                            v931 = *v777;
                        }
                        goto LABEL_996;
                      }
                    }
                  }
                  goto LABEL_996;
                }
              }
              v38 = v789;
              goto LABEL_998;
            }
            if ( v624 > 0x400000 )
            {
              v504 = -2147418113;
              goto LABEL_953;
            }
            v806 = v624;
LABEL_769:
            if ( v504 < 0 )
              goto LABEL_953;
            v606 = v806;
            v607 = GetProcessHeap();
            v608 = (unsigned int *)HeapAlloc(v607, 8u, v606);
            v7 = 0LL;
            if ( v608 )
            {
              v609 = v608;
              v833 = v608;
              v504 = 0x10000000;
            }
            else
            {
              v609 = (unsigned int *)v833;
              v504 = -805306345;
            }
            if ( v504 < 0 )
              goto LABEL_953;
            if ( !v804 || !v609 )
            {
              v504 = -2147024809;
              goto LABEL_953;
            }
            v926[0] = v804;
            v927 = (int)v933;
            v928 = v806;
            v926[1] = v609;
            v929 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))v627)(134LL, v926);
              v626 = v806;
              v504 = v628 | 0x10000000;
              if ( v628 >= 0 )
                v626 = v928;
              v806 = v626;
            }
            else
            {
              v625 = GetLastError();
              v504 = v625;
              if ( v625 > 0 )
                v504 = (unsigned __int16)v625 | 0x80070000;
              if ( v504 >= 0 )
                v504 = -2147467259;
              v626 = v806;
            }
            v7 = 0LL;
            if ( v504 == -805306333 )
            {
              v504 = -2147024774;
              goto LABEL_953;
            }
            if ( v504 < 0 )
              goto LABEL_953;
            v816 = 0LL;
            LODWORD(dwBytes) = 0;
            j = v609;
            if ( v626 < 4 )
              goto LABEL_824;
            v630 = *v609;
            v629 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (__int64 *)&j);
            if ( v629 < 0 || (v629 = RtlUIntAdd(0, v631, (int *)&dwBytes), v629 < 0) )
            {
LABEL_877:
              v504 = v629 | 0x10000000;
              if ( v504 < 0 )
                goto LABEL_953;
              v840 = (DirectUI *)v7;
              v671 = (int *)v7;
              v880 = (unsigned __int64)v7;
              if ( !v495 || (v672 = (unsigned __int8 *)v495[1], (v816 = v672) == 0LL) || *(_DWORD *)v495 == (_DWORD)v7 )
              {
                v504 = -805306355;
                goto LABEL_953;
              }
              v673 = *(unsigned int *)v495;
              LODWORD(v933) = (_DWORD)v7;
              if ( v673 )
              {
                v674 = v673 - 8;
                v808 = (void *)v674;
                v675 = DirectUI::HAlloc((DirectUI *)v674);
                v7 = 0LL;
                v814 = v675;
                v677 = (DirectUI *)v675;
                if ( v675 )
                {
                  LOBYTE(v676) = 0;
                  LOBYTE(v788) = 0;
                  j = (void *)0x7F1137FAB69605ELL;
                  v678 = v672;
                  v679 = v675;
                  v680 = v674 & 7;
                  if ( (v674 & 7) != 0 )
                  {
                    v794 = -1;
                    v681 = 0;
                    v798 = 0;
                    v682 = 0;
                    v821 = 0;
                    v683 = 0;
                    v684 = 56;
                    do
                    {
                      v685 = *v678;
                      if ( v683 >= 4 )
                        v681 |= v685 << v684;
                      else
                        v682 |= v685 << (v684 - 32);
                      ++v683;
                      v684 -= 8;
                      ++v678;
                    }
                    while ( v683 < v680 );
                    v1 = v785;
                    v821 = v681;
                    v686 = v682 ^ 0x92F65A5;
                    v687 = v681 ^ 0x699A899C;
                    v798 = v682 ^ 0x92F65A5;
                    v688 = 0;
                    v794 = v681 ^ 0x699A899C;
                    if ( (v674 & 7) != 0 )
                    {
                      do
                      {
                        if ( v688 >= 4 )
                        {
                          v687 = __ROL4__(v687, 8);
                          *v679 = v687;
                        }
                        else
                        {
                          v686 = __ROL4__(v686, 8);
                          *v679 = v686;
                        }
                        ++v688;
                        ++v679;
                      }
                      while ( v688 < v680 );
                      v686 = v798;
                      v687 = v794;
                    }
                    v689 = v680 - 4;
                    if ( v680 - 4 <= 0 )
                    {
                      v794 = 0;
                      v690 = 0;
                      if ( v689 < 0 )
                      {
                        v686 = v686 >> (-8 * v689) << (-8 * v689);
                        v798 = v686;
                      }
                    }
                    else
                    {
                      v690 = v687 >> (8 * (4 - v689)) << (8 * (4 - v689));
                      v794 = v690;
                    }
                  }
                  else
                  {
                    v682 = 0;
                    v794 = 0;
                    v690 = 0;
                    v798 = 0;
                    v686 = 0;
                  }
                  v691 = v674 >> 3;
                  if ( v674 >> 3 )
                  {
                    v676 = (void *)HIDWORD(j);
                    v692 = v679 + 7;
                    v693 = WORD2(j);
                    v694 = HIWORD(HIDWORD(j));
                    v695 = v678 + 2;
                    do
                    {
                      v696 = *(v695 - 1) | (*(v695 - 2) << 8);
                      v697 = v695[2] << 8;
                      v698 = *v695;
                      v695 += 8;
                      v699 = *(v695 - 7) | ((v698 | (v696 << 8)) << 8);
                      v700 = v699 ^ v686;
                      v701 = *(v695 - 3) | ((*(v695 - 4) | ((*(v695 - 5) | v697) << 8)) << 8);
                      v702 = v690 ^ v701 ^ v700 ^ (unsigned int)v676 ^ 0xAB69605E;
                      v703 = (__ROL4__(v702, 10) + v693 * __ROL4__(v702 + 1419157410, 5)) ^ v700;
                      v704 = (WORD1(j) * __ROR4__((_DWORD)v676 + v703, 9) - __ROL4__(v703, 2)) ^ v702;
                      v705 = (24670 * (v704 - v693) - (v704 >> 13)) ^ v703;
                      v706 = (v694 * __ROL4__(v705 ^ WORD1(j), 6) - __ROL4__(v705, 2)) ^ v704;
                      v707 = ((_DWORD)v676 - (v706 ^ 0xAB69605E)) ^ v705;
                      v708 = (WORD1(j) * (v707 ^ v693)) ^ __ROR4__(v707, 6) ^ v706;
                      v709 = (__ROL4__(v708, 2) + 24670 * __ROR4__((_DWORD)v676 + v708, 15)) ^ v707;
                      v710 = (v694 * __ROR4__(v709 + 1419157410, 14) - __ROL4__(v709, 8)) ^ v708;
                      v711 = __ROR4__(v710, 10) ^ (v693 * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
                      v712 = v710 ^ (v711 >> 10) ^ (WORD1(j) * (v711 ^ v694));
                      v713 = (v694 * (__ROR4__(~v712, 5) + 24670)) ^ v711;
                      v714 = v712 ^ (v713 - v694) ^ 0xAB69605E;
                      v715 = ((v714 >> 2) + v693 * __ROL4__(v714 ^ v694, 2)) ^ v713;
                      v716 = (__ROL4__(v715, 7) + WORD1(j) * __ROR4__(v715 - (_DWORD)v676, 6)) ^ v714;
                      v717 = (24670 * (v716 ^ v693) + __ROR4__(v716, 9)) ^ v715;
                      v718 = (__ROL4__(v717, 7) + v694 * __ROL4__(v717 ^ WORD1(j), 5)) ^ v716;
                      v719 = (unsigned int)v676 ^ v717 ^ v718 ^ 0xAB69605E;
                      v720 = (v693 * (__ROR4__(v719, 3) - WORD1(j))) ^ v718;
                      v721 = (24670 * __ROR4__(v720 - (_DWORD)v676, 1) - __ROR4__(v720, 6)) ^ v719;
                      v722 = (__ROL4__(v721, 14) + v694 * __ROL4__(v721 - 1419157410, 3)) ^ v720;
                      v723 = (v693 * __ROL4__(v722 - 1419157410, 15) - __ROR4__(v722, 14)) ^ v721;
                      v724 = (v723 >> 3) ^ (WORD1(j) * (v723 ^ 0x605E)) ^ v722;
                      v794 = v821 ^ v724;
                      v821 = v701;
                      v725 = v682 ^ __ROL4__(v724, 2) ^ (24670 * __ROL4__(v724 ^ (unsigned int)v676, 4));
                      v682 = v699;
                      v798 = v725 ^ v723;
                      *(v692 - 4) = v725 ^ v723;
                      v798 = __ROR4__(v798, 8);
                      *v692 = v794;
                      v692 += 8;
                      v794 = __ROR4__(v794, 8);
                      *(v692 - 13) = v798;
                      v798 = __ROR4__(v798, 8);
                      *(v692 - 9) = v794;
                      v794 = __ROR4__(v794, 8);
                      *(v692 - 14) = v798;
                      v798 = __ROR4__(v798, 8);
                      *(v692 - 10) = v794;
                      v794 = __ROR4__(v794, 8);
                      *(v692 - 15) = v798;
                      *(v692 - 11) = v794;
                      v686 = __ROR4__(v798, 8);
                      v690 = __ROR4__(v794, 8);
                      v798 = v686;
                      v794 = v690;
                      --v691;
                    }
                    while ( v691 );
                    LOBYTE(v676) = v788;
                    v1 = v785;
                    v495 = v810;
                    v674 = (unsigned __int64)v808;
                    v677 = (DirectUI *)v814;
                  }
                  v7 = 0LL;
                  for ( k = 0LL; k < v674; ++k )
                    LOBYTE(v676) = *((_BYTE *)v677 + k) ^ (unsigned __int8)v676;
                  if ( (unsigned __int8)v676 == *(_QWORD *)((char *)v816 + v674) )
                  {
                    v727 = (int)v933;
                    v671 = (int *)v677;
                    v840 = v677;
                    v677 = 0LL;
                    v880 = v674;
                  }
                  else
                  {
                    v671 = (int *)v840;
                    v727 = -1073425151;
                  }
                  if ( v677 )
                  {
                    DirectUI::HFree(v677, v676);
                    v671 = (int *)v840;
                    v7 = 0LL;
                  }
                  if ( v727 >= 0 )
                  {
                    v728 = v880;
                    v729 = v671;
                    v819 = v671;
                    v504 = 0x10000000;
                    v671 = 0LL;
                    v825 = v880;
                    v840 = 0LL;
                    goto LABEL_916;
                  }
                }
                else
                {
                  v671 = (int *)v840;
                }
              }
              v728 = v825;
              v504 = -805306367;
              v729 = (int *)v819;
LABEL_916:
              if ( v671 )
              {
                v730 = GetProcessHeap();
                HeapFree(v730, 0, v671);
                v728 = v825;
                v7 = 0LL;
                v840 = 0LL;
              }
              if ( v504 < 0 )
                goto LABEL_953;
              LODWORD(dwBytes) = (_DWORD)v7;
              v810 = v729;
              if ( v728 >= 4 )
              {
                v803 = *v729;
                v731 = RtlULongLongAdd((unsigned __int64)v729, 4LL, (__int64 *)&v810);
                if ( v731 < 0 )
                  goto LABEL_952;
                v731 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                if ( v731 < 0 )
                  goto LABEL_952;
                if ( (unsigned int)(v732 - dwBytes) >= 4 )
                {
                  v733 = *(unsigned int *)v810;
                  v731 = RtlULongLongAdd((unsigned __int64)v810, 4LL, (__int64 *)&v810);
                  if ( v731 < 0 )
                    goto LABEL_952;
                  v731 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v731 < 0 )
                    goto LABEL_952;
                  if ( v734 - (int)dwBytes >= (unsigned int)v733 )
                  {
                    v731 = RtlUIntAdd(dwBytes, v733, (int *)&dwBytes);
                    if ( v731 < 0 )
                      goto LABEL_952;
                    v737 = v810;
                    if ( (char *)v729 + v735 >= (char *)v810 + v733
                      && (unsigned __int64)v729 + v735 - v733 - (_QWORD)v810 < 8 )
                    {
                      LODWORD(v935) = (_DWORD)v736;
                      v738 = v736;
                      v731 = (int)v736;
                      if ( !v810 )
                        goto LABEL_941;
                      v731 = RtlULongLongAdd((unsigned __int64)v810, (unsigned int)v733, (__int64 *)&v808);
                      if ( v731 < 0 )
                        goto LABEL_949;
                      v740 = v808;
                      if ( v737 < v808 )
                      {
                        do
                        {
                          v731 = RtlULongLongAdd((unsigned __int64)v739, 4LL, (__int64 *)&v808);
                          if ( v731 < 0 )
                            goto LABEL_952;
                          if ( (unsigned __int64)v808 > v742 )
                            goto LABEL_944;
                          v743 = RtlUIntAdd(4u, *v741, (int *)&v933);
                          v731 = v743;
                          if ( v743 >= 0 )
                            v745 = (unsigned int)v933;
                          v859 = v745;
                          if ( v743 < 0 )
                            goto LABEL_952;
                          v731 = RtlULongLongAdd(v744, v745, (__int64 *)&v814);
                          if ( v731 < 0 )
                            goto LABEL_952;
                          v739 = v814;
                          if ( v814 > v740 )
                            goto LABEL_944;
                          LODWORD(v935) = v935 + 1;
                        }
                        while ( v814 < v740 );
                      }
                      if ( v739 == v740 )
                      {
LABEL_941:
                        if ( (_DWORD)v733 )
                        {
                          v746 = GetProcessHeap();
                          v738 = HeapAlloc(v746, 8u, v733);
                          if ( !v738 )
                          {
                            v731 = -1073741801;
                            goto LABEL_949;
                          }
                          v731 = 0;
                        }
                        if ( v737 )
                          memcpy_0(v738, v737, v733);
                        v843 = __PAIR64__(v733, v935);
                        v844 = v738;
LABEL_949:
                        if ( v731 < 0 || v803 == (_DWORD)v843 )
                          goto LABEL_952;
                        goto LABEL_951;
                      }
LABEL_944:
                      v731 = -1073741811;
LABEL_952:
                      v504 = v731 | 0x10000000;
                      v7 = 0LL;
                      goto LABEL_953;
                    }
                  }
                }
              }
LABEL_951:
              v731 = -1073741762;
              goto LABEL_952;
            }
            if ( v632 - (int)dwBytes < (unsigned int)v630 )
              goto LABEL_824;
            v808 = j;
            v629 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v630, (__int64 *)&j);
            if ( v629 < 0 )
              goto LABEL_877;
            v629 = RtlUIntAdd(dwBytes, v630, (int *)&dwBytes);
            if ( v629 < 0 )
              goto LABEL_877;
            if ( v633 - (int)dwBytes < (unsigned int)v634 )
              goto LABEL_824;
            v635 = *(unsigned int *)j;
            v629 = RtlULongLongAdd((unsigned __int64)j, v634, (__int64 *)&j);
            if ( v629 < 0 )
              goto LABEL_877;
            v629 = RtlUIntAdd(dwBytes, v636, (int *)&dwBytes);
            if ( v629 < 0 )
              goto LABEL_877;
            if ( v637 - (int)dwBytes < (unsigned int)v635 )
              goto LABEL_824;
            v814 = j;
            v629 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v635, (__int64 *)&j);
            if ( v629 < 0 )
              goto LABEL_877;
            v629 = RtlUIntAdd(dwBytes, v635, (int *)&dwBytes);
            if ( v629 < 0 )
              goto LABEL_877;
            if ( v638 - (int)dwBytes < (unsigned int)v639 )
              goto LABEL_824;
            v640 = *(unsigned int *)j;
            v629 = RtlULongLongAdd((unsigned __int64)j, v639, (__int64 *)&j);
            if ( v629 < 0 )
              goto LABEL_877;
            v629 = RtlUIntAdd(dwBytes, v641, (int *)&dwBytes);
            if ( v629 < 0 )
              goto LABEL_877;
            if ( v642 - (int)dwBytes < (unsigned int)v640 )
              goto LABEL_824;
            v629 = RtlUIntAdd(dwBytes, v640, (int *)&dwBytes);
            if ( v629 < 0 )
              goto LABEL_877;
            if ( v643 != (_DWORD)dwBytes || (unsigned int)(v640 + v635 + v630) + 12LL != v643 )
            {
LABEL_824:
              v629 = -1073741762;
              goto LABEL_877;
            }
            v644 = GetProcessHeap();
            v645 = HeapAlloc(v644, 8u, 0x30uLL);
            v7 = 0LL;
            v646 = v645;
            if ( !v645 )
            {
              v629 = -1073741801;
LABEL_867:
              v495 = v816;
              v663 = 0LL;
              if ( v629 < 0 )
              {
                v663 = v816;
                v495 = 0LL;
              }
              v810 = v495;
              if ( v663 )
              {
                v664 = (void *)v663[1];
                if ( v664 )
                {
                  v665 = GetProcessHeap();
                  HeapFree(v665, 0, v664);
                  v663[1] = 0LL;
                }
                v666 = (void *)v663[3];
                if ( v666 )
                {
                  v667 = GetProcessHeap();
                  HeapFree(v667, 0, v666);
                  v663[3] = 0LL;
                }
                v668 = (void *)v663[5];
                if ( v668 )
                {
                  v669 = GetProcessHeap();
                  HeapFree(v669, 0, v668);
                  v663[5] = 0LL;
                }
                v670 = GetProcessHeap();
                HeapFree(v670, 0, v663);
                v7 = 0LL;
                v810 = v495;
              }
              goto LABEL_877;
            }
            v647 = v808;
            if ( v808 )
            {
              *(_DWORD *)v645 = v630;
              v648 = GetProcessHeap();
              v649 = HeapAlloc(v648, 8u, v630);
              v7 = 0LL;
              if ( !v649 )
              {
LABEL_847:
                v629 = -1073741801;
                goto LABEL_859;
              }
              v646[1] = v649;
              memcpy_0(v649, v647, v630);
              v7 = 0LL;
            }
            else
            {
              *(_DWORD *)v645 = 0;
              v645[1] = 0LL;
            }
            v650 = v814;
            if ( v814 )
            {
              *((_DWORD *)v646 + 4) = v635;
              v651 = GetProcessHeap();
              v652 = HeapAlloc(v651, 8u, v635);
              v7 = 0LL;
              if ( !v652 )
                goto LABEL_847;
              v646[3] = v652;
              memcpy_0(v652, v650, v635);
              v7 = 0LL;
            }
            else
            {
              *((_DWORD *)v646 + 4) = 0;
              v646[3] = 0LL;
            }
            v653 = j;
            if ( j )
            {
              *((_DWORD *)v646 + 8) = v640;
              v654 = GetProcessHeap();
              v655 = HeapAlloc(v654, 8u, v640);
              v7 = 0LL;
              if ( !v655 )
                goto LABEL_847;
              v646[5] = v655;
              memcpy_0(v655, v653, v640);
              v7 = 0LL;
            }
            else
            {
              *((_DWORD *)v646 + 8) = 0;
              v646[5] = 0LL;
            }
            v816 = v646;
            v629 = 0;
            v646 = 0LL;
LABEL_859:
            if ( v646 )
            {
              v656 = (void *)v646[1];
              if ( v656 )
              {
                v657 = GetProcessHeap();
                HeapFree(v657, 0, v656);
                v646[1] = 0LL;
              }
              v658 = (void *)v646[3];
              if ( v658 )
              {
                v659 = GetProcessHeap();
                HeapFree(v659, 0, v658);
                v646[3] = 0LL;
              }
              v660 = (void *)v646[5];
              if ( v660 )
              {
                v661 = GetProcessHeap();
                HeapFree(v661, 0, v660);
                v646[5] = 0LL;
              }
              v662 = GetProcessHeap();
              HeapFree(v662, 0, v646);
              v7 = 0LL;
            }
            goto LABEL_867;
          }
        }
        else
        {
LABEL_767:
          v504 = -1073741811;
        }
LABEL_768:
        v7 = 0LL;
        goto LABEL_769;
      }
LABEL_998:
      v7 = 0LL;
      goto LABEL_999;
    }
LABEL_639:
    v37 = v41;
    goto LABEL_1000;
  }
  if ( v802 != v7 )
  {
    v468 = (int *)v802;
    v804 = v802;
    if ( v62 )
    {
      while ( (int)RtlUIntAdd(4u, *v468, (int *)&v933) >= 0 )
      {
        v876 = (int)v933;
        v470 = RtlULongLongAdd(v469, (unsigned int)v933, (__int64 *)&v804);
        v7 = 0LL;
        if ( v470 < 0 )
          goto LABEL_639;
        v468 = (int *)v804;
        if ( v472 + 1 >= v471 )
          goto LABEL_635;
      }
      goto LABEL_998;
    }
LABEL_635:
    v473 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v809);
    if ( v473 < 0 )
    {
      v7 = 0LL;
      goto LABEL_639;
    }
    if ( (char *)v474 + v42 + 4 > (char *)v802 + HIDWORD(v801) )
    {
      v37 = v41;
      v7 = 0LL;
      goto LABEL_1000;
    }
    v475 = v809;
    *v474 = v42;
    memcpy_0(v475, v41, v42);
    v62 = v801 + 1;
    LODWORD(v801) = v801 + 1;
    v7 = 0LL;
    goto LABEL_641;
  }
  v63 = v60;
  if ( (int)RtlUIntAdd(v60, v42, (int *)&v933) >= 0 )
  {
    v876 = (int)v933;
    if ( (int)RtlUIntAdd(HIDWORD(v801), (int)v933, (int *)&v801 + 1) >= 0 )
    {
      v62 = v801 + 1;
      LODWORD(v801) = v801 + 1;
      goto LABEL_643;
    }
  }
LABEL_999:
  v37 = v787;
LABEL_1000:
  v801 = 0LL;
  v778 = v802;
  if ( v802 )
  {
    v779 = GetProcessHeap();
    HeapFree(v779, 0, v778);
    v7 = 0LL;
    v802 = 0LL;
  }
  v843 = 0LL;
  v780 = v844;
  if ( v844 )
  {
    v781 = GetProcessHeap();
    HeapFree(v781, 0, v780);
    v7 = 0LL;
    v844 = 0LL;
  }
  if ( v37 )
  {
    v782 = GetProcessHeap();
    HeapFree(v782, 0, v37);
    v7 = 0LL;
  }
  if ( v38 )
  {
    v783 = GetProcessHeap();
    HeapFree(v783, 0, v38);
    v7 = 0LL;
  }
LABEL_1008:
  v2 = v845;
  v921 = v842;
  v870 = (int *)v882;
  v810 = v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v810);
  if ( v1 >= 0 && v2 == 4 )
    v846 = *v870;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v870);
  return v846 == 1;
}
