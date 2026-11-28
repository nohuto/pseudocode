/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18056C3A4
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E8D70 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180096958 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180096A24 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800B81A4 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18056C220 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  enum PROJECTION_TOPOLOGY_FLAGS *v1; // r13
  int v2; // eax
  unsigned int v3; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  SIZE_T v6; // rax
  DISPLAYCONFIG_PATH_INFO *v7; // rdi
  SIZE_T v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rsi
  int v11; // r14d
  LONG v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  HLOCAL v16; // rbx
  void *v17; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v19; // r12
  _OWORD *v20; // rax
  HANDLE v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // r9d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // r9d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  size_t v41; // rdx
  int v42; // r9d
  unsigned int v43; // r11d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // eax
  int v49; // r10d
  int v50; // eax
  unsigned int v51; // r11d
  int v52; // r9d
  int v53; // eax
  int v54; // r10d
  int v55; // eax
  int v56; // r9d
  unsigned int v57; // esi
  HANDLE v58; // rax
  void *v59; // rax
  void *v60; // rsi
  unsigned int *v61; // r9
  unsigned int v62; // r11d
  int v63; // eax
  int v64; // eax
  unsigned int v65; // r11d
  int v66; // edx
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _OWORD *v73; // rax
  __int64 v74; // rcx
  int v75; // eax
  unsigned int v76; // r11d
  int v77; // edx
  int *v78; // r9
  int v79; // eax
  unsigned int v80; // ecx
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  int v85; // eax
  size_t v86; // rdx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  int v93; // eax
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // r9
  __int64 v100; // r11
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  unsigned int *v109; // r9
  void *v110; // rsi
  HANDLE v111; // rax
  void *v112; // rsi
  HANDLE v113; // rax
  HANDLE v114; // rax
  void *v115; // rsi
  HANDLE v116; // rax
  void *v117; // rsi
  void *v118; // r13
  HANDLE v119; // rax
  _OWORD *v120; // rax
  _OWORD *v121; // r12
  _OWORD *v122; // rcx
  HANDLE v123; // rax
  _QWORD *v124; // rax
  _QWORD *v125; // r13
  unsigned int v126; // r10d
  int v127; // eax
  unsigned int v128; // r10d
  int v129; // r11d
  int v130; // r9d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r11d
  int v134; // r9d
  int v135; // eax
  int v136; // r9d
  unsigned int v137; // esi
  HANDLE v138; // rax
  void *v139; // rax
  unsigned int *v140; // r9
  unsigned int v141; // r10d
  int v142; // r11d
  unsigned int v143; // r10d
  LPVOID v144; // r11
  int v145; // r9d
  int v146; // eax
  unsigned int v147; // r11d
  int v148; // edx
  int *v149; // r9
  int v150; // eax
  unsigned int v151; // ecx
  unsigned __int64 v152; // r9
  unsigned int v153; // r10d
  int v154; // r11d
  unsigned int *v155; // r9
  int v156; // eax
  unsigned int v157; // ecx
  int v158; // r10d
  int v159; // eax
  unsigned int v160; // r10d
  int v161; // r9d
  unsigned int v162; // r11d
  int v163; // eax
  int v164; // r9d
  unsigned int v165; // r11d
  int v166; // eax
  int v167; // r9d
  unsigned int v168; // r11d
  int v169; // eax
  int v170; // r9d
  unsigned int v171; // r11d
  int v172; // eax
  int v173; // r9d
  int v174; // eax
  unsigned int v175; // r12d
  _QWORD *v176; // r13
  LPVOID v177; // r9
  int v178; // r14d
  unsigned int v179; // eax
  unsigned int v180; // esi
  HANDLE v181; // rax
  char *v182; // rax
  char *v183; // rsi
  unsigned int v184; // r11d
  void *v185; // rcx
  HANDLE v186; // rax
  _QWORD *v187; // r13
  int v188; // r14d
  unsigned __int64 v189; // rsi
  _BYTE *v190; // rax
  char *v191; // r12
  unsigned __int8 v192; // dl
  unsigned __int64 v193; // rcx
  unsigned __int8 *v194; // r9
  _BYTE *v195; // r14
  unsigned int v196; // r10d
  int v197; // r11d
  unsigned int v198; // eax
  int v199; // r12d
  int v200; // r11d
  char v201; // r10
  int v202; // r8d
  unsigned int v203; // ecx
  unsigned int v204; // r11d
  unsigned int v205; // ecx
  int v206; // r8d
  int v207; // r12d
  char v208; // di
  _BYTE *v209; // rdx
  unsigned __int8 *v210; // rcx
  size_t v211; // r14
  int v212; // edi
  unsigned int v213; // r12d
  int v214; // esi
  int v215; // r9d
  int v216; // r8d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  unsigned int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  unsigned int v229; // r11d
  unsigned int v230; // r10d
  int v231; // r11d
  int v232; // r10d
  int v233; // r11d
  unsigned int v234; // r10d
  int v235; // r11d
  int v236; // r10d
  int v237; // r11d
  int v238; // r10d
  unsigned int v239; // r11d
  int v240; // r10d
  unsigned int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  int v248; // r10d
  int v249; // r11d
  unsigned int v250; // r14d
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rax
  HANDLE v256; // rax
  _OWORD *v257; // rax
  HANDLE v258; // rax
  _QWORD *v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  void *v262; // r12
  HANDLE v263; // rax
  void *v264; // r12
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  const void **v274; // r12
  int v275; // r9d
  int v276; // r14d
  int v277; // r9d
  unsigned int v278; // eax
  unsigned int v279; // esi
  HANDLE v280; // rax
  _DWORD *v281; // rax
  void *v282; // rsi
  void *v283; // rcx
  void *v284; // rcx
  HANDLE v285; // rax
  int v286; // eax
  int v287; // ecx
  unsigned int v288; // eax
  unsigned int v289; // r9d
  unsigned int *v290; // rcx
  unsigned int v291; // r12d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  unsigned int *v295; // rcx
  unsigned int v296; // r12d
  int v297; // r9d
  int v298; // r10d
  int v299; // r10d
  void *v300; // rax
  int v301; // ecx
  int v302; // r11d
  unsigned int v303; // eax
  unsigned int v304; // esi
  HANDLE v305; // rax
  unsigned int *v306; // rax
  unsigned int *v307; // rsi
  signed int LastError; // eax
  unsigned int v309; // edx
  FARPROC ProcAddress; // rax
  int v311; // eax
  void *v312; // rsi
  HANDLE v313; // rax
  _QWORD *v314; // r12
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // rsi
  HANDLE v334; // rax
  int v335; // r14d
  SIZE_T v336; // r13
  unsigned int *v337; // rcx
  unsigned int *v338; // r9
  SIZE_T v339; // r14
  unsigned int *v340; // rcx
  unsigned int v341; // r9d
  unsigned int *v342; // r10
  unsigned int v343; // r8d
  SIZE_T v344; // r12
  unsigned int v345; // ecx
  HANDLE v346; // rax
  _QWORD *v347; // rsi
  HANDLE v348; // rax
  void *v349; // rax
  const void *v350; // r13
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r14
  HANDLE v354; // rax
  void *v355; // rax
  void *v356; // r12
  HANDLE v357; // rax
  void *v358; // r12
  HANDLE v359; // rax
  void *v360; // r12
  HANDLE v361; // rax
  HANDLE v362; // rax
  _QWORD *v363; // rsi
  void *v364; // r12
  HANDLE v365; // rax
  void *v366; // r12
  HANDLE v367; // rax
  void *v368; // r12
  HANDLE v369; // rax
  HANDLE v370; // rax
  unsigned int v371; // r12d
  unsigned int v372; // eax
  unsigned __int64 v373; // r14
  DirectUI *v374; // rax
  void *v375; // rdx
  DirectUI *v376; // r13
  int v377; // r11d
  unsigned __int8 *v378; // r9
  _BYTE *v379; // r10
  unsigned int v380; // r8d
  int v381; // esi
  char v382; // r10
  int v383; // eax
  int v384; // ecx
  unsigned int v385; // esi
  int v386; // eax
  unsigned int v387; // ecx
  int v388; // ebx
  char v389; // di
  int v390; // r13d
  _BYTE *v391; // r14
  unsigned __int8 *v392; // rcx
  char *v393; // rbx
  int v394; // r12d
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r11d
  unsigned int v398; // r8d
  int v399; // r11d
  unsigned int v400; // r8d
  unsigned int v401; // r11d
  int v402; // r8d
  unsigned int v403; // r11d
  unsigned int v404; // r8d
  unsigned int v405; // r11d
  int v406; // r8d
  unsigned int v407; // r11d
  int v408; // r8d
  unsigned int v409; // r11d
  unsigned int v410; // esi
  unsigned int v411; // r11d
  int v412; // esi
  unsigned int v413; // r11d
  int v414; // esi
  unsigned int v415; // r11d
  int v416; // esi
  unsigned int v417; // r11d
  int v418; // esi
  unsigned int v419; // r11d
  unsigned int v420; // esi
  unsigned int v421; // r11d
  int v422; // esi
  int v423; // r11d
  int v424; // esi
  int v425; // r11d
  int v426; // esi
  int v427; // r11d
  int v428; // esi
  unsigned __int64 i; // rax
  int v430; // r14d
  DirectUI *v431; // rsi
  HANDLE v432; // rax
  int v433; // r14d
  unsigned int v434; // r10d
  __int64 v435; // r9
  __int64 v436; // r10
  void *v437; // r11
  SIZE_T v438; // r13
  void *v439; // rsi
  void *v440; // r12
  void *v441; // r9
  LPVOID v442; // r11
  int *v443; // r9
  unsigned __int64 v444; // r11
  int v445; // eax
  unsigned __int64 v446; // r9
  unsigned int v447; // r10d
  HANDLE v448; // rax
  __int64 v449; // r11
  int v450; // r9d
  int *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r9d
  _QWORD *v456; // rax
  LPVOID v457; // rcx
  unsigned int v458; // r10d
  int v459; // r9d
  int v460; // r9d
  _DWORD *v461; // rax
  LPVOID v462; // rcx
  unsigned int v463; // r10d
  int v464; // r9d
  int v465; // r10d
  LPVOID v466; // r11
  unsigned int *v467; // rcx
  unsigned int v468; // esi
  int v469; // r9d
  int v470; // r9d
  unsigned int *v471; // rax
  unsigned int v472; // esi
  unsigned int *v473; // rcx
  unsigned int v474; // r12d
  unsigned int v475; // r10d
  const void *v476; // r11
  int v477; // r9d
  int v478; // r9d
  _DWORD *v479; // rax
  int v480; // ecx
  void *v481; // rbx
  HANDLE v482; // rax
  void *v483; // rbx
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  unsigned int v487; // ebx
  int *v488; // r9
  unsigned __int64 v489; // r9
  int v490; // r10d
  unsigned int v491; // r11d
  int v492; // eax
  _DWORD *v493; // r9
  _OWORD *v494; // rcx
  __int64 v495; // rdx
  unsigned int v496; // r10d
  LPVOID v497; // r11
  int v498; // r9d
  int *v499; // r10
  unsigned __int64 v500; // r10
  unsigned int v501; // r9d
  int v502; // r11d
  int v503; // eax
  _DWORD *v504; // r10
  unsigned int v505; // r10d
  int *v506; // r10
  unsigned __int64 v507; // r10
  unsigned int v508; // r9d
  int v509; // r11d
  _DWORD *v510; // r10
  unsigned int v511; // ecx
  unsigned int v512; // r9d
  void *v513; // r11
  SIZE_T *v514; // r13
  int v515; // esi
  unsigned int v516; // r9d
  LPVOID v517; // r10
  void *v518; // r11
  unsigned int v519; // eax
  unsigned int v520; // esi
  HANDLE v521; // rax
  char *v522; // rax
  char *v523; // r12
  unsigned int v524; // r9d
  SIZE_T v525; // rcx
  HANDLE v526; // rax
  int v527; // esi
  _QWORD *v528; // r12
  int v529; // esi
  unsigned __int64 v530; // rsi
  char *v531; // rax
  unsigned __int8 v532; // dl
  unsigned __int64 v533; // rcx
  unsigned __int8 *v534; // r9
  char *v535; // rcx
  unsigned int v536; // r10d
  int v537; // r11d
  unsigned int v538; // eax
  int v539; // r11d
  char v540; // r10
  int v541; // edi
  int v542; // r8d
  unsigned int v543; // ecx
  unsigned int v544; // r11d
  unsigned int v545; // ecx
  unsigned int v546; // r8d
  _BYTE *v547; // rdi
  int v548; // ebx
  char v549; // r13
  _BYTE *v550; // rdx
  unsigned __int8 *v551; // rcx
  char *v552; // rdi
  unsigned int v553; // r13d
  int v554; // r12d
  int v555; // esi
  int v556; // r9d
  int v557; // r8d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  unsigned int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  int v581; // r10d
  unsigned int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  void *v591; // rcx
  unsigned int v592; // esi
  HANDLE v593; // rax
  _DWORD *v594; // rax
  _DWORD *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rax
  HANDLE v598; // rax
  _OWORD *v599; // rax
  HANDLE v600; // rax
  _QWORD *v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  HANDLE v614; // rax
  const void **v615; // r12
  int v616; // esi
  int v617; // r9d
  void *v618; // r11
  int v619; // r9d
  unsigned int v620; // eax
  unsigned int v621; // ebx
  HANDLE v622; // rax
  _DWORD *v623; // rax
  void *v624; // rbx
  void *v625; // rcx
  void *v626; // rcx
  HANDLE v627; // rax
  int v628; // eax
  int v629; // ecx
  unsigned int v630; // eax
  unsigned int v631; // r9d
  unsigned int v632; // ebx
  HANDLE v633; // rax
  _DWORD *v634; // rax
  _DWORD *v635; // rbx
  unsigned int *v636; // rcx
  int v637; // ebx
  unsigned int v638; // r12d
  int v639; // ebx
  void *v640; // rax
  unsigned int *v641; // rcx
  unsigned int v642; // ebx
  unsigned int v643; // r12d
  int v644; // r9d
  int v645; // ebx
  void *v646; // rax
  int v647; // r10d
  int v648; // r11d
  unsigned int v649; // eax
  signed int v650; // eax
  unsigned int v651; // edx
  FARPROC v652; // rax
  int v653; // eax
  int v654; // esi
  SIZE_T v655; // rcx
  _DWORD *v656; // r8
  unsigned int *v657; // r10
  SIZE_T v658; // rsi
  unsigned int *v659; // r8
  unsigned int v660; // r10d
  unsigned int *v661; // r11
  unsigned int v662; // r9d
  SIZE_T v663; // r12
  unsigned int v664; // r8d
  HANDLE v665; // rax
  _QWORD *v666; // rax
  SIZE_T v667; // rbx
  const void *v668; // r13
  HANDLE v669; // rax
  void *v670; // rax
  char *v671; // r13
  HANDLE v672; // rax
  void *v673; // rax
  void *v674; // rsi
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  HANDLE v683; // rax
  _QWORD *v684; // rbx
  void *v685; // r12
  HANDLE v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  HANDLE v691; // rax
  DirectUI *v692; // rbx
  unsigned int v693; // r12d
  __int64 v694; // rsi
  unsigned __int64 v695; // rsi
  char *v696; // rax
  unsigned __int64 v697; // rdx
  DirectUI *v698; // r9
  int v699; // r11d
  unsigned __int8 *v700; // r10
  unsigned int v701; // r8d
  unsigned int v702; // ebx
  char v703; // di
  int v704; // eax
  unsigned int v705; // ecx
  unsigned int v706; // ebx
  int v707; // eax
  int v708; // ecx
  _BYTE *v709; // rdi
  int v710; // r12d
  char v711; // r13
  int v712; // esi
  unsigned int v713; // r13d
  _BYTE *v714; // r14
  unsigned __int8 *v715; // rcx
  int v716; // r12d
  char *v717; // rdx
  int v718; // r10d
  int v719; // r9d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  unsigned int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  unsigned int v727; // r8d
  unsigned int v728; // r11d
  int v729; // r8d
  unsigned int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  unsigned int v733; // ebx
  unsigned int v734; // r11d
  int v735; // ebx
  unsigned int v736; // r11d
  int v737; // ebx
  int v738; // r11d
  unsigned int v739; // ebx
  unsigned int v740; // r11d
  int v741; // ebx
  unsigned int v742; // r11d
  unsigned int v743; // ebx
  unsigned int v744; // r11d
  unsigned int v745; // ebx
  int v746; // r11d
  int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  int v750; // r11d
  int v751; // ebx
  unsigned __int64 j; // rax
  int v753; // edi
  HANDLE v754; // rax
  int v755; // esi
  unsigned int v756; // r10d
  __int64 v757; // r9
  __int64 v758; // r10
  void *v759; // r11
  SIZE_T v760; // rdi
  const void *v761; // rbx
  void *v762; // r12
  void *v763; // r9
  LPVOID v764; // r11
  int *v765; // r9
  unsigned __int64 v766; // r11
  int v767; // eax
  unsigned __int64 v768; // r9
  unsigned int v769; // r10d
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  _QWORD *v773; // r12
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  unsigned int *v794; // rbx
  unsigned int v795; // r9d
  int v796; // r10d
  int *v797; // r11
  int *v798; // rax
  __int64 v799; // r10
  int v800; // r9d
  int v801; // r9d
  _QWORD *v802; // r11
  _QWORD *v803; // rax
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  int v807; // [rsp+58h] [rbp-B0h]
  int v808; // [rsp+58h] [rbp-B0h]
  int v809; // [rsp+58h] [rbp-B0h]
  unsigned int dwBytes; // [rsp+5Ch] [rbp-ACh] BYREF
  int dwBytes_4; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD *v812; // [rsp+68h] [rbp-A0h]
  LPVOID v813; // [rsp+70h] [rbp-98h] BYREF
  __int64 v814; // [rsp+78h] [rbp-90h] BYREF
  _OWORD *v815; // [rsp+80h] [rbp-88h] BYREF
  char v816[8]; // [rsp+88h] [rbp-80h] BYREF
  size_t Size; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  int v819; // [rsp+A0h] [rbp-68h] BYREF
  size_t v820; // [rsp+A8h] [rbp-60h] BYREF
  int v821; // [rsp+B0h] [rbp-58h]
  SIZE_T v822; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v823; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE *v824; // [rsp+C8h] [rbp-40h]
  LPVOID v825; // [rsp+D0h] [rbp-38h] BYREF
  void *v826; // [rsp+D8h] [rbp-30h] BYREF
  size_t v827; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v828; // [rsp+E8h] [rbp-20h]
  char v829[8]; // [rsp+F0h] [rbp-18h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v831; // [rsp+100h] [rbp-8h]
  void *v832; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v833; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v834; // [rsp+118h] [rbp+10h]
  unsigned int v835; // [rsp+11Ch] [rbp+14h]
  char v836; // [rsp+120h] [rbp+18h] BYREF
  char v837[3]; // [rsp+121h] [rbp+19h] BYREF
  int v838; // [rsp+124h] [rbp+1Ch]
  SIZE_T v839; // [rsp+128h] [rbp+20h] BYREF
  int v840; // [rsp+130h] [rbp+28h]
  unsigned int v841; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v842; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v843; // [rsp+140h] [rbp+38h]
  LPVOID v844[2]; // [rsp+148h] [rbp+40h]
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+50h] BYREF
  int v846; // [rsp+15Ch] [rbp+54h]
  _QWORD *v847; // [rsp+160h] [rbp+58h]
  int v848; // [rsp+168h] [rbp+60h]
  int v849; // [rsp+16Ch] [rbp+64h]
  int v850; // [rsp+170h] [rbp+68h]
  int v851; // [rsp+174h] [rbp+6Ch]
  int v852; // [rsp+178h] [rbp+70h]
  int v853; // [rsp+17Ch] [rbp+74h]
  unsigned int v854; // [rsp+180h] [rbp+78h]
  unsigned int v855; // [rsp+184h] [rbp+7Ch]
  unsigned int v856; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v857; // [rsp+18Ch] [rbp+84h]
  unsigned int v858; // [rsp+190h] [rbp+88h]
  unsigned int v859; // [rsp+198h] [rbp+90h]
  int v860; // [rsp+1A0h] [rbp+98h]
  int v861; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v862; // [rsp+1A8h] [rbp+A0h] BYREF
  int v863; // [rsp+1ACh] [rbp+A4h]
  DirectUI *v864; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v865; // [rsp+1B8h] [rbp+B0h]
  unsigned int v866; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v867; // [rsp+1C4h] [rbp+BCh]
  unsigned int v868; // [rsp+1C8h] [rbp+C0h]
  int v869; // [rsp+1CCh] [rbp+C4h]
  unsigned int v870; // [rsp+1D0h] [rbp+C8h]
  UINT32 numModeInfoArrayElements; // [rsp+1D4h] [rbp+CCh] BYREF
  unsigned int v872; // [rsp+1D8h] [rbp+D0h]
  unsigned int v873; // [rsp+1DCh] [rbp+D4h]
  unsigned int v874; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v875; // [rsp+1E4h] [rbp+DCh]
  LPVOID v876; // [rsp+1E8h] [rbp+E0h]
  LPVOID v877; // [rsp+1F0h] [rbp+E8h]
  LPVOID v878[2]; // [rsp+1F8h] [rbp+F0h]
  int v879; // [rsp+208h] [rbp+100h]
  int v880; // [rsp+20Ch] [rbp+104h]
  int v881; // [rsp+210h] [rbp+108h]
  int v882; // [rsp+218h] [rbp+110h]
  int v883; // [rsp+220h] [rbp+118h]
  int v884; // [rsp+228h] [rbp+120h]
  int v885; // [rsp+22Ch] [rbp+124h]
  unsigned int v886; // [rsp+230h] [rbp+128h]
  int v887; // [rsp+234h] [rbp+12Ch]
  int v888; // [rsp+238h] [rbp+130h]
  int v889; // [rsp+23Ch] [rbp+134h]
  LPVOID v890; // [rsp+240h] [rbp+138h]
  LPVOID v891; // [rsp+248h] [rbp+140h]
  int v892; // [rsp+250h] [rbp+148h]
  int *v893; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v894; // [rsp+260h] [rbp+158h]
  int v895; // [rsp+264h] [rbp+15Ch]
  unsigned int v896; // [rsp+268h] [rbp+160h]
  int v897; // [rsp+270h] [rbp+168h]
  int v898; // [rsp+278h] [rbp+170h]
  int v899; // [rsp+27Ch] [rbp+174h]
  int v900; // [rsp+280h] [rbp+178h]
  int v901; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v902; // [rsp+288h] [rbp+180h]
  enum PROJECTION_TOPOLOGY_FLAGS *v903; // [rsp+290h] [rbp+188h]
  void *v904; // [rsp+298h] [rbp+190h]
  unsigned int v905; // [rsp+2A0h] [rbp+198h]
  _OWORD *v906; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v907; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v908; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v909; // [rsp+2C0h] [rbp+1B8h]
  int v910; // [rsp+2C8h] [rbp+1C0h]
  int v911; // [rsp+2CCh] [rbp+1C4h]
  void *v912; // [rsp+2D0h] [rbp+1C8h]
  void *v913; // [rsp+2D8h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1D8h] BYREF
  int v915; // [rsp+2E8h] [rbp+1E0h]
  int *v916; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v917; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v918; // [rsp+300h] [rbp+1F8h]
  LPVOID v919; // [rsp+308h] [rbp+200h]
  unsigned int *v920; // [rsp+310h] [rbp+208h]
  _DWORD *v921; // [rsp+318h] [rbp+210h]
  __int64 v922; // [rsp+320h] [rbp+218h]
  _OWORD *v923; // [rsp+328h] [rbp+220h]
  _QWORD *v924; // [rsp+330h] [rbp+228h]
  unsigned __int64 v925; // [rsp+338h] [rbp+230h]
  unsigned __int64 v926; // [rsp+340h] [rbp+238h]
  unsigned __int64 v927; // [rsp+348h] [rbp+240h]
  void *v928; // [rsp+350h] [rbp+248h]
  void *v929; // [rsp+358h] [rbp+250h]
  HMODULE hModule; // [rsp+360h] [rbp+258h] BYREF
  int v931; // [rsp+368h] [rbp+260h]
  int v932; // [rsp+36Ch] [rbp+264h]
  _QWORD v933[2]; // [rsp+370h] [rbp+268h] BYREF
  int v934; // [rsp+380h] [rbp+278h]
  unsigned __int64 v935; // [rsp+384h] [rbp+27Ch]
  _QWORD v936[2]; // [rsp+390h] [rbp+288h] BYREF
  int v937; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v938; // [rsp+3A4h] [rbp+29Ch]
  _OWORD *v939; // [rsp+3B0h] [rbp+2A8h]
  __int64 v940; // [rsp+3B8h] [rbp+2B0h]
  SIZE_T v941; // [rsp+3C0h] [rbp+2B8h]
  __int64 *v942; // [rsp+3C8h] [rbp+2C0h]
  __int64 v943; // [rsp+3D0h] [rbp+2C8h]
  _OWORD *v944; // [rsp+3D8h] [rbp+2D0h]
  __int64 v945; // [rsp+3E0h] [rbp+2D8h]
  int *v946; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v947; // [rsp+3F0h] [rbp+2E8h]
  __int64 v948; // [rsp+3F8h] [rbp+2F0h]
  __int64 v949; // [rsp+400h] [rbp+2F8h]
  char *v950; // [rsp+408h] [rbp+300h]
  __int64 v951; // [rsp+410h] [rbp+308h]
  __int64 *v952; // [rsp+418h] [rbp+310h]
  void *Src; // [rsp+420h] [rbp+318h] BYREF
  unsigned __int64 v954; // [rsp+428h] [rbp+320h]

  v949 = -2LL;
  v1 = a1;
  v903 = a1;
  v831 = 0;
  v823 = -1;
  v2 = dword_1806DC128;
  if ( !dword_1806DC128 )
  {
    v829[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v829);
    if ( v829[0] )
    {
      dword_1806DC128 = 1;
LABEL_4:
      v3 = 0;
      goto LABEL_1046;
    }
    v2 = 2;
    dword_1806DC128 = 2;
  }
  if ( v2 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v5 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v5 = 1;
  if ( v5 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v6 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v6 = -1LL;
  v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v8 = -1LL;
  v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = -2147024882;
  if ( v7 && v9 )
  {
    v12 = QueryDisplayConfig(1u, &numPathArrayElements, v7, &numModeInfoArrayElements, v9, 0LL);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
    {
      v822 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v822);
      v13 = _BuildDisplayIndex(
              (__int64)v7,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v822,
              modeInfoArray,
              currentTopologyId,
              0,
              &v819,
              &dwBytes_4);
      if ( v13 >= 0 && dwBytes_4 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v822, (bool *)&v814, v837, v816, &v836);
        if ( (_BYTE)v814 || v836 || v837[0] && v816[0] )
        {
          v15 = 11;
          if ( v819 > 1 )
            v15 = 15;
          v831 = v15;
        }
        ClearAdapterInfo((struct _DSA **)&v822, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v7);
  CZeroInitNew::operator delete(v10);
  if ( v13 < 0 )
  {
    v3 = v831;
    goto LABEL_1046;
  }
  v893 = 0LL;
  v846 = 0;
  v870 = 0;
  v822 = 0LL;
  v861 = 0;
  v872 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  v904 = v16;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v16 )
  {
    v822 = (SIZE_T)v16;
    v17 = 0LL;
    v839 = 0LL;
    lpMem = 0LL;
    v869 = 0;
    *(_OWORD *)v844 = 0LL;
    v848 = 0;
    v906 = &unk_1806D5960;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v19 )
    {
      v11 = -1073741801;
      v807 = -1073741801;
      goto LABEL_164;
    }
    v20 = v906;
    *v19 = *v906;
    v19[1] = v20[1];
    v19[2] = v20[2];
    v19[3] = v20[3];
    v19[4] = v20[4];
    v19[5] = v20[5];
    v19[6] = v20[6];
    v19[7] = v20[7];
    v19[8] = v20[8];
    v19[9] = v20[9];
    v815 = v19;
    v907 = &unk_1806D58B8;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    v23 = v22;
    if ( !v22 )
    {
LABEL_68:
      v11 = -1073741801;
LABEL_125:
      v807 = v11;
      goto LABEL_126;
    }
    *v22 = *v907;
    v839 = (SIZE_T)v22;
    v902 = __rdtsc();
    dwBytes = 0;
    v24 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
    v11 = v24;
    v807 = v24;
    v25 = v838;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v838 = v25;
    if ( v24 < 0 )
      goto LABEL_126;
    v26 = RtlUIntAdd(0, v25, &dwBytes);
    v11 = v26 | 0x10000000;
    v807 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_126;
    v28 = RtlUIntAdd(v27, 160, (unsigned int *)&dwBytes_4);
    v11 = v28;
    v807 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v838 = v29;
    if ( v28 < 0 )
      goto LABEL_126;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v11 = v32 | v30;
    v807 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_126;
    v33 = RtlUIntAdd(v31, v31 + 4, (unsigned int *)&dwBytes_4);
    v11 = v33;
    v807 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v838 = v34;
    if ( v33 < 0 )
      goto LABEL_126;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v11 = v37 | v35;
    v807 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_126;
    v38 = RtlUIntAdd(v36, v36 + 4, (unsigned int *)&dwBytes_4);
    v11 = v38;
    v807 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v838 = v39;
    if ( v38 < 0 )
      goto LABEL_126;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v11 = v42 | v40;
    v807 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_126;
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v41, &pcchLength) < 0 )
    {
LABEL_124:
      v11 = -1073741762;
      goto LABEL_125;
    }
    v44 = RtlUIntAdd(v43, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes_4);
    v11 = v44;
    v807 = v44;
    if ( v44 >= 0 )
      v45 = dwBytes_4;
    v838 = v45;
    if ( v44 < 0 )
      goto LABEL_126;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v11 = v46 | 0x10000000;
    v807 = v46 | 0x10000000;
    if ( v46 < 0 )
      goto LABEL_126;
    v48 = RtlUIntAdd(v47, v47, (unsigned int *)&dwBytes_4);
    v11 = v48;
    v807 = v48;
    if ( v48 >= 0 )
      v49 = dwBytes_4;
    v838 = v49;
    if ( v48 < 0 )
      goto LABEL_126;
    v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
    v11 = v52 | v50;
    v807 = v52 | v50;
    if ( (v52 | v50) < 0 )
      goto LABEL_126;
    v53 = RtlUIntAdd(v51, v51, (unsigned int *)&dwBytes_4);
    v11 = v53;
    v807 = v53;
    if ( v53 >= 0 )
      v54 = dwBytes_4;
    v838 = v54;
    if ( v53 < 0 )
      goto LABEL_126;
    v55 = RtlUIntAdd(dwBytes, v54, &dwBytes);
    v11 = v56 | v55;
    v807 = v56 | v55;
    if ( (v56 | v55) < 0 )
      goto LABEL_126;
    HIDWORD(Size) = dwBytes;
    v57 = dwBytes;
    v58 = GetProcessHeap();
    v59 = HeapAlloc(v58, 8u, v57);
    v60 = 0LL;
    if ( !v59 )
      goto LABEL_68;
    lpMem = v59;
    LODWORD(Size) = 0;
    v882 = 0;
    v11 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v826);
    v807 = v11;
    if ( v11 < 0 )
      goto LABEL_126;
    if ( v61 + 2 > (unsigned int *)((char *)v61 + HIDWORD(Size)) )
      goto LABEL_120;
    *v61 = v62;
    *(_DWORD *)v826 = v882;
    v63 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v67 = (int *)lpMem;
      v820 = (size_t)lpMem;
      if ( v63 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, (unsigned int *)&dwBytes_4);
          v11 = v68;
          v807 = v68;
          if ( v68 >= 0 )
            v70 = dwBytes_4;
          v849 = v70;
          if ( v68 < 0 )
            break;
          v11 = RtlULongLongAdd(v69, v70, &v820);
          v807 = v11;
          if ( v11 < 0 )
            break;
          v67 = (int *)v820;
          if ( v71 + 1 >= (unsigned int)Size )
            goto LABEL_83;
        }
        v65 = 4;
      }
      else
      {
LABEL_83:
        v11 = RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v826);
        v807 = v11;
        if ( v11 >= 0 )
        {
          if ( v72 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_120;
          *v72 = 160;
          v73 = v826;
          *(_OWORD *)v826 = *v19;
          v73[1] = v19[1];
          v73[2] = v19[2];
          v73[3] = v19[3];
          v73[4] = v19[4];
          v73[5] = v19[5];
          v73[6] = v19[6];
          v74 = v65 + 124;
          *(_OWORD *)((char *)v73 + v74 - 16) = v19[7];
          *(_OWORD *)((char *)v73 + v74) = *(_OWORD *)((char *)v19 + v74);
          *(_OWORD *)((char *)v73 + v74 + 16) = *(_OWORD *)((char *)v19 + v74 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v64 = RtlUIntAdd(v62, 160, (unsigned int *)&dwBytes_4);
      v11 = v64;
      v807 = v64;
      v66 = v849;
      if ( v64 >= 0 )
        v66 = dwBytes_4;
      v849 = v66;
      if ( v64 >= 0 )
      {
        v11 = RtlUIntAdd(HIDWORD(Size), v66, (unsigned int *)&Size + 1);
        v807 = v11;
        if ( v11 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_88;
        }
      }
    }
    if ( v11 < 0 )
      goto LABEL_126;
LABEL_88:
    if ( lpMem )
    {
      v78 = (int *)lpMem;
      v820 = (size_t)lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v79 = RtlUIntAdd(4u, *v78, (unsigned int *)&dwBytes_4);
          v11 = v79;
          v807 = v79;
          if ( v79 >= 0 )
            v82 = dwBytes_4;
          v850 = v82;
          if ( v79 < 0 )
            break;
          v11 = RtlULongLongAdd(v81, v82, &v820);
          v807 = v11;
          if ( v11 < 0 )
          {
            v76 = 4;
            goto LABEL_105;
          }
          v78 = (int *)v820;
          if ( v83 + 1 >= (unsigned int)Size )
            goto LABEL_100;
        }
        v76 = v80;
      }
      else
      {
LABEL_100:
        v11 = RtlULongLongAdd((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v826);
        v807 = v11;
        if ( v11 >= 0 )
        {
          if ( v84 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_120;
          *v84 = 8;
          *(_QWORD *)v826 = *v23;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v75 = RtlUIntAdd(v65, 8, (unsigned int *)&dwBytes_4);
      v11 = v75;
      v807 = v75;
      v77 = v850;
      if ( v75 >= 0 )
        v77 = dwBytes_4;
      v850 = v77;
      if ( v75 >= 0 )
      {
        v11 = RtlUIntAdd(HIDWORD(Size), v77, (unsigned int *)&Size + 1);
        v807 = v11;
        if ( v11 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_106:
          v908 = v902;
          if ( !lpMem )
          {
            v85 = RtlUIntAdd(v76, 8, (unsigned int *)&dwBytes_4);
            v11 = v85;
            v807 = v85;
            v86 = v855;
            if ( v85 >= 0 )
              v86 = (unsigned int)dwBytes_4;
            v855 = v86;
            if ( v85 >= 0 )
            {
              v11 = RtlUIntAdd(HIDWORD(Size), v86, (unsigned int *)&Size + 1);
              v807 = v11;
              if ( v11 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_123;
              }
            }
            goto LABEL_122;
          }
          v87 = (int *)lpMem;
          v820 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v88 = RtlUIntAdd(4u, *v87, (unsigned int *)&dwBytes_4);
              v11 = v88;
              v807 = v88;
              if ( v88 >= 0 )
                v90 = dwBytes_4;
              v855 = v90;
              if ( v88 < 0 )
                break;
              v11 = RtlULongLongAdd(v89, v90, &v820);
              v807 = v11;
              if ( v11 < 0 )
                break;
              v87 = (int *)v820;
              if ( v91 + 1 >= (unsigned int)Size )
                goto LABEL_118;
            }
LABEL_122:
            if ( v11 >= 0 )
            {
LABEL_123:
              if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v86, &v820) < 0 )
                goto LABEL_124;
              v11 = RtlULongLongAdd(v820, 1LL, &v820);
              v807 = v11;
              if ( v11 >= 0 )
              {
                if ( 2 * (_DWORD)v820 )
                {
                  if ( lpMem )
                  {
                    v95 = (int *)lpMem;
                    v820 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&dwBytes_4);
                        v11 = v96;
                        v807 = v96;
                        if ( v96 >= 0 )
                          v98 = dwBytes_4;
                        v853 = v98;
                        if ( v96 < 0 )
                          break;
                        v11 = RtlULongLongAdd(v97, v98, &v820);
                        v807 = v11;
                        if ( v11 < 0 )
                          break;
                        LODWORD(v60) = (_DWORD)v60 + 1;
                        v95 = (int *)v820;
                        if ( (unsigned int)v60 >= (unsigned int)Size )
                          goto LABEL_141;
                      }
                      v60 = 0LL;
                    }
                    else
                    {
LABEL_141:
                      v11 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v826);
                      v807 = v11;
                      v60 = 0LL;
                      if ( v11 >= 0 )
                      {
                        if ( (char *)v99 + v100 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          *v99 = v100;
                          memcpy_0(v826, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v100);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v11 = -1073741789;
                          v807 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v93 = RtlUIntAdd(4u, 2 * (int)v820, (unsigned int *)&dwBytes_4);
                    v11 = v93;
                    v807 = v93;
                    v94 = v853;
                    if ( v93 >= 0 )
                      v94 = dwBytes_4;
                    v853 = v94;
                    if ( v93 >= 0 )
                    {
                      v11 = RtlUIntAdd(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
                      v807 = v11;
                      if ( v11 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        v11 = 0;
                        v807 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v11 = -1073741811;
                  v807 = -1073741811;
                }
              }
              if ( v11 < 0 )
                goto LABEL_163;
              v883 = v861;
              if ( lpMem )
              {
                v104 = (int *)lpMem;
                v820 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v105 = RtlUIntAdd(4u, *v104, (unsigned int *)&dwBytes_4);
                    v11 = v105;
                    v807 = v105;
                    if ( v105 >= 0 )
                      v107 = dwBytes_4;
                    v852 = v107;
                    if ( v105 < 0 )
                      break;
                    v11 = RtlULongLongAdd(v106, v107, &v820);
                    v807 = v11;
                    if ( v11 < 0 )
                      break;
                    v104 = (int *)v820;
                    if ( v108 + 1 >= (unsigned int)Size )
                      goto LABEL_160;
                  }
                  v102 = 4;
                }
                else
                {
LABEL_160:
                  v11 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v826);
                  v807 = v11;
                  if ( v11 >= 0 )
                  {
                    if ( v109 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_162;
                    *v109 = v102;
                    *(_DWORD *)v826 = v883;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v101 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
                v11 = v101;
                v807 = v101;
                v103 = v852;
                if ( v101 >= 0 )
                  v103 = dwBytes_4;
                v852 = v103;
                if ( v101 >= 0 )
                {
                  v11 = RtlUIntAdd(HIDWORD(Size), v103, (unsigned int *)&Size + 1);
                  v807 = v11;
                  if ( v11 >= 0 )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_194:
                    v859 = v102;
                    if ( !lpMem )
                    {
                      v146 = RtlUIntAdd(v102, v102, (unsigned int *)&dwBytes_4);
                      v11 = v146;
                      v807 = v146;
                      v148 = v863;
                      if ( v146 >= 0 )
                        v148 = dwBytes_4;
                      v863 = v148;
                      if ( v146 >= 0 )
                      {
                        v11 = RtlUIntAdd(HIDWORD(Size), v148, (unsigned int *)&Size + 1);
                        v807 = v11;
                        if ( v11 >= 0 )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_212;
                        }
                      }
                      goto LABEL_211;
                    }
                    v149 = (int *)lpMem;
                    v820 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v150 = RtlUIntAdd(4u, *v149, (unsigned int *)&dwBytes_4);
                        v11 = v150;
                        v807 = v150;
                        if ( v150 >= 0 )
                          v153 = dwBytes_4;
                        v863 = v153;
                        if ( v150 < 0 )
                          break;
                        v11 = RtlULongLongAdd(v152, v153, &v820);
                        v807 = v11;
                        if ( v11 < 0 )
                        {
                          v147 = 4;
                          goto LABEL_211;
                        }
                        v149 = (int *)v820;
                        if ( v154 + 1 >= (unsigned int)Size )
                          goto LABEL_206;
                      }
                      v147 = v151;
LABEL_211:
                      if ( v11 >= 0 )
                      {
LABEL_212:
                        v156 = RtlUIntAdd(v147, v147, (unsigned int *)&dwBytes_4);
                        v11 = v156;
                        v807 = v156;
                        v158 = v840;
                        if ( v156 >= 0 )
                          v158 = dwBytes_4;
                        v840 = v158;
                        if ( v156 < 0 )
                          goto LABEL_237;
                        dwBytes = v158;
                        v159 = RtlUIntAdd(v157, 8, (unsigned int *)&dwBytes_4);
                        v11 = v159;
                        v807 = v159;
                        v161 = v160;
                        if ( v159 >= 0 )
                          v161 = dwBytes_4;
                        v840 = v161;
                        if ( v159 < 0 )
                          goto LABEL_237;
                        v11 = RtlUIntAdd(v160, v161, &dwBytes);
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_237;
                        v163 = RtlUIntAdd(v162, v162, (unsigned int *)&dwBytes_4);
                        v11 = v163;
                        v807 = v163;
                        if ( v163 >= 0 )
                          v164 = dwBytes_4;
                        v840 = v164;
                        if ( v163 < 0 )
                          goto LABEL_237;
                        v11 = RtlUIntAdd(dwBytes, v164, &dwBytes);
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_237;
                        v166 = RtlUIntAdd(v165, v165, (unsigned int *)&dwBytes_4);
                        v11 = v166;
                        v807 = v166;
                        if ( v166 >= 0 )
                          v167 = dwBytes_4;
                        v840 = v167;
                        if ( v166 < 0 )
                          goto LABEL_237;
                        v11 = RtlUIntAdd(dwBytes, v167, &dwBytes);
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_237;
                        v169 = RtlUIntAdd(v168, v168, (unsigned int *)&dwBytes_4);
                        v11 = v169;
                        v807 = v169;
                        if ( v169 >= 0 )
                          v170 = dwBytes_4;
                        v840 = v170;
                        if ( v169 < 0 )
                          goto LABEL_237;
                        v11 = RtlUIntAdd(dwBytes, v170, &dwBytes);
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_237;
                        v172 = RtlUIntAdd(v171, v171, (unsigned int *)&dwBytes_4);
                        v11 = v172;
                        v807 = v172;
                        if ( v172 >= 0 )
                          v173 = dwBytes_4;
                        v840 = v173;
                        if ( v172 < 0 )
                        {
LABEL_237:
                          v174 = v859;
                        }
                        else
                        {
                          v11 = RtlUIntAdd(dwBytes, v173, &dwBytes);
                          v807 = v11;
                          v174 = v859;
                          if ( v11 >= 0 )
                            v174 = dwBytes;
                        }
                        v819 = v174;
                        if ( v11 < 0 )
                          goto LABEL_163;
                        v813 = 0LL;
                        v175 = 0;
                        v877 = 0LL;
                        v820 = 0LL;
                        dwBytes_4 = 0;
                        v843 = 0LL;
                        v835 = 0;
                        v176 = 0LL;
                        v812 = 0LL;
                        v833 = 0LL;
                        v857 = 0;
                        v909 = __rdtsc();
                        v841 = 8;
                        v178 = RtlUIntAdd(8u, SHIDWORD(Size), &v841);
                        if ( v178 >= 0 )
                        {
                          v179 = (v841 + 7) & 0xFFFFFFF8;
                          if ( v179 >= v841 )
                          {
                            v841 = (v841 + 7) & 0xFFFFFFF8;
                            v180 = v179;
                            v181 = GetProcessHeap();
                            v182 = (char *)HeapAlloc(v181, 8u, v180);
                            v183 = v182;
                            if ( v182 )
                            {
                              Src = v182;
                              *(_DWORD *)v182 = Size;
                              v178 = RtlULongLongAdd((unsigned __int64)v182, 4LL, (unsigned __int64 *)&Src);
                              if ( v178 < 0
                                || (v185 = Src,
                                    *(_DWORD *)Src = HIDWORD(Size),
                                    v178 = RtlULongLongAdd((unsigned __int64)v185, v184, (unsigned __int64 *)&Src),
                                    v178 < 0) )
                              {
                                v177 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)&v183[v841 - 8] = v909;
                                memcpy_0(Src, lpMem, HIDWORD(Size));
                                v177 = v183;
                                v813 = v183;
                                v183 = 0LL;
                                v175 = v841;
                              }
                              if ( v183 )
                              {
                                v186 = GetProcessHeap();
                                HeapFree(v186, 0, v183);
                                v177 = v813;
                              }
                            }
                            else
                            {
                              v178 = -1073741801;
                              v177 = 0LL;
                            }
                            v60 = 0LL;
                          }
                          else
                          {
                            v178 = -1073741675;
                          }
                        }
                        v11 = v178 | 0x10000000;
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_393;
                        v890 = 0LL;
                        v187 = 0LL;
                        v847 = 0LL;
                        if ( v177 )
                        {
                          v189 = v175;
                          v832 = (void *)v175;
                          if ( v175
                            && (v190 = DirectUI::HAlloc((DirectUI *)(v175 + 8LL)), v191 = v190, (Src = v190) != 0LL) )
                          {
                            v192 = 0;
                            LOBYTE(v814) = 0;
                            v193 = 0LL;
                            v194 = (unsigned __int8 *)v813;
                            if ( v189 )
                            {
                              do
                                v192 ^= *((_BYTE *)v813 + v193++);
                              while ( v193 < v189 );
                              LOBYTE(v814) = v192;
                            }
                            v954 = 0xC81ECB17B1B54A58uLL;
                            v195 = v190;
                            v196 = 0;
                            v197 = -1;
                            v821 = 0;
                            dwBytes = 0;
                            v198 = v189 & 7;
                            if ( (v189 & 7) != 0 )
                            {
                              v199 = 0;
                              v821 = 0;
                              dwBytes = 0;
                              v200 = 0;
                              v201 = 56;
                              do
                              {
                                v202 = *v194++;
                                if ( v200 >= 4 )
                                {
                                  v199 |= v202 << v201;
                                  v203 = dwBytes;
                                }
                                else
                                {
                                  v203 = (v202 << (v201 - 32)) | dwBytes;
                                  dwBytes = v203;
                                }
                                ++v200;
                                v201 -= 8;
                              }
                              while ( v200 < (int)v198 );
                              v821 = v199;
                              v196 = v203 ^ 0xB17A307A;
                              v204 = v199 ^ 0x42F6B18D;
                              v205 = v203 ^ 0xB17A307A;
                              v206 = v199 ^ 0x42F6B18D;
                              v207 = 0;
                              if ( (v189 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v195 + 1);
                                  if ( v207 >= 4 )
                                  {
                                    v206 = __ROL4__(v206, 8);
                                    v208 = v206;
                                  }
                                  else
                                  {
                                    v205 = __ROL4__(v205, 8);
                                    v208 = v205;
                                  }
                                  *v195 = v208;
                                  ++v207;
                                  v195 = (_BYTE *)pcchLength;
                                }
                                while ( v207 < (int)v198 );
                              }
                              if ( v198 <= 4 )
                              {
                                v197 = 0;
                                if ( v198 < 4 )
                                  v196 = v196 >> (8 * (4 - v198)) << (8 * (4 - v198));
                              }
                              else
                              {
                                v197 = v204 >> (8 * (8 - v198)) << (8 * (8 - v198));
                              }
                              v191 = (char *)Src;
                            }
                            pcchLength = v189 >> 3;
                            if ( v189 >> 3 )
                            {
                              v808 = HIWORD(v954);
                              LODWORD(v824) = WORD1(v954);
                              v209 = v195 + 7;
                              v210 = v194 + 2;
                              v211 = pcchLength;
                              v212 = v821;
                              v213 = dwBytes;
                              v214 = WORD2(v954);
                              do
                              {
                                v215 = v210[1] | ((*v210 | ((*(v210 - 1) | (*(v210 - 2) << 8)) << 8)) << 8);
                                v216 = v210[5] | ((v210[4] | ((v210[3] | (v210[2] << 8)) << 8)) << 8);
                                v217 = v216 ^ v197;
                                pcchLength = (size_t)(v210 + 8);
                                v218 = HIDWORD(v954) ^ v215 ^ (v217 - 19032) ^ v196;
                                v219 = (__ROR4__(v218, 7) + WORD1(v954) * __ROR4__(HIDWORD(v954) ^ v218, 15)) ^ v217;
                                v220 = (v214 * __ROR4__(v219 - 1313519016, 9) - __ROR4__(v219, 10)) ^ v218;
                                v221 = (__ROL4__(v220, 5) + HIWORD(v954) * __ROL4__(v214 ^ v220, 4)) ^ v219;
                                v222 = (HIDWORD(v954) - (v221 ^ 0xB1B54A58)) ^ v220;
                                v223 = (WORD1(v954) * (v222 - 19032) - (v222 >> 6)) ^ v221;
                                v224 = (19032 * (v214 ^ __ROR4__(v223, 15))) ^ v222;
                                v225 = (v214 * (HIWORD(v954) + __ROR4__(~v224, 3))) ^ v223;
                                v226 = (v225 - 19032 - HIDWORD(v954)) ^ v224;
                                v227 = ((_DWORD)v824 * (v808 ^ v226)) ^ __ROR4__(v226, 10) ^ v225;
                                v228 = __ROR4__(v227, 3) ^ (v214 * __ROL4__(v227 ^ 0x4A58, 6)) ^ v226;
                                v229 = (19032 * (__ROR4__(v228, 15) - HIWORD(v954))) ^ v227;
                                v230 = (v229 >> 15) ^ (19032 * __ROL4__(v229 - v214, 3)) ^ (v229 >> 1) ^ (19032 * (HIWORD(v954) ^ v229)) ^ v228;
                                v231 = (WORD1(v954) * (v230 - v214) - (v230 >> 13)) ^ v229;
                                v232 = __ROR4__(v231, 11) ^ (v214 * __ROR4__(-1313519016 - v231, 9)) ^ v230;
                                v233 = (v232 - HIWORD(v954) + 1313519016) ^ v231;
                                v234 = (19032 * ((unsigned int)v824 ^ v233) - __ROR4__(v233, 7)) ^ v232;
                                v235 = (WORD1(v954) * __ROL4__(HIWORD(v954) ^ v234, 4) - __ROR4__(v234, 16)) ^ v233;
                                v236 = (__ROR4__(v235, 4) + v214 * __ROR4__(-1313519016 - v235, 10)) ^ v234;
                                v237 = __ROR4__(v236, 9) ^ (HIWORD(v954) * __ROR4__(v236 + 1313519016, 4)) ^ v235;
                                v238 = (19032 * __ROL4__(HIDWORD(v954) ^ v237, 8) - __ROL4__(v237, 2)) ^ v236;
                                v239 = (WORD1(v954) * __ROR4__(HIDWORD(v954) - v238, 11) - __ROR4__(v238, 12)) ^ v237;
                                v240 = (v239 >> 8) ^ (v214 * (WORD1(v954) ^ v239)) ^ v238;
                                v241 = v240 ^ HIDWORD(v954) ^ v239 ^ 0xB1B54A58;
                                v242 = v213 ^ v240;
                                v243 = v212 ^ v241;
                                *(v209 - 4) = v242;
                                v244 = __ROR4__(v242, 8);
                                *v209 = v243;
                                v245 = __ROR4__(v243, 8);
                                *(v209 - 5) = v244;
                                v246 = __ROR4__(v244, 8);
                                *(v209 - 1) = v245;
                                v247 = __ROR4__(v245, 8);
                                *(v209 - 6) = v246;
                                v248 = __ROR4__(v246, 8);
                                *(v209 - 2) = v247;
                                v249 = __ROR4__(v247, 8);
                                *(v209 - 7) = v248;
                                *(v209 - 3) = v249;
                                v196 = __ROR4__(v248, 8);
                                v197 = __ROR4__(v249, 8);
                                v213 = v215;
                                v212 = v216;
                                v209 += 8;
                                --v211;
                                v210 = (unsigned __int8 *)pcchLength;
                              }
                              while ( v211 );
                              v192 = v814;
                              v187 = v847;
                              v189 = (unsigned __int64)v832;
                              v191 = (char *)Src;
                            }
                            *(_QWORD *)&v191[v189] = v192;
                            v890 = v191;
                            v250 = v189 + 8;
                            v950 = (char *)(v189 + 8);
                            v952 = &qword_1806D58B0;
                            v951 = 8LL;
                            v939 = xmmword_1806D58C0;
                            v940 = 160LL;
                            v251 = GetProcessHeap();
                            v252 = HeapAlloc(v251, 8u, 0x30uLL);
                            v253 = v252;
                            if ( v252 )
                            {
                              *v252 = v250;
                              v254 = GetProcessHeap();
                              v255 = HeapAlloc(v254, 8u, v250);
                              if ( !v255 )
                                goto LABEL_282;
                              *((_QWORD *)v253 + 1) = v255;
                              memcpy_0(v255, v191, v250);
                              v253[4] = 160;
                              v256 = GetProcessHeap();
                              v257 = HeapAlloc(v256, 8u, 0xA0uLL);
                              if ( !v257 )
                                goto LABEL_282;
                              *((_QWORD *)v253 + 3) = v257;
                              *v257 = xmmword_1806D58C0[0];
                              v257[1] = xmmword_1806D58C0[1];
                              v257[2] = xmmword_1806D58C0[2];
                              v257[3] = xmmword_1806D58C0[3];
                              v257[4] = xmmword_1806D58C0[4];
                              v257[5] = xmmword_1806D58C0[5];
                              v257[6] = xmmword_1806D58C0[6];
                              v257[7] = xmmword_1806D58C0[7];
                              v257[8] = xmmword_1806D58C0[8];
                              v257[9] = xmmword_1806D58C0[9];
                              v253[8] = 8;
                              v258 = GetProcessHeap();
                              v259 = HeapAlloc(v258, 8u, 8uLL);
                              if ( v259 )
                              {
                                *((_QWORD *)v253 + 5) = v259;
                                v188 = 0;
                                *v259 = qword_1806D58B0;
                                v187 = v253;
                                v253 = 0LL;
                              }
                              else
                              {
LABEL_282:
                                v188 = -1073741801;
                              }
                              if ( v253 )
                              {
                                v260 = (void *)*((_QWORD *)v253 + 1);
                                if ( v260 )
                                {
                                  v261 = GetProcessHeap();
                                  HeapFree(v261, 0, v260);
                                  *((_QWORD *)v253 + 1) = 0LL;
                                }
                                v262 = (void *)*((_QWORD *)v253 + 3);
                                if ( v262 )
                                {
                                  v263 = GetProcessHeap();
                                  HeapFree(v263, 0, v262);
                                  *((_QWORD *)v253 + 3) = 0LL;
                                }
                                v264 = (void *)*((_QWORD *)v253 + 5);
                                if ( v264 )
                                {
                                  v265 = GetProcessHeap();
                                  HeapFree(v265, 0, v264);
                                  *((_QWORD *)v253 + 5) = 0LL;
                                }
                                v266 = GetProcessHeap();
                                HeapFree(v266, 0, v253);
                              }
                            }
                            else
                            {
                              v188 = -1073741801;
                            }
                            if ( v188 >= 0 )
                            {
                              v877 = v187;
                              v187 = 0LL;
                            }
                          }
                          else
                          {
                            v188 = -1073741823;
                          }
                          v60 = v890;
                          if ( v890 )
                          {
                            v267 = GetProcessHeap();
                            HeapFree(v267, 0, v60);
                            v60 = 0LL;
                            v890 = 0LL;
                          }
                          if ( v187 )
                          {
                            v268 = (void *)v187[1];
                            if ( v268 )
                            {
                              v269 = GetProcessHeap();
                              HeapFree(v269, 0, v268);
                              v187[1] = 0LL;
                            }
                            v270 = (void *)v187[3];
                            if ( v270 )
                            {
                              v271 = GetProcessHeap();
                              HeapFree(v271, 0, v270);
                              v187[3] = 0LL;
                            }
                            v60 = (void *)v187[5];
                            if ( v60 )
                            {
                              v272 = GetProcessHeap();
                              HeapFree(v272, 0, v60);
                              v60 = 0LL;
                              v187[5] = 0LL;
                            }
                            v273 = GetProcessHeap();
                            HeapFree(v273, 0, v187);
                          }
                        }
                        else
                        {
                          v188 = -1073741811;
                        }
                        v11 = v188 | 0x10000000;
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_392;
                        v274 = (const void **)v877;
                        dwBytes = 4;
                        v276 = RtlUIntAdd(4u, *(_DWORD *)v877, &dwBytes);
                        if ( v276 < 0
                          || (v276 = RtlUIntAdd(dwBytes, v275, &dwBytes), v276 < 0)
                          || (v276 = RtlUIntAdd(dwBytes, *((_DWORD *)v274 + 4), &dwBytes), v276 < 0)
                          || (v276 = RtlUIntAdd(dwBytes, v277, &dwBytes), v276 < 0) )
                        {
                          v278 = v851;
                        }
                        else
                        {
                          v276 = RtlUIntAdd(dwBytes, *((_DWORD *)v274 + 8), &dwBytes);
                          v278 = v851;
                          if ( v276 >= 0 )
                            v278 = dwBytes;
                          v851 = v278;
                        }
                        if ( v276 >= 0 )
                        {
                          v279 = v278;
                          v280 = GetProcessHeap();
                          v281 = HeapAlloc(v280, 8u, v279);
                          v282 = v281;
                          if ( v281 )
                          {
                            Src = v281;
                            *v281 = *(_DWORD *)v274;
                            v276 = RtlULongLongAdd((unsigned __int64)v281, 4LL, (unsigned __int64 *)&Src);
                            if ( v276 >= 0 )
                            {
                              memcpy_0(Src, v274[1], *(unsigned int *)v274);
                              v276 = RtlULongLongAdd(
                                       (unsigned __int64)Src,
                                       *(unsigned int *)v274,
                                       (unsigned __int64 *)&Src);
                              if ( v276 >= 0 )
                              {
                                v283 = Src;
                                *(_DWORD *)Src = *((_DWORD *)v274 + 4);
                                v276 = RtlULongLongAdd((unsigned __int64)v283, 4LL, (unsigned __int64 *)&Src);
                                if ( v276 >= 0 )
                                {
                                  memcpy_0(Src, v274[3], *((unsigned int *)v274 + 4));
                                  v276 = RtlULongLongAdd(
                                           (unsigned __int64)Src,
                                           *((unsigned int *)v274 + 4),
                                           (unsigned __int64 *)&Src);
                                  if ( v276 >= 0 )
                                  {
                                    v284 = Src;
                                    *(_DWORD *)Src = *((_DWORD *)v274 + 8);
                                    v276 = RtlULongLongAdd((unsigned __int64)v284, 4LL, (unsigned __int64 *)&Src);
                                    if ( v276 >= 0 )
                                    {
                                      memcpy_0(Src, v274[5], *((unsigned int *)v274 + 8));
                                      v276 = RtlULongLongAdd(
                                               (unsigned __int64)Src,
                                               *((unsigned int *)v274 + 8),
                                               (unsigned __int64 *)&Src);
                                      if ( v276 >= 0 )
                                      {
                                        v820 = (size_t)v282;
                                        v282 = 0LL;
                                        dwBytes_4 = v851;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v282 )
                            {
                              v285 = GetProcessHeap();
                              HeapFree(v285, 0, v282);
                            }
                          }
                          else
                          {
                            v276 = -1073741801;
                          }
                          v60 = 0LL;
                        }
                        v11 = v276 | 0x10000000;
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_392;
                        v912 = v60;
                        v884 = (int)v60;
                        v913 = v60;
                        v885 = (int)v60;
                        v862 = 8;
                        v286 = RtlUIntAdd(8u, v819, &v862);
                        v11 = v286 | 0x10000000;
                        v807 = v286 | 0x10000000;
                        if ( v286 >= 0 )
                        {
                          v288 = (v862 + 7) & 0xFFFFFFF8;
                          if ( v288 >= v862 )
                          {
                            v866 = (v862 + 7) & 0xFFFFFFF8;
                            v11 = RtlUIntAdd(v288, v287, &v866);
                            v807 = v11;
                            v289 = v867;
                            if ( v11 >= 0 )
                              v289 = v866;
                            v867 = v289;
                          }
                          else
                          {
                            v11 = -1073741675;
                            v807 = -1073741675;
                          }
                          if ( v11 < 0 )
                            goto LABEL_392;
                          if ( !lpMem || (unsigned int)Size <= 1 )
                            goto LABEL_338;
                          v290 = (unsigned int *)lpMem;
                          Src = lpMem;
                          while ( 1 )
                          {
                            v291 = *v290;
                            v11 = RtlULongLongAdd((unsigned __int64)v290, 4LL, (unsigned __int64 *)&Src);
                            v807 = v11;
                            if ( v11 < 0 )
                              break;
                            v11 = RtlULongLongAdd((unsigned __int64)Src, v291, (unsigned __int64 *)&Src);
                            v807 = v11;
                            if ( v11 < 0 )
                              break;
                            v290 = (unsigned int *)Src;
                            if ( v292 != -1 )
                            {
                              v11 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                              v807 = v11;
                              if ( v11 >= 0 )
                              {
                                v884 = v293;
                                v294 = Src;
                                if ( !v293 )
                                  v294 = 0LL;
                                v912 = v294;
                              }
                              break;
                            }
                          }
                          if ( v11 < 0 )
                            goto LABEL_392;
                          if ( (unsigned int)Size > 2 )
                          {
                            v295 = (unsigned int *)lpMem;
                            Src = lpMem;
                            while ( 1 )
                            {
                              v296 = *v295;
                              v11 = RtlULongLongAdd((unsigned __int64)v295, 4LL, (unsigned __int64 *)&Src);
                              v807 = v11;
                              if ( v11 < 0 )
                                break;
                              v11 = RtlULongLongAdd((unsigned __int64)Src, v296, (unsigned __int64 *)&Src);
                              v807 = v11;
                              if ( v11 < 0 )
                                break;
                              v295 = (unsigned int *)Src;
                              if ( (unsigned int)(v298 + 1) >= 2 )
                              {
                                v11 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                v807 = v11;
                                if ( v11 >= 0 )
                                {
                                  LODWORD(v60) = v299;
                                  v885 = v299;
                                  v300 = Src;
                                  if ( !v299 )
                                    v300 = 0LL;
                                  v913 = v300;
                                }
                                break;
                              }
                            }
                            if ( v11 < 0 )
                              goto LABEL_392;
                            dwBytes = 4;
                            v11 = RtlUIntAdd(4u, v297, &dwBytes);
                            v807 = v11;
                            if ( v11 < 0
                              || (v11 = RtlUIntAdd(dwBytes, v301, &dwBytes), v807 = v11, v11 < 0)
                              || (v11 = RtlUIntAdd(dwBytes, v302, &dwBytes), v807 = v11, v11 < 0)
                              || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v807 = v11, v11 < 0) )
                            {
                              v303 = v868;
                            }
                            else
                            {
                              v11 = RtlUIntAdd(dwBytes, (int)v60, &dwBytes);
                              v807 = v11;
                              v303 = v868;
                              if ( v11 >= 0 )
                                v303 = dwBytes;
                              v868 = v303;
                            }
                            if ( v11 < 0 )
                              goto LABEL_392;
                            if ( v303 > 0x400000 )
                            {
                              v11 = -2147418113;
LABEL_391:
                              v807 = v11;
LABEL_392:
                              v176 = v812;
                              goto LABEL_393;
                            }
                            v835 = v303;
                          }
                          else
                          {
LABEL_338:
                            v11 = -1073741811;
                            v807 = -1073741811;
                          }
                        }
                        if ( v11 < 0 )
                          goto LABEL_392;
                        v304 = v835;
                        v305 = GetProcessHeap();
                        v306 = (unsigned int *)HeapAlloc(v305, 8u, v304);
                        if ( v306 )
                        {
                          v307 = v306;
                          v843 = v306;
                          v11 = 0x10000000;
                        }
                        else
                        {
                          v11 = -805306345;
                          v307 = (unsigned int *)v843;
                        }
                        v807 = v11;
                        if ( v11 < 0 )
                          goto LABEL_392;
                        if ( !v820 || !v307 )
                        {
                          v11 = -2147024809;
                          goto LABEL_391;
                        }
                        v936[0] = v820;
                        v937 = dwBytes_4;
                        v936[1] = v307;
                        v938 = v835;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v311 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v936);
                          v11 = v311 | 0x10000000;
                          v309 = v835;
                          if ( v311 >= 0 )
                            v309 = v938;
                          v835 = v309;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v807 = LastError;
                          v11 = LastError;
                          if ( LastError > 0 )
                          {
                            v11 = (unsigned __int16)LastError | 0x80070000;
                            v807 = v11;
                          }
                          v309 = v835;
                          if ( v11 < 0 )
                          {
LABEL_389:
                            if ( v11 == -805306333 )
                            {
                              v11 = -2147024774;
                              goto LABEL_391;
                            }
                            if ( v11 < 0 )
                              goto LABEL_392;
                            pcchLength = 0LL;
                            if ( v309 < 4 )
                              goto LABEL_423;
                            v336 = *v307;
                            v337 = v307 + 1;
                            if ( v307 + 1 >= v307 )
                            {
                              if ( v309 - 4 < (unsigned int)v336 )
                                goto LABEL_423;
                              v338 = (unsigned int *)((char *)v337 + v336);
                              v847 = (_QWORD *)((char *)v337 + v336);
                              if ( (unsigned int *)((char *)v337 + v336) >= v337 && (unsigned int)v336 < 0xFFFFFFFC )
                              {
                                if ( v309 - ((_DWORD)v336 + 4) < 4 )
                                  goto LABEL_423;
                                v339 = *v338;
                                v340 = v338 + 1;
                                if ( v338 + 1 >= v338 )
                                {
                                  v341 = v336 + 8;
                                  if ( (int)v336 + 8 >= (unsigned int)(v336 + 4) )
                                  {
                                    if ( v309 - v341 < (unsigned int)v339 )
                                      goto LABEL_423;
                                    v342 = (unsigned int *)((char *)v340 + v339);
                                    if ( (unsigned int *)((char *)v340 + v339) >= v340 )
                                    {
                                      v343 = v341 + v339;
                                      if ( v341 + (unsigned int)v339 >= v341 )
                                      {
                                        if ( v309 - v343 < 4 )
                                          goto LABEL_423;
                                        v344 = *v342;
                                        Src = v342 + 1;
                                        if ( v342 + 1 >= v342 )
                                        {
                                          v345 = v343 + 4;
                                          if ( v343 + 4 >= v343 )
                                          {
                                            if ( v309 - v345 < (unsigned int)v344 )
                                              goto LABEL_423;
                                            if ( v345 + (unsigned int)v344 >= v345 )
                                            {
                                              if ( v309 == v345 + (_DWORD)v344
                                                && (unsigned int)(v344 + v339 + v336) + 12LL == v309 )
                                              {
                                                v346 = GetProcessHeap();
                                                v347 = HeapAlloc(v346, 8u, 0x30uLL);
                                                if ( !v347 )
                                                {
                                                  v335 = -1073741801;
LABEL_465:
                                                  v363 = 0LL;
                                                  if ( v335 < 0 )
                                                    v363 = (_QWORD *)pcchLength;
                                                  v176 = (_QWORD *)pcchLength;
                                                  if ( v335 < 0 )
                                                    v176 = 0LL;
                                                  v812 = v176;
                                                  if ( v363 )
                                                  {
                                                    v364 = (void *)v363[1];
                                                    if ( v364 )
                                                    {
                                                      v365 = GetProcessHeap();
                                                      HeapFree(v365, 0, v364);
                                                      v363[1] = 0LL;
                                                    }
                                                    v366 = (void *)v363[3];
                                                    if ( v366 )
                                                    {
                                                      v367 = GetProcessHeap();
                                                      HeapFree(v367, 0, v366);
                                                      v363[3] = 0LL;
                                                    }
                                                    v368 = (void *)v363[5];
                                                    if ( v368 )
                                                    {
                                                      v369 = GetProcessHeap();
                                                      HeapFree(v369, 0, v368);
                                                      v363[5] = 0LL;
                                                    }
                                                    v370 = GetProcessHeap();
                                                    HeapFree(v370, 0, v363);
                                                    v812 = v176;
                                                  }
LABEL_479:
                                                  v11 = v335 | 0x10000000;
                                                  v807 = v11;
                                                  if ( v11 >= 0 )
                                                  {
                                                    v864 = 0LL;
                                                    v371 = 0;
                                                    v847 = 0LL;
                                                    if ( v176 )
                                                    {
                                                      pcchLength = v176[1];
                                                      if ( pcchLength )
                                                      {
                                                        v372 = *(_DWORD *)v176;
                                                        if ( *(_DWORD *)v176 )
                                                        {
                                                          v819 = 0;
                                                          v373 = v372 - 8LL;
                                                          v954 = v373;
                                                          v374 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v373);
                                                          v376 = v374;
                                                          v825 = v374;
                                                          v377 = 0;
                                                          if ( v374 )
                                                          {
                                                            LOBYTE(v375) = 0;
                                                            v816[0] = 0;
                                                            Src = (void *)0x7F1137FAB69605ELL;
                                                            v378 = (unsigned __int8 *)pcchLength;
                                                            v379 = v374;
                                                            v380 = v373 & 7;
                                                            v381 = 0;
                                                            if ( (v373 & 7) != 0 )
                                                            {
                                                              v821 = 0;
                                                              v809 = 0;
                                                              v382 = 56;
                                                              do
                                                              {
                                                                v383 = *v378++;
                                                                if ( v377 >= 4 )
                                                                {
                                                                  v381 |= v383 << v382;
                                                                  v384 = v809;
                                                                }
                                                                else
                                                                {
                                                                  v384 = (v383 << (v382 - 32)) | v809;
                                                                  v809 = v384;
                                                                }
                                                                ++v377;
                                                                v382 -= 8;
                                                              }
                                                              while ( v377 < (int)v380 );
                                                              v821 = v381;
                                                              v379 = v376;
                                                              v377 = v384 ^ 0x92F65A5;
                                                              v385 = v381 ^ 0x699A899C;
                                                              v386 = v384 ^ 0x92F65A5;
                                                              v387 = v385;
                                                              dwBytes_4 = 0;
                                                              if ( (v373 & 7) != 0 )
                                                              {
                                                                v388 = dwBytes_4;
                                                                do
                                                                {
                                                                  v832 = v379 + 1;
                                                                  if ( v388 >= 4 )
                                                                  {
                                                                    v387 = __ROL4__(v387, 8);
                                                                    v389 = v387;
                                                                  }
                                                                  else
                                                                  {
                                                                    v386 = __ROL4__(v386, 8);
                                                                    v389 = v386;
                                                                  }
                                                                  *v379 = v389;
                                                                  ++v388;
                                                                  v379 = v832;
                                                                }
                                                                while ( v388 < (int)v380 );
                                                              }
                                                              if ( v380 <= 4 )
                                                              {
                                                                v381 = 0;
                                                                if ( v380 < 4 )
                                                                  v377 = (unsigned int)v377 >> (8 * (4 - v380)) << (8 * (4 - v380));
                                                              }
                                                              else
                                                              {
                                                                v381 = v385 >> (8 * (8 - v380)) << (8 * (8 - v380));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v809 = 0;
                                                              v821 = -1;
                                                            }
                                                            v832 = (void *)(v373 >> 3);
                                                            if ( v373 >> 3 )
                                                            {
                                                              v390 = HIDWORD(Src);
                                                              LODWORD(v824) = WORD2(Src);
                                                              dwBytes_4 = WORD1(Src);
                                                              dwBytes = 24670;
                                                              v391 = v379 + 7;
                                                              v392 = v378 + 2;
                                                              v393 = (char *)v832;
                                                              v394 = v821;
                                                              LODWORD(v375) = v809;
                                                              do
                                                              {
                                                                v395 = v392[1] | ((*v392 | ((*(v392 - 1) | (*(v392 - 2) << 8)) << 8)) << 8);
                                                                v396 = v392[5] | ((v392[4] | ((v392[3] | (v392[2] << 8)) << 8)) << 8);
                                                                v397 = v395 ^ v377;
                                                                v832 = v392 + 8;
                                                                v398 = v390 ^ v397 ^ v396 ^ v381 ^ 0xAB69605E;
                                                                v399 = (__ROL4__(v398, 10)
                                                                      + (_DWORD)v824 * __ROL4__(v398 + 1419157410, 5)) ^ v397;
                                                                v400 = (WORD1(Src) * __ROR4__(v399 + v390, 9)
                                                                      - __ROL4__(v399, 2)) ^ v398;
                                                                v401 = (dwBytes * (v400 - (_DWORD)v824) - (v400 >> 13)) ^ v399;
                                                                v402 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v401, 6)
                                                                      - __ROL4__(v401, 2)) ^ v400;
                                                                v403 = (v390 - (v402 ^ 0xAB69605E)) ^ v401;
                                                                v404 = (dwBytes_4 * ((unsigned int)v824 ^ v403)) ^ __ROR4__(v403, 6) ^ v402;
                                                                v405 = (__ROL4__(v404, 2)
                                                                      + dwBytes * __ROR4__(v404 + v390, 15)) ^ v403;
                                                                v406 = (HIWORD(Src) * __ROR4__(v405 + 1419157410, 14)
                                                                      - __ROL4__(v405, 8)) ^ v404;
                                                                v407 = __ROR4__(v406, 10) ^ ((_DWORD)v824
                                                                                           * __ROR4__(
                                                                                               v406 ^ 0xAB69605E,
                                                                                               12)) ^ v405;
                                                                v408 = (v407 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v407)) ^ v406;
                                                                v409 = (HIWORD(Src) * (dwBytes + __ROR4__(~v408, 5))) ^ v407;
                                                                v410 = v408 ^ (v409 - HIWORD(Src)) ^ 0xAB69605E;
                                                                v411 = ((v410 >> 2)
                                                                      + (_DWORD)v824 * __ROL4__(HIWORD(Src) ^ v410, 2)) ^ v409;
                                                                v412 = (__ROL4__(v411, 7)
                                                                      + WORD1(Src) * __ROR4__(v411 - v390, 6)) ^ v410;
                                                                v413 = (dwBytes * ((unsigned int)v824 ^ v412)
                                                                      + __ROR4__(v412, 9)) ^ v411;
                                                                v414 = (__ROL4__(v413, 7)
                                                                      + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v413, 5)) ^ v412;
                                                                v415 = v390 ^ v414 ^ v413 ^ 0xAB69605E;
                                                                v416 = ((_DWORD)v824 * (__ROR4__(v415, 3) - WORD1(Src))) ^ v414;
                                                                v417 = (dwBytes * __ROR4__(v416 - v390, 1)
                                                                      - __ROR4__(v416, 6)) ^ v415;
                                                                v418 = (__ROL4__(v417, 14)
                                                                      + HIWORD(Src) * __ROL4__(v417 - 1419157410, 3)) ^ v416;
                                                                v419 = ((_DWORD)v824 * __ROL4__(v418 - 1419157410, 15)
                                                                      - __ROR4__(v418, 14)) ^ v417;
                                                                v420 = (v419 >> 3) ^ (WORD1(Src) * (dwBytes ^ v419)) ^ v418;
                                                                v421 = (unsigned int)v375 ^ __ROL4__(v420, 2) ^ (dwBytes * __ROL4__(v390 ^ v420, 4)) ^ v419;
                                                                v422 = v394 ^ v420;
                                                                *(v391 - 4) = v421;
                                                                v423 = __ROR4__(v421, 8);
                                                                *v391 = v422;
                                                                v424 = __ROR4__(v422, 8);
                                                                *(v391 - 5) = v423;
                                                                v425 = __ROR4__(v423, 8);
                                                                *(v391 - 1) = v424;
                                                                v426 = __ROR4__(v424, 8);
                                                                *(v391 - 6) = v425;
                                                                v427 = __ROR4__(v425, 8);
                                                                *(v391 - 2) = v426;
                                                                v428 = __ROR4__(v426, 8);
                                                                *(v391 - 7) = v427;
                                                                *(v391 - 3) = v428;
                                                                v377 = __ROR4__(v427, 8);
                                                                v381 = __ROR4__(v428, 8);
                                                                v375 = (void *)v395;
                                                                v394 = v396;
                                                                v391 += 8;
                                                                --v393;
                                                                v392 = (unsigned __int8 *)v832;
                                                              }
                                                              while ( v393 );
                                                              LOBYTE(v375) = v816[0];
                                                              v371 = (unsigned int)v847;
                                                              v373 = v954;
                                                              v376 = (DirectUI *)v825;
                                                            }
                                                            for ( i = 0LL; i < v373; ++i )
                                                              LOBYTE(v375) = *((_BYTE *)v376 + i) ^ (unsigned __int8)v375;
                                                            if ( (unsigned __int8)v375 == *(_QWORD *)(v373 + pcchLength) )
                                                            {
                                                              v431 = v376;
                                                              v864 = v376;
                                                              v376 = 0LL;
                                                              v371 = v373;
                                                              v430 = v819;
                                                            }
                                                            else
                                                            {
                                                              v430 = -1073425151;
                                                              v431 = v864;
                                                            }
                                                            if ( v376 )
                                                            {
                                                              DirectUI::HFree(v376, v375);
                                                              v431 = v864;
                                                            }
                                                            if ( v430 >= 0 )
                                                            {
                                                              v833 = v431;
                                                              v431 = 0LL;
                                                              v864 = 0LL;
                                                              v857 = v371;
                                                              v11 = 0x10000000;
                                                              goto LABEL_517;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v431 = v864;
                                                          }
                                                          v11 = -805306367;
                                                          v371 = v857;
LABEL_517:
                                                          v807 = v11;
                                                          if ( v431 )
                                                          {
                                                            v432 = GetProcessHeap();
                                                            HeapFree(v432, 0, v431);
                                                            v864 = 0LL;
                                                            v371 = v857;
                                                          }
                                                          if ( v11 < 0 )
                                                            goto LABEL_392;
                                                          dwBytes = 0;
                                                          Src = v833;
                                                          if ( v371 >= 4 )
                                                          {
                                                            v821 = *(_DWORD *)v833;
                                                            v433 = RtlULongLongAdd(
                                                                     (unsigned __int64)v833,
                                                                     4LL,
                                                                     (unsigned __int64 *)&Src);
                                                            if ( v433 < 0 )
                                                              goto LABEL_554;
                                                            v433 = RtlUIntAdd(0, 4, &dwBytes);
                                                            if ( v433 < 0 )
                                                              goto LABEL_554;
                                                            if ( v371 - dwBytes >= 4 )
                                                            {
                                                              v433 = RtlULongLongAdd(
                                                                       (unsigned __int64)Src,
                                                                       4LL,
                                                                       (unsigned __int64 *)&Src);
                                                              if ( v433 < 0 )
                                                                goto LABEL_554;
                                                              v433 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                                                              if ( v433 < 0 )
                                                                goto LABEL_554;
                                                              if ( v371 - dwBytes >= v434 )
                                                              {
                                                                v433 = RtlUIntAdd(dwBytes, v434, &dwBytes);
                                                                if ( v433 < 0 )
                                                                  goto LABEL_554;
                                                                v438 = (unsigned int)v436;
                                                                v439 = Src;
                                                                if ( (unsigned __int64)v371 + v435 >= (unsigned __int64)Src + v436
                                                                  && v435 + v371 - v436 - (unsigned __int64)Src < 8 )
                                                                {
                                                                  v440 = v437;
                                                                  v433 = (int)v437;
                                                                  LODWORD(v824) = (_DWORD)v437;
                                                                  if ( !Src )
                                                                    goto LABEL_543;
                                                                  v433 = RtlULongLongAdd(
                                                                           (unsigned __int64)Src,
                                                                           (unsigned int)v436,
                                                                           (unsigned __int64 *)&v825);
                                                                  if ( v433 < 0 )
                                                                    goto LABEL_551;
                                                                  v442 = v825;
                                                                  if ( v439 < v825 )
                                                                  {
                                                                    while ( 1 )
                                                                    {
                                                                      v433 = RtlULongLongAdd(
                                                                               (unsigned __int64)v441,
                                                                               4LL,
                                                                               (unsigned __int64 *)&v825);
                                                                      if ( v433 < 0 )
                                                                        goto LABEL_554;
                                                                      if ( (unsigned __int64)v825 > v444 )
                                                                        goto LABEL_546;
                                                                      v445 = RtlUIntAdd(
                                                                               4u,
                                                                               *v443,
                                                                               (unsigned int *)&dwBytes_4);
                                                                      v433 = v445;
                                                                      if ( v445 >= 0 )
                                                                        v447 = dwBytes_4;
                                                                      v886 = v447;
                                                                      if ( v445 < 0 )
                                                                        goto LABEL_554;
                                                                      v433 = RtlULongLongAdd(
                                                                               v446,
                                                                               v447,
                                                                               (unsigned __int64 *)&v832);
                                                                      if ( v433 < 0 )
                                                                        goto LABEL_554;
                                                                      v441 = v832;
                                                                      if ( v832 > v442 )
                                                                        goto LABEL_546;
                                                                      LODWORD(v824) = (_DWORD)v824 + 1;
                                                                      if ( v832 >= v442 )
                                                                      {
                                                                        LODWORD(v436) = v438;
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v441 == v442 )
                                                                  {
LABEL_543:
                                                                    if ( (_DWORD)v436 )
                                                                    {
                                                                      v448 = GetProcessHeap();
                                                                      v440 = HeapAlloc(v448, 8u, v438);
                                                                      if ( !v440 )
                                                                      {
                                                                        v433 = -1073741801;
                                                                        goto LABEL_551;
                                                                      }
                                                                      v433 = 0;
                                                                    }
                                                                    if ( v439 )
                                                                      memcpy_0(v440, v439, v438);
                                                                    v844[1] = v440;
                                                                    LODWORD(v844[0]) = (_DWORD)v824;
LABEL_551:
                                                                    if ( v433 < 0 || v821 == LODWORD(v844[0]) )
                                                                      goto LABEL_554;
                                                                    goto LABEL_553;
                                                                  }
LABEL_546:
                                                                  v433 = -1073741811;
LABEL_554:
                                                                  v11 = v433 | 0x10000000;
                                                                  goto LABEL_391;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_553:
                                                          v433 = -1073741762;
                                                          goto LABEL_554;
                                                        }
                                                      }
                                                    }
                                                    v11 = -805306355;
                                                    v807 = -805306355;
                                                  }
LABEL_393:
                                                  v312 = v813;
                                                  if ( v813 )
                                                  {
                                                    v313 = GetProcessHeap();
                                                    HeapFree(v313, 0, v312);
                                                  }
                                                  v314 = v877;
                                                  if ( v877 )
                                                  {
                                                    v315 = (void *)*((_QWORD *)v877 + 1);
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
                                                    v319 = (void *)v314[5];
                                                    if ( v319 )
                                                    {
                                                      v320 = GetProcessHeap();
                                                      HeapFree(v320, 0, v319);
                                                      v314[5] = 0LL;
                                                    }
                                                    v321 = GetProcessHeap();
                                                    HeapFree(v321, 0, v314);
                                                    v877 = 0LL;
                                                  }
                                                  v322 = (void *)v820;
                                                  if ( v820 )
                                                  {
                                                    v323 = GetProcessHeap();
                                                    HeapFree(v323, 0, v322);
                                                  }
                                                  v324 = v843;
                                                  if ( v843 )
                                                  {
                                                    v325 = GetProcessHeap();
                                                    HeapFree(v325, 0, v324);
                                                  }
                                                  if ( v176 )
                                                  {
                                                    v326 = (void *)v176[1];
                                                    if ( v326 )
                                                    {
                                                      v327 = GetProcessHeap();
                                                      HeapFree(v327, 0, v326);
                                                      v176[1] = 0LL;
                                                    }
                                                    v328 = (void *)v176[3];
                                                    if ( v328 )
                                                    {
                                                      v329 = GetProcessHeap();
                                                      HeapFree(v329, 0, v328);
                                                      v176[3] = 0LL;
                                                    }
                                                    v330 = (void *)v176[5];
                                                    if ( v330 )
                                                    {
                                                      v331 = GetProcessHeap();
                                                      HeapFree(v331, 0, v330);
                                                      v176[5] = 0LL;
                                                    }
                                                    v332 = GetProcessHeap();
                                                    HeapFree(v332, 0, v176);
                                                  }
                                                  v333 = v833;
                                                  if ( v833 )
                                                  {
                                                    v334 = GetProcessHeap();
                                                    HeapFree(v334, 0, v333);
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  if ( !LODWORD(v844[0]) )
                                                  {
LABEL_419:
                                                    v11 = -1073425151;
LABEL_420:
                                                    v807 = v11;
                                                    goto LABEL_163;
                                                  }
                                                  v449 = 4LL;
                                                  if ( v844[1] )
                                                  {
                                                    pcchLength = (size_t)v844[1];
                                                    v11 = RtlULongLongAdd((unsigned __int64)v844[1], 4LL, &pcchLength);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                    {
                                                      v450 = v887;
                                                      v451 = v916;
                                                    }
                                                    else
                                                    {
                                                      v887 = v450;
                                                      v451 = (int *)pcchLength;
                                                      if ( !v450 )
                                                        v451 = 0LL;
                                                      v916 = v451;
                                                    }
                                                    if ( v11 < 0 )
                                                      goto LABEL_163;
                                                    if ( v450 != (_DWORD)v449 )
                                                      goto LABEL_564;
                                                    v848 = *v451;
                                                  }
                                                  else
                                                  {
                                                    v11 = -1073741811;
                                                    v807 = -1073741811;
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  v11 = v848;
                                                  if ( v848 == -805306333 )
                                                    v11 = -2147024774;
                                                  v807 = v11;
                                                  v848 = v11;
                                                  if ( v11 != -2147024774 && v11 < 0 )
                                                    goto LABEL_163;
                                                  if ( LODWORD(v844[0]) != 6 )
                                                    goto LABEL_419;
                                                  if ( v844[1] )
                                                  {
                                                    v452 = v844[1];
                                                    v813 = v844[1];
                                                    do
                                                    {
                                                      v11 = RtlULongLongAdd(
                                                              (unsigned __int64)v452,
                                                              v449,
                                                              (unsigned __int64 *)&v813);
                                                      v807 = v11;
                                                      if ( v11 < 0 )
                                                        goto LABEL_582;
                                                      v11 = RtlULongLongAdd(
                                                              (unsigned __int64)v813,
                                                              v453,
                                                              (unsigned __int64 *)&v813);
                                                      v807 = v11;
                                                      if ( v11 < 0 )
                                                        goto LABEL_582;
                                                      v452 = v813;
                                                    }
                                                    while ( v454 == -1 );
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v813,
                                                            v449,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                    {
LABEL_582:
                                                      v455 = v881;
                                                      v456 = v917;
                                                      goto LABEL_583;
                                                    }
                                                    v881 = v455;
                                                    v456 = v813;
                                                    if ( !v455 )
                                                      v456 = 0LL;
                                                    v917 = v456;
LABEL_583:
                                                    if ( v11 < 0 )
                                                      goto LABEL_163;
                                                    if ( v455 != 8 )
                                                      goto LABEL_564;
                                                    v922 = *v456;
                                                  }
                                                  else
                                                  {
                                                    v11 = -1073741811;
                                                    v807 = -1073741811;
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  if ( v844[1] )
                                                  {
                                                    v457 = v844[1];
                                                    v813 = v844[1];
                                                    do
                                                    {
                                                      v11 = RtlULongLongAdd(
                                                              (unsigned __int64)v457,
                                                              v449,
                                                              (unsigned __int64 *)&v813);
                                                      v807 = v11;
                                                      if ( v11 < 0 )
                                                        goto LABEL_597;
                                                      v11 = RtlULongLongAdd(
                                                              (unsigned __int64)v813,
                                                              v458,
                                                              (unsigned __int64 *)&v813);
                                                      v807 = v11;
                                                      if ( v11 < 0 )
                                                        goto LABEL_597;
                                                      v457 = v813;
                                                    }
                                                    while ( (unsigned int)(v459 + 1) < 2 );
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v813,
                                                            v449,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                    {
LABEL_597:
                                                      v460 = v888;
                                                      v461 = v918;
                                                      goto LABEL_598;
                                                    }
                                                    v888 = v460;
                                                    v461 = v813;
                                                    if ( !v460 )
                                                      v461 = 0LL;
                                                    v918 = v461;
LABEL_598:
                                                    if ( v11 < 0 )
                                                      goto LABEL_163;
                                                    if ( v460 != (_DWORD)v449 )
                                                      goto LABEL_564;
                                                    v896 = *v461;
                                                  }
                                                  else
                                                  {
                                                    v11 = -1073741811;
                                                    v807 = -1073741811;
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  if ( !v844[1] )
                                                  {
                                                    v11 = -1073741811;
                                                    goto LABEL_420;
                                                  }
                                                  v462 = v844[1];
                                                  v813 = v844[1];
                                                  while ( 1 )
                                                  {
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v462,
                                                            v449,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      break;
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v813,
                                                            v463,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      break;
                                                    v462 = v813;
                                                    if ( (unsigned int)(v464 + 1) >= 3 )
                                                    {
                                                      v11 = RtlULongLongAdd(
                                                              (unsigned __int64)v813,
                                                              v449,
                                                              (unsigned __int64 *)&v813);
                                                      v807 = v11;
                                                      if ( v11 >= 0 )
                                                      {
                                                        v889 = v465;
                                                        v466 = v813;
                                                        if ( !v465 )
                                                          v466 = 0LL;
                                                        v919 = v466;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  v467 = (unsigned int *)v844[1];
                                                  v813 = v844[1];
                                                  do
                                                  {
                                                    v468 = *v467;
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v467,
                                                            4LL,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      goto LABEL_621;
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v813,
                                                            v468,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      goto LABEL_621;
                                                    v467 = (unsigned int *)v813;
                                                  }
                                                  while ( (unsigned int)(v469 + 1) < 4 );
                                                  v11 = RtlULongLongAdd(
                                                          (unsigned __int64)v813,
                                                          4LL,
                                                          (unsigned __int64 *)&v813);
                                                  v807 = v11;
                                                  if ( v11 < 0 )
                                                  {
LABEL_621:
                                                    v470 = v892;
                                                    v471 = v920;
                                                    goto LABEL_622;
                                                  }
                                                  v892 = v470;
                                                  v471 = (unsigned int *)v813;
                                                  if ( !v470 )
                                                    v471 = 0LL;
                                                  v920 = v471;
LABEL_622:
                                                  if ( v11 < 0 )
                                                  {
                                                    v472 = v894;
                                                  }
                                                  else
                                                  {
                                                    if ( v470 != 4 )
                                                      goto LABEL_564;
                                                    v472 = *v471;
                                                    v894 = *v471;
                                                  }
                                                  if ( v11 < 0 )
                                                    goto LABEL_163;
                                                  v473 = (unsigned int *)v844[1];
                                                  v813 = v844[1];
                                                  do
                                                  {
                                                    v474 = *v473;
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v473,
                                                            4LL,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      goto LABEL_635;
                                                    v11 = RtlULongLongAdd(
                                                            (unsigned __int64)v813,
                                                            v474,
                                                            (unsigned __int64 *)&v813);
                                                    v807 = v11;
                                                    if ( v11 < 0 )
                                                      goto LABEL_635;
                                                    v473 = (unsigned int *)v813;
                                                  }
                                                  while ( (unsigned int)(v477 + 1) < 5 );
                                                  v11 = RtlULongLongAdd(
                                                          (unsigned __int64)v813,
                                                          4LL,
                                                          (unsigned __int64 *)&v813);
                                                  v807 = v11;
                                                  if ( v11 < 0 )
                                                  {
LABEL_635:
                                                    v478 = v895;
                                                    v479 = v921;
                                                    goto LABEL_636;
                                                  }
                                                  v895 = v478;
                                                  v479 = v813;
                                                  if ( !v478 )
                                                    v479 = 0LL;
                                                  v921 = v479;
LABEL_636:
                                                  if ( v11 < 0 )
                                                  {
                                                    v480 = v869;
LABEL_640:
                                                    if ( v11 < 0 )
                                                      goto LABEL_163;
                                                    if ( v902 == v922 )
                                                    {
                                                      v872 = v472;
                                                      v861 = v480;
                                                      v870 = v896;
                                                      if ( v472 > 4 || v475 > 4 )
                                                      {
                                                        v11 = -2147024774;
                                                      }
                                                      else
                                                      {
                                                        memcpy_0(v904, v476, v475);
                                                        if ( v848 )
                                                          v11 = v848;
                                                      }
                                                      goto LABEL_420;
                                                    }
                                                    goto LABEL_419;
                                                  }
                                                  if ( v478 == 4 )
                                                  {
                                                    v480 = *v479;
                                                    v869 = *v479;
                                                    goto LABEL_640;
                                                  }
LABEL_564:
                                                  v11 = -1073741789;
                                                  goto LABEL_420;
                                                }
                                                if ( v843 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v347 = 0;
                                                  v347[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v347 = v336;
                                                  v348 = GetProcessHeap();
                                                  v349 = HeapAlloc(v348, 8u, v336);
                                                  if ( !v349 )
                                                  {
LABEL_445:
                                                    v335 = -1073741801;
                                                    goto LABEL_457;
                                                  }
                                                  v347[1] = v349;
                                                  memcpy_0(v349, (char *)v843 + 4, v336);
                                                }
                                                v350 = (char *)v847 + 4;
                                                if ( v847 == (_QWORD *)-4LL )
                                                {
                                                  *((_DWORD *)v347 + 4) = 0;
                                                  v347[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v347 + 4) = v339;
                                                  v351 = GetProcessHeap();
                                                  v352 = HeapAlloc(v351, 8u, v339);
                                                  if ( !v352 )
                                                    goto LABEL_445;
                                                  v347[3] = v352;
                                                  memcpy_0(v352, v350, v339);
                                                }
                                                v353 = Src;
                                                if ( Src )
                                                {
                                                  *((_DWORD *)v347 + 8) = v344;
                                                  v354 = GetProcessHeap();
                                                  v355 = HeapAlloc(v354, 8u, v344);
                                                  if ( !v355 )
                                                    goto LABEL_445;
                                                  v347[5] = v355;
                                                  memcpy_0(v355, v353, v344);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v347 + 8) = 0;
                                                  v347[5] = 0LL;
                                                }
                                                pcchLength = (size_t)v347;
                                                v347 = 0LL;
                                                v335 = 0;
LABEL_457:
                                                if ( v347 )
                                                {
                                                  v356 = (void *)v347[1];
                                                  if ( v356 )
                                                  {
                                                    v357 = GetProcessHeap();
                                                    HeapFree(v357, 0, v356);
                                                    v347[1] = 0LL;
                                                  }
                                                  v358 = (void *)v347[3];
                                                  if ( v358 )
                                                  {
                                                    v359 = GetProcessHeap();
                                                    HeapFree(v359, 0, v358);
                                                    v347[3] = 0LL;
                                                  }
                                                  v360 = (void *)v347[5];
                                                  if ( v360 )
                                                  {
                                                    v361 = GetProcessHeap();
                                                    HeapFree(v361, 0, v360);
                                                    v347[5] = 0LL;
                                                  }
                                                  v362 = GetProcessHeap();
                                                  HeapFree(v362, 0, v347);
                                                }
                                                goto LABEL_465;
                                              }
LABEL_423:
                                              v335 = -1073741762;
LABEL_478:
                                              v176 = v812;
                                              goto LABEL_479;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v335 = -1073741675;
                            goto LABEL_478;
                          }
                          v11 = -2147467259;
                        }
                        v807 = v11;
                        goto LABEL_389;
                      }
LABEL_163:
                      v17 = v815;
LABEL_164:
                      Size = 0LL;
                      v110 = lpMem;
                      if ( lpMem )
                      {
                        v111 = GetProcessHeap();
                        HeapFree(v111, 0, v110);
                        lpMem = 0LL;
                      }
                      v844[0] = 0LL;
                      v112 = v844[1];
                      if ( v844[1] )
                      {
                        v113 = GetProcessHeap();
                        HeapFree(v113, 0, v112);
                        v844[1] = 0LL;
                      }
                      if ( v17 )
                      {
                        v114 = GetProcessHeap();
                        HeapFree(v114, 0, v17);
                      }
                      v115 = (void *)v839;
                      if ( v839 )
                      {
                        v116 = GetProcessHeap();
                        HeapFree(v116, 0, v115);
                      }
                      v117 = 0LL;
                      if ( v11 < 0 )
                      {
                        v1 = v903;
                        goto LABEL_1028;
                      }
                      if ( !v861 )
                      {
LABEL_658:
                        v905 = v872;
                        v487 = v870;
                        v822 = 0LL;
                        v893 = (int *)v904;
                        v1 = v903;
                        goto LABEL_1029;
                      }
                      v118 = 0LL;
                      v828 = 0LL;
                      *(_OWORD *)v878 = 0LL;
                      v923 = &unk_1806D5960;
                      v119 = GetProcessHeap();
                      v120 = HeapAlloc(v119, 8u, 0xA0uLL);
                      v121 = v120;
                      if ( !v120 )
                      {
LABEL_650:
                        v827 = 0LL;
                        v481 = v828;
                        if ( v828 )
                        {
                          v482 = GetProcessHeap();
                          HeapFree(v482, 0, v481);
                          v828 = 0LL;
                        }
                        v878[0] = 0LL;
                        v483 = v878[1];
                        if ( v878[1] )
                        {
                          v484 = GetProcessHeap();
                          HeapFree(v484, 0, v483);
                          v878[1] = 0LL;
                        }
                        if ( v118 )
                        {
                          v485 = GetProcessHeap();
                          HeapFree(v485, 0, v118);
                        }
                        if ( v117 )
                        {
                          v486 = GetProcessHeap();
                          HeapFree(v486, 0, v117);
                        }
                        goto LABEL_658;
                      }
                      v122 = v923;
                      *v120 = *v923;
                      v120[1] = v122[1];
                      v120[2] = v122[2];
                      v120[3] = v122[3];
                      v120[4] = v122[4];
                      v120[5] = v122[5];
                      v120[6] = v122[6];
                      v120[7] = v122[7];
                      v120[8] = v122[8];
                      v120[9] = v122[9];
                      v812 = v120;
                      v924 = &unk_1806D58B8;
                      v123 = GetProcessHeap();
                      v124 = HeapAlloc(v123, 8u, 8uLL);
                      v125 = v124;
                      if ( !v124 )
                        goto LABEL_649;
                      *v124 = *v924;
                      v117 = v124;
                      v954 = (unsigned __int64)v124;
                      v925 = __rdtsc();
                      dwBytes = 0;
                      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4) < 0
                        || (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0
                        || (int)RtlUIntAdd(v126, 160, (unsigned int *)&dwBytes_4) < 0
                        || (v127 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v130 | v127) < 0)
                        || (int)RtlUIntAdd(v128, v129 + 8, (unsigned int *)&dwBytes_4) < 0
                        || (v131 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v134 | v131) < 0)
                        || (int)RtlUIntAdd(v132, v133 + 8, (unsigned int *)&dwBytes_4) < 0
                        || (v910 = dwBytes_4, v135 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v136 | v135) < 0) )
                      {
LABEL_649:
                        v118 = v121;
                        goto LABEL_650;
                      }
                      HIDWORD(v827) = dwBytes;
                      v137 = dwBytes;
                      v138 = GetProcessHeap();
                      v139 = HeapAlloc(v138, 8u, v137);
                      if ( v139 )
                      {
                        v828 = v139;
                        LODWORD(v827) = 0;
                        v897 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v139, 4LL, (unsigned __int64 *)&v826) >= 0
                          && v140 + 2 <= (unsigned int *)((char *)v140 + HIDWORD(v827)) )
                        {
                          *v140 = v141;
                          *(_DWORD *)v826 = v897;
                          v142 = v827 + 1;
                          LODWORD(v827) = v827 + 1;
                          if ( v828 )
                          {
                            v488 = (int *)v828;
                            v833 = v828;
                            if ( v142 )
                            {
                              while ( (int)RtlUIntAdd(4u, *v488, (unsigned int *)&dwBytes_4) >= 0 )
                              {
                                v898 = dwBytes_4;
                                if ( (int)RtlULongLongAdd(v489, (unsigned int)dwBytes_4, (unsigned __int64 *)&v833) < 0 )
                                  goto LABEL_648;
                                v488 = (int *)v833;
                                if ( v490 + 1 >= v491 )
                                  goto LABEL_663;
                              }
                              goto LABEL_680;
                            }
LABEL_663:
                            v492 = RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v826);
                            v144 = 0LL;
                            if ( v492 >= 0 && v493 + 41 <= (_DWORD *)((char *)v828 + HIDWORD(v827)) )
                            {
                              *v493 = 160;
                              v494 = v826;
                              *(_OWORD *)v826 = *v121;
                              v494[1] = v121[1];
                              v494[2] = v121[2];
                              v494[3] = v121[3];
                              v494[4] = v121[4];
                              v494[5] = v121[5];
                              v494[6] = v121[6];
                              v495 = v143 + 124;
                              *(_OWORD *)((char *)v494 + v495 - 16) = v121[7];
                              *(_OWORD *)((char *)v494 + v495) = *(_OWORD *)((char *)v121 + v495);
                              *(_OWORD *)((char *)v494 + v495 + 16) = *(_OWORD *)((char *)v121 + v495 + 16);
                              v145 = v827 + 1;
                              LODWORD(v827) = v827 + 1;
                              goto LABEL_666;
                            }
                          }
                          else
                          {
                            if ( (int)RtlUIntAdd(v141, 160, (unsigned int *)&dwBytes_4) < 0 )
                              goto LABEL_680;
                            v898 = dwBytes_4;
                            if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) >= 0 )
                            {
                              v145 = v827 + 1;
                              LODWORD(v827) = v827 + 1;
LABEL_666:
                              if ( v828 == v144 )
                              {
                                if ( (int)RtlUIntAdd(v143, 8, (unsigned int *)&dwBytes_4) < 0 )
                                  goto LABEL_680;
                                v899 = dwBytes_4;
                                if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) < 0 )
                                  goto LABEL_680;
                                v498 = v827 + 1;
                                LODWORD(v827) = v827 + 1;
LABEL_677:
                                v926 = v925;
                                if ( v828 == v497 )
                                {
                                  if ( (int)RtlUIntAdd(v496, 8, (unsigned int *)&dwBytes_4) < 0 )
                                    goto LABEL_680;
                                  v900 = dwBytes_4;
                                  if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) < 0 )
                                    goto LABEL_680;
                                }
                                else
                                {
                                  v506 = (int *)v828;
                                  v833 = v828;
                                  if ( v498 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v506, (unsigned int *)&dwBytes_4) >= 0 )
                                    {
                                      v900 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(
                                                  v507,
                                                  (unsigned int)dwBytes_4,
                                                  (unsigned __int64 *)&v833) < 0 )
                                        break;
                                      v506 = (int *)v833;
                                      if ( v509 + 1 >= v508 )
                                        goto LABEL_686;
                                    }
                                    goto LABEL_680;
                                  }
LABEL_686:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v506, 4LL, (unsigned __int64 *)&v826) < 0
                                    || v510 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
                                  {
                                    goto LABEL_680;
                                  }
                                  *v510 = 8;
                                  *(_QWORD *)v826 = v926;
                                  v505 = 4;
                                }
                                LODWORD(v827) = v827 + 1;
                                if ( (int)RtlUIntAdd(v505, v505, (unsigned int *)&dwBytes_4) >= 0
                                  && (int)RtlUIntAdd(v511, 8, (unsigned int *)&v819) >= 0 )
                                {
                                  v931 = v819;
                                  if ( (int)RtlUIntAdd(v512, v819, (unsigned int *)&dwBytes_4) >= 0 )
                                  {
                                    LODWORD(v815) = dwBytes_4;
                                    v813 = v513;
                                    dwBytes = (unsigned int)v513;
                                    v876 = v513;
                                    v833 = v513;
                                    dwBytes_4 = (int)v513;
                                    v820 = (size_t)v513;
                                    v834 = (unsigned int)v513;
                                    v514 = (SIZE_T *)v513;
                                    v843 = v513;
                                    pcchLength = (size_t)v513;
                                    v854 = (unsigned int)v513;
                                    v927 = __rdtsc();
                                    v842 = 8;
                                    v515 = RtlUIntAdd(8u, SHIDWORD(v827), &v842);
                                    if ( v515 >= 0 )
                                    {
                                      v519 = (v842 + 7) & 0xFFFFFFF8;
                                      if ( v519 >= v842 )
                                      {
                                        v842 = (v842 + 7) & 0xFFFFFFF8;
                                        v520 = v519;
                                        v521 = GetProcessHeap();
                                        v522 = (char *)HeapAlloc(v521, 8u, v520);
                                        v523 = v522;
                                        v518 = 0LL;
                                        if ( v522 )
                                        {
                                          v822 = (SIZE_T)v522;
                                          *(_DWORD *)v522 = v827;
                                          v515 = RtlULongLongAdd((unsigned __int64)v522, 4LL, &v822);
                                          if ( v515 < 0
                                            || (v525 = v822,
                                                *(_DWORD *)v822 = HIDWORD(v827),
                                                v515 = RtlULongLongAdd(v525, v524, &v822),
                                                v515 < 0) )
                                          {
                                            v517 = v514;
                                            v516 = (unsigned int)v514;
                                          }
                                          else
                                          {
                                            *(_QWORD *)&v523[v842 - 8] = v927;
                                            memcpy_0((void *)v822, v828, HIDWORD(v827));
                                            v517 = v523;
                                            v813 = v523;
                                            v518 = 0LL;
                                            v523 = 0LL;
                                            v516 = v842;
                                            dwBytes = v842;
                                          }
                                          if ( v523 )
                                          {
                                            v526 = GetProcessHeap();
                                            HeapFree(v526, 0, v523);
                                            v516 = dwBytes;
                                            v517 = v813;
                                            v518 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v515 = -1073741801;
                                          v516 = (unsigned int)v514;
                                          v517 = v514;
                                        }
                                      }
                                      else
                                      {
                                        v515 = -1073741675;
                                      }
                                    }
                                    v527 = v515 | 0x10000000;
                                    if ( v527 < 0 )
                                      goto LABEL_983;
                                    v891 = v518;
                                    v528 = v518;
                                    v832 = v518;
                                    if ( !v517 )
                                    {
                                      v529 = -1073741811;
LABEL_762:
                                      v527 = v529 | 0x10000000;
                                      if ( v527 < 0 )
                                        goto LABEL_983;
                                      v615 = (const void **)v876;
                                      dwBytes = 4;
                                      v616 = RtlUIntAdd(4u, *(_DWORD *)v876, &dwBytes);
                                      if ( v616 < 0
                                        || (v616 = RtlUIntAdd(dwBytes, v617, &dwBytes), v616 < 0)
                                        || (v616 = RtlUIntAdd(dwBytes, *((_DWORD *)v615 + 4), &dwBytes), v616 < 0)
                                        || (v616 = RtlUIntAdd(dwBytes, v619, &dwBytes), v616 < 0) )
                                      {
                                        v620 = v860;
                                      }
                                      else
                                      {
                                        v616 = RtlUIntAdd(dwBytes, *((_DWORD *)v615 + 8), &dwBytes);
                                        v620 = v860;
                                        if ( v616 >= 0 )
                                          v620 = dwBytes;
                                        v860 = v620;
                                      }
                                      if ( v616 >= 0 )
                                      {
                                        v621 = v620;
                                        v622 = GetProcessHeap();
                                        v623 = HeapAlloc(v622, 8u, v621);
                                        v624 = v623;
                                        v618 = 0LL;
                                        if ( v623 )
                                        {
                                          Src = v623;
                                          *v623 = *(_DWORD *)v615;
                                          v616 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (unsigned __int64 *)&Src);
                                          if ( v616 >= 0 )
                                          {
                                            memcpy_0(Src, v615[1], *(unsigned int *)v615);
                                            v616 = RtlULongLongAdd(
                                                     (unsigned __int64)Src,
                                                     *(unsigned int *)v615,
                                                     (unsigned __int64 *)&Src);
                                            v618 = 0LL;
                                            if ( v616 >= 0 )
                                            {
                                              v625 = Src;
                                              *(_DWORD *)Src = *((_DWORD *)v615 + 4);
                                              v616 = RtlULongLongAdd(
                                                       (unsigned __int64)v625,
                                                       4LL,
                                                       (unsigned __int64 *)&Src);
                                              if ( v616 >= 0 )
                                              {
                                                memcpy_0(Src, v615[3], *((unsigned int *)v615 + 4));
                                                v616 = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         *((unsigned int *)v615 + 4),
                                                         (unsigned __int64 *)&Src);
                                                v618 = 0LL;
                                                if ( v616 >= 0 )
                                                {
                                                  v626 = Src;
                                                  *(_DWORD *)Src = *((_DWORD *)v615 + 8);
                                                  v616 = RtlULongLongAdd(
                                                           (unsigned __int64)v626,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                                  if ( v616 >= 0 )
                                                  {
                                                    memcpy_0(Src, v615[5], *((unsigned int *)v615 + 8));
                                                    v616 = RtlULongLongAdd(
                                                             (unsigned __int64)Src,
                                                             *((unsigned int *)v615 + 8),
                                                             (unsigned __int64 *)&Src);
                                                    v618 = 0LL;
                                                    if ( v616 >= 0 )
                                                    {
                                                      v833 = v624;
                                                      v624 = 0LL;
                                                      dwBytes_4 = v860;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          if ( v624 )
                                          {
                                            v627 = GetProcessHeap();
                                            HeapFree(v627, 0, v624);
                                            v618 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v616 = -1073741801;
                                        }
                                      }
                                      v527 = v616 | 0x10000000;
                                      if ( v527 < 0 )
                                        goto LABEL_983;
                                      v928 = v618;
                                      v901 = (int)v618;
                                      v929 = v618;
                                      v879 = (int)v618;
                                      v856 = 8;
                                      v628 = RtlUIntAdd(8u, (int)v815, &v856);
                                      v527 = v628 | 0x10000000;
                                      if ( v628 < 0 )
                                        goto LABEL_793;
                                      v630 = (v856 + 7) & 0xFFFFFFF8;
                                      if ( v630 >= v856 )
                                      {
                                        v874 = (v856 + 7) & 0xFFFFFFF8;
                                        v527 = RtlUIntAdd(v630, v629, &v874);
                                        v631 = v875;
                                        if ( v527 >= 0 )
                                          v631 = v874;
                                        v875 = v631;
                                      }
                                      else
                                      {
                                        v527 = -1073741675;
                                      }
                                      if ( v527 < 0 )
                                        goto LABEL_793;
                                      if ( !v828 || (unsigned int)v827 <= 1 )
                                        goto LABEL_792;
                                      v636 = (unsigned int *)v828;
                                      Src = v828;
                                      v637 = 0;
                                      while ( 1 )
                                      {
                                        v638 = *v636;
                                        v527 = RtlULongLongAdd((unsigned __int64)v636, 4LL, (unsigned __int64 *)&Src);
                                        if ( v527 < 0 )
                                          break;
                                        v527 = RtlULongLongAdd((unsigned __int64)Src, v638, (unsigned __int64 *)&Src);
                                        if ( v527 < 0 )
                                          break;
                                        ++v637;
                                        v636 = (unsigned int *)Src;
                                        if ( v637 )
                                        {
                                          v639 = *(_DWORD *)Src;
                                          v527 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                          if ( v527 >= 0 )
                                          {
                                            v901 = v639;
                                            v640 = Src;
                                            if ( !v639 )
                                              v640 = 0LL;
                                            v928 = v640;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v527 < 0 )
                                        goto LABEL_793;
                                      if ( (unsigned int)v827 > 2 )
                                      {
                                        v641 = (unsigned int *)v828;
                                        Src = v828;
                                        v642 = 0;
                                        while ( 1 )
                                        {
                                          v643 = *v641;
                                          v527 = RtlULongLongAdd((unsigned __int64)v641, 4LL, (unsigned __int64 *)&Src);
                                          if ( v527 < 0 )
                                            break;
                                          v527 = RtlULongLongAdd((unsigned __int64)Src, v643, (unsigned __int64 *)&Src);
                                          if ( v527 < 0 )
                                            goto LABEL_815;
                                          ++v642;
                                          v641 = (unsigned int *)Src;
                                          if ( v642 >= 2 )
                                          {
                                            v645 = *(_DWORD *)Src;
                                            v527 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                            if ( v527 >= 0 )
                                            {
                                              v879 = v645;
                                              v646 = Src;
                                              if ( !v645 )
                                                v646 = 0LL;
                                              v929 = v646;
                                            }
LABEL_815:
                                            if ( v527 < 0 )
                                              break;
                                            dwBytes = 4;
                                            v527 = RtlUIntAdd(4u, v644, &dwBytes);
                                            if ( v527 < 0
                                              || (v527 = RtlUIntAdd(dwBytes, 4, &dwBytes), v527 < 0)
                                              || (v527 = RtlUIntAdd(dwBytes, v647, &dwBytes), v527 < 0)
                                              || (v527 = RtlUIntAdd(dwBytes, 4, &dwBytes), v527 < 0) )
                                            {
                                              v649 = v873;
                                            }
                                            else
                                            {
                                              v527 = RtlUIntAdd(dwBytes, v648, &dwBytes);
                                              v649 = v873;
                                              if ( v527 >= 0 )
                                                v649 = dwBytes;
                                              v873 = v649;
                                            }
                                            if ( v527 < 0 )
                                              goto LABEL_983;
                                            if ( v649 > 0x400000 )
                                            {
                                              v527 = -2147418113;
                                              goto LABEL_983;
                                            }
                                            v834 = v649;
                                            break;
                                          }
                                        }
                                      }
                                      else
                                      {
LABEL_792:
                                        v527 = -1073741811;
                                      }
LABEL_793:
                                      if ( v527 < 0 )
                                        goto LABEL_983;
                                      v632 = v834;
                                      v633 = GetProcessHeap();
                                      v634 = HeapAlloc(v633, 8u, v632);
                                      if ( v634 )
                                      {
                                        v635 = v634;
                                        v820 = (size_t)v634;
                                        v527 = 0x10000000;
                                      }
                                      else
                                      {
                                        v527 = -805306345;
                                        v635 = (_DWORD *)v820;
                                      }
                                      if ( v527 < 0 )
                                        goto LABEL_983;
                                      if ( !v833 || !v635 )
                                      {
                                        v527 = -2147024809;
LABEL_983:
                                        v771 = v813;
                                        if ( v813 )
                                        {
                                          v772 = GetProcessHeap();
                                          HeapFree(v772, 0, v771);
                                        }
                                        v773 = v876;
                                        if ( v876 )
                                        {
                                          v774 = (void *)*((_QWORD *)v876 + 1);
                                          if ( v774 )
                                          {
                                            v775 = GetProcessHeap();
                                            HeapFree(v775, 0, v774);
                                            v773[1] = 0LL;
                                          }
                                          v776 = (void *)v773[3];
                                          if ( v776 )
                                          {
                                            v777 = GetProcessHeap();
                                            HeapFree(v777, 0, v776);
                                            v773[3] = 0LL;
                                          }
                                          v778 = (void *)v773[5];
                                          if ( v778 )
                                          {
                                            v779 = GetProcessHeap();
                                            HeapFree(v779, 0, v778);
                                            v773[5] = 0LL;
                                          }
                                          v780 = GetProcessHeap();
                                          HeapFree(v780, 0, v773);
                                          v876 = 0LL;
                                        }
                                        v781 = v833;
                                        if ( v833 )
                                        {
                                          v782 = GetProcessHeap();
                                          HeapFree(v782, 0, v781);
                                        }
                                        v783 = (void *)v820;
                                        if ( v820 )
                                        {
                                          v784 = GetProcessHeap();
                                          HeapFree(v784, 0, v783);
                                        }
                                        if ( v514 )
                                        {
                                          v785 = (void *)v514[1];
                                          if ( v785 )
                                          {
                                            v786 = GetProcessHeap();
                                            HeapFree(v786, 0, v785);
                                            v514[1] = 0LL;
                                          }
                                          v787 = (void *)v514[3];
                                          if ( v787 )
                                          {
                                            v788 = GetProcessHeap();
                                            HeapFree(v788, 0, v787);
                                            v514[3] = 0LL;
                                          }
                                          v789 = (void *)v514[5];
                                          if ( v789 )
                                          {
                                            v790 = GetProcessHeap();
                                            HeapFree(v790, 0, v789);
                                            v514[5] = 0LL;
                                          }
                                          v791 = GetProcessHeap();
                                          HeapFree(v791, 0, v514);
                                        }
                                        v792 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v793 = GetProcessHeap();
                                          HeapFree(v793, 0, v792);
                                        }
                                        if ( v527 >= 0 )
                                        {
                                          if ( LODWORD(v878[0]) )
                                          {
                                            v794 = (unsigned int *)v878[1];
                                            if ( v878[1] )
                                            {
                                              v839 = (SIZE_T)v878[1];
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v878[1], 4LL, &v839) >= 0 )
                                              {
                                                v911 = v796;
                                                v798 = (int *)v839;
                                                if ( !v796 )
                                                  v798 = v797;
                                                v946 = v798;
                                                if ( v796 == 4 )
                                                {
                                                  v915 = *v798;
                                                  if ( v915 >= 0 && v795 > 1 )
                                                  {
                                                    v813 = v794;
                                                    v799 = 4LL;
                                                    while ( (int)RtlULongLongAdd(
                                                                   (unsigned __int64)v794,
                                                                   v799,
                                                                   (unsigned __int64 *)&v813) >= 0
                                                         && (int)RtlULongLongAdd(
                                                                   (unsigned __int64)v813,
                                                                   *v794,
                                                                   (unsigned __int64 *)&v813) >= 0 )
                                                    {
                                                      if ( v800 != -1 )
                                                      {
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v813,
                                                                    v799,
                                                                    (unsigned __int64 *)&v813) >= 0 )
                                                        {
                                                          v932 = v801;
                                                          v803 = v813;
                                                          if ( !v801 )
                                                            v803 = v802;
                                                          v947 = v803;
                                                          if ( v801 == 8 )
                                                            v948 = *v803;
                                                        }
                                                        break;
                                                      }
                                                      v794 = (unsigned int *)v813;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v117 = (void *)v954;
                                        goto LABEL_681;
                                      }
                                      v933[0] = v833;
                                      v934 = dwBytes_4;
                                      v933[1] = v635;
                                      v935 = v834;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v652 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v653 = ((__int64 (__fastcall *)(__int64, _QWORD *))v652)(134LL, v933);
                                        v527 = v653 | 0x10000000;
                                        v651 = v834;
                                        if ( v653 >= 0 )
                                          v651 = v935;
                                        v834 = v651;
                                      }
                                      else
                                      {
                                        v650 = GetLastError();
                                        v527 = v650;
                                        if ( v650 > 0 )
                                          v527 = (unsigned __int16)v650 | 0x80070000;
                                        if ( v527 >= 0 )
                                          v527 = -2147467259;
                                        v651 = v834;
                                      }
                                      if ( v527 == -805306333 )
                                      {
                                        v527 = -2147024774;
                                        goto LABEL_983;
                                      }
                                      if ( v527 < 0 )
                                        goto LABEL_983;
                                      v822 = 0LL;
                                      if ( v651 < 4 )
                                        goto LABEL_847;
                                      v655 = (unsigned int)*v635;
                                      LODWORD(v815) = *v635;
                                      v656 = v635 + 1;
                                      if ( v635 + 1 < v635 )
                                        goto LABEL_902;
                                      if ( v651 - 4 >= (unsigned int)v655 )
                                      {
                                        v839 = v655;
                                        v657 = (_DWORD *)((char *)v656 + v655);
                                        v825 = (char *)v656 + v655;
                                        if ( (_DWORD *)((char *)v656 + v655) < v656 || (unsigned int)v655 >= 0xFFFFFFFC )
                                          goto LABEL_902;
                                        if ( v651 - ((_DWORD)v655 + 4) >= 4 )
                                        {
                                          v658 = *v657;
                                          v659 = v657 + 1;
                                          if ( v657 + 1 < v657 )
                                            goto LABEL_902;
                                          v660 = v655 + 8;
                                          if ( (int)v655 + 8 < (unsigned int)(v655 + 4) )
                                            goto LABEL_902;
                                          if ( v651 - v660 >= (unsigned int)v658 )
                                          {
                                            v661 = (unsigned int *)((char *)v659 + v658);
                                            if ( (unsigned int *)((char *)v659 + v658) >= v659 )
                                            {
                                              v662 = v658 + v660;
                                              if ( (unsigned int)v658 + v660 >= v660 )
                                              {
                                                if ( v651 - v662 < 4 )
                                                {
LABEL_859:
                                                  v654 = -1073741762;
                                                  goto LABEL_903;
                                                }
                                                v663 = *v661;
                                                v832 = v661 + 1;
                                                if ( v661 + 1 >= v661 )
                                                {
                                                  v664 = v662 + 4;
                                                  if ( v662 + 4 >= v662 )
                                                  {
                                                    if ( v651 - v664 < (unsigned int)v663 )
                                                      goto LABEL_859;
                                                    if ( (unsigned int)v663 + v664 >= v664 )
                                                    {
                                                      if ( v651 != (_DWORD)v663 + v664
                                                        || (unsigned int)(v663 + v658 + v655) + 12LL != v651 )
                                                      {
                                                        goto LABEL_859;
                                                      }
                                                      v665 = GetProcessHeap();
                                                      v666 = HeapAlloc(v665, 8u, 0x30uLL);
                                                      v667 = (SIZE_T)v666;
                                                      if ( !v666 )
                                                      {
                                                        v654 = -1073741801;
LABEL_890:
                                                        v684 = 0LL;
                                                        if ( v654 < 0 )
                                                          v684 = (_QWORD *)v822;
                                                        v514 = (SIZE_T *)v822;
                                                        if ( v654 < 0 )
                                                          v514 = 0LL;
                                                        v843 = v514;
                                                        if ( v684 )
                                                        {
                                                          v685 = (void *)v684[1];
                                                          if ( v685 )
                                                          {
                                                            v686 = GetProcessHeap();
                                                            HeapFree(v686, 0, v685);
                                                            v684[1] = 0LL;
                                                          }
                                                          v687 = (void *)v684[3];
                                                          if ( v687 )
                                                          {
                                                            v688 = GetProcessHeap();
                                                            HeapFree(v688, 0, v687);
                                                            v684[3] = 0LL;
                                                          }
                                                          v689 = (void *)v684[5];
                                                          if ( v689 )
                                                          {
                                                            v690 = GetProcessHeap();
                                                            HeapFree(v690, 0, v689);
                                                            v684[5] = 0LL;
                                                          }
                                                          v691 = GetProcessHeap();
                                                          HeapFree(v691, 0, v684);
                                                          v843 = v514;
                                                        }
LABEL_903:
                                                        v527 = v654 | 0x10000000;
                                                        if ( v527 < 0 )
                                                          goto LABEL_983;
                                                        v692 = 0LL;
                                                        v865 = 0LL;
                                                        v693 = 0;
                                                        v839 = 0LL;
                                                        if ( !v514 || (v822 = v514[1]) == 0 || !*(_DWORD *)v514 )
                                                        {
                                                          v527 = -805306355;
                                                          goto LABEL_983;
                                                        }
                                                        v694 = *(unsigned int *)v514;
                                                        v819 = 0;
                                                        if ( v694 )
                                                        {
                                                          v695 = v694 - 8;
                                                          v832 = (void *)v695;
                                                          v696 = (char *)DirectUI::HAlloc((DirectUI *)v695);
                                                          v698 = (DirectUI *)v696;
                                                          v847 = v696;
                                                          v699 = 0;
                                                          if ( v696 )
                                                          {
                                                            LOBYTE(v697) = 0;
                                                            v816[0] = 0;
                                                            Src = (void *)0x7F1137FAB69605ELL;
                                                            v700 = (unsigned __int8 *)v822;
                                                            v701 = v695 & 7;
                                                            v702 = 0;
                                                            if ( (v695 & 7) != 0 )
                                                            {
                                                              v823 = 0;
                                                              LODWORD(v824) = 0;
                                                              v703 = 56;
                                                              do
                                                              {
                                                                v704 = *v700++;
                                                                if ( v699 >= 4 )
                                                                {
                                                                  v705 = (v704 << v703) | v823;
                                                                  v823 = v705;
                                                                }
                                                                else
                                                                {
                                                                  v702 |= v704 << (v703 - 32);
                                                                  v705 = v823;
                                                                }
                                                                ++v699;
                                                                v703 -= 8;
                                                              }
                                                              while ( v699 < (int)v701 );
                                                              LODWORD(v824) = v702;
                                                              v699 = v702 ^ 0x92F65A5;
                                                              v706 = v705 ^ 0x699A899C;
                                                              v707 = v699;
                                                              v708 = v705 ^ 0x699A899C;
                                                              LODWORD(v815) = 0;
                                                              if ( (v695 & 7) != 0 )
                                                              {
                                                                v709 = v698;
                                                                v710 = (int)v815;
                                                                do
                                                                {
                                                                  v825 = v709 + 1;
                                                                  if ( v710 >= 4 )
                                                                  {
                                                                    v708 = __ROL4__(v708, 8);
                                                                    v711 = v708;
                                                                  }
                                                                  else
                                                                  {
                                                                    v707 = __ROL4__(v707, 8);
                                                                    v711 = v707;
                                                                  }
                                                                  *v709 = v711;
                                                                  ++v710;
                                                                  v709 = v825;
                                                                }
                                                                while ( v710 < (int)v701 );
                                                                v696 = (char *)v825;
                                                                v514 = (SIZE_T *)v843;
                                                                v693 = v839;
                                                              }
                                                              else
                                                              {
                                                                v696 = (char *)v698;
                                                              }
                                                              if ( v701 <= 4 )
                                                              {
                                                                v702 = 0;
                                                                if ( v701 < 4 )
                                                                  v699 = (unsigned int)v699 >> (8 * (4 - v701)) << (8 * (4 - v701));
                                                              }
                                                              else
                                                              {
                                                                v702 = v706 >> (8 * (8 - v701)) << (8 * (8 - v701));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v824) = 0;
                                                            }
                                                            v825 = (LPVOID)(v695 >> 3);
                                                            if ( v695 >> 3 )
                                                            {
                                                              v712 = HIDWORD(Src);
                                                              dwBytes_4 = WORD2(Src);
                                                              v713 = HIDWORD(Src) ^ 0xAB69605E;
                                                              LODWORD(v815) = WORD1(Src);
                                                              dwBytes = 24670;
                                                              v714 = v696 + 7;
                                                              v715 = v700 + 2;
                                                              v716 = (int)v824;
                                                              v717 = (char *)v825;
                                                              do
                                                              {
                                                                v718 = v715[1] | ((*v715 | ((*(v715 - 1) | (*(v715 - 2) << 8)) << 8)) << 8);
                                                                v719 = v715[5] | ((v715[4] | ((v715[3] | (v715[2] << 8)) << 8)) << 8);
                                                                v720 = v718 ^ v699;
                                                                v825 = v715 + 8;
                                                                v721 = v720 ^ v719 ^ v702 ^ v713;
                                                                v722 = (__ROL4__(v721, 10)
                                                                      + dwBytes_4 * __ROL4__(v721 + 1419157410, 5)) ^ v720;
                                                                v723 = (WORD1(Src) * __ROR4__(v712 + v722, 9)
                                                                      - __ROL4__(v722, 2)) ^ v721;
                                                                v724 = (dwBytes * (v723 - dwBytes_4) - (v723 >> 13)) ^ v722;
                                                                v725 = (HIWORD(Src) * __ROL4__(v724 ^ WORD1(Src), 6)
                                                                      - __ROL4__(v724, 2)) ^ v723;
                                                                v726 = (v712 - (v725 ^ 0xAB69605E)) ^ v724;
                                                                v727 = ((_DWORD)v815 * (v726 ^ dwBytes_4)) ^ __ROR4__(v726, 6) ^ v725;
                                                                v728 = (__ROL4__(v727, 2)
                                                                      + dwBytes * __ROR4__(v712 + v727, 15)) ^ v726;
                                                                v729 = (HIWORD(Src) * __ROR4__(v728 + 1419157410, 14)
                                                                      - __ROL4__(v728, 8)) ^ v727;
                                                                v730 = __ROR4__(v729, 10) ^ (dwBytes_4
                                                                                           * __ROR4__(
                                                                                               v729 ^ 0xAB69605E,
                                                                                               12)) ^ v728;
                                                                v731 = (v730 >> 10) ^ (WORD1(Src) * (v730 ^ HIWORD(Src))) ^ v729;
                                                                v732 = (HIWORD(Src) * (dwBytes + __ROR4__(~v731, 5))) ^ v730;
                                                                v733 = v731 ^ (v732 - HIWORD(Src)) ^ 0xAB69605E;
                                                                v734 = ((v733 >> 2)
                                                                      + dwBytes_4 * __ROL4__(v733 ^ HIWORD(Src), 2)) ^ v732;
                                                                v735 = (__ROL4__(v734, 7)
                                                                      + WORD1(Src) * __ROR4__(v734 - v712, 6)) ^ v733;
                                                                v736 = (dwBytes * (v735 ^ dwBytes_4) + __ROR4__(v735, 9)) ^ v734;
                                                                v737 = (__ROL4__(v736, 7)
                                                                      + HIWORD(Src) * __ROL4__(v736 ^ WORD1(Src), 5)) ^ v735;
                                                                v738 = v713 ^ v737 ^ v736;
                                                                v739 = (dwBytes_4 * (__ROR4__(v738, 3) - WORD1(Src))) ^ v737;
                                                                v740 = (dwBytes * __ROR4__(v739 - v712, 1)
                                                                      - __ROR4__(v739, 6)) ^ v738;
                                                                v741 = (__ROL4__(v740, 14)
                                                                      + HIWORD(Src) * __ROL4__(v740 - 1419157410, 3)) ^ v739;
                                                                v742 = (dwBytes_4 * __ROL4__(v741 - 1419157410, 15)
                                                                      - __ROR4__(v741, 14)) ^ v740;
                                                                v743 = (v742 >> 3) ^ (WORD1(Src) * (v742 ^ dwBytes)) ^ v741;
                                                                v744 = v716 ^ __ROL4__(v743, 2) ^ (dwBytes
                                                                                                 * __ROL4__(
                                                                                                     v743 ^ v712,
                                                                                                     4)) ^ v742;
                                                                v745 = v823 ^ v743;
                                                                *(v714 - 4) = v744;
                                                                v746 = __ROR4__(v744, 8);
                                                                *v714 = v745;
                                                                v747 = __ROR4__(v745, 8);
                                                                *(v714 - 5) = v746;
                                                                v748 = __ROR4__(v746, 8);
                                                                *(v714 - 1) = v747;
                                                                v749 = __ROR4__(v747, 8);
                                                                *(v714 - 6) = v748;
                                                                v750 = __ROR4__(v748, 8);
                                                                *(v714 - 2) = v749;
                                                                v751 = __ROR4__(v749, 8);
                                                                *(v714 - 7) = v750;
                                                                *(v714 - 3) = v751;
                                                                v699 = __ROR4__(v750, 8);
                                                                v702 = __ROR4__(v751, 8);
                                                                v716 = v718;
                                                                v823 = v719;
                                                                v714 += 8;
                                                                --v717;
                                                                v715 = (unsigned __int8 *)v825;
                                                              }
                                                              while ( v717 );
                                                              v697 = (unsigned __int8)v816[0];
                                                              v11 = v807;
                                                              v514 = (SIZE_T *)v843;
                                                              v693 = v839;
                                                              v695 = (unsigned __int64)v832;
                                                              v698 = (DirectUI *)v847;
                                                            }
                                                            for ( j = 0LL; j < v695; ++j )
                                                              LOBYTE(v697) = *((_BYTE *)v698 + j) ^ v697;
                                                            if ( (unsigned __int8)v697 == *(_QWORD *)(v695 + v822) )
                                                            {
                                                              v692 = v698;
                                                              v865 = v698;
                                                              v698 = 0LL;
                                                              v693 = v695;
                                                              v753 = v819;
                                                            }
                                                            else
                                                            {
                                                              v753 = -1073425151;
                                                              v692 = v865;
                                                            }
                                                            if ( v698 )
                                                            {
                                                              DirectUI::HFree(v698, (void *)v697);
                                                              v692 = v865;
                                                            }
                                                            if ( v753 >= 0 )
                                                            {
                                                              pcchLength = (size_t)v692;
                                                              v692 = 0LL;
                                                              v865 = 0LL;
                                                              v854 = v693;
                                                              v527 = 0x10000000;
                                                              goto LABEL_944;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v692 = v865;
                                                          }
                                                        }
                                                        v527 = -805306367;
                                                        v693 = v854;
LABEL_944:
                                                        if ( v692 )
                                                        {
                                                          v754 = GetProcessHeap();
                                                          HeapFree(v754, 0, v692);
                                                          v865 = 0LL;
                                                          v693 = v854;
                                                        }
                                                        if ( v527 < 0 )
                                                          goto LABEL_983;
                                                        v823 = 0;
                                                        v822 = pcchLength;
                                                        if ( v693 >= 4 )
                                                        {
                                                          v819 = *(_DWORD *)pcchLength;
                                                          v755 = RtlULongLongAdd(pcchLength, 4LL, &v822);
                                                          if ( v755 < 0 )
                                                            goto LABEL_982;
                                                          v755 = RtlUIntAdd(0, 4, &v823);
                                                          if ( v755 < 0 )
                                                            goto LABEL_982;
                                                          if ( v693 - v823 >= 4 )
                                                          {
                                                            v755 = RtlULongLongAdd(v822, 4LL, &v822);
                                                            if ( v755 < 0 )
                                                              goto LABEL_982;
                                                            v755 = RtlUIntAdd(v823, 4, &v823);
                                                            if ( v755 < 0 )
                                                              goto LABEL_982;
                                                            if ( v693 - v823 >= v756 )
                                                            {
                                                              v755 = RtlUIntAdd(v823, v756, &v823);
                                                              if ( v755 < 0 )
                                                                goto LABEL_982;
                                                              v760 = (unsigned int)v758;
                                                              v761 = (const void *)v822;
                                                              if ( v757 + (unsigned __int64)v693 >= v758 + v822
                                                                && v693 + v757 - v758 - v822 < 8 )
                                                              {
                                                                v762 = v759;
                                                                v755 = (int)v759;
                                                                LODWORD(v824) = (_DWORD)v759;
                                                                if ( !v822 )
                                                                  goto LABEL_970;
                                                                v755 = RtlULongLongAdd(
                                                                         v822,
                                                                         (unsigned int)v758,
                                                                         (unsigned __int64 *)&v825);
                                                                if ( v755 < 0 )
                                                                  goto LABEL_979;
                                                                v764 = v825;
                                                                if ( v761 < v825 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v755 = RtlULongLongAdd(
                                                                             (unsigned __int64)v763,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v825);
                                                                    if ( v755 < 0 )
                                                                      goto LABEL_979;
                                                                    if ( (unsigned __int64)v825 > v766 )
                                                                      goto LABEL_973;
                                                                    v767 = RtlUIntAdd(4u, *v765, (unsigned int *)&v815);
                                                                    v755 = v767;
                                                                    if ( v767 >= 0 )
                                                                      v769 = (unsigned int)v815;
                                                                    v858 = v769;
                                                                    if ( v767 < 0 )
                                                                      goto LABEL_979;
                                                                    v755 = RtlULongLongAdd(
                                                                             v768,
                                                                             v769,
                                                                             (unsigned __int64 *)&v832);
                                                                    if ( v755 < 0 )
                                                                      goto LABEL_979;
                                                                    v763 = v832;
                                                                    if ( v832 > v764 )
                                                                      goto LABEL_973;
                                                                    LODWORD(v824) = (_DWORD)v824 + 1;
                                                                    if ( v832 >= v764 )
                                                                    {
                                                                      LODWORD(v758) = v760;
                                                                      break;
                                                                    }
                                                                  }
                                                                }
                                                                if ( v763 == v764 )
                                                                {
LABEL_970:
                                                                  if ( (_DWORD)v758 )
                                                                  {
                                                                    v770 = GetProcessHeap();
                                                                    v762 = HeapAlloc(v770, 8u, v760);
                                                                    if ( !v762 )
                                                                    {
                                                                      v755 = -1073741801;
                                                                      goto LABEL_979;
                                                                    }
                                                                    v755 = 0;
                                                                  }
                                                                  if ( v761 )
                                                                    memcpy_0(v762, v761, v760);
                                                                  v878[1] = v762;
                                                                  LODWORD(v878[0]) = (_DWORD)v824;
LABEL_979:
                                                                  if ( v755 < 0 || v819 == LODWORD(v878[0]) )
                                                                    goto LABEL_982;
                                                                  goto LABEL_981;
                                                                }
LABEL_973:
                                                                v755 = -1073741811;
LABEL_982:
                                                                v527 = v755 | 0x10000000;
                                                                goto LABEL_983;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_981:
                                                        v755 = -1073741762;
                                                        goto LABEL_982;
                                                      }
                                                      v668 = (const void *)(v820 + 4);
                                                      if ( v820 == -4LL )
                                                      {
                                                        *(_DWORD *)v666 = 0;
                                                        v666[1] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v666 = (_DWORD)v815;
                                                        v669 = GetProcessHeap();
                                                        v670 = HeapAlloc(v669, 8u, v839);
                                                        if ( !v670 )
                                                        {
LABEL_870:
                                                          v654 = -1073741801;
                                                          goto LABEL_882;
                                                        }
                                                        *(_QWORD *)(v667 + 8) = v670;
                                                        memcpy_0(v670, v668, v839);
                                                      }
                                                      v671 = (char *)v825 + 4;
                                                      if ( v825 == (LPVOID)-4LL )
                                                      {
                                                        *(_DWORD *)(v667 + 16) = 0;
                                                        *(_QWORD *)(v667 + 24) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)(v667 + 16) = v658;
                                                        v672 = GetProcessHeap();
                                                        v673 = HeapAlloc(v672, 8u, v658);
                                                        if ( !v673 )
                                                          goto LABEL_870;
                                                        *(_QWORD *)(v667 + 24) = v673;
                                                        memcpy_0(v673, v671, v658);
                                                      }
                                                      v674 = v832;
                                                      if ( v832 )
                                                      {
                                                        *(_DWORD *)(v667 + 32) = v663;
                                                        v675 = GetProcessHeap();
                                                        v676 = HeapAlloc(v675, 8u, v663);
                                                        if ( !v676 )
                                                          goto LABEL_870;
                                                        *(_QWORD *)(v667 + 40) = v676;
                                                        memcpy_0(v676, v674, v663);
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)(v667 + 32) = 0;
                                                        *(_QWORD *)(v667 + 40) = 0LL;
                                                      }
                                                      v822 = v667;
                                                      v667 = 0LL;
                                                      v654 = 0;
LABEL_882:
                                                      if ( v667 )
                                                      {
                                                        v677 = *(void **)(v667 + 8);
                                                        if ( v677 )
                                                        {
                                                          v678 = GetProcessHeap();
                                                          HeapFree(v678, 0, v677);
                                                          *(_QWORD *)(v667 + 8) = 0LL;
                                                        }
                                                        v679 = *(void **)(v667 + 24);
                                                        if ( v679 )
                                                        {
                                                          v680 = GetProcessHeap();
                                                          HeapFree(v680, 0, v679);
                                                          *(_QWORD *)(v667 + 24) = 0LL;
                                                        }
                                                        v681 = *(void **)(v667 + 40);
                                                        if ( v681 )
                                                        {
                                                          v682 = GetProcessHeap();
                                                          HeapFree(v682, 0, v681);
                                                          *(_QWORD *)(v667 + 40) = 0LL;
                                                        }
                                                        v683 = GetProcessHeap();
                                                        HeapFree(v683, 0, (LPVOID)v667);
                                                      }
                                                      goto LABEL_890;
                                                    }
                                                  }
                                                }
                                              }
                                            }
LABEL_902:
                                            v654 = -1073741675;
                                            goto LABEL_903;
                                          }
                                        }
                                      }
LABEL_847:
                                      v654 = -1073741762;
                                      goto LABEL_903;
                                    }
                                    v530 = v516;
                                    v847 = (_QWORD *)v516;
                                    if ( !v516
                                      || (v822 = v516 + 8LL,
                                          v531 = (char *)DirectUI::HAlloc((DirectUI *)v822),
                                          (v839 = (SIZE_T)v531) == 0) )
                                    {
                                      v529 = -1073741823;
LABEL_752:
                                      v606 = v891;
                                      if ( v891 )
                                      {
                                        v607 = GetProcessHeap();
                                        HeapFree(v607, 0, v606);
                                        v891 = 0LL;
                                      }
                                      if ( v528 )
                                      {
                                        v608 = (void *)v528[1];
                                        if ( v608 )
                                        {
                                          v609 = GetProcessHeap();
                                          HeapFree(v609, 0, v608);
                                          v528[1] = 0LL;
                                        }
                                        v610 = (void *)v528[3];
                                        if ( v610 )
                                        {
                                          v611 = GetProcessHeap();
                                          HeapFree(v611, 0, v610);
                                          v528[3] = 0LL;
                                        }
                                        v612 = (void *)v528[5];
                                        if ( v612 )
                                        {
                                          v613 = GetProcessHeap();
                                          HeapFree(v613, 0, v612);
                                          v528[5] = 0LL;
                                        }
                                        v614 = GetProcessHeap();
                                        HeapFree(v614, 0, v528);
                                      }
                                      goto LABEL_762;
                                    }
                                    v532 = 0;
                                    LOBYTE(v814) = 0;
                                    v533 = 0LL;
                                    v534 = (unsigned __int8 *)v813;
                                    if ( v530 )
                                    {
                                      do
                                        v532 ^= *((_BYTE *)v813 + v533++);
                                      while ( v533 < v530 );
                                      LOBYTE(v814) = v532;
                                    }
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    v535 = v531;
                                    v824 = v531;
                                    v536 = 0;
                                    v537 = -1;
                                    dwBytes = 0;
                                    v821 = 0;
                                    v538 = v530 & 7;
                                    if ( (v530 & 7) != 0 )
                                    {
                                      dwBytes = 0;
                                      v821 = 0;
                                      v539 = 0;
                                      v540 = 56;
                                      v541 = 0;
                                      do
                                      {
                                        v542 = *v534++;
                                        if ( v539 >= 4 )
                                        {
                                          v543 = (v542 << v540) | dwBytes;
                                          dwBytes = v543;
                                        }
                                        else
                                        {
                                          v541 |= v542 << (v540 - 32);
                                          v543 = dwBytes;
                                        }
                                        ++v539;
                                        v540 -= 8;
                                      }
                                      while ( v539 < (int)v538 );
                                      v821 = v541;
                                      v536 = v541 ^ 0xB17A307A;
                                      v544 = v543 ^ 0x42F6B18D;
                                      v545 = v541 ^ 0xB17A307A;
                                      v546 = v544;
                                      v819 = 0;
                                      if ( (v530 & 7) != 0 )
                                      {
                                        v547 = v824;
                                        v548 = v819;
                                        do
                                        {
                                          v825 = v547 + 1;
                                          if ( v548 >= 4 )
                                          {
                                            v546 = __ROL4__(v546, 8);
                                            v549 = v546;
                                          }
                                          else
                                          {
                                            v545 = __ROL4__(v545, 8);
                                            v549 = v545;
                                          }
                                          *v547 = v549;
                                          ++v548;
                                          v547 = v825;
                                        }
                                        while ( v548 < (int)v538 );
                                        v535 = (char *)v825;
                                        v824 = v825;
                                        v514 = (SIZE_T *)v843;
                                      }
                                      else
                                      {
                                        v535 = v824;
                                      }
                                      if ( v538 > 4 )
                                      {
                                        v537 = v544 >> (8 * (8 - v538)) << (8 * (8 - v538));
LABEL_729:
                                        v535 = v824;
                                        goto LABEL_730;
                                      }
                                      v537 = 0;
                                      if ( v538 < 4 )
                                      {
                                        v536 = v536 >> (8 * (4 - v538)) << (8 * (4 - v538));
                                        goto LABEL_729;
                                      }
                                    }
LABEL_730:
                                    v825 = (LPVOID)(v530 >> 3);
                                    if ( v530 >> 3 )
                                    {
                                      v819 = 19032;
                                      LODWORD(v824) = WORD1(Src);
                                      v550 = v535 + 7;
                                      v551 = v534 + 2;
                                      v552 = (char *)v825;
                                      v553 = dwBytes;
                                      v554 = v821;
                                      v555 = WORD2(Src);
                                      do
                                      {
                                        v556 = v551[1] | ((*v551 | ((*(v551 - 1) | (*(v551 - 2) << 8)) << 8)) << 8);
                                        v557 = v551[5] | ((v551[4] | ((v551[3] | (v551[2] << 8)) << 8)) << 8);
                                        v558 = v557 ^ v537;
                                        v825 = v551 + 8;
                                        v559 = v556 ^ HIDWORD(Src) ^ (v558 - 19032) ^ v536;
                                        v560 = (__ROR4__(v559, 7) + WORD1(Src) * __ROR4__(v559 ^ HIDWORD(Src), 15)) ^ v558;
                                        v561 = (v555 * __ROR4__(v560 - 1313519016, 9) - __ROR4__(v560, 10)) ^ v559;
                                        v562 = (__ROL4__(v561, 5) + HIWORD(Src) * __ROL4__(v561 ^ v555, 4)) ^ v560;
                                        v563 = (HIDWORD(Src) - (v562 ^ 0xB1B54A58)) ^ v561;
                                        v564 = (WORD1(Src) * (v563 - 19032) - (v563 >> 6)) ^ v562;
                                        v565 = (19032 * (v555 ^ __ROR4__(v564, 15))) ^ v563;
                                        v566 = (v555 * (HIWORD(Src) + __ROR4__(~v565, 3))) ^ v564;
                                        v567 = (v566 - HIDWORD(Src) - 19032) ^ v565;
                                        v568 = ((_DWORD)v824 * (v567 ^ HIWORD(Src))) ^ __ROR4__(v567, 10) ^ v566;
                                        v569 = __ROR4__(v568, 3) ^ (v555 * __ROL4__(v568 ^ 0x4A58, 6)) ^ v567;
                                        v570 = (19032 * (__ROR4__(v569, 15) - HIWORD(Src))) ^ v568;
                                        v571 = (v570 >> 15) ^ (19032 * __ROL4__(v570 - v555, 3)) ^ (v570 >> 1) ^ (19032 * (v570 ^ HIWORD(Src))) ^ v569;
                                        v572 = (WORD1(Src) * (v571 - v555) - (v571 >> 13)) ^ v570;
                                        v573 = __ROR4__(v572, 11) ^ (v555 * __ROR4__(-1313519016 - v572, 9)) ^ v571;
                                        v574 = (v573 - HIWORD(Src) + 1313519016) ^ v572;
                                        v575 = (19032 * (v574 ^ WORD1(Src)) - __ROR4__(v574, 7)) ^ v573;
                                        v576 = (WORD1(Src) * __ROL4__(v575 ^ HIWORD(Src), 4) - __ROR4__(v575, 16)) ^ v574;
                                        v577 = (__ROR4__(v576, 4) + v555 * __ROR4__(-1313519016 - v576, 10)) ^ v575;
                                        v578 = __ROR4__(v577, 9) ^ (HIWORD(Src) * __ROR4__(v577 + 1313519016, 4)) ^ v576;
                                        v579 = (19032 * __ROL4__(v578 ^ HIDWORD(Src), 8) - __ROL4__(v578, 2)) ^ v577;
                                        v580 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v579, 11) - __ROR4__(v579, 12)) ^ v578;
                                        v581 = (v580 >> 8) ^ (v555 * (v580 ^ WORD1(Src))) ^ v579;
                                        v582 = v581 ^ HIDWORD(Src) ^ v580 ^ 0xB1B54A58;
                                        v583 = v554 ^ v581;
                                        v584 = v553 ^ v582;
                                        *(v550 - 4) = v583;
                                        v585 = __ROR4__(v583, 8);
                                        *v550 = v584;
                                        v586 = __ROR4__(v584, 8);
                                        *(v550 - 5) = v585;
                                        v587 = __ROR4__(v585, 8);
                                        *(v550 - 1) = v586;
                                        v588 = __ROR4__(v586, 8);
                                        *(v550 - 6) = v587;
                                        v589 = __ROR4__(v587, 8);
                                        *(v550 - 2) = v588;
                                        v590 = __ROR4__(v588, 8);
                                        *(v550 - 7) = v589;
                                        *(v550 - 3) = v590;
                                        v536 = __ROR4__(v589, 8);
                                        v537 = __ROR4__(v590, 8);
                                        v554 = v556;
                                        v553 = v557;
                                        v550 += 8;
                                        --v552;
                                        v551 = (unsigned __int8 *)v825;
                                      }
                                      while ( v552 );
                                      v532 = v814;
                                      v11 = v807;
                                      v514 = (SIZE_T *)v843;
                                      v528 = v832;
                                      v530 = (unsigned __int64)v847;
                                    }
                                    v591 = (void *)v839;
                                    *(_QWORD *)(v839 + v530) = v532;
                                    v891 = v591;
                                    v592 = v822;
                                    v941 = v822;
                                    v942 = &qword_1806D58B0;
                                    v943 = 8LL;
                                    v944 = xmmword_1806D58C0;
                                    v945 = 160LL;
                                    v593 = GetProcessHeap();
                                    v594 = HeapAlloc(v593, 8u, 0x30uLL);
                                    v595 = v594;
                                    if ( v594 )
                                    {
                                      *v594 = v592;
                                      v596 = GetProcessHeap();
                                      v597 = HeapAlloc(v596, 8u, v592);
                                      if ( !v597 )
                                        goto LABEL_737;
                                      *((_QWORD *)v595 + 1) = v597;
                                      memcpy_0(v597, (const void *)v839, v592);
                                      v595[4] = 160;
                                      v598 = GetProcessHeap();
                                      v599 = HeapAlloc(v598, 8u, 0xA0uLL);
                                      if ( !v599 )
                                        goto LABEL_737;
                                      *((_QWORD *)v595 + 3) = v599;
                                      *v599 = xmmword_1806D58C0[0];
                                      v599[1] = xmmword_1806D58C0[1];
                                      v599[2] = xmmword_1806D58C0[2];
                                      v599[3] = xmmword_1806D58C0[3];
                                      v599[4] = xmmword_1806D58C0[4];
                                      v599[5] = xmmword_1806D58C0[5];
                                      v599[6] = xmmword_1806D58C0[6];
                                      v599[7] = xmmword_1806D58C0[7];
                                      v599[8] = xmmword_1806D58C0[8];
                                      v599[9] = xmmword_1806D58C0[9];
                                      v595[8] = 8;
                                      v600 = GetProcessHeap();
                                      v601 = HeapAlloc(v600, 8u, 8uLL);
                                      if ( v601 )
                                      {
                                        *((_QWORD *)v595 + 5) = v601;
                                        v529 = 0;
                                        *v601 = qword_1806D58B0;
                                        v528 = v595;
                                        v595 = 0LL;
                                      }
                                      else
                                      {
LABEL_737:
                                        v529 = -1073741801;
                                      }
                                      if ( v595 )
                                      {
                                        v825 = (LPVOID)*((_QWORD *)v595 + 1);
                                        if ( v825 )
                                        {
                                          v602 = GetProcessHeap();
                                          HeapFree(v602, 0, v825);
                                          *((_QWORD *)v595 + 1) = 0LL;
                                        }
                                        v825 = (LPVOID)*((_QWORD *)v595 + 3);
                                        if ( v825 )
                                        {
                                          v603 = GetProcessHeap();
                                          HeapFree(v603, 0, v825);
                                          *((_QWORD *)v595 + 3) = 0LL;
                                        }
                                        v825 = (LPVOID)*((_QWORD *)v595 + 5);
                                        if ( v825 )
                                        {
                                          v604 = GetProcessHeap();
                                          HeapFree(v604, 0, v825);
                                          *((_QWORD *)v595 + 5) = 0LL;
                                        }
                                        v605 = GetProcessHeap();
                                        HeapFree(v605, 0, v595);
                                      }
                                    }
                                    else
                                    {
                                      v529 = -1073741801;
                                    }
                                    if ( v529 >= 0 )
                                    {
                                      v876 = v528;
                                      v528 = 0LL;
                                    }
                                    goto LABEL_752;
                                  }
                                }
LABEL_680:
                                v117 = v125;
LABEL_681:
                                v118 = v812;
                                goto LABEL_650;
                              }
                              v499 = (int *)v828;
                              v833 = v828;
                              if ( v145 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v499, (unsigned int *)&dwBytes_4) >= 0 )
                                {
                                  v899 = dwBytes_4;
                                  if ( (int)RtlULongLongAdd(v500, (unsigned int)dwBytes_4, (unsigned __int64 *)&v833) < 0 )
                                    goto LABEL_648;
                                  v499 = (int *)v833;
                                  if ( v502 + 1 >= v501 )
                                    goto LABEL_674;
                                }
                                goto LABEL_680;
                              }
LABEL_674:
                              v503 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (unsigned __int64 *)&v826);
                              v497 = 0LL;
                              if ( v503 >= 0 && v504 + 3 <= (_DWORD *)((char *)v828 + HIDWORD(v827)) )
                              {
                                *v504 = 8;
                                *(_QWORD *)v826 = *v125;
                                v498 = v827 + 1;
                                LODWORD(v827) = v827 + 1;
                                v496 = 4;
                                goto LABEL_677;
                              }
                            }
                          }
                        }
                      }
LABEL_648:
                      v117 = v125;
                      goto LABEL_649;
                    }
LABEL_206:
                    v11 = RtlULongLongAdd((unsigned __int64)v149, 4LL, (unsigned __int64 *)&v826);
                    v807 = v11;
                    if ( v11 < 0 )
                      goto LABEL_211;
                    if ( v155 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      *v155 = v147;
                      *(_DWORD *)v826 = v859;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_211;
                    }
LABEL_162:
                    v11 = -1073741789;
                    v807 = -1073741789;
                    goto LABEL_163;
                  }
                }
              }
              if ( v11 < 0 )
                goto LABEL_163;
              goto LABEL_194;
            }
LABEL_126:
            v17 = v19;
            goto LABEL_164;
          }
LABEL_118:
          v11 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v826);
          v807 = v11;
          if ( v11 < 0 )
            goto LABEL_122;
          if ( v92 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            *v92 = 8;
            *(_QWORD *)v826 = v908;
            LODWORD(Size) = Size + 1;
            goto LABEL_122;
          }
LABEL_120:
          v11 = -1073741789;
          goto LABEL_125;
        }
      }
    }
LABEL_105:
    if ( v11 < 0 )
      goto LABEL_126;
    goto LABEL_106;
  }
  v822 = 0LL;
LABEL_1028:
  v487 = v858;
LABEL_1029:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v11 >= 0 )
  {
    if ( v487 == 4 )
    {
      v880 = *v893;
      goto LABEL_1042;
    }
    goto LABEL_1039;
  }
  if ( v11 != -805306316 )
  {
    if ( v11 == -805306139 || v11 == -1073425151 )
    {
      v11 = -1073418201;
    }
    else if ( v11 == -805306306 )
    {
      v11 = -1073418200;
      goto LABEL_1032;
    }
    if ( v11 != -2147024774 )
      goto LABEL_1032;
LABEL_1039:
    v846 = -1073418210;
    goto LABEL_1042;
  }
  v11 = -1073418222;
LABEL_1032:
  v846 = v11;
LABEL_1042:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v893);
  v3 = v831;
  if ( v846 >= 0 && !v880 )
    v3 = v831 & 0xFFFFFFFB;
LABEL_1046:
  *(_DWORD *)v1 = v3;
  return 0LL;
}
