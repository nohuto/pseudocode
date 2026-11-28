/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C4B04
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18025BFA0 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180056624 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800566E0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180056C38 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF6B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1804C4998 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int v2; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  __int64 v5; // rax
  DISPLAYCONFIG_PATH_INFO *v6; // r14
  unsigned __int64 v7; // rax
  DISPLAYCONFIG_MODE_INFO *v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // r15
  int v10; // edi
  LONG v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // r12d
  HLOCAL v15; // rax
  unsigned __int8 *v16; // r15
  void *v17; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v19; // rax
  unsigned __int8 *v20; // r10
  unsigned __int8 *v21; // r12
  size_t v22; // r14
  HANDLE v23; // rax
  void *v24; // rax
  void *v25; // r13
  unsigned int v26; // r15d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  int v30; // eax
  int v31; // r11d
  int v32; // eax
  int v33; // r9d
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  size_t v41; // rdx
  int v42; // r9d
  HRESULT v43; // eax
  int v44; // eax
  int v45; // r11d
  int v46; // eax
  int v47; // eax
  int v48; // r11d
  int v49; // eax
  int v50; // r9d
  int v51; // eax
  int v52; // r11d
  int v53; // eax
  int v54; // r9d
  unsigned int v55; // ebx
  HANDLE v56; // rax
  void *v57; // rax
  unsigned int *v58; // r9
  unsigned int v59; // r11d
  _DWORD *v60; // rcx
  int v61; // eax
  int v62; // eax
  int v63; // edx
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  void *v70; // rcx
  __int64 v71; // r13
  int v72; // eax
  int v73; // edx
  int *v74; // r9
  int v75; // eax
  __int64 v76; // rcx
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  unsigned int *v80; // r9
  void *v81; // rcx
  int v82; // eax
  size_t v83; // rdx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  void *v90; // rbx
  HANDLE v91; // rax
  void *v92; // rbx
  HANDLE v93; // rax
  HANDLE v94; // rax
  HANDLE v95; // rax
  void *v96; // r15
  unsigned __int8 *v97; // r14
  HANDLE v98; // rax
  void *v99; // rax
  void *v100; // r12
  size_t v101; // r14
  HANDLE v102; // rax
  unsigned __int8 *v103; // rax
  unsigned __int8 *v104; // r13
  unsigned int v105; // r15d
  unsigned int v106; // r11d
  int v107; // eax
  unsigned int v108; // r11d
  int v109; // r9d
  int v110; // eax
  unsigned int v111; // r11d
  int v112; // r9d
  int v113; // eax
  int v114; // r9d
  unsigned int v115; // ebx
  HANDLE v116; // rax
  void *v117; // rax
  unsigned int *v118; // r9
  unsigned int v119; // r11d
  _DWORD *v120; // rcx
  int v121; // r9d
  _QWORD *v122; // rax
  HRESULT v123; // eax
  int v124; // eax
  int v125; // edx
  int v126; // r10d
  int v127; // ebx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  _DWORD *v132; // r9
  __int64 v133; // r11
  void *v134; // rcx
  int v135; // eax
  int v136; // edx
  int *v137; // r9
  int v138; // eax
  unsigned __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _DWORD *v143; // rcx
  int v144; // eax
  int v145; // edx
  int *v146; // r9
  int v147; // eax
  unsigned __int64 v148; // r9
  unsigned int v149; // r10d
  int v150; // r11d
  _DWORD *v151; // r9
  _DWORD *v152; // rcx
  int v153; // eax
  unsigned int v154; // ecx
  unsigned int v155; // r10d
  int v156; // eax
  unsigned int v157; // r10d
  int v158; // r9d
  int v159; // eax
  int v160; // eax
  int v161; // r9d
  int v162; // eax
  int v163; // r9d
  int v164; // eax
  int v165; // r9d
  int v166; // eax
  int v167; // r9d
  unsigned int v168; // eax
  unsigned __int8 *v169; // r13
  unsigned int v170; // r15d
  int v171; // r12d
  int v172; // edi
  unsigned int v173; // eax
  unsigned int v174; // ebx
  HANDLE v175; // rax
  char *v176; // rax
  char *v177; // rbx
  unsigned int v178; // r9d
  size_t v179; // rcx
  HANDLE v180; // rax
  _QWORD *v181; // r14
  int v182; // edi
  unsigned __int64 v183; // rdi
  _BYTE *v184; // rax
  DirectUI *v185; // r15
  unsigned __int8 v186; // dl
  unsigned __int64 v187; // rcx
  int v188; // ebx
  unsigned __int8 *v189; // r10
  _BYTE *v190; // r9
  unsigned int v191; // r8d
  int v192; // r13d
  int v193; // eax
  int v194; // r12d
  int v195; // ebx
  char v196; // r11
  int v197; // r8d
  unsigned int v198; // ebx
  int v199; // ecx
  int v200; // eax
  unsigned __int64 v201; // r12
  _BYTE *v202; // rdi
  int v203; // r15d
  unsigned __int8 *v204; // rdx
  int v205; // r14d
  int v206; // r11d
  int v207; // eax
  int v208; // r10d
  int v209; // r10d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  unsigned int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  unsigned int v222; // ebx
  unsigned int v223; // r9d
  int v224; // ebx
  int v225; // r9d
  int v226; // ebx
  int v227; // r9d
  int v228; // ebx
  int v229; // r9d
  int v230; // ebx
  int v231; // r9d
  unsigned int v232; // ebx
  int v233; // eax
  int v234; // eax
  unsigned int v235; // edi
  HANDLE v236; // rax
  _DWORD *v237; // rax
  _DWORD *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  _OWORD *v242; // rax
  HANDLE v243; // rax
  _QWORD *v244; // rax
  void *v245; // r15
  HANDLE v246; // rax
  void *v247; // r15
  HANDLE v248; // rax
  void *v249; // r15
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rbx
  HANDLE v253; // rax
  void *v254; // rbx
  HANDLE v255; // rax
  void *v256; // rbx
  HANDLE v257; // rax
  void *v258; // rbx
  HANDLE v259; // rax
  HANDLE v260; // rax
  const void **v261; // r14
  int v262; // edi
  unsigned int v263; // eax
  unsigned int v264; // ebx
  HANDLE v265; // rax
  _DWORD *v266; // rax
  void *v267; // rbx
  void *v268; // r15
  int v269; // ebx
  int v270; // eax
  int v271; // ecx
  unsigned int v272; // eax
  int v273; // eax
  void *v274; // rcx
  int v275; // eax
  void *v276; // rcx
  int v277; // eax
  HANDLE v278; // rax
  int v279; // eax
  unsigned int v280; // r9d
  unsigned int *v281; // rcx
  unsigned int v282; // r14d
  int v283; // r10d
  int v284; // r10d
  unsigned __int8 *v285; // rax
  unsigned int v286; // ebx
  HANDLE v287; // rax
  unsigned int *v288; // rax
  unsigned int *v289; // rbx
  unsigned int *v290; // rcx
  unsigned int v291; // r14d
  int v292; // r9d
  int v293; // r10d
  int v294; // r10d
  unsigned __int8 *v295; // rax
  bool v296; // zf
  int v297; // r11d
  unsigned int v298; // eax
  signed int LastError; // eax
  unsigned int v300; // edx
  FARPROC ProcAddress; // rax
  int v302; // eax
  signed int v303; // edi
  SIZE_T v304; // r13
  unsigned __int64 v305; // r10
  unsigned __int64 v306; // r14
  size_t *v307; // r14
  DirectUI *v308; // rbx
  unsigned __int64 v309; // r8
  unsigned int v310; // ecx
  SIZE_T v311; // r12
  unsigned __int64 v312; // r15
  unsigned int v313; // eax
  unsigned int v314; // r9d
  unsigned int v315; // eax
  unsigned int v316; // r8d
  unsigned int v317; // r9d
  SIZE_T v318; // rcx
  unsigned int v319; // eax
  unsigned int v320; // ecx
  unsigned int v321; // eax
  int v322; // r8d
  HANDLE v323; // rax
  _QWORD *v324; // rax
  size_t v325; // rbx
  HANDLE v326; // rax
  void *v327; // rax
  HANDLE v328; // rax
  void *v329; // rax
  const void *v330; // rdi
  unsigned int v331; // eax
  unsigned int v332; // r14d
  HANDLE v333; // rax
  void *v334; // rax
  void *v335; // r14
  HANDLE v336; // rax
  void *v337; // r14
  HANDLE v338; // rax
  void *v339; // r14
  HANDLE v340; // rax
  HANDLE v341; // rax
  _QWORD *v342; // rbx
  void *v343; // r14
  HANDLE v344; // rax
  void *v345; // r14
  HANDLE v346; // rax
  void *v347; // r14
  HANDLE v348; // rax
  HANDLE v349; // rax
  size_t v350; // r15
  __int64 v351; // rdi
  SIZE_T v352; // rdi
  DirectUI *v353; // rax
  void *v354; // rdx
  DirectUI *v355; // r14
  unsigned __int8 *v356; // r11
  DirectUI *v357; // r10
  int v358; // r8d
  int v359; // r12d
  int v360; // r13d
  int v361; // ebx
  char v362; // r9
  int v363; // eax
  unsigned int v364; // ebx
  unsigned int v365; // r9d
  int v366; // eax
  int v367; // eax
  int v368; // r9d
  SIZE_T v369; // r15
  _BYTE *v370; // r14
  unsigned __int8 *v371; // rdi
  int v372; // r11d
  int v373; // r10d
  int v374; // eax
  int v375; // r11d
  int v376; // ebx
  int v377; // r10d
  unsigned int v378; // r8d
  int v379; // ebx
  unsigned int v380; // r8d
  int v381; // ebx
  int v382; // r8d
  unsigned int v383; // ebx
  int v384; // r8d
  int v385; // ebx
  int v386; // r8d
  unsigned int v387; // ebx
  int v388; // r8d
  int v389; // ebx
  unsigned int v390; // r9d
  int v391; // ebx
  int v392; // r9d
  int v393; // ebx
  int v394; // r9d
  unsigned int v395; // r8d
  int v396; // r9d
  int v397; // r8d
  int v398; // r9d
  unsigned int v399; // r8d
  int v400; // r9d
  int v401; // ecx
  SIZE_T i; // rax
  int v403; // edi
  unsigned int v404; // r9d
  _DWORD *v405; // r12
  HANDLE v406; // rax
  int v407; // edi
  int v408; // r11d
  int v409; // r9d
  unsigned int v410; // r11d
  SIZE_T v411; // r15
  int v412; // r11d
  int v413; // r9d
  unsigned int v414; // r9d
  void *v415; // r10
  const void *v416; // rbx
  void *v417; // r12
  unsigned int v418; // r13d
  unsigned __int64 v419; // r9
  SIZE_T v420; // r11
  int *v421; // r9
  SIZE_T v422; // r11
  int v423; // eax
  unsigned __int64 v424; // r9
  unsigned int v425; // r10d
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  _QWORD *v429; // r14
  void *v430; // rbx
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  _QWORD *v440; // r14
  void *v441; // rbx
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  void *v445; // rbx
  HANDLE v446; // rax
  HANDLE v447; // rax
  void *v448; // rbx
  HANDLE v449; // rax
  int v450; // r9d
  int *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // eax
  int v455; // r9d
  int v456; // r9d
  _QWORD *v457; // rax
  LPVOID v458; // rcx
  unsigned int v459; // r10d
  int v460; // eax
  int v461; // r9d
  int v462; // r9d
  _DWORD *v463; // rax
  LPVOID v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r10d
  LPVOID v468; // r11
  unsigned int *v469; // rcx
  unsigned int v470; // ebx
  int v471; // r9d
  int v472; // r9d
  unsigned int *v473; // rax
  unsigned int v474; // ebx
  unsigned int *v475; // rcx
  unsigned int v476; // r14d
  unsigned int v477; // r10d
  const void *v478; // r11
  int v479; // r9d
  int v480; // r9d
  _DWORD *v481; // rax
  int v482; // ecx
  int *v483; // r10
  unsigned __int64 v484; // r10
  int v485; // eax
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // ebx
  _DWORD *v489; // r10
  void *v490; // rcx
  unsigned int v491; // r11d
  int *v492; // r10
  unsigned __int64 v493; // r10
  int v494; // eax
  unsigned int v495; // r9d
  int v496; // r11d
  int v497; // ebx
  unsigned int *v498; // r10
  void *v499; // rcx
  unsigned int v500; // r11d
  int *v501; // r10
  unsigned __int64 v502; // r10
  int v503; // eax
  unsigned int v504; // r9d
  int v505; // r11d
  _DWORD *v506; // r10
  _QWORD *v507; // rax
  unsigned int v508; // ecx
  unsigned int v509; // r9d
  unsigned int v510; // r12d
  _QWORD *v511; // r15
  unsigned int *v512; // r13
  int v513; // ebx
  LPVOID v514; // r9
  unsigned int v515; // eax
  unsigned int v516; // ebx
  HANDLE v517; // rax
  char *v518; // rax
  char *v519; // r14
  unsigned int v520; // r11d
  void *v521; // rcx
  HANDLE v522; // rax
  int v523; // ebx
  DirectUI *v524; // r13
  int v525; // ebx
  unsigned __int64 v526; // r14
  _BYTE *v527; // rax
  char *v528; // r12
  unsigned __int8 *v529; // r8
  unsigned __int8 v530; // dl
  unsigned __int64 v531; // rcx
  int v532; // ebx
  _BYTE *v533; // r9
  signed int v534; // r11d
  signed int v535; // eax
  int v536; // ebx
  char v537; // r10
  size_t v538; // rcx
  int v539; // r8d
  int v540; // ecx
  unsigned int v541; // ebx
  int v542; // ecx
  int v543; // eax
  _BYTE *v544; // r14
  int v545; // edi
  unsigned __int8 *v546; // rdx
  SIZE_T v547; // r15
  int v548; // r13d
  unsigned int v549; // r12d
  int v550; // r10d
  int v551; // eax
  int v552; // r9d
  int v553; // r9d
  int v554; // ebx
  int v555; // r11d
  int v556; // ebx
  int v557; // r11d
  int v558; // ebx
  unsigned int v559; // r11d
  int v560; // ebx
  int v561; // r11d
  int v562; // ebx
  int v563; // r11d
  int v564; // ebx
  int v565; // r11d
  unsigned int v566; // ebx
  unsigned int v567; // r11d
  int v568; // ebx
  int v569; // r11d
  int v570; // ebx
  int v571; // r11d
  int v572; // ebx
  int v573; // r11d
  int v574; // ebx
  int v575; // r11d
  unsigned int v576; // ebx
  int v577; // eax
  unsigned int v578; // ebx
  HANDLE v579; // rax
  _DWORD *v580; // rax
  _DWORD *v581; // r14
  HANDLE v582; // rax
  void *v583; // rax
  HANDLE v584; // rax
  _OWORD *v585; // rax
  HANDLE v586; // rax
  _QWORD *v587; // rax
  void *v588; // r12
  HANDLE v589; // rax
  void *v590; // r12
  HANDLE v591; // rax
  void *v592; // r12
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // r14
  HANDLE v596; // rax
  void *v597; // r14
  HANDLE v598; // rax
  void *v599; // r14
  HANDLE v600; // rax
  void *v601; // r14
  HANDLE v602; // rax
  HANDLE v603; // rax
  const void **v604; // r14
  int v605; // ebx
  unsigned int v606; // eax
  unsigned int v607; // ebx
  HANDLE v608; // rax
  _DWORD *v609; // rax
  void *v610; // r12
  int v611; // eax
  void *v612; // rcx
  int v613; // eax
  void *v614; // rcx
  int v615; // eax
  HANDLE v616; // rax
  int v617; // eax
  int v618; // ecx
  unsigned int v619; // eax
  int v620; // eax
  unsigned int v621; // r9d
  unsigned int v622; // ebx
  HANDLE v623; // rax
  _DWORD *v624; // rax
  _DWORD *v625; // r14
  void *v626; // r14
  HANDLE v627; // rax
  _QWORD *v628; // r14
  void *v629; // r12
  HANDLE v630; // rax
  void *v631; // r12
  HANDLE v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  HANDLE v635; // rax
  void *v636; // r14
  HANDLE v637; // rax
  void *v638; // r14
  HANDLE v639; // rax
  void *v640; // r14
  HANDLE v641; // rax
  void *v642; // r14
  HANDLE v643; // rax
  void *v644; // r14
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  unsigned int *v648; // rbx
  unsigned int v649; // r9d
  int v650; // r10d
  __int64 v651; // r11
  int *v652; // rax
  int v653; // r9d
  unsigned int *v654; // rcx
  int v655; // r14d
  unsigned int v656; // r12d
  int v657; // r14d
  unsigned __int8 *v658; // rax
  unsigned int *v659; // rcx
  int v660; // r14d
  unsigned int v661; // r12d
  int v662; // r9d
  int v663; // r14d
  void *v664; // rax
  int v665; // r10d
  int v666; // eax
  int v667; // r11d
  unsigned int v668; // eax
  signed int v669; // eax
  unsigned int v670; // edx
  FARPROC v671; // rax
  int v672; // eax
  signed int v673; // ebx
  __int64 v674; // r11
  unsigned __int64 v675; // r12
  unsigned __int64 v676; // r8
  unsigned int v677; // ecx
  __int64 v678; // r14
  unsigned __int64 v679; // r13
  unsigned int v680; // eax
  unsigned int v681; // r9d
  unsigned __int64 v682; // r10
  unsigned int v683; // eax
  unsigned int v684; // r8d
  unsigned int v685; // r9d
  __int64 v686; // rcx
  unsigned int v687; // eax
  unsigned int v688; // ecx
  unsigned int v689; // eax
  int v690; // r8d
  HANDLE v691; // rax
  _DWORD *v692; // rax
  _QWORD *v693; // r14
  unsigned int v694; // eax
  size_t v695; // rbx
  HANDLE v696; // rax
  void *v697; // rax
  unsigned int v698; // eax
  unsigned int v699; // ebx
  HANDLE v700; // rax
  void *v701; // rax
  void *v702; // r15
  unsigned int v703; // eax
  unsigned int v704; // ebx
  HANDLE v705; // rax
  void *v706; // rax
  void *v707; // r15
  HANDLE v708; // rax
  void *v709; // r15
  HANDLE v710; // rax
  void *v711; // r15
  HANDLE v712; // rax
  HANDLE v713; // rax
  _QWORD *v714; // r14
  void *v715; // r12
  HANDLE v716; // rax
  void *v717; // r12
  HANDLE v718; // rax
  void *v719; // r12
  HANDLE v720; // rax
  HANDLE v721; // rax
  unsigned int *v722; // r14
  size_t v723; // rbx
  __int64 v724; // r12
  SIZE_T v725; // r12
  DirectUI *v726; // rax
  void *v727; // rdx
  DirectUI *v728; // r13
  unsigned __int8 *v729; // r11
  DirectUI *v730; // r10
  int v731; // r8d
  int v732; // r14d
  int v733; // r9d
  char v734; // r15
  int v735; // eax
  int v736; // ecx
  unsigned int v737; // ebx
  unsigned int v738; // r9d
  int v739; // eax
  int v740; // eax
  int v741; // r9d
  int v742; // r14d
  _BYTE *v743; // r15
  unsigned __int8 *v744; // rdi
  char *v745; // r13
  unsigned int v746; // r12d
  int v747; // r11d
  int v748; // r10d
  int v749; // eax
  unsigned int v750; // r11d
  int v751; // ebx
  int v752; // r10d
  int v753; // r8d
  int v754; // ebx
  unsigned int v755; // r8d
  int v756; // ebx
  int v757; // r8d
  unsigned int v758; // ebx
  int v759; // r8d
  int v760; // ebx
  int v761; // r8d
  unsigned int v762; // ebx
  int v763; // ecx
  int v764; // ebx
  unsigned int v765; // r9d
  int v766; // ebx
  int v767; // r9d
  int v768; // ebx
  int v769; // r9d
  int v770; // ebx
  int v771; // r9d
  int v772; // ebx
  int v773; // r9d
  unsigned int v774; // ebx
  int v775; // r9d
  unsigned int v776; // ecx
  SIZE_T k; // rax
  int v778; // ebx
  unsigned int v779; // r9d
  HANDLE v780; // rax
  int v781; // ebx
  int v782; // r9d
  SIZE_T v783; // r13
  int v784; // r9d
  unsigned int v785; // r9d
  void *v786; // r10
  void *v787; // r14
  void *v788; // rax
  SIZE_T v789; // r9
  void *v790; // r11
  int *v791; // r9
  unsigned __int64 v792; // r11
  int v793; // eax
  unsigned __int64 v794; // r9
  unsigned int v795; // r10d
  HANDLE v796; // rax
  int v797; // r9d
  _QWORD *v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  void *v801; // rbx
  HANDLE v802; // rax
  HANDLE v803; // rax
  HANDLE v804; // rax
  int v805; // ebx
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  unsigned int dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int dwBytes_4; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int64 v811; // [rsp+60h] [rbp-A8h]
  unsigned __int8 *v812; // [rsp+68h] [rbp-A0h]
  LPVOID j; // [rsp+70h] [rbp-98h] BYREF
  __int64 v814; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v815; // [rsp+80h] [rbp-88h] BYREF
  size_t v816; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v817; // [rsp+90h] [rbp-78h]
  LPVOID v818; // [rsp+98h] [rbp-70h]
  char v819[8]; // [rsp+A0h] [rbp-68h] BYREF
  size_t v820; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID lpMem; // [rsp+B0h] [rbp-58h]
  int v822; // [rsp+B8h] [rbp-50h]
  int v823; // [rsp+BCh] [rbp-4Ch]
  unsigned int v824; // [rsp+C0h] [rbp-48h]
  unsigned int v825; // [rsp+C4h] [rbp-44h]
  int v826; // [rsp+C8h] [rbp-40h]
  int v827; // [rsp+CCh] [rbp-3Ch]
  unsigned int v828; // [rsp+D0h] [rbp-38h]
  unsigned int v829; // [rsp+D4h] [rbp-34h]
  unsigned int v830; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v831; // [rsp+DCh] [rbp-2Ch] BYREF
  SIZE_T v832; // [rsp+E0h] [rbp-28h] BYREF
  size_t v833; // [rsp+E8h] [rbp-20h] BYREF
  void *v834; // [rsp+F0h] [rbp-18h]
  int v835; // [rsp+F8h] [rbp-10h]
  char v836[4]; // [rsp+FCh] [rbp-Ch] BYREF
  LPVOID v837; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v838; // [rsp+108h] [rbp+0h]
  size_t pcchLength; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v840; // [rsp+118h] [rbp+10h]
  unsigned int v841; // [rsp+11Ch] [rbp+14h]
  char v842; // [rsp+120h] [rbp+18h] BYREF
  char v843[3]; // [rsp+121h] [rbp+19h] BYREF
  int v844; // [rsp+124h] [rbp+1Ch]
  void *v845; // [rsp+128h] [rbp+20h] BYREF
  void *v846; // [rsp+130h] [rbp+28h] BYREF
  SIZE_T v847; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v848; // [rsp+140h] [rbp+38h]
  unsigned int v849; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v850; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v851; // [rsp+150h] [rbp+48h]
  LPVOID v852; // [rsp+158h] [rbp+50h]
  UINT32 numPathArrayElements; // [rsp+160h] [rbp+58h] BYREF
  int v854; // [rsp+164h] [rbp+5Ch]
  int v855; // [rsp+168h] [rbp+60h]
  DirectUI *v856; // [rsp+170h] [rbp+68h] BYREF
  LPVOID v857; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v858; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v859; // [rsp+184h] [rbp+7Ch]
  unsigned int v860; // [rsp+188h] [rbp+80h]
  unsigned int v861; // [rsp+18Ch] [rbp+84h] BYREF
  int v862; // [rsp+190h] [rbp+88h]
  unsigned int v863; // [rsp+194h] [rbp+8Ch]
  int v864; // [rsp+198h] [rbp+90h]
  int v865; // [rsp+19Ch] [rbp+94h]
  unsigned int v866; // [rsp+1A0h] [rbp+98h]
  unsigned int v867; // [rsp+1A4h] [rbp+9Ch]
  int v868; // [rsp+1A8h] [rbp+A0h]
  int v869; // [rsp+1ACh] [rbp+A4h]
  unsigned int v870; // [rsp+1B0h] [rbp+A8h]
  int v871; // [rsp+1B4h] [rbp+ACh]
  int v872; // [rsp+1B8h] [rbp+B0h]
  unsigned int v873; // [rsp+1C0h] [rbp+B8h]
  DirectUI *v874; // [rsp+1C8h] [rbp+C0h]
  DirectUI *v875; // [rsp+1D0h] [rbp+C8h]
  int v876; // [rsp+1D8h] [rbp+D0h]
  UINT32 numModeInfoArrayElements; // [rsp+1DCh] [rbp+D4h] BYREF
  unsigned int v878; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v879; // [rsp+1E4h] [rbp+DCh]
  LPVOID v880; // [rsp+1E8h] [rbp+E0h]
  int v881; // [rsp+1F0h] [rbp+E8h]
  unsigned __int64 v882; // [rsp+1F8h] [rbp+F0h]
  LPVOID v883; // [rsp+200h] [rbp+F8h]
  unsigned int v884; // [rsp+208h] [rbp+100h]
  unsigned int v885; // [rsp+20Ch] [rbp+104h] BYREF
  unsigned int v886; // [rsp+210h] [rbp+108h]
  unsigned int v887; // [rsp+214h] [rbp+10Ch]
  unsigned int v888; // [rsp+218h] [rbp+110h]
  LPVOID v889; // [rsp+220h] [rbp+118h]
  LPVOID v890; // [rsp+228h] [rbp+120h]
  int v891; // [rsp+230h] [rbp+128h]
  int v892; // [rsp+238h] [rbp+130h]
  int v893; // [rsp+240h] [rbp+138h]
  int v894; // [rsp+248h] [rbp+140h]
  int v895; // [rsp+24Ch] [rbp+144h]
  unsigned int v896; // [rsp+250h] [rbp+148h]
  int v897; // [rsp+254h] [rbp+14Ch]
  int v898; // [rsp+258h] [rbp+150h]
  int v899; // [rsp+25Ch] [rbp+154h]
  int v900; // [rsp+260h] [rbp+158h]
  int v901; // [rsp+264h] [rbp+15Ch]
  unsigned int v902; // [rsp+268h] [rbp+160h]
  LPVOID v903; // [rsp+270h] [rbp+168h]
  int v904; // [rsp+278h] [rbp+170h]
  LPVOID v905; // [rsp+280h] [rbp+178h]
  int *v906; // [rsp+288h] [rbp+180h] BYREF
  int v907; // [rsp+290h] [rbp+188h]
  int v908; // [rsp+298h] [rbp+190h]
  unsigned int v909; // [rsp+2A0h] [rbp+198h]
  unsigned int v910; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v911; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v912; // [rsp+2ACh] [rbp+1A4h]
  int v913; // [rsp+2B0h] [rbp+1A8h]
  int v914; // [rsp+2B4h] [rbp+1ACh]
  unsigned int v915; // [rsp+2B8h] [rbp+1B0h]
  void *v916; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v917; // [rsp+2C8h] [rbp+1C0h]
  size_t v918; // [rsp+2D0h] [rbp+1C8h]
  size_t v919; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v920; // [rsp+2E0h] [rbp+1D8h]
  SIZE_T v921; // [rsp+2E8h] [rbp+1E0h]
  size_t Size; // [rsp+2F0h] [rbp+1E8h]
  size_t v923; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v924; // [rsp+300h] [rbp+1F8h]
  SIZE_T v925; // [rsp+308h] [rbp+200h]
  unsigned __int64 v926; // [rsp+310h] [rbp+208h]
  int v927; // [rsp+318h] [rbp+210h]
  unsigned int v928; // [rsp+31Ch] [rbp+214h]
  SIZE_T v929; // [rsp+320h] [rbp+218h]
  __int64 *v930; // [rsp+328h] [rbp+220h]
  __int64 v931; // [rsp+330h] [rbp+228h]
  unsigned __int8 *v932; // [rsp+338h] [rbp+230h]
  __int64 v933; // [rsp+340h] [rbp+238h]
  unsigned __int8 *v934; // [rsp+348h] [rbp+240h]
  unsigned __int8 *v935; // [rsp+350h] [rbp+248h]
  int *v936; // [rsp+358h] [rbp+250h]
  _QWORD *v937; // [rsp+360h] [rbp+258h]
  _DWORD *v938; // [rsp+368h] [rbp+260h]
  LPVOID v939; // [rsp+370h] [rbp+268h]
  unsigned int *v940; // [rsp+378h] [rbp+270h]
  HMODULE phModule; // [rsp+380h] [rbp+278h] BYREF
  __int64 v942; // [rsp+388h] [rbp+280h]
  void *v943; // [rsp+390h] [rbp+288h]
  void *v944; // [rsp+398h] [rbp+290h]
  unsigned __int64 v945; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v946; // [rsp+3A8h] [rbp+2A0h]
  _DWORD *v947; // [rsp+3B0h] [rbp+2A8h]
  char *v948; // [rsp+3B8h] [rbp+2B0h]
  __int64 *v949; // [rsp+3C0h] [rbp+2B8h]
  __int64 v950; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int8 *v951; // [rsp+3D0h] [rbp+2C8h]
  __int64 v952; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int8 *v953; // [rsp+3E0h] [rbp+2D8h]
  void *v954; // [rsp+3E8h] [rbp+2E0h]
  HMODULE hModule; // [rsp+3F0h] [rbp+2E8h] BYREF
  enum PROJECTION_TOPOLOGY_FLAGS *v956; // [rsp+3F8h] [rbp+2F0h]
  int v957; // [rsp+400h] [rbp+2F8h]
  void *Src; // [rsp+408h] [rbp+300h]
  void *v959; // [rsp+410h] [rbp+308h]
  _QWORD v960[2]; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v961; // [rsp+428h] [rbp+320h]
  unsigned int v962; // [rsp+42Ch] [rbp+324h]
  int v963; // [rsp+430h] [rbp+328h]
  _QWORD v964[2]; // [rsp+438h] [rbp+330h] BYREF
  int v965; // [rsp+448h] [rbp+340h]
  unsigned __int64 v966; // [rsp+44Ch] [rbp+344h]
  int *v967; // [rsp+458h] [rbp+350h]
  _QWORD *v968; // [rsp+460h] [rbp+358h]
  __int64 v969; // [rsp+468h] [rbp+360h]
  void *v970; // [rsp+470h] [rbp+368h] BYREF

  v1 = dword_1805FF668;
  v956 = a1;
  v838 = 0;
  v831 = -1;
  if ( !dword_1805FF668 )
  {
    v836[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v836);
    if ( v836[0] )
    {
      dword_1805FF668 = 1;
LABEL_4:
      v2 = 0;
      goto LABEL_1110;
    }
    v1 = 2;
    dword_1805FF668 = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v4 = 1;
  if ( v4 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v5 = -1LL;
  v6 = (DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v7 = -1LL;
  v8 = (DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v10 = -2147024882;
  if ( v6 && v8 )
  {
    v11 = QueryDisplayConfig(1u, &numPathArrayElements, v6, &numModeInfoArrayElements, v8, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      v816 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v816);
      v12 = _BuildDisplayIndex(
              (__int64)v6,
              v13,
              numPathArrayElements,
              (struct _DSA **)&v816,
              modeInfoArray,
              currentTopologyId,
              0,
              &v832,
              &dwBytes_4);
      if ( v12 >= 0 && (int)dwBytes_4 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v816, (bool *)&v814, v843, v819, &v842);
        if ( (_BYTE)v814 || v842 || v843[0] && v819[0] )
        {
          v14 = 11;
          if ( (int)v832 > 1 )
            v14 = 15;
          v838 = v14;
        }
        ClearAdapterInfo((struct _DSA **)&v816, 1);
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v9);
  if ( v12 < 0 )
  {
    v2 = v838;
    goto LABEL_1110;
  }
  v906 = 0LL;
  v855 = 0;
  v876 = 0;
  v857 = 0LL;
  v869 = 0;
  v884 = 0;
  v15 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v857, (__int64)v15);
  v916 = v857;
  if ( !v857 )
  {
LABEL_1092:
    v805 = v862;
    goto LABEL_1093;
  }
  v815 = 0LL;
  v820 = 0LL;
  lpMem = 0LL;
  v16 = 0LL;
  v851 = 0LL;
  v17 = 0LL;
  v852 = 0LL;
  Src = &unk_1805F9890;
  v881 = 0;
  v854 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v19 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v20 = 0LL;
  v21 = v19;
  if ( !v19 )
  {
    v10 = -1073741801;
    LODWORD(v811) = -1073741801;
    goto LABEL_132;
  }
  memcpy_0(v19, Src, Size);
  v22 = (unsigned int)Size;
  v16 = v21;
  v812 = v21;
  v959 = &unk_1805F9880;
  v923 = 8LL;
  v23 = GetProcessHeap();
  v24 = HeapAlloc(v23, 8u, 8uLL);
  v20 = 0LL;
  v25 = v24;
  if ( !v24 )
  {
    v10 = -1073741801;
    LODWORD(v811) = -1073741801;
    goto LABEL_131;
  }
  memcpy_0(v24, v959, v923);
  v26 = v923;
  v815 = (SIZE_T)v25;
  v917 = __rdtsc();
  dwBytes = 0;
  v27 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v28 = v844;
  v10 = v27;
  LODWORD(v811) = v27;
  if ( v27 >= 0 )
    v28 = dwBytes_4;
  v844 = v28;
  if ( v27 < 0 )
    goto LABEL_56;
  v29 = RtlUIntAdd(0, v28, (int *)&dwBytes);
  v10 = v29 | 0x10000000;
  LODWORD(v811) = v29 | 0x10000000;
  if ( v29 < 0 )
    goto LABEL_56;
  v30 = RtlUIntAdd(4u, v22, (int *)&dwBytes_4);
  LODWORD(v811) = v30;
  v10 = v30;
  if ( v30 >= 0 )
    v31 = dwBytes_4;
  v844 = v31;
  if ( v30 < 0 )
    goto LABEL_56;
  v32 = RtlUIntAdd(dwBytes, v31, (int *)&dwBytes);
  v10 = v33 | v32;
  LODWORD(v811) = v33 | v32;
  if ( (v33 | v32) < 0 )
    goto LABEL_56;
  v34 = RtlUIntAdd(4u, v26, (int *)&dwBytes_4);
  LODWORD(v811) = v34;
  v10 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v844 = v35;
  if ( v34 < 0 )
    goto LABEL_56;
  v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
  v10 = v37 | v36;
  LODWORD(v811) = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_56;
  v38 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  LODWORD(v811) = v38;
  v10 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v844 = v39;
  if ( v38 < 0 )
    goto LABEL_56;
  v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
  v10 = v42 | v40;
  LODWORD(v811) = v42 | v40;
  if ( (v42 | v40) < 0 )
    goto LABEL_56;
  v43 = StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v41, &pcchLength);
  v20 = 0LL;
  if ( v43 < 0 )
  {
    v10 = -1073741762;
LABEL_55:
    LODWORD(v811) = v10;
LABEL_56:
    v16 = v21;
    v17 = v25;
    goto LABEL_132;
  }
  v44 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  LODWORD(v811) = v44;
  v10 = v44;
  if ( v44 >= 0 )
    v45 = dwBytes_4;
  v844 = v45;
  if ( v44 < 0 )
    goto LABEL_56;
  v46 = RtlUIntAdd(dwBytes, v45, (int *)&dwBytes);
  v10 = v46 | 0x10000000;
  LODWORD(v811) = v46 | 0x10000000;
  if ( v46 < 0 )
    goto LABEL_56;
  v47 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  LODWORD(v811) = v47;
  v10 = v47;
  if ( v47 >= 0 )
    v48 = dwBytes_4;
  v844 = v48;
  if ( v47 < 0 )
    goto LABEL_56;
  v49 = RtlUIntAdd(dwBytes, v48, (int *)&dwBytes);
  v10 = v50 | v49;
  LODWORD(v811) = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_56;
  v51 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  LODWORD(v811) = v51;
  v10 = v51;
  if ( v51 >= 0 )
    v52 = dwBytes_4;
  v844 = v52;
  if ( v51 < 0 )
    goto LABEL_56;
  v53 = RtlUIntAdd(dwBytes, v52, (int *)&dwBytes);
  v10 = v54 | v53;
  LODWORD(v811) = v54 | v53;
  if ( (v54 | v53) < 0 )
    goto LABEL_56;
  HIDWORD(v820) = dwBytes;
  v55 = dwBytes;
  v56 = GetProcessHeap();
  v57 = HeapAlloc(v56, 8u, v55);
  v20 = 0LL;
  if ( !v57 )
  {
    v10 = -1073741801;
    goto LABEL_55;
  }
  lpMem = v57;
  LODWORD(v820) = 0;
  v891 = 0;
  v10 = RtlULongLongAdd((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v846);
  LODWORD(v811) = v10;
  if ( v10 < 0 )
    goto LABEL_56;
  if ( v58 + 2 > (unsigned int *)((char *)v58 + HIDWORD(v820)) )
  {
LABEL_73:
    v10 = -1073741789;
    goto LABEL_55;
  }
  v60 = v846;
  *v58 = v59;
  *v60 = v891;
  v61 = v820 + 1;
  LODWORD(v820) = v820 + 1;
  if ( (_DWORD)v22 )
  {
    if ( lpMem == v20 )
    {
      v62 = RtlUIntAdd(v59, v22, (int *)&dwBytes_4);
      v63 = v872;
      v10 = v62;
      LODWORD(v811) = v62;
      if ( v62 >= 0 )
        v63 = dwBytes_4;
      v872 = v63;
      if ( v62 >= 0 )
      {
        LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v63, (int *)&v820 + 1);
        v10 = v811;
        if ( (v811 & 0x80000000) == 0LL )
        {
          LODWORD(v820) = v820 + 1;
          goto LABEL_92;
        }
      }
    }
    else
    {
      v64 = (int *)lpMem;
      v816 = (size_t)lpMem;
      if ( v61 )
      {
        while ( 1 )
        {
          v65 = RtlUIntAdd(4u, *v64, (int *)&dwBytes_4);
          LODWORD(v811) = v65;
          v10 = v65;
          if ( v65 >= 0 )
            v67 = dwBytes_4;
          v872 = v67;
          if ( v65 < 0 )
            break;
          LODWORD(v811) = RtlULongLongAdd(v66, v67, &v816);
          v10 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            break;
          v64 = (int *)v816;
          if ( v68 + 1 >= (unsigned int)v820 )
            goto LABEL_87;
        }
      }
      else
      {
LABEL_87:
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v846);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_91;
        if ( (char *)v69 + v22 + 4 > (char *)lpMem + HIDWORD(v820) )
          goto LABEL_73;
        v70 = v846;
        *v69 = v22;
        memcpy_0(v70, v21, v22);
        LODWORD(v820) = v820 + 1;
      }
      v20 = 0LL;
    }
  }
  else
  {
    v10 = -1073741811;
    LODWORD(v811) = -1073741811;
  }
LABEL_91:
  if ( v10 < 0 )
    goto LABEL_56;
LABEL_92:
  if ( !v26 )
  {
    v10 = -1073741811;
    LODWORD(v811) = -1073741811;
    goto LABEL_110;
  }
  if ( lpMem != v20 )
  {
    v74 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (unsigned int)v820 > (unsigned int)v20 )
    {
      while ( 1 )
      {
        v75 = RtlUIntAdd(4u, *v74, (int *)&dwBytes_4);
        LODWORD(v811) = v75;
        v10 = v75;
        if ( v75 >= 0 )
          v78 = dwBytes_4;
        v871 = v78;
        if ( v75 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v77, v78, &v816);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_109;
        v74 = (int *)v816;
        if ( v79 + 1 >= (unsigned int)v820 )
          goto LABEL_106;
      }
      v20 = 0LL;
      v71 = v76;
      goto LABEL_111;
    }
LABEL_106:
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v846);
    v10 = v811;
    if ( (v811 & 0x80000000) == 0LL )
    {
      if ( (char *)v80 + v26 + 4 > (char *)lpMem + HIDWORD(v820) )
        goto LABEL_73;
      v81 = v846;
      *v80 = v26;
      memcpy_0(v81, v25, v26);
      LODWORD(v820) = v820 + 1;
LABEL_109:
      v20 = 0LL;
    }
LABEL_110:
    v71 = 4LL;
    goto LABEL_111;
  }
  v71 = 4LL;
  v72 = RtlUIntAdd(4u, v26, (int *)&dwBytes_4);
  v73 = v871;
  v10 = v72;
  LODWORD(v811) = v72;
  if ( v72 >= 0 )
    v73 = dwBytes_4;
  v871 = v73;
  if ( v72 >= 0 )
  {
    LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v73, (int *)&v820 + 1);
    v10 = v811;
    if ( (v811 & 0x80000000) == 0LL )
    {
      LODWORD(v820) = v820 + 1;
      goto LABEL_112;
    }
  }
LABEL_111:
  if ( v10 < 0 )
    goto LABEL_130;
LABEL_112:
  v926 = v917;
  if ( lpMem == v20 )
  {
    v82 = RtlUIntAdd(v71, 8, (int *)&dwBytes_4);
    v83 = v866;
    v10 = v82;
    LODWORD(v811) = v82;
    if ( v82 >= 0 )
      v83 = dwBytes_4;
    v866 = v83;
    if ( v82 >= 0 )
    {
      LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v83, (int *)&v820 + 1);
      v10 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        LODWORD(v820) = v820 + 1;
        goto LABEL_163;
      }
    }
  }
  else
  {
    v84 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (unsigned int)v820 <= (unsigned int)v20 )
    {
LABEL_126:
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v84, v71, (unsigned __int64 *)&v846);
      v10 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        if ( v89 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v820)) )
        {
          v10 = -1073741789;
LABEL_129:
          LODWORD(v811) = v10;
          goto LABEL_130;
        }
        v122 = v846;
        *v89 = 8;
        *v122 = v926;
        LODWORD(v820) = v820 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v85 = RtlUIntAdd(v71, *v84, (int *)&dwBytes_4);
        LODWORD(v811) = v85;
        v10 = v85;
        if ( v85 >= 0 )
          v87 = dwBytes_4;
        v866 = v87;
        if ( v85 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v86, v87, &v816);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v84 = (int *)v816;
        if ( v88 + 1 >= (unsigned int)v820 )
          goto LABEL_126;
      }
      v20 = 0LL;
    }
  }
  if ( v10 < 0 )
    goto LABEL_130;
LABEL_163:
  v123 = StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v83, &v816);
  v20 = 0LL;
  if ( v123 < 0 )
  {
    v10 = -1073741762;
    goto LABEL_129;
  }
  LODWORD(v811) = RtlULongLongAdd(v816, 1LL, &v816);
  v10 = v811;
  if ( (v811 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v816 )
    {
      if ( lpMem == v20 )
      {
        v124 = RtlUIntAdd(v71, 2 * (int)v816, (int *)&dwBytes_4);
        v125 = v865;
        v10 = v124;
        LODWORD(v811) = v124;
        if ( v124 >= 0 )
          v125 = dwBytes_4;
        v865 = v125;
        if ( v124 >= 0 )
        {
          LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v125, (int *)&v820 + 1);
          v10 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            LODWORD(v820) = v820 + 1;
            v10 = v126;
            LODWORD(v811) = v126;
          }
        }
      }
      else
      {
        v127 = (int)v20;
        v128 = (int *)lpMem;
        v816 = (size_t)lpMem;
        if ( (unsigned int)v820 <= (unsigned int)v20 )
        {
LABEL_179:
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v128, v71, (unsigned __int64 *)&v846);
          v10 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            if ( (char *)v132 + v133 + 4 <= (char *)lpMem + HIDWORD(v820) )
            {
              v134 = v846;
              *v132 = v133;
              memcpy_0(v134, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v133);
              LODWORD(v820) = v820 + 1;
            }
            else
            {
              v10 = -1073741789;
              LODWORD(v811) = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v129 = RtlUIntAdd(v71, *v128, (int *)&dwBytes_4);
            LODWORD(v811) = v129;
            v10 = v129;
            if ( v129 >= 0 )
              v131 = dwBytes_4;
            v865 = v131;
            if ( v129 < 0 )
              break;
            LODWORD(v811) = RtlULongLongAdd(v130, v131, &v816);
            v10 = v811;
            if ( (v811 & 0x80000000) != 0LL )
              break;
            v128 = (int *)v816;
            if ( ++v127 >= (unsigned int)v820 )
              goto LABEL_179;
          }
        }
      }
    }
    else
    {
      v10 = -1073741811;
      LODWORD(v811) = -1073741811;
    }
    v20 = 0LL;
  }
  if ( v10 < 0 )
  {
LABEL_130:
    v16 = v21;
    goto LABEL_131;
  }
  v893 = v869;
  if ( lpMem == v20 )
  {
    v135 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
    v136 = v864;
    v10 = v135;
    LODWORD(v811) = v135;
    if ( v135 >= 0 )
      v136 = dwBytes_4;
    v864 = v136;
    if ( v135 >= 0 )
    {
      LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v136, (int *)&v820 + 1);
      v10 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        LODWORD(v820) = v820 + 1;
        goto LABEL_204;
      }
    }
  }
  else
  {
    v137 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (unsigned int)v820 <= (unsigned int)v20 )
    {
LABEL_198:
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v137, v71, (unsigned __int64 *)&v846);
      v10 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        if ( v142 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v820)) )
          goto LABEL_200;
        v143 = v846;
        *v142 = v71;
        *v143 = v893;
        LODWORD(v820) = v820 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v138 = RtlUIntAdd(v71, *v137, (int *)&dwBytes_4);
        LODWORD(v811) = v138;
        v10 = v138;
        if ( v138 >= 0 )
          v140 = dwBytes_4;
        v864 = v140;
        if ( v138 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v139, v140, &v816);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v137 = (int *)v816;
        if ( v141 + 1 >= (unsigned int)v820 )
          goto LABEL_198;
      }
      v20 = 0LL;
    }
  }
  if ( v10 < 0 )
    goto LABEL_130;
LABEL_204:
  v873 = v71;
  if ( lpMem != v20 )
  {
    v146 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (unsigned int)v820 > (unsigned int)v20 )
    {
      while ( 1 )
      {
        v147 = RtlUIntAdd(v71, *v146, (int *)&dwBytes_4);
        LODWORD(v811) = v147;
        v10 = v147;
        if ( v147 >= 0 )
          v149 = dwBytes_4;
        v868 = v149;
        if ( v147 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v148, v149, &v816);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v146 = (int *)v816;
        if ( v150 + 1 >= (unsigned int)v820 )
          goto LABEL_216;
      }
      v20 = 0LL;
      goto LABEL_220;
    }
LABEL_216:
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v146, v71, (unsigned __int64 *)&v846);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_220;
    if ( v151 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v820)) )
    {
      v152 = v846;
      *v151 = v71;
      *v152 = v873;
      LODWORD(v820) = v820 + 1;
      goto LABEL_220;
    }
LABEL_200:
    v10 = -1073741789;
    LODWORD(v811) = -1073741789;
    goto LABEL_130;
  }
  v144 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  v145 = v868;
  v10 = v144;
  LODWORD(v811) = v144;
  if ( v144 >= 0 )
    v145 = dwBytes_4;
  v868 = v145;
  if ( v144 >= 0 )
  {
    LODWORD(v811) = RtlUIntAdd(HIDWORD(v820), v145, (int *)&v820 + 1);
    v10 = v811;
    if ( (v811 & 0x80000000) == 0LL )
    {
      LODWORD(v820) = v820 + 1;
      goto LABEL_221;
    }
  }
LABEL_220:
  if ( v10 < 0 )
    goto LABEL_130;
LABEL_221:
  v153 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  v155 = v848;
  v10 = v153;
  LODWORD(v811) = v153;
  if ( v153 >= 0 )
    v155 = dwBytes_4;
  v848 = v155;
  if ( v153 < 0 )
    goto LABEL_246;
  dwBytes = v155;
  v156 = RtlUIntAdd(v154, 8, (int *)&dwBytes_4);
  LODWORD(v811) = v156;
  v158 = v157;
  v10 = v156;
  if ( v156 >= 0 )
    v158 = dwBytes_4;
  v848 = v158;
  if ( v156 < 0 )
  {
LABEL_246:
    v20 = 0LL;
LABEL_247:
    v168 = v873;
    goto LABEL_248;
  }
  v159 = RtlUIntAdd(v157, v158, (int *)&dwBytes);
  v20 = 0LL;
  LODWORD(v811) = v159;
  v10 = v159;
  if ( v159 < 0 )
    goto LABEL_247;
  v160 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  LODWORD(v811) = v160;
  v10 = v160;
  if ( v160 >= 0 )
    v161 = dwBytes_4;
  v848 = v161;
  if ( v160 < 0 )
    goto LABEL_247;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v161, (int *)&dwBytes);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_247;
  v162 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  LODWORD(v811) = v162;
  v10 = v162;
  if ( v162 >= 0 )
    v163 = dwBytes_4;
  v848 = v163;
  if ( v162 < 0 )
    goto LABEL_247;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v163, (int *)&dwBytes);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_247;
  v164 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  LODWORD(v811) = v164;
  v10 = v164;
  if ( v164 >= 0 )
    v165 = dwBytes_4;
  v848 = v165;
  if ( v164 < 0 )
    goto LABEL_247;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v165, (int *)&dwBytes);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_247;
  v166 = RtlUIntAdd(v71, v71, (int *)&dwBytes_4);
  LODWORD(v811) = v166;
  v10 = v166;
  if ( v166 >= 0 )
    v167 = dwBytes_4;
  v848 = v167;
  if ( v166 < 0 )
    goto LABEL_247;
  v10 = RtlUIntAdd(dwBytes, v167, (int *)&dwBytes);
  LODWORD(v811) = v10;
  v168 = v873;
  if ( v10 >= 0 )
    v168 = dwBytes;
LABEL_248:
  LODWORD(v832) = v168;
  if ( v10 < 0 )
    goto LABEL_130;
  v169 = v20;
  v880 = v20;
  v170 = (unsigned int)v20;
  v890 = v20;
  v817 = v20;
  v171 = (int)v20;
  v830 = (unsigned int)v20;
  pcchLength = (size_t)v20;
  v840 = (unsigned int)v20;
  v818 = v20;
  v837 = v20;
  v870 = (unsigned int)v20;
  v924 = __rdtsc();
  v849 = 8;
  v172 = RtlUIntAdd(8u, SHIDWORD(v820), (int *)&v849);
  if ( v172 >= 0 )
  {
    v173 = (v849 + 7) & 0xFFFFFFF8;
    if ( v173 >= v849 )
    {
      v849 = (v849 + 7) & 0xFFFFFFF8;
      v174 = v173;
      v175 = GetProcessHeap();
      v176 = (char *)HeapAlloc(v175, 8u, v174);
      v20 = 0LL;
      v177 = v176;
      if ( v176 )
      {
        v816 = (size_t)v176;
        *(_DWORD *)v176 = v820;
        v172 = RtlULongLongAdd((unsigned __int64)v176, 4LL, &v816);
        if ( v172 >= 0 )
        {
          v179 = v816;
          *(_DWORD *)v816 = HIDWORD(v820);
          v172 = RtlULongLongAdd(v179, v178, &v816);
          if ( v172 >= 0 )
          {
            *(_QWORD *)&v177[v849 - 8] = v924;
            memcpy_0((void *)v816, lpMem, HIDWORD(v820));
            v170 = v849;
            v20 = 0LL;
            v169 = (unsigned __int8 *)v177;
            v880 = v177;
            v177 = 0LL;
          }
        }
        if ( v177 )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v177);
          v20 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
    }
    else
    {
      v172 = -1073741675;
    }
  }
  v10 = v172 | 0x10000000;
  LODWORD(v811) = v10;
  if ( v10 < 0 )
    goto LABEL_558;
  v930 = (__int64 *)v20;
  v181 = v20;
  v931 = (__int64)v20;
  v932 = v20;
  v933 = (__int64)v20;
  v903 = v20;
  v929 = (SIZE_T)v20;
  j = v20;
  if ( v169 )
  {
    v183 = v170;
    v811 = v170;
    if ( v170
      && (v847 = v170 + 8LL,
          v184 = DirectUI::HAlloc((DirectUI *)v847),
          v20 = 0LL,
          v856 = (DirectUI *)v184,
          (v185 = (DirectUI *)v184) != 0LL) )
    {
      v186 = 0;
      v187 = 0LL;
      LOBYTE(v814) = 0;
      if ( v183 )
      {
        do
          v186 ^= v169[v187++];
        while ( v187 < v183 );
        LOBYTE(v814) = v186;
      }
      v970 = (void *)0xC81ECB17B1B54A58LL;
      v188 = -1;
      v828 = 0;
      v825 = -1;
      v189 = v169;
      v835 = 0;
      v190 = v184;
      v191 = 0;
      v192 = 0;
      v193 = v183 & 7;
      if ( (v183 & 7) != 0 )
      {
        v835 = 0;
        v194 = 0;
        v195 = 0;
        v196 = 56;
        do
        {
          v197 = *v189;
          v816 = (size_t)(v189 + 1);
          if ( v195 >= 4 )
            v192 |= v197 << v196;
          else
            v194 |= v197 << (v196 - 32);
          ++v195;
          v196 -= 8;
          v189 = (unsigned __int8 *)v816;
        }
        while ( v195 < v193 );
        v835 = v194;
        v191 = v194 ^ 0xB17A307A;
        v198 = v192 ^ 0x42F6B18D;
        v828 = v194 ^ 0xB17A307A;
        v199 = 0;
        v825 = v192 ^ 0x42F6B18D;
        if ( (v183 & 7) != 0 )
        {
          do
          {
            if ( v199 >= 4 )
            {
              v198 = __ROL4__(v198, 8);
              *v190 = v198;
            }
            else
            {
              v191 = __ROL4__(v191, 8);
              *v190 = v191;
            }
            ++v199;
            ++v190;
          }
          while ( v199 < v193 );
          v191 = v828;
          v198 = v825;
        }
        v200 = v193 - 4;
        if ( v200 <= 0 )
        {
          v188 = 0;
          v825 = 0;
          if ( v200 < 0 )
          {
            v191 = v191 >> (-8 * v200) << (-8 * v200);
            v828 = v191;
          }
        }
        else
        {
          v188 = v198 >> (8 * (4 - v200)) << (8 * (4 - v200));
          v825 = v188;
        }
      }
      v201 = v183 >> 3;
      if ( v183 >> 3 )
      {
        v202 = v190 + 7;
        v203 = WORD2(v970);
        v204 = v189 + 2;
        v205 = v835;
        dwBytes = HIWORD(HIDWORD(v970));
        dwBytes_4 = WORD1(v970);
        do
        {
          v206 = v204[1] | ((*v204 | ((*(v204 - 1) | (*(v204 - 2) << 8)) << 8)) << 8);
          v207 = v204[5];
          v208 = (v204[4] | ((v204[3] | (v204[2] << 8)) << 8)) << 8;
          v204 += 8;
          v209 = v207 | v208;
          v210 = v209 ^ v188;
          v211 = HIDWORD(v970) ^ v191 ^ v206 ^ (v210 - 19032);
          v212 = (__ROR4__(v211, 7) + WORD1(v970) * __ROR4__(v191 ^ v206 ^ (v210 - 19032), 15)) ^ v210;
          v213 = (v203 * __ROR4__(v212 - 1313519016, 9) - __ROR4__(v212, 10)) ^ v211;
          v214 = (__ROL4__(v213, 5) + dwBytes * __ROL4__(v213 ^ v203, 4)) ^ v212;
          v215 = (HIDWORD(v970) - (v214 ^ 0xB1B54A58)) ^ v213;
          v216 = (WORD1(v970) * (v215 - 19032) - (v215 >> 6)) ^ v214;
          v217 = (19032 * (v203 ^ __ROR4__(v216, 15))) ^ v215;
          v218 = (v203 * (dwBytes + __ROR4__(~v217, 3))) ^ v216;
          v219 = (v218 - HIDWORD(v970) - 19032) ^ v217;
          v220 = (dwBytes_4 * (v219 ^ dwBytes)) ^ __ROR4__(v219, 10) ^ v218;
          v221 = __ROR4__(v220, 3) ^ (v203 * __ROL4__(v220 ^ 0x4A58, 6)) ^ v219;
          v222 = (19032 * (__ROR4__(v221, 15) - dwBytes)) ^ v220;
          v223 = (v222 >> 15) ^ (19032 * __ROL4__(v222 - v203, 3)) ^ (v222 >> 1) ^ (19032 * (v222 ^ dwBytes)) ^ v221;
          v224 = (WORD1(v970) * (v223 - v203) - (v223 >> 13)) ^ v222;
          v225 = __ROR4__(v224, 11) ^ (v203 * __ROR4__(-1313519016 - v224, 9)) ^ v223;
          v226 = (v225 - dwBytes + 1313519016) ^ v224;
          v227 = (19032 * (v226 ^ WORD1(v970)) - __ROR4__(v226, 7)) ^ v225;
          v228 = (WORD1(v970) * __ROL4__(v227 ^ dwBytes, 4) - __ROR4__(v227, 16)) ^ v226;
          v229 = (__ROR4__(v228, 4) + v203 * __ROR4__(-1313519016 - v228, 10)) ^ v227;
          v230 = __ROR4__(v229, 9) ^ (dwBytes * __ROR4__(v229 + 1313519016, 4)) ^ v228;
          v231 = (19032 * __ROL4__(HIDWORD(v970) ^ v230, 8) - __ROL4__(v230, 2)) ^ v229;
          v232 = (WORD1(v970) * __ROR4__(HIDWORD(v970) - v231, 11) - __ROR4__(v231, 12)) ^ v230;
          v233 = (v232 >> 8) ^ (v203 * (WORD1(v970) ^ v232)) ^ v231;
          v828 = v205 ^ v233;
          v205 = v206;
          v234 = HIDWORD(v970) ^ v232 ^ v192 ^ v233;
          v192 = v209;
          v825 = v234 ^ 0xB1B54A58;
          *(v202 - 4) = v828;
          v828 = __ROR4__(v828, 8);
          *v202 = v825;
          v202 += 8;
          v825 = __ROR4__(v825, 8);
          *(v202 - 13) = v828;
          v828 = __ROR4__(v828, 8);
          *(v202 - 9) = v825;
          v825 = __ROR4__(v825, 8);
          *(v202 - 14) = v828;
          v828 = __ROR4__(v828, 8);
          *(v202 - 10) = v825;
          v825 = __ROR4__(v825, 8);
          *(v202 - 15) = v828;
          *(v202 - 11) = v825;
          v191 = __ROR4__(v828, 8);
          v188 = __ROR4__(v825, 8);
          v828 = v191;
          v825 = v188;
          --v201;
        }
        while ( v201 );
        v186 = v814;
        v181 = j;
        v183 = v811;
        v185 = v856;
      }
      *(_QWORD *)((char *)v185 + v183) = v186;
      v235 = v847;
      v929 = v847;
      v903 = v185;
      v930 = &qword_1805F9888;
      v931 = 8LL;
      v933 = 160LL;
      v932 = (unsigned __int8 *)xmmword_1805F97E0;
      v236 = GetProcessHeap();
      v237 = HeapAlloc(v236, 8u, 0x30uLL);
      v20 = 0LL;
      v238 = v237;
      if ( v237 )
      {
        *v237 = v235;
        v239 = GetProcessHeap();
        v240 = HeapAlloc(v239, 8u, v235);
        v20 = 0LL;
        if ( !v240 )
          goto LABEL_290;
        *((_QWORD *)v238 + 1) = v240;
        memcpy_0(v240, v185, v235);
        v238[4] = 160;
        v241 = GetProcessHeap();
        v242 = HeapAlloc(v241, 8u, 0xA0uLL);
        v20 = 0LL;
        if ( !v242 )
          goto LABEL_290;
        *((_QWORD *)v238 + 3) = v242;
        *v242 = xmmword_1805F97E0[0];
        v242[1] = xmmword_1805F97E0[1];
        v242[2] = xmmword_1805F97E0[2];
        v242[3] = xmmword_1805F97E0[3];
        v242[4] = xmmword_1805F97E0[4];
        v242[5] = xmmword_1805F97E0[5];
        v242[6] = xmmword_1805F97E0[6];
        v242[7] = xmmword_1805F97E0[7];
        v242[8] = xmmword_1805F97E0[8];
        v242[9] = xmmword_1805F97E0[9];
        v238[8] = 8;
        v243 = GetProcessHeap();
        v244 = HeapAlloc(v243, 8u, 8uLL);
        v20 = 0LL;
        if ( v244 )
        {
          *((_QWORD *)v238 + 5) = v244;
          v181 = v238;
          *v244 = qword_1805F9888;
          v182 = 0;
          v238 = 0LL;
        }
        else
        {
LABEL_290:
          v182 = -1073741801;
        }
        if ( v238 )
        {
          v245 = (void *)*((_QWORD *)v238 + 1);
          if ( v245 )
          {
            v246 = GetProcessHeap();
            HeapFree(v246, 0, v245);
            *((_QWORD *)v238 + 1) = 0LL;
          }
          v247 = (void *)*((_QWORD *)v238 + 3);
          if ( v247 )
          {
            v248 = GetProcessHeap();
            HeapFree(v248, 0, v247);
            *((_QWORD *)v238 + 3) = 0LL;
          }
          v249 = (void *)*((_QWORD *)v238 + 5);
          if ( v249 )
          {
            v250 = GetProcessHeap();
            HeapFree(v250, 0, v249);
            *((_QWORD *)v238 + 5) = 0LL;
          }
          v251 = GetProcessHeap();
          HeapFree(v251, 0, v238);
          v20 = 0LL;
        }
      }
      else
      {
        v182 = -1073741801;
      }
      v171 = v830;
      if ( v182 >= 0 )
      {
        v890 = v181;
        v181 = 0LL;
      }
    }
    else
    {
      v182 = -1073741823;
    }
    v252 = v903;
    if ( v903 )
    {
      v253 = GetProcessHeap();
      HeapFree(v253, 0, v252);
      v20 = 0LL;
      v903 = 0LL;
    }
    if ( v181 )
    {
      v254 = (void *)v181[1];
      if ( v254 )
      {
        v255 = GetProcessHeap();
        HeapFree(v255, 0, v254);
        v181[1] = 0LL;
      }
      v256 = (void *)v181[3];
      if ( v256 )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, v256);
        v181[3] = 0LL;
      }
      v258 = (void *)v181[5];
      if ( v258 )
      {
        v259 = GetProcessHeap();
        HeapFree(v259, 0, v258);
        v181[5] = 0LL;
      }
      v260 = GetProcessHeap();
      HeapFree(v260, 0, v181);
      v20 = 0LL;
    }
  }
  else
  {
    v182 = -1073741811;
  }
  v10 = v182 | 0x10000000;
  LODWORD(v811) = v10;
  if ( v10 < 0 )
    goto LABEL_558;
  v261 = (const void **)v890;
  dwBytes = 4;
  v262 = RtlUIntAdd(4u, *(_DWORD *)v890, (int *)&dwBytes);
  if ( v262 < 0
    || (v262 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v262 < 0)
    || (v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v261 + 4), (int *)&dwBytes), v262 < 0)
    || (v262 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v262 < 0) )
  {
    v263 = v863;
  }
  else
  {
    v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v261 + 8), (int *)&dwBytes);
    v263 = v863;
    if ( v262 >= 0 )
      v263 = dwBytes;
    v863 = v263;
  }
  if ( v262 >= 0 )
  {
    v264 = v263;
    v265 = GetProcessHeap();
    v266 = HeapAlloc(v265, 8u, v264);
    v20 = 0LL;
    v267 = v266;
    if ( v266 )
    {
      *v266 = *(_DWORD *)v261;
      v970 = v266;
      v262 = RtlULongLongAdd((unsigned __int64)v266, 4LL, (unsigned __int64 *)&v970);
      if ( v262 < 0 )
        goto LABEL_339;
      memcpy_0(v970, v261[1], *(unsigned int *)v261);
      v273 = RtlULongLongAdd((unsigned __int64)v970, *(unsigned int *)v261, (unsigned __int64 *)&v970);
      v20 = 0LL;
      v262 = v273;
      if ( v273 < 0 )
        goto LABEL_339;
      v274 = v970;
      *(_DWORD *)v970 = *((_DWORD *)v261 + 4);
      v262 = RtlULongLongAdd((unsigned __int64)v274, 4LL, (unsigned __int64 *)&v970);
      if ( v262 < 0 )
        goto LABEL_339;
      memcpy_0(v970, v261[3], *((unsigned int *)v261 + 4));
      v275 = RtlULongLongAdd((unsigned __int64)v970, *((unsigned int *)v261 + 4), (unsigned __int64 *)&v970);
      v20 = 0LL;
      v262 = v275;
      if ( v275 < 0
        || (v276 = v970,
            *(_DWORD *)v970 = *((_DWORD *)v261 + 8),
            v262 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&v970),
            v262 < 0)
        || (memcpy_0(v970, v261[5], *((unsigned int *)v261 + 8)),
            v277 = RtlULongLongAdd((unsigned __int64)v970, *((unsigned int *)v261 + 8), (unsigned __int64 *)&v970),
            v20 = 0LL,
            v262 = v277,
            v277 < 0) )
      {
LABEL_339:
        v268 = v817;
      }
      else
      {
        v171 = v863;
        v268 = v267;
        v817 = v267;
        v267 = 0LL;
      }
      if ( v267 )
      {
        v278 = GetProcessHeap();
        HeapFree(v278, 0, v267);
        v20 = 0LL;
      }
      goto LABEL_328;
    }
    v262 = -1073741801;
  }
  v268 = v817;
LABEL_328:
  v10 = v262 | 0x10000000;
  LODWORD(v811) = v10;
  if ( v10 >= 0 )
  {
    v269 = (int)v20;
    v934 = v20;
    v895 = (int)v20;
    v894 = (int)v20;
    v935 = v20;
    v861 = 8;
    v270 = RtlUIntAdd(8u, v832, (int *)&v861);
    v10 = v270 | 0x10000000;
    LODWORD(v811) = v270 | 0x10000000;
    if ( v270 >= 0 )
    {
      v272 = (v861 + 7) & 0xFFFFFFF8;
      if ( v272 >= v861 )
      {
        v878 = (v861 + 7) & 0xFFFFFFF8;
        v279 = RtlUIntAdd(v272, v271, (int *)&v878);
        v280 = v879;
        v10 = v279;
        LODWORD(v811) = v279;
        if ( v279 >= 0 )
          v280 = v878;
        v879 = v280;
      }
      else
      {
        v10 = -1073741675;
        LODWORD(v811) = -1073741675;
      }
      if ( v10 < 0 )
        goto LABEL_559;
      if ( lpMem == v20 || (unsigned int)v820 <= 1 )
      {
        v10 = -1073741811;
        LODWORD(v811) = -1073741811;
      }
      else
      {
        v281 = (unsigned int *)lpMem;
        j = lpMem;
        do
        {
          v282 = *v281;
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v281, 4LL, (unsigned __int64 *)&j);
          v10 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            goto LABEL_357;
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v282, (unsigned __int64 *)&j);
          v10 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            goto LABEL_357;
          v281 = (unsigned int *)j;
        }
        while ( v283 == -1 );
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v10 = v811;
        if ( (v811 & 0x80000000) != 0LL )
        {
LABEL_357:
          v20 = 0LL;
          goto LABEL_358;
        }
        v285 = (unsigned __int8 *)j;
        v894 = v284;
        if ( !v284 )
          v285 = 0LL;
        v20 = 0LL;
        v934 = v285;
LABEL_358:
        if ( v10 >= 0 )
        {
          if ( (unsigned int)v820 > 2 )
          {
            v290 = (unsigned int *)lpMem;
            j = lpMem;
            do
            {
              v291 = *v290;
              LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v290, 4LL, (unsigned __int64 *)&j);
              v10 = v811;
              if ( (v811 & 0x80000000) != 0LL )
                goto LABEL_372;
              LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v291, (unsigned __int64 *)&j);
              v10 = v811;
              if ( (v811 & 0x80000000) != 0LL )
                goto LABEL_372;
              v290 = (unsigned int *)j;
            }
            while ( (unsigned int)(v293 + 1) < 2 );
            LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v10 = v811;
            if ( (v811 & 0x80000000) != 0LL )
            {
LABEL_372:
              v20 = 0LL;
              goto LABEL_373;
            }
            v295 = (unsigned __int8 *)j;
            v296 = v294 == 0;
            v269 = v294;
            v20 = 0LL;
            if ( v296 )
              v295 = 0LL;
            v895 = v269;
            v935 = v295;
LABEL_373:
            if ( v10 < 0 )
              goto LABEL_559;
            dwBytes = 4;
            LODWORD(v811) = RtlUIntAdd(4u, v292, (int *)&dwBytes);
            v10 = v811;
            if ( (v811 & 0x80000000) != 0LL
              || (LODWORD(v811) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v10 = v811, (v811 & 0x80000000) != 0LL)
              || (LODWORD(v811) = RtlUIntAdd(dwBytes, v297, (int *)&dwBytes), v10 = v811, (v811 & 0x80000000) != 0LL)
              || (LODWORD(v811) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v10 = v811, (v811 & 0x80000000) != 0LL) )
            {
              v298 = v888;
            }
            else
            {
              v10 = RtlUIntAdd(dwBytes, v269, (int *)&dwBytes);
              LODWORD(v811) = v10;
              v298 = v888;
              if ( v10 >= 0 )
                v298 = dwBytes;
              v888 = v298;
            }
            if ( v10 < 0 )
              goto LABEL_559;
            if ( v298 > 0x400000 )
            {
              v10 = -2147418113;
              goto LABEL_385;
            }
            v840 = v298;
          }
          else
          {
            v10 = -1073741811;
            LODWORD(v811) = -1073741811;
          }
        }
      }
    }
    if ( v10 >= 0 )
    {
      v286 = v840;
      v287 = GetProcessHeap();
      v288 = (unsigned int *)HeapAlloc(v287, 8u, v286);
      v20 = 0LL;
      v289 = v288;
      if ( !v288 )
      {
        v10 = -805306345;
LABEL_385:
        LODWORD(v811) = v10;
        goto LABEL_559;
      }
      pcchLength = (size_t)v288;
      if ( !v817 )
      {
        v10 = -2147024809;
        v268 = 0LL;
        LODWORD(v811) = -2147024809;
        goto LABEL_559;
      }
      v966 = v840;
      v964[0] = v817;
      v965 = v171;
      v964[1] = v288;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v302 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v964);
        v300 = v840;
        v10 = v302 | 0x10000000;
        if ( v302 >= 0 )
          v300 = v966;
        v840 = v300;
      }
      else
      {
        LastError = GetLastError();
        LODWORD(v811) = LastError;
        v10 = LastError;
        if ( LastError > 0 )
        {
          v10 = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v811) = v10;
        }
        v300 = v840;
        if ( v10 < 0 )
        {
LABEL_399:
          v20 = 0LL;
          if ( v10 == -805306333 )
          {
            v268 = v817;
            v10 = -2147024774;
            LODWORD(v811) = -2147024774;
            goto LABEL_559;
          }
          if ( v10 < 0 )
            goto LABEL_558;
          v816 = 0LL;
          if ( v300 < 4 )
          {
            v303 = -1073741762;
LABEL_410:
            v307 = (size_t *)v818;
            goto LABEL_411;
          }
          v304 = *v289;
          v305 = -1LL;
          v306 = -1LL;
          if ( v289 + 1 >= v289 )
            v306 = (unsigned __int64)(v289 + 1);
          v303 = v289 + 1 < v289 ? 0xC0000095 : 0;
          if ( v289 + 1 < v289 )
          {
LABEL_409:
            v20 = 0LL;
            goto LABEL_410;
          }
          if ( v300 - 4 < (unsigned int)v304 )
          {
LABEL_408:
            v303 = -1073741762;
            goto LABEL_409;
          }
          v309 = -1LL;
          if ( v306 + v304 >= v306 )
            v309 = v306 + v304;
          v303 = v306 + v304 < v306 ? 0xC0000095 : 0;
          if ( v306 + v304 < v306 )
          {
            v307 = (size_t *)v818;
            goto LABEL_482;
          }
          v310 = -1;
          if ( (unsigned int)v304 < 0xFFFFFFFC )
            v310 = v304 + 4;
          v303 = (unsigned int)v304 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v304 + 4) < 4 )
            goto LABEL_409;
          if ( v300 - v310 < 4 )
            goto LABEL_408;
          v311 = *(unsigned int *)v309;
          v312 = -1LL;
          if ( v309 + 4 >= v309 )
            v312 = v309 + 4;
          v303 = v309 + 4 < v309 ? 0xC0000095 : 0;
          if ( v309 + 4 < v309 )
            goto LABEL_409;
          v313 = v310 + 4;
          v314 = -1;
          if ( v310 + 4 >= v310 )
            v314 = v310 + 4;
          v303 = v313 < v310 ? 0xC0000095 : 0;
          if ( v313 < v310 )
            goto LABEL_409;
          if ( v300 - v314 < (unsigned int)v311 )
            goto LABEL_408;
          if ( v312 + v311 >= v312 )
            v305 = v312 + v311;
          v303 = v312 + v311 < v312 ? 0xC0000095 : 0;
          if ( v312 + v311 < v312 )
            goto LABEL_409;
          v315 = v311 + v314;
          v316 = -1;
          if ( (unsigned int)v311 + v314 >= v314 )
            v316 = v311 + v314;
          v303 = v315 < v314 ? 0xC0000095 : 0;
          if ( v315 < v314 )
            goto LABEL_409;
          if ( v300 - v316 < 4 )
            goto LABEL_408;
          v317 = *(_DWORD *)v305;
          v318 = -1LL;
          dwBytes_4 = *(_DWORD *)v305;
          if ( v305 + 4 >= v305 )
            v318 = v305 + 4;
          v303 = v305 + 4 < v305 ? 0xC0000095 : 0;
          v847 = v318;
          if ( v305 + 4 < v305 )
            goto LABEL_409;
          v319 = v316 + 4;
          v320 = -1;
          if ( v316 + 4 >= v316 )
            v320 = v316 + 4;
          v303 = v319 < v316 ? 0xC0000095 : 0;
          if ( v319 < v316 )
            goto LABEL_409;
          if ( v300 - v320 < v317 )
            goto LABEL_408;
          v321 = v317 + v320;
          v322 = -1;
          if ( v317 + v320 >= v320 )
            v322 = v317 + v320;
          v303 = v321 < v320 ? 0xC0000095 : 0;
          if ( v321 < v320 )
            goto LABEL_409;
          if ( v300 != v322 || (unsigned int)v304 + v317 + (_DWORD)v311 + 12LL != v300 )
            goto LABEL_408;
          v323 = GetProcessHeap();
          v324 = HeapAlloc(v323, 8u, 0x30uLL);
          v20 = 0LL;
          v325 = (size_t)v324;
          if ( !v324 )
          {
            v303 = -1073741801;
LABEL_471:
            v307 = (size_t *)v816;
            v342 = 0LL;
            if ( v303 < 0 )
            {
              v342 = (_QWORD *)v816;
              v307 = 0LL;
            }
            v818 = v307;
            if ( !v342 )
            {
LABEL_411:
              v10 = v303 | 0x10000000;
              LODWORD(v811) = v10;
              if ( v10 >= 0 )
              {
                v925 = 0LL;
                v308 = 0LL;
                v874 = 0LL;
                if ( !v307 || (v350 = v307[1], (v816 = v350) == 0) || !*(_DWORD *)v307 )
                {
                  v10 = -805306355;
LABEL_557:
                  LODWORD(v811) = v10;
                  goto LABEL_558;
                }
                v351 = *(unsigned int *)v307;
                LODWORD(v832) = 0;
                if ( !v351 )
                  goto LABEL_519;
                v352 = v351 - 8;
                v847 = v352;
                v353 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v352);
                v20 = 0LL;
                v856 = v353;
                v355 = v353;
                if ( !v353 )
                {
                  v308 = v874;
                  goto LABEL_519;
                }
                LOBYTE(v354) = 0;
                v819[0] = 0;
                v970 = (void *)0x7F1137FAB69605ELL;
                v356 = (unsigned __int8 *)v350;
                v357 = v353;
                v358 = v352 & 7;
                if ( (v352 & 7) != 0 )
                {
                  v822 = -1;
                  v826 = 0;
                  v359 = 0;
                  v360 = 0;
                  v361 = 0;
                  v362 = 56;
                  do
                  {
                    v363 = *v356;
                    if ( v361 >= 4 )
                      v359 |= v363 << v362;
                    else
                      v360 |= v363 << (v362 - 32);
                    ++v361;
                    v362 -= 8;
                    ++v356;
                  }
                  while ( v361 < v358 );
                  v364 = v360 ^ 0x92F65A5;
                  v365 = v359 ^ 0x699A899C;
                  v826 = v360 ^ 0x92F65A5;
                  v366 = 0;
                  v822 = v359 ^ 0x699A899C;
                  if ( (v352 & 7) != 0 )
                  {
                    do
                    {
                      if ( v366 >= 4 )
                      {
                        v365 = __ROL4__(v365, 8);
                        *(_BYTE *)v357 = v365;
                      }
                      else
                      {
                        v364 = __ROL4__(v364, 8);
                        *(_BYTE *)v357 = v364;
                      }
                      ++v366;
                      v357 = (DirectUI *)((char *)v357 + 1);
                    }
                    while ( v366 < v358 );
                    v364 = v826;
                    v365 = v822;
                  }
                  v367 = v358 - 4;
                  if ( v358 - 4 > 0 )
                  {
                    v368 = v365 >> (8 * (4 - v367)) << (8 * (4 - v367));
                    v822 = v368;
                    goto LABEL_505;
                  }
                  v822 = 0;
                  v368 = 0;
                  if ( v367 >= 0 )
                  {
LABEL_505:
                    v369 = v352 >> 3;
                    if ( v352 >> 3 )
                    {
                      v354 = (void *)HIDWORD(v970);
                      v370 = (char *)v357 + 7;
                      v371 = v356 + 2;
                      dwBytes = HIWORD(HIDWORD(v970));
                      dwBytes_4 = WORD1(v970);
                      LODWORD(v811) = WORD2(v970);
                      do
                      {
                        v372 = *(v371 - 1) | (*(v371 - 2) << 8);
                        v373 = v371[2] << 8;
                        v374 = *v371;
                        v371 += 8;
                        v375 = *(v371 - 7) | ((v374 | (v372 << 8)) << 8);
                        v376 = v375 ^ v364;
                        v377 = *(v371 - 3) | ((*(v371 - 4) | ((*(v371 - 5) | v373) << 8)) << 8);
                        v378 = v376 ^ v377 ^ v368 ^ (unsigned int)v354 ^ 0xAB69605E;
                        v379 = (__ROL4__(v378, 10) + v811 * __ROL4__(v378 + 1419157410, 5)) ^ v376;
                        v380 = (WORD1(v970) * __ROR4__((_DWORD)v354 + v379, 9) - __ROL4__(v379, 2)) ^ v378;
                        v381 = (24670 * (v380 - v811) - (v380 >> 13)) ^ v379;
                        v382 = (dwBytes * __ROL4__(v381 ^ WORD1(v970), 6) - __ROL4__(v381, 2)) ^ v380;
                        v383 = ((_DWORD)v354 - (v382 ^ 0xAB69605E)) ^ v381;
                        v384 = (dwBytes_4 * (v383 ^ v811)) ^ __ROR4__(v383, 6) ^ v382;
                        v385 = (__ROL4__(v384, 2) + 24670 * __ROR4__((_DWORD)v354 + v384, 15)) ^ v383;
                        v386 = (dwBytes * __ROR4__(v385 + 1419157410, 14) - __ROL4__(v385, 8)) ^ v384;
                        v387 = __ROR4__(v386, 10) ^ (v811 * __ROR4__(v386 ^ 0xAB69605E, 12)) ^ v385;
                        v388 = (v387 >> 10) ^ (WORD1(v970) * (v387 ^ dwBytes)) ^ v386;
                        v389 = (dwBytes * (__ROR4__(~v388, 5) + 24670)) ^ v387;
                        v390 = v388 ^ (v389 - dwBytes) ^ 0xAB69605E;
                        v391 = ((v390 >> 2) + v811 * __ROL4__(v390 ^ dwBytes, 2)) ^ v389;
                        v392 = (__ROL4__(v391, 7) + WORD1(v970) * __ROR4__(v391 - (_DWORD)v354, 6)) ^ v390;
                        v393 = (24670 * (v811 ^ v392) + __ROR4__(v392, 9)) ^ v391;
                        v394 = (__ROL4__(v393, 7) + dwBytes * __ROL4__(v393 ^ WORD1(v970), 5)) ^ v392;
                        v395 = v393 ^ v394 ^ (unsigned int)v354 ^ 0xAB69605E;
                        v396 = (v811 * (__ROR4__(v395, 3) - WORD1(v970))) ^ v394;
                        v397 = (24670 * __ROR4__(v396 - (_DWORD)v354, 1) - __ROR4__(v396, 6)) ^ v395;
                        v398 = (__ROL4__(v397, 14) + dwBytes * __ROL4__(v397 - 1419157410, 3)) ^ v396;
                        v399 = (v811 * __ROL4__(v398 - 1419157410, 15) - __ROR4__(v398, 14)) ^ v397;
                        v400 = (v399 >> 3) ^ (WORD1(v970) * (v399 ^ 0x605E)) ^ v398;
                        v822 = v359 ^ v400;
                        v359 = v377;
                        v401 = v360 ^ __ROL4__(v400, 2) ^ (24670 * __ROL4__(v400 ^ (unsigned int)v354, 4));
                        v360 = v375;
                        v826 = v401 ^ v399;
                        *(v370 - 4) = v401 ^ v399;
                        v826 = __ROR4__(v826, 8);
                        *v370 = v822;
                        v370 += 8;
                        v822 = __ROR4__(v822, 8);
                        *(v370 - 13) = v826;
                        v826 = __ROR4__(v826, 8);
                        *(v370 - 9) = v822;
                        v822 = __ROR4__(v822, 8);
                        *(v370 - 14) = v826;
                        v826 = __ROR4__(v826, 8);
                        *(v370 - 10) = v822;
                        v822 = __ROR4__(v822, 8);
                        *(v370 - 15) = v826;
                        *(v370 - 11) = v822;
                        v364 = __ROR4__(v826, 8);
                        v368 = __ROR4__(v822, 8);
                        v826 = v364;
                        v822 = v368;
                        --v369;
                      }
                      while ( v369 );
                      LOBYTE(v354) = v819[0];
                      v352 = v847;
                      v355 = v856;
                    }
                    v20 = 0LL;
                    for ( i = 0LL; i < v352; ++i )
                      LOBYTE(v354) = *((_BYTE *)v355 + i) ^ (unsigned __int8)v354;
                    if ( (unsigned __int8)v354 == *(_QWORD *)(v352 + v816) )
                    {
                      v308 = v355;
                      v925 = v352;
                      v403 = v832;
                      v355 = 0LL;
                      v874 = v308;
                    }
                    else
                    {
                      v308 = v874;
                      v403 = -1073425151;
                    }
                    if ( v355 )
                    {
                      DirectUI::HFree(v355, v354);
                      v308 = v874;
                      v20 = 0LL;
                    }
                    if ( v403 >= 0 )
                    {
                      v404 = v925;
                      v405 = v308;
                      v837 = v308;
                      v10 = 0x10000000;
                      v308 = 0LL;
                      v870 = v925;
                      v874 = 0LL;
                      goto LABEL_520;
                    }
LABEL_519:
                    v404 = v870;
                    v10 = -805306367;
                    v405 = v837;
LABEL_520:
                    LODWORD(v811) = v10;
                    if ( v308 )
                    {
                      v406 = GetProcessHeap();
                      HeapFree(v406, 0, v308);
                      v404 = v870;
                      v20 = 0LL;
                      v874 = 0LL;
                    }
                    if ( v10 < 0 )
                      goto LABEL_558;
                    dwBytes = 0;
                    v816 = (size_t)v405;
                    if ( v404 >= 4 )
                    {
                      LODWORD(v832) = *v405;
                      v407 = RtlULongLongAdd((unsigned __int64)v405, 4LL, &v816);
                      if ( v407 < 0 )
                        goto LABEL_556;
                      v407 = RtlUIntAdd(0, v408, (int *)&dwBytes);
                      if ( v407 < 0 )
                        goto LABEL_556;
                      if ( v409 - dwBytes >= v410 )
                      {
                        v411 = *(unsigned int *)v816;
                        v407 = RtlULongLongAdd(v816, v410, &v816);
                        if ( v407 < 0 )
                          goto LABEL_556;
                        v407 = RtlUIntAdd(dwBytes, v412, (int *)&dwBytes);
                        if ( v407 < 0 )
                          goto LABEL_556;
                        if ( v413 - dwBytes >= (unsigned int)v411 )
                        {
                          v407 = RtlUIntAdd(dwBytes, v411, (int *)&dwBytes);
                          if ( v407 < 0 )
                            goto LABEL_556;
                          v416 = (const void *)v816;
                          if ( (unsigned __int64)v405 + v414 >= v411 + v816
                            && (unsigned __int64)v405 + v414 - v411 - v816 < 8 )
                          {
                            v417 = v415;
                            v407 = (int)v415;
                            v418 = (unsigned int)v415;
                            if ( !v816 )
                              goto LABEL_545;
                            v407 = RtlULongLongAdd(v816, (unsigned int)v411, &v847);
                            if ( v407 < 0 )
                              goto LABEL_553;
                            v420 = v847;
                            if ( (unsigned __int64)v416 < v847 )
                            {
                              do
                              {
                                v407 = RtlULongLongAdd(v419, 4LL, &v847);
                                if ( v407 < 0 )
                                  goto LABEL_556;
                                if ( v847 > v422 )
                                  goto LABEL_548;
                                v423 = RtlUIntAdd(4u, *v421, (int *)&dwBytes_4);
                                v407 = v423;
                                if ( v423 >= 0 )
                                  v425 = dwBytes_4;
                                v896 = v425;
                                if ( v423 < 0 )
                                  goto LABEL_556;
                                v407 = RtlULongLongAdd(v424, v425, (unsigned __int64 *)&v856);
                                if ( v407 < 0 )
                                  goto LABEL_556;
                                v419 = (unsigned __int64)v856;
                                if ( (unsigned __int64)v856 > v420 )
                                  goto LABEL_548;
                                ++v418;
                              }
                              while ( (unsigned __int64)v856 < v420 );
                            }
                            if ( v419 == v420 )
                            {
LABEL_545:
                              if ( (_DWORD)v411 )
                              {
                                v426 = GetProcessHeap();
                                v417 = HeapAlloc(v426, 8u, v411);
                                if ( !v417 )
                                {
                                  v407 = -1073741801;
                                  goto LABEL_553;
                                }
                                v407 = 0;
                              }
                              if ( v416 )
                                memcpy_0(v417, v416, v411);
                              v852 = v417;
                              v851 = __PAIR64__(v411, v418);
LABEL_553:
                              if ( v407 < 0 || (_DWORD)v832 == (_DWORD)v851 )
                                goto LABEL_556;
                              goto LABEL_555;
                            }
LABEL_548:
                            v407 = -1073741811;
LABEL_556:
                            v10 = v407 | 0x10000000;
                            v20 = 0LL;
                            goto LABEL_557;
                          }
                        }
                      }
                    }
LABEL_555:
                    v407 = -1073741762;
                    goto LABEL_556;
                  }
                  v364 = v364 >> (-8 * v367) << (-8 * v367);
                }
                else
                {
                  v364 = 0;
                  v360 = 0;
                  v822 = 0;
                  v359 = -1;
                  v368 = 0;
                }
                v826 = v364;
                goto LABEL_505;
              }
LABEL_558:
              v268 = v817;
              goto LABEL_559;
            }
            v343 = (void *)v342[1];
            if ( v343 )
            {
              v344 = GetProcessHeap();
              HeapFree(v344, 0, v343);
              v342[1] = 0LL;
            }
            v345 = (void *)v342[3];
            if ( v345 )
            {
              v346 = GetProcessHeap();
              HeapFree(v346, 0, v345);
              v342[3] = 0LL;
            }
            v347 = (void *)v342[5];
            if ( v347 )
            {
              v348 = GetProcessHeap();
              HeapFree(v348, 0, v347);
              v342[5] = 0LL;
            }
            v349 = GetProcessHeap();
            HeapFree(v349, 0, v342);
            v307 = (size_t *)v818;
LABEL_482:
            v20 = 0LL;
            goto LABEL_411;
          }
          if ( v306 )
          {
            *(_DWORD *)v324 = v304;
            v326 = GetProcessHeap();
            v327 = HeapAlloc(v326, 8u, v304);
            v20 = 0LL;
            if ( !v327 )
            {
LABEL_451:
              v303 = -1073741801;
              goto LABEL_463;
            }
            *(_QWORD *)(v325 + 8) = v327;
            memcpy_0(v327, (const void *)v306, v304);
            v20 = 0LL;
          }
          else
          {
            *(_DWORD *)v324 = 0;
            v324[1] = 0LL;
          }
          if ( v312 )
          {
            *(_DWORD *)(v325 + 16) = v311;
            v328 = GetProcessHeap();
            v329 = HeapAlloc(v328, 8u, v311);
            v20 = 0LL;
            if ( !v329 )
              goto LABEL_451;
            *(_QWORD *)(v325 + 24) = v329;
            memcpy_0(v329, (const void *)v312, v311);
            v20 = 0LL;
          }
          else
          {
            *(_DWORD *)(v325 + 16) = 0;
            *(_QWORD *)(v325 + 24) = 0LL;
          }
          v330 = (const void *)v847;
          if ( v847 )
          {
            v331 = dwBytes_4;
            *(_DWORD *)(v325 + 32) = dwBytes_4;
            v332 = v331;
            v333 = GetProcessHeap();
            v334 = HeapAlloc(v333, 8u, v332);
            v20 = 0LL;
            if ( !v334 )
              goto LABEL_451;
            *(_QWORD *)(v325 + 40) = v334;
            memcpy_0(v334, v330, v332);
            v20 = 0LL;
          }
          else
          {
            *(_DWORD *)(v325 + 32) = 0;
            *(_QWORD *)(v325 + 40) = 0LL;
          }
          v816 = v325;
          v303 = 0;
          v325 = 0LL;
LABEL_463:
          if ( v325 )
          {
            v335 = *(void **)(v325 + 8);
            if ( v335 )
            {
              v336 = GetProcessHeap();
              HeapFree(v336, 0, v335);
              *(_QWORD *)(v325 + 8) = 0LL;
            }
            v337 = *(void **)(v325 + 24);
            if ( v337 )
            {
              v338 = GetProcessHeap();
              HeapFree(v338, 0, v337);
              *(_QWORD *)(v325 + 24) = 0LL;
            }
            v339 = *(void **)(v325 + 40);
            if ( v339 )
            {
              v340 = GetProcessHeap();
              HeapFree(v340, 0, v339);
              *(_QWORD *)(v325 + 40) = 0LL;
            }
            v341 = GetProcessHeap();
            HeapFree(v341, 0, (LPVOID)v325);
            v20 = 0LL;
          }
          goto LABEL_471;
        }
        v10 = -2147467259;
      }
      LODWORD(v811) = v10;
      goto LABEL_399;
    }
  }
LABEL_559:
  v427 = v880;
  if ( v880 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
    v20 = 0LL;
  }
  v429 = v890;
  if ( v890 )
  {
    v430 = (void *)*((_QWORD *)v890 + 1);
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v429[1] = 0LL;
    }
    v432 = (void *)v429[3];
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v429[3] = 0LL;
    }
    v434 = (void *)v429[5];
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v429[5] = 0LL;
    }
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v429);
    v20 = 0LL;
    v890 = 0LL;
  }
  if ( v268 )
  {
    v437 = GetProcessHeap();
    HeapFree(v437, 0, v268);
    v20 = 0LL;
  }
  v438 = (void *)pcchLength;
  if ( pcchLength )
  {
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v438);
    v20 = 0LL;
  }
  v440 = v818;
  if ( v818 )
  {
    v441 = (void *)*((_QWORD *)v818 + 1);
    if ( v441 )
    {
      v442 = GetProcessHeap();
      HeapFree(v442, 0, v441);
      v440[1] = 0LL;
    }
    v443 = (void *)v440[3];
    if ( v443 )
    {
      v444 = GetProcessHeap();
      HeapFree(v444, 0, v443);
      v440[3] = 0LL;
    }
    v445 = (void *)v440[5];
    if ( v445 )
    {
      v446 = GetProcessHeap();
      HeapFree(v446, 0, v445);
      v440[5] = 0LL;
    }
    v447 = GetProcessHeap();
    HeapFree(v447, 0, v440);
    v20 = 0LL;
  }
  v448 = v837;
  if ( v837 )
  {
    v449 = GetProcessHeap();
    HeapFree(v449, 0, v448);
    v20 = 0LL;
  }
  if ( v10 < 0 )
    goto LABEL_587;
  if ( !(_DWORD)v851 )
  {
LABEL_585:
    v10 = -1073425151;
    goto LABEL_586;
  }
  if ( v852 == v20 || (unsigned int)v851 <= (unsigned int)v20 )
  {
    v10 = -1073741811;
    LODWORD(v811) = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v852;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v852, 4LL, &pcchLength);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
    {
      v450 = v897;
      v451 = v936;
    }
    else
    {
      v451 = (int *)pcchLength;
      v897 = v450;
      if ( !v450 )
        v451 = (int *)v20;
      v936 = v451;
    }
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_587;
    if ( v450 != 4 )
    {
LABEL_598:
      v10 = -1073741789;
      goto LABEL_586;
    }
    v854 = *v451;
  }
  if ( v10 < 0 )
    goto LABEL_587;
  v10 = v854;
  if ( v854 == -805306333 )
    v10 = -2147024774;
  LODWORD(v811) = v10;
  v854 = v10;
  if ( v10 != -2147024774 && v10 < 0 )
  {
LABEL_587:
    v16 = v812;
    goto LABEL_131;
  }
  if ( (_DWORD)v851 != 6 )
    goto LABEL_585;
  if ( v852 == v20 )
  {
    v10 = -1073741811;
    LODWORD(v811) = -1073741811;
    goto LABEL_621;
  }
  v452 = v852;
  j = v852;
  do
  {
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
    {
      v20 = 0LL;
      goto LABEL_617;
    }
    v454 = RtlULongLongAdd((unsigned __int64)j, v453, (unsigned __int64 *)&j);
    v20 = 0LL;
    LODWORD(v811) = v454;
    v10 = v454;
    if ( v454 < 0 )
      goto LABEL_617;
    v452 = j;
  }
  while ( v455 == -1 );
  LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
  {
LABEL_617:
    v456 = v898;
    v457 = v937;
    goto LABEL_618;
  }
  v457 = j;
  v898 = v456;
  if ( !v456 )
    v457 = v20;
  v937 = v457;
LABEL_618:
  if ( v10 < 0 )
    goto LABEL_587;
  if ( v456 != 8 )
    goto LABEL_598;
  v942 = *v457;
LABEL_621:
  if ( v10 < 0 )
    goto LABEL_587;
  if ( v852 == v20 )
  {
    v10 = -1073741811;
    LODWORD(v811) = -1073741811;
    goto LABEL_637;
  }
  v458 = v852;
  j = v852;
  while ( 2 )
  {
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v458, 4LL, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
    {
      v20 = 0LL;
      goto LABEL_633;
    }
    v460 = RtlULongLongAdd((unsigned __int64)j, v459, (unsigned __int64 *)&j);
    v20 = 0LL;
    LODWORD(v811) = v460;
    v10 = v460;
    if ( v460 < 0 )
      goto LABEL_633;
    v458 = j;
    if ( (unsigned int)(v461 + 1) < 2 )
      continue;
    break;
  }
  LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
  {
LABEL_633:
    v462 = v899;
    v463 = v938;
    goto LABEL_634;
  }
  v463 = j;
  v899 = v462;
  if ( !v462 )
    v463 = v20;
  v938 = v463;
LABEL_634:
  if ( v10 < 0 )
    goto LABEL_587;
  if ( v462 != 4 )
    goto LABEL_598;
  v907 = *v463;
LABEL_637:
  if ( v10 < 0 )
    goto LABEL_587;
  if ( v852 == v20 )
  {
    v10 = -1073741811;
    goto LABEL_586;
  }
  v464 = v852;
  j = v852;
  while ( 1 )
  {
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      break;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v465, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      break;
    v464 = j;
    if ( (unsigned int)(v466 + 1) >= 3 )
    {
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v10 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        v468 = j;
        v900 = v467;
        if ( !v467 )
          v468 = 0LL;
        v939 = v468;
      }
      break;
    }
  }
  if ( v10 < 0 )
    goto LABEL_662;
  v469 = (unsigned int *)v852;
  j = v852;
  do
  {
    v470 = *v469;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_657;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v470, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_657;
    v469 = (unsigned int *)j;
  }
  while ( (unsigned int)(v471 + 1) < 4 );
  LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
  {
LABEL_657:
    v472 = v901;
    v473 = v940;
    goto LABEL_658;
  }
  v473 = (unsigned int *)j;
  v901 = v472;
  if ( !v472 )
    v473 = 0LL;
  v940 = v473;
LABEL_658:
  if ( v10 < 0 )
  {
    v474 = v902;
  }
  else
  {
    if ( v472 != 4 )
      goto LABEL_660;
    v474 = *v473;
    v902 = *v473;
  }
  if ( v10 < 0 )
    goto LABEL_662;
  v475 = (unsigned int *)v852;
  j = v852;
  do
  {
    v476 = *v475;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v475, 4LL, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_674;
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v476, (unsigned __int64 *)&j);
    v10 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_674;
    v475 = (unsigned int *)j;
  }
  while ( (unsigned int)(v479 + 1) < 5 );
  LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v10 = v811;
  if ( (v811 & 0x80000000) != 0LL )
  {
LABEL_674:
    v480 = v904;
    v481 = v947;
    goto LABEL_675;
  }
  v481 = j;
  v904 = v480;
  if ( !v480 )
    v481 = 0LL;
  v947 = v481;
LABEL_675:
  if ( v10 < 0 )
  {
    v482 = v881;
LABEL_679:
    if ( v10 < 0 )
      goto LABEL_662;
    if ( v917 != v942 )
    {
      v10 = -1073425151;
      goto LABEL_661;
    }
    v876 = v907;
    v884 = v474;
    v869 = v482;
    if ( v474 > 4 || v477 > 4 )
    {
      v10 = -2147024774;
      LODWORD(v811) = -2147024774;
      goto LABEL_662;
    }
    memcpy_0(v916, v478, v477);
    v20 = 0LL;
    if ( v854 )
      v10 = v854;
LABEL_586:
    LODWORD(v811) = v10;
    goto LABEL_587;
  }
  if ( v480 == 4 )
  {
    v482 = *v481;
    v881 = *v481;
    goto LABEL_679;
  }
LABEL_660:
  v10 = -1073741789;
LABEL_661:
  LODWORD(v811) = v10;
LABEL_662:
  v16 = v812;
  v20 = 0LL;
LABEL_131:
  v17 = (void *)v815;
LABEL_132:
  v820 = 0LL;
  v90 = lpMem;
  if ( lpMem )
  {
    v91 = GetProcessHeap();
    HeapFree(v91, 0, v90);
    v20 = 0LL;
    lpMem = 0LL;
  }
  v851 = 0LL;
  v92 = v852;
  if ( v852 )
  {
    v93 = GetProcessHeap();
    HeapFree(v93, 0, v92);
    v20 = 0LL;
    v852 = 0LL;
  }
  if ( v16 )
  {
    v94 = GetProcessHeap();
    HeapFree(v94, 0, v16);
    v20 = 0LL;
  }
  if ( v17 )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v17);
    v20 = 0LL;
  }
  if ( v10 < 0 )
    goto LABEL_1092;
  if ( v869 == (_DWORD)v20 )
    goto LABEL_1089;
  v812 = v20;
  v833 = 0LL;
  v96 = v20;
  v834 = 0LL;
  v97 = v20;
  v882 = 0LL;
  v883 = 0LL;
  v862 = (int)v20;
  v943 = &unk_1805F9890;
  v918 = 160LL;
  v98 = GetProcessHeap();
  v99 = HeapAlloc(v98, 8u, 0xA0uLL);
  v20 = 0LL;
  v100 = v99;
  if ( !v99 )
    goto LABEL_1081;
  memcpy_0(v99, v943, v918);
  v101 = (unsigned int)v918;
  v96 = v100;
  v817 = v100;
  v919 = 8LL;
  v944 = &unk_1805F9880;
  v102 = GetProcessHeap();
  v103 = (unsigned __int8 *)HeapAlloc(v102, 8u, 8uLL);
  v20 = 0LL;
  v104 = v103;
  if ( !v103 )
    goto LABEL_1080;
  memcpy_0(v103, v944, v919);
  v105 = v919;
  v812 = v104;
  v945 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0 )
    goto LABEL_710;
  v859 = dwBytes_4;
  if ( (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0 )
    goto LABEL_710;
  if ( (int)RtlUIntAdd(v106, v101, (int *)&dwBytes_4) < 0 )
    goto LABEL_710;
  v859 = dwBytes_4;
  v107 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v109 | v107) < 0 )
    goto LABEL_710;
  if ( (int)RtlUIntAdd(v108, v105, (int *)&dwBytes_4) < 0 )
    goto LABEL_710;
  v859 = dwBytes_4;
  v110 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v112 | v110) < 0 )
    goto LABEL_710;
  if ( (int)RtlUIntAdd(v111, (int)v20 + 8, (int *)&dwBytes_4) < 0 )
    goto LABEL_710;
  v859 = dwBytes_4;
  v113 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v114 | v113) < 0 )
    goto LABEL_710;
  HIDWORD(v833) = dwBytes;
  v115 = dwBytes;
  v116 = GetProcessHeap();
  v117 = HeapAlloc(v116, 8u, v115);
  v20 = 0LL;
  if ( !v117 )
    goto LABEL_710;
  v834 = v117;
  LODWORD(v833) = 0;
  v908 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&v846) < 0
    || v118 + 2 > (unsigned int *)((char *)v118 + HIDWORD(v833)) )
  {
    goto LABEL_710;
  }
  v120 = v846;
  *v118 = v119;
  *v120 = v908;
  v121 = v833 + 1;
  LODWORD(v833) = v833 + 1;
  if ( !(_DWORD)v101 )
  {
    v488 = -1073741811;
    goto LABEL_696;
  }
  if ( v834 != v20 )
  {
    v483 = (int *)v834;
    v837 = v834;
    if ( v121 )
    {
      while ( (int)RtlUIntAdd(4u, *v483, (int *)&dwBytes_4) >= 0 )
      {
        v909 = dwBytes_4;
        v485 = RtlULongLongAdd(v484, dwBytes_4, (unsigned __int64 *)&v837);
        v20 = 0LL;
        if ( v485 < 0 )
          goto LABEL_710;
        v483 = (int *)v837;
        if ( v487 + 1 >= v486 )
          goto LABEL_692;
      }
      goto LABEL_709;
    }
LABEL_692:
    v488 = RtlULongLongAdd((unsigned __int64)v483, 4LL, (unsigned __int64 *)&v846);
    if ( v488 < 0 )
      goto LABEL_709;
    if ( (char *)v489 + v101 + 4 > (char *)v834 + HIDWORD(v833) )
      goto LABEL_1091;
    v490 = v846;
    *v489 = v101;
    memcpy_0(v490, v100, v101);
    v121 = v833 + 1;
    v20 = 0LL;
    LODWORD(v833) = v833 + 1;
    v119 = 4;
LABEL_696:
    if ( v488 < 0 )
      goto LABEL_710;
LABEL_697:
    if ( !v105 )
    {
      v497 = -1073741811;
LABEL_712:
      if ( v497 < 0 )
        goto LABEL_710;
      v491 = 4;
LABEL_714:
      v946 = v945;
      if ( v834 == v20 )
      {
        if ( (int)RtlUIntAdd(v491, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_710;
        v911 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v833), dwBytes_4, (int *)&v833 + 1) < 0 )
          goto LABEL_710;
        LODWORD(v833) = v833 + 1;
        goto LABEL_725;
      }
      v501 = (int *)v834;
      v837 = v834;
      if ( v121 )
      {
        while ( (int)RtlUIntAdd(4u, *v501, (int *)&dwBytes_4) >= 0 )
        {
          v911 = dwBytes_4;
          v503 = RtlULongLongAdd(v502, dwBytes_4, (unsigned __int64 *)&v837);
          v20 = 0LL;
          if ( v503 < 0 )
            goto LABEL_710;
          v501 = (int *)v837;
          if ( v505 + 1 >= v504 )
            goto LABEL_722;
        }
        goto LABEL_709;
      }
LABEL_722:
      if ( (int)RtlULongLongAdd((unsigned __int64)v501, 4LL, (unsigned __int64 *)&v846) >= 0
        && v506 + 3 <= (_DWORD *)((char *)v834 + HIDWORD(v833)) )
      {
        v507 = v846;
        *v506 = 8;
        *v507 = v946;
        LODWORD(v833) = v833 + 1;
LABEL_725:
        if ( (int)RtlUIntAdd(v500, v500, (int *)&dwBytes_4) < 0 )
          goto LABEL_710;
        v912 = dwBytes_4;
        v830 = dwBytes_4;
        if ( (int)RtlUIntAdd(v508, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_710;
        v912 = dwBytes_4;
        if ( (int)RtlUIntAdd(v509, dwBytes_4, (int *)&v830) < 0 )
          goto LABEL_710;
        j = v20;
        v510 = (unsigned int)v20;
        v889 = v20;
        v857 = v20;
        v511 = v20;
        dwBytes_4 = (unsigned int)v20;
        v512 = (unsigned int *)v20;
        v880 = v20;
        v841 = (unsigned int)v20;
        v816 = (size_t)v20;
        v818 = v20;
        v860 = (unsigned int)v20;
        v920 = __rdtsc();
        v850 = 8;
        v513 = RtlUIntAdd(8u, SHIDWORD(v833), (int *)&v850);
        if ( v513 >= 0 )
        {
          v515 = (v850 + 7) & 0xFFFFFFF8;
          if ( v515 >= v850 )
          {
            v850 = (v850 + 7) & 0xFFFFFFF8;
            v516 = v515;
            v517 = GetProcessHeap();
            v518 = (char *)HeapAlloc(v517, 8u, v516);
            v20 = 0LL;
            v519 = v518;
            if ( v518 )
            {
              v970 = v518;
              *(_DWORD *)v518 = v833;
              v513 = RtlULongLongAdd((unsigned __int64)v518, 4LL, (unsigned __int64 *)&v970);
              if ( v513 < 0
                || (v521 = v970,
                    *(_DWORD *)v970 = HIDWORD(v833),
                    v513 = RtlULongLongAdd((unsigned __int64)v521, v520, (unsigned __int64 *)&v970),
                    v513 < 0) )
              {
                v514 = v512;
              }
              else
              {
                *(_QWORD *)&v519[v850 - 8] = v920;
                memcpy_0(v970, v834, HIDWORD(v833));
                v510 = v850;
                v20 = 0LL;
                v514 = v519;
                j = v519;
                v519 = 0LL;
              }
              if ( v519 )
              {
                v522 = GetProcessHeap();
                HeapFree(v522, 0, v519);
                v514 = j;
                v20 = 0LL;
              }
            }
            else
            {
              v513 = -1073741801;
              v514 = v512;
            }
          }
          else
          {
            v513 = -1073741675;
          }
        }
        v523 = v513 | 0x10000000;
        if ( v523 < 0 )
          goto LABEL_831;
        v949 = (__int64 *)v20;
        v524 = (DirectUI *)v20;
        v950 = (__int64)v20;
        v951 = v20;
        v952 = (__int64)v20;
        v905 = v20;
        v948 = (char *)v20;
        v856 = (DirectUI *)v20;
        if ( v514 )
        {
          v526 = v510;
          v837 = (LPVOID)v510;
          if ( v510 && (v527 = DirectUI::HAlloc((DirectUI *)(v510 + 8LL)), v20 = 0LL, v845 = v527, (v528 = v527) != 0LL) )
          {
            v529 = (unsigned __int8 *)j;
            v530 = 0;
            LOBYTE(v814) = 0;
            v531 = 0LL;
            if ( v526 )
            {
              do
                v530 ^= *((_BYTE *)j + v531++);
              while ( v531 < v526 );
              LOBYTE(v814) = v530;
            }
            v829 = 0;
            v970 = (void *)0xC81ECB17B1B54A58LL;
            v532 = -1;
            v824 = -1;
            v835 = 0;
            v533 = v527;
            dwBytes = 0;
            v534 = 0;
            v535 = v526 & 7;
            if ( (v526 & 7) != 0 )
            {
              v536 = 0;
              v835 = 0;
              dwBytes = 0;
              v537 = 56;
              do
              {
                v538 = (size_t)(v529 + 1);
                v539 = *v529;
                pcchLength = v538;
                if ( v534 >= 4 )
                {
                  v540 = dwBytes;
                  v536 |= v539 << v537;
                }
                else
                {
                  v540 = (v539 << (v537 - 32)) | dwBytes;
                  dwBytes = v540;
                }
                v529 = (unsigned __int8 *)pcchLength;
                ++v534;
                v537 -= 8;
              }
              while ( v534 < v535 );
              v835 = v536;
              v541 = v536 ^ 0x42F6B18D;
              v534 = v540 ^ 0xB17A307A;
              v824 = v541;
              v829 = v540 ^ 0xB17A307A;
              v542 = 0;
              if ( (v526 & 7) != 0 )
              {
                do
                {
                  if ( v542 >= 4 )
                  {
                    v541 = __ROL4__(v541, 8);
                    *v533 = v541;
                  }
                  else
                  {
                    v534 = __ROL4__(v534, 8);
                    *v533 = v534;
                  }
                  ++v542;
                  ++v533;
                }
                while ( v542 < v535 );
                v534 = v829;
                v541 = v824;
              }
              v543 = v535 - 4;
              if ( v543 <= 0 )
              {
                v532 = 0;
                v824 = 0;
                if ( v543 < 0 )
                {
                  v534 = (unsigned int)v534 >> (-8 * v543) << (-8 * v543);
                  v829 = v534;
                }
              }
              else
              {
                v532 = v541 >> (8 * (4 - v543)) << (8 * (4 - v543));
                v824 = v532;
              }
            }
            v847 = v526 >> 3;
            if ( v526 >> 3 )
            {
              v544 = v533 + 7;
              v545 = WORD2(v970);
              v546 = v529 + 2;
              v547 = v847;
              v548 = v835;
              v549 = dwBytes;
              LODWORD(v832) = HIWORD(HIDWORD(v970));
              LODWORD(v815) = WORD1(v970);
              do
              {
                v550 = v546[1] | ((*v546 | ((*(v546 - 1) | (*(v546 - 2) << 8)) << 8)) << 8);
                v551 = v546[5];
                v552 = (v546[4] | ((v546[3] | (v546[2] << 8)) << 8)) << 8;
                v546 += 8;
                v553 = v551 | v552;
                v554 = v553 ^ v532;
                v555 = v550 ^ HIDWORD(v970) ^ (v554 - 19032) ^ v534;
                v556 = (__ROR4__(v555, 7) + WORD1(v970) * __ROR4__(v555 ^ HIDWORD(v970), 15)) ^ v554;
                v557 = (v545 * __ROR4__(v556 - 1313519016, 9) - __ROR4__(v556, 10)) ^ v555;
                v558 = (__ROL4__(v557, 5) + v832 * __ROL4__(v545 ^ v557, 4)) ^ v556;
                v559 = (HIDWORD(v970) - (v558 ^ 0xB1B54A58)) ^ v557;
                v560 = (WORD1(v970) * (v559 - 19032) - (v559 >> 6)) ^ v558;
                v561 = (19032 * (v545 ^ __ROR4__(v560, 15))) ^ v559;
                v562 = (v545 * (v832 + __ROR4__(~v561, 3))) ^ v560;
                v563 = (v562 - HIDWORD(v970) - 19032) ^ v561;
                v564 = (v815 * (v832 ^ v563)) ^ __ROR4__(v563, 10) ^ v562;
                v565 = __ROR4__(v564, 3) ^ (v545 * __ROL4__(v564 ^ 0x4A58, 6)) ^ v563;
                v566 = (19032 * (__ROR4__(v565, 15) - v832)) ^ v564;
                v567 = (v566 >> 15) ^ (19032 * __ROL4__(v566 - v545, 3)) ^ (v566 >> 1) ^ (19032 * (v832 ^ v566)) ^ v565;
                v568 = (WORD1(v970) * (v567 - v545) - (v567 >> 13)) ^ v566;
                v569 = __ROR4__(v568, 11) ^ (v545 * __ROR4__(-1313519016 - v568, 9)) ^ v567;
                v570 = (v569 - v832 + 1313519016) ^ v568;
                v571 = (19032 * (WORD1(v970) ^ v570) - __ROR4__(v570, 7)) ^ v569;
                v572 = (WORD1(v970) * __ROL4__(v832 ^ v571, 4) - __ROR4__(v571, 16)) ^ v570;
                v573 = (__ROR4__(v572, 4) + v545 * __ROR4__(-1313519016 - v572, 10)) ^ v571;
                v574 = __ROR4__(v573, 9) ^ (v832 * __ROR4__(v573 + 1313519016, 4)) ^ v572;
                v575 = (19032 * __ROL4__(v574 ^ HIDWORD(v970), 8) - __ROL4__(v574, 2)) ^ v573;
                v576 = (WORD1(v970) * __ROR4__(HIDWORD(v970) - v575, 11) - __ROR4__(v575, 12)) ^ v574;
                v577 = (v576 >> 8) ^ (v545 * (WORD1(v970) ^ v576)) ^ v575;
                v829 = v549 ^ v577;
                v549 = v550;
                v824 = v576 ^ v577 ^ v548 ^ HIDWORD(v970) ^ 0xB1B54A58;
                v548 = v553;
                *(v544 - 4) = v829;
                v829 = __ROR4__(v829, 8);
                *v544 = v824;
                v544 += 8;
                v824 = __ROR4__(v824, 8);
                *(v544 - 13) = v829;
                v829 = __ROR4__(v829, 8);
                *(v544 - 9) = v824;
                v824 = __ROR4__(v824, 8);
                *(v544 - 14) = v829;
                v829 = __ROR4__(v829, 8);
                *(v544 - 10) = v824;
                v824 = __ROR4__(v824, 8);
                *(v544 - 15) = v829;
                *(v544 - 11) = v824;
                v534 = __ROR4__(v829, 8);
                v532 = __ROR4__(v824, 8);
                v829 = v534;
                v824 = v532;
                --v547;
              }
              while ( v547 );
              v530 = v814;
              v10 = v811;
              v511 = (_QWORD *)v816;
              v524 = v856;
              v526 = (unsigned __int64)v837;
              v528 = (char *)v845;
            }
            v578 = v526 + 8;
            *(_QWORD *)&v528[v526] = v530;
            v905 = v528;
            v948 = (char *)(v526 + 8);
            v949 = &qword_1805F9888;
            v950 = 8LL;
            v952 = 160LL;
            v951 = (unsigned __int8 *)xmmword_1805F97E0;
            v579 = GetProcessHeap();
            v580 = HeapAlloc(v579, 8u, 0x30uLL);
            v20 = 0LL;
            v581 = v580;
            if ( v580 )
            {
              *v580 = v578;
              v582 = GetProcessHeap();
              v583 = HeapAlloc(v582, 8u, v578);
              v20 = 0LL;
              if ( !v583 )
                goto LABEL_770;
              *((_QWORD *)v581 + 1) = v583;
              memcpy_0(v583, v528, v578);
              v581[4] = 160;
              v584 = GetProcessHeap();
              v585 = HeapAlloc(v584, 8u, 0xA0uLL);
              v20 = 0LL;
              if ( !v585 )
                goto LABEL_770;
              *((_QWORD *)v581 + 3) = v585;
              *v585 = xmmword_1805F97E0[0];
              v585[1] = xmmword_1805F97E0[1];
              v585[2] = xmmword_1805F97E0[2];
              v585[3] = xmmword_1805F97E0[3];
              v585[4] = xmmword_1805F97E0[4];
              v585[5] = xmmword_1805F97E0[5];
              v585[6] = xmmword_1805F97E0[6];
              v585[7] = xmmword_1805F97E0[7];
              v585[8] = xmmword_1805F97E0[8];
              v585[9] = xmmword_1805F97E0[9];
              v581[8] = 8;
              v586 = GetProcessHeap();
              v587 = HeapAlloc(v586, 8u, 8uLL);
              v20 = 0LL;
              if ( v587 )
              {
                *((_QWORD *)v581 + 5) = v587;
                v524 = (DirectUI *)v581;
                *v587 = qword_1805F9888;
                v525 = 0;
                v581 = 0LL;
              }
              else
              {
LABEL_770:
                v525 = -1073741801;
              }
              if ( v581 )
              {
                v588 = (void *)*((_QWORD *)v581 + 1);
                if ( v588 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v588);
                  *((_QWORD *)v581 + 1) = 0LL;
                }
                v590 = (void *)*((_QWORD *)v581 + 3);
                if ( v590 )
                {
                  v591 = GetProcessHeap();
                  HeapFree(v591, 0, v590);
                  *((_QWORD *)v581 + 3) = 0LL;
                }
                v592 = (void *)*((_QWORD *)v581 + 5);
                if ( v592 )
                {
                  v593 = GetProcessHeap();
                  HeapFree(v593, 0, v592);
                  *((_QWORD *)v581 + 5) = 0LL;
                }
                v594 = GetProcessHeap();
                HeapFree(v594, 0, v581);
                v20 = 0LL;
              }
            }
            else
            {
              v525 = -1073741801;
            }
            if ( v525 >= 0 )
            {
              v889 = v524;
              v524 = 0LL;
            }
          }
          else
          {
            v525 = -1073741823;
          }
          v595 = v905;
          if ( v905 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
            v20 = 0LL;
            v905 = 0LL;
          }
          if ( v524 )
          {
            v597 = (void *)*((_QWORD *)v524 + 1);
            if ( v597 )
            {
              v598 = GetProcessHeap();
              HeapFree(v598, 0, v597);
              *((_QWORD *)v524 + 1) = 0LL;
            }
            v599 = (void *)*((_QWORD *)v524 + 3);
            if ( v599 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, v599);
              *((_QWORD *)v524 + 3) = 0LL;
            }
            v601 = (void *)*((_QWORD *)v524 + 5);
            if ( v601 )
            {
              v602 = GetProcessHeap();
              HeapFree(v602, 0, v601);
              *((_QWORD *)v524 + 5) = 0LL;
            }
            v603 = GetProcessHeap();
            HeapFree(v603, 0, v524);
            v20 = 0LL;
          }
        }
        else
        {
          v525 = -1073741811;
        }
        v523 = v525 | 0x10000000;
        if ( v523 < 0 )
          goto LABEL_830;
        v604 = (const void **)v889;
        dwBytes = 4;
        v605 = RtlUIntAdd(4u, *(_DWORD *)v889, (int *)&dwBytes);
        if ( v605 < 0
          || (v605 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v605 < 0)
          || (v605 = RtlUIntAdd(dwBytes, *((_DWORD *)v604 + 4), (int *)&dwBytes), v605 < 0)
          || (v605 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v605 < 0) )
        {
          v606 = v867;
        }
        else
        {
          v605 = RtlUIntAdd(dwBytes, *((_DWORD *)v604 + 8), (int *)&dwBytes);
          v606 = v867;
          if ( v605 >= 0 )
            v606 = dwBytes;
          v867 = v606;
        }
        if ( v605 >= 0 )
        {
          v607 = v606;
          v608 = GetProcessHeap();
          v609 = HeapAlloc(v608, 8u, v607);
          v20 = 0LL;
          v610 = v609;
          if ( v609 )
          {
            *v609 = *(_DWORD *)v604;
            v970 = v609;
            v605 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (unsigned __int64 *)&v970);
            if ( v605 >= 0 )
            {
              memcpy_0(v970, v604[1], *(unsigned int *)v604);
              v611 = RtlULongLongAdd((unsigned __int64)v970, *(unsigned int *)v604, (unsigned __int64 *)&v970);
              v20 = 0LL;
              v605 = v611;
              if ( v611 >= 0 )
              {
                v612 = v970;
                *(_DWORD *)v970 = *((_DWORD *)v604 + 4);
                v605 = RtlULongLongAdd((unsigned __int64)v612, 4LL, (unsigned __int64 *)&v970);
                if ( v605 >= 0 )
                {
                  memcpy_0(v970, v604[3], *((unsigned int *)v604 + 4));
                  v613 = RtlULongLongAdd((unsigned __int64)v970, *((unsigned int *)v604 + 4), (unsigned __int64 *)&v970);
                  v20 = 0LL;
                  v605 = v613;
                  if ( v613 >= 0 )
                  {
                    v614 = v970;
                    *(_DWORD *)v970 = *((_DWORD *)v604 + 8);
                    v605 = RtlULongLongAdd((unsigned __int64)v614, 4LL, (unsigned __int64 *)&v970);
                    if ( v605 >= 0 )
                    {
                      memcpy_0(v970, v604[5], *((unsigned int *)v604 + 8));
                      v615 = RtlULongLongAdd(
                               (unsigned __int64)v970,
                               *((unsigned int *)v604 + 8),
                               (unsigned __int64 *)&v970);
                      v20 = 0LL;
                      v605 = v615;
                      if ( v615 >= 0 )
                      {
                        v857 = v610;
                        v610 = 0LL;
                        dwBytes_4 = v867;
                      }
                    }
                  }
                }
              }
            }
            if ( v610 )
            {
              v616 = GetProcessHeap();
              HeapFree(v616, 0, v610);
              v20 = 0LL;
            }
          }
          else
          {
            v605 = -1073741801;
          }
        }
        v523 = v605 | 0x10000000;
        if ( v523 < 0 )
          goto LABEL_830;
        v953 = v20;
        v954 = 0LL;
        v914 = 0;
        v913 = (int)v20;
        v858 = 8;
        v617 = RtlUIntAdd(8u, v830, (int *)&v858);
        v523 = v617 | 0x10000000;
        if ( v617 < 0 )
          goto LABEL_826;
        v619 = (v858 + 7) & 0xFFFFFFF8;
        if ( v619 >= v858 )
        {
          v885 = (v858 + 7) & 0xFFFFFFF8;
          v620 = RtlUIntAdd(v619, v618, (int *)&v885);
          v621 = v886;
          v523 = v620;
          if ( v620 >= 0 )
            v621 = v885;
          v886 = v621;
        }
        else
        {
          v523 = -1073741675;
        }
        if ( v523 < 0 )
          goto LABEL_826;
        if ( !v834 || (unsigned int)v833 <= 1 )
          goto LABEL_825;
        v654 = (unsigned int *)v834;
        v655 = 0;
        v970 = v834;
        while ( 1 )
        {
          v656 = *v654;
          v523 = RtlULongLongAdd((unsigned __int64)v654, 4LL, (unsigned __int64 *)&v970);
          if ( v523 < 0 )
            break;
          v523 = RtlULongLongAdd((unsigned __int64)v970, v656, (unsigned __int64 *)&v970);
          if ( v523 < 0 )
            break;
          v654 = (unsigned int *)v970;
          if ( ++v655 )
          {
            v657 = *(_DWORD *)v970;
            v523 = RtlULongLongAdd((unsigned __int64)v970, 4LL, (unsigned __int64 *)&v970);
            if ( v523 >= 0 )
            {
              v658 = (unsigned __int8 *)v970;
              v913 = v657;
              if ( !v657 )
                v658 = 0LL;
              v953 = v658;
            }
            break;
          }
        }
        if ( v523 < 0 )
          goto LABEL_826;
        if ( (unsigned int)v833 > 2 )
        {
          v659 = (unsigned int *)v834;
          v660 = 0;
          v970 = v834;
          while ( 1 )
          {
            v661 = *v659;
            v523 = RtlULongLongAdd((unsigned __int64)v659, 4LL, (unsigned __int64 *)&v970);
            if ( v523 < 0 )
              break;
            v523 = RtlULongLongAdd((unsigned __int64)v970, v661, (unsigned __int64 *)&v970);
            if ( v523 < 0 )
              break;
            v659 = (unsigned int *)v970;
            if ( (unsigned int)++v660 >= 2 )
            {
              v663 = *(_DWORD *)v970;
              v523 = RtlULongLongAdd((unsigned __int64)v970, 4LL, (unsigned __int64 *)&v970);
              if ( v523 >= 0 )
              {
                v664 = v970;
                v914 = v663;
                if ( !v663 )
                  v664 = 0LL;
                v954 = v664;
              }
              break;
            }
          }
          if ( v523 >= 0 )
          {
            dwBytes = 4;
            v523 = RtlUIntAdd(4u, v662, (int *)&dwBytes);
            if ( v523 < 0 || (v523 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v523 < 0) )
            {
              v20 = 0LL;
            }
            else
            {
              v666 = RtlUIntAdd(dwBytes, v665, (int *)&dwBytes);
              v20 = 0LL;
              v523 = v666;
              if ( v666 >= 0 )
              {
                v523 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v523 >= 0 )
                {
                  v523 = RtlUIntAdd(dwBytes, v667, (int *)&dwBytes);
                  v668 = v887;
                  if ( v523 >= 0 )
                    v668 = dwBytes;
                  v887 = v668;
                  goto LABEL_898;
                }
              }
            }
            v668 = v887;
LABEL_898:
            if ( v523 < 0 )
              goto LABEL_830;
            if ( v668 > 0x400000 )
            {
              v523 = -2147418113;
              goto LABEL_830;
            }
            v841 = v668;
            goto LABEL_827;
          }
        }
        else
        {
LABEL_825:
          v523 = -1073741811;
        }
LABEL_826:
        v20 = 0LL;
LABEL_827:
        if ( v523 < 0 )
        {
LABEL_830:
          v512 = (unsigned int *)v818;
LABEL_831:
          v626 = j;
          if ( j )
          {
            v627 = GetProcessHeap();
            HeapFree(v627, 0, v626);
            v20 = 0LL;
          }
          v628 = v889;
          if ( v889 )
          {
            v629 = (void *)*((_QWORD *)v889 + 1);
            if ( v629 )
            {
              v630 = GetProcessHeap();
              HeapFree(v630, 0, v629);
              v628[1] = 0LL;
            }
            v631 = (void *)v628[3];
            if ( v631 )
            {
              v632 = GetProcessHeap();
              HeapFree(v632, 0, v631);
              v628[3] = 0LL;
            }
            v633 = (void *)v628[5];
            if ( v633 )
            {
              v634 = GetProcessHeap();
              HeapFree(v634, 0, v633);
              v628[5] = 0LL;
            }
            v635 = GetProcessHeap();
            HeapFree(v635, 0, v628);
            v20 = 0LL;
            v889 = 0LL;
          }
          v636 = v857;
          if ( v857 )
          {
            v637 = GetProcessHeap();
            HeapFree(v637, 0, v636);
            v20 = 0LL;
          }
          v638 = v880;
          if ( v880 )
          {
            v639 = GetProcessHeap();
            HeapFree(v639, 0, v638);
            v20 = 0LL;
          }
          if ( v511 )
          {
            v640 = (void *)v511[1];
            if ( v640 )
            {
              v641 = GetProcessHeap();
              HeapFree(v641, 0, v640);
              v511[1] = 0LL;
            }
            v642 = (void *)v511[3];
            if ( v642 )
            {
              v643 = GetProcessHeap();
              HeapFree(v643, 0, v642);
              v511[3] = 0LL;
            }
            v644 = (void *)v511[5];
            if ( v644 )
            {
              v645 = GetProcessHeap();
              HeapFree(v645, 0, v644);
              v511[5] = 0LL;
            }
            v646 = GetProcessHeap();
            HeapFree(v646, 0, v511);
            v20 = 0LL;
          }
          if ( v512 )
          {
            v647 = GetProcessHeap();
            HeapFree(v647, 0, v512);
            v20 = 0LL;
          }
          if ( v523 >= 0 )
          {
            if ( (_DWORD)v882 )
            {
              v648 = (unsigned int *)v883;
              if ( v883 )
              {
                pcchLength = (size_t)v883;
                if ( (int)RtlULongLongAdd((unsigned __int64)v883, 4LL, &pcchLength) < 0 )
                  goto LABEL_1090;
                v652 = (int *)pcchLength;
                v957 = v650;
                if ( !v650 )
                  v652 = 0LL;
                v967 = v652;
                if ( v650 != (_DWORD)v651 )
                {
LABEL_1090:
                  v96 = v817;
                  v20 = 0LL;
                  goto LABEL_1080;
                }
                v862 = *v652;
                v20 = 0LL;
                if ( v862 >= 0 && v649 > 1 )
                {
                  for ( j = v648;
                        (int)RtlULongLongAdd((unsigned __int64)v648, v651, (unsigned __int64 *)&j) >= 0
                     && (int)RtlULongLongAdd((unsigned __int64)j, *v648, (unsigned __int64 *)&j) >= 0;
                        v648 = (unsigned int *)j )
                  {
                    if ( v653 != -1 )
                    {
                      if ( (int)RtlULongLongAdd((unsigned __int64)j, v651, (unsigned __int64 *)&j) >= 0 )
                      {
                        v798 = j;
                        v927 = v797;
                        if ( !v797 )
                          v798 = v20;
                        v968 = v798;
                        if ( v797 == 8 )
                          v969 = *v798;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v96 = v817;
LABEL_1080:
          v97 = v812;
          goto LABEL_1081;
        }
        v622 = v841;
        v623 = GetProcessHeap();
        v624 = HeapAlloc(v623, 8u, v622);
        v20 = 0LL;
        v625 = v624;
        if ( !v624 )
        {
          v523 = -805306345;
          goto LABEL_830;
        }
        v880 = v624;
        if ( !v857 )
        {
          v523 = -2147024809;
          goto LABEL_830;
        }
        v960[0] = v857;
        v961 = dwBytes_4;
        v962 = v841;
        v960[1] = v624;
        v963 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v671 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v672 = ((__int64 (__fastcall *)(__int64, _QWORD *))v671)(134LL, v960);
          v670 = v841;
          v523 = v672 | 0x10000000;
          if ( v672 >= 0 )
            v670 = v962;
          v841 = v670;
        }
        else
        {
          v669 = GetLastError();
          v523 = v669;
          if ( v669 > 0 )
            v523 = (unsigned __int16)v669 | 0x80070000;
          if ( v523 >= 0 )
            v523 = -2147467259;
          v670 = v841;
        }
        v20 = 0LL;
        if ( v523 == -805306333 )
        {
          v523 = -2147024774;
          goto LABEL_830;
        }
        if ( v523 < 0 )
          goto LABEL_830;
        pcchLength = 0LL;
        if ( v670 < 4 )
          goto LABEL_918;
        v674 = (unsigned int)*v625;
        LODWORD(v815) = *v625;
        v675 = -1LL;
        if ( v625 + 1 >= v625 )
          v675 = (unsigned __int64)(v625 + 1);
        v673 = v625 + 1 < v625 ? 0xC0000095 : 0;
        if ( v625 + 1 < v625 )
          goto LABEL_992;
        if ( v670 - 4 < (unsigned int)v674 )
        {
LABEL_918:
          v673 = -1073741762;
          goto LABEL_992;
        }
        v676 = -1LL;
        if ( v675 + v674 >= v675 )
          v676 = v675 + v674;
        v673 = v675 + v674 < v675 ? 0xC0000095 : 0;
        if ( v675 + v674 < v675 )
          goto LABEL_992;
        v677 = -1;
        if ( (unsigned int)v674 < 0xFFFFFFFC )
          v677 = v674 + 4;
        v673 = (unsigned int)v674 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v674 + 4) < 4 )
          goto LABEL_991;
        if ( v670 - v677 < 4 )
          goto LABEL_930;
        v678 = *(unsigned int *)v676;
        dwBytes_4 = *(_DWORD *)v676;
        v679 = -1LL;
        if ( v676 + 4 >= v676 )
          v679 = v676 + 4;
        v673 = v676 + 4 < v676 ? 0xC0000095 : 0;
        if ( v676 + 4 < v676 )
          goto LABEL_991;
        v680 = v677 + 4;
        v681 = -1;
        if ( v677 + 4 >= v677 )
          v681 = v677 + 4;
        v673 = v680 < v677 ? 0xC0000095 : 0;
        if ( v680 < v677 )
          goto LABEL_991;
        if ( v670 - v681 < (unsigned int)v678 )
          goto LABEL_930;
        v682 = -1LL;
        if ( v678 + v679 >= v679 )
          v682 = v678 + v679;
        v673 = v678 + v679 < v679 ? 0xC0000095 : 0;
        if ( v678 + v679 < v679 )
          goto LABEL_991;
        v683 = v681 + v678;
        v684 = -1;
        if ( v681 + (unsigned int)v678 >= v681 )
          v684 = v681 + v678;
        v673 = v683 < v681 ? 0xC0000095 : 0;
        if ( v683 < v681 )
          goto LABEL_991;
        if ( v670 - v684 < 4 )
          goto LABEL_930;
        v685 = *(_DWORD *)v682;
        LODWORD(v832) = *(_DWORD *)v682;
        v686 = -1LL;
        if ( v682 + 4 >= v682 )
          v686 = v682 + 4;
        v673 = v682 + 4 < v682 ? 0xC0000095 : 0;
        v845 = (void *)v686;
        if ( v682 + 4 < v682 )
          goto LABEL_991;
        v687 = v684 + 4;
        v688 = -1;
        if ( v684 + 4 >= v684 )
          v688 = v684 + 4;
        v673 = v687 < v684 ? 0xC0000095 : 0;
        if ( v687 < v684 )
          goto LABEL_991;
        if ( v670 - v688 < v685 )
          goto LABEL_930;
        v689 = v688 + v685;
        v690 = -1;
        if ( v688 + v685 >= v688 )
          v690 = v688 + v685;
        v673 = v689 < v688 ? 0xC0000095 : 0;
        if ( v689 < v688 )
          goto LABEL_991;
        if ( v670 != v690 || v685 + (_DWORD)v678 + (_DWORD)v674 + 12LL != v670 )
        {
LABEL_930:
          v673 = -1073741762;
LABEL_991:
          v20 = 0LL;
          goto LABEL_992;
        }
        v691 = GetProcessHeap();
        v692 = HeapAlloc(v691, 8u, 0x30uLL);
        v20 = 0LL;
        v693 = v692;
        if ( !v692 )
        {
          v673 = -1073741801;
          goto LABEL_981;
        }
        if ( v675 )
        {
          v694 = v815;
          *(_DWORD *)v693 = v815;
          v695 = v694;
          v696 = GetProcessHeap();
          v697 = HeapAlloc(v696, 8u, (unsigned int)v695);
          v20 = 0LL;
          if ( !v697 )
          {
LABEL_961:
            v673 = -1073741801;
            goto LABEL_973;
          }
          v693[1] = v697;
          memcpy_0(v697, (const void *)v675, v695);
          v20 = 0LL;
        }
        else
        {
          *v692 = 0;
          *((_QWORD *)v692 + 1) = 0LL;
        }
        if ( v679 )
        {
          v698 = dwBytes_4;
          *((_DWORD *)v693 + 4) = dwBytes_4;
          v699 = v698;
          v700 = GetProcessHeap();
          v701 = HeapAlloc(v700, 8u, v699);
          v20 = 0LL;
          if ( !v701 )
            goto LABEL_961;
          v693[3] = v701;
          memcpy_0(v701, (const void *)v679, v699);
          v20 = 0LL;
        }
        else
        {
          *((_DWORD *)v693 + 4) = 0;
          v693[3] = 0LL;
        }
        v702 = v845;
        if ( v845 )
        {
          v703 = v832;
          *((_DWORD *)v693 + 8) = v832;
          v704 = v703;
          v705 = GetProcessHeap();
          v706 = HeapAlloc(v705, 8u, v704);
          v20 = 0LL;
          if ( !v706 )
            goto LABEL_961;
          v693[5] = v706;
          memcpy_0(v706, v702, v704);
          v20 = 0LL;
        }
        else
        {
          *((_DWORD *)v693 + 8) = 0;
          v693[5] = 0LL;
        }
        pcchLength = (size_t)v693;
        v673 = 0;
        v693 = 0LL;
LABEL_973:
        if ( v693 )
        {
          v707 = (void *)v693[1];
          if ( v707 )
          {
            v708 = GetProcessHeap();
            HeapFree(v708, 0, v707);
            v693[1] = 0LL;
          }
          v709 = (void *)v693[3];
          if ( v709 )
          {
            v710 = GetProcessHeap();
            HeapFree(v710, 0, v709);
            v693[3] = 0LL;
          }
          v711 = (void *)v693[5];
          if ( v711 )
          {
            v712 = GetProcessHeap();
            HeapFree(v712, 0, v711);
            v693[5] = 0LL;
          }
          v713 = GetProcessHeap();
          HeapFree(v713, 0, v693);
          v20 = 0LL;
        }
LABEL_981:
        v511 = (_QWORD *)pcchLength;
        v714 = 0LL;
        if ( v673 < 0 )
        {
          v714 = (_QWORD *)pcchLength;
          v511 = 0LL;
        }
        v816 = (size_t)v511;
        if ( v714 )
        {
          v715 = (void *)v714[1];
          if ( v715 )
          {
            v716 = GetProcessHeap();
            HeapFree(v716, 0, v715);
            v714[1] = 0LL;
          }
          v717 = (void *)v714[3];
          if ( v717 )
          {
            v718 = GetProcessHeap();
            HeapFree(v718, 0, v717);
            v714[3] = 0LL;
          }
          v719 = (void *)v714[5];
          if ( v719 )
          {
            v720 = GetProcessHeap();
            HeapFree(v720, 0, v719);
            v714[5] = 0LL;
          }
          v721 = GetProcessHeap();
          HeapFree(v721, 0, v714);
          v816 = (size_t)v511;
          goto LABEL_991;
        }
LABEL_992:
        v523 = v673 | 0x10000000;
        if ( v523 < 0 )
          goto LABEL_830;
        v875 = 0LL;
        v722 = 0LL;
        v921 = 0LL;
        if ( !v511 || (v723 = v511[1], (pcchLength = v723) == 0) || !*(_DWORD *)v511 )
        {
          v523 = -805306355;
          goto LABEL_830;
        }
        v724 = *(unsigned int *)v511;
        dwBytes_4 = 0;
        if ( !v724 )
          goto LABEL_1031;
        v725 = v724 - 8;
        v847 = v725;
        v726 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v725);
        v20 = 0LL;
        v856 = v726;
        v728 = v726;
        if ( !v726 )
        {
          v722 = (unsigned int *)v875;
          goto LABEL_1031;
        }
        LOBYTE(v727) = 0;
        v819[0] = 0;
        v970 = (void *)0x7F1137FAB69605ELL;
        v729 = (unsigned __int8 *)v723;
        v730 = v726;
        v731 = v725 & 7;
        if ( (v725 & 7) != 0 )
        {
          v823 = -1;
          v827 = 0;
          v732 = 0;
          v831 = 0;
          v733 = 0;
          v830 = 0;
          v734 = 56;
          do
          {
            v735 = *v729;
            if ( v733 >= 4 )
            {
              v736 = (v735 << v734) | v831;
              v831 = v736;
            }
            else
            {
              v736 = v831;
              v732 |= v735 << (v734 - 32);
            }
            ++v733;
            v734 -= 8;
            ++v729;
          }
          while ( v733 < v731 );
          v511 = (_QWORD *)v816;
          v830 = v732;
          v737 = v732 ^ 0x92F65A5;
          v738 = v736 ^ 0x699A899C;
          v827 = v732 ^ 0x92F65A5;
          v823 = v736 ^ 0x699A899C;
          v739 = 0;
          if ( (v725 & 7) != 0 )
          {
            do
            {
              if ( v739 >= 4 )
              {
                v738 = __ROL4__(v738, 8);
                *(_BYTE *)v730 = v738;
              }
              else
              {
                v737 = __ROL4__(v737, 8);
                *(_BYTE *)v730 = v737;
              }
              ++v739;
              v730 = (DirectUI *)((char *)v730 + 1);
            }
            while ( v739 < v731 );
            v737 = v827;
            v738 = v823;
          }
          v740 = v731 - 4;
          if ( v731 - 4 > 0 )
          {
            v741 = v738 >> (8 * (4 - v740)) << (8 * (4 - v740));
            v823 = v741;
            goto LABEL_1017;
          }
          v823 = 0;
          v741 = 0;
          if ( v740 >= 0 )
          {
LABEL_1017:
            v845 = (void *)(v725 >> 3);
            if ( v725 >> 3 )
            {
              v742 = HIDWORD(v970);
              v743 = (char *)v730 + 7;
              LODWORD(v727) = v830;
              v744 = v729 + 2;
              v745 = (char *)v845;
              dwBytes = HIWORD(HIDWORD(v970));
              v746 = HIDWORD(v970) ^ 0xAB69605E;
              LODWORD(v815) = WORD1(v970);
              v835 = WORD2(v970);
              do
              {
                v747 = *(v744 - 1) | (*(v744 - 2) << 8);
                v748 = v744[2] << 8;
                v749 = *v744;
                v744 += 8;
                v750 = *(v744 - 7) | ((v749 | (v747 << 8)) << 8);
                v751 = v750 ^ v737;
                v752 = *(v744 - 3) | ((*(v744 - 4) | ((*(v744 - 5) | v748) << 8)) << 8);
                v753 = v751 ^ v752 ^ v741 ^ v746;
                v754 = (__ROL4__(v753, 10) + v835 * __ROL4__(v753 + 1419157410, 5)) ^ v751;
                v755 = (WORD1(v970) * __ROR4__(v742 + v754, 9) - __ROL4__(v754, 2)) ^ v753;
                v756 = (24670 * (v755 - v835) - (v755 >> 13)) ^ v754;
                v757 = (dwBytes * __ROL4__(v756 ^ WORD1(v970), 6) - __ROL4__(v756, 2)) ^ v755;
                v758 = (v742 - (v757 ^ 0xAB69605E)) ^ v756;
                v759 = (v815 * (v758 ^ v835)) ^ __ROR4__(v758, 6) ^ v757;
                v760 = (__ROL4__(v759, 2) + 24670 * __ROR4__(v742 + v759, 15)) ^ v758;
                v761 = (dwBytes * __ROR4__(v760 + 1419157410, 14) - __ROL4__(v760, 8)) ^ v759;
                v762 = __ROR4__(v761, 10) ^ (v835 * __ROR4__(v761 ^ 0xAB69605E, 12)) ^ v760;
                v763 = v761 ^ (v762 >> 10) ^ (WORD1(v970) * (v762 ^ dwBytes));
                v764 = (dwBytes * (__ROR4__(~v763, 5) + 24670)) ^ v762;
                v765 = v763 ^ (v764 - dwBytes) ^ 0xAB69605E;
                v766 = ((v765 >> 2) + v835 * __ROL4__(v765 ^ dwBytes, 2)) ^ v764;
                v767 = (__ROL4__(v766, 7) + WORD1(v970) * __ROR4__(v766 - v742, 6)) ^ v765;
                v768 = (24670 * (v767 ^ v835) + __ROR4__(v767, 9)) ^ v766;
                v769 = (__ROL4__(v768, 7) + dwBytes * __ROL4__(v768 ^ WORD1(v970), 5)) ^ v767;
                v770 = v769 ^ v746 ^ v768;
                v771 = (v835 * (__ROR4__(v770, 3) - WORD1(v970))) ^ v769;
                v772 = (24670 * __ROR4__(v771 - v742, 1) - __ROR4__(v771, 6)) ^ v770;
                v773 = (__ROL4__(v772, 14) + dwBytes * __ROL4__(v772 - 1419157410, 3)) ^ v771;
                v774 = (v835 * __ROL4__(v773 - 1419157410, 15) - __ROR4__(v773, 14)) ^ v772;
                v775 = (v774 >> 3) ^ (WORD1(v970) * (v774 ^ 0x605E)) ^ v773;
                v823 = v831 ^ v775;
                v831 = v752;
                v776 = (unsigned int)v727 ^ __ROL4__(v775, 2) ^ (24670 * __ROL4__(v775 ^ v742, 4));
                v727 = (void *)v750;
                v827 = v776 ^ v774;
                *(v743 - 4) = v776 ^ v774;
                v827 = __ROR4__(v827, 8);
                *v743 = v823;
                v743 += 8;
                v823 = __ROR4__(v823, 8);
                *(v743 - 13) = v827;
                v827 = __ROR4__(v827, 8);
                *(v743 - 9) = v823;
                v823 = __ROR4__(v823, 8);
                *(v743 - 14) = v827;
                v827 = __ROR4__(v827, 8);
                *(v743 - 10) = v823;
                v823 = __ROR4__(v823, 8);
                *(v743 - 15) = v827;
                *(v743 - 11) = v823;
                v737 = __ROR4__(v827, 8);
                v741 = __ROR4__(v823, 8);
                v827 = v737;
                v823 = v741;
                --v745;
              }
              while ( v745 );
              LOBYTE(v727) = v819[0];
              v10 = v811;
              v511 = (_QWORD *)v816;
              v725 = v847;
              v728 = v856;
            }
            v20 = 0LL;
            for ( k = 0LL; k < v725; ++k )
              LOBYTE(v727) = *((_BYTE *)v728 + k) ^ (unsigned __int8)v727;
            if ( (unsigned __int8)v727 == *(_QWORD *)(v725 + pcchLength) )
            {
              v778 = dwBytes_4;
              v722 = (unsigned int *)v728;
              v875 = v728;
              v728 = 0LL;
              v921 = v725;
            }
            else
            {
              v722 = (unsigned int *)v875;
              v778 = -1073425151;
            }
            if ( v728 )
            {
              DirectUI::HFree(v728, v727);
              v722 = (unsigned int *)v875;
              v20 = 0LL;
            }
            if ( v778 >= 0 )
            {
              v779 = v921;
              v512 = v722;
              v818 = v722;
              v523 = 0x10000000;
              v722 = 0LL;
              v860 = v921;
              v875 = 0LL;
LABEL_1032:
              if ( v722 )
              {
                v780 = GetProcessHeap();
                HeapFree(v780, 0, v722);
                v779 = v860;
                v20 = 0LL;
                v875 = 0LL;
              }
              if ( v523 < 0 )
                goto LABEL_831;
              v831 = 0;
              v816 = (size_t)v512;
              if ( v779 < 4 )
                goto LABEL_1036;
              dwBytes_4 = *v512;
              v781 = RtlULongLongAdd((unsigned __int64)v512, 4LL, &v816);
              if ( v781 < 0 )
                goto LABEL_1045;
              v781 = RtlUIntAdd(0, 4, (int *)&v831);
              if ( v781 < 0 )
                goto LABEL_1045;
              if ( v782 - v831 < 4 )
                goto LABEL_1036;
              v783 = *(unsigned int *)v816;
              v781 = RtlULongLongAdd(v816, 4LL, &v816);
              if ( v781 < 0 )
                goto LABEL_1044;
              v781 = RtlUIntAdd(v831, 4, (int *)&v831);
              if ( v781 < 0 )
                goto LABEL_1044;
              if ( v784 - v831 < (unsigned int)v783 )
              {
                v781 = -1073741762;
LABEL_1044:
                v512 = (unsigned int *)v818;
                goto LABEL_1045;
              }
              v781 = RtlUIntAdd(v831, v783, (int *)&v831);
              if ( v781 < 0 )
                goto LABEL_1044;
              v787 = (void *)v816;
              if ( (unsigned __int64)v818 + v785 < v816 + v783 || (unsigned __int64)v818 + v785 - v783 - v816 >= 8 )
              {
                v781 = -1073741762;
                v512 = (unsigned int *)v818;
                goto LABEL_1045;
              }
              v830 = (unsigned int)v786;
              v788 = v786;
              v837 = v786;
              v781 = (int)v786;
              if ( v816 )
              {
                v781 = RtlULongLongAdd(v816, v783, (unsigned __int64 *)&v845);
                if ( v781 < 0 )
                {
LABEL_1070:
                  if ( v781 < 0 )
                    goto LABEL_1044;
                  v512 = (unsigned int *)v818;
                  if ( dwBytes_4 == (_DWORD)v882 )
                    goto LABEL_1045;
LABEL_1036:
                  v781 = -1073741762;
LABEL_1045:
                  v523 = v781 | 0x10000000;
                  v20 = 0LL;
                  goto LABEL_831;
                }
                v790 = v845;
                if ( v787 < v845 )
                {
                  do
                  {
                    v781 = RtlULongLongAdd(v789, 4LL, (unsigned __int64 *)&v845);
                    if ( v781 < 0 )
                      goto LABEL_1044;
                    if ( (unsigned __int64)v845 > v792 )
                      goto LABEL_1065;
                    v793 = RtlUIntAdd(4u, *v791, (int *)&v815);
                    v781 = v793;
                    if ( v793 >= 0 )
                      v795 = v815;
                    v915 = v795;
                    if ( v793 < 0 )
                      goto LABEL_1044;
                    v781 = RtlULongLongAdd(v794, v795, &v847);
                    if ( v781 < 0 )
                      goto LABEL_1044;
                    v789 = v847;
                    if ( v847 > (unsigned __int64)v790 )
                      goto LABEL_1065;
                    ++v830;
                  }
                  while ( v847 < (unsigned __int64)v790 );
                }
                if ( (void *)v789 != v790 )
                {
LABEL_1065:
                  v781 = -1073741811;
                  goto LABEL_1044;
                }
                v788 = v837;
              }
              if ( (_DWORD)v783 )
              {
                v796 = GetProcessHeap();
                v788 = HeapAlloc(v796, 8u, v783);
                v837 = v788;
                if ( !v788 )
                {
                  v781 = -1073741801;
                  goto LABEL_1070;
                }
                v781 = 0;
              }
              if ( v787 )
              {
                memcpy_0(v788, v787, v783);
                v788 = v837;
              }
              v883 = v788;
              v882 = __PAIR64__(v783, v830);
              goto LABEL_1070;
            }
LABEL_1031:
            v779 = v860;
            v523 = -805306367;
            v512 = (unsigned int *)v818;
            goto LABEL_1032;
          }
          v737 = v737 >> (-8 * v740) << (-8 * v740);
        }
        else
        {
          v830 = 0;
          v741 = 0;
          v823 = 0;
          v737 = 0;
        }
        v827 = v737;
        goto LABEL_1017;
      }
LABEL_1091:
      v96 = v100;
      v97 = v104;
      v20 = 0LL;
      goto LABEL_1081;
    }
    if ( v834 == v20 )
    {
      if ( (int)RtlUIntAdd(v119, v105, (int *)&dwBytes_4) < 0 )
        goto LABEL_710;
      v910 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v833), dwBytes_4, (int *)&v833 + 1) < 0 )
        goto LABEL_710;
      v121 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      goto LABEL_714;
    }
    v492 = (int *)v834;
    v837 = v834;
    if ( v121 )
    {
      while ( (int)RtlUIntAdd(4u, *v492, (int *)&dwBytes_4) >= 0 )
      {
        v910 = dwBytes_4;
        v494 = RtlULongLongAdd(v493, dwBytes_4, (unsigned __int64 *)&v837);
        v20 = 0LL;
        if ( v494 < 0 )
          goto LABEL_710;
        v492 = (int *)v837;
        if ( v496 + 1 >= v495 )
          goto LABEL_706;
      }
      goto LABEL_709;
    }
LABEL_706:
    v497 = RtlULongLongAdd((unsigned __int64)v492, 4LL, (unsigned __int64 *)&v846);
    if ( v497 >= 0 )
    {
      if ( (char *)v498 + v105 + 4 > (char *)v834 + HIDWORD(v833) )
        goto LABEL_1091;
      v499 = v846;
      *v498 = v105;
      memcpy_0(v499, v104, v105);
      v121 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      v20 = 0LL;
      goto LABEL_712;
    }
LABEL_709:
    v20 = 0LL;
    goto LABEL_710;
  }
  if ( (int)RtlUIntAdd(v119, v101, (int *)&dwBytes_4) >= 0 )
  {
    v909 = dwBytes_4;
    if ( (int)RtlUIntAdd(HIDWORD(v833), dwBytes_4, (int *)&v833 + 1) >= 0 )
    {
      v121 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      goto LABEL_697;
    }
  }
LABEL_710:
  v96 = v100;
  v97 = v104;
LABEL_1081:
  v833 = 0LL;
  v799 = v834;
  if ( v834 )
  {
    v800 = GetProcessHeap();
    HeapFree(v800, 0, v799);
    v20 = 0LL;
    v834 = 0LL;
  }
  v882 = 0LL;
  v801 = v883;
  if ( v883 )
  {
    v802 = GetProcessHeap();
    HeapFree(v802, 0, v801);
    v20 = 0LL;
    v883 = 0LL;
  }
  if ( v96 )
  {
    v803 = GetProcessHeap();
    HeapFree(v803, 0, v96);
    v20 = 0LL;
  }
  if ( v97 )
  {
    v804 = GetProcessHeap();
    HeapFree(v804, 0, v97);
    v20 = 0LL;
  }
LABEL_1089:
  v805 = v876;
  v928 = v884;
  v906 = (int *)v916;
  v857 = v20;
LABEL_1093:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v857);
  if ( v10 >= 0 )
  {
    if ( v805 != 4 )
      goto LABEL_1103;
    v892 = *v906;
  }
  else
  {
    switch ( v10 )
    {
      case -805306316:
        v10 = -1073418222;
        goto LABEL_1096;
      case -805306139:
      case -1073425151:
        v10 = -1073418201;
        break;
      case -805306306:
        v10 = -1073418200;
        goto LABEL_1096;
      case -2147024774:
LABEL_1103:
        v855 = -1073418210;
        break;
      default:
LABEL_1096:
        v855 = v10;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v906);
  v2 = v838;
  if ( v855 >= 0 && !v892 )
    v2 = v838 & 0xFFFFFFFB;
LABEL_1110:
  *(_DWORD *)v956 = v2;
  return 0LL;
}
