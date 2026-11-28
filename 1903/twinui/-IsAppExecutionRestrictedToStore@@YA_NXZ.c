/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x1801212BC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005001C (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180421058 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180421094 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804210C4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804210E0 (StringCchLengthW.c)
 */

bool __fastcall IsAppExecutionRestrictedToStore()
{
  unsigned __int8 *v0; // rax
  signed int v1; // r14d
  int v2; // ebx
  unsigned __int8 *v3; // r12
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
  signed int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  signed int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r9d
  signed int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r9d
  signed int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned __int64 v28; // rdx
  int v29; // r9d
  int v30; // eax
  signed int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  signed int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r9d
  signed int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  LPVOID v44; // rax
  _DWORD *v45; // r9
  __int64 v46; // r11
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // r13
  signed int v50; // eax
  unsigned int v51; // edx
  unsigned int *v52; // r9
  signed int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  signed int v60; // eax
  unsigned int v61; // edx
  unsigned int *v62; // r9
  signed int v63; // eax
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
  unsigned __int8 *v74; // r12
  void *v75; // rsi
  HANDLE v76; // rax
  unsigned __int8 *v77; // rax
  unsigned __int8 *v78; // r13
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
  signed int v101; // eax
  unsigned __int64 v102; // rdx
  unsigned int *v103; // r9
  signed int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  int v110; // eax
  signed int v111; // eax
  unsigned int v112; // edx
  unsigned int v113; // r10d
  int v114; // esi
  unsigned int *v115; // r9
  signed int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  signed int v122; // eax
  unsigned int v123; // edx
  unsigned int *v124; // r9
  signed int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  signed int v131; // eax
  unsigned int v132; // edx
  unsigned int *v133; // r9
  signed int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  signed int v140; // eax
  unsigned int v141; // ecx
  unsigned int v142; // r10d
  signed int v143; // eax
  unsigned int v144; // r10d
  unsigned int v145; // r9d
  signed int v146; // eax
  signed int v147; // eax
  unsigned int v148; // r9d
  signed int v149; // eax
  unsigned int v150; // r9d
  signed int v151; // eax
  unsigned int v152; // r9d
  signed int v153; // eax
  unsigned int v154; // r9d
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
  void *v166; // rcx
  HANDLE v167; // rax
  unsigned __int8 *v168; // r15
  int v169; // r14d
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  char *v172; // r13
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r10
  int v176; // r11d
  unsigned __int8 *v177; // r9
  signed int v178; // esi
  unsigned int v179; // eax
  char v180; // r11
  unsigned int v181; // edi
  int v182; // r8d
  unsigned int v183; // ecx
  unsigned int v184; // r11d
  int v185; // ecx
  char v186; // r8
  _BYTE *v187; // rdx
  char *v188; // rdi
  unsigned __int8 *v189; // rcx
  unsigned int v190; // r12d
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
  void *v229; // r13
  HANDLE v230; // rax
  void *v231; // r13
  HANDLE v232; // rax
  void *v233; // r13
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
  int v246; // r14d
  unsigned int v247; // eax
  unsigned int v248; // esi
  HANDLE v249; // rax
  _DWORD *v250; // rax
  void *v251; // rsi
  int v252; // eax
  void *v253; // rcx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  HANDLE v257; // rax
  unsigned int v258; // esi
  int v259; // eax
  unsigned int v260; // ecx
  unsigned int v261; // eax
  signed int v262; // eax
  unsigned int v263; // r9d
  unsigned int *v264; // rcx
  unsigned int v265; // r15d
  int v266; // r10d
  int v267; // r10d
  unsigned __int8 *v268; // rax
  unsigned int v269; // esi
  HANDLE v270; // rax
  unsigned int *v271; // rax
  unsigned int *v272; // r15
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  unsigned int v275; // r9d
  int v276; // r10d
  unsigned int v277; // r10d
  unsigned __int8 *v278; // rax
  unsigned int v279; // r11d
  unsigned int v280; // eax
  signed int LastError; // eax
  unsigned int v282; // r9d
  FARPROC ProcAddress; // rax
  int v284; // eax
  int v285; // r14d
  SIZE_T v286; // r13
  unsigned int v287; // r11d
  int v288; // r9d
  int v289; // r9d
  unsigned int v290; // r11d
  SIZE_T v291; // r15
  unsigned int v292; // r11d
  int v293; // r9d
  int v294; // r9d
  unsigned int v295; // r11d
  SIZE_T v296; // r12
  unsigned int v297; // r11d
  int v298; // r9d
  unsigned int *v299; // rsi
  int v300; // r9d
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rsi
  const void *v304; // r14
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r14
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  HANDLE v319; // rax
  _QWORD *v320; // rsi
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned __int8 *v328; // r13
  __int64 v329; // r14
  SIZE_T v330; // r14
  void *v331; // rax
  unsigned int *v332; // r15
  unsigned __int8 v333; // dl
  unsigned __int8 *v334; // r10
  _BYTE *v335; // r11
  unsigned int v336; // r9d
  int v337; // r13d
  int v338; // esi
  char v339; // r8
  int v340; // eax
  unsigned int v341; // ecx
  int v342; // eax
  unsigned int v343; // esi
  unsigned int v344; // r8d
  char v345; // cl
  int v346; // r8d
  SIZE_T v347; // r13
  int v348; // edx
  _BYTE *v349; // r15
  int v350; // ebx
  unsigned __int8 *v351; // r14
  unsigned int v352; // r12d
  int v353; // r11d
  int v354; // r10d
  int v355; // eax
  int v356; // r11d
  int v357; // esi
  int v358; // r10d
  unsigned int v359; // r9d
  unsigned int v360; // esi
  unsigned int v361; // r9d
  unsigned int v362; // esi
  int v363; // r9d
  unsigned int v364; // esi
  unsigned int v365; // r9d
  unsigned int v366; // esi
  int v367; // r9d
  unsigned int v368; // esi
  int v369; // r9d
  unsigned int v370; // esi
  unsigned int v371; // r9d
  unsigned int v372; // esi
  int v373; // r9d
  unsigned int v374; // esi
  int v375; // r9d
  unsigned int v376; // r8d
  unsigned int v377; // r9d
  unsigned int v378; // r8d
  int v379; // r9d
  unsigned int v380; // r8d
  unsigned int v381; // r9d
  int v382; // eax
  int v383; // ecx
  int v384; // r9d
  unsigned int v385; // ecx
  SIZE_T i; // rax
  int v387; // r14d
  unsigned int v388; // r9d
  unsigned int *v389; // r13
  HANDLE v390; // rax
  int v391; // r14d
  unsigned int v392; // r11d
  int v393; // r9d
  unsigned __int64 v394; // r11
  SIZE_T v395; // r12
  unsigned int v396; // r11d
  int v397; // r9d
  unsigned int v398; // r9d
  void *v399; // r10
  void *v400; // rsi
  void *v401; // r13
  void *v402; // r9
  SIZE_T v403; // r11
  unsigned int *v404; // r9
  SIZE_T v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  _QWORD *v412; // r15
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  int v433; // r9d
  signed int *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  signed int v437; // eax
  int v438; // r9d
  int v439; // r9d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  signed int v443; // eax
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r10d
  void *v451; // r11
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  int v454; // r9d
  int v455; // r9d
  unsigned int *v456; // rax
  unsigned int v457; // esi
  unsigned int *v458; // rcx
  unsigned int v459; // r15d
  unsigned int v460; // r10d
  const void *v461; // r11
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  int v465; // ecx
  unsigned int *v466; // r10
  unsigned __int64 v467; // r10
  int v468; // eax
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // esi
  _DWORD *v472; // r10
  void *v473; // rcx
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  unsigned int v480; // r11d
  unsigned int *v481; // r10
  unsigned __int64 v482; // r10
  int v483; // eax
  unsigned int v484; // r9d
  int v485; // r11d
  int v486; // esi
  unsigned int *v487; // r10
  const void *v488; // rdx
  void *v489; // rcx
  unsigned int v490; // r11d
  unsigned int *v491; // r10
  unsigned __int64 v492; // r10
  int v493; // eax
  unsigned int v494; // r9d
  int v495; // r11d
  _DWORD *v496; // r10
  _QWORD *v497; // rax
  unsigned int v498; // ecx
  unsigned int v499; // r9d
  unsigned int v500; // r13d
  _QWORD *v501; // r12
  int v502; // esi
  void *v503; // r9
  unsigned int v504; // eax
  unsigned int v505; // esi
  HANDLE v506; // rax
  char *v507; // rax
  char *v508; // r15
  unsigned int v509; // r11d
  LPVOID v510; // rcx
  HANDLE v511; // rax
  int v512; // esi
  _QWORD *v513; // r15
  int v514; // esi
  unsigned __int64 v515; // rsi
  _BYTE *v516; // rax
  unsigned __int8 *v517; // r9
  unsigned __int8 v518; // dl
  unsigned __int64 j; // rcx
  _BYTE *v520; // r13
  signed int v521; // r11d
  int v522; // r10d
  unsigned int v523; // eax
  char v524; // r10
  int v525; // edi
  int v526; // r8d
  unsigned int v527; // ecx
  unsigned int v528; // r10d
  int v529; // ecx
  char v530; // r8
  _BYTE *v531; // rdx
  SIZE_T v532; // r13
  unsigned __int8 *v533; // rcx
  unsigned int v534; // edi
  int v535; // r12d
  int v536; // esi
  unsigned int v537; // r14d
  int v538; // r9d
  int v539; // r8d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  unsigned int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  unsigned int v550; // r10d
  int v551; // r11d
  unsigned int v552; // r10d
  unsigned int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  void *v564; // r13
  unsigned int v565; // esi
  HANDLE v566; // rax
  _DWORD *v567; // rax
  _DWORD *v568; // rbx
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  void *v575; // r13
  HANDLE v576; // rax
  void *v577; // r13
  HANDLE v578; // rax
  void *v579; // r13
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  HANDLE v590; // rax
  const void **v591; // r15
  unsigned int v592; // ecx
  int v593; // esi
  unsigned int v594; // eax
  unsigned int v595; // ebx
  HANDLE v596; // rax
  _DWORD *v597; // rax
  void *v598; // rbx
  int v599; // eax
  void *v600; // rcx
  int v601; // eax
  void *v602; // rcx
  int v603; // eax
  HANDLE v604; // rax
  int v605; // eax
  unsigned int v606; // ecx
  unsigned int v607; // eax
  int v608; // eax
  unsigned int v609; // r9d
  unsigned int v610; // ebx
  HANDLE v611; // rax
  unsigned int *v612; // rax
  unsigned int *v613; // rbx
  unsigned int *v614; // rcx
  int v615; // ebx
  unsigned int v616; // r15d
  int v617; // ebx
  unsigned __int8 *v618; // rax
  unsigned int *v619; // rcx
  int v620; // ebx
  unsigned int v621; // r15d
  unsigned int v622; // r9d
  int v623; // ebx
  void *v624; // rax
  unsigned int v625; // ecx
  unsigned int v626; // r10d
  int v627; // eax
  unsigned int v628; // r11d
  unsigned int v629; // eax
  signed int v630; // eax
  unsigned int v631; // r9d
  FARPROC v632; // rax
  int v633; // eax
  int v634; // esi
  int v635; // r9d
  SIZE_T v636; // r10
  unsigned int v637; // r10d
  int v638; // r9d
  SIZE_T v639; // r15
  int v640; // r9d
  int v641; // r9d
  SIZE_T v642; // r13
  int v643; // r9d
  int v644; // r9d
  int v645; // r10d
  HANDLE v646; // rax
  _QWORD *v647; // rax
  _QWORD *v648; // rbx
  const void *v649; // rsi
  HANDLE v650; // rax
  size_t v651; // r12
  void *v652; // rax
  void *v653; // rsi
  HANDLE v654; // rax
  void *v655; // rax
  void *v656; // rsi
  HANDLE v657; // rax
  void *v658; // rax
  void *v659; // r15
  HANDLE v660; // rax
  void *v661; // r15
  HANDLE v662; // rax
  void *v663; // r15
  HANDLE v664; // rax
  HANDLE v665; // rax
  _QWORD *v666; // rbx
  void *v667; // r15
  HANDLE v668; // rax
  void *v669; // r15
  HANDLE v670; // rax
  void *v671; // r15
  HANDLE v672; // rax
  HANDLE v673; // rax
  unsigned __int8 *v674; // rbx
  unsigned __int8 *v675; // r13
  __int64 v676; // rsi
  SIZE_T v677; // rsi
  void *v678; // rax
  unsigned __int8 *v679; // r15
  unsigned __int8 v680; // dl
  unsigned __int8 *v681; // r9
  _BYTE *v682; // r10
  unsigned int v683; // r8d
  int v684; // ebx
  int v685; // r13d
  int v686; // r11d
  char v687; // di
  int v688; // eax
  unsigned int v689; // ebx
  unsigned int v690; // r11d
  int v691; // eax
  char v692; // cl
  int v693; // ebx
  int v694; // r15d
  _BYTE *v695; // r12
  SIZE_T v696; // rdx
  unsigned __int8 *v697; // r14
  unsigned int v698; // esi
  int v699; // r10d
  int v700; // r9d
  int v701; // eax
  int v702; // r10d
  int v703; // r11d
  int v704; // r9d
  int v705; // r8d
  unsigned int v706; // r11d
  unsigned int v707; // r8d
  unsigned int v708; // r11d
  int v709; // r8d
  unsigned int v710; // r11d
  unsigned int v711; // r8d
  unsigned int v712; // r11d
  int v713; // r8d
  unsigned int v714; // r11d
  int v715; // r8d
  unsigned int v716; // r11d
  unsigned int v717; // r8d
  unsigned int v718; // r11d
  int v719; // r8d
  unsigned int v720; // r11d
  int v721; // r8d
  int v722; // r11d
  unsigned int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  unsigned int v727; // r8d
  unsigned int v728; // ecx
  SIZE_T m; // rax
  int v730; // edi
  unsigned int v731; // r9d
  unsigned __int8 *v732; // r13
  HANDLE v733; // rax
  int v734; // esi
  unsigned int v735; // r11d
  int v736; // r9d
  unsigned int v737; // r11d
  SIZE_T v738; // r15
  unsigned int v739; // r11d
  int v740; // r9d
  unsigned int v741; // r9d
  void *v742; // r10
  unsigned __int8 *v743; // rbx
  void *v744; // r13
  SIZE_T v745; // r9
  SIZE_T v746; // r11
  unsigned int *v747; // r9
  SIZE_T v748; // r11
  int v749; // eax
  unsigned __int64 v750; // r9
  unsigned int v751; // r10d
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  _QWORD *v755; // r15
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  unsigned int *v776; // rbx
  unsigned int v777; // r9d
  int v778; // r10d
  int *v779; // rax
  int v780; // r9d
  int v781; // r9d
  _QWORD *v782; // rax
  unsigned int v784; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *k; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 *v788; // [rsp+50h] [rbp-B8h]
  __int64 v789; // [rsp+58h] [rbp-B0h]
  unsigned int v790[2]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v791; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+70h] [rbp-98h]
  LPVOID v793; // [rsp+78h] [rbp-90h] BYREF
  int v794; // [rsp+80h] [rbp-88h]
  int v795; // [rsp+84h] [rbp-84h]
  unsigned int v796; // [rsp+88h] [rbp-80h]
  int v797; // [rsp+8Ch] [rbp-7Ch]
  unsigned int uAddend[2]; // [rsp+90h] [rbp-78h] BYREF
  int v799; // [rsp+98h] [rbp-70h]
  int v800; // [rsp+9Ch] [rbp-6Ch]
  int v801; // [rsp+A0h] [rbp-68h]
  unsigned int v802; // [rsp+A4h] [rbp-64h]
  unsigned int v803; // [rsp+A8h] [rbp-60h]
  unsigned __int64 psz; // [rsp+B0h] [rbp-58h] BYREF
  size_t v805; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v806; // [rsp+C0h] [rbp-48h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v808; // [rsp+D0h] [rbp-38h]
  unsigned int v809; // [rsp+D4h] [rbp-34h]
  int v810; // [rsp+D8h] [rbp-30h]
  SIZE_T v811; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 pullResult; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v813; // [rsp+F0h] [rbp-18h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v814; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v815; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v816; // [rsp+104h] [rbp-4h]
  void *v817; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v818; // [rsp+110h] [rbp+8h]
  unsigned int v819; // [rsp+114h] [rbp+Ch] BYREF
  unsigned __int64 v820; // [rsp+118h] [rbp+10h]
  LPVOID lpMem; // [rsp+120h] [rbp+18h]
  void *v822; // [rsp+128h] [rbp+20h]
  void *v823; // [rsp+130h] [rbp+28h]
  signed int v824; // [rsp+138h] [rbp+30h]
  unsigned int v825; // [rsp+13Ch] [rbp+34h]
  unsigned int v826; // [rsp+140h] [rbp+38h]
  unsigned int v827; // [rsp+148h] [rbp+40h]
  unsigned int v828; // [rsp+14Ch] [rbp+44h]
  unsigned int v829; // [rsp+150h] [rbp+48h]
  unsigned int v830; // [rsp+154h] [rbp+4Ch]
  unsigned int v831; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v832; // [rsp+15Ch] [rbp+54h]
  LPVOID v833; // [rsp+160h] [rbp+58h]
  int v834; // [rsp+168h] [rbp+60h]
  unsigned int v835; // [rsp+16Ch] [rbp+64h]
  unsigned int v836; // [rsp+170h] [rbp+68h]
  unsigned int v837; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v838; // [rsp+178h] [rbp+70h]
  unsigned int v839; // [rsp+17Ch] [rbp+74h]
  unsigned int v840; // [rsp+180h] [rbp+78h]
  int v841; // [rsp+184h] [rbp+7Ch]
  unsigned __int64 v842; // [rsp+188h] [rbp+80h]
  unsigned __int64 v843; // [rsp+190h] [rbp+88h]
  unsigned int cloudSkuEnabledValue; // [rsp+198h] [rbp+90h]
  int v845; // [rsp+19Ch] [rbp+94h]
  int v846; // [rsp+1A0h] [rbp+98h]
  unsigned int v847; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v848; // [rsp+1A8h] [rbp+A0h]
  unsigned int v849; // [rsp+1ACh] [rbp+A4h] BYREF
  int v850; // [rsp+1B0h] [rbp+A8h]
  unsigned int v851; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v852; // [rsp+1B8h] [rbp+B0h]
  unsigned int v853; // [rsp+1BCh] [rbp+B4h]
  unsigned __int64 v854; // [rsp+1C0h] [rbp+B8h]
  LPVOID v855; // [rsp+1C8h] [rbp+C0h]
  LPVOID v856; // [rsp+1D0h] [rbp+C8h]
  LPVOID v857; // [rsp+1D8h] [rbp+D0h]
  int v858; // [rsp+1E0h] [rbp+D8h]
  unsigned int v859; // [rsp+1E4h] [rbp+DCh]
  LPVOID v860; // [rsp+1E8h] [rbp+E0h]
  int v861; // [rsp+1F0h] [rbp+E8h]
  int v862; // [rsp+1F8h] [rbp+F0h]
  int v863; // [rsp+200h] [rbp+F8h]
  unsigned int v864; // [rsp+204h] [rbp+FCh]
  unsigned int v865; // [rsp+208h] [rbp+100h]
  int v866; // [rsp+20Ch] [rbp+104h]
  int v867; // [rsp+210h] [rbp+108h]
  int v868; // [rsp+214h] [rbp+10Ch]
  LPVOID v869; // [rsp+218h] [rbp+110h]
  int v870; // [rsp+220h] [rbp+118h]
  int v871; // [rsp+224h] [rbp+11Ch]
  unsigned int v872; // [rsp+228h] [rbp+120h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v873; // [rsp+230h] [rbp+128h] BYREF
  int v874; // [rsp+238h] [rbp+130h]
  int v875; // [rsp+23Ch] [rbp+134h]
  int v876; // [rsp+240h] [rbp+138h]
  unsigned int v877; // [rsp+248h] [rbp+140h]
  unsigned int v878; // [rsp+24Ch] [rbp+144h]
  unsigned int v879; // [rsp+250h] [rbp+148h]
  unsigned int v880; // [rsp+254h] [rbp+14Ch]
  int v881; // [rsp+258h] [rbp+150h]
  SIZE_T v882; // [rsp+260h] [rbp+158h]
  unsigned __int64 v883; // [rsp+268h] [rbp+160h]
  size_t v884; // [rsp+270h] [rbp+168h]
  size_t v885; // [rsp+278h] [rbp+170h]
  unsigned __int64 v886; // [rsp+280h] [rbp+178h]
  SIZE_T v887; // [rsp+288h] [rbp+180h]
  void *m_p; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  size_t v890; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v891; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v892; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v893; // [rsp+2B8h] [rbp+1B0h]
  int v894; // [rsp+2BCh] [rbp+1B4h]
  SIZE_T v895; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v896; // [rsp+2C8h] [rbp+1C0h]
  int v897; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int8 *v898; // [rsp+2D8h] [rbp+1D0h]
  __int64 v899; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int8 *v900; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int8 *v901; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  signed int *v903; // [rsp+300h] [rbp+1F8h]
  _QWORD *v904; // [rsp+308h] [rbp+200h]
  _DWORD *v905; // [rsp+310h] [rbp+208h]
  void *v906; // [rsp+318h] [rbp+210h]
  unsigned int *v907; // [rsp+320h] [rbp+218h]
  _DWORD *v908; // [rsp+328h] [rbp+220h]
  __int64 v909; // [rsp+330h] [rbp+228h]
  void *v910; // [rsp+338h] [rbp+230h]
  void *v911; // [rsp+340h] [rbp+238h]
  unsigned __int64 v912; // [rsp+348h] [rbp+240h]
  unsigned __int64 v913; // [rsp+350h] [rbp+248h]
  __int64 v914; // [rsp+358h] [rbp+250h]
  SIZE_T v915; // [rsp+360h] [rbp+258h]
  __int64 *v916; // [rsp+368h] [rbp+260h]
  __int64 v917; // [rsp+370h] [rbp+268h]
  unsigned __int8 *v918; // [rsp+378h] [rbp+270h]
  __int64 v919; // [rsp+380h] [rbp+278h]
  unsigned __int8 *v920; // [rsp+388h] [rbp+280h]
  void *v921; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v924; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v925[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  unsigned int v926; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v927; // [rsp+3C4h] [rbp+2BCh]
  int v928; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v929[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v930; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v931; // [rsp+3E4h] [rbp+2DCh]
  int v932; // [rsp+3E8h] [rbp+2E0h]
  int *v933; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v934; // [rsp+3F8h] [rbp+2F0h]
  __int64 v935; // [rsp+400h] [rbp+2F8h]
  void *v936; // [rsp+408h] [rbp+300h] BYREF
  void *v937; // [rsp+410h] [rbp+308h] BYREF

  v846 = 0;
  v873.m_p = 0LL;
  v845 = 0;
  v814.m_p = 0LL;
  v834 = 0;
  cloudSkuEnabledValue = 0;
  v0 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v814, v0);
  m_p = v814.m_p;
  if ( !v814.m_p )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = v841;
    goto LABEL_4;
  }
  ullAugend = 0LL;
  v820 = 0LL;
  v3 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v850 = 0;
  v824 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v810 = -1;
  v7 = 0LL;
  v8 = v6;
  v1 = -1073741801;
  if ( !v6 )
  {
    v784 = -1073741801;
    goto LABEL_88;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = (unsigned __int8 *)v8;
  v788 = (unsigned __int8 *)v8;
  v890 = 8LL;
  v924 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v823 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v784 = -1073741801;
    v4 = 0LL;
    goto LABEL_88;
  }
  memcpy_0(v11, v924, v890);
  v13 = v890;
  *(_QWORD *)v790 = v12;
  v883 = __rdtsc();
  uAugend = 0;
  v14 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v813;
  v1 = v14;
  v784 = v14;
  if ( v14 >= 0 )
    v15 = puResult[0];
  v813 = v15;
  if ( v14 < 0 )
    goto LABEL_29;
  v16 = RtlUIntAdd(0, v15, &uAugend);
  v1 = v16 | 0x10000000;
  v784 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(4u, v9, puResult);
  v784 = v17;
  v1 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v813 = v18;
  if ( v17 < 0 )
    goto LABEL_29;
  v19 = RtlUIntAdd(uAugend, v18, &uAugend);
  v1 = v20 | v19;
  v784 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4u, v13, puResult);
  v784 = v21;
  v1 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v813 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v1 = v24 | v23;
  v784 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4u, 8u, puResult);
  v784 = v25;
  v1 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v813 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(uAugend, v26, &uAugend), v1 = v29 | v27, v784 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_29:
    v3 = (unsigned __int8 *)v8;
    goto LABEL_87;
  }
  v30 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v28, &psz);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v1 = -1073741762;
LABEL_28:
    v784 = v1;
    goto LABEL_29;
  }
  v31 = RtlUIntAdd(4u, 2 * (psz + 1), puResult);
  v784 = v31;
  v1 = v31;
  if ( v31 >= 0 )
    v32 = puResult[0];
  v813 = v32;
  if ( v31 < 0 )
    goto LABEL_29;
  v33 = RtlUIntAdd(uAugend, v32, &uAugend);
  v1 = v33 | 0x10000000;
  v784 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_29;
  v34 = RtlUIntAdd(4u, 4u, puResult);
  v784 = v34;
  v1 = v34;
  if ( v34 >= 0 )
    v35 = puResult[0];
  v813 = v35;
  if ( v34 < 0 )
    goto LABEL_29;
  v36 = RtlUIntAdd(uAugend, v35, &uAugend);
  v1 = v37 | v36;
  v784 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_29;
  v38 = RtlUIntAdd(4u, 4u, puResult);
  v784 = v38;
  v1 = v38;
  if ( v38 >= 0 )
    v39 = puResult[0];
  v813 = v39;
  if ( v38 < 0 )
    goto LABEL_29;
  v40 = RtlUIntAdd(uAugend, v39, &uAugend);
  v1 = v41 | v40;
  v784 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_29;
  HIDWORD(v791) = uAugend;
  v42 = uAugend;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v1 = -1073741801;
    goto LABEL_28;
  }
  ullAugend = (unsigned __int64)v44;
  LODWORD(v791) = 0;
  v861 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v44, 4uLL, &pullResult);
  v784 = v1;
  if ( v1 < 0 )
    goto LABEL_29;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v791)) )
  {
LABEL_46:
    v1 = -1073741789;
    goto LABEL_28;
  }
  v47 = (_DWORD *)pullResult;
  *v45 = v46;
  *v47 = v861;
  v48 = v791 + 1;
  LODWORD(v791) = v791 + 1;
  if ( (_DWORD)v9 )
  {
    if ( (unsigned __int8 *)ullAugend == v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd(v46, v9, puResult);
      v51 = v840;
      v1 = v50;
      v784 = v50;
      if ( v50 >= 0 )
        v51 = puResult[0];
      v840 = v51;
      if ( v50 >= 0 )
      {
        v784 = RtlUIntAdd(HIDWORD(v791), v51, (unsigned int *)&v791 + 1);
        v1 = v784;
        if ( (v784 & 0x80000000) == 0 )
        {
          LODWORD(v791) = v791 + 1;
          goto LABEL_67;
        }
      }
    }
    else
    {
      v52 = (unsigned int *)ullAugend;
      v793 = (LPVOID)ullAugend;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, puResult);
          v784 = v53;
          v1 = v53;
          if ( v53 >= 0 )
            v56 = puResult[0];
          v840 = v56;
          if ( v53 < 0 )
            break;
          v784 = RtlULongLongAdd(v55, v56, (unsigned __int64 *)&v793);
          v1 = v784;
          if ( (v784 & 0x80000000) != 0 )
            goto LABEL_64;
          v52 = (unsigned int *)v793;
          if ( v57 + 1 >= (unsigned int)v791 )
            goto LABEL_61;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_61:
        v784 = RtlULongLongAdd((unsigned __int64)v52, 4uLL, &pullResult);
        v1 = v784;
        if ( (v784 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)v58 + v9 + 4 > ullAugend + HIDWORD(v791) )
            goto LABEL_46;
          v59 = (void *)pullResult;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v791) = v791 + 1;
LABEL_64:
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
    v784 = -1073741811;
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_67:
  if ( v13 )
  {
    if ( (unsigned __int8 *)ullAugend == v7 )
    {
      v60 = RtlUIntAdd(v49, v13, puResult);
      v61 = v825;
      v1 = v60;
      v784 = v60;
      if ( v60 >= 0 )
        v61 = puResult[0];
      v825 = v61;
      if ( v60 >= 0 )
      {
        v784 = RtlUIntAdd(HIDWORD(v791), v61, (unsigned int *)&v791 + 1);
        v1 = v784;
        if ( (v784 & 0x80000000) == 0 )
        {
          LODWORD(v791) = v791 + 1;
          goto LABEL_119;
        }
      }
    }
    else
    {
      v62 = (unsigned int *)ullAugend;
      v793 = (LPVOID)ullAugend;
      if ( (unsigned int)v791 <= (unsigned int)v7 )
      {
LABEL_82:
        v784 = RtlULongLongAdd((unsigned __int64)v62, v49, &pullResult);
        v1 = v784;
        if ( (v784 & 0x80000000) != 0 )
          goto LABEL_118;
        if ( (unsigned __int64)v67 + v13 + 4 > ullAugend + HIDWORD(v791) )
          goto LABEL_84;
        v99 = v823;
        v100 = (void *)pullResult;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v791) = v791 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, puResult);
          v784 = v63;
          v1 = v63;
          if ( v63 >= 0 )
            v65 = puResult[0];
          v825 = v65;
          if ( v63 < 0 )
            break;
          v784 = RtlULongLongAdd(v64, v65, (unsigned __int64 *)&v793);
          v1 = v784;
          if ( (v784 & 0x80000000) != 0 )
            break;
          v62 = (unsigned int *)v793;
          if ( v66 + 1 >= (unsigned int)v791 )
            goto LABEL_82;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
    v784 = -1073741811;
  }
LABEL_118:
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_119:
  v892 = v883;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v101 = RtlUIntAdd(v49, 8u, puResult);
    v102 = v827;
    v1 = v101;
    v784 = v101;
    if ( v101 >= 0 )
      v102 = puResult[0];
    v827 = v102;
    if ( v101 >= 0 )
    {
      v784 = RtlUIntAdd(HIDWORD(v791), v102, (unsigned int *)&v791 + 1);
      v1 = v784;
      if ( (v784 & 0x80000000) == 0 )
      {
        LODWORD(v791) = v791 + 1;
        goto LABEL_137;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)ullAugend;
    v793 = (LPVOID)ullAugend;
    if ( (unsigned int)v791 <= (unsigned int)v7 )
    {
LABEL_132:
      v784 = RtlULongLongAdd((unsigned __int64)v103, v49, &pullResult);
      v1 = v784;
      if ( (v784 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v108 + 3) > ullAugend + HIDWORD(v791) )
          goto LABEL_84;
        v109 = (_QWORD *)pullResult;
        *v108 = 8;
        *v109 = v892;
        LODWORD(v791) = v791 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, puResult);
        v784 = v104;
        v1 = v104;
        if ( v104 >= 0 )
          v106 = puResult[0];
        v827 = v106;
        if ( v104 < 0 )
          break;
        v784 = RtlULongLongAdd(v105, v106, (unsigned __int64 *)&v793);
        v1 = v784;
        if ( (v784 & 0x80000000) != 0 )
          break;
        v103 = (unsigned int *)v793;
        if ( v107 + 1 >= (unsigned int)v791 )
          goto LABEL_132;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_137:
  v110 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v102, (unsigned __int64 *)&v793);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v1 = -1073741762;
    goto LABEL_85;
  }
  v784 = RtlULongLongAdd((unsigned __int64)v793, 1uLL, (unsigned __int64 *)&v793);
  v1 = v784;
  if ( (v784 & 0x80000000) == 0 )
  {
    if ( 2 * (_DWORD)v793 )
    {
      if ( (unsigned __int8 *)ullAugend == v7 )
      {
        v111 = RtlUIntAdd(v49, 2 * (_DWORD)v793, puResult);
        v112 = v828;
        v1 = v111;
        v784 = v111;
        if ( v111 >= 0 )
          v112 = puResult[0];
        v828 = v112;
        if ( v111 >= 0 )
        {
          v784 = RtlUIntAdd(HIDWORD(v791), v112, (unsigned int *)&v791 + 1);
          v1 = v784;
          if ( (v784 & 0x80000000) == 0 )
          {
            LODWORD(v791) = v791 + 1;
            v1 = v113;
            v784 = v113;
          }
        }
      }
      else
      {
        v114 = (int)v7;
        v115 = (unsigned int *)ullAugend;
        v793 = (LPVOID)ullAugend;
        if ( (unsigned int)v791 <= (unsigned int)v7 )
        {
LABEL_153:
          v784 = RtlULongLongAdd((unsigned __int64)v115, v49, &pullResult);
          v1 = v784;
          if ( (v784 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v119 + v120 + 4 <= ullAugend + HIDWORD(v791) )
            {
              v121 = (void *)pullResult;
              *v119 = v120;
              memcpy_0(v121, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v120);
              LODWORD(v791) = v791 + 1;
            }
            else
            {
              v1 = -1073741789;
              v784 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v116 = RtlUIntAdd(v49, *v115, puResult);
            v784 = v116;
            v1 = v116;
            if ( v116 >= 0 )
              v118 = puResult[0];
            v828 = v118;
            if ( v116 < 0 )
              break;
            v784 = RtlULongLongAdd(v117, v118, (unsigned __int64 *)&v793);
            v1 = v784;
            if ( (v784 & 0x80000000) != 0 )
              break;
            v115 = (unsigned int *)v793;
            if ( ++v114 >= (unsigned int)v791 )
              goto LABEL_153;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
      v784 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  v862 = v834;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v122 = RtlUIntAdd(v49, v49, puResult);
    v123 = v829;
    v1 = v122;
    v784 = v122;
    if ( v122 >= 0 )
      v123 = puResult[0];
    v829 = v123;
    if ( v122 >= 0 )
    {
      v784 = RtlUIntAdd(HIDWORD(v791), v123, (unsigned int *)&v791 + 1);
      v1 = v784;
      if ( (v784 & 0x80000000) == 0 )
      {
        LODWORD(v791) = v791 + 1;
        goto LABEL_178;
      }
    }
  }
  else
  {
    v124 = (unsigned int *)ullAugend;
    v793 = (LPVOID)ullAugend;
    if ( (unsigned int)v791 <= (unsigned int)v7 )
    {
LABEL_172:
      v784 = RtlULongLongAdd((unsigned __int64)v124, v49, &pullResult);
      v1 = v784;
      if ( (v784 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v129 + 2) > ullAugend + HIDWORD(v791) )
          goto LABEL_174;
        v130 = (_DWORD *)pullResult;
        *v129 = v49;
        *v130 = v862;
        LODWORD(v791) = v791 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd(v49, *v124, puResult);
        v784 = v125;
        v1 = v125;
        if ( v125 >= 0 )
          v127 = puResult[0];
        v829 = v127;
        if ( v125 < 0 )
          break;
        v784 = RtlULongLongAdd(v126, v127, (unsigned __int64 *)&v793);
        v1 = v784;
        if ( (v784 & 0x80000000) != 0 )
          break;
        v124 = (unsigned int *)v793;
        if ( v128 + 1 >= (unsigned int)v791 )
          goto LABEL_172;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_178:
  v826 = v49;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v131 = RtlUIntAdd(v49, v49, puResult);
    v132 = v830;
    v1 = v131;
    v784 = v131;
    if ( v131 >= 0 )
      v132 = puResult[0];
    v830 = v132;
    if ( v131 >= 0 )
    {
      v784 = RtlUIntAdd(HIDWORD(v791), v132, (unsigned int *)&v791 + 1);
      v1 = v784;
      if ( (v784 & 0x80000000) == 0 )
      {
        LODWORD(v791) = v791 + 1;
        goto LABEL_195;
      }
    }
    goto LABEL_194;
  }
  v133 = (unsigned int *)ullAugend;
  v793 = (LPVOID)ullAugend;
  if ( (unsigned int)v791 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd(v49, *v133, puResult);
      v784 = v134;
      v1 = v134;
      if ( v134 >= 0 )
        v136 = puResult[0];
      v830 = v136;
      if ( v134 < 0 )
        break;
      v784 = RtlULongLongAdd(v135, v136, (unsigned __int64 *)&v793);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        break;
      v133 = (unsigned int *)v793;
      if ( v137 + 1 >= (unsigned int)v791 )
        goto LABEL_190;
    }
    v7 = 0LL;
    goto LABEL_194;
  }
LABEL_190:
  v784 = RtlULongLongAdd((unsigned __int64)v133, v49, &pullResult);
  v1 = v784;
  if ( (v784 & 0x80000000) == 0 )
  {
    if ( (unsigned __int64)(v138 + 2) <= ullAugend + HIDWORD(v791) )
    {
      v139 = (_DWORD *)pullResult;
      *v138 = v49;
      *v139 = v826;
      LODWORD(v791) = v791 + 1;
      goto LABEL_194;
    }
LABEL_174:
    v1 = -1073741789;
    v784 = -1073741789;
    goto LABEL_86;
  }
LABEL_194:
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_195:
  v140 = RtlUIntAdd(v49, v49, puResult);
  v142 = v818;
  v1 = v140;
  v784 = v140;
  if ( v140 >= 0 )
    v142 = puResult[0];
  v818 = v142;
  if ( v140 < 0 )
    goto LABEL_220;
  uAugend = v142;
  v143 = RtlUIntAdd(v141, 8u, puResult);
  v784 = v143;
  v145 = v144;
  v1 = v143;
  if ( v143 >= 0 )
    v145 = puResult[0];
  v818 = v145;
  if ( v143 < 0 )
  {
LABEL_220:
    v7 = 0LL;
LABEL_221:
    v155 = v826;
    goto LABEL_222;
  }
  v146 = RtlUIntAdd(v144, v145, &uAugend);
  v7 = 0LL;
  v784 = v146;
  v1 = v146;
  if ( v146 < 0 )
    goto LABEL_221;
  v147 = RtlUIntAdd(v49, v49, puResult);
  v784 = v147;
  v1 = v147;
  if ( v147 >= 0 )
    v148 = puResult[0];
  v818 = v148;
  if ( v147 < 0 )
    goto LABEL_221;
  v784 = RtlUIntAdd(uAugend, v148, &uAugend);
  v1 = v784;
  if ( (v784 & 0x80000000) != 0 )
    goto LABEL_221;
  v149 = RtlUIntAdd(v49, v49, puResult);
  v784 = v149;
  v1 = v149;
  if ( v149 >= 0 )
    v150 = puResult[0];
  v818 = v150;
  if ( v149 < 0 )
    goto LABEL_221;
  v784 = RtlUIntAdd(uAugend, v150, &uAugend);
  v1 = v784;
  if ( (v784 & 0x80000000) != 0 )
    goto LABEL_221;
  v151 = RtlUIntAdd(v49, v49, puResult);
  v784 = v151;
  v1 = v151;
  if ( v151 >= 0 )
    v152 = puResult[0];
  v818 = v152;
  if ( v151 < 0 )
    goto LABEL_221;
  v784 = RtlUIntAdd(uAugend, v152, &uAugend);
  v1 = v784;
  if ( (v784 & 0x80000000) != 0 )
    goto LABEL_221;
  v153 = RtlUIntAdd(v49, v49, puResult);
  v784 = v153;
  v1 = v153;
  if ( v153 >= 0 )
    v154 = puResult[0];
  v818 = v154;
  if ( v153 < 0 )
    goto LABEL_221;
  v1 = RtlUIntAdd(uAugend, v154, &uAugend);
  v784 = v1;
  v155 = v826;
  if ( v1 >= 0 )
    v155 = uAugend;
LABEL_222:
  v816 = v155;
  if ( v1 < 0 )
    goto LABEL_86;
  v156 = v7;
  v793 = v7;
  v157 = (unsigned int)v7;
  v856 = v7;
  v833 = v7;
  v158 = v7;
  puResult[0] = (unsigned int)v7;
  v823 = v7;
  v809 = (unsigned int)v7;
  v936 = v7;
  psz = (unsigned __int64)v7;
  v832 = (unsigned int)v7;
  v891 = __rdtsc();
  v815 = 8;
  v159 = RtlUIntAdd(8u, HIDWORD(v791), &v815);
  if ( v159 >= 0 )
  {
    v160 = (v815 + 7) & 0xFFFFFFF8;
    if ( v160 >= v815 )
    {
      v815 = (v815 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v7 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        k = v163;
        *(_DWORD *)v163 = v791;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4uLL, (unsigned __int64 *)&k);
        if ( v159 >= 0 )
        {
          v166 = k;
          *(_DWORD *)k = HIDWORD(v791);
          v159 = RtlULongLongAdd((unsigned __int64)v166, v165, (unsigned __int64 *)&k);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v815 - 8] = v891;
            memcpy_0(k, (const void *)ullAugend, HIDWORD(v791));
            v157 = v815;
            v7 = 0LL;
            v793 = v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v7 = 0LL;
        }
        v156 = (unsigned __int8 *)v793;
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
  v784 = v1;
  if ( v1 < 0 )
    goto LABEL_514;
  v896 = (__int64 *)v7;
  v168 = v7;
  v914 = (__int64)v7;
  v898 = v7;
  v899 = (__int64)v7;
  v869 = v7;
  v895 = (SIZE_T)v7;
  *(_QWORD *)uAddend = v7;
  if ( v156 )
  {
    v170 = v157;
    v822 = (void *)v157;
    if ( v157 && (dwBytes = v157 + 8LL, v171 = DirectUI::HAlloc(dwBytes), v7 = 0LL, v817 = v171, (v172 = v171) != 0LL) )
    {
      v173 = 0;
      v174 = 0LL;
      LOBYTE(v789) = 0;
      if ( v170 )
      {
        do
          v173 ^= v156[v174++];
        while ( v174 < v170 );
        LOBYTE(v789) = v173;
      }
      v175 = v171;
      v937 = (void *)0xC81ECB17B1B54A58LL;
      v176 = -1;
      v802 = 0;
      v177 = v156;
      v178 = 0;
      uAugend = 0;
      v784 = 0;
      v796 = -1;
      v179 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v784 = 0;
        uAugend = 0;
        v180 = 56;
        v181 = 0;
        do
        {
          v182 = *v177++;
          if ( v178 >= 4 )
          {
            v183 = (v182 << v180) | uAugend;
            uAugend = v183;
          }
          else
          {
            v183 = uAugend;
            v181 |= v182 << (v180 - 32);
          }
          ++v178;
          v180 -= 8;
        }
        while ( v178 < (int)v179 );
        v784 = v181;
        v178 = v181 ^ 0xB17A307A;
        v184 = v183 ^ 0x42F6B18D;
        v802 = v181 ^ 0xB17A307A;
        v796 = v183 ^ 0x42F6B18D;
        v185 = 0;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            k = v175 + 1;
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
            *v175 = v186;
            ++v185;
            v175 = k;
          }
          while ( v185 < (int)v179 );
          v178 = v802;
          v184 = v796;
        }
        if ( v179 <= 4 )
        {
          v176 = 0;
          v796 = 0;
          if ( v179 < 4 )
          {
            v178 = (unsigned int)v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v802 = v178;
          }
        }
        else
        {
          v176 = v184 >> (8 * (8 - v179)) << (8 * (8 - v179));
          v796 = v176;
        }
      }
      k = (void *)(v170 >> 3);
      if ( v170 >> 3 )
      {
        v187 = v175 + 7;
        v188 = (char *)k;
        v189 = v177 + 2;
        v190 = uAugend;
        v191 = v784;
        v192 = WORD2(v937);
        v801 = WORD1(v937);
        do
        {
          v193 = v189[1] | ((*v189 | ((*(v189 - 1) | (*(v189 - 2) << 8)) << 8)) << 8);
          v194 = v189[5] | ((v189[4] | ((v189[3] | (v189[2] << 8)) << 8)) << 8);
          k = v189 + 8;
          v195 = v194 ^ v176;
          v196 = HIDWORD(v937) ^ v178 ^ v193 ^ (v195 - 19032);
          v197 = (__ROR4__(v196, 7) + WORD1(v937) * __ROR4__(v178 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
          v198 = (v192 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
          v199 = (__ROL4__(v198, 5) + HIWORD(v937) * __ROL4__(v198 ^ v192, 4)) ^ v197;
          v200 = (HIDWORD(v937) - (v199 ^ 0xB1B54A58)) ^ v198;
          v201 = (WORD1(v937) * (v200 - 19032) - (v200 >> 6)) ^ v199;
          v202 = (19032 * (v192 ^ __ROR4__(v201, 15))) ^ v200;
          v203 = (v192 * (HIWORD(v937) + __ROR4__(~v202, 3))) ^ v201;
          v204 = (v203 - 19032 - HIDWORD(v937)) ^ v202;
          v205 = (v801 * (v204 ^ HIWORD(v937))) ^ __ROR4__(v204, 10) ^ v203;
          v206 = __ROR4__(v205, 3) ^ (v192 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
          v207 = (19032 * (__ROR4__(v206, 15) - HIWORD(v937))) ^ v205;
          v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - v192, 3)) ^ (v207 >> 1) ^ (19032 * (v207 ^ HIWORD(v937))) ^ v206;
          v209 = (WORD1(v937) * (v208 - v192) - (v208 >> 13)) ^ v207;
          v210 = __ROR4__(v209, 11) ^ (v192 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
          v211 = (v210 + 1313519016 - HIWORD(v937)) ^ v209;
          v212 = (19032 * (v801 ^ v211) - __ROR4__(v211, 7)) ^ v210;
          v213 = (WORD1(v937) * __ROL4__(v212 ^ HIWORD(v937), 4) - __ROR4__(v212, 16)) ^ v211;
          v214 = (__ROR4__(v213, 4) + v192 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
          v215 = __ROR4__(v214, 9) ^ (HIWORD(v937) * __ROR4__(v214 + 1313519016, 4)) ^ v213;
          v216 = (19032 * __ROL4__(HIDWORD(v937) ^ v215, 8) - __ROL4__(v215, 2)) ^ v214;
          v217 = (WORD1(v937) * __ROR4__(HIDWORD(v937) - v216, 11) - __ROR4__(v216, 12)) ^ v215;
          v218 = (v217 >> 8) ^ (v192 * (WORD1(v937) ^ v217)) ^ v216;
          v189 += 8;
          v802 = v191 ^ v218;
          v796 = v190 ^ HIDWORD(v937) ^ v218 ^ v217 ^ 0xB1B54A58;
          v191 = v193;
          *(v187 - 4) = v802;
          v190 = v194;
          v802 = __ROR4__(v802, 8);
          *v187 = v796;
          v796 = __ROR4__(v796, 8);
          *(v187 - 5) = v802;
          v802 = __ROR4__(v802, 8);
          *(v187 - 1) = v796;
          v796 = __ROR4__(v796, 8);
          *(v187 - 6) = v802;
          v802 = __ROR4__(v802, 8);
          *(v187 - 2) = v796;
          v796 = __ROR4__(v796, 8);
          *(v187 - 7) = v802;
          *(v187 - 3) = v796;
          v187 += 8;
          v178 = __ROR4__(v802, 8);
          v176 = __ROR4__(v796, 8);
          v802 = v178;
          v796 = v176;
          --v188;
        }
        while ( v188 );
        v173 = v789;
        v168 = *(unsigned __int8 **)uAddend;
        v170 = (unsigned __int64)v822;
        v158 = (unsigned __int8 *)v936;
        v172 = (char *)v817;
      }
      *(_QWORD *)&v172[v170] = v173;
      v219 = dwBytes;
      v895 = dwBytes;
      v869 = v172;
      v914 = 8LL;
      v896 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v899 = 160LL;
      v898 = (unsigned __int8 *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v220 = GetProcessHeap();
      v221 = HeapAlloc(v220, 8u, 0x30uLL);
      v7 = 0LL;
      v222 = v221;
      if ( v221 )
      {
        *v221 = v219;
        v223 = GetProcessHeap();
        v224 = HeapAlloc(v223, 8u, v219);
        v7 = 0LL;
        if ( !v224 )
          goto LABEL_265;
        *((_QWORD *)v222 + 1) = v224;
        memcpy_0(v224, v172, v219);
        v222[4] = 160;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v226 )
          goto LABEL_265;
        *((_QWORD *)v222 + 3) = v226;
        *v226 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v226[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
        v226[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
        v226[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
        v226[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
        v226[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
        v226[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
        v226[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
        v226[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
        v226[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
        v222[8] = 8;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 8uLL);
        v7 = 0LL;
        if ( v228 )
        {
          *((_QWORD *)v222 + 5) = v228;
          v168 = (unsigned __int8 *)v222;
          *v228 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v169 = 0;
          v222 = 0LL;
        }
        else
        {
LABEL_265:
          v169 = -1073741801;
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
          v233 = (void *)*((_QWORD *)v222 + 5);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v222 + 5) = 0LL;
          }
          v235 = GetProcessHeap();
          HeapFree(v235, 0, v222);
          v7 = 0LL;
        }
      }
      else
      {
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v856 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v236 = v869;
    if ( v869 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v7 = 0LL;
      v869 = 0LL;
    }
    if ( v168 )
    {
      v238 = (void *)*((_QWORD *)v168 + 1);
      if ( v238 )
      {
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v238);
        *((_QWORD *)v168 + 1) = 0LL;
      }
      v240 = (void *)*((_QWORD *)v168 + 3);
      if ( v240 )
      {
        v241 = GetProcessHeap();
        HeapFree(v241, 0, v240);
        *((_QWORD *)v168 + 3) = 0LL;
      }
      v242 = (void *)*((_QWORD *)v168 + 5);
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        *((_QWORD *)v168 + 5) = 0LL;
      }
      v244 = GetProcessHeap();
      HeapFree(v244, 0, v168);
      v7 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v1 = v169 | 0x10000000;
  v784 = v1;
  if ( v1 < 0 )
    goto LABEL_514;
  v245 = (const void **)v856;
  uAugend = 4;
  v246 = RtlUIntAdd(4u, *(_DWORD *)v856, &uAugend);
  if ( v246 < 0
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 4), &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0) )
  {
    v247 = v839;
  }
  else
  {
    v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 8), &uAugend);
    v247 = v839;
    if ( v246 >= 0 )
      v247 = uAugend;
    v839 = v247;
  }
  if ( v246 >= 0 )
  {
    v248 = v247;
    v249 = GetProcessHeap();
    v250 = HeapAlloc(v249, 8u, v248);
    v7 = 0LL;
    v251 = v250;
    if ( v250 )
    {
      *v250 = *(_DWORD *)v245;
      v937 = v250;
      v246 = RtlULongLongAdd((unsigned __int64)v250, 4uLL, (unsigned __int64 *)&v937);
      if ( v246 >= 0 )
      {
        memcpy_0(v937, v245[1], *(unsigned int *)v245);
        v252 = RtlULongLongAdd((unsigned __int64)v937, *(unsigned int *)v245, (unsigned __int64 *)&v937);
        v7 = 0LL;
        v246 = v252;
        if ( v252 >= 0 )
        {
          v253 = v937;
          *(_DWORD *)v937 = *((_DWORD *)v245 + 4);
          v246 = RtlULongLongAdd((unsigned __int64)v253, 4uLL, (unsigned __int64 *)&v937);
          if ( v246 >= 0 )
          {
            memcpy_0(v937, v245[3], *((unsigned int *)v245 + 4));
            v254 = RtlULongLongAdd((unsigned __int64)v937, *((unsigned int *)v245 + 4), (unsigned __int64 *)&v937);
            v7 = 0LL;
            v246 = v254;
            if ( v254 >= 0 )
            {
              v255 = v937;
              *(_DWORD *)v937 = *((_DWORD *)v245 + 8);
              v246 = RtlULongLongAdd((unsigned __int64)v255, 4uLL, (unsigned __int64 *)&v937);
              if ( v246 >= 0 )
              {
                memcpy_0(v937, v245[5], *((unsigned int *)v245 + 8));
                v256 = RtlULongLongAdd((unsigned __int64)v937, *((unsigned int *)v245 + 8), (unsigned __int64 *)&v937);
                v7 = 0LL;
                v246 = v256;
                if ( v256 >= 0 )
                {
                  v833 = v251;
                  v251 = 0LL;
                  puResult[0] = v839;
                }
              }
            }
          }
        }
      }
      if ( v251 )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, v251);
        v7 = 0LL;
      }
    }
    else
    {
      v246 = -1073741801;
    }
  }
  v1 = v246 | 0x10000000;
  v784 = v1;
  if ( v1 < 0 )
    goto LABEL_514;
  v900 = v7;
  v863 = (int)v7;
  v258 = (unsigned int)v7;
  v901 = v7;
  v864 = (unsigned int)v7;
  v831 = 8;
  v259 = RtlUIntAdd(8u, v816, &v831);
  v1 = v259 | 0x10000000;
  v784 = v259 | 0x10000000;
  if ( v259 >= 0 )
  {
    v261 = (v831 + 7) & 0xFFFFFFF8;
    if ( v261 >= v831 )
    {
      v849 = (v831 + 7) & 0xFFFFFFF8;
      v262 = RtlUIntAdd(v261, v260, &v849);
      v263 = v847;
      v1 = v262;
      v784 = v262;
      if ( v262 >= 0 )
        v263 = v849;
      v847 = v263;
    }
    else
    {
      v1 = -1073741675;
      v784 = -1073741675;
    }
    if ( v1 < 0 )
      goto LABEL_514;
    if ( (unsigned __int8 *)ullAugend == v7 || (unsigned int)v791 <= 1 )
    {
      v1 = -1073741811;
      v784 = -1073741811;
    }
    else
    {
      v264 = (unsigned int *)ullAugend;
      k = (void *)ullAugend;
      do
      {
        v265 = *v264;
        v784 = RtlULongLongAdd((unsigned __int64)v264, 4uLL, (unsigned __int64 *)&k);
        v1 = v784;
        if ( (v784 & 0x80000000) != 0 )
          goto LABEL_330;
        v784 = RtlULongLongAdd((unsigned __int64)k, v265, (unsigned __int64 *)&k);
        v1 = v784;
        if ( (v784 & 0x80000000) != 0 )
          goto LABEL_330;
        v264 = (unsigned int *)k;
      }
      while ( v266 == -1 );
      v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
      {
LABEL_330:
        v7 = 0LL;
        goto LABEL_331;
      }
      v268 = (unsigned __int8 *)k;
      v863 = v267;
      if ( !v267 )
        v268 = 0LL;
      v7 = 0LL;
      v900 = v268;
LABEL_331:
      if ( v1 >= 0 )
      {
        if ( (unsigned int)v791 > 2 )
        {
          v273 = (unsigned int *)ullAugend;
          k = (void *)ullAugend;
          do
          {
            v274 = *v273;
            v784 = RtlULongLongAdd((unsigned __int64)v273, 4uLL, (unsigned __int64 *)&k);
            v1 = v784;
            if ( (v784 & 0x80000000) != 0 )
              goto LABEL_345;
            v784 = RtlULongLongAdd((unsigned __int64)k, v274, (unsigned __int64 *)&k);
            v1 = v784;
            if ( (v784 & 0x80000000) != 0 )
              goto LABEL_345;
            v273 = (unsigned int *)k;
          }
          while ( (unsigned int)(v276 + 1) < 2 );
          v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
          v1 = v784;
          if ( (v784 & 0x80000000) != 0 )
          {
LABEL_345:
            v7 = 0LL;
            goto LABEL_346;
          }
          v278 = (unsigned __int8 *)k;
          v258 = v277;
          v864 = v277;
          if ( !v277 )
            v278 = 0LL;
          v7 = 0LL;
          v901 = v278;
LABEL_346:
          if ( v1 < 0 )
            goto LABEL_514;
          uAugend = 4;
          v784 = RtlUIntAdd(4u, v275, &uAugend);
          v1 = v784;
          if ( (v784 & 0x80000000) != 0
            || (v784 = RtlUIntAdd(uAugend, 4u, &uAugend), v1 = v784, (v784 & 0x80000000) != 0)
            || (v784 = RtlUIntAdd(uAugend, v279, &uAugend), v1 = v784, (v784 & 0x80000000) != 0)
            || (v784 = RtlUIntAdd(uAugend, 4u, &uAugend), v1 = v784, (v784 & 0x80000000) != 0) )
          {
            v280 = v848;
          }
          else
          {
            v1 = RtlUIntAdd(uAugend, v258, &uAugend);
            v784 = v1;
            v280 = v848;
            if ( v1 >= 0 )
              v280 = uAugend;
            v848 = v280;
          }
          if ( v1 < 0 )
            goto LABEL_514;
          if ( v280 > 0x400000 )
          {
            v1 = -2147418113;
LABEL_513:
            v784 = v1;
            goto LABEL_514;
          }
          v809 = v280;
        }
        else
        {
          v1 = -1073741811;
          v784 = -1073741811;
        }
      }
    }
  }
  if ( v1 < 0 )
    goto LABEL_514;
  v269 = v809;
  v270 = GetProcessHeap();
  v271 = (unsigned int *)HeapAlloc(v270, 8u, v269);
  v7 = 0LL;
  if ( v271 )
  {
    v272 = v271;
    v823 = v271;
    v1 = 0x10000000;
  }
  else
  {
    v272 = (unsigned int *)v823;
    v1 = -805306345;
  }
  v784 = v1;
  if ( v1 < 0 )
    goto LABEL_514;
  if ( !v833 || !v272 )
  {
    v1 = -2147024809;
    goto LABEL_513;
  }
  v929[0] = v833;
  v930 = puResult[0];
  v931 = v809;
  v929[1] = v272;
  v932 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
      v282 = v809;
      v1 = v284 | 0x10000000;
      if ( v284 >= 0 )
        v282 = v931;
      v809 = v282;
      goto LABEL_373;
    }
  }
  LastError = GetLastError();
  v784 = LastError;
  v1 = LastError;
  if ( LastError > 0 )
  {
    v1 = (unsigned __int16)LastError | 0x80070000;
    v784 = v1;
  }
  v282 = v809;
  if ( v1 >= 0 )
  {
    v1 = -2147467259;
LABEL_373:
    v784 = v1;
  }
  v7 = 0LL;
  if ( v1 == -805306333 )
  {
    v1 = -2147024774;
    goto LABEL_513;
  }
  if ( v1 < 0 )
    goto LABEL_514;
  k = 0LL;
  v784 = 0;
  v937 = v272;
  if ( v282 < 4 )
    goto LABEL_378;
  v286 = *v272;
  v285 = RtlULongLongAdd((unsigned __int64)v272, 4uLL, (unsigned __int64 *)&v937);
  if ( v285 >= 0 )
  {
    v285 = RtlUIntAdd(0, v287, &v784);
    if ( v285 >= 0 )
    {
      if ( v288 - v784 < (unsigned int)v286 )
        goto LABEL_378;
      dwBytes = (SIZE_T)v937;
      v285 = RtlULongLongAdd((unsigned __int64)v937, (unsigned int)v286, (unsigned __int64 *)&v937);
      if ( v285 < 0 )
        goto LABEL_396;
      v285 = RtlUIntAdd(v784, v286, &v784);
      if ( v285 < 0 )
        goto LABEL_396;
      if ( v289 - v784 < v290 )
        goto LABEL_378;
      v291 = *(unsigned int *)v937;
      v285 = RtlULongLongAdd((unsigned __int64)v937, v290, (unsigned __int64 *)&v937);
      if ( v285 < 0 )
        goto LABEL_396;
      v285 = RtlUIntAdd(v784, v292, &v784);
      if ( v285 < 0 )
        goto LABEL_396;
      if ( v293 - v784 < (unsigned int)v291 )
        goto LABEL_378;
      v822 = v937;
      v285 = RtlULongLongAdd((unsigned __int64)v937, (unsigned int)v291, (unsigned __int64 *)&v937);
      if ( v285 < 0 )
        goto LABEL_396;
      v285 = RtlUIntAdd(v784, v291, &v784);
      if ( v285 < 0 )
        goto LABEL_396;
      if ( v294 - v784 < v295 )
      {
LABEL_378:
        v285 = -1073741762;
        goto LABEL_396;
      }
      v296 = *(unsigned int *)v937;
      v285 = RtlULongLongAdd((unsigned __int64)v937, v295, (unsigned __int64 *)&v937);
      if ( v285 < 0 )
        goto LABEL_395;
      v285 = RtlUIntAdd(v784, v297, &v784);
      if ( v285 < 0 )
        goto LABEL_395;
      if ( v298 - v784 < (unsigned int)v296 )
        goto LABEL_394;
      v285 = RtlUIntAdd(v784, v296, &v784);
      if ( v285 < 0 )
        goto LABEL_395;
      if ( v300 != v784 || (unsigned int)(v286 + v296 + v291) + 12LL != v300 )
      {
LABEL_394:
        v285 = -1073741762;
LABEL_395:
        v158 = (unsigned __int8 *)v936;
        goto LABEL_396;
      }
      v301 = GetProcessHeap();
      v302 = HeapAlloc(v301, 8u, 0x30uLL);
      v7 = 0LL;
      v303 = v302;
      if ( !v302 )
      {
        v285 = -1073741801;
LABEL_426:
        v158 = (unsigned __int8 *)k;
        v320 = 0LL;
        if ( v285 < 0 )
        {
          v320 = k;
          v158 = 0LL;
        }
        v936 = v158;
        if ( v320 )
        {
          v321 = (void *)v320[1];
          if ( v321 )
          {
            v322 = GetProcessHeap();
            HeapFree(v322, 0, v321);
            v320[1] = 0LL;
          }
          v323 = (void *)v320[3];
          if ( v323 )
          {
            v324 = GetProcessHeap();
            HeapFree(v324, 0, v323);
            v320[3] = 0LL;
          }
          v325 = (void *)v320[5];
          if ( v325 )
          {
            v326 = GetProcessHeap();
            HeapFree(v326, 0, v325);
            v320[5] = 0LL;
          }
          v327 = GetProcessHeap();
          HeapFree(v327, 0, v320);
          v7 = 0LL;
          v936 = v158;
        }
        goto LABEL_396;
      }
      v304 = (const void *)dwBytes;
      if ( dwBytes )
      {
        *(_DWORD *)v302 = v286;
        v305 = GetProcessHeap();
        v306 = HeapAlloc(v305, 8u, v286);
        v7 = 0LL;
        if ( !v306 )
        {
LABEL_406:
          v285 = -1073741801;
          goto LABEL_418;
        }
        v303[1] = v306;
        memcpy_0(v306, v304, v286);
        v7 = 0LL;
      }
      else
      {
        *(_DWORD *)v302 = 0;
        v302[1] = 0LL;
      }
      v307 = v822;
      if ( v822 )
      {
        *((_DWORD *)v303 + 4) = v291;
        v308 = GetProcessHeap();
        v309 = HeapAlloc(v308, 8u, v291);
        v7 = 0LL;
        if ( !v309 )
          goto LABEL_406;
        v303[3] = v309;
        memcpy_0(v309, v307, v291);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v303 + 4) = 0;
        v303[3] = 0LL;
      }
      v310 = v937;
      if ( v937 )
      {
        *((_DWORD *)v303 + 8) = v296;
        v311 = GetProcessHeap();
        v312 = HeapAlloc(v311, 8u, v296);
        v7 = 0LL;
        if ( !v312 )
          goto LABEL_406;
        v303[5] = v312;
        memcpy_0(v312, v310, v296);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v303 + 8) = 0;
        v303[5] = 0LL;
      }
      k = v303;
      v285 = 0;
      v303 = 0LL;
LABEL_418:
      if ( v303 )
      {
        v313 = (void *)v303[1];
        if ( v313 )
        {
          v314 = GetProcessHeap();
          HeapFree(v314, 0, v313);
          v303[1] = 0LL;
        }
        v315 = (void *)v303[3];
        if ( v315 )
        {
          v316 = GetProcessHeap();
          HeapFree(v316, 0, v315);
          v303[3] = 0LL;
        }
        v317 = (void *)v303[5];
        if ( v317 )
        {
          v318 = GetProcessHeap();
          HeapFree(v318, 0, v317);
          v303[5] = 0LL;
        }
        v319 = GetProcessHeap();
        HeapFree(v319, 0, v303);
        v7 = 0LL;
      }
      goto LABEL_426;
    }
  }
LABEL_396:
  v1 = v285 | 0x10000000;
  v784 = v1;
  if ( v1 >= 0 )
  {
    v842 = (unsigned __int64)v7;
    v299 = (unsigned int *)v7;
    v882 = (SIZE_T)v7;
    if ( !v158
      || (v328 = (unsigned __int8 *)*((_QWORD *)v158 + 1), (v822 = v328) == 0LL)
      || *(_DWORD *)v158 == (_DWORD)v7 )
    {
      v1 = -805306355;
      goto LABEL_513;
    }
    v329 = *(unsigned int *)v158;
    uAddend[0] = (unsigned int)v7;
    if ( !v329 )
      goto LABEL_472;
    v330 = v329 - 8;
    dwBytes = v330;
    v331 = DirectUI::HAlloc(v330);
    v7 = 0LL;
    v817 = v331;
    v332 = (unsigned int *)v331;
    if ( !v331 )
    {
      v299 = (unsigned int *)v842;
      goto LABEL_472;
    }
    v333 = 0;
    v937 = (void *)0x7F1137FAB69605ELL;
    LOBYTE(v789) = 0;
    v334 = v328;
    v335 = v331;
    v336 = v330 & 7;
    if ( (v330 & 7) != 0 )
    {
      v794 = -1;
      v799 = 0;
      v337 = 0;
      v801 = 0;
      v784 = 0;
      v338 = 0;
      v339 = 56;
      do
      {
        v340 = *v334++;
        if ( v338 >= 4 )
        {
          v341 = v784;
          v337 |= v340 << v339;
        }
        else
        {
          v341 = (v340 << (v339 - 32)) | v784;
          v784 = v341;
        }
        ++v338;
        v339 -= 8;
      }
      while ( v338 < (int)v336 );
      v801 = v337;
      v342 = 0;
      v343 = v341 ^ 0x92F65A5;
      v344 = v337 ^ 0x699A899C;
      v799 = v341 ^ 0x92F65A5;
      v794 = v337 ^ 0x699A899C;
      if ( (v330 & 7) != 0 )
      {
        do
        {
          if ( v342 >= 4 )
          {
            v344 = __ROL4__(v344, 8);
            v345 = v344;
          }
          else
          {
            v343 = __ROL4__(v343, 8);
            v345 = v343;
          }
          ++v342;
          *v335++ = v345;
        }
        while ( v342 < (int)v336 );
        v343 = v799;
        v344 = v794;
      }
      if ( v336 > 4 )
      {
        v346 = v344 >> (8 * (8 - v336)) << (8 * (8 - v336));
        v794 = v346;
        goto LABEL_458;
      }
      v346 = 0;
      v794 = 0;
      if ( v336 >= 4 )
      {
LABEL_458:
        v347 = v330 >> 3;
        if ( v330 >> 3 )
        {
          v348 = HIDWORD(v937);
          v349 = v335 + 7;
          v350 = v801;
          v351 = v334 + 2;
          v352 = v784;
          puResult[0] = WORD2(v937);
          v816 = WORD1(v937);
          uAugend = 24670;
          do
          {
            v353 = *(v351 - 1) | (*(v351 - 2) << 8);
            v354 = v351[2] << 8;
            v355 = *v351;
            v351 += 8;
            v356 = *(v351 - 7) | ((v355 | (v353 << 8)) << 8);
            v357 = v356 ^ v343;
            v358 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v354) << 8)) << 8);
            v359 = v348 ^ v357 ^ v358 ^ v346 ^ 0xAB69605E;
            v360 = (__ROL4__(v359, 10) + puResult[0] * __ROL4__(v359 + 1419157410, 5)) ^ v357;
            v361 = (WORD1(v937) * __ROR4__(v348 + v360, 9) - __ROL4__(v360, 2)) ^ v359;
            v362 = (uAugend * (v361 - puResult[0]) - (v361 >> 13)) ^ v360;
            v363 = (HIWORD(v937) * __ROL4__(WORD1(v937) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
            v364 = (v348 - (v363 ^ 0xAB69605E)) ^ v362;
            v365 = (v816 * (puResult[0] ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
            v366 = (__ROL4__(v365, 2) + uAugend * __ROR4__(v365 + v348, 15)) ^ v364;
            v367 = (HIWORD(v937) * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
            v368 = __ROR4__(v367, 10) ^ (puResult[0] * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
            v369 = (v368 >> 10) ^ (WORD1(v937) * (HIWORD(v937) ^ v368)) ^ v367;
            v370 = (HIWORD(v937) * (uAugend + __ROR4__(~v369, 5))) ^ v368;
            v371 = (v370 - HIWORD(v937)) ^ 0xAB69605E ^ v369;
            v372 = ((v371 >> 2) + puResult[0] * __ROL4__(HIWORD(v937) ^ v371, 2)) ^ v370;
            v373 = (__ROL4__(v372, 7) + WORD1(v937) * __ROR4__(v372 - v348, 6)) ^ v371;
            v374 = (uAugend * (puResult[0] ^ v373) + __ROR4__(v373, 9)) ^ v372;
            v375 = (__ROL4__(v374, 7) + HIWORD(v937) * __ROL4__(WORD1(v937) ^ v374, 5)) ^ v373;
            v376 = v348 ^ v374 ^ v375 ^ 0xAB69605E;
            v377 = (puResult[0] * (__ROR4__(v376, 3) - WORD1(v937))) ^ v375;
            v378 = (uAugend * __ROR4__(v377 - v348, 1) - __ROR4__(v377, 6)) ^ v376;
            v379 = (__ROL4__(v378, 14) + HIWORD(v937) * __ROL4__(v378 - 1419157410, 3)) ^ v377;
            v380 = (puResult[0] * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
            v381 = (v380 >> 3) ^ (WORD1(v937) * (uAugend ^ v380)) ^ v379;
            v382 = __ROL4__(v381, 2);
            v383 = __ROL4__(v348 ^ v381, 4);
            v384 = v350 ^ v381;
            v350 = v358;
            v794 = v384;
            v385 = v352 ^ v382 ^ (uAugend * v383);
            v352 = v356;
            v799 = v385 ^ v380;
            *(v349 - 4) = v385 ^ v380;
            v799 = __ROR4__(v799, 8);
            *v349 = v794;
            v349 += 8;
            v794 = __ROR4__(v794, 8);
            *(v349 - 13) = v799;
            v799 = __ROR4__(v799, 8);
            *(v349 - 9) = v794;
            v794 = __ROR4__(v794, 8);
            *(v349 - 14) = v799;
            v799 = __ROR4__(v799, 8);
            *(v349 - 10) = v794;
            v794 = __ROR4__(v794, 8);
            *(v349 - 15) = v799;
            *(v349 - 11) = v794;
            v343 = __ROR4__(v799, 8);
            v346 = __ROR4__(v794, 8);
            v799 = v343;
            v794 = v346;
            --v347;
          }
          while ( v347 );
          v333 = v789;
          v330 = dwBytes;
          v332 = (unsigned int *)v817;
          v158 = (unsigned __int8 *)v936;
        }
        v7 = 0LL;
        for ( i = 0LL; i < v330; ++i )
          v333 ^= *((_BYTE *)v332 + i);
        if ( v333 == *(_QWORD *)((char *)v822 + v330) )
        {
          v299 = v332;
          v842 = (unsigned __int64)v332;
          v882 = v330;
          v332 = 0LL;
          v387 = uAddend[0];
        }
        else
        {
          v299 = (unsigned int *)v842;
          v387 = -1073425151;
        }
        if ( v332 )
        {
          DirectUI::HFree(v332);
          v299 = (unsigned int *)v842;
          v7 = 0LL;
        }
        if ( v387 >= 0 )
        {
          v388 = v882;
          v389 = v299;
          psz = (unsigned __int64)v299;
          v1 = 0x10000000;
          v299 = 0LL;
          v832 = v882;
          v842 = 0LL;
LABEL_473:
          v784 = v1;
          if ( v299 )
          {
            v390 = GetProcessHeap();
            HeapFree(v390, 0, v299);
            v388 = v832;
            v7 = 0LL;
            v842 = 0LL;
          }
          if ( v1 < 0 )
            goto LABEL_514;
          uAugend = (unsigned int)v7;
          k = v389;
          if ( v388 < 4 )
            goto LABEL_477;
          puResult[0] = *v389;
          v391 = RtlULongLongAdd((unsigned __int64)v389, 4uLL, (unsigned __int64 *)&k);
          if ( v391 < 0 )
            goto LABEL_512;
          v391 = RtlUIntAdd(0, v392, &uAugend);
          if ( v391 < 0 )
            goto LABEL_512;
          if ( v393 - uAugend < (unsigned int)v394 )
          {
LABEL_477:
            v391 = -1073741762;
LABEL_512:
            v1 = v391 | 0x10000000;
            v7 = 0LL;
            goto LABEL_513;
          }
          v395 = *(unsigned int *)k;
          v391 = RtlULongLongAdd((unsigned __int64)k, v394, (unsigned __int64 *)&k);
          if ( v391 < 0 || (v391 = RtlUIntAdd(uAugend, v396, &uAugend), v391 < 0) )
          {
LABEL_511:
            v158 = (unsigned __int8 *)v936;
            goto LABEL_512;
          }
          if ( v397 - uAugend < (unsigned int)v395 )
            goto LABEL_510;
          v391 = RtlUIntAdd(uAugend, v395, &uAugend);
          if ( v391 < 0 )
            goto LABEL_511;
          v400 = k;
          if ( (char *)v389 + v398 < (char *)k + v395 || (unsigned __int64)v398 + (char *)v389 - v395 - (_BYTE *)k >= 8 )
          {
LABEL_510:
            v391 = -1073741762;
            goto LABEL_511;
          }
          v801 = (int)v399;
          v401 = v399;
          v391 = (int)v399;
          if ( k )
          {
            v391 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v395, &dwBytes);
            if ( v391 < 0 )
              goto LABEL_507;
            v403 = dwBytes;
            if ( (unsigned __int64)v400 < dwBytes )
            {
              do
              {
                v391 = RtlULongLongAdd((unsigned __int64)v402, 4uLL, &dwBytes);
                if ( v391 < 0 )
                  goto LABEL_507;
                if ( dwBytes > v405 )
                  goto LABEL_502;
                v406 = RtlUIntAdd(4u, *v404, uAddend);
                v391 = v406;
                if ( v406 >= 0 )
                  v408 = uAddend[0];
                v865 = v408;
                if ( v406 < 0 )
                  goto LABEL_511;
                v391 = RtlULongLongAdd(v407, v408, (unsigned __int64 *)&v817);
                if ( v391 < 0 )
                  goto LABEL_511;
                v402 = v817;
                if ( (unsigned __int64)v817 > v403 )
                  goto LABEL_502;
                ++v801;
              }
              while ( (unsigned __int64)v817 < v403 );
            }
            if ( v402 != (void *)v403 )
            {
LABEL_502:
              v391 = -1073741811;
              goto LABEL_511;
            }
          }
          if ( (_DWORD)v395 )
          {
            v409 = GetProcessHeap();
            v401 = HeapAlloc(v409, 8u, v395);
            if ( !v401 )
            {
              v391 = -1073741801;
              goto LABEL_507;
            }
            v391 = 0;
          }
          if ( v400 )
            memcpy_0(v401, v400, v395);
          v820 = __PAIR64__(v395, v801);
          lpMem = v401;
LABEL_507:
          if ( v391 >= 0 )
          {
            v158 = (unsigned __int8 *)v936;
            if ( puResult[0] == (_DWORD)v820 )
              goto LABEL_512;
            goto LABEL_477;
          }
          goto LABEL_511;
        }
LABEL_472:
        v388 = v832;
        v1 = -805306367;
        v389 = (unsigned int *)psz;
        goto LABEL_473;
      }
      v343 = v343 >> (8 * (4 - v336)) << (8 * (4 - v336));
    }
    else
    {
      v343 = 0;
      v801 = -1;
      v346 = 0;
      v784 = 0;
      v794 = 0;
    }
    v799 = v343;
    goto LABEL_458;
  }
LABEL_514:
  v410 = v793;
  if ( v793 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v7 = 0LL;
  }
  v412 = v856;
  if ( v856 )
  {
    v413 = (void *)*((_QWORD *)v856 + 1);
    if ( v413 )
    {
      v414 = GetProcessHeap();
      HeapFree(v414, 0, v413);
      v412[1] = 0LL;
    }
    v415 = (void *)v412[3];
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v412[3] = 0LL;
    }
    v417 = (void *)v412[5];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v412[5] = 0LL;
    }
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v412);
    v7 = 0LL;
    v856 = 0LL;
  }
  v420 = v833;
  if ( v833 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v420);
    v7 = 0LL;
  }
  v422 = v823;
  if ( v823 )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v424 = (void *)*((_QWORD *)v158 + 1);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    v426 = (void *)*((_QWORD *)v158 + 3);
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    v428 = (void *)*((_QWORD *)v158 + 5);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v158);
    v7 = 0LL;
  }
  v431 = (void *)psz;
  if ( psz )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  if ( !(_DWORD)v820 )
  {
LABEL_540:
    v1 = -1073425151;
    goto LABEL_85;
  }
  if ( lpMem == v7 || (unsigned int)v820 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
    v784 = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)lpMem;
    v784 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &psz);
    v1 = v784;
    if ( (v784 & 0x80000000) != 0 )
    {
      v433 = v866;
      v434 = v903;
    }
    else
    {
      v434 = (signed int *)psz;
      v866 = v433;
      if ( !v433 )
        v434 = (signed int *)v7;
      v903 = v434;
    }
    if ( (v784 & 0x80000000) != 0 )
      goto LABEL_86;
    if ( v433 != 4 )
      goto LABEL_84;
    v824 = *v434;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  v1 = v824;
  if ( v824 == -805306333 )
    v1 = -2147024774;
  v784 = v1;
  v824 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
    goto LABEL_86;
  if ( (_DWORD)v820 != 6 )
    goto LABEL_540;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    v784 = -1073741811;
    goto LABEL_573;
  }
  v435 = lpMem;
  k = lpMem;
  do
  {
    v784 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, (unsigned __int64 *)&k);
    v1 = v784;
    if ( (v784 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_569;
    }
    v437 = RtlULongLongAdd((unsigned __int64)k, v436, (unsigned __int64 *)&k);
    v7 = 0LL;
    v784 = v437;
    v1 = v437;
    if ( v437 < 0 )
      goto LABEL_569;
    v435 = k;
  }
  while ( v438 == -1 );
  v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v1 = v784;
  if ( (v784 & 0x80000000) != 0 )
  {
LABEL_569:
    v439 = v867;
    v440 = v904;
    goto LABEL_570;
  }
  v440 = k;
  v867 = v439;
  if ( !v439 )
    v440 = v7;
  v904 = v440;
LABEL_570:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( v439 != 8 )
  {
LABEL_84:
    v1 = -1073741789;
    goto LABEL_85;
  }
  v909 = *v440;
LABEL_573:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    v784 = -1073741811;
    goto LABEL_589;
  }
  v441 = lpMem;
  k = lpMem;
  while ( 2 )
  {
    v784 = RtlULongLongAdd((unsigned __int64)v441, 4uLL, (unsigned __int64 *)&k);
    v1 = v784;
    if ( (v784 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_585;
    }
    v443 = RtlULongLongAdd((unsigned __int64)k, v442, (unsigned __int64 *)&k);
    v7 = 0LL;
    v784 = v443;
    v1 = v443;
    if ( v443 < 0 )
      goto LABEL_585;
    v441 = k;
    if ( (unsigned int)(v444 + 1) < 2 )
      continue;
    break;
  }
  v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v1 = v784;
  if ( (v784 & 0x80000000) != 0 )
  {
LABEL_585:
    v445 = v868;
    v446 = v905;
    goto LABEL_586;
  }
  v446 = k;
  v868 = v445;
  if ( !v445 )
    v446 = v7;
  v905 = v446;
LABEL_586:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( v445 != 4 )
    goto LABEL_84;
  v875 = *v446;
LABEL_589:
  if ( v1 >= 0 )
  {
    if ( lpMem == v7 )
    {
      v1 = -1073741811;
      goto LABEL_85;
    }
    v447 = lpMem;
    k = lpMem;
    while ( 1 )
    {
      v784 = RtlULongLongAdd((unsigned __int64)v447, 4uLL, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        break;
      v784 = RtlULongLongAdd((unsigned __int64)k, v448, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        break;
      v447 = k;
      if ( (unsigned int)(v449 + 1) >= 3 )
      {
        v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
        v1 = v784;
        if ( (v784 & 0x80000000) == 0 )
        {
          v451 = k;
          v870 = v450;
          if ( !v450 )
            v451 = 0LL;
          v906 = v451;
        }
        break;
      }
    }
    if ( v1 < 0 )
      goto LABEL_614;
    v452 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v453 = *v452;
      v784 = RtlULongLongAdd((unsigned __int64)v452, 4uLL, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        goto LABEL_609;
      v784 = RtlULongLongAdd((unsigned __int64)k, v453, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        goto LABEL_609;
      v452 = (unsigned int *)k;
    }
    while ( (unsigned int)(v454 + 1) < 4 );
    v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v1 = v784;
    if ( (v784 & 0x80000000) != 0 )
    {
LABEL_609:
      v455 = v871;
      v456 = v907;
      goto LABEL_610;
    }
    v456 = (unsigned int *)k;
    v871 = v455;
    if ( !v455 )
      v456 = 0LL;
    v907 = v456;
LABEL_610:
    if ( v1 < 0 )
    {
      v457 = v872;
    }
    else
    {
      if ( v455 != 4 )
        goto LABEL_612;
      v457 = *v456;
      v872 = *v456;
    }
    if ( v1 < 0 )
      goto LABEL_614;
    v458 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v459 = *v458;
      v784 = RtlULongLongAdd((unsigned __int64)v458, 4uLL, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        goto LABEL_626;
      v784 = RtlULongLongAdd((unsigned __int64)k, v459, (unsigned __int64 *)&k);
      v1 = v784;
      if ( (v784 & 0x80000000) != 0 )
        goto LABEL_626;
      v458 = (unsigned int *)k;
    }
    while ( (unsigned int)(v462 + 1) < 5 );
    v784 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v1 = v784;
    if ( (v784 & 0x80000000) != 0 )
    {
LABEL_626:
      v463 = v874;
      v464 = v908;
      goto LABEL_627;
    }
    v464 = k;
    v874 = v463;
    if ( !v463 )
      v464 = 0LL;
    v908 = v464;
LABEL_627:
    if ( v1 < 0 )
    {
      v465 = v850;
LABEL_631:
      if ( v1 < 0 )
        goto LABEL_614;
      if ( v883 != v909 )
      {
        v1 = -1073425151;
        goto LABEL_613;
      }
      v845 = v875;
      cloudSkuEnabledValue = v457;
      v834 = v465;
      if ( v457 > 4 || v460 > 4 )
      {
        v1 = -2147024774;
        goto LABEL_613;
      }
      memcpy_0(m_p, v461, v460);
      v7 = 0LL;
      if ( v824 )
        v1 = v824;
LABEL_85:
      v784 = v1;
    }
    else
    {
      if ( v463 == 4 )
      {
        v465 = *v464;
        v850 = *v464;
        goto LABEL_631;
      }
LABEL_612:
      v1 = -1073741789;
LABEL_613:
      v784 = v1;
LABEL_614:
      v7 = 0LL;
    }
  }
LABEL_86:
  v3 = v788;
LABEL_87:
  v4 = *(void **)v790;
LABEL_88:
  v791 = 0LL;
  v68 = (void *)ullAugend;
  if ( ullAugend )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    ullAugend = 0LL;
  }
  v820 = 0LL;
  v70 = lpMem;
  if ( lpMem )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    v7 = 0LL;
    lpMem = 0LL;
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
  if ( v834 == (_DWORD)v7 )
    goto LABEL_658;
  v937 = v7;
  v854 = 0LL;
  v855 = 0LL;
  v74 = v7;
  v806 = v7;
  v910 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v75 = v7;
  v841 = (int)v7;
  v884 = 160LL;
  v76 = GetProcessHeap();
  v77 = (unsigned __int8 *)HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_650;
  memcpy_0(v77, v910, v884);
  v79 = (unsigned int)v884;
  v74 = v78;
  v788 = v78;
  v911 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v885 = 8LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  dwBytes = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_649;
  memcpy_0(v81, v911, v885);
  v82 = v885;
  v937 = v75;
  v912 = __rdtsc();
  uAugend = 0;
  if ( RtlUIntAdd(4u, 4u, uAddend) < 0
    || (v835 = uAddend[0], RtlUIntAdd(0, uAddend[0], &uAugend) < 0)
    || RtlUIntAdd(v83, v79, uAddend) < 0
    || (v835 = uAddend[0], v84 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v86 | v84) < 0)
    || RtlUIntAdd(v85, v82, uAddend) < 0
    || (v835 = uAddend[0], v87 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v89 | v87) < 0)
    || RtlUIntAdd(v88, (_DWORD)v7 + 8, uAddend) < 0
    || (v835 = uAddend[0], v90 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_650;
  }
  HIDWORD(v805) = uAugend;
  v92 = uAugend;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_648;
  v806 = v94;
  LODWORD(v805) = 0;
  v876 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4uLL, &pullResult) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v805)) )
  {
    goto LABEL_648;
  }
  v97 = (_DWORD *)pullResult;
  *v95 = v96;
  *v97 = v876;
  v98 = v805 + 1;
  LODWORD(v805) = v805 + 1;
  if ( !(_DWORD)v79 )
  {
    v471 = -1073741811;
    goto LABEL_660;
  }
  if ( v806 != v7 )
  {
    v466 = (unsigned int *)v806;
    psz = (unsigned __int64)v806;
    if ( v98 )
    {
      while ( RtlUIntAdd(4u, *v466, uAddend) >= 0 )
      {
        v877 = uAddend[0];
        v468 = RtlULongLongAdd(v467, uAddend[0], &psz);
        v7 = 0LL;
        if ( v468 < 0 )
          goto LABEL_648;
        v466 = (unsigned int *)psz;
        if ( v470 + 1 >= v469 )
          goto LABEL_644;
      }
      goto LABEL_647;
    }
LABEL_644:
    v471 = RtlULongLongAdd((unsigned __int64)v466, 4uLL, &pullResult);
    if ( v471 < 0 )
      goto LABEL_647;
    if ( (char *)v472 + v79 + 4 > (char *)v806 + HIDWORD(v805) )
      goto LABEL_1021;
    v473 = (void *)pullResult;
    *v472 = v79;
    memcpy_0(v473, v78, v79);
    v98 = v805 + 1;
    v7 = 0LL;
    LODWORD(v805) = v805 + 1;
    v96 = 4;
LABEL_660:
    if ( v471 < 0 )
      goto LABEL_648;
LABEL_661:
    if ( !v82 )
    {
      v486 = -1073741811;
LABEL_674:
      if ( v486 < 0 )
        goto LABEL_648;
      v480 = 4;
LABEL_676:
      v913 = v912;
      if ( v806 == v7 )
      {
        if ( RtlUIntAdd(v480, 8u, uAddend) < 0 )
          goto LABEL_648;
        v879 = uAddend[0];
        if ( RtlUIntAdd(HIDWORD(v805), uAddend[0], (unsigned int *)&v805 + 1) < 0 )
          goto LABEL_648;
        LODWORD(v805) = v805 + 1;
        goto LABEL_687;
      }
      v491 = (unsigned int *)v806;
      psz = (unsigned __int64)v806;
      if ( v98 )
      {
        while ( RtlUIntAdd(4u, *v491, uAddend) >= 0 )
        {
          v879 = uAddend[0];
          v493 = RtlULongLongAdd(v492, uAddend[0], &psz);
          v7 = 0LL;
          if ( v493 < 0 )
            goto LABEL_648;
          v491 = (unsigned int *)psz;
          if ( v495 + 1 >= v494 )
            goto LABEL_684;
        }
        goto LABEL_647;
      }
LABEL_684:
      if ( (int)RtlULongLongAdd((unsigned __int64)v491, 4uLL, &pullResult) >= 0
        && v496 + 3 <= (_DWORD *)((char *)v806 + HIDWORD(v805)) )
      {
        v497 = (_QWORD *)pullResult;
        *v496 = 8;
        *v497 = v913;
        LODWORD(v805) = v805 + 1;
LABEL_687:
        if ( RtlUIntAdd(v490, v490, uAddend) < 0 )
          goto LABEL_648;
        v880 = uAddend[0];
        puResult[0] = uAddend[0];
        if ( RtlUIntAdd(v498, 8u, uAddend) < 0 )
          goto LABEL_648;
        v880 = uAddend[0];
        if ( RtlUIntAdd(v499, uAddend[0], puResult) < 0 )
          goto LABEL_648;
        v790[0] = puResult[0];
        v500 = (unsigned int)v7;
        puResult[0] = (unsigned int)v7;
        v501 = v7;
        k = v7;
        v857 = v7;
        psz = (unsigned __int64)v7;
        v823 = v7;
        v808 = (unsigned int)v7;
        v814.m_p = v7;
        v833 = v7;
        v838 = (unsigned int)v7;
        v886 = __rdtsc();
        v819 = 8;
        v502 = RtlUIntAdd(8u, HIDWORD(v805), &v819);
        if ( v502 >= 0 )
        {
          v504 = (v819 + 7) & 0xFFFFFFF8;
          if ( v504 >= v819 )
          {
            v819 = (v819 + 7) & 0xFFFFFFF8;
            v505 = v504;
            v506 = GetProcessHeap();
            v507 = (char *)HeapAlloc(v506, 8u, v505);
            v7 = 0LL;
            v508 = v507;
            if ( v507 )
            {
              v793 = v507;
              *(_DWORD *)v507 = v805;
              v502 = RtlULongLongAdd((unsigned __int64)v507, 4uLL, (unsigned __int64 *)&v793);
              if ( v502 < 0
                || (v510 = v793,
                    *(_DWORD *)v793 = HIDWORD(v805),
                    v502 = RtlULongLongAdd((unsigned __int64)v510, v509, (unsigned __int64 *)&v793),
                    v502 < 0) )
              {
                v503 = v501;
              }
              else
              {
                *(_QWORD *)&v508[v819 - 8] = v886;
                memcpy_0(v793, v806, HIDWORD(v805));
                v500 = v819;
                v7 = 0LL;
                v503 = v508;
                k = v508;
                v508 = 0LL;
              }
              if ( v508 )
              {
                v511 = GetProcessHeap();
                HeapFree(v511, 0, v508);
                v503 = k;
                v7 = 0LL;
              }
            }
            else
            {
              v502 = -1073741801;
              v503 = v501;
            }
          }
          else
          {
            v502 = -1073741675;
          }
        }
        v512 = v502 | 0x10000000;
        if ( v512 < 0 )
          goto LABEL_974;
        v916 = (__int64 *)v7;
        v513 = v7;
        v917 = (__int64)v7;
        v918 = v7;
        v919 = (__int64)v7;
        v860 = v7;
        v915 = (SIZE_T)v7;
        v817 = v7;
        if ( v503 )
        {
          v515 = v500;
          v822 = (void *)v500;
          if ( v500 && (v811 = v500 + 8LL, v516 = DirectUI::HAlloc(v811), v7 = 0LL, (v793 = v516) != 0LL) )
          {
            v517 = (unsigned __int8 *)k;
            v518 = 0;
            LOBYTE(v789) = 0;
            for ( j = 0LL; j < v500; ++j )
              v518 ^= *((_BYTE *)k + j);
            LOBYTE(v789) = v518;
            v520 = v516;
            v803 = 0;
            v936 = (void *)0xC81ECB17B1B54A58LL;
            uAugend = 0;
            v521 = 0;
            v801 = 0;
            v522 = -1;
            v797 = -1;
            v523 = v515 & 7;
            if ( (v515 & 7) != 0 )
            {
              v801 = 0;
              uAugend = 0;
              v524 = 56;
              v525 = 0;
              do
              {
                v526 = *v517++;
                if ( v521 >= 4 )
                {
                  v527 = (v526 << v524) | uAugend;
                  uAugend = v527;
                }
                else
                {
                  v527 = uAugend;
                  v525 |= v526 << (v524 - 32);
                }
                ++v521;
                v524 -= 8;
              }
              while ( v521 < (int)v523 );
              v801 = v525;
              v521 = v525 ^ 0xB17A307A;
              v528 = v527 ^ 0x42F6B18D;
              v803 = v525 ^ 0xB17A307A;
              v797 = v527 ^ 0x42F6B18D;
              v529 = 0;
              if ( (v515 & 7) != 0 )
              {
                do
                {
                  dwBytes = (SIZE_T)(v520 + 1);
                  if ( v529 >= 4 )
                  {
                    v528 = __ROL4__(v528, 8);
                    v530 = v528;
                  }
                  else
                  {
                    v521 = __ROL4__(v521, 8);
                    v530 = v521;
                  }
                  *v520 = v530;
                  ++v529;
                  v520 = (_BYTE *)dwBytes;
                }
                while ( v529 < (int)v523 );
                v521 = v803;
                v528 = v797;
              }
              if ( v523 <= 4 )
              {
                v522 = 0;
                v797 = 0;
                if ( v523 < 4 )
                {
                  v521 = (unsigned int)v521 >> (8 * (4 - v523)) << (8 * (4 - v523));
                  v803 = v521;
                }
              }
              else
              {
                v522 = v528 >> (8 * (8 - v523)) << (8 * (8 - v523));
                v797 = v522;
              }
            }
            dwBytes = v515 >> 3;
            if ( v515 >> 3 )
            {
              v531 = v520 + 7;
              v532 = dwBytes;
              v533 = v517 + 2;
              v534 = uAugend;
              v535 = v801;
              v536 = WORD2(v936);
              v816 = WORD1(v936);
              v537 = HIDWORD(v936) ^ 0xB1B54A58;
              do
              {
                v538 = v533[1] | ((*v533 | ((*(v533 - 1) | (*(v533 - 2) << 8)) << 8)) << 8);
                v539 = v533[5] | ((v533[4] | ((v533[3] | (v533[2] << 8)) << 8)) << 8);
                dwBytes = (SIZE_T)(v533 + 8);
                v540 = v539 ^ v522;
                v541 = v538 ^ HIDWORD(v936) ^ (v540 - 19032) ^ v521;
                v542 = (__ROR4__(v541, 7) + WORD1(v936) * __ROR4__(v541 ^ HIDWORD(v936), 15)) ^ v540;
                v543 = (v536 * __ROR4__(v542 - 1313519016, 9) - __ROR4__(v542, 10)) ^ v541;
                v544 = (__ROL4__(v543, 5) + HIWORD(v936) * __ROL4__(v543 ^ v536, 4)) ^ v542;
                v545 = (HIDWORD(v936) - (v544 ^ 0xB1B54A58)) ^ v543;
                v546 = (WORD1(v936) * (v545 - 19032) - (v545 >> 6)) ^ v544;
                v547 = (19032 * (v536 ^ __ROR4__(v546, 15))) ^ v545;
                v548 = (v536 * (HIWORD(v936) + __ROR4__(~v547, 3))) ^ v546;
                v549 = (v548 - HIDWORD(v936) - 19032) ^ v547;
                v550 = (v816 * (v549 ^ HIWORD(v936))) ^ __ROR4__(v549, 10) ^ v548;
                v551 = __ROR4__(v550, 3) ^ (v536 * __ROL4__(v550 ^ 0x4A58, 6)) ^ v549;
                v552 = (19032 * (__ROR4__(v551, 15) - HIWORD(v936))) ^ v550;
                v553 = (v552 >> 15) ^ (19032 * __ROL4__(v552 - v536, 3)) ^ (v552 >> 1) ^ (19032 * (v552 ^ HIWORD(v936))) ^ v551;
                v554 = (WORD1(v936) * (v553 - v536) - (v553 >> 13)) ^ v552;
                v555 = __ROR4__(v554, 11) ^ (v536 * __ROR4__(-1313519016 - v554, 9)) ^ v553;
                v556 = (v555 + 1313519016 - HIWORD(v936)) ^ v554;
                v557 = (19032 * (v556 ^ WORD1(v936)) - __ROR4__(v556, 7)) ^ v555;
                v558 = (WORD1(v936) * __ROL4__(v557 ^ HIWORD(v936), 4) - __ROR4__(v557, 16)) ^ v556;
                v559 = (__ROR4__(v558, 4) + v536 * __ROR4__(-1313519016 - v558, 10)) ^ v557;
                v560 = __ROR4__(v559, 9) ^ (HIWORD(v936) * __ROR4__(v559 + 1313519016, 4)) ^ v558;
                v561 = (19032 * __ROL4__(v560 ^ HIDWORD(v936), 8) - __ROL4__(v560, 2)) ^ v559;
                v562 = (WORD1(v936) * __ROR4__(HIDWORD(v936) - v561, 11) - __ROR4__(v561, 12)) ^ v560;
                v563 = (v562 >> 8) ^ (v536 * (v562 ^ WORD1(v936))) ^ v561;
                v533 += 8;
                v803 = v535 ^ v563;
                v535 = v538;
                v797 = v534 ^ v537 ^ v563 ^ v562;
                v534 = v539;
                *(v531 - 4) = v803;
                v803 = __ROR4__(v803, 8);
                *v531 = v797;
                v797 = __ROR4__(v797, 8);
                *(v531 - 5) = v803;
                v803 = __ROR4__(v803, 8);
                *(v531 - 1) = v797;
                v797 = __ROR4__(v797, 8);
                *(v531 - 6) = v803;
                v803 = __ROR4__(v803, 8);
                *(v531 - 2) = v797;
                v797 = __ROR4__(v797, 8);
                *(v531 - 7) = v803;
                *(v531 - 3) = v797;
                v531 += 8;
                v521 = __ROR4__(v803, 8);
                v522 = __ROR4__(v797, 8);
                v803 = v521;
                v797 = v522;
                --v532;
              }
              while ( v532 );
              v518 = v789;
              v1 = v784;
              v501 = v814.m_p;
              v513 = v817;
              v515 = (unsigned __int64)v822;
            }
            v564 = v793;
            *(_QWORD *)((char *)v793 + v515) = v518;
            v565 = v811;
            v915 = v811;
            v860 = v564;
            v917 = 8LL;
            v916 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v919 = 160LL;
            v918 = (unsigned __int8 *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v566 = GetProcessHeap();
            v567 = HeapAlloc(v566, 8u, 0x30uLL);
            v7 = 0LL;
            v568 = v567;
            if ( v567 )
            {
              *v567 = v565;
              v569 = GetProcessHeap();
              v570 = HeapAlloc(v569, 8u, v565);
              v7 = 0LL;
              if ( !v570 )
                goto LABEL_731;
              *((_QWORD *)v568 + 1) = v570;
              memcpy_0(v570, v564, v565);
              v568[4] = 160;
              v571 = GetProcessHeap();
              v572 = HeapAlloc(v571, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v572 )
                goto LABEL_731;
              *((_QWORD *)v568 + 3) = v572;
              *v572 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v572[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
              v572[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
              v572[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
              v572[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
              v572[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
              v572[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
              v572[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
              v572[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
              v572[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
              v568[8] = 8;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 8uLL);
              v7 = 0LL;
              if ( v574 )
              {
                *((_QWORD *)v568 + 5) = v574;
                v513 = v568;
                *v574 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v514 = 0;
                v568 = 0LL;
              }
              else
              {
LABEL_731:
                v514 = -1073741801;
              }
              if ( v568 )
              {
                v575 = (void *)*((_QWORD *)v568 + 1);
                if ( v575 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, v575);
                  *((_QWORD *)v568 + 1) = 0LL;
                }
                v577 = (void *)*((_QWORD *)v568 + 3);
                if ( v577 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, v577);
                  *((_QWORD *)v568 + 3) = 0LL;
                }
                v579 = (void *)*((_QWORD *)v568 + 5);
                if ( v579 )
                {
                  v580 = GetProcessHeap();
                  HeapFree(v580, 0, v579);
                  *((_QWORD *)v568 + 5) = 0LL;
                }
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v568);
                v7 = 0LL;
              }
            }
            else
            {
              v514 = -1073741801;
            }
            if ( v514 >= 0 )
            {
              v857 = v513;
              v513 = 0LL;
            }
          }
          else
          {
            v514 = -1073741823;
          }
          v582 = v860;
          if ( v860 )
          {
            v583 = GetProcessHeap();
            HeapFree(v583, 0, v582);
            v7 = 0LL;
            v860 = 0LL;
          }
          if ( v513 )
          {
            v584 = (void *)v513[1];
            if ( v584 )
            {
              v585 = GetProcessHeap();
              HeapFree(v585, 0, v584);
              v513[1] = 0LL;
            }
            v586 = (void *)v513[3];
            if ( v586 )
            {
              v587 = GetProcessHeap();
              HeapFree(v587, 0, v586);
              v513[3] = 0LL;
            }
            v588 = (void *)v513[5];
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v513[5] = 0LL;
            }
            v590 = GetProcessHeap();
            HeapFree(v590, 0, v513);
            v7 = 0LL;
          }
        }
        else
        {
          v514 = -1073741811;
        }
        v512 = v514 | 0x10000000;
        if ( v512 < 0 )
          goto LABEL_974;
        v591 = (const void **)v857;
        uAugend = 4;
        v593 = RtlUIntAdd(4u, *(_DWORD *)v857, &uAugend);
        if ( v593 < 0
          || (v593 = RtlUIntAdd(uAugend, v592, &uAugend), v593 < 0)
          || (v593 = RtlUIntAdd(uAugend, *((_DWORD *)v591 + 4), &uAugend), v593 < 0)
          || (v593 = RtlUIntAdd(uAugend, 4u, &uAugend), v593 < 0) )
        {
          v594 = v836;
        }
        else
        {
          v593 = RtlUIntAdd(uAugend, *((_DWORD *)v591 + 8), &uAugend);
          v594 = v836;
          if ( v593 >= 0 )
            v594 = uAugend;
          v836 = v594;
        }
        if ( v593 >= 0 )
        {
          v595 = v594;
          v596 = GetProcessHeap();
          v597 = HeapAlloc(v596, 8u, v595);
          v7 = 0LL;
          v598 = v597;
          if ( v597 )
          {
            *v597 = *(_DWORD *)v591;
            v936 = v597;
            v593 = RtlULongLongAdd((unsigned __int64)v597, 4uLL, (unsigned __int64 *)&v936);
            if ( v593 >= 0 )
            {
              memcpy_0(v936, v591[1], *(unsigned int *)v591);
              v599 = RtlULongLongAdd((unsigned __int64)v936, *(unsigned int *)v591, (unsigned __int64 *)&v936);
              v7 = 0LL;
              v593 = v599;
              if ( v599 >= 0 )
              {
                v600 = v936;
                *(_DWORD *)v936 = *((_DWORD *)v591 + 4);
                v593 = RtlULongLongAdd((unsigned __int64)v600, 4uLL, (unsigned __int64 *)&v936);
                if ( v593 >= 0 )
                {
                  memcpy_0(v936, v591[3], *((unsigned int *)v591 + 4));
                  v601 = RtlULongLongAdd((unsigned __int64)v936, *((unsigned int *)v591 + 4), (unsigned __int64 *)&v936);
                  v7 = 0LL;
                  v593 = v601;
                  if ( v601 >= 0 )
                  {
                    v602 = v936;
                    *(_DWORD *)v936 = *((_DWORD *)v591 + 8);
                    v593 = RtlULongLongAdd((unsigned __int64)v602, 4uLL, (unsigned __int64 *)&v936);
                    if ( v593 >= 0 )
                    {
                      memcpy_0(v936, v591[5], *((unsigned int *)v591 + 8));
                      v603 = RtlULongLongAdd(
                               (unsigned __int64)v936,
                               *((unsigned int *)v591 + 8),
                               (unsigned __int64 *)&v936);
                      v7 = 0LL;
                      v593 = v603;
                      if ( v603 >= 0 )
                      {
                        psz = (unsigned __int64)v598;
                        v598 = 0LL;
                        puResult[0] = v836;
                      }
                    }
                  }
                }
              }
            }
            if ( v598 )
            {
              v604 = GetProcessHeap();
              HeapFree(v604, 0, v598);
              v7 = 0LL;
            }
          }
          else
          {
            v593 = -1073741801;
          }
        }
        v512 = v593 | 0x10000000;
        if ( v512 < 0 )
          goto LABEL_974;
        v920 = v7;
        v921 = 0LL;
        v858 = 0;
        v881 = (int)v7;
        v837 = 8;
        v605 = RtlUIntAdd(8u, v790[0], &v837);
        v512 = v605 | 0x10000000;
        if ( v605 < 0 )
          goto LABEL_787;
        v607 = (v837 + 7) & 0xFFFFFFF8;
        if ( v607 >= v837 )
        {
          v851 = (v837 + 7) & 0xFFFFFFF8;
          v608 = RtlUIntAdd(v607, v606, &v851);
          v609 = v852;
          v512 = v608;
          if ( v608 >= 0 )
            v609 = v851;
          v852 = v609;
        }
        else
        {
          v512 = -1073741675;
        }
        if ( v512 < 0 )
          goto LABEL_787;
        if ( !v806 || (unsigned int)v805 <= 1 )
          goto LABEL_786;
        v614 = (unsigned int *)v806;
        v615 = 0;
        v936 = v806;
        while ( 1 )
        {
          v616 = *v614;
          v512 = RtlULongLongAdd((unsigned __int64)v614, 4uLL, (unsigned __int64 *)&v936);
          if ( v512 < 0 )
            break;
          v512 = RtlULongLongAdd((unsigned __int64)v936, v616, (unsigned __int64 *)&v936);
          if ( v512 < 0 )
            break;
          v614 = (unsigned int *)v936;
          if ( ++v615 )
          {
            v617 = *(_DWORD *)v936;
            v512 = RtlULongLongAdd((unsigned __int64)v936, 4uLL, (unsigned __int64 *)&v936);
            if ( v512 >= 0 )
            {
              v618 = (unsigned __int8 *)v936;
              v881 = v617;
              if ( !v617 )
                v618 = 0LL;
              v920 = v618;
            }
            break;
          }
        }
        if ( v512 < 0 )
          goto LABEL_787;
        if ( (unsigned int)v805 > 2 )
        {
          v619 = (unsigned int *)v806;
          v620 = 0;
          v936 = v806;
          while ( 1 )
          {
            v621 = *v619;
            v512 = RtlULongLongAdd((unsigned __int64)v619, 4uLL, (unsigned __int64 *)&v936);
            if ( v512 < 0 )
              break;
            v512 = RtlULongLongAdd((unsigned __int64)v936, v621, (unsigned __int64 *)&v936);
            if ( v512 < 0 )
              break;
            v619 = (unsigned int *)v936;
            if ( (unsigned int)++v620 >= 2 )
            {
              v623 = *(_DWORD *)v936;
              v512 = RtlULongLongAdd((unsigned __int64)v936, 4uLL, (unsigned __int64 *)&v936);
              if ( v512 >= 0 )
              {
                v624 = v936;
                v858 = v623;
                if ( !v623 )
                  v624 = 0LL;
                v921 = v624;
              }
              break;
            }
          }
          if ( v512 >= 0 )
          {
            uAugend = 4;
            v512 = RtlUIntAdd(4u, v622, &uAugend);
            if ( v512 < 0 || (v512 = RtlUIntAdd(uAugend, v625, &uAugend), v512 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v627 = RtlUIntAdd(uAugend, v626, &uAugend);
              v7 = 0LL;
              v512 = v627;
              if ( v627 >= 0 )
              {
                v512 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v512 >= 0 )
                {
                  v512 = RtlUIntAdd(uAugend, v628, &uAugend);
                  v629 = v853;
                  if ( v512 >= 0 )
                    v629 = uAugend;
                  v853 = v629;
                  goto LABEL_820;
                }
              }
            }
            v629 = v853;
LABEL_820:
            if ( v512 < 0 )
            {
LABEL_974:
              v753 = k;
              if ( k )
              {
                v754 = GetProcessHeap();
                HeapFree(v754, 0, v753);
                v7 = 0LL;
              }
              v755 = v857;
              if ( v857 )
              {
                v756 = (void *)*((_QWORD *)v857 + 1);
                if ( v756 )
                {
                  v757 = GetProcessHeap();
                  HeapFree(v757, 0, v756);
                  v755[1] = 0LL;
                }
                v758 = (void *)v755[3];
                if ( v758 )
                {
                  v759 = GetProcessHeap();
                  HeapFree(v759, 0, v758);
                  v755[3] = 0LL;
                }
                v760 = (void *)v755[5];
                if ( v760 )
                {
                  v761 = GetProcessHeap();
                  HeapFree(v761, 0, v760);
                  v755[5] = 0LL;
                }
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v755);
                v7 = 0LL;
                v857 = 0LL;
              }
              v763 = (void *)psz;
              if ( psz )
              {
                v764 = GetProcessHeap();
                HeapFree(v764, 0, v763);
                v7 = 0LL;
              }
              v765 = v823;
              if ( v823 )
              {
                v766 = GetProcessHeap();
                HeapFree(v766, 0, v765);
                v7 = 0LL;
              }
              if ( v501 )
              {
                v767 = (void *)v501[1];
                if ( v767 )
                {
                  v768 = GetProcessHeap();
                  HeapFree(v768, 0, v767);
                  v501[1] = 0LL;
                }
                v769 = (void *)v501[3];
                if ( v769 )
                {
                  v770 = GetProcessHeap();
                  HeapFree(v770, 0, v769);
                  v501[3] = 0LL;
                }
                v771 = (void *)v501[5];
                if ( v771 )
                {
                  v772 = GetProcessHeap();
                  HeapFree(v772, 0, v771);
                  v501[5] = 0LL;
                }
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v501);
                v7 = 0LL;
              }
              v774 = v833;
              if ( v833 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v774);
                v7 = 0LL;
              }
              if ( v512 < 0 || !(_DWORD)v854 || (v776 = (unsigned int *)v855) == 0LL )
              {
LABEL_1017:
                v74 = v788;
                goto LABEL_649;
              }
              psz = (unsigned __int64)v855;
              if ( (int)RtlULongLongAdd((unsigned __int64)v855, 4uLL, &psz) >= 0 )
              {
                v779 = (int *)psz;
                v897 = v778;
                if ( !v778 )
                  v779 = 0LL;
                v933 = v779;
                if ( v778 == 4 )
                {
                  v841 = *v779;
                  v7 = 0LL;
                  if ( v841 >= 0 && v777 > 1 )
                  {
                    for ( k = v776;
                          (int)RtlULongLongAdd((unsigned __int64)v776, 4uLL, (unsigned __int64 *)&k) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)k, *v776, (unsigned __int64 *)&k) >= 0;
                          v776 = (unsigned int *)k )
                    {
                      if ( v780 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k) >= 0 )
                        {
                          v782 = k;
                          v894 = v781;
                          if ( !v781 )
                            v782 = v7;
                          v934 = v782;
                          if ( v781 == 8 )
                            v935 = *v782;
                        }
                        goto LABEL_1017;
                      }
                    }
                  }
                  goto LABEL_1017;
                }
              }
              v74 = v788;
LABEL_1019:
              v7 = 0LL;
              goto LABEL_649;
            }
            if ( v629 > 0x400000 )
            {
              v512 = -2147418113;
              goto LABEL_974;
            }
            v808 = v629;
            goto LABEL_788;
          }
        }
        else
        {
LABEL_786:
          v512 = -1073741811;
        }
LABEL_787:
        v7 = 0LL;
LABEL_788:
        if ( v512 < 0 )
          goto LABEL_974;
        v610 = v808;
        v611 = GetProcessHeap();
        v612 = (unsigned int *)HeapAlloc(v611, 8u, v610);
        v7 = 0LL;
        if ( v612 )
        {
          v613 = v612;
          v823 = v612;
          v512 = 0x10000000;
        }
        else
        {
          v613 = (unsigned int *)v823;
          v512 = -805306345;
        }
        if ( v512 < 0 )
          goto LABEL_974;
        if ( !psz || !v613 )
        {
          v512 = -2147024809;
          goto LABEL_974;
        }
        v925[0] = psz;
        v926 = puResult[0];
        v927 = v808;
        v925[1] = v613;
        v928 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v632 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v633 = ((__int64 (__fastcall *)(__int64, _QWORD *))v632)(134LL, v925);
          v631 = v808;
          v512 = v633 | 0x10000000;
          if ( v633 >= 0 )
            v631 = v927;
          v808 = v631;
        }
        else
        {
          v630 = GetLastError();
          v512 = v630;
          if ( v630 > 0 )
            v512 = (unsigned __int16)v630 | 0x80070000;
          if ( v512 >= 0 )
            v512 = -2147467259;
          v631 = v808;
        }
        v7 = 0LL;
        if ( v512 == -805306333 )
        {
          v512 = -2147024774;
          goto LABEL_974;
        }
        if ( v512 < 0 )
          goto LABEL_974;
        v793 = 0LL;
        uAugend = 0;
        v936 = v613;
        if ( v631 < 4 )
        {
          v634 = -1073741762;
          goto LABEL_898;
        }
        v790[0] = *v613;
        v634 = RtlULongLongAdd((unsigned __int64)v613, 4uLL, (unsigned __int64 *)&v936);
        if ( v634 < 0 )
          goto LABEL_897;
        v634 = RtlUIntAdd(0, 4u, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v635 - uAugend < (unsigned int)v636 )
          goto LABEL_847;
        v811 = (SIZE_T)v936;
        dwBytes = v636;
        v634 = RtlULongLongAdd((unsigned __int64)v936, v636, (unsigned __int64 *)&v936);
        if ( v634 < 0 )
          goto LABEL_897;
        v634 = RtlUIntAdd(uAugend, v637, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v638 - uAugend < 4 )
          goto LABEL_847;
        v639 = *(unsigned int *)v936;
        v634 = RtlULongLongAdd((unsigned __int64)v936, 4uLL, (unsigned __int64 *)&v936);
        if ( v634 < 0 )
          goto LABEL_897;
        v634 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v640 - uAugend < (unsigned int)v639 )
          goto LABEL_847;
        v817 = v936;
        v634 = RtlULongLongAdd((unsigned __int64)v936, (unsigned int)v639, (unsigned __int64 *)&v936);
        if ( v634 < 0 )
          goto LABEL_897;
        v634 = RtlUIntAdd(uAugend, v639, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v641 - uAugend < 4 )
          goto LABEL_847;
        v642 = *(unsigned int *)v936;
        v634 = RtlULongLongAdd((unsigned __int64)v936, 4uLL, (unsigned __int64 *)&v936);
        if ( v634 < 0 )
          goto LABEL_897;
        v634 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v643 - uAugend < (unsigned int)v642 )
          goto LABEL_847;
        v634 = RtlUIntAdd(uAugend, v642, &uAugend);
        if ( v634 < 0 )
          goto LABEL_897;
        if ( v644 != uAugend || (unsigned int)(v642 + v639 + v645) + 12LL != v644 )
        {
LABEL_847:
          v634 = -1073741762;
          goto LABEL_897;
        }
        v646 = GetProcessHeap();
        v647 = HeapAlloc(v646, 8u, 0x30uLL);
        v7 = 0LL;
        v648 = v647;
        if ( !v647 )
        {
          v634 = -1073741801;
LABEL_887:
          v501 = v793;
          v666 = 0LL;
          if ( v634 < 0 )
          {
            v666 = v793;
            v501 = 0LL;
          }
          v814.m_p = (unsigned __int8 *)v501;
          if ( !v666 )
          {
LABEL_898:
            v512 = v634 | 0x10000000;
            if ( v512 < 0 )
              goto LABEL_974;
            v887 = 0LL;
            v674 = 0LL;
            v843 = 0LL;
            if ( !v501 || (v675 = (unsigned __int8 *)v501[1], (v822 = v675) == 0LL) || !*(_DWORD *)v501 )
            {
              v512 = -805306355;
              goto LABEL_974;
            }
            v676 = *(unsigned int *)v501;
            puResult[0] = 0;
            if ( v676 )
            {
              v677 = v676 - 8;
              dwBytes = v677;
              v678 = DirectUI::HAlloc(v677);
              v7 = 0LL;
              v817 = v678;
              v679 = (unsigned __int8 *)v678;
              if ( v678 )
              {
                v680 = 0;
                v936 = (void *)0x7F1137FAB69605ELL;
                LOBYTE(v789) = 0;
                v681 = v675;
                v682 = v678;
                v683 = v677 & 7;
                if ( (v677 & 7) != 0 )
                {
                  v795 = -1;
                  v684 = 0;
                  v800 = 0;
                  v685 = 0;
                  v810 = 0;
                  v686 = 0;
                  v687 = 56;
                  do
                  {
                    v688 = *v681++;
                    if ( v686 >= 4 )
                      v684 |= v688 << v687;
                    else
                      v685 |= v688 << (v687 - 32);
                    ++v686;
                    v687 -= 8;
                  }
                  while ( v686 < (int)v683 );
                  v810 = v684;
                  v689 = v684 ^ 0x699A899C;
                  v690 = v685 ^ 0x92F65A5;
                  v795 = v689;
                  v800 = v685 ^ 0x92F65A5;
                  v691 = 0;
                  if ( (v677 & 7) != 0 )
                  {
                    do
                    {
                      v811 = (SIZE_T)(v682 + 1);
                      if ( v691 >= 4 )
                      {
                        v689 = __ROL4__(v689, 8);
                        v692 = v689;
                      }
                      else
                      {
                        v690 = __ROL4__(v690, 8);
                        v692 = v690;
                      }
                      *v682 = v692;
                      ++v691;
                      v682 = (_BYTE *)v811;
                    }
                    while ( v691 < (int)v683 );
                    v690 = v800;
                    v689 = v795;
                  }
                  if ( v683 <= 4 )
                  {
                    v693 = 0;
                    v795 = 0;
                    if ( v683 < 4 )
                    {
                      v690 = v690 >> (8 * (4 - v683)) << (8 * (4 - v683));
                      v800 = v690;
                    }
                  }
                  else
                  {
                    v693 = v689 >> (8 * (8 - v683)) << (8 * (8 - v683));
                    v795 = v693;
                  }
                }
                else
                {
                  v685 = 0;
                  v795 = 0;
                  v693 = 0;
                  v800 = 0;
                  v690 = 0;
                }
                v811 = v677 >> 3;
                if ( v677 >> 3 )
                {
                  v694 = HIDWORD(v936);
                  v695 = v682 + 7;
                  v696 = v811;
                  v697 = v681 + 2;
                  v790[0] = WORD2(v936);
                  v698 = HIDWORD(v936) ^ 0xAB69605E;
                  uAddend[0] = WORD1(v936);
                  uAugend = 24670;
                  do
                  {
                    v699 = *(v697 - 1) | (*(v697 - 2) << 8);
                    v700 = v697[2] << 8;
                    v701 = *v697;
                    v697 += 8;
                    v702 = *(v697 - 7) | ((v701 | (v699 << 8)) << 8);
                    v703 = v702 ^ v690;
                    v704 = *(v697 - 3) | ((*(v697 - 4) | ((*(v697 - 5) | v700) << 8)) << 8);
                    v705 = v703 ^ v704 ^ v693 ^ v698;
                    v706 = (__ROL4__(v705, 10) + v790[0] * __ROL4__(v705 + 1419157410, 5)) ^ v703;
                    v707 = (WORD1(v936) * __ROR4__(v694 + v706, 9) - __ROL4__(v706, 2)) ^ v705;
                    v708 = (uAugend * (v707 - v790[0]) - (v707 >> 13)) ^ v706;
                    v709 = (HIWORD(v936) * __ROL4__(v708 ^ WORD1(v936), 6) - __ROL4__(v708, 2)) ^ v707;
                    v710 = (v694 - (v709 ^ 0xAB69605E)) ^ v708;
                    v711 = (uAddend[0] * (v710 ^ v790[0])) ^ __ROR4__(v710, 6) ^ v709;
                    v712 = (__ROL4__(v711, 2) + uAugend * __ROR4__(v694 + v711, 15)) ^ v710;
                    v713 = (HIWORD(v936) * __ROR4__(v712 + 1419157410, 14) - __ROL4__(v712, 8)) ^ v711;
                    v714 = __ROR4__(v713, 10) ^ (v790[0] * __ROR4__(v713 ^ 0xAB69605E, 12)) ^ v712;
                    v715 = (v714 >> 10) ^ (WORD1(v936) * (HIWORD(v936) ^ v714)) ^ v713;
                    v716 = (HIWORD(v936) * (uAugend + __ROR4__(~v715, 5))) ^ v714;
                    v717 = (v716 - HIWORD(v936)) ^ 0xAB69605E ^ v715;
                    v718 = ((v717 >> 2) + v790[0] * __ROL4__(v717 ^ HIWORD(v936), 2)) ^ v716;
                    v719 = (__ROL4__(v718, 7) + WORD1(v936) * __ROR4__(v718 - v694, 6)) ^ v717;
                    v720 = (uAugend * (v719 ^ v790[0]) + __ROR4__(v719, 9)) ^ v718;
                    v721 = (__ROL4__(v720, 7) + HIWORD(v936) * __ROL4__(v720 ^ WORD1(v936), 5)) ^ v719;
                    v722 = v721 ^ v698 ^ v720;
                    v723 = (v790[0] * (__ROR4__(v722, 3) - WORD1(v936))) ^ v721;
                    v724 = (uAugend * __ROR4__(v723 - v694, 1) - __ROR4__(v723, 6)) ^ v722;
                    v725 = (__ROL4__(v724, 14) + HIWORD(v936) * __ROL4__(v724 - 1419157410, 3)) ^ v723;
                    v726 = (v790[0] * __ROL4__(v725 - 1419157410, 15) - __ROR4__(v725, 14)) ^ v724;
                    v727 = (v726 >> 3) ^ (WORD1(v936) * (v726 ^ uAugend)) ^ v725;
                    v795 = v810 ^ v727;
                    v810 = v704;
                    v728 = v685 ^ __ROL4__(v727, 2) ^ (uAugend * __ROL4__(v727 ^ v694, 4));
                    v685 = v702;
                    v800 = v728 ^ v726;
                    *(v695 - 4) = v728 ^ v726;
                    v800 = __ROR4__(v800, 8);
                    *v695 = v795;
                    v695 += 8;
                    v795 = __ROR4__(v795, 8);
                    *(v695 - 13) = v800;
                    v800 = __ROR4__(v800, 8);
                    *(v695 - 9) = v795;
                    v795 = __ROR4__(v795, 8);
                    *(v695 - 14) = v800;
                    v800 = __ROR4__(v800, 8);
                    *(v695 - 10) = v795;
                    v795 = __ROR4__(v795, 8);
                    *(v695 - 15) = v800;
                    *(v695 - 11) = v795;
                    v690 = __ROR4__(v800, 8);
                    v693 = __ROR4__(v795, 8);
                    v800 = v690;
                    v795 = v693;
                    --v696;
                  }
                  while ( v696 );
                  v680 = v789;
                  v1 = v784;
                  v501 = v814.m_p;
                  v677 = dwBytes;
                  v679 = (unsigned __int8 *)v817;
                }
                v7 = 0LL;
                for ( m = 0LL; m < v677; ++m )
                  v680 ^= v679[m];
                if ( v680 == *(_QWORD *)((char *)v822 + v677) )
                {
                  v730 = puResult[0];
                  v674 = v679;
                  v843 = (unsigned __int64)v679;
                  v679 = 0LL;
                  v887 = v677;
                }
                else
                {
                  v674 = (unsigned __int8 *)v843;
                  v730 = -1073425151;
                }
                if ( v679 )
                {
                  DirectUI::HFree(v679);
                  v674 = (unsigned __int8 *)v843;
                  v7 = 0LL;
                }
                if ( v730 >= 0 )
                {
                  v731 = v887;
                  v732 = v674;
                  v833 = v674;
                  v512 = 0x10000000;
                  v674 = 0LL;
                  v838 = v887;
                  v843 = 0LL;
                  goto LABEL_937;
                }
              }
              else
              {
                v674 = (unsigned __int8 *)v843;
              }
            }
            v731 = v838;
            v512 = -805306367;
            v732 = (unsigned __int8 *)v833;
LABEL_937:
            if ( v674 )
            {
              v733 = GetProcessHeap();
              HeapFree(v733, 0, v674);
              v731 = v838;
              v7 = 0LL;
              v843 = 0LL;
            }
            if ( v512 < 0 )
              goto LABEL_974;
            uAugend = 0;
            v814.m_p = v732;
            if ( v731 >= 4 )
            {
              uAddend[0] = *(_DWORD *)v732;
              v734 = RtlULongLongAdd((unsigned __int64)v732, 4uLL, (unsigned __int64 *)&v814);
              if ( v734 < 0 )
                goto LABEL_973;
              v734 = RtlUIntAdd(0, v735, &uAugend);
              if ( v734 < 0 )
                goto LABEL_973;
              if ( v736 - uAugend >= v737 )
              {
                v738 = *(unsigned int *)v814.m_p;
                v734 = RtlULongLongAdd((unsigned __int64)v814.m_p, v737, (unsigned __int64 *)&v814);
                if ( v734 < 0 )
                  goto LABEL_973;
                v734 = RtlUIntAdd(uAugend, v739, &uAugend);
                if ( v734 < 0 )
                  goto LABEL_973;
                if ( v740 - uAugend >= (unsigned int)v738 )
                {
                  v734 = RtlUIntAdd(uAugend, v738, &uAugend);
                  if ( v734 < 0 )
                    goto LABEL_973;
                  v743 = v814.m_p;
                  if ( &v732[v741] >= &v814.m_p[v738]
                    && (unsigned __int64)&v732[v741 - (unsigned __int64)v814.m_p - v738] < 8 )
                  {
                    v810 = (int)v742;
                    v744 = v742;
                    v734 = (int)v742;
                    if ( !v814.m_p )
                      goto LABEL_962;
                    v734 = RtlULongLongAdd((unsigned __int64)v814.m_p, (unsigned int)v738, &v811);
                    if ( v734 < 0 )
                      goto LABEL_970;
                    v746 = v811;
                    if ( (unsigned __int64)v743 < v811 )
                    {
                      do
                      {
                        v734 = RtlULongLongAdd(v745, 4uLL, &v811);
                        if ( v734 < 0 )
                          goto LABEL_973;
                        if ( v811 > v748 )
                          goto LABEL_965;
                        v749 = RtlUIntAdd(4u, *v747, v790);
                        v734 = v749;
                        if ( v749 >= 0 )
                          v751 = v790[0];
                        v859 = v751;
                        if ( v749 < 0 )
                          goto LABEL_973;
                        v734 = RtlULongLongAdd(v750, v751, &dwBytes);
                        if ( v734 < 0 )
                          goto LABEL_973;
                        v745 = dwBytes;
                        if ( dwBytes > v746 )
                          goto LABEL_965;
                        ++v810;
                      }
                      while ( dwBytes < v746 );
                    }
                    if ( v745 == v746 )
                    {
LABEL_962:
                      if ( (_DWORD)v738 )
                      {
                        v752 = GetProcessHeap();
                        v744 = HeapAlloc(v752, 8u, v738);
                        if ( !v744 )
                        {
                          v734 = -1073741801;
                          goto LABEL_970;
                        }
                        v734 = 0;
                      }
                      if ( v743 )
                        memcpy_0(v744, v743, v738);
                      v854 = __PAIR64__(v738, v810);
                      v855 = v744;
LABEL_970:
                      if ( v734 < 0 || uAddend[0] == (_DWORD)v854 )
                        goto LABEL_973;
                      goto LABEL_972;
                    }
LABEL_965:
                    v734 = -1073741811;
LABEL_973:
                    v512 = v734 | 0x10000000;
                    v7 = 0LL;
                    goto LABEL_974;
                  }
                }
              }
            }
LABEL_972:
            v734 = -1073741762;
            goto LABEL_973;
          }
          v667 = (void *)v666[1];
          if ( v667 )
          {
            v668 = GetProcessHeap();
            HeapFree(v668, 0, v667);
            v666[1] = 0LL;
          }
          v669 = (void *)v666[3];
          if ( v669 )
          {
            v670 = GetProcessHeap();
            HeapFree(v670, 0, v669);
            v666[3] = 0LL;
          }
          v671 = (void *)v666[5];
          if ( v671 )
          {
            v672 = GetProcessHeap();
            HeapFree(v672, 0, v671);
            v666[5] = 0LL;
          }
          v673 = GetProcessHeap();
          HeapFree(v673, 0, v666);
          v814.m_p = (unsigned __int8 *)v501;
LABEL_897:
          v7 = 0LL;
          goto LABEL_898;
        }
        v649 = (const void *)v811;
        if ( v811 )
        {
          *(_DWORD *)v647 = v790[0];
          v650 = GetProcessHeap();
          v651 = dwBytes;
          v652 = HeapAlloc(v650, 8u, dwBytes);
          v7 = 0LL;
          if ( !v652 )
          {
LABEL_867:
            v634 = -1073741801;
            goto LABEL_879;
          }
          v648[1] = v652;
          memcpy_0(v652, v649, v651);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v647 = 0;
          v647[1] = 0LL;
        }
        v653 = v817;
        if ( v817 )
        {
          *((_DWORD *)v648 + 4) = v639;
          v654 = GetProcessHeap();
          v655 = HeapAlloc(v654, 8u, v639);
          v7 = 0LL;
          if ( !v655 )
            goto LABEL_867;
          v648[3] = v655;
          memcpy_0(v655, v653, v639);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v648 + 4) = 0;
          v648[3] = 0LL;
        }
        v656 = v936;
        if ( v936 )
        {
          *((_DWORD *)v648 + 8) = v642;
          v657 = GetProcessHeap();
          v658 = HeapAlloc(v657, 8u, v642);
          v7 = 0LL;
          if ( !v658 )
            goto LABEL_867;
          v648[5] = v658;
          memcpy_0(v658, v656, v642);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v648 + 8) = 0;
          v648[5] = 0LL;
        }
        v793 = v648;
        v634 = 0;
        v648 = 0LL;
LABEL_879:
        if ( v648 )
        {
          v659 = (void *)v648[1];
          if ( v659 )
          {
            v660 = GetProcessHeap();
            HeapFree(v660, 0, v659);
            v648[1] = 0LL;
          }
          v661 = (void *)v648[3];
          if ( v661 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, v661);
            v648[3] = 0LL;
          }
          v663 = (void *)v648[5];
          if ( v663 )
          {
            v664 = GetProcessHeap();
            HeapFree(v664, 0, v663);
            v648[5] = 0LL;
          }
          v665 = GetProcessHeap();
          HeapFree(v665, 0, v648);
          v7 = 0LL;
        }
        goto LABEL_887;
      }
LABEL_1021:
      v74 = v78;
      goto LABEL_1019;
    }
    if ( v806 == v7 )
    {
      if ( RtlUIntAdd(v96, v82, uAddend) < 0 )
        goto LABEL_648;
      v878 = uAddend[0];
      if ( RtlUIntAdd(HIDWORD(v805), uAddend[0], (unsigned int *)&v805 + 1) < 0 )
        goto LABEL_648;
      v98 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      goto LABEL_676;
    }
    v481 = (unsigned int *)v806;
    psz = (unsigned __int64)v806;
    if ( v98 )
    {
      while ( RtlUIntAdd(4u, *v481, uAddend) >= 0 )
      {
        v878 = uAddend[0];
        v483 = RtlULongLongAdd(v482, uAddend[0], &psz);
        v7 = 0LL;
        if ( v483 < 0 )
          goto LABEL_648;
        v481 = (unsigned int *)psz;
        if ( v485 + 1 >= v484 )
          goto LABEL_670;
      }
      goto LABEL_647;
    }
LABEL_670:
    v486 = RtlULongLongAdd((unsigned __int64)v481, 4uLL, &pullResult);
    if ( v486 >= 0 )
    {
      if ( (char *)v487 + v82 + 4 > (char *)v806 + HIDWORD(v805) )
        goto LABEL_1021;
      v488 = (const void *)dwBytes;
      v489 = (void *)pullResult;
      *v487 = v82;
      memcpy_0(v489, v488, v82);
      v98 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      v7 = 0LL;
      goto LABEL_674;
    }
LABEL_647:
    v7 = 0LL;
    goto LABEL_648;
  }
  if ( RtlUIntAdd(v96, v79, uAddend) >= 0 )
  {
    v877 = uAddend[0];
    if ( RtlUIntAdd(HIDWORD(v805), uAddend[0], (unsigned int *)&v805 + 1) >= 0 )
    {
      v98 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      goto LABEL_661;
    }
  }
LABEL_648:
  v74 = v78;
LABEL_649:
  v75 = v937;
LABEL_650:
  v805 = 0LL;
  v474 = v806;
  if ( v806 )
  {
    v475 = GetProcessHeap();
    HeapFree(v475, 0, v474);
    v7 = 0LL;
    v806 = 0LL;
  }
  v854 = 0LL;
  v476 = v855;
  if ( v855 )
  {
    v477 = GetProcessHeap();
    HeapFree(v477, 0, v476);
    v7 = 0LL;
    v855 = 0LL;
  }
  if ( v74 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v75);
    v7 = 0LL;
  }
LABEL_658:
  v2 = v845;
  v893 = cloudSkuEnabledValue;
  v873.m_p = (unsigned __int8 *)m_p;
  v814.m_p = v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v814);
  if ( v1 >= 0 && v2 == 4 )
    v846 = *(_DWORD *)v873.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v873);
  return v846 == 1;
}
