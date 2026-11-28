/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1805417B4
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B8CC0 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18003078C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030854 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800603D4 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801068B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x180541630 (GetAvailableDisplayInformationFromAdapterInfoList.c)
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
  void *v21; // rsi
  size_t v22; // r12
  HANDLE v23; // rax
  void *v24; // rax
  void *v25; // rsi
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
  unsigned __int8 *v63; // rsi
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
  const void *v76; // rdx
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
  unsigned int v130; // r10d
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
  int v142; // eax
  unsigned int v143; // r12d
  size_t *v144; // r13
  __int64 *v145; // r10
  int v146; // r14d
  unsigned int v147; // eax
  unsigned int v148; // esi
  HANDLE v149; // rax
  char *v150; // rax
  char *v151; // rsi
  unsigned int v152; // r9d
  void *v153; // rcx
  HANDLE v154; // rax
  DirectUI *v155; // r13
  int v156; // r14d
  unsigned __int64 v157; // r14
  _BYTE *v158; // rax
  unsigned __int8 v159; // dl
  unsigned __int64 v160; // rcx
  _BYTE *v161; // r12
  int v162; // r11d
  unsigned __int8 *v163; // r9
  unsigned int v164; // esi
  unsigned int v165; // eax
  int v166; // r11d
  char v167; // r10
  int v168; // r8d
  int v169; // ecx
  unsigned int v170; // r11d
  int v171; // ecx
  char v172; // r8
  unsigned __int8 *v173; // rcx
  unsigned int v174; // edi
  unsigned int v175; // r13d
  unsigned int v176; // r14d
  unsigned __int8 *v177; // r12
  int v178; // r10d
  int v179; // r9d
  int v180; // r11d
  int v181; // r8d
  int v182; // r11d
  int v183; // r8d
  int v184; // r11d
  unsigned int v185; // r8d
  int v186; // r11d
  int v187; // r8d
  int v188; // r11d
  int v189; // r8d
  int v190; // r11d
  int v191; // r8d
  unsigned int v192; // r11d
  unsigned int v193; // r8d
  int v194; // r11d
  int v195; // r8d
  int v196; // r11d
  int v197; // r8d
  int v198; // r11d
  int v199; // r8d
  int v200; // r11d
  int v201; // r8d
  unsigned int v202; // r11d
  int v203; // r8d
  _BYTE *v204; // rcx
  int v205; // eax
  int v206; // r8d
  void *v207; // r12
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
  void *v242; // rcx
  void *v243; // rcx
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
  int v273; // r14d
  SIZE_T v274; // r13
  unsigned int *v275; // rcx
  unsigned int *v276; // r9
  SIZE_T v277; // r14
  unsigned int *v278; // rcx
  unsigned int v279; // r9d
  unsigned int *v280; // r10
  unsigned int v281; // r8d
  SIZE_T v282; // r12
  unsigned int v283; // ecx
  HANDLE v284; // rax
  _QWORD *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rax
  const void *v288; // r13
  HANDLE v289; // rax
  void *v290; // rax
  void *v291; // r14
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r12
  HANDLE v295; // rax
  void *v296; // r12
  HANDLE v297; // rax
  void *v298; // r12
  HANDLE v299; // rax
  HANDLE v300; // rax
  _QWORD *v301; // rsi
  void *v302; // r12
  HANDLE v303; // rax
  void *v304; // r12
  HANDLE v305; // rax
  void *v306; // r12
  HANDLE v307; // rax
  HANDLE v308; // rax
  unsigned int v309; // eax
  unsigned __int64 v310; // r14
  void *v311; // rax
  void *v312; // rdx
  int v313; // r8d
  DirectUI *v314; // r12
  unsigned __int8 *v315; // r10
  _BYTE *v316; // r11
  unsigned int v317; // r9d
  int v318; // r13d
  int v319; // esi
  char v320; // r8
  int v321; // eax
  int v322; // ecx
  unsigned int v323; // esi
  unsigned int v324; // r8d
  int v325; // eax
  char v326; // cl
  unsigned __int64 v327; // r13
  int v328; // r12d
  _BYTE *v329; // r14
  int v330; // ebx
  unsigned __int8 *v331; // rcx
  unsigned int v332; // r11d
  int v333; // esi
  int v334; // r10d
  int v335; // eax
  int v336; // r10d
  unsigned int v337; // r9d
  int v338; // esi
  unsigned int v339; // r9d
  int v340; // esi
  int v341; // r9d
  unsigned int v342; // esi
  int v343; // r9d
  int v344; // esi
  int v345; // r9d
  unsigned int v346; // esi
  int v347; // r9d
  int v348; // esi
  unsigned int v349; // r9d
  int v350; // esi
  int v351; // r9d
  int v352; // esi
  int v353; // r9d
  unsigned int v354; // r8d
  int v355; // r9d
  int v356; // r8d
  int v357; // r9d
  unsigned int v358; // r8d
  int v359; // r9d
  int v360; // eax
  int v361; // ecx
  int v362; // r9d
  unsigned int v363; // ecx
  int v364; // r8d
  unsigned __int64 i; // rax
  DirectUI *v366; // rsi
  int v367; // r14d
  unsigned int v368; // r9d
  HANDLE v369; // rax
  int v370; // r14d
  int v371; // r9d
  SIZE_T v372; // r13
  int v373; // r9d
  unsigned int v374; // r9d
  __int64 v375; // r10
  void *v376; // rsi
  void *v377; // rax
  unsigned __int64 v378; // r9
  SIZE_T v379; // r11
  int *v380; // r9
  SIZE_T v381; // r11
  int v382; // eax
  unsigned __int64 v383; // r9
  unsigned int v384; // r10d
  HANDLE v385; // rax
  void *v386; // r12
  HANDLE v387; // rax
  _QWORD *v388; // r12
  void *v389; // rsi
  HANDLE v390; // rax
  void *v391; // rsi
  HANDLE v392; // rax
  void *v393; // rsi
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rsi
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  void *v400; // rsi
  HANDLE v401; // rax
  void *v402; // rsi
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  int v409; // r9d
  int *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r9d
  _QWORD *v415; // rax
  LPVOID v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r10d
  void *v425; // r11
  unsigned int *v426; // rcx
  unsigned int v427; // esi
  int v428; // r9d
  int v429; // r9d
  unsigned int *v430; // rax
  unsigned int v431; // esi
  unsigned int *v432; // rcx
  unsigned int v433; // r12d
  unsigned int v434; // r10d
  const void *v435; // r11
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  int v439; // ecx
  size_t v440; // r11
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  void *v447; // r13
  HANDLE v448; // rax
  void *v449; // rax
  void *v450; // rsi
  size_t v451; // r12
  HANDLE v452; // rax
  void *v453; // rax
  void *v454; // rsi
  unsigned int v455; // r13d
  unsigned int v456; // r10d
  int v457; // eax
  unsigned int v458; // r10d
  int v459; // r9d
  int v460; // eax
  unsigned int v461; // r10d
  int v462; // r9d
  int v463; // eax
  int v464; // r9d
  unsigned int v465; // esi
  HANDLE v466; // rax
  void *v467; // rax
  unsigned int *v468; // r9
  unsigned int v469; // r10d
  _DWORD *v470; // rcx
  int v471; // r9d
  void *v472; // rbx
  HANDLE v473; // rax
  void *v474; // rbx
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  int v478; // ebx
  int *v479; // r10
  unsigned __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  int v483; // eax
  _DWORD *v484; // r10
  int v485; // esi
  const void *v486; // rdx
  void *v487; // rcx
  unsigned int v488; // r10d
  int *v489; // r10
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  int v493; // eax
  unsigned int *v494; // r10
  int v495; // esi
  const void *v496; // rdx
  void *v497; // rcx
  unsigned int v498; // r10d
  int *v499; // r10
  unsigned __int64 v500; // r10
  unsigned int v501; // r9d
  int v502; // r11d
  int v503; // eax
  _DWORD *v504; // r10
  _QWORD *v505; // rax
  unsigned int v506; // ecx
  unsigned int v507; // r9d
  SIZE_T *v508; // r13
  int v509; // esi
  unsigned int v510; // r9d
  LPVOID v511; // r10
  unsigned int v512; // eax
  unsigned int v513; // esi
  HANDLE v514; // rax
  char *v515; // rax
  char *v516; // r12
  unsigned int v517; // r9d
  size_t v518; // rcx
  HANDLE v519; // rax
  int v520; // esi
  _QWORD *v521; // r12
  int v522; // esi
  unsigned __int64 v523; // rsi
  _BYTE *v524; // rax
  unsigned __int8 *v525; // r9
  unsigned __int8 v526; // dl
  unsigned __int64 v527; // rcx
  SIZE_T v528; // r8
  _BYTE *v529; // r10
  signed int v530; // esi
  int v531; // r11d
  unsigned int v532; // eax
  char v533; // r11
  unsigned int v534; // edi
  int v535; // r8d
  int v536; // ecx
  unsigned int v537; // r11d
  int v538; // ecx
  char v539; // bl
  unsigned __int8 *v540; // rcx
  SIZE_T v541; // rdi
  unsigned int v542; // r13d
  unsigned int v543; // r12d
  int v544; // edx
  int v545; // r10d
  int v546; // r9d
  int v547; // r11d
  int v548; // r8d
  int v549; // r11d
  int v550; // r8d
  int v551; // r11d
  unsigned int v552; // r8d
  int v553; // r11d
  int v554; // r8d
  int v555; // r11d
  int v556; // r8d
  int v557; // r11d
  int v558; // r8d
  unsigned int v559; // r11d
  unsigned int v560; // r8d
  int v561; // r11d
  int v562; // r8d
  int v563; // r11d
  int v564; // r8d
  int v565; // r11d
  int v566; // r8d
  int v567; // r11d
  int v568; // r8d
  unsigned int v569; // r11d
  int v570; // r8d
  _BYTE *v571; // rcx
  void *v572; // rsi
  HANDLE v573; // rax
  _QWORD *v574; // rax
  _QWORD *v575; // rbx
  unsigned int v576; // eax
  HANDLE v577; // rax
  void *v578; // rax
  HANDLE v579; // rax
  _OWORD *v580; // rax
  HANDLE v581; // rax
  _QWORD *v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  HANDLE v595; // rax
  const void **v596; // r12
  int v597; // esi
  int v598; // r9d
  int v599; // r9d
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rax
  void *v604; // rbx
  int v605; // eax
  void *v606; // rcx
  int v607; // eax
  void *v608; // rcx
  int v609; // eax
  HANDLE v610; // rax
  int v611; // eax
  int v612; // ecx
  unsigned int v613; // eax
  int v614; // eax
  unsigned int v615; // r9d
  unsigned int v616; // ebx
  HANDLE v617; // rax
  unsigned int *v618; // rax
  unsigned int *v619; // rbx
  unsigned int *v620; // rcx
  int v621; // ebx
  unsigned int v622; // r12d
  int v623; // ebx
  void *v624; // rax
  unsigned int *v625; // rcx
  int v626; // ebx
  unsigned int v627; // r12d
  int v628; // r9d
  int v629; // ebx
  void *v630; // rax
  int v631; // r10d
  int v632; // r11d
  unsigned int v633; // eax
  signed int v634; // eax
  unsigned int v635; // edx
  FARPROC v636; // rax
  int v637; // eax
  int v638; // esi
  SIZE_T v639; // rcx
  unsigned int *v640; // r8
  unsigned int *v641; // r10
  SIZE_T v642; // rsi
  unsigned int *v643; // r8
  unsigned int v644; // r10d
  unsigned int *v645; // r11
  unsigned int v646; // r9d
  SIZE_T v647; // r12
  unsigned int v648; // r8d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  size_t v651; // rbx
  char *v652; // r13
  HANDLE v653; // rax
  void *v654; // rax
  const void *v655; // r13
  HANDLE v656; // rax
  void *v657; // rax
  const void *v658; // rsi
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  HANDLE v667; // rax
  _QWORD *v668; // rbx
  void *v669; // r12
  HANDLE v670; // rax
  void *v671; // r12
  HANDLE v672; // rax
  void *v673; // r12
  HANDLE v674; // rax
  HANDLE v675; // rax
  DirectUI *v676; // rbx
  __int64 v677; // rsi
  DirectUI *v678; // rsi
  void *v679; // rax
  void *v680; // rdx
  DirectUI *v681; // r12
  unsigned __int8 *v682; // r9
  _BYTE *v683; // rbx
  unsigned int v684; // r8d
  int v685; // r10d
  char v686; // di
  int v687; // eax
  int v688; // ecx
  int v689; // eax
  unsigned int v690; // r10d
  char v691; // cl
  int v692; // r10d
  _BYTE *v693; // r13
  unsigned __int8 *v694; // r14
  SIZE_T v695; // rbx
  int v696; // r12d
  unsigned int v697; // esi
  int v698; // r9d
  int v699; // r8d
  int v700; // eax
  unsigned int v701; // r9d
  int v702; // r11d
  int v703; // r8d
  int v704; // r10d
  int v705; // r11d
  unsigned int v706; // r10d
  int v707; // r11d
  int v708; // r10d
  unsigned int v709; // r11d
  int v710; // r10d
  int v711; // r11d
  int v712; // r10d
  unsigned int v713; // r11d
  int v714; // r10d
  int v715; // r11d
  unsigned int v716; // r10d
  int v717; // r11d
  int v718; // r10d
  int v719; // r11d
  int v720; // r10d
  int v721; // r11d
  int v722; // r10d
  int v723; // r11d
  int v724; // r10d
  unsigned int v725; // r11d
  int v726; // r10d
  unsigned int v727; // ecx
  unsigned __int64 v728; // rax
  int v729; // edi
  unsigned int v730; // r9d
  HANDLE v731; // rax
  int v732; // esi
  int v733; // r9d
  SIZE_T v734; // r12
  int v735; // r9d
  unsigned int v736; // r9d
  __int64 v737; // r10
  const void *v738; // rbx
  void *v739; // rax
  unsigned __int64 v740; // r9
  SIZE_T v741; // r11
  int *v742; // r9
  SIZE_T v743; // r11
  int v744; // eax
  unsigned __int64 v745; // r9
  unsigned int v746; // r10d
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  _QWORD *v750; // r12
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  unsigned int *v771; // rbx
  unsigned int v772; // r9d
  int v773; // r10d
  int *v774; // rax
  __int64 v775; // r10
  int v776; // r9d
  int v777; // r9d
  _QWORD *v778; // rax
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  int v782; // [rsp+58h] [rbp-B0h]
  int v783; // [rsp+58h] [rbp-B0h]
  unsigned int dwBytes; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int dwBytes_4; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v786; // [rsp+64h] [rbp-A4h] BYREF
  void *v787; // [rsp+68h] [rbp-A0h]
  unsigned int v788; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v789; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v790; // [rsp+78h] [rbp-90h]
  LPVOID v791; // [rsp+80h] [rbp-88h]
  size_t v792; // [rsp+88h] [rbp-80h] BYREF
  char v793[8]; // [rsp+90h] [rbp-78h] BYREF
  size_t v794; // [rsp+98h] [rbp-70h] BYREF
  void *v795; // [rsp+A0h] [rbp-68h]
  int v796; // [rsp+A8h] [rbp-60h]
  int v797; // [rsp+ACh] [rbp-5Ch]
  int v798; // [rsp+B0h] [rbp-58h]
  unsigned int v799; // [rsp+B4h] [rbp-54h]
  SIZE_T v800; // [rsp+B8h] [rbp-50h] BYREF
  int v801; // [rsp+C0h] [rbp-48h]
  int v802; // [rsp+C4h] [rbp-44h]
  unsigned int v803; // [rsp+C8h] [rbp-40h]
  unsigned int v804; // [rsp+CCh] [rbp-3Ch]
  unsigned int v805; // [rsp+D0h] [rbp-38h] BYREF
  int v806; // [rsp+D4h] [rbp-34h] BYREF
  SIZE_T v807; // [rsp+D8h] [rbp-30h] BYREF
  void *v808; // [rsp+E0h] [rbp-28h] BYREF
  size_t v809; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v810; // [rsp+F0h] [rbp-18h]
  char v811[4]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v812; // [rsp+FCh] [rbp-Ch]
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v814; // [rsp+108h] [rbp+0h]
  _DWORD v815[3]; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v816; // [rsp+118h] [rbp+10h]
  int v817; // [rsp+11Ch] [rbp+14h]
  char v818; // [rsp+120h] [rbp+18h] BYREF
  char v819[3]; // [rsp+121h] [rbp+19h] BYREF
  unsigned int v820; // [rsp+124h] [rbp+1Ch]
  unsigned int v821; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v822; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned __int64 v823; // [rsp+130h] [rbp+28h]
  LPVOID v824; // [rsp+138h] [rbp+30h]
  LPVOID v825; // [rsp+140h] [rbp+38h]
  UINT32 numPathArrayElements; // [rsp+148h] [rbp+40h] BYREF
  int v827; // [rsp+14Ch] [rbp+44h]
  int v828; // [rsp+150h] [rbp+48h]
  void *v829; // [rsp+158h] [rbp+50h]
  LPVOID v830; // [rsp+160h] [rbp+58h] BYREF
  int v831; // [rsp+168h] [rbp+60h]
  unsigned int v832; // [rsp+16Ch] [rbp+64h]
  int v833; // [rsp+170h] [rbp+68h]
  int v834; // [rsp+178h] [rbp+70h]
  unsigned int v835; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v836; // [rsp+184h] [rbp+7Ch]
  int v837; // [rsp+188h] [rbp+80h]
  int v838; // [rsp+18Ch] [rbp+84h]
  int v839; // [rsp+190h] [rbp+88h]
  unsigned int v840; // [rsp+194h] [rbp+8Ch]
  unsigned int v841; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v842; // [rsp+19Ch] [rbp+94h]
  int v843; // [rsp+1A0h] [rbp+98h]
  int v844; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v845; // [rsp+1A8h] [rbp+A0h]
  unsigned int v846; // [rsp+1ACh] [rbp+A4h]
  DirectUI *v847; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v848; // [rsp+1B8h] [rbp+B0h]
  void *v849; // [rsp+1C0h] [rbp+B8h]
  void *v850; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v851; // [rsp+1D0h] [rbp+C8h]
  int v852; // [rsp+1D4h] [rbp+CCh]
  unsigned int v853; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v854; // [rsp+1DCh] [rbp+D4h]
  unsigned int v855; // [rsp+1E0h] [rbp+D8h]
  unsigned int v856; // [rsp+1E4h] [rbp+DCh]
  int v857; // [rsp+1E8h] [rbp+E0h]
  UINT32 numModeInfoArrayElements; // [rsp+1ECh] [rbp+E4h] BYREF
  unsigned int v859; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v860; // [rsp+1F4h] [rbp+ECh]
  unsigned __int64 v861; // [rsp+1F8h] [rbp+F0h]
  LPVOID v862; // [rsp+200h] [rbp+F8h]
  LPVOID v863; // [rsp+208h] [rbp+100h]
  LPVOID v864; // [rsp+210h] [rbp+108h]
  int v865; // [rsp+218h] [rbp+110h]
  int v866; // [rsp+21Ch] [rbp+114h]
  int v867; // [rsp+220h] [rbp+118h]
  int v868; // [rsp+228h] [rbp+120h]
  int v869; // [rsp+230h] [rbp+128h]
  unsigned int v870; // [rsp+234h] [rbp+12Ch]
  int v871; // [rsp+238h] [rbp+130h]
  int v872; // [rsp+23Ch] [rbp+134h]
  int v873; // [rsp+240h] [rbp+138h]
  int v874; // [rsp+244h] [rbp+13Ch]
  int v875; // [rsp+248h] [rbp+140h]
  unsigned int v876; // [rsp+24Ch] [rbp+144h]
  LPVOID lpMem; // [rsp+250h] [rbp+148h]
  int v878; // [rsp+258h] [rbp+150h]
  int v879; // [rsp+25Ch] [rbp+154h]
  LPVOID v880; // [rsp+260h] [rbp+158h]
  int v881; // [rsp+268h] [rbp+160h]
  int *v882; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int8 *v883; // [rsp+278h] [rbp+170h]
  DirectUI *v884; // [rsp+280h] [rbp+178h]
  unsigned int v885; // [rsp+288h] [rbp+180h]
  unsigned int v886; // [rsp+28Ch] [rbp+184h]
  unsigned int v887; // [rsp+290h] [rbp+188h]
  unsigned int v888; // [rsp+294h] [rbp+18Ch]
  int v889; // [rsp+298h] [rbp+190h]
  int v890; // [rsp+29Ch] [rbp+194h]
  unsigned int v891; // [rsp+2A0h] [rbp+198h]
  size_t v892; // [rsp+2A8h] [rbp+1A0h]
  size_t v893; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v894; // [rsp+2B8h] [rbp+1B0h]
  DirectUI *v895; // [rsp+2C0h] [rbp+1B8h]
  void *v896; // [rsp+2C8h] [rbp+1C0h]
  enum PROJECTION_TOPOLOGY_FLAGS *v897; // [rsp+2D0h] [rbp+1C8h]
  size_t Size; // [rsp+2D8h] [rbp+1D0h]
  size_t v899; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v900; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v901; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v902; // [rsp+2F8h] [rbp+1F0h]
  int v903; // [rsp+300h] [rbp+1F8h]
  unsigned int v904; // [rsp+304h] [rbp+1FCh]
  int v905; // [rsp+308h] [rbp+200h]
  SIZE_T v906; // [rsp+310h] [rbp+208h]
  __int64 *v907; // [rsp+318h] [rbp+210h]
  __int64 v908; // [rsp+320h] [rbp+218h]
  __int64 *v909; // [rsp+328h] [rbp+220h]
  __int64 v910; // [rsp+330h] [rbp+228h]
  void *v911; // [rsp+338h] [rbp+230h]
  void *v912; // [rsp+340h] [rbp+238h]
  HMODULE phModule; // [rsp+348h] [rbp+240h] BYREF
  int *v914; // [rsp+350h] [rbp+248h]
  _QWORD *v915; // [rsp+358h] [rbp+250h]
  _DWORD *v916; // [rsp+360h] [rbp+258h]
  void *v917; // [rsp+368h] [rbp+260h]
  unsigned int *v918; // [rsp+370h] [rbp+268h]
  _DWORD *v919; // [rsp+378h] [rbp+270h]
  __int64 v920; // [rsp+380h] [rbp+278h]
  void *v921; // [rsp+388h] [rbp+280h]
  void *v922; // [rsp+390h] [rbp+288h]
  unsigned __int64 v923; // [rsp+398h] [rbp+290h]
  unsigned __int64 v924; // [rsp+3A0h] [rbp+298h]
  size_t v925; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v926; // [rsp+3B0h] [rbp+2A8h]
  __int64 v927; // [rsp+3B8h] [rbp+2B0h]
  _OWORD *v928; // [rsp+3C0h] [rbp+2B8h]
  __int64 v929; // [rsp+3C8h] [rbp+2C0h]
  size_t v930; // [rsp+3D0h] [rbp+2C8h]
  size_t v931; // [rsp+3D8h] [rbp+2D0h]
  HMODULE hModule; // [rsp+3E0h] [rbp+2D8h] BYREF
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  void *v934; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v935; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v936[2]; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned int v937; // [rsp+410h] [rbp+308h]
  unsigned __int64 v938; // [rsp+414h] [rbp+30Ch]
  _QWORD v939[2]; // [rsp+420h] [rbp+318h] BYREF
  unsigned int v940; // [rsp+430h] [rbp+328h]
  unsigned __int64 v941; // [rsp+434h] [rbp+32Ch]
  int *v942; // [rsp+440h] [rbp+338h]
  _QWORD *v943; // [rsp+448h] [rbp+340h]
  __int64 v944; // [rsp+450h] [rbp+348h]
  void *v945; // [rsp+458h] [rbp+350h] BYREF

  v1 = dword_180681798;
  v2 = 0LL;
  v3 = a1;
  v897 = a1;
  v814 = 0;
  v805 = -1;
  if ( !dword_180681798 )
  {
    v811[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v811);
    if ( v811[0] )
    {
      dword_180681798 = 1;
LABEL_4:
      v4 = 0;
      goto LABEL_1046;
    }
    v1 = 2;
    dword_180681798 = 2;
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
      v792 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v792);
      v14 = _BuildDisplayIndex(
              (__int64)v8,
              v15,
              numPathArrayElements,
              (struct _DSA **)&v792,
              modeInfoArray,
              currentTopologyId,
              0,
              &v806,
              &dwBytes_4);
      if ( v14 >= 0 && (int)dwBytes_4 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v792, (bool *)&v789, &v818, v793, v819);
        if ( v789 || v819[0] || v818 && v793[0] )
        {
          v16 = 11;
          if ( v806 > 1 )
            v16 = 15;
          v814 = v16;
          v2 = 0LL;
        }
        ClearAdapterInfo((struct _DSA **)&v792, 1);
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
    v4 = v814;
    goto LABEL_1046;
  }
  v882 = 0LL;
  v828 = 0;
  v857 = 0;
  v830 = 0LL;
  v831 = 0;
  v856 = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v830, (__int64)v17);
  v896 = v830;
  if ( !v830 )
    goto LABEL_1028;
  v791 = 0LL;
  v795 = 0LL;
  v823 = 0LL;
  v824 = 0LL;
  v18 = 0LL;
  v852 = 0;
  Src = &unk_18067BBC0;
  v827 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v800 = (SIZE_T)v20;
  v21 = v20;
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v22 = (unsigned int)Size;
    v18 = v21;
    v787 = v21;
    v934 = &unk_18067BB00;
    v899 = 8LL;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 8uLL);
    v829 = v24;
    v25 = v24;
    if ( !v24 )
    {
      v12 = -1073741801;
      v782 = -1073741801;
LABEL_615:
      v2 = v791;
      goto LABEL_616;
    }
    memcpy_0(v24, v934, v899);
    v26 = v899;
    v791 = v25;
    v902 = __rdtsc();
    dwBytes = 0;
    v27 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v28 = v817;
    v12 = v27;
    v782 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v817 = v28;
    if ( v27 < 0 )
      goto LABEL_614;
    v29 = RtlUIntAdd(0, v28, (int *)&dwBytes);
    v12 = v29 | 0x10000000;
    v782 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_614;
    v31 = RtlUIntAdd(v30, v22, (int *)&dwBytes_4);
    v782 = v31;
    v12 = v31;
    if ( v31 >= 0 )
      v32 = dwBytes_4;
    v817 = v32;
    if ( v31 < 0 )
      goto LABEL_614;
    v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
    v12 = v35 | v33;
    v782 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_614;
    v36 = RtlUIntAdd(v34, v26, (int *)&dwBytes_4);
    v782 = v36;
    v12 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v817 = v37;
    if ( v36 < 0 )
      goto LABEL_614;
    v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
    v12 = v40 | v38;
    v782 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_614;
    v41 = RtlUIntAdd(v39, 8, (int *)&dwBytes_4);
    v782 = v41;
    v12 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v817 = v42;
    if ( v41 < 0 )
      goto LABEL_614;
    v43 = RtlUIntAdd(dwBytes, v42, (int *)&dwBytes);
    v12 = v45 | v43;
    v782 = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_614;
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v44, &pcchLength) < 0 )
    {
LABEL_54:
      v12 = -1073741762;
LABEL_613:
      v782 = v12;
      goto LABEL_614;
    }
    v46 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v782 = v46;
    v12 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v817 = v47;
    if ( v46 < 0 )
      goto LABEL_614;
    v48 = RtlUIntAdd(dwBytes, v47, (int *)&dwBytes);
    v12 = v50 | v48;
    v782 = v50 | v48;
    if ( (v50 | v48) < 0 )
      goto LABEL_614;
    v51 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
    v782 = v51;
    v12 = v51;
    if ( v51 >= 0 )
      v52 = dwBytes_4;
    v817 = v52;
    if ( v51 < 0 )
      goto LABEL_614;
    v53 = RtlUIntAdd(dwBytes, v52, (int *)&dwBytes);
    v12 = v55 | v53;
    v782 = v55 | v53;
    if ( (v55 | v53) < 0 )
      goto LABEL_614;
    v56 = RtlUIntAdd(v54, v54, (int *)&dwBytes_4);
    v782 = v56;
    v12 = v56;
    if ( v56 >= 0 )
      v57 = dwBytes_4;
    v817 = v57;
    if ( v56 < 0 )
      goto LABEL_614;
    v58 = RtlUIntAdd(dwBytes, v57, (int *)&dwBytes);
    v12 = v59 | v58;
    v782 = v59 | v58;
    if ( (v59 | v58) < 0 )
      goto LABEL_614;
    HIDWORD(v794) = dwBytes;
    v60 = dwBytes;
    v61 = GetProcessHeap();
    v62 = HeapAlloc(v61, 8u, v60);
    v63 = 0LL;
    if ( !v62 )
    {
      v12 = -1073741801;
      goto LABEL_613;
    }
    v795 = v62;
    LODWORD(v794) = 0;
    v867 = 0;
    v12 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v808);
    v782 = v12;
    if ( v12 < 0 )
      goto LABEL_614;
    if ( v64 + 2 > (_DWORD *)((char *)v64 + HIDWORD(v794)) )
    {
LABEL_71:
      v12 = -1073741789;
      goto LABEL_613;
    }
    v66 = v808;
    *v64 = v65;
    *v66 = v867;
    v67 = v794 + 1;
    LODWORD(v794) = v794 + 1;
    if ( (_DWORD)v22 )
    {
      if ( v795 )
      {
        v70 = (int *)v795;
        v792 = (size_t)v795;
        if ( v67 )
        {
          while ( 1 )
          {
            v71 = RtlUIntAdd(4u, *v70, (int *)&dwBytes_4);
            v782 = v71;
            v12 = v71;
            if ( v71 >= 0 )
              v73 = dwBytes_4;
            v844 = v73;
            if ( v71 < 0 )
              break;
            v782 = RtlULongLongAdd(v72, v73, &v792);
            v12 = v782;
            if ( v782 < 0 )
              break;
            v70 = (int *)v792;
            if ( v74 + 1 >= (unsigned int)v794 )
            {
              v65 = 4LL;
              goto LABEL_86;
            }
          }
        }
        else
        {
LABEL_86:
          v782 = RtlULongLongAdd((unsigned __int64)v70, v65, (unsigned __int64 *)&v808);
          v12 = v782;
          if ( v782 >= 0 )
          {
            if ( (char *)v75 + v22 + 4 > (char *)v795 + HIDWORD(v794) )
              goto LABEL_71;
            v76 = (const void *)v800;
            v77 = v808;
            *v75 = v22;
            memcpy_0(v77, v76, v22);
            LODWORD(v794) = v794 + 1;
          }
        }
      }
      else
      {
        v68 = RtlUIntAdd(v65, v22, (int *)&dwBytes_4);
        v69 = v844;
        v12 = v68;
        v782 = v68;
        if ( v68 >= 0 )
          v69 = dwBytes_4;
        v844 = v69;
        if ( v68 >= 0 )
        {
          v782 = RtlUIntAdd(HIDWORD(v794), v69, (int *)&v794 + 1);
          v12 = v782;
          if ( v782 >= 0 )
          {
            LODWORD(v794) = v794 + 1;
            goto LABEL_91;
          }
        }
      }
    }
    else
    {
      v12 = -1073741811;
      v782 = -1073741811;
    }
    if ( v12 < 0 )
      goto LABEL_614;
LABEL_91:
    if ( v26 )
    {
      if ( !v795 )
      {
        v78 = v26;
        v79 = 4LL;
        v80 = RtlUIntAdd(4u, v78, (int *)&dwBytes_4);
        v81 = v843;
        v12 = v80;
        v782 = v80;
        if ( v80 >= 0 )
          v81 = dwBytes_4;
        v843 = v81;
        if ( v80 >= 0 )
        {
          v782 = RtlUIntAdd(HIDWORD(v794), v81, (int *)&v794 + 1);
          v12 = v782;
          if ( v782 >= 0 )
          {
            LODWORD(v794) = v794 + 1;
            goto LABEL_109;
          }
        }
LABEL_108:
        if ( v12 < 0 )
          goto LABEL_614;
LABEL_109:
        v935 = v902;
        if ( v795 )
        {
          v93 = (int *)v795;
          v792 = (size_t)v795;
          if ( (_DWORD)v794 )
          {
            while ( 1 )
            {
              v94 = RtlUIntAdd(v79, *v93, (int *)&dwBytes_4);
              v782 = v94;
              v12 = v94;
              if ( v94 >= 0 )
                v96 = dwBytes_4;
              v840 = v96;
              if ( v94 < 0 )
                break;
              v782 = RtlULongLongAdd(v95, v96, &v792);
              v12 = v782;
              if ( v782 < 0 )
                break;
              v93 = (int *)v792;
              if ( v97 + 1 >= (unsigned int)v794 )
                goto LABEL_123;
            }
          }
          else
          {
LABEL_123:
            v782 = RtlULongLongAdd((unsigned __int64)v93, v79, (unsigned __int64 *)&v808);
            v12 = v782;
            if ( v782 >= 0 )
            {
              if ( v98 + 3 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
                goto LABEL_71;
              v99 = v808;
              *v98 = 8;
              *v99 = v935;
              LODWORD(v794) = v794 + 1;
            }
          }
        }
        else
        {
          v91 = RtlUIntAdd(v79, 8, (int *)&dwBytes_4);
          v92 = v840;
          v12 = v91;
          v782 = v91;
          if ( v91 >= 0 )
            v92 = dwBytes_4;
          v840 = v92;
          if ( v91 >= 0 )
          {
            v782 = RtlUIntAdd(HIDWORD(v794), v92, (int *)&v794 + 1);
            v12 = v782;
            if ( v782 >= 0 )
            {
              LODWORD(v794) = v794 + 1;
              goto LABEL_127;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_614;
LABEL_127:
        if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v92, &v792) < 0 )
          goto LABEL_54;
        v782 = RtlULongLongAdd(v792, 1LL, &v792);
        v12 = v782;
        if ( v782 >= 0 )
        {
          if ( 2 * (_DWORD)v792 )
          {
            if ( v795 )
            {
              v102 = (int *)v795;
              v792 = (size_t)v795;
              if ( (_DWORD)v794 )
              {
                while ( 1 )
                {
                  v103 = RtlUIntAdd(4u, *v102, (int *)&dwBytes_4);
                  v782 = v103;
                  v12 = v103;
                  if ( v103 >= 0 )
                    v106 = dwBytes_4;
                  v839 = v106;
                  if ( v103 < 0 )
                    break;
                  v782 = RtlULongLongAdd(v105, v106, &v792);
                  v12 = v782;
                  if ( v782 < 0 )
                  {
                    v63 = 0LL;
                    v79 = 4LL;
                    goto LABEL_149;
                  }
                  v102 = (int *)v792;
                  LODWORD(v63) = (_DWORD)v63 + 1;
                  if ( (unsigned int)v63 >= (unsigned int)v794 )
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
                v782 = RtlULongLongAdd((unsigned __int64)v102, 4LL, (unsigned __int64 *)&v808);
                v12 = v782;
                if ( v782 >= 0 )
                {
                  if ( (char *)v107 + v108 + 4 <= (char *)v795 + HIDWORD(v794) )
                  {
                    v109 = v808;
                    *v107 = v108;
                    memcpy_0(v109, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v108);
                    LODWORD(v794) = v794 + 1;
                  }
                  else
                  {
                    v12 = -1073741789;
                    v782 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v100 = RtlUIntAdd(v79, 2 * (int)v792, (int *)&dwBytes_4);
              v101 = v839;
              v12 = v100;
              v782 = v100;
              if ( v100 >= 0 )
                v101 = dwBytes_4;
              v839 = v101;
              if ( v100 >= 0 )
              {
                v782 = RtlUIntAdd(HIDWORD(v794), v101, (int *)&v794 + 1);
                v12 = v782;
                if ( v782 >= 0 )
                {
                  LODWORD(v794) = v794 + 1;
                  v12 = 0;
                  v782 = 0;
                }
              }
            }
          }
          else
          {
            v12 = -1073741811;
            v782 = -1073741811;
          }
        }
LABEL_149:
        if ( v12 < 0 )
          goto LABEL_614;
        v868 = v831;
        if ( v795 )
        {
          v112 = (int *)v795;
          v792 = (size_t)v795;
          if ( (_DWORD)v794 )
          {
            while ( 1 )
            {
              v113 = RtlUIntAdd(v79, *v112, (int *)&dwBytes_4);
              v782 = v113;
              v12 = v113;
              if ( v113 >= 0 )
                v115 = dwBytes_4;
              v838 = v115;
              if ( v113 < 0 )
                break;
              v782 = RtlULongLongAdd(v114, v115, &v792);
              v12 = v782;
              if ( v782 < 0 )
                break;
              v112 = (int *)v792;
              if ( v116 + 1 >= (unsigned int)v794 )
                goto LABEL_162;
            }
          }
          else
          {
LABEL_162:
            v782 = RtlULongLongAdd((unsigned __int64)v112, v79, (unsigned __int64 *)&v808);
            v12 = v782;
            if ( v782 >= 0 )
            {
              if ( v117 + 2 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
                goto LABEL_164;
              v118 = v808;
              *v117 = v79;
              *v118 = v868;
              LODWORD(v794) = v794 + 1;
            }
          }
        }
        else
        {
          v110 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
          v111 = v838;
          v12 = v110;
          v782 = v110;
          if ( v110 >= 0 )
            v111 = dwBytes_4;
          v838 = v111;
          if ( v110 >= 0 )
          {
            v782 = RtlUIntAdd(HIDWORD(v794), v111, (int *)&v794 + 1);
            v12 = v782;
            if ( v782 >= 0 )
            {
              LODWORD(v794) = v794 + 1;
LABEL_167:
              v834 = v79;
              if ( !v795 )
              {
                v119 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                v120 = v837;
                v12 = v119;
                v782 = v119;
                if ( v119 >= 0 )
                  v120 = dwBytes_4;
                v837 = v120;
                if ( v119 >= 0 )
                {
                  v782 = RtlUIntAdd(HIDWORD(v794), v120, (int *)&v794 + 1);
                  v12 = v782;
                  if ( v782 >= 0 )
                  {
                    LODWORD(v794) = v794 + 1;
LABEL_183:
                    v128 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                    v130 = v820;
                    v12 = v128;
                    v782 = v128;
                    if ( v128 >= 0 )
                      v130 = dwBytes_4;
                    v820 = v130;
                    if ( v128 < 0 )
                      goto LABEL_208;
                    dwBytes = v130;
                    v131 = RtlUIntAdd(v129, 8, (int *)&dwBytes_4);
                    v782 = v131;
                    v133 = v132;
                    v12 = v131;
                    if ( v131 >= 0 )
                      v133 = dwBytes_4;
                    v820 = v133;
                    if ( v131 < 0 )
                      goto LABEL_208;
                    v782 = RtlUIntAdd(v132, v133, (int *)&dwBytes);
                    v12 = v782;
                    if ( v782 < 0 )
                      goto LABEL_208;
                    v134 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                    v782 = v134;
                    v12 = v134;
                    if ( v134 >= 0 )
                      v135 = dwBytes_4;
                    v820 = v135;
                    if ( v134 < 0 )
                      goto LABEL_208;
                    v782 = RtlUIntAdd(dwBytes, v135, (int *)&dwBytes);
                    v12 = v782;
                    if ( v782 < 0 )
                      goto LABEL_208;
                    v136 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                    v782 = v136;
                    v12 = v136;
                    if ( v136 >= 0 )
                      v137 = dwBytes_4;
                    v820 = v137;
                    if ( v136 < 0 )
                      goto LABEL_208;
                    v782 = RtlUIntAdd(dwBytes, v137, (int *)&dwBytes);
                    v12 = v782;
                    if ( v782 < 0 )
                      goto LABEL_208;
                    v138 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                    v782 = v138;
                    v12 = v138;
                    if ( v138 >= 0 )
                      v139 = dwBytes_4;
                    v820 = v139;
                    if ( v138 < 0 )
                      goto LABEL_208;
                    v782 = RtlUIntAdd(dwBytes, v139, (int *)&dwBytes);
                    v12 = v782;
                    if ( v782 < 0 )
                      goto LABEL_208;
                    v140 = RtlUIntAdd(v79, v79, (int *)&dwBytes_4);
                    v782 = v140;
                    v12 = v140;
                    if ( v140 >= 0 )
                      v141 = dwBytes_4;
                    v820 = v141;
                    if ( v140 < 0 )
                    {
LABEL_208:
                      v142 = v834;
                    }
                    else
                    {
                      v12 = RtlUIntAdd(dwBytes, v141, (int *)&dwBytes);
                      v782 = v12;
                      v142 = v834;
                      if ( v12 >= 0 )
                        v142 = dwBytes;
                    }
                    v806 = v142;
                    if ( v12 < 0 )
                      goto LABEL_614;
                    v825 = 0LL;
                    v143 = 0;
                    v863 = 0LL;
                    v829 = 0LL;
                    v144 = 0LL;
                    dwBytes_4 = 0;
                    v792 = 0LL;
                    v815[0] = 0;
                    v790 = 0LL;
                    v800 = 0LL;
                    v832 = 0;
                    v900 = __rdtsc();
                    v821 = 8;
                    v146 = RtlUIntAdd(8u, SHIDWORD(v794), (int *)&v821);
                    if ( v146 >= 0 )
                    {
                      v147 = (v821 + 7) & 0xFFFFFFF8;
                      if ( v147 >= v821 )
                      {
                        v821 = (v821 + 7) & 0xFFFFFFF8;
                        v148 = v147;
                        v149 = GetProcessHeap();
                        v150 = (char *)HeapAlloc(v149, 8u, v148);
                        v145 = 0LL;
                        v151 = v150;
                        if ( v150 )
                        {
                          v945 = v150;
                          *(_DWORD *)v150 = v794;
                          v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, (unsigned __int64 *)&v945);
                          if ( v146 >= 0 )
                          {
                            v153 = v945;
                            *(_DWORD *)v945 = HIDWORD(v794);
                            v146 = RtlULongLongAdd((unsigned __int64)v153, v152, (unsigned __int64 *)&v945);
                            if ( v146 >= 0 )
                            {
                              *(_QWORD *)&v151[v821 - 8] = v900;
                              memcpy_0(v945, v795, HIDWORD(v794));
                              v143 = v821;
                              v145 = 0LL;
                              v825 = v151;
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
                        v63 = (unsigned __int8 *)v825;
                      }
                      else
                      {
                        v146 = -1073741675;
                      }
                    }
                    v12 = v146 | 0x10000000;
                    v782 = v12;
                    if ( v12 < 0 )
                      goto LABEL_495;
                    v907 = v145;
                    v155 = (DirectUI *)v145;
                    v908 = (__int64)v145;
                    v909 = v145;
                    v910 = (__int64)v145;
                    lpMem = v145;
                    v906 = (SIZE_T)v145;
                    v884 = (DirectUI *)v145;
                    if ( v63 )
                    {
                      v157 = v143;
                      v849 = (void *)v143;
                      if ( v143
                        && (v807 = v143 + 8LL,
                            v158 = DirectUI::HAlloc((DirectUI *)v807),
                            (*(_QWORD *)&v815[1] = v158) != 0LL) )
                      {
                        v159 = 0;
                        v160 = 0LL;
                        v789 = 0;
                        do
                          v159 ^= v63[v160++];
                        while ( v160 < v143 );
                        v789 = v159;
                        v161 = v158;
                        v945 = (void *)0xC81ECB17B1B54A58LL;
                        v162 = -1;
                        v803 = 0;
                        v798 = -1;
                        dwBytes = 0;
                        v163 = v63;
                        v786 = 0;
                        v164 = 0;
                        v165 = v157 & 7;
                        if ( (v157 & 7) != 0 )
                        {
                          dwBytes = 0;
                          v786 = 0;
                          v166 = 0;
                          v167 = 56;
                          do
                          {
                            v168 = *v163++;
                            if ( v166 >= 4 )
                            {
                              v169 = v786;
                              v164 |= v168 << v167;
                            }
                            else
                            {
                              v169 = (v168 << (v167 - 32)) | v786;
                              v786 = v169;
                            }
                            ++v166;
                            v167 -= 8;
                          }
                          while ( v166 < (int)v165 );
                          dwBytes = v164;
                          v164 = v169 ^ 0xB17A307A;
                          v170 = dwBytes ^ 0x42F6B18D;
                          v803 = v169 ^ 0xB17A307A;
                          v171 = 0;
                          v798 = dwBytes ^ 0x42F6B18D;
                          if ( (v157 & 7) != 0 )
                          {
                            do
                            {
                              if ( v171 >= 4 )
                              {
                                v170 = __ROL4__(v170, 8);
                                v172 = v170;
                              }
                              else
                              {
                                v164 = __ROL4__(v164, 8);
                                v172 = v164;
                              }
                              ++v171;
                              *v161++ = v172;
                            }
                            while ( v171 < (int)v165 );
                            v164 = v803;
                            v170 = v798;
                          }
                          if ( v165 <= 4 )
                          {
                            v162 = 0;
                            v798 = 0;
                            if ( v165 < 4 )
                            {
                              v164 = v164 >> (8 * (4 - v165)) << (8 * (4 - v165));
                              v803 = v164;
                            }
                          }
                          else
                          {
                            v162 = v170 >> (8 * (8 - v165)) << (8 * (8 - v165));
                            v798 = v162;
                          }
                        }
                        v883 = (unsigned __int8 *)(v157 >> 3);
                        if ( v157 >> 3 )
                        {
                          v173 = v163 + 2;
                          v174 = dwBytes;
                          v175 = v786;
                          v812 = HIWORD(v945);
                          v788 = WORD1(v945);
                          pcchLength = (size_t)(v161 + 7);
                          v176 = HIDWORD(v945) ^ 0xB1B54A58;
                          v177 = v883;
                          do
                          {
                            v178 = v173[1] | ((*v173 | ((*(v173 - 1) | (*(v173 - 2) << 8)) << 8)) << 8);
                            v179 = v173[5] | ((v173[4] | ((v173[3] | (v173[2] << 8)) << 8)) << 8);
                            v883 = v173 + 8;
                            v180 = v179 ^ v162;
                            v181 = HIDWORD(v945) ^ v164 ^ v178 ^ (v180 - 19032);
                            v182 = (__ROR4__(v181, 7) + WORD1(v945) * __ROR4__(v164 ^ v178 ^ (v180 - 19032), 15)) ^ v180;
                            v183 = (WORD2(v945) * __ROR4__(v182 - 1313519016, 9) - __ROR4__(v182, 10)) ^ v181;
                            v184 = (__ROL4__(v183, 5) + HIWORD(v945) * __ROL4__(v183 ^ WORD2(v945), 4)) ^ v182;
                            v185 = (HIDWORD(v945) - (v184 ^ 0xB1B54A58)) ^ v183;
                            v186 = (WORD1(v945) * (v185 - 19032) - (v185 >> 6)) ^ v184;
                            v187 = (19032 * (WORD2(v945) ^ __ROR4__(v186, 15))) ^ v185;
                            v188 = (WORD2(v945) * (v812 + __ROR4__(~v187, 3))) ^ v186;
                            v189 = (v188 - 19032 - HIDWORD(v945)) ^ v187;
                            v190 = (v788 * (v189 ^ HIWORD(v945))) ^ __ROR4__(v189, 10) ^ v188;
                            v191 = __ROR4__(v190, 3) ^ (WORD2(v945) * __ROL4__(v190 ^ 0x4A58, 6)) ^ v189;
                            v192 = (19032 * (__ROR4__(v191, 15) - HIWORD(v945))) ^ v190;
                            v193 = (v192 >> 15) ^ (19032 * __ROL4__(v192 - WORD2(v945), 3)) ^ (v192 >> 1) ^ (19032 * (v192 ^ HIWORD(v945))) ^ v191;
                            v194 = (WORD1(v945) * (v193 - WORD2(v945)) - (v193 >> 13)) ^ v192;
                            v195 = __ROR4__(v194, 11) ^ (WORD2(v945) * __ROR4__(-1313519016 - v194, 9)) ^ v193;
                            v196 = (v195 + 1313519016 - HIWORD(v945)) ^ v194;
                            v197 = (19032 * (v196 ^ WORD1(v945)) - __ROR4__(v196, 7)) ^ v195;
                            v198 = (WORD1(v945) * __ROL4__(v197 ^ HIWORD(v945), 4) - __ROR4__(v197, 16)) ^ v196;
                            v199 = (__ROR4__(v198, 4) + WORD2(v945) * __ROR4__(-1313519016 - v198, 10)) ^ v197;
                            v200 = __ROR4__(v199, 9) ^ (HIWORD(v945) * __ROR4__(v199 + 1313519016, 4)) ^ v198;
                            v201 = (19032 * __ROL4__(HIDWORD(v945) ^ v200, 8) - __ROL4__(v200, 2)) ^ v199;
                            v202 = (WORD1(v945) * __ROR4__(HIDWORD(v945) - v201, 11) - __ROR4__(v201, 12)) ^ v200;
                            v203 = (v202 >> 8) ^ (WORD2(v945) * (WORD1(v945) ^ v202)) ^ v201;
                            v204 = (_BYTE *)pcchLength;
                            v205 = v174 ^ v203 ^ v202 ^ v176;
                            v206 = v175 ^ v203;
                            v798 = v205;
                            v175 = v178;
                            v803 = v206;
                            v174 = v179;
                            *(_BYTE *)(pcchLength - 4) = v206;
                            v803 = __ROR4__(v803, 8);
                            *v204 = v798;
                            v798 = __ROR4__(v798, 8);
                            *(v204 - 5) = v803;
                            v803 = __ROR4__(v803, 8);
                            *(v204 - 1) = v798;
                            v798 = __ROR4__(v798, 8);
                            *(v204 - 6) = v803;
                            v803 = __ROR4__(v803, 8);
                            *(v204 - 2) = v798;
                            v798 = __ROR4__(v798, 8);
                            *(v204 - 7) = v803;
                            *(v204 - 3) = v798;
                            v164 = __ROR4__(v803, 8);
                            v162 = __ROR4__(v798, 8);
                            v803 = v164;
                            --v177;
                            v798 = v162;
                            pcchLength = (size_t)(v204 + 8);
                            v173 = v883;
                          }
                          while ( v177 );
                          v159 = v789;
                          v155 = v884;
                          v157 = (unsigned __int64)v849;
                        }
                        v207 = *(void **)&v815[1];
                        *(_QWORD *)(*(_QWORD *)&v815[1] + v157) = v159;
                        v208 = v807;
                        v906 = v807;
                        lpMem = v207;
                        v908 = 8LL;
                        v907 = &qword_18067BBB0;
                        v910 = 160LL;
                        v909 = (__int64 *)xmmword_18067BB10;
                        v209 = GetProcessHeap();
                        v210 = HeapAlloc(v209, 8u, 0x30uLL);
                        v211 = v210;
                        if ( v210 )
                        {
                          *v210 = v208;
                          v212 = GetProcessHeap();
                          v213 = HeapAlloc(v212, 8u, v208);
                          if ( !v213 )
                            goto LABEL_251;
                          *((_QWORD *)v211 + 1) = v213;
                          memcpy_0(v213, v207, v208);
                          v211[4] = 160;
                          v214 = GetProcessHeap();
                          v215 = HeapAlloc(v214, 8u, 0xA0uLL);
                          if ( !v215 )
                            goto LABEL_251;
                          *((_QWORD *)v211 + 3) = v215;
                          *v215 = xmmword_18067BB10[0];
                          v215[1] = xmmword_18067BB10[1];
                          v215[2] = xmmword_18067BB10[2];
                          v215[3] = xmmword_18067BB10[3];
                          v215[4] = xmmword_18067BB10[4];
                          v215[5] = xmmword_18067BB10[5];
                          v215[6] = xmmword_18067BB10[6];
                          v215[7] = xmmword_18067BB10[7];
                          v215[8] = xmmword_18067BB10[8];
                          v215[9] = xmmword_18067BB10[9];
                          v211[8] = 8;
                          v216 = GetProcessHeap();
                          v217 = HeapAlloc(v216, 8u, 8uLL);
                          if ( v217 )
                          {
                            *((_QWORD *)v211 + 5) = v217;
                            v155 = (DirectUI *)v211;
                            *v217 = qword_18067BBB0;
                            v156 = 0;
                            v211 = 0LL;
                          }
                          else
                          {
LABEL_251:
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
                          v863 = v155;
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
                        v227 = (void *)*((_QWORD *)v155 + 1);
                        if ( v227 )
                        {
                          v228 = GetProcessHeap();
                          HeapFree(v228, 0, v227);
                          *((_QWORD *)v155 + 1) = 0LL;
                        }
                        v229 = (void *)*((_QWORD *)v155 + 3);
                        if ( v229 )
                        {
                          v230 = GetProcessHeap();
                          HeapFree(v230, 0, v229);
                          *((_QWORD *)v155 + 3) = 0LL;
                        }
                        v231 = (void *)*((_QWORD *)v155 + 5);
                        if ( v231 )
                        {
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, v231);
                          *((_QWORD *)v155 + 5) = 0LL;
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
                    v782 = v12;
                    if ( v12 < 0 )
                      goto LABEL_494;
                    v234 = (const void **)v863;
                    dwBytes = 4;
                    v144 = 0LL;
                    v236 = RtlUIntAdd(4u, *(_DWORD *)v863, (int *)&dwBytes);
                    if ( v236 < 0
                      || (v236 = RtlUIntAdd(dwBytes, v235, (int *)&dwBytes), v236 < 0)
                      || (v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 4), (int *)&dwBytes), v236 < 0)
                      || (v236 = RtlUIntAdd(dwBytes, v237, (int *)&dwBytes), v236 < 0) )
                    {
                      v238 = v836;
                    }
                    else
                    {
                      v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 8), (int *)&dwBytes);
                      v238 = v836;
                      if ( v236 >= 0 )
                        v238 = dwBytes;
                      v836 = v238;
                    }
                    if ( v236 >= 0 )
                    {
                      v239 = v238;
                      v240 = GetProcessHeap();
                      v241 = HeapAlloc(v240, 8u, v239);
                      if ( v241 )
                      {
                        *v241 = *(_DWORD *)v234;
                        v945 = v241;
                        v236 = RtlULongLongAdd((unsigned __int64)v241, 4LL, (unsigned __int64 *)&v945);
                        if ( v236 >= 0 )
                        {
                          memcpy_0(v945, v234[1], *(unsigned int *)v234);
                          v236 = RtlULongLongAdd(
                                   (unsigned __int64)v945,
                                   *(unsigned int *)v234,
                                   (unsigned __int64 *)&v945);
                          if ( v236 >= 0 )
                          {
                            v242 = v945;
                            *(_DWORD *)v945 = *((_DWORD *)v234 + 4);
                            v236 = RtlULongLongAdd((unsigned __int64)v242, 4LL, (unsigned __int64 *)&v945);
                            if ( v236 >= 0 )
                            {
                              memcpy_0(v945, v234[3], *((unsigned int *)v234 + 4));
                              v236 = RtlULongLongAdd(
                                       (unsigned __int64)v945,
                                       *((unsigned int *)v234 + 4),
                                       (unsigned __int64 *)&v945);
                              if ( v236 >= 0 )
                              {
                                v243 = v945;
                                *(_DWORD *)v945 = *((_DWORD *)v234 + 8);
                                v236 = RtlULongLongAdd((unsigned __int64)v243, 4LL, (unsigned __int64 *)&v945);
                                if ( v236 >= 0 )
                                {
                                  memcpy_0(v945, v234[5], *((unsigned int *)v234 + 8));
                                  v236 = RtlULongLongAdd(
                                           (unsigned __int64)v945,
                                           *((unsigned int *)v234 + 8),
                                           (unsigned __int64 *)&v945);
                                  if ( v236 >= 0 )
                                  {
                                    v829 = v241;
                                    v241 = 0LL;
                                    dwBytes_4 = v836;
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
                    v782 = v12;
                    if ( v12 < 0 )
                      goto LABEL_495;
                    v911 = 0LL;
                    v865 = 0;
                    v245 = 0;
                    v912 = 0LL;
                    v869 = 0;
                    v835 = 8;
                    v246 = RtlUIntAdd(8u, v806, (int *)&v835);
                    v12 = v246 | 0x10000000;
                    v782 = v246 | 0x10000000;
                    if ( v246 >= 0 )
                    {
                      v248 = (v835 + 7) & 0xFFFFFFF8;
                      if ( v248 >= v835 )
                      {
                        v859 = (v835 + 7) & 0xFFFFFFF8;
                        v249 = RtlUIntAdd(v248, v247, (int *)&v859);
                        v250 = v860;
                        v12 = v249;
                        v782 = v249;
                        if ( v249 >= 0 )
                          v250 = v859;
                        v860 = v250;
                      }
                      else
                      {
                        v12 = -1073741675;
                        v782 = -1073741675;
                      }
                      if ( v12 < 0 )
                        goto LABEL_495;
                      if ( !v795 || (unsigned int)v794 <= 1 )
                        goto LABEL_306;
                      v251 = (unsigned int *)v795;
                      v945 = v795;
                      while ( 1 )
                      {
                        v252 = *v251;
                        v782 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (unsigned __int64 *)&v945);
                        v12 = v782;
                        if ( v782 < 0 )
                          break;
                        v782 = RtlULongLongAdd((unsigned __int64)v945, v252, (unsigned __int64 *)&v945);
                        v12 = v782;
                        if ( v782 < 0 )
                          break;
                        v251 = (unsigned int *)v945;
                        if ( v253 != -1 )
                        {
                          v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                          v12 = v782;
                          if ( v782 >= 0 )
                          {
                            v255 = v945;
                            v865 = v254;
                            if ( !v254 )
                              v255 = 0LL;
                            v911 = v255;
                          }
                          break;
                        }
                      }
                      if ( v12 < 0 )
                        goto LABEL_495;
                      if ( (unsigned int)v794 > 2 )
                      {
                        v256 = (unsigned int *)v795;
                        v945 = v795;
                        while ( 1 )
                        {
                          v257 = *v256;
                          v782 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v945);
                          v12 = v782;
                          if ( v782 < 0 )
                            break;
                          v782 = RtlULongLongAdd((unsigned __int64)v945, v257, (unsigned __int64 *)&v945);
                          v12 = v782;
                          if ( v782 < 0 )
                            break;
                          v256 = (unsigned int *)v945;
                          if ( (unsigned int)(v259 + 1) >= 2 )
                          {
                            v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                            v12 = v782;
                            if ( v782 >= 0 )
                            {
                              v261 = v945;
                              v245 = v260;
                              v869 = v260;
                              if ( !v260 )
                                v261 = 0LL;
                              v912 = v261;
                            }
                            break;
                          }
                        }
                        if ( v12 < 0 )
                          goto LABEL_495;
                        dwBytes = 4;
                        v782 = RtlUIntAdd(4u, v258, (int *)&dwBytes);
                        v12 = v782;
                        if ( v782 < 0
                          || (v782 = RtlUIntAdd(dwBytes, v262, (int *)&dwBytes), v12 = v782, v782 < 0)
                          || (v782 = RtlUIntAdd(dwBytes, v263, (int *)&dwBytes), v12 = v782, v782 < 0)
                          || (v782 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v12 = v782, v782 < 0) )
                        {
                          v264 = v851;
                        }
                        else
                        {
                          v12 = RtlUIntAdd(dwBytes, v245, (int *)&dwBytes);
                          v782 = v12;
                          v264 = v851;
                          if ( v12 >= 0 )
                            v264 = dwBytes;
                          v851 = v264;
                        }
                        if ( v12 < 0 )
                          goto LABEL_495;
                        if ( v264 > 0x400000 )
                        {
                          v12 = -2147418113;
LABEL_359:
                          v782 = v12;
                          goto LABEL_495;
                        }
                        v815[0] = v264;
                      }
                      else
                      {
LABEL_306:
                        v12 = -1073741811;
                        v782 = -1073741811;
                      }
                    }
                    if ( v12 < 0 )
                      goto LABEL_495;
                    v265 = v815[0];
                    v266 = GetProcessHeap();
                    v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
                    if ( v267 )
                    {
                      v268 = v267;
                      v792 = (size_t)v267;
                      v12 = 0x10000000;
                    }
                    else
                    {
                      v12 = -805306345;
                      v268 = 0LL;
                    }
                    v782 = v12;
                    if ( v12 < 0 )
                      goto LABEL_495;
                    if ( !v829 || !v268 )
                    {
                      v12 = -2147024809;
                      goto LABEL_359;
                    }
                    v939[0] = v829;
                    v940 = dwBytes_4;
                    v941 = v815[0];
                    v939[1] = v268;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v939);
                      v270 = v815[0];
                      v12 = v272 | 0x10000000;
                      if ( v272 >= 0 )
                        v270 = v941;
                      v815[0] = v270;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v782 = LastError;
                      v12 = LastError;
                      if ( LastError > 0 )
                      {
                        v12 = (unsigned __int16)LastError | 0x80070000;
                        v782 = v12;
                      }
                      v270 = v815[0];
                      if ( v12 < 0 )
                      {
LABEL_357:
                        if ( v12 == -805306333 )
                        {
                          v12 = -2147024774;
                          goto LABEL_359;
                        }
                        if ( v12 >= 0 )
                        {
                          pcchLength = 0LL;
                          if ( v270 < 4 )
                          {
                            v273 = -1073741762;
                            goto LABEL_417;
                          }
                          v274 = *v268;
                          v275 = v268 + 1;
                          if ( v268 + 1 < v268 )
                            goto LABEL_415;
                          if ( v270 - 4 < (unsigned int)v274 )
                          {
LABEL_365:
                            v273 = -1073741762;
LABEL_416:
                            v144 = (size_t *)v790;
                            goto LABEL_417;
                          }
                          v276 = (unsigned int *)((char *)v275 + v274);
                          *(_QWORD *)&v815[1] = (char *)v275 + v274;
                          if ( (unsigned int *)((char *)v275 + v274) < v275 || (unsigned int)v274 >= 0xFFFFFFFC )
                            goto LABEL_415;
                          if ( v270 - ((_DWORD)v274 + 4) < 4 )
                            goto LABEL_365;
                          v277 = *v276;
                          v278 = v276 + 1;
                          if ( v276 + 1 < v276 )
                            goto LABEL_415;
                          v279 = v274 + 8;
                          if ( (int)v274 + 8 < (unsigned int)(v274 + 4) )
                            goto LABEL_415;
                          if ( v270 - v279 < (unsigned int)v277 )
                            goto LABEL_365;
                          v280 = (unsigned int *)((char *)v278 + v277);
                          if ( (unsigned int *)((char *)v278 + v277) < v278 )
                            goto LABEL_415;
                          v281 = v277 + v279;
                          if ( (unsigned int)v277 + v279 < v279 )
                            goto LABEL_415;
                          if ( v270 - v281 < 4 )
                            goto LABEL_365;
                          v282 = *v280;
                          v849 = v280 + 1;
                          if ( v280 + 1 < v280 )
                            goto LABEL_415;
                          v283 = v281 + 4;
                          if ( v281 + 4 < v281 )
                            goto LABEL_415;
                          if ( v270 - v283 < (unsigned int)v282 )
                            goto LABEL_365;
                          if ( (unsigned int)v282 + v283 < v283 )
                          {
LABEL_415:
                            v273 = -1073741675;
                            goto LABEL_416;
                          }
                          if ( v270 != (_DWORD)v282 + v283 || (unsigned int)(v274 + v282 + v277) + 12LL != v270 )
                            goto LABEL_365;
                          v284 = GetProcessHeap();
                          v285 = HeapAlloc(v284, 8u, 0x30uLL);
                          if ( !v285 )
                          {
                            v273 = -1073741801;
LABEL_405:
                            v144 = (size_t *)pcchLength;
                            v301 = 0LL;
                            if ( v273 < 0 )
                            {
                              v301 = (_QWORD *)pcchLength;
                              v144 = 0LL;
                            }
                            v790 = v144;
                            if ( v301 )
                            {
                              v302 = (void *)v301[1];
                              if ( v302 )
                              {
                                v303 = GetProcessHeap();
                                HeapFree(v303, 0, v302);
                                v301[1] = 0LL;
                              }
                              v304 = (void *)v301[3];
                              if ( v304 )
                              {
                                v305 = GetProcessHeap();
                                HeapFree(v305, 0, v304);
                                v301[3] = 0LL;
                              }
                              v306 = (void *)v301[5];
                              if ( v306 )
                              {
                                v307 = GetProcessHeap();
                                HeapFree(v307, 0, v306);
                                v301[5] = 0LL;
                              }
                              v308 = GetProcessHeap();
                              HeapFree(v308, 0, v301);
                              v790 = v144;
                            }
LABEL_417:
                            v12 = v273 | 0x10000000;
                            v782 = v12;
                            if ( v12 < 0 )
                              goto LABEL_495;
                            v847 = 0LL;
                            v901 = 0LL;
                            if ( !v144 || (pcchLength = v144[1]) == 0 || (v309 = *(_DWORD *)v144) == 0 )
                            {
                              v12 = -805306355;
                              goto LABEL_359;
                            }
                            v812 = 0;
                            v310 = v309 - 8LL;
                            *(_QWORD *)&v815[1] = v310;
                            v311 = DirectUI::HAlloc((DirectUI *)v310);
                            v313 = 0;
                            v849 = v311;
                            v314 = (DirectUI *)v311;
                            if ( !v311 )
                            {
                              v366 = v847;
                              goto LABEL_455;
                            }
                            v315 = (unsigned __int8 *)pcchLength;
                            v945 = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v312) = 0;
                            v793[0] = 0;
                            v316 = v311;
                            v317 = v310 & 7;
                            if ( (v310 & 7) != 0 )
                            {
                              v796 = -1;
                              v801 = 0;
                              v318 = 0;
                              v319 = 0;
                              dwBytes = 0;
                              v320 = 56;
                              do
                              {
                                v321 = *v315++;
                                if ( v319 >= 4 )
                                {
                                  v322 = dwBytes;
                                  v318 |= v321 << v320;
                                }
                                else
                                {
                                  v322 = (v321 << (v320 - 32)) | dwBytes;
                                  dwBytes = v322;
                                }
                                ++v319;
                                v320 -= 8;
                              }
                              while ( v319 < (int)v317 );
                              v783 = v318;
                              v323 = v322 ^ 0x92F65A5;
                              v324 = v318 ^ 0x699A899C;
                              v801 = v322 ^ 0x92F65A5;
                              v796 = v318 ^ 0x699A899C;
                              v325 = 0;
                              if ( (v310 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v325 >= 4 )
                                  {
                                    v324 = __ROL4__(v324, 8);
                                    v326 = v324;
                                  }
                                  else
                                  {
                                    v323 = __ROL4__(v323, 8);
                                    v326 = v323;
                                  }
                                  ++v325;
                                  *v316++ = v326;
                                }
                                while ( v325 < (int)v317 );
                                v323 = v801;
                                v324 = v796;
                              }
                              if ( v317 <= 4 )
                              {
                                v313 = 0;
                                v796 = 0;
                                if ( v317 < 4 )
                                {
                                  v323 = v323 >> (8 * (4 - v317)) << (8 * (4 - v317));
                                  v801 = v323;
                                }
LABEL_441:
                                v327 = v310 >> 3;
                                if ( v310 >> 3 )
                                {
                                  v328 = HIDWORD(v945);
                                  v329 = v316 + 7;
                                  v330 = v783;
                                  v331 = v315 + 2;
                                  LODWORD(v312) = dwBytes;
                                  dwBytes_4 = WORD2(v945);
                                  v788 = WORD1(v945);
                                  v786 = 24670;
                                  do
                                  {
                                    v332 = v331[1] | ((*v331 | ((*(v331 - 1) | (*(v331 - 2) << 8)) << 8)) << 8);
                                    v333 = v332 ^ v323;
                                    v334 = v331[4] | ((v331[3] | (v331[2] << 8)) << 8);
                                    v335 = v331[5];
                                    v807 = (SIZE_T)(v331 + 8);
                                    v336 = v335 | (v334 << 8);
                                    v337 = v328 ^ v333 ^ v336 ^ v313 ^ 0xAB69605E;
                                    v338 = (__ROL4__(v337, 10) + dwBytes_4 * __ROL4__(v337 + 1419157410, 5)) ^ v333;
                                    v339 = (WORD1(v945) * __ROR4__(v338 + v328, 9) - __ROL4__(v338, 2)) ^ v337;
                                    v340 = (v786 * (v339 - dwBytes_4) - (v339 >> 13)) ^ v338;
                                    v341 = (HIWORD(v945) * __ROL4__(WORD1(v945) ^ v340, 6) - __ROL4__(v340, 2)) ^ v339;
                                    v342 = (v328 - (v341 ^ 0xAB69605E)) ^ v340;
                                    v343 = (v788 * (v342 ^ dwBytes_4)) ^ __ROR4__(v342, 6) ^ v341;
                                    v344 = (__ROL4__(v343, 2) + v786 * __ROR4__(v343 + v328, 15)) ^ v342;
                                    v345 = (HIWORD(v945) * __ROR4__(v344 + 1419157410, 14) - __ROL4__(v344, 8)) ^ v343;
                                    v346 = __ROR4__(v345, 10) ^ (dwBytes_4 * __ROR4__(v345 ^ 0xAB69605E, 12)) ^ v344;
                                    v347 = (v346 >> 10) ^ (WORD1(v945) * (HIWORD(v945) ^ v346)) ^ v345;
                                    v348 = (HIWORD(v945) * (v786 + __ROR4__(~v347, 5))) ^ v346;
                                    v349 = (v348 - HIWORD(v945)) ^ 0xAB69605E ^ v347;
                                    v350 = ((v349 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v945) ^ v349, 2)) ^ v348;
                                    v351 = (__ROL4__(v350, 7) + WORD1(v945) * __ROR4__(v350 - v328, 6)) ^ v349;
                                    v352 = (v786 * (v351 ^ dwBytes_4) + __ROR4__(v351, 9)) ^ v350;
                                    v353 = (__ROL4__(v352, 7) + HIWORD(v945) * __ROL4__(WORD1(v945) ^ v352, 5)) ^ v351;
                                    v354 = v328 ^ v352 ^ v353 ^ 0xAB69605E;
                                    v355 = (dwBytes_4 * (__ROR4__(v354, 3) - WORD1(v945))) ^ v353;
                                    v356 = (v786 * __ROR4__(v355 - v328, 1) - __ROR4__(v355, 6)) ^ v354;
                                    v357 = (__ROL4__(v356, 14) + HIWORD(v945) * __ROL4__(v356 - 1419157410, 3)) ^ v355;
                                    v358 = (dwBytes_4 * __ROL4__(v357 - 1419157410, 15) - __ROR4__(v357, 14)) ^ v356;
                                    v359 = (v358 >> 3) ^ (WORD1(v945) * (v786 ^ v358)) ^ v357;
                                    v360 = __ROL4__(v359, 2);
                                    v361 = __ROL4__(v328 ^ v359, 4);
                                    v362 = v330 ^ v359;
                                    v330 = v336;
                                    v796 = v362;
                                    v363 = (unsigned int)v312 ^ v360 ^ (v786 * v361);
                                    v312 = (void *)v332;
                                    v364 = v363 ^ v358;
                                    v331 = (unsigned __int8 *)v807;
                                    v801 = v364;
                                    *(v329 - 4) = v364;
                                    v801 = __ROR4__(v801, 8);
                                    *v329 = v796;
                                    v329 += 8;
                                    v796 = __ROR4__(v796, 8);
                                    *(v329 - 13) = v801;
                                    v801 = __ROR4__(v801, 8);
                                    *(v329 - 9) = v796;
                                    v796 = __ROR4__(v796, 8);
                                    *(v329 - 14) = v801;
                                    v801 = __ROR4__(v801, 8);
                                    *(v329 - 10) = v796;
                                    v796 = __ROR4__(v796, 8);
                                    *(v329 - 15) = v801;
                                    *(v329 - 11) = v796;
                                    v323 = __ROR4__(v801, 8);
                                    v313 = __ROR4__(v796, 8);
                                    v801 = v323;
                                    v796 = v313;
                                    --v327;
                                  }
                                  while ( v327 );
                                  LOBYTE(v312) = v793[0];
                                  v310 = *(_QWORD *)&v815[1];
                                  v314 = (DirectUI *)v849;
                                }
                                for ( i = 0LL; i < v310; ++i )
                                  LOBYTE(v312) = *((_BYTE *)v314 + i) ^ (unsigned __int8)v312;
                                if ( (unsigned __int8)v312 == *(_QWORD *)(v310 + pcchLength) )
                                {
                                  v366 = v314;
                                  v847 = v314;
                                  v901 = v310;
                                  v314 = 0LL;
                                  v367 = v812;
                                }
                                else
                                {
                                  v366 = v847;
                                  v367 = -1073425151;
                                }
                                if ( v314 )
                                {
                                  DirectUI::HFree(v314, v312);
                                  v366 = v847;
                                }
                                if ( v367 >= 0 )
                                {
                                  v368 = v901;
                                  v12 = 0x10000000;
                                  v800 = (SIZE_T)v366;
                                  v366 = 0LL;
                                  v832 = v901;
                                  v847 = 0LL;
                                  goto LABEL_456;
                                }
LABEL_455:
                                v368 = v832;
                                v12 = -805306367;
LABEL_456:
                                v782 = v12;
                                if ( v366 )
                                {
                                  v369 = GetProcessHeap();
                                  HeapFree(v369, 0, v366);
                                  v368 = v832;
                                  v847 = 0LL;
                                }
                                if ( v12 < 0 )
                                  goto LABEL_494;
                                v786 = 0;
                                v945 = (void *)v800;
                                if ( v368 >= 4 )
                                {
                                  v812 = *(_DWORD *)v800;
                                  v370 = RtlULongLongAdd(v800, 4LL, (unsigned __int64 *)&v945);
                                  if ( v370 < 0 )
                                    goto LABEL_493;
                                  v370 = RtlUIntAdd(0, 4, (int *)&v786);
                                  if ( v370 < 0 )
                                    goto LABEL_493;
                                  if ( v371 - v786 >= 4 )
                                  {
                                    v372 = *(unsigned int *)v945;
                                    v370 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                                    if ( v370 < 0 )
                                      goto LABEL_493;
                                    v370 = RtlUIntAdd(v786, 4, (int *)&v786);
                                    if ( v370 < 0 )
                                      goto LABEL_493;
                                    if ( v373 - v786 >= (unsigned int)v372 )
                                    {
                                      v370 = RtlUIntAdd(v786, v372, (int *)&v786);
                                      if ( v370 < 0 )
                                        goto LABEL_493;
                                      v376 = v945;
                                      if ( (unsigned __int64)v374 + v375 >= (unsigned __int64)v945 + v372
                                        && v375 + v374 - (_QWORD)v945 - v372 < 8 )
                                      {
                                        v786 = 0;
                                        v377 = 0LL;
                                        v945 = 0LL;
                                        v370 = 0;
                                        if ( !v376 )
                                        {
LABEL_482:
                                          if ( (_DWORD)v372 )
                                          {
                                            v385 = GetProcessHeap();
                                            v377 = HeapAlloc(v385, 8u, v372);
                                            v945 = v377;
                                            if ( !v377 )
                                            {
                                              v370 = -1073741801;
                                              goto LABEL_490;
                                            }
                                            v370 = 0;
                                          }
                                          if ( v376 )
                                          {
                                            memcpy_0(v377, v376, v372);
                                            v377 = v945;
                                          }
                                          v824 = v377;
                                          v823 = __PAIR64__(v372, v786);
LABEL_490:
                                          if ( v370 < 0 || v812 == (_DWORD)v823 )
                                            goto LABEL_493;
                                          goto LABEL_492;
                                        }
                                        v370 = RtlULongLongAdd((unsigned __int64)v376, (unsigned int)v372, &v807);
                                        if ( v370 < 0 )
                                          goto LABEL_490;
                                        v379 = v807;
                                        if ( (unsigned __int64)v376 < v807 )
                                        {
                                          do
                                          {
                                            v370 = RtlULongLongAdd(v378, 4LL, &v807);
                                            if ( v370 < 0 )
                                              goto LABEL_490;
                                            if ( v807 > v381 )
                                              goto LABEL_485;
                                            v382 = RtlUIntAdd(4u, *v380, (int *)&v788);
                                            v370 = v382;
                                            if ( v382 >= 0 )
                                              v384 = v788;
                                            v870 = v384;
                                            if ( v382 < 0 )
                                              goto LABEL_490;
                                            v370 = RtlULongLongAdd(v383, v384, (unsigned __int64 *)&v815[1]);
                                            if ( v370 < 0 )
                                              goto LABEL_490;
                                            v378 = *(_QWORD *)&v815[1];
                                            if ( *(_QWORD *)&v815[1] > v379 )
                                              goto LABEL_485;
                                            ++v786;
                                          }
                                          while ( *(_QWORD *)&v815[1] < v379 );
                                        }
                                        if ( v378 == v379 )
                                        {
                                          v377 = v945;
                                          goto LABEL_482;
                                        }
LABEL_485:
                                        v370 = -1073741811;
LABEL_493:
                                        v12 = v370 | 0x10000000;
                                        v782 = v12;
LABEL_494:
                                        v144 = (size_t *)v790;
                                        goto LABEL_495;
                                      }
                                    }
                                  }
                                }
LABEL_492:
                                v370 = -1073741762;
                                goto LABEL_493;
                              }
                              v313 = v324 >> (8 * (8 - v317)) << (8 * (8 - v317));
                            }
                            else
                            {
                              v783 = -1;
                              v323 = 0;
                              dwBytes = 0;
                              v801 = 0;
                            }
                            v796 = v313;
                            goto LABEL_441;
                          }
                          if ( v792 == -4LL )
                          {
                            *(_DWORD *)v285 = 0;
                            v285[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v285 = v274;
                            v286 = GetProcessHeap();
                            v287 = HeapAlloc(v286, 8u, v274);
                            if ( !v287 )
                            {
LABEL_385:
                              v273 = -1073741801;
                              goto LABEL_397;
                            }
                            v285[1] = v287;
                            memcpy_0(v287, (const void *)(v792 + 4), v274);
                          }
                          v288 = (const void *)(*(_QWORD *)&v815[1] + 4LL);
                          if ( *(_QWORD *)&v815[1] == -4LL )
                          {
                            *((_DWORD *)v285 + 4) = 0;
                            v285[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v285 + 4) = v277;
                            v289 = GetProcessHeap();
                            v290 = HeapAlloc(v289, 8u, v277);
                            if ( !v290 )
                              goto LABEL_385;
                            v285[3] = v290;
                            memcpy_0(v290, v288, v277);
                          }
                          v291 = v849;
                          if ( v849 )
                          {
                            *((_DWORD *)v285 + 8) = v282;
                            v292 = GetProcessHeap();
                            v293 = HeapAlloc(v292, 8u, v282);
                            if ( !v293 )
                              goto LABEL_385;
                            v285[5] = v293;
                            memcpy_0(v293, v291, v282);
                          }
                          else
                          {
                            *((_DWORD *)v285 + 8) = 0;
                            v285[5] = 0LL;
                          }
                          pcchLength = (size_t)v285;
                          v273 = 0;
                          v285 = 0LL;
LABEL_397:
                          if ( v285 )
                          {
                            v294 = (void *)v285[1];
                            if ( v294 )
                            {
                              v295 = GetProcessHeap();
                              HeapFree(v295, 0, v294);
                              v285[1] = 0LL;
                            }
                            v296 = (void *)v285[3];
                            if ( v296 )
                            {
                              v297 = GetProcessHeap();
                              HeapFree(v297, 0, v296);
                              v285[3] = 0LL;
                            }
                            v298 = (void *)v285[5];
                            if ( v298 )
                            {
                              v299 = GetProcessHeap();
                              HeapFree(v299, 0, v298);
                              v285[5] = 0LL;
                            }
                            v300 = GetProcessHeap();
                            HeapFree(v300, 0, v285);
                          }
                          goto LABEL_405;
                        }
LABEL_495:
                        v386 = v825;
                        if ( v825 )
                        {
                          v387 = GetProcessHeap();
                          HeapFree(v387, 0, v386);
                        }
                        v388 = v863;
                        if ( v863 )
                        {
                          v389 = (void *)*((_QWORD *)v863 + 1);
                          if ( v389 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                            v388[1] = 0LL;
                          }
                          v391 = (void *)v388[3];
                          if ( v391 )
                          {
                            v392 = GetProcessHeap();
                            HeapFree(v392, 0, v391);
                            v388[3] = 0LL;
                          }
                          v393 = (void *)v388[5];
                          if ( v393 )
                          {
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v393);
                            v388[5] = 0LL;
                          }
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v388);
                          v388 = 0LL;
                          v863 = 0LL;
                        }
                        v396 = v829;
                        if ( v829 )
                        {
                          v397 = GetProcessHeap();
                          HeapFree(v397, 0, v396);
                        }
                        v398 = (void *)v792;
                        if ( v792 )
                        {
                          v399 = GetProcessHeap();
                          HeapFree(v399, 0, v398);
                        }
                        if ( v144 )
                        {
                          v400 = (void *)v144[1];
                          if ( v400 )
                          {
                            v401 = GetProcessHeap();
                            HeapFree(v401, 0, v400);
                            v144[1] = (size_t)v388;
                          }
                          v402 = (void *)v144[3];
                          if ( v402 )
                          {
                            v403 = GetProcessHeap();
                            HeapFree(v403, 0, v402);
                            v144[3] = (size_t)v388;
                          }
                          v404 = (void *)v144[5];
                          if ( v404 )
                          {
                            v405 = GetProcessHeap();
                            HeapFree(v405, 0, v404);
                            v144[5] = (size_t)v388;
                          }
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v144);
                        }
                        v407 = (void *)v800;
                        if ( v800 )
                        {
                          v408 = GetProcessHeap();
                          HeapFree(v408, 0, v407);
                        }
                        if ( v12 < 0 )
                          goto LABEL_614;
                        if ( !(_DWORD)v823 )
                          goto LABEL_521;
                        if ( v824 )
                        {
                          pcchLength = (size_t)v824;
                          v782 = RtlULongLongAdd((unsigned __int64)v824, 4LL, &pcchLength);
                          v12 = v782;
                          if ( v782 < 0 )
                          {
                            v409 = v871;
                            v410 = v914;
                          }
                          else
                          {
                            v410 = (int *)pcchLength;
                            v871 = v409;
                            if ( !v409 )
                              v410 = 0LL;
                            v914 = v410;
                          }
                          if ( v782 < 0 )
                            goto LABEL_614;
                          if ( v409 != 4 )
                            goto LABEL_71;
                          v827 = *v410;
                        }
                        else
                        {
                          v12 = -1073741811;
                          v782 = -1073741811;
                        }
                        if ( v12 < 0 )
                          goto LABEL_614;
                        v12 = v827;
                        if ( v827 == -805306333 )
                          v12 = -2147024774;
                        v782 = v12;
                        v827 = v12;
                        if ( v12 != -2147024774 && v12 < 0 )
                          goto LABEL_614;
                        if ( (_DWORD)v823 != 6 )
                        {
LABEL_521:
                          v12 = -1073425151;
                          goto LABEL_613;
                        }
                        if ( v824 )
                        {
                          v411 = v824;
                          v945 = v824;
                          do
                          {
                            v782 = RtlULongLongAdd((unsigned __int64)v411, 4LL, (unsigned __int64 *)&v945);
                            v12 = v782;
                            if ( v782 < 0 )
                              goto LABEL_548;
                            v782 = RtlULongLongAdd((unsigned __int64)v945, v412, (unsigned __int64 *)&v945);
                            v12 = v782;
                            if ( v782 < 0 )
                              goto LABEL_548;
                            v411 = v945;
                          }
                          while ( v413 == -1 );
                          v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                          v12 = v782;
                          if ( v782 < 0 )
                          {
LABEL_548:
                            v414 = v872;
                            v415 = v915;
                            goto LABEL_549;
                          }
                          v415 = v945;
                          v872 = v414;
                          if ( !v414 )
                            v415 = 0LL;
                          v915 = v415;
LABEL_549:
                          if ( v12 < 0 )
                            goto LABEL_614;
                          if ( v414 != 8 )
                            goto LABEL_71;
                          v920 = *v415;
                        }
                        else
                        {
                          v12 = -1073741811;
                          v782 = -1073741811;
                        }
                        if ( v12 >= 0 )
                        {
                          if ( v824 )
                          {
                            v416 = v824;
                            v945 = v824;
                            do
                            {
                              v782 = RtlULongLongAdd((unsigned __int64)v416, 4LL, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                goto LABEL_563;
                              v782 = RtlULongLongAdd((unsigned __int64)v945, v417, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                goto LABEL_563;
                              v416 = v945;
                            }
                            while ( (unsigned int)(v418 + 1) < 2 );
                            v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                            v12 = v782;
                            if ( v782 < 0 )
                            {
LABEL_563:
                              v419 = v873;
                              v420 = v916;
                              goto LABEL_564;
                            }
                            v420 = v945;
                            v873 = v419;
                            if ( !v419 )
                              v420 = 0LL;
                            v916 = v420;
LABEL_564:
                            if ( v12 < 0 )
                              goto LABEL_614;
                            if ( v419 != 4 )
                              goto LABEL_71;
                            v879 = *v420;
                          }
                          else
                          {
                            v12 = -1073741811;
                            v782 = -1073741811;
                          }
                          if ( v12 >= 0 )
                          {
                            if ( !v824 )
                            {
                              v12 = -1073741811;
                              goto LABEL_613;
                            }
                            v421 = v824;
                            v945 = v824;
                            while ( 1 )
                            {
                              v782 = RtlULongLongAdd((unsigned __int64)v421, 4LL, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                break;
                              v782 = RtlULongLongAdd((unsigned __int64)v945, v422, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                break;
                              v421 = v945;
                              if ( (unsigned int)(v423 + 1) >= 3 )
                              {
                                v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                                v12 = v782;
                                if ( v782 >= 0 )
                                {
                                  v425 = v945;
                                  v874 = v424;
                                  if ( !v424 )
                                    v425 = 0LL;
                                  v917 = v425;
                                }
                                break;
                              }
                            }
                            if ( v12 < 0 )
                              goto LABEL_614;
                            v426 = (unsigned int *)v824;
                            v945 = v824;
                            do
                            {
                              v427 = *v426;
                              v782 = RtlULongLongAdd((unsigned __int64)v426, 4LL, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                goto LABEL_587;
                              v782 = RtlULongLongAdd((unsigned __int64)v945, v427, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                                goto LABEL_587;
                              v426 = (unsigned int *)v945;
                            }
                            while ( (unsigned int)(v428 + 1) < 4 );
                            v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                            v12 = v782;
                            if ( v782 < 0 )
                            {
LABEL_587:
                              v429 = v875;
                              v430 = v918;
                              goto LABEL_588;
                            }
                            v430 = (unsigned int *)v945;
                            v875 = v429;
                            if ( !v429 )
                              v430 = 0LL;
                            v918 = v430;
LABEL_588:
                            if ( v12 < 0 )
                            {
                              v431 = v876;
                            }
                            else
                            {
                              if ( v429 != 4 )
                                goto LABEL_71;
                              v431 = *v430;
                              v876 = *v430;
                            }
                            if ( v12 >= 0 )
                            {
                              v432 = (unsigned int *)v824;
                              v945 = v824;
                              do
                              {
                                v433 = *v432;
                                v782 = RtlULongLongAdd((unsigned __int64)v432, 4LL, (unsigned __int64 *)&v945);
                                v12 = v782;
                                if ( v782 < 0 )
                                  goto LABEL_601;
                                v782 = RtlULongLongAdd((unsigned __int64)v945, v433, (unsigned __int64 *)&v945);
                                v12 = v782;
                                if ( v782 < 0 )
                                  goto LABEL_601;
                                v432 = (unsigned int *)v945;
                              }
                              while ( (unsigned int)(v436 + 1) < 5 );
                              v782 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                              v12 = v782;
                              if ( v782 < 0 )
                              {
LABEL_601:
                                v437 = v878;
                                v438 = v919;
                                goto LABEL_602;
                              }
                              v438 = v945;
                              v878 = v437;
                              if ( !v437 )
                                v438 = 0LL;
                              v919 = v438;
LABEL_602:
                              if ( v12 < 0 )
                              {
                                v439 = v852;
                              }
                              else
                              {
                                if ( v437 != 4 )
                                  goto LABEL_71;
                                v439 = *v438;
                                v852 = *v438;
                              }
                              if ( v12 >= 0 )
                              {
                                if ( v902 == v920 )
                                {
                                  v856 = v431;
                                  v831 = v439;
                                  v857 = v879;
                                  if ( v431 > 4 || v434 > 4 )
                                  {
                                    v12 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v896, v435, v434);
                                    if ( v827 )
                                      v12 = v827;
                                  }
                                  goto LABEL_613;
                                }
                                goto LABEL_521;
                              }
                            }
                          }
                        }
LABEL_614:
                        v18 = v787;
                        goto LABEL_615;
                      }
                      v12 = -2147467259;
                    }
                    v782 = v12;
                    goto LABEL_357;
                  }
                }
LABEL_182:
                if ( v12 < 0 )
                  goto LABEL_614;
                goto LABEL_183;
              }
              v121 = (int *)v795;
              v792 = (size_t)v795;
              if ( (_DWORD)v794 )
              {
                do
                {
                  v122 = RtlUIntAdd(v79, *v121, (int *)&dwBytes_4);
                  v782 = v122;
                  v12 = v122;
                  if ( v122 >= 0 )
                    v124 = dwBytes_4;
                  v837 = v124;
                  if ( v122 < 0 )
                    goto LABEL_182;
                  v782 = RtlULongLongAdd(v123, v124, &v792);
                  v12 = v782;
                  if ( v782 < 0 )
                    goto LABEL_182;
                  v121 = (int *)v792;
                }
                while ( v125 + 1 < (unsigned int)v794 );
              }
              v782 = RtlULongLongAdd((unsigned __int64)v121, v79, (unsigned __int64 *)&v808);
              v12 = v782;
              if ( v782 < 0 )
                goto LABEL_182;
              if ( v126 + 2 <= (_DWORD *)((char *)v795 + HIDWORD(v794)) )
              {
                v127 = v808;
                *v126 = v79;
                *v127 = v834;
                LODWORD(v794) = v794 + 1;
                goto LABEL_182;
              }
LABEL_164:
              v12 = -1073741789;
              v782 = -1073741789;
              goto LABEL_614;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_614;
        goto LABEL_167;
      }
      v82 = (int *)v795;
      v792 = (size_t)v795;
      if ( (_DWORD)v794 )
      {
        while ( 1 )
        {
          v83 = RtlUIntAdd(4u, *v82, (int *)&dwBytes_4);
          v782 = v83;
          v12 = v83;
          if ( v83 >= 0 )
            v86 = dwBytes_4;
          v843 = v86;
          if ( v83 < 0 )
            break;
          v782 = RtlULongLongAdd(v85, v86, &v792);
          v12 = v782;
          if ( v782 < 0 )
            goto LABEL_107;
          v82 = (int *)v792;
          if ( v87 + 1 >= (unsigned int)v794 )
            goto LABEL_104;
        }
        v79 = v84;
        goto LABEL_108;
      }
LABEL_104:
      v782 = RtlULongLongAdd((unsigned __int64)v82, 4LL, (unsigned __int64 *)&v808);
      v12 = v782;
      if ( v782 >= 0 )
      {
        if ( (char *)v88 + v26 + 4 > (char *)v795 + HIDWORD(v794) )
          goto LABEL_71;
        v89 = v829;
        v90 = v808;
        *v88 = v26;
        memcpy_0(v90, v89, v26);
        LODWORD(v794) = v794 + 1;
      }
    }
    else
    {
      v12 = -1073741811;
      v782 = -1073741811;
    }
LABEL_107:
    v79 = 4LL;
    goto LABEL_108;
  }
  v12 = -1073741801;
  v782 = -1073741801;
LABEL_616:
  v794 = 0LL;
  v440 = 0LL;
  v441 = v795;
  if ( v795 )
  {
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v441);
    v440 = 0LL;
    v795 = 0LL;
  }
  v823 = 0LL;
  v443 = v824;
  if ( v824 )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
    v440 = 0LL;
    v824 = 0LL;
  }
  if ( v18 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v18);
    v440 = 0LL;
  }
  if ( v2 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v2);
    v440 = 0LL;
  }
  if ( v12 >= 0 )
  {
    if ( !v831 )
    {
LABEL_654:
      v478 = v857;
      v3 = v897;
      v904 = v856;
      v882 = (int *)v896;
      v830 = (LPVOID)v440;
      goto LABEL_1029;
    }
    v790 = 0LL;
    v861 = 0LL;
    v862 = 0LL;
    v447 = 0LL;
    v810 = 0LL;
    v921 = &unk_18067BBC0;
    v833 = 0;
    v892 = 160LL;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, 0xA0uLL);
    v440 = 0LL;
    v807 = (SIZE_T)v449;
    v450 = v449;
    if ( !v449 )
    {
      v454 = 0LL;
      goto LABEL_646;
    }
    memcpy_0(v449, v921, v892);
    v451 = (unsigned int)v892;
    v447 = v450;
    v787 = v450;
    v922 = &unk_18067BB00;
    v893 = 8LL;
    v452 = GetProcessHeap();
    v453 = HeapAlloc(v452, 8u, 8uLL);
    v440 = 0LL;
    *(_QWORD *)&v815[1] = v453;
    v454 = v453;
    if ( !v453 )
      goto LABEL_645;
    memcpy_0(v453, v922, v893);
    v455 = v893;
    v790 = v454;
    v923 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v788) < 0
      || (v845 = v788, (int)RtlUIntAdd(0, v788, (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v456, v451, (int *)&v788) < 0
      || (v845 = v788, v457 = RtlUIntAdd(dwBytes, v788, (int *)&dwBytes), (v459 | v457) < 0)
      || (int)RtlUIntAdd(v458, v455, (int *)&v788) < 0
      || (v845 = v788, v460 = RtlUIntAdd(dwBytes, v788, (int *)&dwBytes), (v462 | v460) < 0)
      || (int)RtlUIntAdd(v461, (int)v440 + 8, (int *)&v788) < 0
      || (v845 = v788, v463 = RtlUIntAdd(dwBytes, v788, (int *)&dwBytes), (v464 | v463) < 0) )
    {
      v447 = v787;
      goto LABEL_646;
    }
    HIDWORD(v809) = dwBytes;
    v465 = dwBytes;
    v466 = GetProcessHeap();
    v467 = HeapAlloc(v466, 8u, v465);
    v440 = 0LL;
    if ( !v467 )
      goto LABEL_644;
    v810 = v467;
    LODWORD(v809) = 0;
    v881 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4LL, (unsigned __int64 *)&v850) < 0
      || v468 + 2 > (unsigned int *)((char *)v468 + HIDWORD(v809)) )
    {
      goto LABEL_644;
    }
    v470 = v850;
    *v468 = v469;
    *v470 = v881;
    v471 = v809 + 1;
    LODWORD(v809) = v809 + 1;
    if ( (_DWORD)v451 )
    {
      if ( v810 == (LPVOID)v440 )
      {
        if ( (int)RtlUIntAdd(v469, v451, (int *)&v788) < 0 )
          goto LABEL_644;
        v885 = v788;
        if ( (int)RtlUIntAdd(HIDWORD(v809), v788, (int *)&v809 + 1) < 0 )
          goto LABEL_644;
        v471 = v809 + 1;
        LODWORD(v809) = v809 + 1;
        goto LABEL_665;
      }
      v479 = (int *)v810;
      v800 = (SIZE_T)v810;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4u, *v479, (int *)&v788) >= 0 )
        {
          v885 = v788;
          if ( (int)RtlULongLongAdd(v480, v788, &v800) < 0 )
            break;
          v479 = (int *)v800;
          if ( v482 + 1 >= v481 )
            goto LABEL_659;
        }
        goto LABEL_662;
      }
LABEL_659:
      v483 = RtlULongLongAdd((unsigned __int64)v479, 4LL, (unsigned __int64 *)&v850);
      v440 = 0LL;
      v485 = v483;
      if ( v483 < 0 || (char *)v484 + v451 + 4 > (char *)v810 + HIDWORD(v809) )
        goto LABEL_644;
      v486 = (const void *)v807;
      v487 = v850;
      *v484 = v451;
      memcpy_0(v487, v486, v451);
      v471 = v809 + 1;
      v440 = 0LL;
      LODWORD(v809) = v809 + 1;
      v469 = 4;
    }
    else
    {
      v485 = -1073741811;
    }
    if ( v485 < 0 )
      goto LABEL_644;
LABEL_665:
    if ( v455 )
    {
      if ( v810 == (LPVOID)v440 )
      {
        if ( (int)RtlUIntAdd(v469, v455, (int *)&v788) < 0 )
          goto LABEL_644;
        v886 = v788;
        if ( (int)RtlUIntAdd(HIDWORD(v809), v788, (int *)&v809 + 1) < 0 )
          goto LABEL_644;
        v471 = v809 + 1;
        LODWORD(v809) = v809 + 1;
LABEL_680:
        v924 = v923;
        if ( v810 == (LPVOID)v440 )
        {
          if ( (int)RtlUIntAdd(v488, 8, (int *)&v788) < 0 )
            goto LABEL_644;
          v887 = v788;
          if ( (int)RtlUIntAdd(HIDWORD(v809), v788, (int *)&v809 + 1) < 0 )
            goto LABEL_644;
LABEL_691:
          LODWORD(v809) = v809 + 1;
          if ( (int)RtlUIntAdd(v498, v498, (int *)&v788) >= 0 )
          {
            v888 = v788;
            dwBytes_4 = v788;
            if ( (int)RtlUIntAdd(v506, 8, (int *)&v788) >= 0 )
            {
              v888 = v788;
              if ( (int)RtlUIntAdd(v507, v788, (int *)&dwBytes_4) >= 0 )
              {
                v812 = dwBytes_4;
                dwBytes_4 = v440;
                v508 = (SIZE_T *)v440;
                v791 = (LPVOID)v440;
                v786 = v440;
                v864 = (LPVOID)v440;
                v829 = (void *)v440;
                v830 = (LPVOID)v440;
                v816 = v440;
                v825 = (LPVOID)v440;
                pcchLength = v440;
                v846 = v440;
                v894 = __rdtsc();
                v822 = 8;
                v509 = RtlUIntAdd(8u, SHIDWORD(v809), (int *)&v822);
                if ( v509 >= 0 )
                {
                  v512 = (v822 + 7) & 0xFFFFFFF8;
                  if ( v512 >= v822 )
                  {
                    v822 = (v822 + 7) & 0xFFFFFFF8;
                    v513 = v512;
                    v514 = GetProcessHeap();
                    v515 = (char *)HeapAlloc(v514, 8u, v513);
                    v440 = 0LL;
                    v516 = v515;
                    if ( v515 )
                    {
                      v792 = (size_t)v515;
                      *(_DWORD *)v515 = v809;
                      v509 = RtlULongLongAdd((unsigned __int64)v515, 4LL, &v792);
                      if ( v509 < 0
                        || (v518 = v792,
                            *(_DWORD *)v792 = HIDWORD(v809),
                            v509 = RtlULongLongAdd(v518, v517, &v792),
                            v509 < 0) )
                      {
                        v511 = v508;
                        v510 = (unsigned int)v508;
                      }
                      else
                      {
                        *(_QWORD *)&v516[v822 - 8] = v894;
                        memcpy_0((void *)v792, v810, HIDWORD(v809));
                        v510 = v822;
                        v440 = 0LL;
                        v511 = v516;
                        v791 = v516;
                        v516 = 0LL;
                        v786 = v822;
                      }
                      if ( v516 )
                      {
                        v519 = GetProcessHeap();
                        HeapFree(v519, 0, v516);
                        v510 = v786;
                        v440 = 0LL;
                        v511 = v791;
                      }
                    }
                    else
                    {
                      v509 = -1073741801;
                      v510 = (unsigned int)v508;
                      v511 = v508;
                    }
                  }
                  else
                  {
                    v509 = -1073741675;
                  }
                }
                v520 = v509 | 0x10000000;
                if ( v520 < 0 )
                  goto LABEL_981;
                v926 = (__int64 *)v440;
                v521 = (_QWORD *)v440;
                v927 = v440;
                v928 = (_OWORD *)v440;
                v929 = v440;
                v880 = (LPVOID)v440;
                v925 = v440;
                *(_QWORD *)&v815[1] = v440;
                if ( v511 )
                {
                  v523 = v510;
                  v800 = v510;
                  if ( v510
                    && (v884 = (DirectUI *)(v510 + 8LL), v524 = DirectUI::HAlloc(v884), v440 = 0LL, (v849 = v524) != 0LL) )
                  {
                    v525 = (unsigned __int8 *)v791;
                    v526 = 0;
                    v789 = 0;
                    v527 = 0LL;
                    if ( v523 )
                    {
                      do
                        v526 ^= *((_BYTE *)v791 + v527++);
                      while ( v527 < v523 );
                      v789 = v526;
                    }
                    v528 = v800;
                    v529 = v524;
                    v804 = 0;
                    v786 = 0;
                    v530 = 0;
                    dwBytes = 0;
                    v531 = -1;
                    v945 = (void *)0xC81ECB17B1B54A58LL;
                    v799 = -1;
                    v532 = v800 & 7;
                    if ( (v800 & 7) != 0 )
                    {
                      dwBytes = 0;
                      v786 = 0;
                      v533 = 56;
                      v534 = 0;
                      do
                      {
                        v535 = *v525++;
                        if ( v530 >= 4 )
                        {
                          v536 = (v535 << v533) | v786;
                          v786 = v536;
                        }
                        else
                        {
                          v536 = v786;
                          v534 |= v535 << (v533 - 32);
                        }
                        ++v530;
                        v533 -= 8;
                      }
                      while ( v530 < (int)v532 );
                      v528 = v800;
                      dwBytes = v534;
                      v537 = v536 ^ 0x42F6B18D;
                      v530 = v534 ^ 0xB17A307A;
                      v538 = 0;
                      v804 = v534 ^ 0xB17A307A;
                      v799 = v537;
                      if ( (v800 & 7) != 0 )
                      {
                        do
                        {
                          v807 = (SIZE_T)(v529 + 1);
                          if ( v538 >= 4 )
                          {
                            v537 = __ROL4__(v537, 8);
                            v539 = v537;
                          }
                          else
                          {
                            v530 = __ROL4__(v530, 8);
                            v539 = v530;
                          }
                          *v529 = v539;
                          ++v538;
                          v529 = (_BYTE *)v807;
                        }
                        while ( v538 < (int)v532 );
                        v530 = v804;
                        v537 = v799;
                      }
                      if ( v532 <= 4 )
                      {
                        v531 = 0;
                        v799 = 0;
                        if ( v532 < 4 )
                        {
                          v530 = (unsigned int)v530 >> (8 * (4 - v532)) << (8 * (4 - v532));
                          v804 = v530;
                        }
                      }
                      else
                      {
                        v531 = v537 >> (8 * (8 - v532)) << (8 * (8 - v532));
                        v799 = v531;
                      }
                    }
                    v807 = v528 >> 3;
                    if ( v528 >> 3 )
                    {
                      v540 = v525 + 2;
                      v541 = v807;
                      v542 = v786;
                      v543 = dwBytes;
                      v544 = WORD2(v945);
                      v788 = WORD1(v945);
                      v792 = (size_t)(v529 + 7);
                      do
                      {
                        v545 = v540[1] | ((*v540 | ((*(v540 - 1) | (*(v540 - 2) << 8)) << 8)) << 8);
                        v546 = v540[5] | ((v540[4] | ((v540[3] | (v540[2] << 8)) << 8)) << 8);
                        v807 = (SIZE_T)(v540 + 8);
                        v547 = v546 ^ v531;
                        v548 = HIDWORD(v945) ^ v530 ^ v545 ^ (v547 - 19032);
                        v549 = (__ROR4__(v548, 7) + WORD1(v945) * __ROR4__(v530 ^ v545 ^ (v547 - 19032), 15)) ^ v547;
                        v550 = (v544 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                        v551 = (__ROL4__(v550, 5) + HIWORD(v945) * __ROL4__(v550 ^ v544, 4)) ^ v549;
                        v552 = (HIDWORD(v945) - (v551 ^ 0xB1B54A58)) ^ v550;
                        v553 = (WORD1(v945) * (v552 - 19032) - (v552 >> 6)) ^ v551;
                        v554 = (19032 * (v544 ^ __ROR4__(v553, 15))) ^ v552;
                        v555 = (v544 * (HIWORD(v945) + __ROR4__(~v554, 3))) ^ v553;
                        v556 = (v555 - 19032 - HIDWORD(v945)) ^ v554;
                        v557 = (v788 * (v556 ^ HIWORD(v945))) ^ __ROR4__(v556, 10) ^ v555;
                        v558 = __ROR4__(v557, 3) ^ (v544 * __ROL4__(v557 ^ 0x4A58, 6)) ^ v556;
                        v559 = (19032 * (__ROR4__(v558, 15) - HIWORD(v945))) ^ v557;
                        v560 = (v559 >> 15) ^ (19032 * __ROL4__(v559 - v544, 3)) ^ (v559 >> 1) ^ (19032
                                                                                                * (v559 ^ HIWORD(v945))) ^ v558;
                        v561 = (WORD1(v945) * (v560 - v544) - (v560 >> 13)) ^ v559;
                        v562 = __ROR4__(v561, 11) ^ (v544 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                        v563 = (v562 - HIWORD(v945) + 1313519016) ^ v561;
                        v564 = (19032 * (v563 ^ WORD1(v945)) - __ROR4__(v563, 7)) ^ v562;
                        v565 = (WORD1(v945) * __ROL4__(v564 ^ HIWORD(v945), 4) - __ROR4__(v564, 16)) ^ v563;
                        v566 = (__ROR4__(v565, 4) + v544 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                        v567 = __ROR4__(v566, 9) ^ (HIWORD(v945) * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                        v568 = (19032 * __ROL4__(HIDWORD(v945) ^ v567, 8) - __ROL4__(v567, 2)) ^ v566;
                        v569 = (WORD1(v945) * __ROR4__(HIDWORD(v945) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                        v570 = (v569 >> 8) ^ (v544 * (v569 ^ WORD1(v945))) ^ v568;
                        v571 = (_BYTE *)v792;
                        v804 = v543 ^ v570;
                        v799 = v542 ^ HIDWORD(v945) ^ v570 ^ v569 ^ 0xB1B54A58;
                        v543 = v545;
                        *(_BYTE *)(v792 - 4) = v804;
                        v542 = v546;
                        v804 = __ROR4__(v804, 8);
                        *v571 = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v571 - 5) = v804;
                        v804 = __ROR4__(v804, 8);
                        *(v571 - 1) = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v571 - 6) = v804;
                        v804 = __ROR4__(v804, 8);
                        *(v571 - 2) = v799;
                        v799 = __ROR4__(v799, 8);
                        *(v571 - 7) = v804;
                        *(v571 - 3) = v799;
                        v530 = __ROR4__(v804, 8);
                        v531 = __ROR4__(v799, 8);
                        v792 = (size_t)(v571 + 8);
                        v540 = (unsigned __int8 *)v807;
                        v804 = v530;
                        v799 = v531;
                        --v541;
                      }
                      while ( v541 );
                      v526 = v789;
                      v12 = v782;
                      v508 = (SIZE_T *)v825;
                      v521 = *(_QWORD **)&v815[1];
                      v528 = v800;
                    }
                    v572 = v849;
                    *(_QWORD *)((char *)v849 + v528) = v526;
                    v925 = v528 + 8;
                    v880 = v572;
                    v926 = &qword_18067BBB0;
                    v927 = 8LL;
                    v929 = 160LL;
                    v928 = xmmword_18067BB10;
                    v573 = GetProcessHeap();
                    v574 = HeapAlloc(v573, 8u, 0x30uLL);
                    v440 = 0LL;
                    v575 = v574;
                    if ( v574 )
                    {
                      v576 = (unsigned int)v884;
                      *(_DWORD *)v575 = (_DWORD)v884;
                      v800 = v576;
                      v577 = GetProcessHeap();
                      v578 = HeapAlloc(v577, 8u, v800);
                      v440 = 0LL;
                      if ( !v578 )
                        goto LABEL_736;
                      v575[1] = v578;
                      memcpy_0(v578, v572, v800);
                      *((_DWORD *)v575 + 4) = 160;
                      v579 = GetProcessHeap();
                      v580 = HeapAlloc(v579, 8u, 0xA0uLL);
                      v440 = 0LL;
                      if ( !v580 )
                        goto LABEL_736;
                      v575[3] = v580;
                      *v580 = xmmword_18067BB10[0];
                      v580[1] = xmmword_18067BB10[1];
                      v580[2] = xmmword_18067BB10[2];
                      v580[3] = xmmword_18067BB10[3];
                      v580[4] = xmmword_18067BB10[4];
                      v580[5] = xmmword_18067BB10[5];
                      v580[6] = xmmword_18067BB10[6];
                      v580[7] = xmmword_18067BB10[7];
                      v580[8] = xmmword_18067BB10[8];
                      v580[9] = xmmword_18067BB10[9];
                      *((_DWORD *)v575 + 8) = 8;
                      v581 = GetProcessHeap();
                      v582 = HeapAlloc(v581, 8u, 8uLL);
                      v440 = 0LL;
                      if ( v582 )
                      {
                        v575[5] = v582;
                        v521 = v575;
                        *v582 = qword_18067BBB0;
                        v522 = 0;
                        v575 = 0LL;
                      }
                      else
                      {
LABEL_736:
                        v522 = -1073741801;
                      }
                      if ( v575 )
                      {
                        v807 = v575[1];
                        if ( v807 )
                        {
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, (LPVOID)v807);
                          v575[1] = 0LL;
                        }
                        v807 = v575[3];
                        if ( v807 )
                        {
                          v584 = GetProcessHeap();
                          HeapFree(v584, 0, (LPVOID)v807);
                          v575[3] = 0LL;
                        }
                        v807 = v575[5];
                        if ( v807 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, (LPVOID)v807);
                          v575[5] = 0LL;
                        }
                        v586 = GetProcessHeap();
                        HeapFree(v586, 0, v575);
                        v440 = 0LL;
                      }
                    }
                    else
                    {
                      v522 = -1073741801;
                    }
                    if ( v522 >= 0 )
                    {
                      v864 = v521;
                      v521 = 0LL;
                    }
                  }
                  else
                  {
                    v522 = -1073741823;
                  }
                  v587 = v880;
                  if ( v880 )
                  {
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v587);
                    v440 = 0LL;
                    v880 = 0LL;
                  }
                  if ( v521 )
                  {
                    v589 = (void *)v521[1];
                    if ( v589 )
                    {
                      v590 = GetProcessHeap();
                      HeapFree(v590, 0, v589);
                      v521[1] = 0LL;
                    }
                    v591 = (void *)v521[3];
                    if ( v591 )
                    {
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v591);
                      v521[3] = 0LL;
                    }
                    v593 = (void *)v521[5];
                    if ( v593 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v593);
                      v521[5] = 0LL;
                    }
                    v595 = GetProcessHeap();
                    HeapFree(v595, 0, v521);
                    v440 = 0LL;
                  }
                }
                else
                {
                  v522 = -1073741811;
                }
                v520 = v522 | 0x10000000;
                if ( v520 < 0 )
                  goto LABEL_981;
                v596 = (const void **)v864;
                dwBytes = 4;
                v597 = RtlUIntAdd(4u, *(_DWORD *)v864, (int *)&dwBytes);
                if ( v597 < 0
                  || (v597 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes), v597 < 0)
                  || (v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 4), (int *)&dwBytes), v597 < 0)
                  || (v597 = RtlUIntAdd(dwBytes, v599, (int *)&dwBytes), v597 < 0) )
                {
                  v600 = v842;
                }
                else
                {
                  v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 8), (int *)&dwBytes);
                  v600 = v842;
                  if ( v597 >= 0 )
                    v600 = dwBytes;
                  v842 = v600;
                }
                if ( v597 >= 0 )
                {
                  v601 = v600;
                  v602 = GetProcessHeap();
                  v603 = HeapAlloc(v602, 8u, v601);
                  v440 = 0LL;
                  v604 = v603;
                  if ( v603 )
                  {
                    *v603 = *(_DWORD *)v596;
                    v945 = v603;
                    v597 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v945);
                    if ( v597 >= 0 )
                    {
                      memcpy_0(v945, v596[1], *(unsigned int *)v596);
                      v605 = RtlULongLongAdd((unsigned __int64)v945, *(unsigned int *)v596, (unsigned __int64 *)&v945);
                      v440 = 0LL;
                      v597 = v605;
                      if ( v605 >= 0 )
                      {
                        v606 = v945;
                        *(_DWORD *)v945 = *((_DWORD *)v596 + 4);
                        v597 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (unsigned __int64 *)&v945);
                        if ( v597 >= 0 )
                        {
                          memcpy_0(v945, v596[3], *((unsigned int *)v596 + 4));
                          v607 = RtlULongLongAdd(
                                   (unsigned __int64)v945,
                                   *((unsigned int *)v596 + 4),
                                   (unsigned __int64 *)&v945);
                          v440 = 0LL;
                          v597 = v607;
                          if ( v607 >= 0 )
                          {
                            v608 = v945;
                            *(_DWORD *)v945 = *((_DWORD *)v596 + 8);
                            v597 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (unsigned __int64 *)&v945);
                            if ( v597 >= 0 )
                            {
                              memcpy_0(v945, v596[5], *((unsigned int *)v596 + 8));
                              v609 = RtlULongLongAdd(
                                       (unsigned __int64)v945,
                                       *((unsigned int *)v596 + 8),
                                       (unsigned __int64 *)&v945);
                              v440 = 0LL;
                              v597 = v609;
                              if ( v609 >= 0 )
                              {
                                v829 = v604;
                                v604 = 0LL;
                                dwBytes_4 = v842;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v604 )
                    {
                      v610 = GetProcessHeap();
                      HeapFree(v610, 0, v604);
                      v440 = 0LL;
                    }
                  }
                  else
                  {
                    v597 = -1073741801;
                  }
                }
                v520 = v597 | 0x10000000;
                if ( v520 < 0 )
                  goto LABEL_981;
                v930 = v440;
                v889 = v440;
                v931 = v440;
                v890 = v440;
                v841 = 8;
                v611 = RtlUIntAdd(8u, v812, (int *)&v841);
                v520 = v611 | 0x10000000;
                if ( v611 < 0 )
                  goto LABEL_792;
                v613 = (v841 + 7) & 0xFFFFFFF8;
                if ( v613 >= v841 )
                {
                  v853 = (v841 + 7) & 0xFFFFFFF8;
                  v614 = RtlUIntAdd(v613, v612, (int *)&v853);
                  v615 = v854;
                  v520 = v614;
                  if ( v614 >= 0 )
                    v615 = v853;
                  v854 = v615;
                }
                else
                {
                  v520 = -1073741675;
                }
                if ( v520 < 0 )
                  goto LABEL_792;
                if ( !v810 || (unsigned int)v809 <= 1 )
                  goto LABEL_791;
                v620 = (unsigned int *)v810;
                v621 = 0;
                v945 = v810;
                while ( 1 )
                {
                  v622 = *v620;
                  v520 = RtlULongLongAdd((unsigned __int64)v620, 4LL, (unsigned __int64 *)&v945);
                  if ( v520 < 0 )
                    break;
                  v520 = RtlULongLongAdd((unsigned __int64)v945, v622, (unsigned __int64 *)&v945);
                  if ( v520 < 0 )
                    break;
                  v620 = (unsigned int *)v945;
                  if ( ++v621 )
                  {
                    v623 = *(_DWORD *)v945;
                    v520 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                    if ( v520 >= 0 )
                    {
                      v624 = v945;
                      v889 = v623;
                      if ( !v623 )
                        v624 = 0LL;
                      v930 = (size_t)v624;
                    }
                    break;
                  }
                }
                if ( v520 < 0 )
                  goto LABEL_792;
                if ( (unsigned int)v809 > 2 )
                {
                  v625 = (unsigned int *)v810;
                  v626 = 0;
                  v945 = v810;
                  while ( 1 )
                  {
                    v627 = *v625;
                    v520 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (unsigned __int64 *)&v945);
                    if ( v520 < 0 )
                      break;
                    v520 = RtlULongLongAdd((unsigned __int64)v945, v627, (unsigned __int64 *)&v945);
                    if ( v520 < 0 )
                      goto LABEL_815;
                    v625 = (unsigned int *)v945;
                    if ( (unsigned int)++v626 >= 2 )
                    {
                      v629 = *(_DWORD *)v945;
                      v520 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v945);
                      if ( v520 >= 0 )
                      {
                        v630 = v945;
                        v890 = v629;
                        if ( !v629 )
                          v630 = 0LL;
                        v931 = (size_t)v630;
                      }
LABEL_815:
                      if ( v520 < 0 )
                        break;
                      dwBytes = 4;
                      v520 = RtlUIntAdd(4u, v628, (int *)&dwBytes);
                      if ( v520 < 0
                        || (v520 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v520 < 0)
                        || (v520 = RtlUIntAdd(dwBytes, v631, (int *)&dwBytes), v520 < 0)
                        || (v520 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v520 < 0) )
                      {
                        v633 = v855;
                        v440 = 0LL;
                      }
                      else
                      {
                        v520 = RtlUIntAdd(dwBytes, v632, (int *)&dwBytes);
                        v440 = 0LL;
                        v633 = v855;
                        if ( v520 >= 0 )
                          v633 = dwBytes;
                        v855 = v633;
                      }
                      if ( v520 < 0 )
                        goto LABEL_981;
                      if ( v633 > 0x400000 )
                      {
                        v520 = -2147418113;
                        goto LABEL_981;
                      }
                      v816 = v633;
                      goto LABEL_793;
                    }
                  }
                }
                else
                {
LABEL_791:
                  v520 = -1073741811;
                }
LABEL_792:
                v440 = 0LL;
LABEL_793:
                if ( v520 < 0 )
                  goto LABEL_981;
                v616 = v816;
                v617 = GetProcessHeap();
                v618 = (unsigned int *)HeapAlloc(v617, 8u, v616);
                v440 = 0LL;
                if ( v618 )
                {
                  v619 = v618;
                  v830 = v618;
                  v520 = 0x10000000;
                }
                else
                {
                  v619 = (unsigned int *)v830;
                  v520 = -805306345;
                }
                if ( v520 < 0 )
                  goto LABEL_981;
                if ( !v829 || !v619 )
                {
                  v520 = -2147024809;
                  goto LABEL_981;
                }
                v936[0] = v829;
                v937 = dwBytes_4;
                v938 = v816;
                v936[1] = v619;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v636 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v637 = ((__int64 (__fastcall *)(__int64, _QWORD *))v636)(134LL, v936);
                  v635 = v816;
                  v520 = v637 | 0x10000000;
                  if ( v637 >= 0 )
                    v635 = v938;
                  v816 = v635;
                }
                else
                {
                  v634 = GetLastError();
                  v520 = v634;
                  if ( v634 > 0 )
                    v520 = (unsigned __int16)v634 | 0x80070000;
                  if ( v520 >= 0 )
                    v520 = -2147467259;
                  v635 = v816;
                }
                v440 = 0LL;
                if ( v520 == -805306333 )
                {
                  v520 = -2147024774;
                  goto LABEL_981;
                }
                if ( v520 < 0 )
                  goto LABEL_981;
                v792 = 0LL;
                if ( v635 < 4 )
                  goto LABEL_847;
                v639 = *v619;
                v640 = v619 + 1;
                v788 = *v619;
                if ( v619 + 1 < v619 )
                  goto LABEL_902;
                if ( v635 - 4 >= (unsigned int)v639 )
                {
                  v641 = (unsigned int *)((char *)v640 + v639);
                  v800 = v639;
                  v807 = (SIZE_T)v640 + v639;
                  if ( (unsigned int *)((char *)v640 + v639) < v640 || (unsigned int)v639 >= 0xFFFFFFFC )
                    goto LABEL_902;
                  if ( v635 - ((_DWORD)v639 + 4) >= 4 )
                  {
                    v642 = *v641;
                    v643 = v641 + 1;
                    if ( v641 + 1 < v641 )
                      goto LABEL_902;
                    v644 = v639 + 8;
                    if ( (int)v639 + 8 < (unsigned int)(v639 + 4) )
                      goto LABEL_902;
                    if ( v635 - v644 >= (unsigned int)v642 )
                    {
                      v645 = (unsigned int *)((char *)v643 + v642);
                      if ( (unsigned int *)((char *)v643 + v642) >= v643 )
                      {
                        v646 = v644 + v642;
                        if ( v644 + (unsigned int)v642 >= v644 )
                        {
                          if ( v635 - v646 < 4 )
                          {
LABEL_859:
                            v638 = -1073741762;
LABEL_860:
                            v440 = 0LL;
                            goto LABEL_903;
                          }
                          v647 = *v645;
                          *(_QWORD *)&v815[1] = v645 + 1;
                          if ( v645 + 1 >= v645 )
                          {
                            v648 = v646 + 4;
                            if ( v646 + 4 >= v646 )
                            {
                              if ( v635 - v648 < (unsigned int)v647 )
                                goto LABEL_859;
                              if ( v648 + (unsigned int)v647 >= v648 )
                              {
                                if ( v635 != v648 + (_DWORD)v647 || (unsigned int)(v647 + v642 + v639) + 12LL != v635 )
                                  goto LABEL_859;
                                v649 = GetProcessHeap();
                                v650 = HeapAlloc(v649, 8u, 0x30uLL);
                                v440 = 0LL;
                                v651 = (size_t)v650;
                                if ( !v650 )
                                {
                                  v638 = -1073741801;
                                  goto LABEL_891;
                                }
                                v652 = (char *)v830 + 4;
                                if ( v830 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v650 = 0;
                                  v650[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v650 = v788;
                                  v653 = GetProcessHeap();
                                  v654 = HeapAlloc(v653, 8u, v800);
                                  v440 = 0LL;
                                  if ( !v654 )
                                  {
LABEL_871:
                                    v638 = -1073741801;
                                    goto LABEL_883;
                                  }
                                  *(_QWORD *)(v651 + 8) = v654;
                                  memcpy_0(v654, v652, v800);
                                  v440 = 0LL;
                                }
                                v655 = (const void *)(v807 + 4);
                                if ( v807 == -4LL )
                                {
                                  *(_DWORD *)(v651 + 16) = 0;
                                  *(_QWORD *)(v651 + 24) = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)(v651 + 16) = v642;
                                  v656 = GetProcessHeap();
                                  v657 = HeapAlloc(v656, 8u, v642);
                                  v440 = 0LL;
                                  if ( !v657 )
                                    goto LABEL_871;
                                  *(_QWORD *)(v651 + 24) = v657;
                                  memcpy_0(v657, v655, v642);
                                  v440 = 0LL;
                                }
                                v658 = *(const void **)&v815[1];
                                if ( *(_QWORD *)&v815[1] )
                                {
                                  *(_DWORD *)(v651 + 32) = v647;
                                  v659 = GetProcessHeap();
                                  v660 = HeapAlloc(v659, 8u, v647);
                                  v440 = 0LL;
                                  if ( !v660 )
                                    goto LABEL_871;
                                  *(_QWORD *)(v651 + 40) = v660;
                                  memcpy_0(v660, v658, v647);
                                  v440 = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)(v651 + 32) = 0;
                                  *(_QWORD *)(v651 + 40) = 0LL;
                                }
                                v792 = v651;
                                v638 = 0;
                                v651 = 0LL;
LABEL_883:
                                if ( v651 )
                                {
                                  v661 = *(void **)(v651 + 8);
                                  if ( v661 )
                                  {
                                    v662 = GetProcessHeap();
                                    HeapFree(v662, 0, v661);
                                    *(_QWORD *)(v651 + 8) = 0LL;
                                  }
                                  v663 = *(void **)(v651 + 24);
                                  if ( v663 )
                                  {
                                    v664 = GetProcessHeap();
                                    HeapFree(v664, 0, v663);
                                    *(_QWORD *)(v651 + 24) = 0LL;
                                  }
                                  v665 = *(void **)(v651 + 40);
                                  if ( v665 )
                                  {
                                    v666 = GetProcessHeap();
                                    HeapFree(v666, 0, v665);
                                    *(_QWORD *)(v651 + 40) = 0LL;
                                  }
                                  v667 = GetProcessHeap();
                                  HeapFree(v667, 0, (LPVOID)v651);
                                  v440 = 0LL;
                                }
LABEL_891:
                                v508 = (SIZE_T *)v792;
                                v668 = 0LL;
                                if ( v638 < 0 )
                                {
                                  v668 = (_QWORD *)v792;
                                  v508 = 0LL;
                                }
                                v825 = v508;
                                if ( v668 )
                                {
                                  v669 = (void *)v668[1];
                                  if ( v669 )
                                  {
                                    v670 = GetProcessHeap();
                                    HeapFree(v670, 0, v669);
                                    v668[1] = 0LL;
                                  }
                                  v671 = (void *)v668[3];
                                  if ( v671 )
                                  {
                                    v672 = GetProcessHeap();
                                    HeapFree(v672, 0, v671);
                                    v668[3] = 0LL;
                                  }
                                  v673 = (void *)v668[5];
                                  if ( v673 )
                                  {
                                    v674 = GetProcessHeap();
                                    HeapFree(v674, 0, v673);
                                    v668[5] = 0LL;
                                  }
                                  v675 = GetProcessHeap();
                                  HeapFree(v675, 0, v668);
                                  v825 = v508;
                                  goto LABEL_860;
                                }
LABEL_903:
                                v520 = v638 | 0x10000000;
                                if ( v520 < 0 )
                                  goto LABEL_981;
                                v895 = 0LL;
                                v676 = 0LL;
                                v848 = 0LL;
                                if ( !v508 || (v800 = v508[1]) == 0 || !*(_DWORD *)v508 )
                                {
                                  v520 = -805306355;
                                  goto LABEL_981;
                                }
                                v677 = *(unsigned int *)v508;
                                v812 = 0;
                                if ( v677 )
                                {
                                  v678 = (DirectUI *)(v677 - 8);
                                  *(_QWORD *)&v815[1] = v678;
                                  v679 = DirectUI::HAlloc(v678);
                                  v440 = 0LL;
                                  v849 = v679;
                                  v681 = (DirectUI *)v679;
                                  if ( v679 )
                                  {
                                    v682 = (unsigned __int8 *)v800;
                                    v945 = (void *)0x7F1137FAB69605ELL;
                                    LOBYTE(v680) = 0;
                                    v793[0] = 0;
                                    v683 = v679;
                                    v802 = 0;
                                    v806 = 0;
                                    v684 = (unsigned __int8)v678 & 7;
                                    if ( ((unsigned __int8)v678 & 7) != 0 )
                                    {
                                      v797 = -1;
                                      v805 = 0;
                                      v685 = 0;
                                      v686 = 56;
                                      do
                                      {
                                        v687 = *v682++;
                                        if ( v685 >= 4 )
                                        {
                                          v688 = (v687 << v686) | v805;
                                          v805 = v688;
                                        }
                                        else
                                        {
                                          v688 = v805;
                                          LODWORD(v440) = (v687 << (v686 - 32)) | v440;
                                        }
                                        ++v685;
                                        v686 -= 8;
                                      }
                                      while ( v685 < (int)v684 );
                                      v806 = v440;
                                      v689 = 0;
                                      LODWORD(v440) = v440 ^ 0x92F65A5;
                                      v690 = v688 ^ 0x699A899C;
                                      v802 = v440;
                                      v797 = v688 ^ 0x699A899C;
                                      if ( ((unsigned __int8)v678 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v807 = (SIZE_T)(v683 + 1);
                                          if ( v689 >= 4 )
                                          {
                                            v690 = __ROL4__(v690, 8);
                                            v691 = v690;
                                          }
                                          else
                                          {
                                            LODWORD(v440) = __ROL4__(v440, 8);
                                            v691 = v440;
                                          }
                                          *v683 = v691;
                                          ++v689;
                                          v683 = (_BYTE *)v807;
                                        }
                                        while ( v689 < (int)v684 );
                                        LODWORD(v440) = v802;
                                        v690 = v797;
                                      }
                                      if ( v684 <= 4 )
                                      {
                                        v797 = 0;
                                        v692 = 0;
                                        if ( v684 < 4 )
                                        {
                                          LODWORD(v440) = (unsigned int)v440 >> (8 * (4 - v684)) << (8 * (4 - v684));
                                          v802 = v440;
                                        }
                                      }
                                      else
                                      {
                                        v692 = v690 >> (8 * (8 - v684)) << (8 * (8 - v684));
                                        v797 = v692;
                                      }
                                    }
                                    else
                                    {
                                      v692 = 0;
                                      v797 = 0;
                                    }
                                    v807 = (unsigned __int64)v678 >> 3;
                                    if ( (unsigned __int64)v678 >> 3 )
                                    {
                                      v693 = v683 + 7;
                                      LODWORD(v680) = v806;
                                      v694 = v682 + 2;
                                      v695 = v807;
                                      v696 = HIDWORD(v945);
                                      v697 = HIDWORD(v945) ^ 0xAB69605E;
                                      v788 = WORD1(v945);
                                      v786 = 24670;
                                      dwBytes = WORD2(v945);
                                      do
                                      {
                                        v698 = *(v694 - 1) | (*(v694 - 2) << 8);
                                        v699 = v694[2] << 8;
                                        v700 = *v694;
                                        v694 += 8;
                                        v701 = *(v694 - 7) | ((v700 | (v698 << 8)) << 8);
                                        v702 = v701 ^ v440;
                                        v703 = *(v694 - 3) | ((*(v694 - 4) | ((*(v694 - 5) | v699) << 8)) << 8);
                                        v704 = v697 ^ v702 ^ v703 ^ v692;
                                        v705 = (__ROL4__(v704, 10) + dwBytes * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                                        v706 = (WORD1(v945) * __ROR4__(v696 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                                        v707 = (v786 * (v706 - dwBytes) - (v706 >> 13)) ^ v705;
                                        v708 = (HIWORD(v945) * __ROL4__(v707 ^ WORD1(v945), 6) - __ROL4__(v707, 2)) ^ v706;
                                        v709 = (v696 - (v708 ^ 0xAB69605E)) ^ v707;
                                        v710 = (v788 * (v709 ^ dwBytes)) ^ __ROR4__(v709, 6) ^ v708;
                                        v711 = (__ROL4__(v710, 2) + v786 * __ROR4__(v696 + v710, 15)) ^ v709;
                                        v712 = (HIWORD(v945) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                                        v713 = __ROR4__(v712, 10) ^ (dwBytes * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                                        v714 = (v713 >> 10) ^ (WORD1(v945) * (v713 ^ HIWORD(v945))) ^ v712;
                                        v715 = (HIWORD(v945) * (v786 + __ROR4__(~v714, 5))) ^ v713;
                                        v716 = (v715 - HIWORD(v945)) ^ 0xAB69605E ^ v714;
                                        v717 = ((v716 >> 2) + dwBytes * __ROL4__(v716 ^ HIWORD(v945), 2)) ^ v715;
                                        v718 = (__ROL4__(v717, 7) + WORD1(v945) * __ROR4__(v717 - v696, 6)) ^ v716;
                                        v719 = (v786 * (v718 ^ dwBytes) + __ROR4__(v718, 9)) ^ v717;
                                        v720 = (__ROL4__(v719, 7) + HIWORD(v945) * __ROL4__(v719 ^ WORD1(v945), 5)) ^ v718;
                                        v721 = v720 ^ v697 ^ v719;
                                        v722 = (dwBytes * (__ROR4__(v721, 3) - WORD1(v945))) ^ v720;
                                        v723 = (v786 * __ROR4__(v722 - v696, 1) - __ROR4__(v722, 6)) ^ v721;
                                        v724 = (__ROL4__(v723, 14) + HIWORD(v945) * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                                        v725 = (dwBytes * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                                        v726 = (v725 >> 3) ^ (WORD1(v945) * (v725 ^ v786)) ^ v724;
                                        v797 = v805 ^ v726;
                                        v805 = v703;
                                        v727 = (unsigned int)v680 ^ __ROL4__(v726, 2) ^ (v786 * __ROL4__(v726 ^ v696, 4));
                                        v680 = (void *)v701;
                                        v802 = v727 ^ v725;
                                        *(v693 - 4) = v727 ^ v725;
                                        v802 = __ROR4__(v802, 8);
                                        *v693 = v797;
                                        v693 += 8;
                                        v797 = __ROR4__(v797, 8);
                                        *(v693 - 13) = v802;
                                        v802 = __ROR4__(v802, 8);
                                        *(v693 - 9) = v797;
                                        v797 = __ROR4__(v797, 8);
                                        *(v693 - 14) = v802;
                                        v802 = __ROR4__(v802, 8);
                                        *(v693 - 10) = v797;
                                        v797 = __ROR4__(v797, 8);
                                        *(v693 - 15) = v802;
                                        *(v693 - 11) = v797;
                                        LODWORD(v440) = __ROR4__(v802, 8);
                                        v692 = __ROR4__(v797, 8);
                                        v802 = v440;
                                        v797 = v692;
                                        --v695;
                                      }
                                      while ( v695 );
                                      LOBYTE(v680) = v793[0];
                                      v12 = v782;
                                      v508 = (SIZE_T *)v825;
                                      v678 = *(DirectUI **)&v815[1];
                                      v681 = (DirectUI *)v849;
                                    }
                                    v440 = 0LL;
                                    v728 = 0LL;
                                    if ( v678 )
                                    {
                                      do
                                        LOBYTE(v680) = *((_BYTE *)v681 + v728++) ^ (unsigned __int8)v680;
                                      while ( v728 < (unsigned __int64)v678 );
                                    }
                                    if ( (unsigned __int8)v680 == *(_QWORD *)((char *)v678 + v800) )
                                    {
                                      v729 = v812;
                                      v676 = v681;
                                      v848 = v681;
                                      v681 = 0LL;
                                      v895 = v678;
                                    }
                                    else
                                    {
                                      v676 = v848;
                                      v729 = -1073425151;
                                    }
                                    if ( v681 )
                                    {
                                      DirectUI::HFree(v681, v680);
                                      v676 = v848;
                                      v440 = 0LL;
                                    }
                                    if ( v729 >= 0 )
                                    {
                                      v730 = (unsigned int)v895;
                                      v520 = 0x10000000;
                                      pcchLength = (size_t)v676;
                                      v676 = 0LL;
                                      v848 = 0LL;
                                      v846 = (unsigned int)v895;
                                      goto LABEL_942;
                                    }
                                  }
                                  else
                                  {
                                    v676 = v848;
                                  }
                                }
                                v730 = v846;
                                v520 = -805306367;
LABEL_942:
                                if ( v676 )
                                {
                                  v731 = GetProcessHeap();
                                  HeapFree(v731, 0, v676);
                                  v730 = v846;
                                  v440 = 0LL;
                                  v848 = 0LL;
                                }
                                if ( v520 >= 0 )
                                {
                                  v805 = 0;
                                  v792 = pcchLength;
                                  if ( v730 >= 4 )
                                  {
                                    v812 = *(_DWORD *)pcchLength;
                                    v732 = RtlULongLongAdd(pcchLength, 4LL, &v792);
                                    if ( v732 < 0 )
                                      goto LABEL_980;
                                    v732 = RtlUIntAdd(0, 4, (int *)&v805);
                                    if ( v732 < 0 )
                                      goto LABEL_980;
                                    if ( v733 - v805 >= 4 )
                                    {
                                      v734 = *(unsigned int *)v792;
                                      v732 = RtlULongLongAdd(v792, 4LL, &v792);
                                      if ( v732 < 0 )
                                        goto LABEL_980;
                                      v732 = RtlUIntAdd(v805, 4, (int *)&v805);
                                      if ( v732 < 0 )
                                        goto LABEL_980;
                                      if ( v735 - v805 >= (unsigned int)v734 )
                                      {
                                        v732 = RtlUIntAdd(v805, v734, (int *)&v805);
                                        if ( v732 < 0 )
                                          goto LABEL_980;
                                        v738 = (const void *)v792;
                                        if ( (unsigned __int64)v736 + v737 >= v734 + v792
                                          && v737 + v736 - v734 - v792 < 8 )
                                        {
                                          v806 = v440;
                                          v739 = (void *)v440;
                                          v800 = v440;
                                          v732 = v440;
                                          if ( !v792 )
                                          {
LABEL_968:
                                            if ( (_DWORD)v734 )
                                            {
                                              v747 = GetProcessHeap();
                                              v739 = HeapAlloc(v747, 8u, v734);
                                              v440 = 0LL;
                                              v800 = (SIZE_T)v739;
                                              if ( !v739 )
                                              {
                                                v732 = -1073741801;
                                                goto LABEL_977;
                                              }
                                              v732 = 0;
                                            }
                                            if ( v738 )
                                            {
                                              memcpy_0(v739, v738, v734);
                                              v739 = (void *)v800;
                                              v440 = 0LL;
                                            }
                                            v862 = v739;
                                            v861 = __PAIR64__(v734, v806);
LABEL_977:
                                            if ( v732 < 0 || v812 == (_DWORD)v861 )
                                              goto LABEL_980;
                                            goto LABEL_979;
                                          }
                                          v732 = RtlULongLongAdd(v792, (unsigned int)v734, &v807);
                                          if ( v732 < 0 )
                                            goto LABEL_977;
                                          v741 = v807;
                                          if ( (unsigned __int64)v738 < v807 )
                                          {
                                            while ( 1 )
                                            {
                                              v732 = RtlULongLongAdd(v740, 4LL, &v807);
                                              if ( v732 < 0 )
                                                break;
                                              if ( v807 > v743 )
                                                goto LABEL_971;
                                              v744 = RtlUIntAdd(4u, *v742, (int *)&v788);
                                              v732 = v744;
                                              if ( v744 >= 0 )
                                                v746 = v788;
                                              v891 = v746;
                                              if ( v744 < 0 )
                                                break;
                                              v732 = RtlULongLongAdd(v745, v746, (unsigned __int64 *)&v815[1]);
                                              if ( v732 < 0 )
                                                break;
                                              v740 = *(_QWORD *)&v815[1];
                                              if ( *(_QWORD *)&v815[1] > v741 )
                                                goto LABEL_971;
                                              ++v806;
                                              if ( *(_QWORD *)&v815[1] >= v741 )
                                                goto LABEL_966;
                                            }
                                            v440 = 0LL;
                                            goto LABEL_977;
                                          }
LABEL_966:
                                          if ( v740 == v741 )
                                          {
                                            v739 = (void *)v800;
                                            v440 = 0LL;
                                            goto LABEL_968;
                                          }
LABEL_971:
                                          v732 = -1073741811;
                                          v440 = 0LL;
LABEL_980:
                                          v520 = v732 | 0x10000000;
                                          goto LABEL_981;
                                        }
                                      }
                                    }
                                  }
LABEL_979:
                                  v732 = -1073741762;
                                  goto LABEL_980;
                                }
LABEL_981:
                                v748 = v791;
                                if ( v791 )
                                {
                                  v749 = GetProcessHeap();
                                  HeapFree(v749, 0, v748);
                                  v440 = 0LL;
                                }
                                v750 = v864;
                                if ( v864 )
                                {
                                  v751 = (void *)*((_QWORD *)v864 + 1);
                                  if ( v751 )
                                  {
                                    v752 = GetProcessHeap();
                                    HeapFree(v752, 0, v751);
                                    v750[1] = 0LL;
                                  }
                                  v753 = (void *)v750[3];
                                  if ( v753 )
                                  {
                                    v754 = GetProcessHeap();
                                    HeapFree(v754, 0, v753);
                                    v750[3] = 0LL;
                                  }
                                  v755 = (void *)v750[5];
                                  if ( v755 )
                                  {
                                    v756 = GetProcessHeap();
                                    HeapFree(v756, 0, v755);
                                    v750[5] = 0LL;
                                  }
                                  v757 = GetProcessHeap();
                                  HeapFree(v757, 0, v750);
                                  v440 = 0LL;
                                  v864 = 0LL;
                                }
                                v758 = v829;
                                if ( v829 )
                                {
                                  v759 = GetProcessHeap();
                                  HeapFree(v759, 0, v758);
                                  v440 = 0LL;
                                }
                                v760 = v830;
                                if ( v830 )
                                {
                                  v761 = GetProcessHeap();
                                  HeapFree(v761, 0, v760);
                                  v440 = 0LL;
                                }
                                if ( v508 )
                                {
                                  v762 = (void *)v508[1];
                                  if ( v762 )
                                  {
                                    v763 = GetProcessHeap();
                                    HeapFree(v763, 0, v762);
                                    v508[1] = 0LL;
                                  }
                                  v764 = (void *)v508[3];
                                  if ( v764 )
                                  {
                                    v765 = GetProcessHeap();
                                    HeapFree(v765, 0, v764);
                                    v508[3] = 0LL;
                                  }
                                  v766 = (void *)v508[5];
                                  if ( v766 )
                                  {
                                    v767 = GetProcessHeap();
                                    HeapFree(v767, 0, v766);
                                    v508[5] = 0LL;
                                  }
                                  v768 = GetProcessHeap();
                                  HeapFree(v768, 0, v508);
                                  v440 = 0LL;
                                }
                                v769 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v770 = GetProcessHeap();
                                  HeapFree(v770, 0, v769);
                                  v440 = 0LL;
                                }
                                if ( v520 >= 0 )
                                {
                                  if ( (_DWORD)v861 )
                                  {
                                    v771 = (unsigned int *)v862;
                                    if ( v862 )
                                    {
                                      pcchLength = (size_t)v862;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v862, 4LL, &pcchLength) >= 0 )
                                      {
                                        v774 = (int *)pcchLength;
                                        v905 = v773;
                                        if ( !v773 )
                                          v774 = (int *)v440;
                                        v942 = v774;
                                        if ( v773 == 4 )
                                        {
                                          v833 = *v774;
                                          if ( v833 >= 0 && v772 > 1 )
                                          {
                                            v945 = v771;
                                            v775 = 4LL;
                                            while ( (int)RtlULongLongAdd(
                                                           (unsigned __int64)v771,
                                                           v775,
                                                           (unsigned __int64 *)&v945) >= 0
                                                 && (int)RtlULongLongAdd(
                                                           (unsigned __int64)v945,
                                                           *v771,
                                                           (unsigned __int64 *)&v945) >= 0 )
                                            {
                                              if ( v776 != -1 )
                                              {
                                                if ( (int)RtlULongLongAdd(
                                                            (unsigned __int64)v945,
                                                            v775,
                                                            (unsigned __int64 *)&v945) >= 0 )
                                                {
                                                  v778 = v945;
                                                  v903 = v777;
                                                  if ( !v777 )
                                                    v778 = (_QWORD *)v440;
                                                  v943 = v778;
                                                  if ( v777 == 8 )
                                                    v944 = *v778;
                                                }
                                                goto LABEL_644;
                                              }
                                              v771 = (unsigned int *)v945;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_644;
                              }
                            }
                          }
                        }
                      }
                      v440 = 0LL;
LABEL_902:
                      v638 = -1073741675;
                      goto LABEL_903;
                    }
                  }
                }
LABEL_847:
                v638 = -1073741762;
                goto LABEL_903;
              }
            }
          }
LABEL_644:
          v447 = v787;
LABEL_645:
          v454 = v790;
LABEL_646:
          v809 = 0LL;
          v472 = v810;
          if ( v810 )
          {
            v473 = GetProcessHeap();
            HeapFree(v473, 0, v472);
            v440 = 0LL;
            v810 = 0LL;
          }
          v861 = 0LL;
          v474 = v862;
          if ( v862 )
          {
            v475 = GetProcessHeap();
            HeapFree(v475, 0, v474);
            v440 = 0LL;
            v862 = 0LL;
          }
          if ( v447 )
          {
            v476 = GetProcessHeap();
            HeapFree(v476, 0, v447);
            v440 = 0LL;
          }
          if ( v454 )
          {
            v477 = GetProcessHeap();
            HeapFree(v477, 0, v454);
            v440 = 0LL;
          }
          goto LABEL_654;
        }
        v499 = (int *)v810;
        v800 = (SIZE_T)v810;
        if ( !v471 )
        {
LABEL_688:
          v503 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (unsigned __int64 *)&v808);
          v440 = 0LL;
          if ( v503 < 0 || v504 + 3 > (_DWORD *)((char *)v810 + HIDWORD(v809)) )
            goto LABEL_644;
          v505 = v808;
          *v504 = 8;
          v498 = 4;
          *v505 = v924;
          goto LABEL_691;
        }
        while ( (int)RtlUIntAdd(4u, *v499, (int *)&v788) >= 0 )
        {
          v887 = v788;
          if ( (int)RtlULongLongAdd(v500, v788, &v800) < 0 )
          {
            v447 = v787;
            v440 = 0LL;
            goto LABEL_645;
          }
          v499 = (int *)v800;
          if ( v502 + 1 >= v501 )
            goto LABEL_688;
        }
LABEL_662:
        v440 = 0LL;
        goto LABEL_644;
      }
      v489 = (int *)v810;
      v800 = (SIZE_T)v810;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4u, *v489, (int *)&v788) >= 0 )
        {
          v886 = v788;
          if ( (int)RtlULongLongAdd(v490, v788, &v800) < 0 )
            break;
          v489 = (int *)v800;
          if ( v492 + 1 >= v491 )
            goto LABEL_674;
        }
        goto LABEL_662;
      }
LABEL_674:
      v493 = RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v808);
      v440 = 0LL;
      v495 = v493;
      if ( v493 < 0 || (char *)v494 + v455 + 4 > (char *)v810 + HIDWORD(v809) )
        goto LABEL_644;
      v496 = *(const void **)&v815[1];
      v497 = v808;
      *v494 = v455;
      memcpy_0(v497, v496, v455);
      v471 = v809 + 1;
      LODWORD(v809) = v809 + 1;
      v440 = 0LL;
    }
    else
    {
      v495 = -1073741811;
    }
    if ( v495 < 0 )
      goto LABEL_644;
    v488 = 4;
    goto LABEL_680;
  }
  v3 = v897;
LABEL_1028:
  v478 = v833;
LABEL_1029:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v830);
  if ( v12 >= 0 )
  {
    if ( v478 == 4 )
    {
      v866 = *v882;
      goto LABEL_1042;
    }
    goto LABEL_1039;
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
      goto LABEL_1032;
    }
    if ( v12 != -2147024774 )
      goto LABEL_1032;
LABEL_1039:
    v828 = -1073418210;
    goto LABEL_1042;
  }
  v12 = -1073418222;
LABEL_1032:
  v828 = v12;
LABEL_1042:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v882);
  v4 = v814;
  if ( v828 >= 0 && !v866 )
    v4 = v814 & 0xFFFFFFFB;
LABEL_1046:
  *(_DWORD *)v3 = v4;
  return 0LL;
}
