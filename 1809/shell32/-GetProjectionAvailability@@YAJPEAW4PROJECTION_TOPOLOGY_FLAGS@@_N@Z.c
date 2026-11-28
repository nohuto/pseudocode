/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18053FA04
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B3250 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180030440 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030508 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800CA8FC (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E144 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18053F880 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  void *v2; // r12
  enum PROJECTION_TOPOLOGY_FLAGS *v3; // r13
  unsigned int v4; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v6; // sf
  __int64 v7; // rax
  DISPLAYCONFIG_PATH_INFO *v8; // rdi
  unsigned __int64 v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // rsi
  int v12; // r14d
  LONG v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r12d
  HLOCAL v17; // rax
  void *v18; // r13
  HANDLE ProcessHeap; // rax
  void *v20; // rax
  SIZE_T v21; // rsi
  size_t v22; // r12
  HANDLE v23; // rax
  void *v24; // rax
  SIZE_T v25; // rsi
  unsigned int v26; // r13d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r9d
  int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r9d
  int v40; // r11d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r9d
  int v50; // r11d
  int v51; // eax
  int v52; // r10d
  int v53; // eax
  unsigned int v54; // r9d
  int v55; // r11d
  int v56; // eax
  int v57; // r10d
  int v58; // eax
  int v59; // r11d
  unsigned int v60; // esi
  HANDLE v61; // rax
  void *v62; // rax
  size_t v63; // rsi
  _DWORD *v64; // r9
  __int64 v65; // r10
  _DWORD *v66; // rcx
  int v67; // eax
  int v68; // eax
  int v69; // edx
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  void *v76; // rdx
  void *v77; // rcx
  int v78; // edx
  __int64 v79; // r13
  int v80; // eax
  int v81; // edx
  int *v82; // r9
  int v83; // eax
  __int64 v84; // rcx
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  unsigned int *v88; // r9
  void *v89; // rdx
  void *v90; // rcx
  int v91; // eax
  size_t v92; // rdx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _QWORD *v99; // rax
  int v100; // eax
  int v101; // edx
  int *v102; // r9
  int v103; // eax
  __int64 v104; // rcx
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  _DWORD *v107; // r9
  __int64 v108; // r11
  void *v109; // rcx
  int v110; // eax
  int v111; // edx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  int v116; // r11d
  _DWORD *v117; // r9
  _DWORD *v118; // rcx
  int v119; // eax
  int v120; // edx
  int *v121; // r9
  int v122; // eax
  unsigned __int64 v123; // r9
  unsigned int v124; // r10d
  int v125; // r11d
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  unsigned int v142; // eax
  unsigned int v143; // r12d
  _DWORD *v144; // r13
  __int64 *v145; // r9
  int v146; // r14d
  unsigned int v147; // eax
  unsigned int v148; // esi
  HANDLE v149; // rax
  char *v150; // rax
  char *v151; // rsi
  unsigned int v152; // r10d
  void *v153; // rcx
  HANDLE v154; // rax
  _QWORD *v155; // r13
  int v156; // r14d
  unsigned __int64 v157; // r14
  _BYTE *v158; // rax
  char *v159; // r12
  unsigned __int8 v160; // dl
  unsigned __int64 v161; // rcx
  _BYTE *v162; // r10
  int v163; // r11d
  unsigned __int8 *v164; // r8
  unsigned int v165; // esi
  unsigned int v166; // eax
  int v167; // r11d
  char v168; // r9
  void *v169; // rcx
  int v170; // r8d
  int v171; // ecx
  unsigned int v172; // r11d
  int v173; // ecx
  char v174; // r9
  unsigned __int8 *v175; // rcx
  size_t v176; // rdi
  int v177; // r13d
  int v178; // r12d
  int v179; // edx
  int v180; // r14d
  int v181; // r10d
  int v182; // r9d
  int v183; // r11d
  unsigned int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  int v187; // r11d
  unsigned int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  int v191; // r11d
  unsigned int v192; // r8d
  unsigned int v193; // r11d
  int v194; // r8d
  unsigned int v195; // r11d
  unsigned int v196; // r8d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  unsigned int v200; // r8d
  int v201; // r11d
  int v202; // r8d
  int v203; // r11d
  unsigned int v204; // r8d
  unsigned int v205; // r11d
  int v206; // r8d
  _BYTE *v207; // rcx
  unsigned int v208; // r14d
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rsi
  HANDLE v212; // rax
  void *v213; // rax
  HANDLE v214; // rax
  _OWORD *v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rax
  void *v218; // r12
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  HANDLE v224; // rax
  void *v225; // rsi
  HANDLE v226; // rax
  void *v227; // rsi
  HANDLE v228; // rax
  void *v229; // rsi
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  HANDLE v233; // rax
  const void **v234; // r12
  int v235; // r9d
  int v236; // r14d
  int v237; // r9d
  unsigned int v238; // eax
  unsigned int v239; // esi
  HANDLE v240; // rax
  _DWORD *v241; // rsi
  SIZE_T v242; // rcx
  SIZE_T v243; // rcx
  HANDLE v244; // rax
  int v245; // esi
  int v246; // eax
  int v247; // ecx
  unsigned int v248; // eax
  int v249; // eax
  unsigned int v250; // r9d
  unsigned int *v251; // rcx
  unsigned int v252; // r12d
  int v253; // r10d
  int v254; // r10d
  void *v255; // rax
  unsigned int *v256; // rcx
  unsigned int v257; // r12d
  int v258; // r9d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  int v262; // ecx
  int v263; // r11d
  unsigned int v264; // eax
  unsigned int v265; // esi
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // rsi
  signed int LastError; // eax
  unsigned int v270; // edx
  FARPROC ProcAddress; // rax
  int v272; // eax
  signed int v273; // r14d
  __int64 v274; // r11
  unsigned __int64 v275; // r12
  DirectUI *v276; // rsi
  unsigned __int64 v277; // r8
  unsigned int v278; // ecx
  __int64 v279; // rsi
  unsigned __int64 v280; // r13
  unsigned int v281; // eax
  unsigned int v282; // r9d
  unsigned __int64 v283; // r10
  unsigned int v284; // eax
  unsigned int v285; // r8d
  unsigned int v286; // r9d
  size_t v287; // rcx
  unsigned int v288; // eax
  unsigned int v289; // ecx
  unsigned int v290; // eax
  int v291; // r8d
  HANDLE v292; // rax
  _QWORD *v293; // rax
  _QWORD *v294; // rsi
  unsigned int v295; // eax
  size_t v296; // r14
  HANDLE v297; // rax
  void *v298; // rax
  int v299; // eax
  unsigned int v300; // r14d
  HANDLE v301; // rax
  void *v302; // rax
  const void *v303; // r14
  unsigned int v304; // eax
  unsigned int v305; // r12d
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r12
  HANDLE v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  void *v312; // r12
  HANDLE v313; // rax
  HANDLE v314; // rax
  _QWORD *v315; // rsi
  void *v316; // r12
  HANDLE v317; // rax
  void *v318; // r12
  HANDLE v319; // rax
  void *v320; // r12
  HANDLE v321; // rax
  HANDLE v322; // rax
  __int64 v323; // r14
  unsigned __int64 v324; // r14
  void *v325; // rax
  void *v326; // rdx
  int v327; // r11d
  DirectUI *v328; // r12
  unsigned __int8 *v329; // rax
  _BYTE *v330; // r9
  int v331; // esi
  unsigned int v332; // r8d
  char v333; // r10
  void *v334; // rcx
  int v335; // eax
  int v336; // ecx
  unsigned int v337; // esi
  int v338; // ecx
  char v339; // r10
  int v340; // r12d
  size_t v341; // rbx
  int v342; // r13d
  int v343; // r14d
  unsigned __int8 *v344; // rcx
  unsigned int v345; // r10d
  int v346; // r11d
  int v347; // r9d
  int v348; // eax
  int v349; // r9d
  unsigned int v350; // r8d
  unsigned int v351; // r11d
  unsigned int v352; // r8d
  unsigned int v353; // r11d
  int v354; // r8d
  unsigned int v355; // r11d
  unsigned int v356; // r8d
  unsigned int v357; // r11d
  int v358; // r8d
  unsigned int v359; // r11d
  int v360; // r8d
  unsigned int v361; // r11d
  unsigned int v362; // r8d
  unsigned int v363; // r11d
  int v364; // r8d
  unsigned int v365; // r11d
  int v366; // r8d
  unsigned int v367; // r11d
  unsigned int v368; // r8d
  unsigned int v369; // r11d
  int v370; // r8d
  unsigned int v371; // r11d
  unsigned int v372; // r8d
  unsigned int v373; // ecx
  int v374; // r11d
  _BYTE *v375; // rcx
  unsigned __int64 i; // rax
  int v377; // r14d
  unsigned int v378; // r9d
  HANDLE v379; // rax
  int v380; // r14d
  int v381; // r9d
  SIZE_T v382; // r13
  int v383; // r9d
  unsigned int v384; // r9d
  __int64 v385; // r10
  void *v386; // r11
  void *v387; // rsi
  void *v388; // rax
  void *v389; // r9
  size_t v390; // r11
  int *v391; // r9
  size_t v392; // r11
  int v393; // eax
  unsigned __int64 v394; // r9
  unsigned int v395; // r10d
  HANDLE v396; // rax
  void *v397; // r12
  HANDLE v398; // rax
  _QWORD *v399; // r12
  void *v400; // rsi
  HANDLE v401; // rax
  void *v402; // rsi
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  int v420; // r9d
  int *v421; // rax
  LPVOID v422; // rcx
  unsigned int v423; // r10d
  int v424; // r9d
  int v425; // r9d
  _QWORD *v426; // rax
  LPVOID v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r9d
  _DWORD *v431; // rax
  LPVOID v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r10d
  void *v436; // r11
  unsigned int *v437; // rcx
  unsigned int v438; // esi
  int v439; // r9d
  int v440; // r9d
  unsigned int *v441; // rax
  unsigned int v442; // esi
  unsigned int *v443; // rcx
  unsigned int v444; // r12d
  unsigned int v445; // r10d
  const void *v446; // r11
  int v447; // r9d
  int v448; // r9d
  _DWORD *v449; // rax
  int v450; // ecx
  size_t v451; // r11
  void *v452; // rsi
  HANDLE v453; // rax
  void *v454; // rsi
  HANDLE v455; // rax
  HANDLE v456; // rax
  HANDLE v457; // rax
  void *v458; // r13
  HANDLE v459; // rax
  void *v460; // rax
  void *v461; // rsi
  size_t v462; // r12
  HANDLE v463; // rax
  void *v464; // rax
  void *v465; // rsi
  unsigned int v466; // r13d
  unsigned int v467; // r10d
  int v468; // eax
  unsigned int v469; // r10d
  int v470; // r9d
  int v471; // eax
  unsigned int v472; // r10d
  int v473; // r9d
  int v474; // eax
  int v475; // r9d
  unsigned int v476; // esi
  HANDLE v477; // rax
  void *v478; // rax
  unsigned int *v479; // r9
  unsigned int v480; // r10d
  _DWORD *v481; // rcx
  int v482; // r9d
  void *v483; // rbx
  HANDLE v484; // rax
  void *v485; // rbx
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  int v489; // ebx
  int *v490; // r10
  unsigned __int64 v491; // r10
  unsigned int v492; // r9d
  int v493; // r11d
  int v494; // eax
  _DWORD *v495; // r10
  int v496; // esi
  const void *v497; // rdx
  void *v498; // rcx
  unsigned int v499; // r10d
  int *v500; // r10
  unsigned __int64 v501; // r10
  unsigned int v502; // r9d
  int v503; // r11d
  int v504; // eax
  unsigned int *v505; // r10
  int v506; // esi
  void *v507; // rdx
  void *v508; // rcx
  unsigned int v509; // r10d
  int *v510; // r10
  unsigned __int64 v511; // r10
  unsigned int v512; // r9d
  int v513; // r11d
  int v514; // eax
  _DWORD *v515; // r10
  _QWORD *v516; // rax
  unsigned int v517; // ecx
  unsigned int v518; // r9d
  void **v519; // r13
  int v520; // esi
  unsigned int v521; // r9d
  void *v522; // r10
  unsigned int v523; // eax
  unsigned int v524; // esi
  HANDLE v525; // rax
  char *v526; // rax
  char *v527; // r12
  unsigned int v528; // r9d
  size_t v529; // rcx
  HANDLE v530; // rax
  int v531; // esi
  _QWORD *v532; // r12
  int v533; // esi
  unsigned __int64 v534; // rsi
  _BYTE *v535; // rax
  unsigned __int8 *v536; // r8
  unsigned __int8 v537; // dl
  unsigned __int64 v538; // rcx
  _BYTE *v539; // r9
  int v540; // r10d
  int v541; // eax
  char v542; // r10
  unsigned int v543; // edi
  void *v544; // rcx
  int v545; // r8d
  int v546; // ecx
  unsigned int v547; // r10d
  int v548; // ecx
  char v549; // bl
  int v550; // ecx
  unsigned __int64 v551; // rdi
  int v552; // r13d
  int v553; // r12d
  int v554; // r14d
  int v555; // edx
  unsigned __int8 *v556; // r8
  unsigned int v557; // esi
  int v558; // r9d
  int v559; // r8d
  size_t v560; // rax
  int v561; // r8d
  int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  unsigned int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  unsigned int v572; // r10d
  int v573; // r11d
  unsigned int v574; // r10d
  unsigned int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  unsigned int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  unsigned int v583; // r11d
  unsigned int v584; // r10d
  _BYTE *v585; // rcx
  int v586; // r10d
  void *v587; // rcx
  unsigned int v588; // esi
  HANDLE v589; // rax
  _DWORD *v590; // rax
  _DWORD *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rax
  HANDLE v594; // rax
  _OWORD *v595; // rax
  HANDLE v596; // rax
  _QWORD *v597; // rax
  HANDLE v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  HANDLE v610; // rax
  const void **v611; // r12
  int v612; // esi
  int v613; // r9d
  int v614; // r9d
  unsigned int v615; // eax
  unsigned int v616; // ebx
  HANDLE v617; // rax
  _DWORD *v618; // rax
  void *v619; // rbx
  int v620; // eax
  SIZE_T v621; // rcx
  int v622; // eax
  SIZE_T v623; // rcx
  int v624; // eax
  HANDLE v625; // rax
  int v626; // eax
  int v627; // ecx
  int v628; // r9d
  unsigned int v629; // eax
  int v630; // eax
  unsigned int v631; // r9d
  unsigned int v632; // ebx
  HANDLE v633; // rax
  _DWORD *v634; // rax
  _DWORD *v635; // rbx
  unsigned int *v636; // rcx
  int v637; // ebx
  unsigned int v638; // r12d
  int v639; // ebx
  unsigned __int64 v640; // rax
  unsigned int *v641; // rcx
  int v642; // ebx
  unsigned int v643; // r12d
  int v644; // r9d
  int v645; // ebx
  unsigned __int64 v646; // rax
  int v647; // r10d
  int v648; // r11d
  unsigned int v649; // eax
  signed int v650; // eax
  unsigned int v651; // edx
  FARPROC v652; // rax
  int v653; // eax
  signed int v654; // esi
  __int64 v655; // r11
  SIZE_T v656; // r8
  unsigned __int64 v657; // r12
  unsigned __int64 v658; // r9
  unsigned int v659; // ecx
  __int64 v660; // rbx
  unsigned int v661; // eax
  unsigned int v662; // r9d
  unsigned __int64 v663; // r10
  unsigned int v664; // eax
  unsigned int v665; // r8d
  unsigned int v666; // r9d
  __int64 v667; // rcx
  unsigned int v668; // eax
  unsigned int v669; // ecx
  unsigned int v670; // eax
  int v671; // r8d
  HANDLE v672; // rax
  _QWORD *v673; // rax
  _QWORD *v674; // rbx
  unsigned int v675; // eax
  size_t v676; // rsi
  HANDLE v677; // rax
  void *v678; // rax
  const void *v679; // rsi
  unsigned int v680; // eax
  unsigned int v681; // r12d
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // r12
  unsigned int v685; // eax
  unsigned int v686; // esi
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  HANDLE v695; // rax
  _QWORD *v696; // rbx
  void *v697; // r12
  HANDLE v698; // rax
  void *v699; // r12
  HANDLE v700; // rax
  void *v701; // r12
  HANDLE v702; // rax
  HANDLE v703; // rax
  DirectUI *v704; // rbx
  __int64 v705; // rsi
  unsigned __int64 v706; // rsi
  DirectUI *v707; // rax
  void *v708; // rdx
  DirectUI *v709; // r12
  unsigned __int8 *v710; // rax
  _BYTE *v711; // r9
  unsigned int v712; // r8d
  int v713; // r10d
  char v714; // di
  unsigned __int8 *v715; // rbx
  int v716; // eax
  unsigned int v717; // ecx
  unsigned int v718; // ebx
  int v719; // ecx
  char v720; // r10
  unsigned int v721; // ebx
  int v722; // r12d
  SIZE_T v723; // r13
  unsigned int v724; // r14d
  int v725; // esi
  unsigned __int8 *v726; // rcx
  int v727; // r10d
  int v728; // r11d
  int v729; // r9d
  int v730; // eax
  int v731; // r9d
  int v732; // r8d
  int v733; // r11d
  unsigned int v734; // r8d
  int v735; // r11d
  int v736; // r8d
  unsigned int v737; // r11d
  int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  int v742; // r8d
  unsigned int v743; // r11d
  unsigned int v744; // r8d
  int v745; // r11d
  int v746; // r8d
  int v747; // r11d
  int v748; // r8d
  int v749; // r11d
  int v750; // r8d
  unsigned int v751; // r11d
  int v752; // r8d
  unsigned int v753; // r11d
  unsigned int v754; // r8d
  unsigned int v755; // ecx
  int v756; // r11d
  _BYTE *v757; // rcx
  unsigned __int64 j; // rax
  int v759; // edi
  unsigned int v760; // r9d
  HANDLE v761; // rax
  int v762; // esi
  int v763; // r9d
  SIZE_T v764; // r12
  int v765; // r9d
  unsigned int v766; // r9d
  __int64 v767; // r10
  void *v768; // rbx
  void *v769; // rax
  void *v770; // r9
  SIZE_T v771; // r11
  int *v772; // r9
  SIZE_T v773; // r11
  int v774; // eax
  unsigned __int64 v775; // r9
  unsigned int v776; // r10d
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  _QWORD *v780; // r12
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  unsigned int *v801; // rbx
  unsigned int v802; // r9d
  int v803; // r10d
  int *v804; // rax
  __int64 v805; // r10
  int v806; // r9d
  int v807; // r9d
  _QWORD *v808; // rax
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  int v812; // [rsp+58h] [rbp-B0h]
  int v813; // [rsp+58h] [rbp-B0h]
  int v814; // [rsp+58h] [rbp-B0h]
  unsigned int dwBytes; // [rsp+5Ch] [rbp-ACh] BYREF
  int dwBytes_4; // [rsp+60h] [rbp-A8h] BYREF
  void *v817; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v818; // [rsp+70h] [rbp-98h] BYREF
  __int64 v819; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v820; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v821; // [rsp+88h] [rbp-80h]
  size_t v822; // [rsp+90h] [rbp-78h] BYREF
  char v823[8]; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v824; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v825; // [rsp+A8h] [rbp-60h]
  size_t v826; // [rsp+B0h] [rbp-58h] BYREF
  void *v827; // [rsp+B8h] [rbp-50h]
  LPVOID v828; // [rsp+C0h] [rbp-48h]
  int v829; // [rsp+C8h] [rbp-40h]
  unsigned int v830; // [rsp+CCh] [rbp-3Ch]
  unsigned int v831; // [rsp+D0h] [rbp-38h]
  int v832; // [rsp+D4h] [rbp-34h]
  int v833; // [rsp+D8h] [rbp-30h]
  int v834; // [rsp+DCh] [rbp-2Ch]
  int v835; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v836; // [rsp+E4h] [rbp-24h]
  unsigned int v837; // [rsp+E8h] [rbp-20h]
  void *v838; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v839; // [rsp+F8h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v841; // [rsp+108h] [rbp+0h]
  size_t v842; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v843; // [rsp+118h] [rbp+10h]
  char v844[4]; // [rsp+120h] [rbp+18h] BYREF
  int v845; // [rsp+124h] [rbp+1Ch]
  SIZE_T v846; // [rsp+128h] [rbp+20h] BYREF
  void *v847; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v848; // [rsp+138h] [rbp+30h]
  LPVOID v849; // [rsp+140h] [rbp+38h]
  void *v850; // [rsp+148h] [rbp+40h] BYREF
  void *v851; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v852; // [rsp+158h] [rbp+50h]
  unsigned int v853; // [rsp+15Ch] [rbp+54h]
  int v854; // [rsp+160h] [rbp+58h]
  char v855; // [rsp+164h] [rbp+5Ch] BYREF
  char v856[3]; // [rsp+165h] [rbp+5Dh] BYREF
  unsigned int v857; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v858; // [rsp+16Ch] [rbp+64h] BYREF
  int v859; // [rsp+170h] [rbp+68h]
  unsigned __int64 v860; // [rsp+178h] [rbp+70h]
  LPVOID v861; // [rsp+180h] [rbp+78h]
  int v862; // [rsp+188h] [rbp+80h]
  UINT32 numPathArrayElements; // [rsp+18Ch] [rbp+84h] BYREF
  int v864; // [rsp+190h] [rbp+88h]
  LPVOID v865; // [rsp+198h] [rbp+90h]
  int v866; // [rsp+1A0h] [rbp+98h]
  int v867; // [rsp+1A4h] [rbp+9Ch]
  int v868; // [rsp+1A8h] [rbp+A0h]
  int v869; // [rsp+1ACh] [rbp+A4h]
  unsigned int v870; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v871; // [rsp+1B4h] [rbp+ACh]
  int v872; // [rsp+1B8h] [rbp+B0h]
  int v873; // [rsp+1BCh] [rbp+B4h]
  int v874; // [rsp+1C0h] [rbp+B8h]
  unsigned int v875; // [rsp+1C4h] [rbp+BCh] BYREF
  unsigned int v876; // [rsp+1C8h] [rbp+C0h]
  int v877; // [rsp+1CCh] [rbp+C4h]
  void *v878; // [rsp+1D0h] [rbp+C8h] BYREF
  int v879; // [rsp+1D8h] [rbp+D0h]
  unsigned int v880; // [rsp+1DCh] [rbp+D4h]
  unsigned int v881; // [rsp+1E0h] [rbp+D8h]
  int v882; // [rsp+1E8h] [rbp+E0h]
  DirectUI *v883; // [rsp+1F0h] [rbp+E8h]
  DirectUI *v884; // [rsp+1F8h] [rbp+F0h]
  int v885; // [rsp+200h] [rbp+F8h]
  unsigned int v886; // [rsp+204h] [rbp+FCh]
  unsigned __int64 v887; // [rsp+208h] [rbp+100h]
  LPVOID v888; // [rsp+210h] [rbp+108h]
  LPVOID v889; // [rsp+218h] [rbp+110h]
  unsigned int v890; // [rsp+220h] [rbp+118h]
  UINT32 numModeInfoArrayElements; // [rsp+224h] [rbp+11Ch] BYREF
  int v892; // [rsp+228h] [rbp+120h]
  unsigned int v893; // [rsp+22Ch] [rbp+124h] BYREF
  unsigned int v894; // [rsp+230h] [rbp+128h]
  unsigned int v895; // [rsp+234h] [rbp+12Ch]
  unsigned int v896; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v897; // [rsp+23Ch] [rbp+134h]
  LPVOID v898; // [rsp+240h] [rbp+138h]
  LPVOID v899; // [rsp+248h] [rbp+140h]
  int v900; // [rsp+250h] [rbp+148h]
  int v901; // [rsp+258h] [rbp+150h]
  int v902; // [rsp+260h] [rbp+158h]
  int v903; // [rsp+268h] [rbp+160h]
  int v904; // [rsp+26Ch] [rbp+164h]
  int v905; // [rsp+270h] [rbp+168h]
  int v906; // [rsp+274h] [rbp+16Ch]
  int v907; // [rsp+278h] [rbp+170h]
  int v908; // [rsp+27Ch] [rbp+174h]
  int v909; // [rsp+280h] [rbp+178h]
  unsigned int v910; // [rsp+284h] [rbp+17Ch]
  LPVOID lpMem; // [rsp+288h] [rbp+180h]
  LPVOID v912; // [rsp+290h] [rbp+188h]
  int v913; // [rsp+298h] [rbp+190h]
  int v914; // [rsp+29Ch] [rbp+194h]
  int *v915; // [rsp+2A0h] [rbp+198h] BYREF
  int v916; // [rsp+2A8h] [rbp+1A0h]
  int v917; // [rsp+2B0h] [rbp+1A8h]
  int v918; // [rsp+2B8h] [rbp+1B0h]
  _QWORD *v919; // [rsp+2C0h] [rbp+1B8h]
  int v920; // [rsp+2C8h] [rbp+1C0h]
  int v921; // [rsp+2CCh] [rbp+1C4h]
  int v922; // [rsp+2D0h] [rbp+1C8h]
  int v923; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v924; // [rsp+2D8h] [rbp+1D0h]
  unsigned int v925; // [rsp+2DCh] [rbp+1D4h]
  size_t v926; // [rsp+2E0h] [rbp+1D8h]
  size_t v927; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v928; // [rsp+2F0h] [rbp+1E8h]
  enum PROJECTION_TOPOLOGY_FLAGS *v929; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v930; // [rsp+300h] [rbp+1F8h]
  size_t Size; // [rsp+308h] [rbp+200h]
  void *v932; // [rsp+310h] [rbp+208h]
  size_t v933; // [rsp+318h] [rbp+210h]
  unsigned __int64 v934; // [rsp+320h] [rbp+218h]
  unsigned __int64 v935; // [rsp+328h] [rbp+220h]
  unsigned __int64 v936; // [rsp+330h] [rbp+228h]
  unsigned __int64 v937; // [rsp+338h] [rbp+230h]
  SIZE_T v938; // [rsp+340h] [rbp+238h]
  __int64 v939; // [rsp+348h] [rbp+240h]
  __int64 *v940; // [rsp+350h] [rbp+248h]
  __int64 v941; // [rsp+358h] [rbp+250h]
  void *v942; // [rsp+360h] [rbp+258h]
  void *v943; // [rsp+368h] [rbp+260h]
  HMODULE phModule; // [rsp+370h] [rbp+268h] BYREF
  int *v945; // [rsp+378h] [rbp+270h]
  _QWORD *v946; // [rsp+380h] [rbp+278h]
  _DWORD *v947; // [rsp+388h] [rbp+280h]
  void *v948; // [rsp+390h] [rbp+288h]
  unsigned int *v949; // [rsp+398h] [rbp+290h]
  _DWORD *v950; // [rsp+3A0h] [rbp+298h]
  __int64 v951; // [rsp+3A8h] [rbp+2A0h]
  void *v952; // [rsp+3B0h] [rbp+2A8h]
  void *v953; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v954; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v955; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v956; // [rsp+3D0h] [rbp+2C8h]
  __int64 *v957; // [rsp+3D8h] [rbp+2D0h]
  int v958; // [rsp+3E0h] [rbp+2D8h]
  SIZE_T v959; // [rsp+3E8h] [rbp+2E0h]
  __int64 *v960; // [rsp+3F0h] [rbp+2E8h]
  __int64 v961; // [rsp+3F8h] [rbp+2F0h]
  _OWORD *v962; // [rsp+400h] [rbp+2F8h]
  __int64 v963; // [rsp+408h] [rbp+300h]
  size_t v964; // [rsp+410h] [rbp+308h]
  size_t v965; // [rsp+418h] [rbp+310h]
  HMODULE hModule; // [rsp+420h] [rbp+318h] BYREF
  int v967; // [rsp+428h] [rbp+320h]
  void *Src; // [rsp+430h] [rbp+328h]
  unsigned int v969; // [rsp+438h] [rbp+330h]
  void *v970; // [rsp+440h] [rbp+338h]
  _QWORD v971[2]; // [rsp+448h] [rbp+340h] BYREF
  int v972; // [rsp+458h] [rbp+350h]
  unsigned int v973; // [rsp+45Ch] [rbp+354h]
  int v974; // [rsp+460h] [rbp+358h]
  _QWORD v975[2]; // [rsp+468h] [rbp+360h] BYREF
  int v976; // [rsp+478h] [rbp+370h]
  unsigned __int64 v977; // [rsp+47Ch] [rbp+374h]
  int *v978; // [rsp+488h] [rbp+380h]
  _QWORD *v979; // [rsp+490h] [rbp+388h]
  __int64 v980; // [rsp+498h] [rbp+390h]
  unsigned __int64 v981; // [rsp+4A0h] [rbp+398h] BYREF

  v1 = dword_18067E6D8;
  v2 = 0LL;
  v3 = a1;
  v929 = a1;
  v848 = 0;
  v839 = -1;
  if ( !dword_18067E6D8 )
  {
    v844[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v844);
    if ( v844[0] )
    {
      dword_18067E6D8 = 1;
LABEL_4:
      v4 = 0;
      goto LABEL_1082;
    }
    v1 = 2;
    dword_18067E6D8 = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v6 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v6 = 1;
  if ( v6 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v7 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v7 = -1LL;
  v8 = (DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v9 = -1LL;
  v10 = (DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = -2147024882;
  if ( v8 && v10 )
  {
    v13 = QueryDisplayConfig(1u, &numPathArrayElements, v8, &numModeInfoArrayElements, v10, 0LL);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v14 >= 0 )
    {
      v822 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v822);
      v14 = _BuildDisplayIndex(
              (__int64)v8,
              v15,
              numPathArrayElements,
              (struct _DSA **)&v822,
              modeInfoArray,
              currentTopologyId,
              0,
              &v835,
              &dwBytes_4);
      if ( v14 >= 0 && dwBytes_4 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v822, (bool *)&v819, &v855, v823, v856);
        if ( (_BYTE)v819 || v856[0] || v855 && v823[0] )
        {
          v16 = 11;
          if ( v835 > 1 )
            v16 = 15;
          v848 = v16;
          v2 = 0LL;
        }
        ClearAdapterInfo((struct _DSA **)&v822, 1);
      }
    }
  }
  else
  {
    v14 = -2147024882;
  }
  CZeroInitNew::operator delete(v8);
  CZeroInitNew::operator delete(v11);
  if ( v14 < 0 )
  {
    v4 = v848;
    goto LABEL_1082;
  }
  v915 = 0LL;
  v862 = 0;
  v885 = 0;
  v838 = 0LL;
  v872 = 0;
  v897 = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v838, (__int64)v17);
  v932 = v838;
  if ( !v838 )
    goto LABEL_1064;
  v820 = 0LL;
  v826 = 0LL;
  v827 = 0LL;
  v860 = 0LL;
  v18 = 0LL;
  v861 = 0LL;
  Src = &unk_180678880;
  v892 = 0;
  v864 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v851 = v20;
  v21 = (SIZE_T)v20;
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v22 = (unsigned int)Size;
    v18 = (void *)v21;
    v818 = v21;
    v970 = &unk_1806787D0;
    v933 = 8LL;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 8uLL);
    v850 = v24;
    v25 = (SIZE_T)v24;
    if ( !v24 )
    {
      v12 = -1073741801;
      v812 = -1073741801;
LABEL_635:
      v2 = (void *)v820;
      goto LABEL_636;
    }
    memcpy_0(v24, v970, v933);
    v26 = v933;
    v820 = v25;
    v936 = __rdtsc();
    dwBytes = 0;
    v27 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
    v28 = v854;
    v12 = v27;
    v812 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v854 = v28;
    if ( v27 < 0 )
      goto LABEL_634;
    v29 = RtlUIntAdd(0, v28, &dwBytes);
    v12 = v29 | 0x10000000;
    v812 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_634;
    v31 = RtlUIntAdd(v30, v22, (unsigned int *)&dwBytes_4);
    v812 = v31;
    v12 = v31;
    if ( v31 >= 0 )
      v32 = dwBytes_4;
    v854 = v32;
    if ( v31 < 0 )
      goto LABEL_634;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v12 = v35 | v33;
    v812 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_634;
    v36 = RtlUIntAdd(v34, v26, (unsigned int *)&dwBytes_4);
    v812 = v36;
    v12 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v854 = v37;
    if ( v36 < 0 )
      goto LABEL_634;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v12 = v40 | v38;
    v812 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_634;
    v41 = RtlUIntAdd(v39, 8, (unsigned int *)&dwBytes_4);
    v812 = v41;
    v12 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v854 = v42;
    if ( v41 < 0 )
      goto LABEL_634;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v12 = v45 | v43;
    v812 = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_634;
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v44, &pcchLength) < 0 )
    {
LABEL_54:
      v12 = -1073741762;
LABEL_633:
      v812 = v12;
      goto LABEL_634;
    }
    v46 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes_4);
    v812 = v46;
    v12 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v854 = v47;
    if ( v46 < 0 )
      goto LABEL_634;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v12 = v50 | v48;
    v812 = v50 | v48;
    if ( (v50 | v48) < 0 )
      goto LABEL_634;
    v51 = RtlUIntAdd(v49, v49, (unsigned int *)&dwBytes_4);
    v812 = v51;
    v12 = v51;
    if ( v51 >= 0 )
      v52 = dwBytes_4;
    v854 = v52;
    if ( v51 < 0 )
      goto LABEL_634;
    v53 = RtlUIntAdd(dwBytes, v52, &dwBytes);
    v12 = v55 | v53;
    v812 = v55 | v53;
    if ( (v55 | v53) < 0 )
      goto LABEL_634;
    v56 = RtlUIntAdd(v54, v54, (unsigned int *)&dwBytes_4);
    v812 = v56;
    v12 = v56;
    if ( v56 >= 0 )
      v57 = dwBytes_4;
    v854 = v57;
    if ( v56 < 0 )
      goto LABEL_634;
    v58 = RtlUIntAdd(dwBytes, v57, &dwBytes);
    v12 = v59 | v58;
    v812 = v59 | v58;
    if ( (v59 | v58) < 0 )
      goto LABEL_634;
    HIDWORD(v826) = dwBytes;
    v60 = dwBytes;
    v61 = GetProcessHeap();
    v62 = HeapAlloc(v61, 8u, v60);
    v63 = 0LL;
    if ( !v62 )
    {
      v12 = -1073741801;
      goto LABEL_633;
    }
    v827 = v62;
    LODWORD(v826) = 0;
    v900 = 0;
    v12 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v847);
    v812 = v12;
    if ( v12 < 0 )
      goto LABEL_634;
    if ( v64 + 2 > (_DWORD *)((char *)v64 + HIDWORD(v826)) )
    {
LABEL_71:
      v12 = -1073741789;
      goto LABEL_633;
    }
    v66 = v847;
    *v64 = v65;
    *v66 = v900;
    v67 = v826 + 1;
    LODWORD(v826) = v826 + 1;
    if ( (_DWORD)v22 )
    {
      if ( v827 )
      {
        v70 = (int *)v827;
        v822 = (size_t)v827;
        if ( v67 )
        {
          while ( 1 )
          {
            v71 = RtlUIntAdd(4u, *v70, (unsigned int *)&dwBytes_4);
            v812 = v71;
            v12 = v71;
            if ( v71 >= 0 )
              v73 = dwBytes_4;
            v877 = v73;
            if ( v71 < 0 )
              break;
            v812 = RtlULongLongAdd(v72, v73, &v822);
            v12 = v812;
            if ( v812 < 0 )
              break;
            v70 = (int *)v822;
            if ( v74 + 1 >= (unsigned int)v826 )
            {
              v65 = 4LL;
              goto LABEL_86;
            }
          }
        }
        else
        {
LABEL_86:
          v812 = RtlULongLongAdd((unsigned __int64)v70, v65, (unsigned __int64 *)&v847);
          v12 = v812;
          if ( v812 >= 0 )
          {
            if ( (char *)v75 + v22 + 4 > (char *)v827 + HIDWORD(v826) )
              goto LABEL_71;
            v76 = v851;
            v77 = v847;
            *v75 = v22;
            memcpy_0(v77, v76, v22);
            LODWORD(v826) = v826 + 1;
          }
        }
      }
      else
      {
        v68 = RtlUIntAdd(v65, v22, (unsigned int *)&dwBytes_4);
        v69 = v877;
        v12 = v68;
        v812 = v68;
        if ( v68 >= 0 )
          v69 = dwBytes_4;
        v877 = v69;
        if ( v68 >= 0 )
        {
          v812 = RtlUIntAdd(HIDWORD(v826), v69, (unsigned int *)&v826 + 1);
          v12 = v812;
          if ( v812 >= 0 )
          {
            LODWORD(v826) = v826 + 1;
            goto LABEL_91;
          }
        }
      }
    }
    else
    {
      v12 = -1073741811;
      v812 = -1073741811;
    }
    if ( v12 < 0 )
      goto LABEL_634;
LABEL_91:
    if ( v26 )
    {
      if ( !v827 )
      {
        v78 = v26;
        v79 = 4LL;
        v80 = RtlUIntAdd(4u, v78, (unsigned int *)&dwBytes_4);
        v81 = v879;
        v12 = v80;
        v812 = v80;
        if ( v80 >= 0 )
          v81 = dwBytes_4;
        v879 = v81;
        if ( v80 >= 0 )
        {
          v812 = RtlUIntAdd(HIDWORD(v826), v81, (unsigned int *)&v826 + 1);
          v12 = v812;
          if ( v812 >= 0 )
          {
            LODWORD(v826) = v826 + 1;
            goto LABEL_109;
          }
        }
LABEL_108:
        if ( v12 < 0 )
          goto LABEL_634;
LABEL_109:
        v937 = v936;
        if ( v827 )
        {
          v93 = (int *)v827;
          v822 = (size_t)v827;
          if ( (_DWORD)v826 )
          {
            while ( 1 )
            {
              v94 = RtlUIntAdd(v79, *v93, (unsigned int *)&dwBytes_4);
              v812 = v94;
              v12 = v94;
              if ( v94 >= 0 )
                v96 = dwBytes_4;
              v880 = v96;
              if ( v94 < 0 )
                break;
              v812 = RtlULongLongAdd(v95, v96, &v822);
              v12 = v812;
              if ( v812 < 0 )
                break;
              v93 = (int *)v822;
              if ( v97 + 1 >= (unsigned int)v826 )
                goto LABEL_123;
            }
          }
          else
          {
LABEL_123:
            v812 = RtlULongLongAdd((unsigned __int64)v93, v79, (unsigned __int64 *)&v847);
            v12 = v812;
            if ( v812 >= 0 )
            {
              if ( v98 + 3 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
                goto LABEL_71;
              v99 = v847;
              *v98 = 8;
              *v99 = v937;
              LODWORD(v826) = v826 + 1;
            }
          }
        }
        else
        {
          v91 = RtlUIntAdd(v79, 8, (unsigned int *)&dwBytes_4);
          v92 = v880;
          v12 = v91;
          v812 = v91;
          if ( v91 >= 0 )
            v92 = (unsigned int)dwBytes_4;
          v880 = v92;
          if ( v91 >= 0 )
          {
            v812 = RtlUIntAdd(HIDWORD(v826), v92, (unsigned int *)&v826 + 1);
            v12 = v812;
            if ( v812 >= 0 )
            {
              LODWORD(v826) = v826 + 1;
              goto LABEL_127;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_634;
LABEL_127:
        if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v92, &v822) < 0 )
          goto LABEL_54;
        v812 = RtlULongLongAdd(v822, 1LL, &v822);
        v12 = v812;
        if ( v812 >= 0 )
        {
          if ( 2 * (_DWORD)v822 )
          {
            if ( v827 )
            {
              v102 = (int *)v827;
              v822 = (size_t)v827;
              if ( (_DWORD)v826 )
              {
                while ( 1 )
                {
                  v103 = RtlUIntAdd(4u, *v102, (unsigned int *)&dwBytes_4);
                  v812 = v103;
                  v12 = v103;
                  if ( v103 >= 0 )
                    v106 = dwBytes_4;
                  v882 = v106;
                  if ( v103 < 0 )
                    break;
                  v812 = RtlULongLongAdd(v105, v106, &v822);
                  v12 = v812;
                  if ( v812 < 0 )
                  {
                    v63 = 0LL;
                    v79 = 4LL;
                    goto LABEL_149;
                  }
                  v102 = (int *)v822;
                  LODWORD(v63) = v63 + 1;
                  if ( (unsigned int)v63 >= (unsigned int)v826 )
                    goto LABEL_142;
                }
                v63 = 0LL;
                v79 = v104;
              }
              else
              {
LABEL_142:
                v79 = 4LL;
                v63 = 0LL;
                v812 = RtlULongLongAdd((unsigned __int64)v102, 4LL, (unsigned __int64 *)&v847);
                v12 = v812;
                if ( v812 >= 0 )
                {
                  if ( (char *)v107 + v108 + 4 <= (char *)v827 + HIDWORD(v826) )
                  {
                    v109 = v847;
                    *v107 = v108;
                    memcpy_0(v109, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v108);
                    LODWORD(v826) = v826 + 1;
                  }
                  else
                  {
                    v12 = -1073741789;
                    v812 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v100 = RtlUIntAdd(v79, 2 * (int)v822, (unsigned int *)&dwBytes_4);
              v101 = v882;
              v12 = v100;
              v812 = v100;
              if ( v100 >= 0 )
                v101 = dwBytes_4;
              v882 = v101;
              if ( v100 >= 0 )
              {
                v812 = RtlUIntAdd(HIDWORD(v826), v101, (unsigned int *)&v826 + 1);
                v12 = v812;
                if ( v812 >= 0 )
                {
                  LODWORD(v826) = v826 + 1;
                  v12 = 0;
                  v812 = 0;
                }
              }
            }
          }
          else
          {
            v12 = -1073741811;
            v812 = -1073741811;
          }
        }
LABEL_149:
        if ( v12 < 0 )
          goto LABEL_634;
        v902 = v872;
        if ( v827 )
        {
          v112 = (int *)v827;
          v822 = (size_t)v827;
          if ( (_DWORD)v826 )
          {
            while ( 1 )
            {
              v113 = RtlUIntAdd(v79, *v112, (unsigned int *)&dwBytes_4);
              v812 = v113;
              v12 = v113;
              if ( v113 >= 0 )
                v115 = dwBytes_4;
              v866 = v115;
              if ( v113 < 0 )
                break;
              v812 = RtlULongLongAdd(v114, v115, &v822);
              v12 = v812;
              if ( v812 < 0 )
                break;
              v112 = (int *)v822;
              if ( v116 + 1 >= (unsigned int)v826 )
                goto LABEL_162;
            }
          }
          else
          {
LABEL_162:
            v812 = RtlULongLongAdd((unsigned __int64)v112, v79, (unsigned __int64 *)&v847);
            v12 = v812;
            if ( v812 >= 0 )
            {
              if ( v117 + 2 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
                goto LABEL_164;
              v118 = v847;
              *v117 = v79;
              *v118 = v902;
              LODWORD(v826) = v826 + 1;
            }
          }
        }
        else
        {
          v110 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
          v111 = v866;
          v12 = v110;
          v812 = v110;
          if ( v110 >= 0 )
            v111 = dwBytes_4;
          v866 = v111;
          if ( v110 >= 0 )
          {
            v812 = RtlUIntAdd(HIDWORD(v826), v111, (unsigned int *)&v826 + 1);
            v12 = v812;
            if ( v812 >= 0 )
            {
              LODWORD(v826) = v826 + 1;
LABEL_167:
              v881 = v79;
              if ( !v827 )
              {
                v119 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                v120 = v867;
                v12 = v119;
                v812 = v119;
                if ( v119 >= 0 )
                  v120 = dwBytes_4;
                v867 = v120;
                if ( v119 >= 0 )
                {
                  v812 = RtlUIntAdd(HIDWORD(v826), v120, (unsigned int *)&v826 + 1);
                  v12 = v812;
                  if ( v812 >= 0 )
                  {
                    LODWORD(v826) = v826 + 1;
LABEL_183:
                    v128 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                    v130 = v859;
                    v12 = v128;
                    v812 = v128;
                    if ( v128 >= 0 )
                      v130 = dwBytes_4;
                    v859 = v130;
                    if ( v128 < 0 )
                      goto LABEL_208;
                    dwBytes = v130;
                    v131 = RtlUIntAdd(v129, 8, (unsigned int *)&dwBytes_4);
                    v812 = v131;
                    v133 = v132;
                    v12 = v131;
                    if ( v131 >= 0 )
                      v133 = dwBytes_4;
                    v859 = v133;
                    if ( v131 < 0 )
                      goto LABEL_208;
                    v812 = RtlUIntAdd(v132, v133, &dwBytes);
                    v12 = v812;
                    if ( v812 < 0 )
                      goto LABEL_208;
                    v134 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                    v812 = v134;
                    v12 = v134;
                    if ( v134 >= 0 )
                      v135 = dwBytes_4;
                    v859 = v135;
                    if ( v134 < 0 )
                      goto LABEL_208;
                    v812 = RtlUIntAdd(dwBytes, v135, &dwBytes);
                    v12 = v812;
                    if ( v812 < 0 )
                      goto LABEL_208;
                    v136 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                    v812 = v136;
                    v12 = v136;
                    if ( v136 >= 0 )
                      v137 = dwBytes_4;
                    v859 = v137;
                    if ( v136 < 0 )
                      goto LABEL_208;
                    v812 = RtlUIntAdd(dwBytes, v137, &dwBytes);
                    v12 = v812;
                    if ( v812 < 0 )
                      goto LABEL_208;
                    v138 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                    v812 = v138;
                    v12 = v138;
                    if ( v138 >= 0 )
                      v139 = dwBytes_4;
                    v859 = v139;
                    if ( v138 < 0 )
                      goto LABEL_208;
                    v812 = RtlUIntAdd(dwBytes, v139, &dwBytes);
                    v12 = v812;
                    if ( v812 < 0 )
                      goto LABEL_208;
                    v140 = RtlUIntAdd(v79, v79, (unsigned int *)&dwBytes_4);
                    v812 = v140;
                    v12 = v140;
                    if ( v140 >= 0 )
                      v141 = dwBytes_4;
                    v859 = v141;
                    if ( v140 < 0 )
                    {
LABEL_208:
                      v142 = v881;
                    }
                    else
                    {
                      v12 = RtlUIntAdd(dwBytes, v141, &dwBytes);
                      v812 = v12;
                      v142 = v881;
                      if ( v12 >= 0 )
                        v142 = dwBytes;
                    }
                    LODWORD(v821) = v142;
                    if ( v12 < 0 )
                      goto LABEL_634;
                    v822 = 0LL;
                    v143 = 0;
                    v898 = 0LL;
                    v828 = 0LL;
                    v144 = 0LL;
                    v835 = 0;
                    v850 = 0LL;
                    v853 = 0;
                    v825 = 0LL;
                    v889 = 0LL;
                    v871 = 0;
                    v934 = __rdtsc();
                    v858 = 8;
                    v146 = RtlUIntAdd(8u, SHIDWORD(v826), &v858);
                    if ( v146 >= 0 )
                    {
                      v147 = (v858 + 7) & 0xFFFFFFF8;
                      if ( v147 >= v858 )
                      {
                        v858 = (v858 + 7) & 0xFFFFFFF8;
                        v148 = v147;
                        v149 = GetProcessHeap();
                        v150 = (char *)HeapAlloc(v149, 8u, v148);
                        v145 = 0LL;
                        v151 = v150;
                        if ( v150 )
                        {
                          v817 = v150;
                          *(_DWORD *)v150 = v826;
                          v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, (unsigned __int64 *)&v817);
                          if ( v146 >= 0 )
                          {
                            v153 = v817;
                            *(_DWORD *)v817 = HIDWORD(v826);
                            v146 = RtlULongLongAdd((unsigned __int64)v153, v152, (unsigned __int64 *)&v817);
                            if ( v146 >= 0 )
                            {
                              *(_QWORD *)&v151[v858 - 8] = v934;
                              memcpy_0(v817, v827, HIDWORD(v826));
                              v143 = v858;
                              v145 = 0LL;
                              v822 = (size_t)v151;
                              v151 = 0LL;
                            }
                          }
                          if ( v151 )
                          {
                            v154 = GetProcessHeap();
                            HeapFree(v154, 0, v151);
                            v145 = 0LL;
                          }
                        }
                        else
                        {
                          v146 = -1073741801;
                        }
                        v63 = v822;
                      }
                      else
                      {
                        v146 = -1073741675;
                      }
                    }
                    v12 = v146 | 0x10000000;
                    v812 = v12;
                    if ( v12 < 0 )
                      goto LABEL_515;
                    v957 = v145;
                    v155 = v145;
                    v939 = (__int64)v145;
                    v940 = v145;
                    v941 = (__int64)v145;
                    lpMem = v145;
                    v938 = (SIZE_T)v145;
                    v851 = v145;
                    if ( v63 )
                    {
                      v157 = v143;
                      v865 = (LPVOID)v143;
                      if ( v143
                        && (v824 = v143 + 8LL,
                            v158 = DirectUI::HAlloc((DirectUI *)v824),
                            v817 = v158,
                            (v159 = v158) != 0LL) )
                      {
                        v160 = 0;
                        v161 = 0LL;
                        LOBYTE(v819) = 0;
                        if ( v157 )
                        {
                          do
                          {
                            v160 ^= *(_BYTE *)(v161 + v63);
                            ++v161;
                          }
                          while ( v161 < v157 );
                          LOBYTE(v819) = v160;
                        }
                        v162 = v158;
                        v981 = 0xC81ECB17B1B54A58uLL;
                        v163 = -1;
                        v836 = 0;
                        v831 = -1;
                        v841 = 0;
                        v164 = (unsigned __int8 *)v63;
                        v813 = 0;
                        v165 = 0;
                        v166 = v157 & 7;
                        if ( (v157 & 7) != 0 )
                        {
                          v841 = 0;
                          v813 = 0;
                          v167 = 0;
                          v168 = 56;
                          do
                          {
                            v169 = v164 + 1;
                            v170 = *v164;
                            v849 = v169;
                            if ( v167 >= 4 )
                            {
                              v171 = v813;
                              v165 |= v170 << v168;
                            }
                            else
                            {
                              v171 = (v170 << (v168 - 32)) | v813;
                              v813 = v171;
                            }
                            v164 = (unsigned __int8 *)v849;
                            ++v167;
                            v168 -= 8;
                          }
                          while ( v167 < (int)v166 );
                          v841 = v165;
                          v165 = v171 ^ 0xB17A307A;
                          v172 = v841 ^ 0x42F6B18D;
                          v836 = v171 ^ 0xB17A307A;
                          v173 = 0;
                          v831 = v841 ^ 0x42F6B18D;
                          if ( (v157 & 7) != 0 )
                          {
                            do
                            {
                              pcchLength = (size_t)(v162 + 1);
                              if ( v173 >= 4 )
                              {
                                v172 = __ROL4__(v172, 8);
                                v174 = v172;
                              }
                              else
                              {
                                v165 = __ROL4__(v165, 8);
                                v174 = v165;
                              }
                              *v162 = v174;
                              ++v173;
                              v162 = (_BYTE *)pcchLength;
                            }
                            while ( v173 < (int)v166 );
                            v165 = v836;
                            v172 = v831;
                          }
                          if ( v166 <= 4 )
                          {
                            v831 = 0;
                            v163 = 0;
                            if ( v166 < 4 )
                            {
                              v165 = v165 >> (8 * (4 - v166)) << (8 * (4 - v166));
                              v836 = v165;
                            }
                          }
                          else
                          {
                            v163 = v172 >> (8 * (8 - v166)) << (8 * (8 - v166));
                            v831 = v163;
                          }
                        }
                        pcchLength = v157 >> 3;
                        if ( v157 >> 3 )
                        {
                          v175 = v164 + 2;
                          v176 = pcchLength;
                          v177 = v841;
                          v178 = v813;
                          v179 = WORD2(v981);
                          v845 = 19032;
                          v180 = HIWORD(HIDWORD(v981));
                          dwBytes = 19032;
                          dwBytes_4 = WORD1(v981);
                          v849 = v162 + 7;
                          do
                          {
                            v181 = v175[1] | ((*v175 | ((*(v175 - 1) | (*(v175 - 2) << 8)) << 8)) << 8);
                            v182 = v175[5] | ((v175[4] | ((v175[3] | (v175[2] << 8)) << 8)) << 8);
                            pcchLength = (size_t)(v175 + 8);
                            v183 = v182 ^ v163;
                            v184 = HIDWORD(v981) ^ v165 ^ v181 ^ (v183 - dwBytes);
                            v185 = (__ROR4__(v184, 7) + WORD1(v981) * __ROR4__(v165 ^ v181 ^ (v183 - dwBytes), 15)) ^ v183;
                            v186 = (v179 * __ROR4__(v185 - 1313519016, 9) - __ROR4__(v185, 10)) ^ v184;
                            v187 = (__ROL4__(v186, 5) + v180 * __ROL4__(v186 ^ v179, 4)) ^ v185;
                            v188 = (HIDWORD(v981) - (v187 ^ 0xB1B54A58)) ^ v186;
                            v189 = (WORD1(v981) * (v188 - v845) - (v188 >> 6)) ^ v187;
                            v190 = (v845 * (v179 ^ __ROR4__(v189, 15))) ^ v188;
                            v191 = (v179 * (v180 + __ROR4__(~v190, 3))) ^ v189;
                            v192 = (v191 - dwBytes - HIDWORD(v981)) ^ v190;
                            v193 = (dwBytes_4 * (v192 ^ v180)) ^ __ROR4__(v192, 10) ^ v191;
                            v194 = __ROR4__(v193, 3) ^ (v179 * __ROL4__(v845 ^ v193, 6)) ^ v192;
                            v195 = (v845 * (__ROR4__(v194, 15) - v180)) ^ v193;
                            v196 = (v195 >> 15) ^ (dwBytes * __ROL4__(v195 - v179, 3)) ^ (v195 >> 1) ^ (dwBytes * (v195 ^ v180)) ^ v194;
                            v197 = (WORD1(v981) * (v196 - v179) - (v196 >> 13)) ^ v195;
                            v198 = __ROR4__(v197, 11) ^ (v179 * __ROR4__(-1313519016 - v197, 9)) ^ v196;
                            v199 = (v198 - v180 + 1313519016) ^ v197;
                            v200 = (dwBytes * (v199 ^ WORD1(v981)) - __ROR4__(v199, 7)) ^ v198;
                            v201 = (WORD1(v981) * __ROL4__(v200 ^ v180, 4) - __ROR4__(v200, 16)) ^ v199;
                            v202 = (__ROR4__(v201, 4) + v179 * __ROR4__(-1313519016 - v201, 10)) ^ v200;
                            v203 = __ROR4__(v202, 9) ^ (v180 * __ROR4__(v202 + 1313519016, 4)) ^ v201;
                            v204 = (dwBytes * __ROL4__(HIDWORD(v981) ^ v203, 8) - __ROL4__(v203, 2)) ^ v202;
                            v205 = (WORD1(v981) * __ROR4__(HIDWORD(v981) - v204, 11) - __ROR4__(v204, 12)) ^ v203;
                            v206 = (v205 >> 8) ^ (v179 * (WORD1(v981) ^ v205)) ^ v204;
                            v207 = v849;
                            v836 = v178 ^ v206;
                            v831 = v177 ^ v206 ^ HIDWORD(v981) ^ v205 ^ 0xB1B54A58;
                            v178 = v181;
                            *((char *)v849 - 4) = v836;
                            v177 = v182;
                            v836 = __ROR4__(v836, 8);
                            *v207 = v831;
                            v831 = __ROR4__(v831, 8);
                            *(v207 - 5) = v836;
                            v836 = __ROR4__(v836, 8);
                            *(v207 - 1) = v831;
                            v831 = __ROR4__(v831, 8);
                            *(v207 - 6) = v836;
                            v836 = __ROR4__(v836, 8);
                            *(v207 - 2) = v831;
                            v831 = __ROR4__(v831, 8);
                            *(v207 - 7) = v836;
                            *(v207 - 3) = v831;
                            v165 = __ROR4__(v836, 8);
                            v163 = __ROR4__(v831, 8);
                            v849 = v207 + 8;
                            v175 = (unsigned __int8 *)pcchLength;
                            v836 = v165;
                            v831 = v163;
                            --v176;
                          }
                          while ( v176 );
                          v160 = v819;
                          v155 = v851;
                          v157 = (unsigned __int64)v865;
                          v159 = (char *)v817;
                        }
                        *(_QWORD *)&v159[v157] = v160;
                        v208 = v824;
                        v938 = v824;
                        lpMem = v159;
                        v957 = &qword_180678920;
                        v939 = 8LL;
                        v941 = 160LL;
                        v940 = (__int64 *)xmmword_1806787E0;
                        v209 = GetProcessHeap();
                        v210 = HeapAlloc(v209, 8u, 0x30uLL);
                        v211 = v210;
                        if ( v210 )
                        {
                          *v210 = v208;
                          v212 = GetProcessHeap();
                          v213 = HeapAlloc(v212, 8u, v208);
                          if ( !v213 )
                            goto LABEL_252;
                          *((_QWORD *)v211 + 1) = v213;
                          memcpy_0(v213, v159, v208);
                          v211[4] = 160;
                          v214 = GetProcessHeap();
                          v215 = HeapAlloc(v214, 8u, 0xA0uLL);
                          if ( !v215 )
                            goto LABEL_252;
                          *((_QWORD *)v211 + 3) = v215;
                          *v215 = xmmword_1806787E0[0];
                          v215[1] = xmmword_1806787E0[1];
                          v215[2] = xmmword_1806787E0[2];
                          v215[3] = xmmword_1806787E0[3];
                          v215[4] = xmmword_1806787E0[4];
                          v215[5] = xmmword_1806787E0[5];
                          v215[6] = xmmword_1806787E0[6];
                          v215[7] = xmmword_1806787E0[7];
                          v215[8] = xmmword_1806787E0[8];
                          v215[9] = xmmword_1806787E0[9];
                          v211[8] = 8;
                          v216 = GetProcessHeap();
                          v217 = HeapAlloc(v216, 8u, 8uLL);
                          if ( v217 )
                          {
                            *((_QWORD *)v211 + 5) = v217;
                            v155 = v211;
                            *v217 = qword_180678920;
                            v156 = 0;
                            v211 = 0LL;
                          }
                          else
                          {
LABEL_252:
                            v156 = -1073741801;
                          }
                          if ( v211 )
                          {
                            v218 = (void *)*((_QWORD *)v211 + 1);
                            if ( v218 )
                            {
                              v219 = GetProcessHeap();
                              HeapFree(v219, 0, v218);
                              *((_QWORD *)v211 + 1) = 0LL;
                            }
                            v220 = (void *)*((_QWORD *)v211 + 3);
                            if ( v220 )
                            {
                              v221 = GetProcessHeap();
                              HeapFree(v221, 0, v220);
                              *((_QWORD *)v211 + 3) = 0LL;
                            }
                            v222 = (void *)*((_QWORD *)v211 + 5);
                            if ( v222 )
                            {
                              v223 = GetProcessHeap();
                              HeapFree(v223, 0, v222);
                              *((_QWORD *)v211 + 5) = 0LL;
                            }
                            v224 = GetProcessHeap();
                            HeapFree(v224, 0, v211);
                          }
                        }
                        else
                        {
                          v156 = -1073741801;
                        }
                        if ( v156 >= 0 )
                        {
                          v898 = v155;
                          v155 = 0LL;
                        }
                      }
                      else
                      {
                        v156 = -1073741823;
                      }
                      v225 = lpMem;
                      if ( lpMem )
                      {
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, v225);
                        lpMem = 0LL;
                      }
                      if ( v155 )
                      {
                        v227 = (void *)v155[1];
                        if ( v227 )
                        {
                          v228 = GetProcessHeap();
                          HeapFree(v228, 0, v227);
                          v155[1] = 0LL;
                        }
                        v229 = (void *)v155[3];
                        if ( v229 )
                        {
                          v230 = GetProcessHeap();
                          HeapFree(v230, 0, v229);
                          v155[3] = 0LL;
                        }
                        v231 = (void *)v155[5];
                        if ( v231 )
                        {
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, v231);
                          v155[5] = 0LL;
                        }
                        v233 = GetProcessHeap();
                        HeapFree(v233, 0, v155);
                      }
                    }
                    else
                    {
                      v156 = -1073741811;
                    }
                    v12 = v156 | 0x10000000;
                    v812 = v12;
                    if ( v12 < 0 )
                    {
                      v144 = (_DWORD *)v825;
                      goto LABEL_515;
                    }
                    v234 = (const void **)v898;
                    dwBytes = 4;
                    v144 = 0LL;
                    v236 = RtlUIntAdd(4u, *(_DWORD *)v898, &dwBytes);
                    if ( v236 < 0
                      || (v236 = RtlUIntAdd(dwBytes, v235, &dwBytes), v236 < 0)
                      || (v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 4), &dwBytes), v236 < 0)
                      || (v236 = RtlUIntAdd(dwBytes, v237, &dwBytes), v236 < 0) )
                    {
                      v238 = v869;
                    }
                    else
                    {
                      v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 8), &dwBytes);
                      v238 = v869;
                      if ( v236 >= 0 )
                        v238 = dwBytes;
                      v869 = v238;
                    }
                    if ( v236 >= 0 )
                    {
                      v239 = v238;
                      v240 = GetProcessHeap();
                      v241 = HeapAlloc(v240, 8u, v239);
                      if ( v241 )
                      {
                        *v241 = *(_DWORD *)v234;
                        v824 = (SIZE_T)v241;
                        v236 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v824);
                        if ( v236 >= 0 )
                        {
                          memcpy_0((void *)v824, v234[1], *(unsigned int *)v234);
                          v236 = RtlULongLongAdd(v824, *(unsigned int *)v234, &v824);
                          if ( v236 >= 0 )
                          {
                            v242 = v824;
                            *(_DWORD *)v824 = *((_DWORD *)v234 + 4);
                            v236 = RtlULongLongAdd(v242, 4LL, &v824);
                            if ( v236 >= 0 )
                            {
                              memcpy_0((void *)v824, v234[3], *((unsigned int *)v234 + 4));
                              v236 = RtlULongLongAdd(v824, *((unsigned int *)v234 + 4), &v824);
                              if ( v236 >= 0 )
                              {
                                v243 = v824;
                                *(_DWORD *)v824 = *((_DWORD *)v234 + 8);
                                v236 = RtlULongLongAdd(v243, 4LL, &v824);
                                if ( v236 >= 0 )
                                {
                                  memcpy_0((void *)v824, v234[5], *((unsigned int *)v234 + 8));
                                  v236 = RtlULongLongAdd(v824, *((unsigned int *)v234 + 8), &v824);
                                  if ( v236 >= 0 )
                                  {
                                    v828 = v241;
                                    v241 = 0LL;
                                    v835 = v869;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v241 )
                        {
                          v244 = GetProcessHeap();
                          HeapFree(v244, 0, v241);
                        }
                      }
                      else
                      {
                        v236 = -1073741801;
                      }
                    }
                    v12 = v236 | 0x10000000;
                    v812 = v12;
                    if ( v12 < 0 )
                    {
LABEL_515:
                      v397 = (void *)v822;
                      if ( v822 )
                      {
                        v398 = GetProcessHeap();
                        HeapFree(v398, 0, v397);
                      }
                      v399 = v898;
                      if ( v898 )
                      {
                        v400 = (void *)*((_QWORD *)v898 + 1);
                        if ( v400 )
                        {
                          v401 = GetProcessHeap();
                          HeapFree(v401, 0, v400);
                          v399[1] = 0LL;
                        }
                        v402 = (void *)v399[3];
                        if ( v402 )
                        {
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v402);
                          v399[3] = 0LL;
                        }
                        v404 = (void *)v399[5];
                        if ( v404 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                          v399[5] = 0LL;
                        }
                        v406 = GetProcessHeap();
                        HeapFree(v406, 0, v399);
                        v399 = 0LL;
                        v898 = 0LL;
                      }
                      v407 = v828;
                      if ( v828 )
                      {
                        v408 = GetProcessHeap();
                        HeapFree(v408, 0, v407);
                      }
                      v409 = v850;
                      if ( v850 )
                      {
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v409);
                      }
                      if ( v144 )
                      {
                        v411 = (void *)*((_QWORD *)v144 + 1);
                        if ( v411 )
                        {
                          v412 = GetProcessHeap();
                          HeapFree(v412, 0, v411);
                          *((_QWORD *)v144 + 1) = v399;
                        }
                        v413 = (void *)*((_QWORD *)v144 + 3);
                        if ( v413 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v413);
                          *((_QWORD *)v144 + 3) = v399;
                        }
                        v415 = (void *)*((_QWORD *)v144 + 5);
                        if ( v415 )
                        {
                          v416 = GetProcessHeap();
                          HeapFree(v416, 0, v415);
                          *((_QWORD *)v144 + 5) = v399;
                        }
                        v417 = GetProcessHeap();
                        HeapFree(v417, 0, v144);
                      }
                      v418 = v889;
                      if ( v889 )
                      {
                        v419 = GetProcessHeap();
                        HeapFree(v419, 0, v418);
                      }
                      if ( v12 < 0 )
                        goto LABEL_634;
                      if ( !(_DWORD)v860 )
                        goto LABEL_541;
                      if ( v861 )
                      {
                        v850 = v861;
                        v812 = RtlULongLongAdd((unsigned __int64)v861, 4LL, (unsigned __int64 *)&v850);
                        v12 = v812;
                        if ( v812 < 0 )
                        {
                          v420 = v905;
                          v421 = v945;
                        }
                        else
                        {
                          v421 = (int *)v850;
                          v905 = v420;
                          if ( !v420 )
                            v421 = 0LL;
                          v945 = v421;
                        }
                        if ( v812 < 0 )
                          goto LABEL_634;
                        if ( v420 != 4 )
                          goto LABEL_71;
                        v864 = *v421;
                      }
                      else
                      {
                        v12 = -1073741811;
                        v812 = -1073741811;
                      }
                      if ( v12 < 0 )
                        goto LABEL_634;
                      v12 = v864;
                      if ( v864 == -805306333 )
                        v12 = -2147024774;
                      v812 = v12;
                      v864 = v12;
                      if ( v12 != -2147024774 && v12 < 0 )
                        goto LABEL_634;
                      if ( (_DWORD)v860 != 6 )
                      {
LABEL_541:
                        v12 = -1073425151;
                        goto LABEL_633;
                      }
                      if ( v861 )
                      {
                        v422 = v861;
                        v817 = v861;
                        do
                        {
                          v812 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                            goto LABEL_568;
                          v812 = RtlULongLongAdd((unsigned __int64)v817, v423, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                            goto LABEL_568;
                          v422 = v817;
                        }
                        while ( v424 == -1 );
                        v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                        v12 = v812;
                        if ( v812 < 0 )
                        {
LABEL_568:
                          v425 = v906;
                          v426 = v946;
                          goto LABEL_569;
                        }
                        v426 = v817;
                        v906 = v425;
                        if ( !v425 )
                          v426 = 0LL;
                        v946 = v426;
LABEL_569:
                        if ( v12 < 0 )
                          goto LABEL_634;
                        if ( v425 != 8 )
                          goto LABEL_71;
                        v951 = *v426;
                      }
                      else
                      {
                        v12 = -1073741811;
                        v812 = -1073741811;
                      }
                      if ( v12 >= 0 )
                      {
                        if ( v861 )
                        {
                          v427 = v861;
                          v817 = v861;
                          do
                          {
                            v812 = RtlULongLongAdd((unsigned __int64)v427, 4LL, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              goto LABEL_583;
                            v812 = RtlULongLongAdd((unsigned __int64)v817, v428, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              goto LABEL_583;
                            v427 = v817;
                          }
                          while ( (unsigned int)(v429 + 1) < 2 );
                          v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                          {
LABEL_583:
                            v430 = v907;
                            v431 = v947;
                            goto LABEL_584;
                          }
                          v431 = v817;
                          v907 = v430;
                          if ( !v430 )
                            v431 = 0LL;
                          v947 = v431;
LABEL_584:
                          if ( v12 < 0 )
                            goto LABEL_634;
                          if ( v430 != 4 )
                            goto LABEL_71;
                          v916 = *v431;
                        }
                        else
                        {
                          v12 = -1073741811;
                          v812 = -1073741811;
                        }
                        if ( v12 >= 0 )
                        {
                          if ( !v861 )
                          {
                            v12 = -1073741811;
                            goto LABEL_633;
                          }
                          v432 = v861;
                          v817 = v861;
                          while ( 1 )
                          {
                            v812 = RtlULongLongAdd((unsigned __int64)v432, 4LL, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              break;
                            v812 = RtlULongLongAdd((unsigned __int64)v817, v433, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              break;
                            v432 = v817;
                            if ( (unsigned int)(v434 + 1) >= 3 )
                            {
                              v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                              v12 = v812;
                              if ( v812 >= 0 )
                              {
                                v436 = v817;
                                v908 = v435;
                                if ( !v435 )
                                  v436 = 0LL;
                                v948 = v436;
                              }
                              break;
                            }
                          }
                          if ( v12 < 0 )
                            goto LABEL_634;
                          v437 = (unsigned int *)v861;
                          v817 = v861;
                          do
                          {
                            v438 = *v437;
                            v812 = RtlULongLongAdd((unsigned __int64)v437, 4LL, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              goto LABEL_607;
                            v812 = RtlULongLongAdd((unsigned __int64)v817, v438, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                              goto LABEL_607;
                            v437 = (unsigned int *)v817;
                          }
                          while ( (unsigned int)(v439 + 1) < 4 );
                          v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                          {
LABEL_607:
                            v440 = v909;
                            v441 = v949;
                            goto LABEL_608;
                          }
                          v441 = (unsigned int *)v817;
                          v909 = v440;
                          if ( !v440 )
                            v441 = 0LL;
                          v949 = v441;
LABEL_608:
                          if ( v12 < 0 )
                          {
                            v442 = v910;
                          }
                          else
                          {
                            if ( v440 != 4 )
                              goto LABEL_71;
                            v442 = *v441;
                            v910 = *v441;
                          }
                          if ( v12 >= 0 )
                          {
                            v443 = (unsigned int *)v861;
                            v817 = v861;
                            do
                            {
                              v444 = *v443;
                              v812 = RtlULongLongAdd((unsigned __int64)v443, 4LL, (unsigned __int64 *)&v817);
                              v12 = v812;
                              if ( v812 < 0 )
                                goto LABEL_621;
                              v812 = RtlULongLongAdd((unsigned __int64)v817, v444, (unsigned __int64 *)&v817);
                              v12 = v812;
                              if ( v812 < 0 )
                                goto LABEL_621;
                              v443 = (unsigned int *)v817;
                            }
                            while ( (unsigned int)(v447 + 1) < 5 );
                            v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 < 0 )
                            {
LABEL_621:
                              v448 = v914;
                              v449 = v950;
                              goto LABEL_622;
                            }
                            v449 = v817;
                            v914 = v448;
                            if ( !v448 )
                              v449 = 0LL;
                            v950 = v449;
LABEL_622:
                            if ( v12 < 0 )
                            {
                              v450 = v892;
                            }
                            else
                            {
                              if ( v448 != 4 )
                                goto LABEL_71;
                              v450 = *v449;
                              v892 = *v449;
                            }
                            if ( v12 >= 0 )
                            {
                              if ( v936 == v951 )
                              {
                                v897 = v442;
                                v872 = v450;
                                v885 = v916;
                                if ( v442 > 4 || v445 > 4 )
                                {
                                  v12 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v932, v446, v445);
                                  if ( v864 )
                                    v12 = v864;
                                }
                                goto LABEL_633;
                              }
                              goto LABEL_541;
                            }
                          }
                        }
                      }
LABEL_634:
                      v18 = (void *)v818;
                      goto LABEL_635;
                    }
                    v942 = 0LL;
                    v903 = 0;
                    v245 = 0;
                    v943 = 0LL;
                    v904 = 0;
                    v870 = 8;
                    v246 = RtlUIntAdd(8u, v821, &v870);
                    v12 = v246 | 0x10000000;
                    v812 = v246 | 0x10000000;
                    if ( v246 >= 0 )
                    {
                      v248 = (v870 + 7) & 0xFFFFFFF8;
                      if ( v248 >= v870 )
                      {
                        v896 = (v870 + 7) & 0xFFFFFFF8;
                        v249 = RtlUIntAdd(v248, v247, &v896);
                        v250 = v886;
                        v12 = v249;
                        v812 = v249;
                        if ( v249 >= 0 )
                          v250 = v896;
                        v886 = v250;
                      }
                      else
                      {
                        v12 = -1073741675;
                        v812 = -1073741675;
                      }
                      if ( v12 < 0 )
                        goto LABEL_515;
                      if ( !v827 || (unsigned int)v826 <= 1 )
                        goto LABEL_307;
                      v251 = (unsigned int *)v827;
                      v817 = v827;
                      while ( 1 )
                      {
                        v252 = *v251;
                        v812 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (unsigned __int64 *)&v817);
                        v12 = v812;
                        if ( v812 < 0 )
                          break;
                        v812 = RtlULongLongAdd((unsigned __int64)v817, v252, (unsigned __int64 *)&v817);
                        v12 = v812;
                        if ( v812 < 0 )
                          break;
                        v251 = (unsigned int *)v817;
                        if ( v253 != -1 )
                        {
                          v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 >= 0 )
                          {
                            v255 = v817;
                            v903 = v254;
                            if ( !v254 )
                              v255 = 0LL;
                            v942 = v255;
                          }
                          break;
                        }
                      }
                      if ( v12 < 0 )
                        goto LABEL_515;
                      if ( (unsigned int)v826 > 2 )
                      {
                        v256 = (unsigned int *)v827;
                        v817 = v827;
                        while ( 1 )
                        {
                          v257 = *v256;
                          v812 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                            break;
                          v812 = RtlULongLongAdd((unsigned __int64)v817, v257, (unsigned __int64 *)&v817);
                          v12 = v812;
                          if ( v812 < 0 )
                            break;
                          v256 = (unsigned int *)v817;
                          if ( (unsigned int)(v259 + 1) >= 2 )
                          {
                            v812 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                            v12 = v812;
                            if ( v812 >= 0 )
                            {
                              v261 = v817;
                              v245 = v260;
                              v904 = v260;
                              if ( !v260 )
                                v261 = 0LL;
                              v943 = v261;
                            }
                            break;
                          }
                        }
                        if ( v12 < 0 )
                          goto LABEL_515;
                        dwBytes = 4;
                        v812 = RtlUIntAdd(4u, v258, &dwBytes);
                        v12 = v812;
                        if ( v812 < 0
                          || (v812 = RtlUIntAdd(dwBytes, v262, &dwBytes), v12 = v812, v812 < 0)
                          || (v812 = RtlUIntAdd(dwBytes, v263, &dwBytes), v12 = v812, v812 < 0)
                          || (v812 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 = v812, v812 < 0) )
                        {
                          v264 = v890;
                        }
                        else
                        {
                          v12 = RtlUIntAdd(dwBytes, v245, &dwBytes);
                          v812 = v12;
                          v264 = v890;
                          if ( v12 >= 0 )
                            v264 = dwBytes;
                          v890 = v264;
                        }
                        if ( v12 < 0 )
                          goto LABEL_515;
                        if ( v264 > 0x400000 )
                        {
                          v12 = -2147418113;
LABEL_357:
                          v812 = v12;
                          goto LABEL_515;
                        }
                        v853 = v264;
                      }
                      else
                      {
LABEL_307:
                        v12 = -1073741811;
                        v812 = -1073741811;
                      }
                    }
                    if ( v12 < 0 )
                      goto LABEL_515;
                    v265 = v853;
                    v266 = GetProcessHeap();
                    v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
                    v268 = v267;
                    if ( !v267 )
                    {
                      v12 = -805306345;
                      goto LABEL_357;
                    }
                    v850 = v267;
                    if ( !v828 )
                    {
                      v12 = -2147024809;
                      goto LABEL_357;
                    }
                    v975[0] = v828;
                    v976 = v835;
                    v977 = v853;
                    v975[1] = v267;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v975);
                      v270 = v853;
                      v12 = v272 | 0x10000000;
                      if ( v272 >= 0 )
                        v270 = v977;
                      v853 = v270;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v812 = LastError;
                      v12 = LastError;
                      if ( LastError > 0 )
                      {
                        v12 = (unsigned __int16)LastError | 0x80070000;
                        v812 = v12;
                      }
                      v270 = v853;
                      if ( v12 < 0 )
                      {
LABEL_355:
                        if ( v12 == -805306333 )
                        {
                          v12 = -2147024774;
                          goto LABEL_357;
                        }
                        if ( v12 < 0 )
                          goto LABEL_515;
                        v849 = 0LL;
                        if ( v270 < 4 )
                        {
                          v273 = -1073741762;
                          goto LABEL_367;
                        }
                        v274 = *v268;
                        dwBytes_4 = *v268;
                        v275 = -1LL;
                        if ( v268 + 1 >= v268 )
                          v275 = (unsigned __int64)(v268 + 1);
                        v273 = v268 + 1 < v268 ? 0xC0000095 : 0;
                        if ( v268 + 1 < v268 )
                          goto LABEL_366;
                        if ( v270 - 4 >= (unsigned int)v274 )
                        {
                          v277 = -1LL;
                          if ( v275 + v274 >= v275 )
                            v277 = v275 + v274;
                          v273 = v275 + v274 < v275 ? 0xC0000095 : 0;
                          if ( v275 + v274 < v275 )
                            goto LABEL_366;
                          v278 = -1;
                          if ( (unsigned int)v274 < 0xFFFFFFFC )
                            v278 = v274 + 4;
                          v273 = (unsigned int)v274 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( (unsigned int)(v274 + 4) < 4 )
                            goto LABEL_366;
                          if ( v270 - v278 >= 4 )
                          {
                            v279 = *(unsigned int *)v277;
                            v835 = *(_DWORD *)v277;
                            v280 = -1LL;
                            if ( v277 + 4 >= v277 )
                              v280 = v277 + 4;
                            v273 = v277 + 4 < v277 ? 0xC0000095 : 0;
                            if ( v277 + 4 < v277 )
                              goto LABEL_366;
                            v281 = v278 + 4;
                            v282 = -1;
                            if ( v278 + 4 >= v278 )
                              v282 = v278 + 4;
                            v273 = v281 < v278 ? 0xC0000095 : 0;
                            if ( v281 < v278 )
                              goto LABEL_366;
                            if ( v270 - v282 >= (unsigned int)v279 )
                            {
                              v283 = -1LL;
                              if ( v279 + v280 >= v280 )
                                v283 = v279 + v280;
                              v273 = v279 + v280 < v280 ? 0xC0000095 : 0;
                              if ( v279 + v280 < v280 )
                                goto LABEL_366;
                              v284 = v279 + v282;
                              v285 = -1;
                              if ( (unsigned int)v279 + v282 >= v282 )
                                v285 = v279 + v282;
                              v273 = v284 < v282 ? 0xC0000095 : 0;
                              if ( v284 < v282 )
                                goto LABEL_366;
                              if ( v270 - v285 >= 4 )
                              {
                                v286 = *(_DWORD *)v283;
                                v287 = -1LL;
                                LODWORD(v821) = *(_DWORD *)v283;
                                if ( v283 + 4 >= v283 )
                                  v287 = v283 + 4;
                                v273 = v283 + 4 < v283 ? 0xC0000095 : 0;
                                pcchLength = v287;
                                if ( v283 + 4 < v283 )
                                  goto LABEL_366;
                                v288 = v285 + 4;
                                v289 = -1;
                                if ( v285 + 4 >= v285 )
                                  v289 = v285 + 4;
                                v273 = v288 < v285 ? 0xC0000095 : 0;
                                if ( v288 < v285 )
                                  goto LABEL_366;
                                if ( v270 - v289 >= v286 )
                                {
                                  v290 = v286 + v289;
                                  v291 = -1;
                                  if ( v286 + v289 >= v289 )
                                    v291 = v286 + v289;
                                  v273 = v290 < v289 ? 0xC0000095 : 0;
                                  if ( v290 < v289 )
                                    goto LABEL_366;
                                  if ( v270 == v291 && (unsigned int)v274 + v286 + (_DWORD)v279 + 12LL == v270 )
                                  {
                                    v292 = GetProcessHeap();
                                    v293 = HeapAlloc(v292, 8u, 0x30uLL);
                                    v294 = v293;
                                    if ( !v293 )
                                    {
                                      v273 = -1073741801;
LABEL_427:
                                      v144 = v849;
                                      v315 = 0LL;
                                      if ( v273 < 0 )
                                      {
                                        v315 = v849;
                                        v144 = 0LL;
                                      }
                                      v825 = (SIZE_T)v144;
                                      if ( v315 )
                                      {
                                        v316 = (void *)v315[1];
                                        if ( v316 )
                                        {
                                          v317 = GetProcessHeap();
                                          HeapFree(v317, 0, v316);
                                          v315[1] = 0LL;
                                        }
                                        v318 = (void *)v315[3];
                                        if ( v318 )
                                        {
                                          v319 = GetProcessHeap();
                                          HeapFree(v319, 0, v318);
                                          v315[3] = 0LL;
                                        }
                                        v320 = (void *)v315[5];
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          v315[5] = 0LL;
                                        }
                                        v322 = GetProcessHeap();
                                        HeapFree(v322, 0, v315);
                                        v825 = (SIZE_T)v144;
                                      }
LABEL_367:
                                      v12 = v273 | 0x10000000;
                                      v812 = v12;
                                      if ( v12 < 0 )
                                        goto LABEL_515;
                                      v883 = 0LL;
                                      v276 = 0LL;
                                      v935 = 0LL;
                                      if ( !v144 || (v865 = (LPVOID)*((_QWORD *)v144 + 1)) == 0LL || !*v144 )
                                      {
                                        v12 = -805306355;
                                        goto LABEL_357;
                                      }
                                      v323 = (unsigned int)*v144;
                                      v841 = 0;
                                      if ( v323 )
                                      {
                                        v324 = v323 - 8;
                                        v851 = (void *)v324;
                                        v325 = DirectUI::HAlloc((DirectUI *)v324);
                                        v327 = 0;
                                        v817 = v325;
                                        v328 = (DirectUI *)v325;
                                        if ( v325 )
                                        {
                                          v329 = (unsigned __int8 *)v865;
                                          v981 = 0x7F1137FAB69605ELL;
                                          LOBYTE(v326) = 0;
                                          v823[0] = 0;
                                          v330 = v328;
                                          v833 = 0;
                                          v331 = 0;
                                          v332 = v324 & 7;
                                          if ( (v324 & 7) != 0 )
                                          {
                                            v829 = -1;
                                            LODWORD(v821) = 0;
                                            v814 = 0;
                                            v333 = 56;
                                            do
                                            {
                                              v334 = v329 + 1;
                                              v335 = *v329;
                                              v849 = v334;
                                              if ( v327 >= 4 )
                                              {
                                                v336 = v814;
                                                v331 |= v335 << v333;
                                              }
                                              else
                                              {
                                                v336 = (v335 << (v333 - 32)) | v814;
                                                v814 = v336;
                                              }
                                              v329 = (unsigned __int8 *)v849;
                                              ++v327;
                                              v333 -= 8;
                                            }
                                            while ( v327 < (int)v332 );
                                            LODWORD(v821) = v331;
                                            v337 = v331 ^ 0x699A899C;
                                            v327 = v336 ^ 0x92F65A5;
                                            v829 = v337;
                                            v833 = v336 ^ 0x92F65A5;
                                            v338 = 0;
                                            if ( (v324 & 7) != 0 )
                                            {
                                              do
                                              {
                                                pcchLength = (size_t)(v330 + 1);
                                                if ( v338 >= 4 )
                                                {
                                                  v337 = __ROL4__(v337, 8);
                                                  v339 = v337;
                                                }
                                                else
                                                {
                                                  v327 = __ROL4__(v327, 8);
                                                  v339 = v327;
                                                }
                                                *v330 = v339;
                                                ++v338;
                                                v330 = (_BYTE *)pcchLength;
                                              }
                                              while ( v338 < (int)v332 );
                                              v327 = v833;
                                              v337 = v829;
                                            }
                                            if ( v332 <= 4 )
                                            {
                                              v829 = 0;
                                              v331 = 0;
                                              if ( v332 < 4 )
                                              {
                                                v327 = (unsigned int)v327 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                                v833 = v327;
                                              }
                                            }
                                            else
                                            {
                                              v331 = v337 >> (8 * (8 - v332)) << (8 * (8 - v332));
                                              v829 = v331;
                                            }
                                          }
                                          else
                                          {
                                            LODWORD(v821) = -1;
                                            v814 = 0;
                                            v829 = 0;
                                          }
                                          pcchLength = v324 >> 3;
                                          if ( v324 >> 3 )
                                          {
                                            v340 = HIDWORD(v981);
                                            v341 = pcchLength;
                                            v342 = v821;
                                            LODWORD(v326) = v814;
                                            dwBytes_4 = WORD2(v981);
                                            dwBytes = 24670;
                                            v343 = HIWORD(HIDWORD(v981));
                                            v835 = WORD1(v981);
                                            v344 = v329 + 2;
                                            v849 = v330 + 7;
                                            do
                                            {
                                              v345 = v344[1] | ((*v344 | ((*(v344 - 1) | (*(v344 - 2) << 8)) << 8)) << 8);
                                              v346 = v345 ^ v327;
                                              v347 = v344[4] | ((v344[3] | (v344[2] << 8)) << 8);
                                              v348 = v344[5];
                                              pcchLength = (size_t)(v344 + 8);
                                              v349 = v348 | (v347 << 8);
                                              v350 = v340 ^ v346 ^ v349 ^ v331 ^ 0xAB69605E;
                                              v351 = (__ROL4__(v350, 10) + dwBytes_4 * __ROL4__(v350 + 1419157410, 5)) ^ v346;
                                              v352 = (WORD1(v981) * __ROR4__(v340 + v351, 9) - __ROL4__(v351, 2)) ^ v350;
                                              v353 = (dwBytes * (v352 - dwBytes_4) - (v352 >> 13)) ^ v351;
                                              v354 = (v343 * __ROL4__(v353 ^ WORD1(v981), 6) - __ROL4__(v353, 2)) ^ v352;
                                              v355 = (v340 - (v354 ^ 0xAB69605E)) ^ v353;
                                              v356 = (v835 * (v355 ^ dwBytes_4)) ^ __ROR4__(v355, 6) ^ v354;
                                              v357 = (__ROL4__(v356, 2) + dwBytes * __ROR4__(v340 + v356, 15)) ^ v355;
                                              v358 = (v343 * __ROR4__(v357 + 1419157410, 14) - __ROL4__(v357, 8)) ^ v356;
                                              v359 = __ROR4__(v358, 10) ^ (dwBytes_4 * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                              v360 = (v359 >> 10) ^ (WORD1(v981) * (v359 ^ v343)) ^ v358;
                                              v361 = (v343 * (dwBytes + __ROR4__(~v360, 5))) ^ v359;
                                              v362 = (v361 - v343) ^ 0xAB69605E ^ v360;
                                              v363 = ((v362 >> 2) + dwBytes_4 * __ROL4__(v362 ^ v343, 2)) ^ v361;
                                              v364 = (__ROL4__(v363, 7) + WORD1(v981) * __ROR4__(v363 - v340, 6)) ^ v362;
                                              v365 = (dwBytes * (v364 ^ dwBytes_4) + __ROR4__(v364, 9)) ^ v363;
                                              v366 = (__ROL4__(v365, 7) + v343 * __ROL4__(v365 ^ WORD1(v981), 5)) ^ v364;
                                              v367 = v366 ^ v340 ^ 0xAB69605E ^ v365;
                                              v368 = (dwBytes_4 * (__ROR4__(v367, 3) - WORD1(v981))) ^ v366;
                                              v369 = (dwBytes * __ROR4__(v368 - v340, 1) - __ROR4__(v368, 6)) ^ v367;
                                              v370 = (__ROL4__(v369, 14) + v343 * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                                              v371 = (dwBytes_4 * __ROL4__(v370 - 1419157410, 15) - __ROR4__(v370, 14)) ^ v369;
                                              v372 = (v371 >> 3) ^ (WORD1(v981) * (v371 ^ dwBytes)) ^ v370;
                                              v829 = v342 ^ v372;
                                              v342 = v349;
                                              v373 = (unsigned int)v326 ^ __ROL4__(v372, 2) ^ (dwBytes
                                                                                             * __ROL4__(v372 ^ v340, 4));
                                              v326 = (void *)v345;
                                              v374 = v373 ^ v371;
                                              v375 = v849;
                                              v833 = v374;
                                              *((char *)v849 - 4) = v374;
                                              v833 = __ROR4__(v833, 8);
                                              *v375 = v829;
                                              v829 = __ROR4__(v829, 8);
                                              *(v375 - 5) = v833;
                                              v833 = __ROR4__(v833, 8);
                                              *(v375 - 1) = v829;
                                              v829 = __ROR4__(v829, 8);
                                              *(v375 - 6) = v833;
                                              v833 = __ROR4__(v833, 8);
                                              *(v375 - 2) = v829;
                                              v829 = __ROR4__(v829, 8);
                                              *(v375 - 7) = v833;
                                              *(v375 - 3) = v829;
                                              v327 = __ROR4__(v833, 8);
                                              v331 = __ROR4__(v829, 8);
                                              v849 = v375 + 8;
                                              v344 = (unsigned __int8 *)pcchLength;
                                              v833 = v327;
                                              v829 = v331;
                                              --v341;
                                            }
                                            while ( v341 );
                                            LOBYTE(v326) = v823[0];
                                            v324 = (unsigned __int64)v851;
                                            v328 = (DirectUI *)v817;
                                            v144 = (_DWORD *)v825;
                                          }
                                          for ( i = 0LL; i < v324; ++i )
                                            LOBYTE(v326) = *((_BYTE *)v328 + i) ^ (unsigned __int8)v326;
                                          if ( (unsigned __int8)v326 == *(_QWORD *)((char *)v865 + v324) )
                                          {
                                            v276 = v328;
                                            v883 = v328;
                                            v935 = v324;
                                            v328 = 0LL;
                                            v377 = v841;
                                          }
                                          else
                                          {
                                            v276 = v883;
                                            v377 = -1073425151;
                                          }
                                          if ( v328 )
                                          {
                                            DirectUI::HFree(v328, v326);
                                            v276 = v883;
                                          }
                                          if ( v377 >= 0 )
                                          {
                                            v378 = v935;
                                            v12 = 0x10000000;
                                            v889 = v276;
                                            v276 = 0LL;
                                            v871 = v935;
                                            v883 = 0LL;
                                            goto LABEL_473;
                                          }
                                        }
                                        else
                                        {
                                          v276 = v883;
                                        }
                                      }
                                      v378 = v871;
                                      v12 = -805306367;
LABEL_473:
                                      v812 = v12;
                                      if ( v276 )
                                      {
                                        v379 = GetProcessHeap();
                                        HeapFree(v379, 0, v276);
                                        v378 = v871;
                                        v883 = 0LL;
                                      }
                                      if ( v12 >= 0 )
                                      {
                                        dwBytes = 0;
                                        v817 = v889;
                                        if ( v378 < 4 )
                                          goto LABEL_477;
                                        v835 = *(_DWORD *)v889;
                                        v380 = RtlULongLongAdd((unsigned __int64)v889, 4LL, (unsigned __int64 *)&v817);
                                        if ( v380 < 0 )
                                          goto LABEL_513;
                                        v380 = RtlUIntAdd(0, 4, &dwBytes);
                                        if ( v380 < 0 )
                                          goto LABEL_513;
                                        if ( v381 - dwBytes < 4 )
                                        {
LABEL_477:
                                          v380 = -1073741762;
LABEL_513:
                                          v12 = v380 | 0x10000000;
                                          goto LABEL_357;
                                        }
                                        v382 = *(unsigned int *)v817;
                                        v380 = RtlULongLongAdd((unsigned __int64)v817, 4LL, (unsigned __int64 *)&v817);
                                        if ( v380 < 0 || (v380 = RtlUIntAdd(dwBytes, 4, &dwBytes), v380 < 0) )
                                        {
LABEL_512:
                                          v144 = (_DWORD *)v825;
                                          goto LABEL_513;
                                        }
                                        if ( v383 - dwBytes < (unsigned int)v382 )
                                          goto LABEL_511;
                                        v380 = RtlUIntAdd(dwBytes, v382, &dwBytes);
                                        if ( v380 < 0 )
                                          goto LABEL_512;
                                        v387 = v817;
                                        if ( (unsigned __int64)v384 + v385 < (unsigned __int64)v817 + v382
                                          || v385 + v384 - v382 - (unsigned __int64)v817 >= 8 )
                                        {
LABEL_511:
                                          v380 = -1073741762;
                                          goto LABEL_512;
                                        }
                                        LODWORD(v821) = (_DWORD)v386;
                                        v388 = v386;
                                        v817 = v386;
                                        v380 = (int)v386;
                                        if ( v387 )
                                        {
                                          v380 = RtlULongLongAdd(
                                                   (unsigned __int64)v387,
                                                   (unsigned int)v382,
                                                   &pcchLength);
                                          if ( v380 < 0 )
                                            goto LABEL_508;
                                          v390 = pcchLength;
                                          if ( (unsigned __int64)v387 < pcchLength )
                                          {
                                            do
                                            {
                                              v380 = RtlULongLongAdd((unsigned __int64)v389, 4LL, &pcchLength);
                                              if ( v380 < 0 )
                                                goto LABEL_512;
                                              if ( pcchLength > v392 )
                                                goto LABEL_503;
                                              v393 = RtlUIntAdd(4u, *v391, (unsigned int *)&dwBytes_4);
                                              v380 = v393;
                                              if ( v393 >= 0 )
                                                v395 = dwBytes_4;
                                              v924 = v395;
                                              if ( v393 < 0 )
                                                goto LABEL_512;
                                              v380 = RtlULongLongAdd(v394, v395, (unsigned __int64 *)&v851);
                                              if ( v380 < 0 )
                                                goto LABEL_512;
                                              v389 = v851;
                                              if ( (unsigned __int64)v851 > v390 )
                                                goto LABEL_503;
                                              LODWORD(v821) = v821 + 1;
                                            }
                                            while ( (unsigned __int64)v851 < v390 );
                                          }
                                          if ( v389 != (void *)v390 )
                                          {
LABEL_503:
                                            v380 = -1073741811;
                                            goto LABEL_512;
                                          }
                                          v388 = v817;
                                        }
                                        if ( (_DWORD)v382 )
                                        {
                                          v396 = GetProcessHeap();
                                          v388 = HeapAlloc(v396, 8u, v382);
                                          v817 = v388;
                                          if ( !v388 )
                                          {
                                            v380 = -1073741801;
                                            goto LABEL_508;
                                          }
                                          v380 = 0;
                                        }
                                        if ( v387 )
                                        {
                                          memcpy_0(v388, v387, v382);
                                          v388 = v817;
                                        }
                                        v861 = v388;
                                        v860 = __PAIR64__(v382, v821);
LABEL_508:
                                        if ( v380 >= 0 )
                                        {
                                          v144 = (_DWORD *)v825;
                                          if ( v835 == (_DWORD)v860 )
                                            goto LABEL_513;
                                          goto LABEL_477;
                                        }
                                        goto LABEL_512;
                                      }
                                      goto LABEL_515;
                                    }
                                    if ( v275 )
                                    {
                                      v295 = dwBytes_4;
                                      *(_DWORD *)v294 = dwBytes_4;
                                      v296 = v295;
                                      v297 = GetProcessHeap();
                                      v298 = HeapAlloc(v297, 8u, (unsigned int)v296);
                                      if ( !v298 )
                                      {
LABEL_407:
                                        v273 = -1073741801;
                                        goto LABEL_419;
                                      }
                                      v294[1] = v298;
                                      memcpy_0(v298, (const void *)v275, v296);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v293 = 0;
                                      v293[1] = 0LL;
                                    }
                                    if ( v280 )
                                    {
                                      v299 = v835;
                                      *((_DWORD *)v294 + 4) = v835;
                                      v300 = v299;
                                      v301 = GetProcessHeap();
                                      v302 = HeapAlloc(v301, 8u, v300);
                                      if ( !v302 )
                                        goto LABEL_407;
                                      v294[3] = v302;
                                      memcpy_0(v302, (const void *)v280, v300);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v294 + 4) = 0;
                                      v294[3] = 0LL;
                                    }
                                    v303 = (const void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v304 = v821;
                                      *((_DWORD *)v294 + 8) = v821;
                                      v305 = v304;
                                      v306 = GetProcessHeap();
                                      v307 = HeapAlloc(v306, 8u, v305);
                                      if ( !v307 )
                                        goto LABEL_407;
                                      v294[5] = v307;
                                      memcpy_0(v307, v303, v305);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v294 + 8) = 0;
                                      v294[5] = 0LL;
                                    }
                                    v849 = v294;
                                    v273 = 0;
                                    v294 = 0LL;
LABEL_419:
                                    if ( v294 )
                                    {
                                      v308 = (void *)v294[1];
                                      if ( v308 )
                                      {
                                        v309 = GetProcessHeap();
                                        HeapFree(v309, 0, v308);
                                        v294[1] = 0LL;
                                      }
                                      v310 = (void *)v294[3];
                                      if ( v310 )
                                      {
                                        v311 = GetProcessHeap();
                                        HeapFree(v311, 0, v310);
                                        v294[3] = 0LL;
                                      }
                                      v312 = (void *)v294[5];
                                      if ( v312 )
                                      {
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v312);
                                        v294[5] = 0LL;
                                      }
                                      v314 = GetProcessHeap();
                                      HeapFree(v314, 0, v294);
                                    }
                                    goto LABEL_427;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v273 = -1073741762;
LABEL_366:
                        v144 = (_DWORD *)v825;
                        goto LABEL_367;
                      }
                      v12 = -2147467259;
                    }
                    v812 = v12;
                    goto LABEL_355;
                  }
                }
LABEL_182:
                if ( v12 < 0 )
                  goto LABEL_634;
                goto LABEL_183;
              }
              v121 = (int *)v827;
              v822 = (size_t)v827;
              if ( (_DWORD)v826 )
              {
                do
                {
                  v122 = RtlUIntAdd(v79, *v121, (unsigned int *)&dwBytes_4);
                  v812 = v122;
                  v12 = v122;
                  if ( v122 >= 0 )
                    v124 = dwBytes_4;
                  v867 = v124;
                  if ( v122 < 0 )
                    goto LABEL_182;
                  v812 = RtlULongLongAdd(v123, v124, &v822);
                  v12 = v812;
                  if ( v812 < 0 )
                    goto LABEL_182;
                  v121 = (int *)v822;
                }
                while ( v125 + 1 < (unsigned int)v826 );
              }
              v812 = RtlULongLongAdd((unsigned __int64)v121, v79, (unsigned __int64 *)&v847);
              v12 = v812;
              if ( v812 < 0 )
                goto LABEL_182;
              if ( v126 + 2 <= (_DWORD *)((char *)v827 + HIDWORD(v826)) )
              {
                v127 = v847;
                *v126 = v79;
                *v127 = v881;
                LODWORD(v826) = v826 + 1;
                goto LABEL_182;
              }
LABEL_164:
              v12 = -1073741789;
              v812 = -1073741789;
              goto LABEL_634;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_634;
        goto LABEL_167;
      }
      v82 = (int *)v827;
      v822 = (size_t)v827;
      if ( (_DWORD)v826 )
      {
        while ( 1 )
        {
          v83 = RtlUIntAdd(4u, *v82, (unsigned int *)&dwBytes_4);
          v812 = v83;
          v12 = v83;
          if ( v83 >= 0 )
            v86 = dwBytes_4;
          v879 = v86;
          if ( v83 < 0 )
            break;
          v812 = RtlULongLongAdd(v85, v86, &v822);
          v12 = v812;
          if ( v812 < 0 )
            goto LABEL_107;
          v82 = (int *)v822;
          if ( v87 + 1 >= (unsigned int)v826 )
            goto LABEL_104;
        }
        v79 = v84;
        goto LABEL_108;
      }
LABEL_104:
      v812 = RtlULongLongAdd((unsigned __int64)v82, 4LL, (unsigned __int64 *)&v847);
      v12 = v812;
      if ( v812 >= 0 )
      {
        if ( (char *)v88 + v26 + 4 > (char *)v827 + HIDWORD(v826) )
          goto LABEL_71;
        v89 = v850;
        v90 = v847;
        *v88 = v26;
        memcpy_0(v90, v89, v26);
        LODWORD(v826) = v826 + 1;
      }
    }
    else
    {
      v12 = -1073741811;
      v812 = -1073741811;
    }
LABEL_107:
    v79 = 4LL;
    goto LABEL_108;
  }
  v12 = -1073741801;
  v812 = -1073741801;
LABEL_636:
  v826 = 0LL;
  v451 = 0LL;
  v452 = v827;
  if ( v827 )
  {
    v453 = GetProcessHeap();
    HeapFree(v453, 0, v452);
    v451 = 0LL;
    v827 = 0LL;
  }
  v860 = 0LL;
  v454 = v861;
  if ( v861 )
  {
    v455 = GetProcessHeap();
    HeapFree(v455, 0, v454);
    v451 = 0LL;
    v861 = 0LL;
  }
  if ( v18 )
  {
    v456 = GetProcessHeap();
    HeapFree(v456, 0, v18);
    v451 = 0LL;
  }
  if ( v2 )
  {
    v457 = GetProcessHeap();
    HeapFree(v457, 0, v2);
    v451 = 0LL;
  }
  if ( v12 >= 0 )
  {
    if ( !v872 )
    {
LABEL_674:
      v489 = v885;
      v3 = v929;
      v969 = v897;
      v915 = (int *)v932;
      v838 = (void *)v451;
      goto LABEL_1065;
    }
    v824 = 0LL;
    v842 = 0LL;
    v843 = 0LL;
    v458 = 0LL;
    v887 = 0LL;
    v888 = 0LL;
    v952 = &unk_180678880;
    v868 = 0;
    v926 = 160LL;
    v459 = GetProcessHeap();
    v460 = HeapAlloc(v459, 8u, 0xA0uLL);
    v451 = 0LL;
    pcchLength = (size_t)v460;
    v461 = v460;
    if ( !v460 )
    {
      v465 = 0LL;
      goto LABEL_666;
    }
    memcpy_0(v460, v952, v926);
    v462 = (unsigned int)v926;
    v458 = v461;
    v828 = v461;
    v953 = &unk_1806787D0;
    v927 = 8LL;
    v463 = GetProcessHeap();
    v464 = HeapAlloc(v463, 8u, 8uLL);
    v451 = 0LL;
    v851 = v464;
    v465 = v464;
    if ( !v464 )
      goto LABEL_665;
    memcpy_0(v464, v953, v927);
    v466 = v927;
    v824 = (SIZE_T)v465;
    v954 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4) < 0
      || (v873 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v467, v462, (unsigned int *)&dwBytes_4) < 0
      || (v873 = dwBytes_4, v468 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v470 | v468) < 0)
      || (int)RtlUIntAdd(v469, v466, (unsigned int *)&dwBytes_4) < 0
      || (v873 = dwBytes_4, v471 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v473 | v471) < 0)
      || (int)RtlUIntAdd(v472, (int)v451 + 8, (unsigned int *)&dwBytes_4) < 0
      || (v873 = dwBytes_4, v474 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v475 | v474) < 0) )
    {
      v458 = v828;
      goto LABEL_666;
    }
    HIDWORD(v842) = dwBytes;
    v476 = dwBytes;
    v477 = GetProcessHeap();
    v478 = HeapAlloc(v477, 8u, v476);
    v451 = 0LL;
    if ( !v478 )
      goto LABEL_664;
    v843 = v478;
    LODWORD(v842) = 0;
    v917 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v478, 4LL, (unsigned __int64 *)&v847) < 0
      || v479 + 2 > (unsigned int *)((char *)v479 + HIDWORD(v842)) )
    {
      goto LABEL_664;
    }
    v481 = v847;
    *v479 = v480;
    *v481 = v917;
    v482 = v842 + 1;
    LODWORD(v842) = v842 + 1;
    if ( (_DWORD)v462 )
    {
      if ( v843 == (LPVOID)v451 )
      {
        if ( (int)RtlUIntAdd(v480, v462, (unsigned int *)&dwBytes_4) < 0 )
          goto LABEL_664;
        v918 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v842), dwBytes_4, (unsigned int *)&v842 + 1) < 0 )
          goto LABEL_664;
        v482 = v842 + 1;
        LODWORD(v842) = v842 + 1;
        goto LABEL_685;
      }
      v490 = (int *)v843;
      v838 = v843;
      if ( v482 )
      {
        while ( (int)RtlUIntAdd(4u, *v490, (unsigned int *)&dwBytes_4) >= 0 )
        {
          v918 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v491, (unsigned int)dwBytes_4, (unsigned __int64 *)&v838) < 0 )
            break;
          v490 = (int *)v838;
          if ( v493 + 1 >= v492 )
            goto LABEL_679;
        }
        goto LABEL_682;
      }
LABEL_679:
      v494 = RtlULongLongAdd((unsigned __int64)v490, 4LL, (unsigned __int64 *)&v847);
      v451 = 0LL;
      v496 = v494;
      if ( v494 < 0 || (char *)v495 + v462 + 4 > (char *)v843 + HIDWORD(v842) )
        goto LABEL_664;
      v497 = (const void *)pcchLength;
      v498 = v847;
      *v495 = v462;
      memcpy_0(v498, v497, v462);
      v482 = v842 + 1;
      v451 = 0LL;
      LODWORD(v842) = v842 + 1;
      v480 = 4;
    }
    else
    {
      v496 = -1073741811;
    }
    if ( v496 < 0 )
      goto LABEL_664;
LABEL_685:
    if ( v466 )
    {
      if ( v843 == (LPVOID)v451 )
      {
        if ( (int)RtlUIntAdd(v480, v466, (unsigned int *)&dwBytes_4) < 0 )
          goto LABEL_664;
        v920 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v842), dwBytes_4, (unsigned int *)&v842 + 1) < 0 )
          goto LABEL_664;
        v482 = v842 + 1;
        LODWORD(v842) = v842 + 1;
LABEL_700:
        v955 = v954;
        if ( v843 == (LPVOID)v451 )
        {
          if ( (int)RtlUIntAdd(v499, 8, (unsigned int *)&dwBytes_4) < 0 )
            goto LABEL_664;
          v921 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v842), dwBytes_4, (unsigned int *)&v842 + 1) < 0 )
            goto LABEL_664;
LABEL_711:
          LODWORD(v842) = v842 + 1;
          if ( (int)RtlUIntAdd(v509, v509, (unsigned int *)&dwBytes_4) >= 0 )
          {
            v922 = dwBytes_4;
            v835 = dwBytes_4;
            if ( (int)RtlUIntAdd(v517, 8, (unsigned int *)&dwBytes_4) >= 0 )
            {
              v922 = dwBytes_4;
              if ( (int)RtlUIntAdd(v518, dwBytes_4, (unsigned int *)&v835) >= 0 )
              {
                LODWORD(v820) = v835;
                v817 = (void *)v451;
                v519 = (void **)v451;
                dwBytes = v451;
                v899 = (LPVOID)v451;
                v865 = (LPVOID)v451;
                dwBytes_4 = v451;
                pcchLength = v451;
                v852 = v451;
                v838 = (void *)v451;
                v849 = (LPVOID)v451;
                v876 = v451;
                v928 = __rdtsc();
                v857 = 8;
                v520 = RtlUIntAdd(8u, SHIDWORD(v842), &v857);
                if ( v520 >= 0 )
                {
                  v523 = (v857 + 7) & 0xFFFFFFF8;
                  if ( v523 >= v857 )
                  {
                    v857 = (v857 + 7) & 0xFFFFFFF8;
                    v524 = v523;
                    v525 = GetProcessHeap();
                    v526 = (char *)HeapAlloc(v525, 8u, v524);
                    v451 = 0LL;
                    v527 = v526;
                    if ( v526 )
                    {
                      v822 = (size_t)v526;
                      *(_DWORD *)v526 = v842;
                      v520 = RtlULongLongAdd((unsigned __int64)v526, 4LL, &v822);
                      if ( v520 < 0
                        || (v529 = v822,
                            *(_DWORD *)v822 = HIDWORD(v842),
                            v520 = RtlULongLongAdd(v529, v528, &v822),
                            v520 < 0) )
                      {
                        v522 = v519;
                        v521 = (unsigned int)v519;
                      }
                      else
                      {
                        *(_QWORD *)&v527[v857 - 8] = v928;
                        memcpy_0((void *)v822, v843, HIDWORD(v842));
                        v521 = v857;
                        v451 = 0LL;
                        v522 = v527;
                        v817 = v527;
                        v527 = 0LL;
                        dwBytes = v857;
                      }
                      if ( v527 )
                      {
                        v530 = GetProcessHeap();
                        HeapFree(v530, 0, v527);
                        v521 = dwBytes;
                        v451 = 0LL;
                        v522 = v817;
                      }
                    }
                    else
                    {
                      v520 = -1073741801;
                      v521 = (unsigned int)v519;
                      v522 = v519;
                    }
                  }
                  else
                  {
                    v520 = -1073741675;
                  }
                }
                v531 = v520 | 0x10000000;
                if ( v531 < 0 )
                  goto LABEL_1017;
                v960 = (__int64 *)v451;
                v532 = (_QWORD *)v451;
                v961 = v451;
                v962 = (_OWORD *)v451;
                v963 = v451;
                v912 = (LPVOID)v451;
                v959 = v451;
                v919 = (_QWORD *)v451;
                if ( v522 )
                {
                  v534 = v521;
                  v878 = (void *)v521;
                  if ( v521
                    && (v846 = v521 + 8LL, v535 = DirectUI::HAlloc((DirectUI *)v846), v451 = 0LL, (v851 = v535) != 0LL) )
                  {
                    v536 = (unsigned __int8 *)v817;
                    v537 = 0;
                    LOBYTE(v819) = 0;
                    v538 = 0LL;
                    if ( v534 )
                    {
                      do
                        v537 ^= *((_BYTE *)v817 + v538++);
                      while ( v538 < v534 );
                      LOBYTE(v819) = v537;
                    }
                    v539 = v535;
                    v981 = 0xC81ECB17B1B54A58uLL;
                    v837 = 0;
                    v845 = 0;
                    v540 = -1;
                    v841 = 0;
                    v832 = -1;
                    v541 = v534 & 7;
                    if ( (v534 & 7) != 0 )
                    {
                      v841 = 0;
                      v845 = 0;
                      v542 = 56;
                      v543 = 0;
                      do
                      {
                        v544 = v536 + 1;
                        v545 = *v536;
                        v850 = v544;
                        if ( (int)v451 >= 4 )
                        {
                          v546 = (v545 << v542) | v845;
                          v845 = v546;
                        }
                        else
                        {
                          v546 = v845;
                          v543 |= v545 << (v542 - 32);
                        }
                        v536 = (unsigned __int8 *)v850;
                        LODWORD(v451) = v451 + 1;
                        v542 -= 8;
                      }
                      while ( (int)v451 < v541 );
                      v841 = v543;
                      v547 = v546 ^ 0x42F6B18D;
                      LODWORD(v451) = v543 ^ 0xB17A307A;
                      v548 = 0;
                      v837 = v543 ^ 0xB17A307A;
                      v832 = v547;
                      if ( (v534 & 7) != 0 )
                      {
                        do
                        {
                          v850 = v539 + 1;
                          if ( v548 >= 4 )
                          {
                            v547 = __ROL4__(v547, 8);
                            v549 = v547;
                          }
                          else
                          {
                            LODWORD(v451) = __ROL4__(v451, 8);
                            v549 = v451;
                          }
                          *v539 = v549;
                          ++v548;
                          v539 = v850;
                        }
                        while ( v548 < v541 );
                        LODWORD(v451) = v837;
                        v547 = v832;
                      }
                      if ( (unsigned int)v541 <= 4 )
                      {
                        v540 = 0;
                        v832 = 0;
                        if ( (unsigned int)v541 < 4 )
                        {
                          LODWORD(v451) = (unsigned int)v451 >> (8 * (4 - v541)) << (8 * (4 - v541));
                          v837 = v451;
                        }
                      }
                      else
                      {
                        v540 = v547 >> (8 * (8 - v541)) << (8 * (8 - v541));
                        v832 = v540;
                      }
                    }
                    v956 = v534 >> 3;
                    if ( v534 >> 3 )
                    {
                      v550 = HIDWORD(v981);
                      v551 = v956;
                      v552 = v845;
                      v553 = v841;
                      LODWORD(v889) = HIWORD(HIDWORD(v981));
                      v554 = HIWORD(HIDWORD(v981));
                      LODWORD(v821) = 19032;
                      dwBytes = 19032;
                      v835 = WORD1(v981);
                      LODWORD(v818) = WORD2(v981);
                      v555 = WORD2(v981);
                      v556 = v536 + 2;
                      v850 = v539 + 7;
                      v822 = (size_t)v556;
                      v557 = HIDWORD(v981) ^ 0xB1B54A58;
                      do
                      {
                        v558 = v556[1] | ((*v556 | ((*(v556 - 1) | (*(v556 - 2) << 8)) << 8)) << 8);
                        v559 = *(unsigned __int8 *)(v822 + 4) | ((*(unsigned __int8 *)(v822 + 3) | (v556[2] << 8)) << 8);
                        v560 = v822;
                        v822 += 8LL;
                        v561 = *(unsigned __int8 *)(v560 + 5) | (v559 << 8);
                        v562 = v561 ^ v540;
                        v563 = v558 ^ v550 ^ (v562 - dwBytes) ^ v451;
                        v564 = (__ROR4__(v563, 7) + WORD1(v981) * __ROR4__(v563 ^ v550, 15)) ^ v562;
                        v565 = (v555 * __ROR4__(v564 - 1313519016, 9) - __ROR4__(v564, 10)) ^ v563;
                        v566 = (__ROL4__(v565, 5) + v554 * __ROL4__(v555 ^ v565, 4)) ^ v564;
                        v567 = (HIDWORD(v981) - (v566 ^ 0xB1B54A58)) ^ v565;
                        v568 = (WORD1(v981) * (v567 - v821) - (v567 >> 6)) ^ v566;
                        v569 = (v821 * (v555 ^ __ROR4__(v568, 15))) ^ v567;
                        v570 = (v555 * (v554 + __ROR4__(~v569, 3))) ^ v568;
                        v571 = (v570 - HIDWORD(v981) - dwBytes) ^ v569;
                        v572 = (v835 * (v571 ^ v554)) ^ __ROR4__(v571, 10) ^ v570;
                        v573 = __ROR4__(v572, 3) ^ (v555 * __ROL4__(v821 ^ v572, 6)) ^ v571;
                        v574 = (v821 * (__ROR4__(v573, 15) - v554)) ^ v572;
                        v575 = (v574 >> 15) ^ (dwBytes * __ROL4__(v574 - v555, 3)) ^ (v574 >> 1) ^ (dwBytes
                                                                                                  * (v574 ^ v554)) ^ v573;
                        v576 = (WORD1(v981) * (v575 - v555) - (v575 >> 13)) ^ v574;
                        v577 = __ROR4__(v576, 11) ^ (v555 * __ROR4__(-1313519016 - v576, 9)) ^ v575;
                        v578 = (v577 - v554 + 1313519016) ^ v576;
                        v579 = (dwBytes * (v835 ^ v578) - __ROR4__(v578, 7)) ^ v577;
                        v580 = (WORD1(v981) * __ROL4__(v579 ^ v554, 4) - __ROR4__(v579, 16)) ^ v578;
                        v581 = (__ROR4__(v580, 4) + v555 * __ROR4__(-1313519016 - v580, 10)) ^ v579;
                        v582 = __ROR4__(v581, 9) ^ (v554 * __ROR4__(v581 + 1313519016, 4)) ^ v580;
                        v583 = (dwBytes * __ROL4__(v582 ^ HIDWORD(v981), 8) - __ROL4__(v582, 2)) ^ v581;
                        v584 = (WORD1(v981) * __ROR4__(HIDWORD(v981) - v583, 11) - __ROR4__(v583, 12)) ^ v582;
                        v585 = v850;
                        LODWORD(v560) = (v584 >> 8) ^ (v555 * (v584 ^ WORD1(v981))) ^ v583;
                        v837 = v553 ^ v560;
                        v553 = v558;
                        v586 = v552 ^ v557 ^ v560 ^ v584;
                        v552 = v561;
                        v556 = (unsigned __int8 *)v822;
                        v832 = v586;
                        *((char *)v850 - 4) = v837;
                        v837 = __ROR4__(v837, 8);
                        *v585 = v832;
                        v832 = __ROR4__(v832, 8);
                        *(v585 - 5) = v837;
                        v837 = __ROR4__(v837, 8);
                        *(v585 - 1) = v832;
                        v832 = __ROR4__(v832, 8);
                        *(v585 - 6) = v837;
                        v837 = __ROR4__(v837, 8);
                        *(v585 - 2) = v832;
                        v832 = __ROR4__(v832, 8);
                        *(v585 - 7) = v837;
                        *(v585 - 3) = v832;
                        LODWORD(v451) = __ROR4__(v837, 8);
                        v540 = __ROR4__(v832, 8);
                        v850 = v585 + 8;
                        v550 = HIDWORD(v981);
                        v837 = v451;
                        v832 = v540;
                        --v551;
                      }
                      while ( v551 );
                      v537 = v819;
                      v12 = v812;
                      v519 = (void **)v838;
                      v532 = v919;
                      v534 = (unsigned __int64)v878;
                    }
                    v587 = v851;
                    *(_QWORD *)((char *)v851 + v534) = v537;
                    v588 = v846;
                    v959 = v846;
                    v912 = v587;
                    v960 = &qword_180678920;
                    v961 = 8LL;
                    v963 = 160LL;
                    v962 = xmmword_1806787E0;
                    v589 = GetProcessHeap();
                    v590 = HeapAlloc(v589, 8u, 0x30uLL);
                    v451 = 0LL;
                    v591 = v590;
                    if ( v590 )
                    {
                      *v590 = v588;
                      v592 = GetProcessHeap();
                      v593 = HeapAlloc(v592, 8u, v588);
                      v451 = 0LL;
                      if ( !v593 )
                        goto LABEL_756;
                      *((_QWORD *)v591 + 1) = v593;
                      memcpy_0(v593, v851, v588);
                      v591[4] = 160;
                      v594 = GetProcessHeap();
                      v595 = HeapAlloc(v594, 8u, 0xA0uLL);
                      v451 = 0LL;
                      if ( !v595 )
                        goto LABEL_756;
                      *((_QWORD *)v591 + 3) = v595;
                      *v595 = xmmword_1806787E0[0];
                      v595[1] = xmmword_1806787E0[1];
                      v595[2] = xmmword_1806787E0[2];
                      v595[3] = xmmword_1806787E0[3];
                      v595[4] = xmmword_1806787E0[4];
                      v595[5] = xmmword_1806787E0[5];
                      v595[6] = xmmword_1806787E0[6];
                      v595[7] = xmmword_1806787E0[7];
                      v595[8] = xmmword_1806787E0[8];
                      v595[9] = xmmword_1806787E0[9];
                      v591[8] = 8;
                      v596 = GetProcessHeap();
                      v597 = HeapAlloc(v596, 8u, 8uLL);
                      v451 = 0LL;
                      if ( v597 )
                      {
                        *((_QWORD *)v591 + 5) = v597;
                        v532 = v591;
                        *v597 = qword_180678920;
                        v533 = 0;
                        v591 = 0LL;
                      }
                      else
                      {
LABEL_756:
                        v533 = -1073741801;
                      }
                      if ( v591 )
                      {
                        v846 = *((_QWORD *)v591 + 1);
                        if ( v846 )
                        {
                          v598 = GetProcessHeap();
                          HeapFree(v598, 0, (LPVOID)v846);
                          *((_QWORD *)v591 + 1) = 0LL;
                        }
                        v846 = *((_QWORD *)v591 + 3);
                        if ( v846 )
                        {
                          v599 = GetProcessHeap();
                          HeapFree(v599, 0, (LPVOID)v846);
                          *((_QWORD *)v591 + 3) = 0LL;
                        }
                        v846 = *((_QWORD *)v591 + 5);
                        if ( v846 )
                        {
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, (LPVOID)v846);
                          *((_QWORD *)v591 + 5) = 0LL;
                        }
                        v601 = GetProcessHeap();
                        HeapFree(v601, 0, v591);
                        v451 = 0LL;
                      }
                    }
                    else
                    {
                      v533 = -1073741801;
                    }
                    if ( v533 >= 0 )
                    {
                      v899 = v532;
                      v532 = 0LL;
                    }
                  }
                  else
                  {
                    v533 = -1073741823;
                  }
                  v602 = v912;
                  if ( v912 )
                  {
                    v603 = GetProcessHeap();
                    HeapFree(v603, 0, v602);
                    v451 = 0LL;
                    v912 = 0LL;
                  }
                  if ( v532 )
                  {
                    v604 = (void *)v532[1];
                    if ( v604 )
                    {
                      v605 = GetProcessHeap();
                      HeapFree(v605, 0, v604);
                      v532[1] = 0LL;
                    }
                    v606 = (void *)v532[3];
                    if ( v606 )
                    {
                      v607 = GetProcessHeap();
                      HeapFree(v607, 0, v606);
                      v532[3] = 0LL;
                    }
                    v608 = (void *)v532[5];
                    if ( v608 )
                    {
                      v609 = GetProcessHeap();
                      HeapFree(v609, 0, v608);
                      v532[5] = 0LL;
                    }
                    v610 = GetProcessHeap();
                    HeapFree(v610, 0, v532);
                    v451 = 0LL;
                  }
                }
                else
                {
                  v533 = -1073741811;
                }
                v531 = v533 | 0x10000000;
                if ( v531 < 0 )
                  goto LABEL_1017;
                v611 = (const void **)v899;
                dwBytes = 4;
                v612 = RtlUIntAdd(4u, *(_DWORD *)v899, &dwBytes);
                if ( v612 < 0
                  || (v612 = RtlUIntAdd(dwBytes, v613, &dwBytes), v612 < 0)
                  || (v612 = RtlUIntAdd(dwBytes, *((_DWORD *)v611 + 4), &dwBytes), v612 < 0)
                  || (v612 = RtlUIntAdd(dwBytes, v614, &dwBytes), v612 < 0) )
                {
                  v615 = v874;
                }
                else
                {
                  v612 = RtlUIntAdd(dwBytes, *((_DWORD *)v611 + 8), &dwBytes);
                  v615 = v874;
                  if ( v612 >= 0 )
                    v615 = dwBytes;
                  v874 = v615;
                }
                if ( v612 >= 0 )
                {
                  v616 = v615;
                  v617 = GetProcessHeap();
                  v618 = HeapAlloc(v617, 8u, v616);
                  v451 = 0LL;
                  v619 = v618;
                  if ( v618 )
                  {
                    *v618 = *(_DWORD *)v611;
                    v818 = (SIZE_T)v618;
                    v612 = RtlULongLongAdd((unsigned __int64)v618, 4LL, &v818);
                    if ( v612 >= 0 )
                    {
                      memcpy_0((void *)v818, v611[1], *(unsigned int *)v611);
                      v620 = RtlULongLongAdd(v818, *(unsigned int *)v611, &v818);
                      v451 = 0LL;
                      v612 = v620;
                      if ( v620 >= 0 )
                      {
                        v621 = v818;
                        *(_DWORD *)v818 = *((_DWORD *)v611 + 4);
                        v612 = RtlULongLongAdd(v621, 4LL, &v818);
                        if ( v612 >= 0 )
                        {
                          memcpy_0((void *)v818, v611[3], *((unsigned int *)v611 + 4));
                          v622 = RtlULongLongAdd(v818, *((unsigned int *)v611 + 4), &v818);
                          v451 = 0LL;
                          v612 = v622;
                          if ( v622 >= 0 )
                          {
                            v623 = v818;
                            *(_DWORD *)v818 = *((_DWORD *)v611 + 8);
                            v612 = RtlULongLongAdd(v623, 4LL, &v818);
                            if ( v612 >= 0 )
                            {
                              memcpy_0((void *)v818, v611[5], *((unsigned int *)v611 + 8));
                              v624 = RtlULongLongAdd(v818, *((unsigned int *)v611 + 8), &v818);
                              v451 = 0LL;
                              v612 = v624;
                              if ( v624 >= 0 )
                              {
                                v865 = v619;
                                v619 = 0LL;
                                dwBytes_4 = v874;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v619 )
                    {
                      v625 = GetProcessHeap();
                      HeapFree(v625, 0, v619);
                      v451 = 0LL;
                    }
                  }
                  else
                  {
                    v612 = -1073741801;
                  }
                }
                v531 = v612 | 0x10000000;
                if ( v531 < 0 )
                  goto LABEL_1017;
                v964 = v451;
                v923 = v451;
                v965 = v451;
                v913 = v451;
                v875 = 8;
                v626 = RtlUIntAdd(8u, v820, &v875);
                v531 = v628 | v626;
                if ( (v628 | v626) < 0 )
                  goto LABEL_812;
                v629 = (v875 + 7) & 0xFFFFFFF8;
                if ( v629 >= v875 )
                {
                  v893 = (v875 + 7) & 0xFFFFFFF8;
                  v630 = RtlUIntAdd(v629, v627, &v893);
                  v631 = v894;
                  v531 = v630;
                  if ( v630 >= 0 )
                    v631 = v893;
                  v894 = v631;
                }
                else
                {
                  v531 = -1073741675;
                }
                if ( v531 < 0 )
                  goto LABEL_812;
                if ( !v843 || (unsigned int)v842 <= 1 )
                  goto LABEL_811;
                v636 = (unsigned int *)v843;
                v637 = 0;
                v981 = (unsigned __int64)v843;
                while ( 1 )
                {
                  v638 = *v636;
                  v531 = RtlULongLongAdd((unsigned __int64)v636, 4LL, &v981);
                  if ( v531 < 0 )
                    break;
                  v531 = RtlULongLongAdd(v981, v638, &v981);
                  if ( v531 < 0 )
                    break;
                  v636 = (unsigned int *)v981;
                  if ( ++v637 )
                  {
                    v639 = *(_DWORD *)v981;
                    v531 = RtlULongLongAdd(v981, 4LL, &v981);
                    if ( v531 >= 0 )
                    {
                      v640 = v981;
                      v923 = v639;
                      if ( !v639 )
                        v640 = 0LL;
                      v964 = v640;
                    }
                    break;
                  }
                }
                if ( v531 < 0 )
                  goto LABEL_812;
                if ( (unsigned int)v842 > 2 )
                {
                  v641 = (unsigned int *)v843;
                  v642 = 0;
                  v981 = (unsigned __int64)v843;
                  while ( 1 )
                  {
                    v643 = *v641;
                    v531 = RtlULongLongAdd((unsigned __int64)v641, 4LL, &v981);
                    if ( v531 < 0 )
                      break;
                    v531 = RtlULongLongAdd(v981, v643, &v981);
                    if ( v531 < 0 )
                      goto LABEL_835;
                    v641 = (unsigned int *)v981;
                    if ( (unsigned int)++v642 >= 2 )
                    {
                      v645 = *(_DWORD *)v981;
                      v531 = RtlULongLongAdd(v981, 4LL, &v981);
                      if ( v531 >= 0 )
                      {
                        v646 = v981;
                        v913 = v645;
                        if ( !v645 )
                          v646 = 0LL;
                        v965 = v646;
                      }
LABEL_835:
                      if ( v531 < 0 )
                        break;
                      dwBytes = 4;
                      v531 = RtlUIntAdd(4u, v644, &dwBytes);
                      if ( v531 < 0
                        || (v531 = RtlUIntAdd(dwBytes, 4, &dwBytes), v531 < 0)
                        || (v531 = RtlUIntAdd(dwBytes, v647, &dwBytes), v531 < 0)
                        || (v531 = RtlUIntAdd(dwBytes, 4, &dwBytes), v531 < 0) )
                      {
                        v649 = v895;
                        v451 = 0LL;
                      }
                      else
                      {
                        v531 = RtlUIntAdd(dwBytes, v648, &dwBytes);
                        v451 = 0LL;
                        v649 = v895;
                        if ( v531 >= 0 )
                          v649 = dwBytes;
                        v895 = v649;
                      }
                      if ( v531 < 0 )
                        goto LABEL_1017;
                      if ( v649 > 0x400000 )
                      {
                        v531 = -2147418113;
                        goto LABEL_1017;
                      }
                      v852 = v649;
                      goto LABEL_813;
                    }
                  }
                }
                else
                {
LABEL_811:
                  v531 = -1073741811;
                }
LABEL_812:
                v451 = 0LL;
LABEL_813:
                if ( v531 < 0 )
                  goto LABEL_1017;
                v632 = v852;
                v633 = GetProcessHeap();
                v634 = HeapAlloc(v633, 8u, v632);
                v451 = 0LL;
                v635 = v634;
                if ( !v634 )
                {
                  v531 = -805306345;
                  goto LABEL_1017;
                }
                pcchLength = (size_t)v634;
                if ( !v865 )
                {
                  v531 = -2147024809;
                  goto LABEL_1017;
                }
                v971[0] = v865;
                v972 = dwBytes_4;
                v973 = v852;
                v971[1] = v634;
                v974 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v652 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v653 = ((__int64 (__fastcall *)(__int64, _QWORD *))v652)(134LL, v971);
                  v651 = v852;
                  v531 = v653 | 0x10000000;
                  if ( v653 >= 0 )
                    v651 = v973;
                  v852 = v651;
                }
                else
                {
                  v650 = GetLastError();
                  v531 = v650;
                  if ( v650 > 0 )
                    v531 = (unsigned __int16)v650 | 0x80070000;
                  if ( v531 >= 0 )
                    v531 = -2147467259;
                  v651 = v852;
                }
                v451 = 0LL;
                if ( v531 == -805306333 )
                {
                  v531 = -2147024774;
                  goto LABEL_1017;
                }
                if ( v531 < 0 )
                  goto LABEL_1017;
                v851 = 0LL;
                if ( v651 < 4 )
                {
                  v654 = -1073741762;
                  goto LABEL_938;
                }
                v655 = (unsigned int)*v635;
                v656 = -1LL;
                LODWORD(v820) = *v635;
                v657 = -1LL;
                if ( v635 + 1 >= v635 )
                  v657 = (unsigned __int64)(v635 + 1);
                v654 = v635 + 1 < v635 ? 0xC0000095 : 0;
                if ( v635 + 1 < v635 )
                  goto LABEL_937;
                if ( v651 - 4 < (unsigned int)v655 )
                  goto LABEL_869;
                v658 = -1LL;
                if ( v657 + v655 >= v657 )
                  v658 = v657 + v655;
                v654 = v657 + v655 < v657 ? 0xC0000095 : 0;
                if ( v657 + v655 < v657 )
                  goto LABEL_937;
                v659 = -1;
                if ( (unsigned int)v655 < 0xFFFFFFFC )
                  v659 = v655 + 4;
                v654 = (unsigned int)v655 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v655 + 4) < 4 )
                  goto LABEL_937;
                if ( v651 - v659 < 4 )
                  goto LABEL_869;
                v660 = *(unsigned int *)v658;
                LODWORD(v818) = *(_DWORD *)v658;
                if ( v658 + 4 >= v658 )
                  v656 = v658 + 4;
                v654 = v658 + 4 < v658 ? 0xC0000095 : 0;
                v846 = v656;
                if ( v658 + 4 < v658 )
                  goto LABEL_937;
                v661 = v659 + 4;
                v662 = -1;
                if ( v659 + 4 >= v659 )
                  v662 = v659 + 4;
                v654 = v661 < v659 ? 0xC0000095 : 0;
                if ( v661 < v659 )
                  goto LABEL_937;
                if ( v651 - v662 < (unsigned int)v660 )
                  goto LABEL_869;
                v663 = -1LL;
                if ( v656 + v660 >= v656 )
                  v663 = v656 + v660;
                v654 = v656 + v660 < v656 ? 0xC0000095 : 0;
                if ( v656 + v660 < v656 )
                  goto LABEL_937;
                v664 = v662 + v660;
                v665 = -1;
                if ( v662 + (unsigned int)v660 >= v662 )
                  v665 = v662 + v660;
                v654 = v664 < v662 ? 0xC0000095 : 0;
                if ( v664 < v662 )
                  goto LABEL_937;
                if ( v651 - v665 < 4 )
                  goto LABEL_869;
                v666 = *(_DWORD *)v663;
                LODWORD(v825) = *(_DWORD *)v663;
                v667 = -1LL;
                if ( v663 + 4 >= v663 )
                  v667 = v663 + 4;
                v654 = v663 + 4 < v663 ? 0xC0000095 : 0;
                v878 = (void *)v667;
                if ( v663 + 4 < v663 )
                  goto LABEL_937;
                v668 = v665 + 4;
                v669 = -1;
                if ( v665 + 4 >= v665 )
                  v669 = v665 + 4;
                v654 = v668 < v665 ? 0xC0000095 : 0;
                if ( v668 < v665 )
                  goto LABEL_937;
                if ( v651 - v669 < v666 )
                  goto LABEL_869;
                v670 = v669 + v666;
                v671 = -1;
                if ( v669 + v666 >= v669 )
                  v671 = v669 + v666;
                v654 = v670 < v669 ? 0xC0000095 : 0;
                if ( v670 < v669 )
                  goto LABEL_937;
                if ( v651 != v671 || v666 + (_DWORD)v660 + (_DWORD)v655 + 12LL != v651 )
                {
LABEL_869:
                  v654 = -1073741762;
                  goto LABEL_937;
                }
                v672 = GetProcessHeap();
                v673 = HeapAlloc(v672, 8u, 0x30uLL);
                v451 = 0LL;
                v674 = v673;
                if ( !v673 )
                {
                  v654 = -1073741801;
LABEL_927:
                  v519 = (void **)v851;
                  v696 = 0LL;
                  if ( v654 < 0 )
                  {
                    v696 = v851;
                    v519 = 0LL;
                  }
                  v838 = v519;
                  if ( !v696 )
                  {
LABEL_938:
                    v531 = v654 | 0x10000000;
                    if ( v531 < 0 )
                      goto LABEL_1017;
                    v930 = 0LL;
                    v704 = 0LL;
                    v884 = 0LL;
                    if ( !v519 || (v850 = v519[1]) == 0LL || !*(_DWORD *)v519 )
                    {
                      v531 = -805306355;
                      goto LABEL_1017;
                    }
                    v705 = *(unsigned int *)v519;
                    LODWORD(v825) = 0;
                    if ( !v705 )
                      goto LABEL_977;
                    v706 = v705 - 8;
                    v878 = (void *)v706;
                    v707 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v706);
                    v451 = 0LL;
                    v919 = v707;
                    v709 = v707;
                    if ( !v707 )
                    {
                      v704 = v884;
                      goto LABEL_977;
                    }
                    v710 = (unsigned __int8 *)v850;
                    v981 = 0x7F1137FAB69605ELL;
                    LOBYTE(v708) = 0;
                    v823[0] = 0;
                    v711 = v709;
                    v834 = 0;
                    LODWORD(v821) = 0;
                    v712 = v706 & 7;
                    if ( (v706 & 7) != 0 )
                    {
                      v830 = -1;
                      v839 = 0;
                      v713 = 0;
                      v714 = 56;
                      do
                      {
                        v715 = v710 + 1;
                        v716 = *v710;
                        if ( v713 >= 4 )
                        {
                          v717 = (v716 << v714) | v839;
                          v839 = v717;
                        }
                        else
                        {
                          v717 = v839;
                          LODWORD(v451) = (v716 << (v714 - 32)) | v451;
                        }
                        ++v713;
                        v714 -= 8;
                        v710 = v715;
                      }
                      while ( v713 < (int)v712 );
                      LODWORD(v821) = v451;
                      LODWORD(v451) = v451 ^ 0x92F65A5;
                      v718 = v717 ^ 0x699A899C;
                      v834 = v451;
                      v830 = v717 ^ 0x699A899C;
                      v719 = 0;
                      if ( (v706 & 7) != 0 )
                      {
                        do
                        {
                          v846 = (SIZE_T)(v711 + 1);
                          if ( v719 >= 4 )
                          {
                            v718 = __ROL4__(v718, 8);
                            v720 = v718;
                          }
                          else
                          {
                            LODWORD(v451) = __ROL4__(v451, 8);
                            v720 = v451;
                          }
                          *v711 = v720;
                          ++v719;
                          v711 = (_BYTE *)v846;
                        }
                        while ( v719 < (int)v712 );
                        LODWORD(v451) = v834;
                        v718 = v830;
                      }
                      if ( v712 <= 4 )
                      {
                        v721 = 0;
                        v830 = 0;
                        if ( v712 < 4 )
                        {
                          LODWORD(v451) = (unsigned int)v451 >> (8 * (4 - v712)) << (8 * (4 - v712));
                          v834 = v451;
                        }
LABEL_963:
                        v846 = v706 >> 3;
                        if ( v706 >> 3 )
                        {
                          v708 = (void *)HIDWORD(v981);
                          v722 = v821;
                          v723 = v846;
                          v724 = HIDWORD(v981) ^ 0xAB69605E;
                          LODWORD(v820) = WORD2(v981);
                          dwBytes = 24670;
                          v725 = HIWORD(HIDWORD(v981));
                          LODWORD(v818) = WORD1(v981);
                          v726 = v710 + 2;
                          v851 = v711 + 7;
                          do
                          {
                            v727 = v726[1] | ((*v726 | ((*(v726 - 1) | (*(v726 - 2) << 8)) << 8)) << 8);
                            v728 = v727 ^ v451;
                            v729 = v726[4] | ((v726[3] | (v726[2] << 8)) << 8);
                            v730 = v726[5];
                            v846 = (SIZE_T)(v726 + 8);
                            v731 = v730 | (v729 << 8);
                            v732 = v728 ^ v731 ^ v721 ^ v724;
                            v733 = (__ROL4__(v732, 10) + v820 * __ROL4__(v732 + 1419157410, 5)) ^ v728;
                            v734 = (WORD1(v981) * __ROR4__((_DWORD)v708 + v733, 9) - __ROL4__(v733, 2)) ^ v732;
                            v735 = (dwBytes * (v734 - v820) - (v734 >> 13)) ^ v733;
                            v736 = (v725 * __ROL4__(v735 ^ WORD1(v981), 6) - __ROL4__(v735, 2)) ^ v734;
                            v737 = ((_DWORD)v708 - (v736 ^ 0xAB69605E)) ^ v735;
                            v738 = (v818 * (v737 ^ v820)) ^ __ROR4__(v737, 6) ^ v736;
                            v739 = (__ROL4__(v738, 2) + dwBytes * __ROR4__((_DWORD)v708 + v738, 15)) ^ v737;
                            v740 = (v725 * __ROR4__(v739 + 1419157410, 14) - __ROL4__(v739, 8)) ^ v738;
                            v741 = __ROR4__(v740, 10) ^ (v820 * __ROR4__(v740 ^ 0xAB69605E, 12)) ^ v739;
                            v742 = (v741 >> 10) ^ (WORD1(v981) * (v741 ^ v725)) ^ v740;
                            v743 = (v725 * (dwBytes + __ROR4__(~v742, 5))) ^ v741;
                            v744 = (v743 - v725) ^ 0xAB69605E ^ v742;
                            v745 = ((v744 >> 2) + v820 * __ROL4__(v744 ^ v725, 2)) ^ v743;
                            v746 = (__ROL4__(v745, 7) + WORD1(v981) * __ROR4__(v745 - (_DWORD)v708, 6)) ^ v744;
                            v747 = (dwBytes * (v746 ^ v820) + __ROR4__(v746, 9)) ^ v745;
                            v748 = (__ROL4__(v747, 7) + v725 * __ROL4__(v747 ^ WORD1(v981), 5)) ^ v746;
                            v749 = v748 ^ v724 ^ v747;
                            v750 = (v820 * (__ROR4__(v749, 3) - WORD1(v981))) ^ v748;
                            v751 = (dwBytes * __ROR4__(v750 - (_DWORD)v708, 1) - __ROR4__(v750, 6)) ^ v749;
                            v752 = (__ROL4__(v751, 14) + v725 * __ROL4__(v751 - 1419157410, 3)) ^ v750;
                            v753 = (v820 * __ROL4__(v752 - 1419157410, 15) - __ROR4__(v752, 14)) ^ v751;
                            v754 = (v753 >> 3) ^ (WORD1(v981) * (v753 ^ dwBytes)) ^ v752;
                            v830 = v839 ^ v754;
                            v839 = v731;
                            v755 = v722 ^ __ROL4__(v754, 2) ^ (dwBytes * __ROL4__(v754 ^ (unsigned int)v708, 4));
                            v722 = v727;
                            v756 = v755 ^ v753;
                            v757 = v851;
                            v834 = v756;
                            *((char *)v851 - 4) = v756;
                            v834 = __ROR4__(v834, 8);
                            *v757 = v830;
                            v830 = __ROR4__(v830, 8);
                            *(v757 - 5) = v834;
                            v834 = __ROR4__(v834, 8);
                            *(v757 - 1) = v830;
                            v830 = __ROR4__(v830, 8);
                            *(v757 - 6) = v834;
                            v834 = __ROR4__(v834, 8);
                            *(v757 - 2) = v830;
                            v830 = __ROR4__(v830, 8);
                            *(v757 - 7) = v834;
                            *(v757 - 3) = v830;
                            LODWORD(v451) = __ROR4__(v834, 8);
                            v721 = __ROR4__(v830, 8);
                            v851 = v757 + 8;
                            v726 = (unsigned __int8 *)v846;
                            v834 = v451;
                            v830 = v721;
                            --v723;
                          }
                          while ( v723 );
                          LOBYTE(v708) = v823[0];
                          v12 = v812;
                          v519 = (void **)v838;
                          v706 = (unsigned __int64)v878;
                          v709 = (DirectUI *)v919;
                        }
                        v451 = 0LL;
                        for ( j = 0LL; j < v706; ++j )
                          LOBYTE(v708) = *((_BYTE *)v709 + j) ^ (unsigned __int8)v708;
                        if ( (unsigned __int8)v708 == *(_QWORD *)((char *)v850 + v706) )
                        {
                          v759 = v825;
                          v704 = v709;
                          v884 = v709;
                          v709 = 0LL;
                          v930 = v706;
                        }
                        else
                        {
                          v704 = v884;
                          v759 = -1073425151;
                        }
                        if ( v709 )
                        {
                          DirectUI::HFree(v709, v708);
                          v704 = v884;
                          v451 = 0LL;
                        }
                        if ( v759 >= 0 )
                        {
                          v760 = v930;
                          v531 = 0x10000000;
                          v849 = v704;
                          v704 = 0LL;
                          v884 = 0LL;
                          v876 = v930;
                          goto LABEL_978;
                        }
LABEL_977:
                        v760 = v876;
                        v531 = -805306367;
LABEL_978:
                        if ( v704 )
                        {
                          v761 = GetProcessHeap();
                          HeapFree(v761, 0, v704);
                          v760 = v876;
                          v451 = 0LL;
                          v884 = 0LL;
                        }
                        if ( v531 >= 0 )
                        {
                          v839 = 0;
                          v838 = v849;
                          if ( v760 >= 4 )
                          {
                            LODWORD(v818) = *(_DWORD *)v849;
                            v762 = RtlULongLongAdd((unsigned __int64)v849, 4LL, (unsigned __int64 *)&v838);
                            if ( v762 < 0 )
                              goto LABEL_1016;
                            v762 = RtlUIntAdd(0, 4, &v839);
                            if ( v762 < 0 )
                              goto LABEL_1016;
                            if ( v763 - v839 >= 4 )
                            {
                              v764 = *(unsigned int *)v838;
                              v762 = RtlULongLongAdd((unsigned __int64)v838, 4LL, (unsigned __int64 *)&v838);
                              if ( v762 < 0 )
                                goto LABEL_1016;
                              v762 = RtlUIntAdd(v839, 4, &v839);
                              if ( v762 < 0 )
                                goto LABEL_1016;
                              if ( v765 - v839 >= (unsigned int)v764 )
                              {
                                v762 = RtlUIntAdd(v839, v764, &v839);
                                if ( v762 < 0 )
                                  goto LABEL_1016;
                                v768 = v838;
                                if ( (unsigned __int64)v766 + v767 >= (unsigned __int64)v838 + v764
                                  && v767 + v766 - v764 - (unsigned __int64)v838 < 8 )
                                {
                                  LODWORD(v821) = v451;
                                  v769 = (void *)v451;
                                  v838 = (void *)v451;
                                  v762 = v451;
                                  if ( !v768 )
                                  {
LABEL_1004:
                                    if ( (_DWORD)v764 )
                                    {
                                      v777 = GetProcessHeap();
                                      v769 = HeapAlloc(v777, 8u, v764);
                                      v451 = 0LL;
                                      v838 = v769;
                                      if ( !v769 )
                                      {
                                        v762 = -1073741801;
                                        goto LABEL_1013;
                                      }
                                      v762 = 0;
                                    }
                                    if ( v768 )
                                    {
                                      memcpy_0(v769, v768, v764);
                                      v769 = v838;
                                      v451 = 0LL;
                                    }
                                    v888 = v769;
                                    v887 = __PAIR64__(v764, v821);
LABEL_1013:
                                    if ( v762 < 0 || (_DWORD)v818 == (_DWORD)v887 )
                                      goto LABEL_1016;
                                    goto LABEL_1015;
                                  }
                                  v762 = RtlULongLongAdd((unsigned __int64)v768, (unsigned int)v764, &v846);
                                  if ( v762 < 0 )
                                    goto LABEL_1013;
                                  v771 = v846;
                                  if ( (unsigned __int64)v768 < v846 )
                                  {
                                    while ( 1 )
                                    {
                                      v762 = RtlULongLongAdd((unsigned __int64)v770, 4LL, &v846);
                                      if ( v762 < 0 )
                                        break;
                                      if ( v846 > v773 )
                                        goto LABEL_1007;
                                      v774 = RtlUIntAdd(4u, *v772, (unsigned int *)&v820);
                                      v762 = v774;
                                      if ( v774 >= 0 )
                                        v776 = v820;
                                      v925 = v776;
                                      if ( v774 < 0 )
                                        break;
                                      v762 = RtlULongLongAdd(v775, v776, (unsigned __int64 *)&v878);
                                      if ( v762 < 0 )
                                        break;
                                      v770 = v878;
                                      if ( (unsigned __int64)v878 > v771 )
                                        goto LABEL_1007;
                                      LODWORD(v821) = v821 + 1;
                                      if ( (unsigned __int64)v878 >= v771 )
                                        goto LABEL_1002;
                                    }
                                    v451 = 0LL;
                                    goto LABEL_1013;
                                  }
LABEL_1002:
                                  if ( v770 == (void *)v771 )
                                  {
                                    v769 = v838;
                                    v451 = 0LL;
                                    goto LABEL_1004;
                                  }
LABEL_1007:
                                  v762 = -1073741811;
                                  v451 = 0LL;
LABEL_1016:
                                  v531 = v762 | 0x10000000;
                                  goto LABEL_1017;
                                }
                              }
                            }
                          }
LABEL_1015:
                          v762 = -1073741762;
                          goto LABEL_1016;
                        }
LABEL_1017:
                        v778 = v817;
                        if ( v817 )
                        {
                          v779 = GetProcessHeap();
                          HeapFree(v779, 0, v778);
                          v451 = 0LL;
                        }
                        v780 = v899;
                        if ( v899 )
                        {
                          v781 = (void *)*((_QWORD *)v899 + 1);
                          if ( v781 )
                          {
                            v782 = GetProcessHeap();
                            HeapFree(v782, 0, v781);
                            v780[1] = 0LL;
                          }
                          v783 = (void *)v780[3];
                          if ( v783 )
                          {
                            v784 = GetProcessHeap();
                            HeapFree(v784, 0, v783);
                            v780[3] = 0LL;
                          }
                          v785 = (void *)v780[5];
                          if ( v785 )
                          {
                            v786 = GetProcessHeap();
                            HeapFree(v786, 0, v785);
                            v780[5] = 0LL;
                          }
                          v787 = GetProcessHeap();
                          HeapFree(v787, 0, v780);
                          v451 = 0LL;
                          v899 = 0LL;
                        }
                        v788 = v865;
                        if ( v865 )
                        {
                          v789 = GetProcessHeap();
                          HeapFree(v789, 0, v788);
                          v451 = 0LL;
                        }
                        v790 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v791 = GetProcessHeap();
                          HeapFree(v791, 0, v790);
                          v451 = 0LL;
                        }
                        if ( v519 )
                        {
                          v792 = v519[1];
                          if ( v792 )
                          {
                            v793 = GetProcessHeap();
                            HeapFree(v793, 0, v792);
                            v519[1] = 0LL;
                          }
                          v794 = v519[3];
                          if ( v794 )
                          {
                            v795 = GetProcessHeap();
                            HeapFree(v795, 0, v794);
                            v519[3] = 0LL;
                          }
                          v796 = v519[5];
                          if ( v796 )
                          {
                            v797 = GetProcessHeap();
                            HeapFree(v797, 0, v796);
                            v519[5] = 0LL;
                          }
                          v798 = GetProcessHeap();
                          HeapFree(v798, 0, v519);
                          v451 = 0LL;
                        }
                        v799 = v849;
                        if ( v849 )
                        {
                          v800 = GetProcessHeap();
                          HeapFree(v800, 0, v799);
                          v451 = 0LL;
                        }
                        if ( v531 >= 0 )
                        {
                          if ( (_DWORD)v887 )
                          {
                            v801 = (unsigned int *)v888;
                            if ( v888 )
                            {
                              pcchLength = (size_t)v888;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v888, 4LL, &pcchLength) >= 0 )
                              {
                                v804 = (int *)pcchLength;
                                v958 = v803;
                                if ( !v803 )
                                  v804 = (int *)v451;
                                v978 = v804;
                                if ( v803 == 4 )
                                {
                                  v868 = *v804;
                                  if ( v868 >= 0 && v802 > 1 )
                                  {
                                    v817 = v801;
                                    v805 = 4LL;
                                    while ( (int)RtlULongLongAdd(
                                                   (unsigned __int64)v801,
                                                   v805,
                                                   (unsigned __int64 *)&v817) >= 0
                                         && (int)RtlULongLongAdd(
                                                   (unsigned __int64)v817,
                                                   *v801,
                                                   (unsigned __int64 *)&v817) >= 0 )
                                    {
                                      if ( v806 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v817,
                                                    v805,
                                                    (unsigned __int64 *)&v817) >= 0 )
                                        {
                                          v808 = v817;
                                          v967 = v807;
                                          if ( !v807 )
                                            v808 = (_QWORD *)v451;
                                          v979 = v808;
                                          if ( v807 == 8 )
                                            v980 = *v808;
                                        }
                                        goto LABEL_664;
                                      }
                                      v801 = (unsigned int *)v817;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_664;
                      }
                      v721 = v718 >> (8 * (8 - v712)) << (8 * (8 - v712));
                    }
                    else
                    {
                      v721 = 0;
                    }
                    v830 = v721;
                    goto LABEL_963;
                  }
                  v697 = (void *)v696[1];
                  if ( v697 )
                  {
                    v698 = GetProcessHeap();
                    HeapFree(v698, 0, v697);
                    v696[1] = 0LL;
                  }
                  v699 = (void *)v696[3];
                  if ( v699 )
                  {
                    v700 = GetProcessHeap();
                    HeapFree(v700, 0, v699);
                    v696[3] = 0LL;
                  }
                  v701 = (void *)v696[5];
                  if ( v701 )
                  {
                    v702 = GetProcessHeap();
                    HeapFree(v702, 0, v701);
                    v696[5] = 0LL;
                  }
                  v703 = GetProcessHeap();
                  HeapFree(v703, 0, v696);
                  v838 = v519;
LABEL_937:
                  v451 = 0LL;
                  goto LABEL_938;
                }
                if ( v657 )
                {
                  v675 = v820;
                  *(_DWORD *)v674 = v820;
                  v676 = v675;
                  v677 = GetProcessHeap();
                  v678 = HeapAlloc(v677, 8u, (unsigned int)v676);
                  v451 = 0LL;
                  if ( !v678 )
                  {
LABEL_907:
                    v654 = -1073741801;
                    goto LABEL_919;
                  }
                  v674[1] = v678;
                  memcpy_0(v678, (const void *)v657, v676);
                  v451 = 0LL;
                }
                else
                {
                  *(_DWORD *)v673 = 0;
                  v673[1] = 0LL;
                }
                v679 = (const void *)v846;
                if ( v846 )
                {
                  v680 = v818;
                  *((_DWORD *)v674 + 4) = v818;
                  v681 = v680;
                  v682 = GetProcessHeap();
                  v683 = HeapAlloc(v682, 8u, v681);
                  v451 = 0LL;
                  if ( !v683 )
                    goto LABEL_907;
                  v674[3] = v683;
                  memcpy_0(v683, v679, v681);
                  v451 = 0LL;
                }
                else
                {
                  *((_DWORD *)v674 + 4) = 0;
                  v674[3] = 0LL;
                }
                v684 = v878;
                if ( v878 )
                {
                  v685 = v825;
                  *((_DWORD *)v674 + 8) = v825;
                  v686 = v685;
                  v687 = GetProcessHeap();
                  v688 = HeapAlloc(v687, 8u, v686);
                  v451 = 0LL;
                  if ( !v688 )
                    goto LABEL_907;
                  v674[5] = v688;
                  memcpy_0(v688, v684, v686);
                  v451 = 0LL;
                }
                else
                {
                  *((_DWORD *)v674 + 8) = 0;
                  v674[5] = 0LL;
                }
                v851 = v674;
                v654 = 0;
                v674 = 0LL;
LABEL_919:
                if ( v674 )
                {
                  v689 = (void *)v674[1];
                  if ( v689 )
                  {
                    v690 = GetProcessHeap();
                    HeapFree(v690, 0, v689);
                    v674[1] = 0LL;
                  }
                  v691 = (void *)v674[3];
                  if ( v691 )
                  {
                    v692 = GetProcessHeap();
                    HeapFree(v692, 0, v691);
                    v674[3] = 0LL;
                  }
                  v693 = (void *)v674[5];
                  if ( v693 )
                  {
                    v694 = GetProcessHeap();
                    HeapFree(v694, 0, v693);
                    v674[5] = 0LL;
                  }
                  v695 = GetProcessHeap();
                  HeapFree(v695, 0, v674);
                  v451 = 0LL;
                }
                goto LABEL_927;
              }
            }
          }
LABEL_664:
          v458 = v828;
LABEL_665:
          v465 = (void *)v824;
LABEL_666:
          v842 = 0LL;
          v483 = v843;
          if ( v843 )
          {
            v484 = GetProcessHeap();
            HeapFree(v484, 0, v483);
            v451 = 0LL;
            v843 = 0LL;
          }
          v887 = 0LL;
          v485 = v888;
          if ( v888 )
          {
            v486 = GetProcessHeap();
            HeapFree(v486, 0, v485);
            v451 = 0LL;
            v888 = 0LL;
          }
          if ( v458 )
          {
            v487 = GetProcessHeap();
            HeapFree(v487, 0, v458);
            v451 = 0LL;
          }
          if ( v465 )
          {
            v488 = GetProcessHeap();
            HeapFree(v488, 0, v465);
            v451 = 0LL;
          }
          goto LABEL_674;
        }
        v510 = (int *)v843;
        v838 = v843;
        if ( !v482 )
        {
LABEL_708:
          v514 = RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v847);
          v451 = 0LL;
          if ( v514 < 0 || v515 + 3 > (_DWORD *)((char *)v843 + HIDWORD(v842)) )
            goto LABEL_664;
          v516 = v847;
          *v515 = 8;
          v509 = 4;
          *v516 = v955;
          goto LABEL_711;
        }
        while ( (int)RtlUIntAdd(4u, *v510, (unsigned int *)&dwBytes_4) >= 0 )
        {
          v921 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v511, (unsigned int)dwBytes_4, (unsigned __int64 *)&v838) < 0 )
          {
            v458 = v828;
            v451 = 0LL;
            goto LABEL_665;
          }
          v510 = (int *)v838;
          if ( v513 + 1 >= v512 )
            goto LABEL_708;
        }
LABEL_682:
        v451 = 0LL;
        goto LABEL_664;
      }
      v500 = (int *)v843;
      v838 = v843;
      if ( v482 )
      {
        while ( (int)RtlUIntAdd(4u, *v500, (unsigned int *)&dwBytes_4) >= 0 )
        {
          v920 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v501, (unsigned int)dwBytes_4, (unsigned __int64 *)&v838) < 0 )
            break;
          v500 = (int *)v838;
          if ( v503 + 1 >= v502 )
            goto LABEL_694;
        }
        goto LABEL_682;
      }
LABEL_694:
      v504 = RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v847);
      v451 = 0LL;
      v506 = v504;
      if ( v504 < 0 || (char *)v505 + v466 + 4 > (char *)v843 + HIDWORD(v842) )
        goto LABEL_664;
      v507 = v851;
      v508 = v847;
      *v505 = v466;
      memcpy_0(v508, v507, v466);
      v482 = v842 + 1;
      LODWORD(v842) = v842 + 1;
      v451 = 0LL;
    }
    else
    {
      v506 = -1073741811;
    }
    if ( v506 < 0 )
      goto LABEL_664;
    v499 = 4;
    goto LABEL_700;
  }
  v3 = v929;
LABEL_1064:
  v489 = v868;
LABEL_1065:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( v12 >= 0 )
  {
    if ( v489 == 4 )
    {
      v901 = *v915;
      goto LABEL_1078;
    }
    goto LABEL_1075;
  }
  if ( v12 != -805306316 )
  {
    if ( v12 == -805306139 || v12 == -1073425151 )
    {
      v12 = -1073418201;
    }
    else if ( v12 == -805306306 )
    {
      v12 = -1073418200;
      goto LABEL_1068;
    }
    if ( v12 != -2147024774 )
      goto LABEL_1068;
LABEL_1075:
    v862 = -1073418210;
    goto LABEL_1078;
  }
  v12 = -1073418222;
LABEL_1068:
  v862 = v12;
LABEL_1078:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v915);
  v4 = v848;
  if ( v862 >= 0 && !v901 )
    v4 = v848 & 0xFFFFFFFB;
LABEL_1082:
  *(_DWORD *)v3 = v4;
  return 0LL;
}
