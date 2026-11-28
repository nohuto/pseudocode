/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180086EF4
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180086E70 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180086F98 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180087074 (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18052D3E8 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

char __fastcall IsHomeGroupAvailable()
{
  int v0; // edi
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r12
  void *v5; // r15
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  size_t v8; // r10
  void *v9; // r13
  size_t v10; // r15
  HANDLE v11; // rax
  void *v12; // rax
  SIZE_T v13; // rsi
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r10d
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
  void *v68; // rdx
  void *v69; // rcx
  int v70; // eax
  size_t v71; // rdx
  void *v72; // rsi
  HANDLE v73; // rax
  void *v74; // rsi
  HANDLE v75; // rax
  HANDLE v76; // rax
  HANDLE v77; // rax
  void *v78; // r12
  unsigned int *v79; // rsi
  HANDLE v80; // rax
  void *v81; // rax
  void *v82; // r13
  size_t v83; // r15
  HANDLE v84; // rax
  unsigned int *v85; // rax
  unsigned int v86; // r12d
  unsigned int v87; // r11d
  int v88; // eax
  unsigned int v89; // r11d
  int v90; // r9d
  int v91; // eax
  unsigned int v92; // r11d
  int v93; // r9d
  int v94; // eax
  int v95; // r9d
  unsigned int v96; // esi
  HANDLE v97; // rax
  void *v98; // rax
  unsigned int *v99; // r9
  unsigned int v100; // r11d
  _DWORD *v101; // rcx
  int v102; // r9d
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  int v110; // eax
  int v111; // edx
  int v112; // r10d
  int v113; // esi
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  _DWORD *v137; // r9
  _DWORD *v138; // rcx
  int v139; // eax
  unsigned int v140; // ecx
  unsigned int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // r9d
  int v145; // eax
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  unsigned int v154; // eax
  size_t v155; // rsi
  unsigned int v156; // r12d
  unsigned int *v157; // r13
  unsigned __int64 v158; // rdx
  int v159; // r14d
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rsi
  unsigned int v165; // r9d
  void *v166; // rcx
  HANDLE v167; // rax
  _QWORD *v168; // r15
  int v169; // r14d
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  char *v172; // r12
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r10
  int v176; // r11d
  unsigned __int8 *v177; // r8
  unsigned int v178; // esi
  unsigned int v179; // eax
  int v180; // r11d
  char v181; // r9
  void *v182; // rcx
  int v183; // r8d
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r9
  _BYTE *v188; // rdx
  size_t v189; // rdi
  unsigned __int8 *v190; // rcx
  int v191; // r13d
  int v192; // r15d
  int v193; // r14d
  int v194; // r12d
  int v195; // r10d
  int v196; // r9d
  int v197; // r11d
  unsigned int v198; // r8d
  int v199; // r11d
  int v200; // r8d
  int v201; // r11d
  unsigned int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  unsigned int v206; // r8d
  int v207; // r11d
  int v208; // r8d
  unsigned int v209; // r11d
  unsigned int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  unsigned int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  int v217; // r11d
  unsigned int v218; // r8d
  unsigned int v219; // r11d
  int v220; // eax
  unsigned int v221; // eax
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
  void *v232; // r12
  HANDLE v233; // rax
  void *v234; // r12
  HANDLE v235; // rax
  void *v236; // r12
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
  unsigned int *v267; // rcx
  unsigned int v268; // r15d
  int v269; // r10d
  int v270; // r10d
  void *v271; // rax
  unsigned int v272; // esi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rsi
  unsigned int *v276; // rcx
  unsigned int v277; // r15d
  int v278; // r9d
  int v279; // r10d
  int v280; // r10d
  void *v281; // rax
  int v282; // r11d
  unsigned int v283; // eax
  FARPROC ProcAddress; // rax
  int v285; // eax
  unsigned __int64 v286; // rdx
  signed int LastError; // eax
  signed int v288; // r14d
  SIZE_T v289; // r13
  unsigned __int64 v290; // r10
  unsigned __int64 v291; // r15
  unsigned __int64 v292; // r8
  unsigned int v293; // ecx
  __int64 v294; // r11
  unsigned __int64 v295; // r12
  unsigned int v296; // eax
  unsigned int v297; // r9d
  unsigned int v298; // eax
  unsigned int v299; // r8d
  unsigned int v300; // r9d
  SIZE_T v301; // rcx
  unsigned int v302; // eax
  unsigned int v303; // ecx
  unsigned int v304; // eax
  int v305; // r8d
  HANDLE v306; // rax
  _QWORD *v307; // rax
  _QWORD *v308; // rsi
  DirectUI *v309; // rsi
  unsigned __int8 *v310; // r12
  __int64 v311; // r14
  unsigned __int64 v312; // r14
  DirectUI *v313; // rax
  void *v314; // rdx
  DirectUI *v315; // r15
  unsigned __int8 *v316; // rax
  DirectUI *v317; // r9
  int v318; // esi
  int v319; // r11d
  unsigned int v320; // r8d
  unsigned int v321; // r12d
  char v322; // r10
  SIZE_T v323; // rcx
  int v324; // eax
  HANDLE v325; // rax
  void *v326; // rax
  unsigned int v327; // eax
  unsigned int v328; // r14d
  HANDLE v329; // rax
  void *v330; // rax
  const void *v331; // r14
  unsigned int v332; // eax
  unsigned int v333; // r15d
  HANDLE v334; // rax
  void *v335; // rax
  void *v336; // r15
  HANDLE v337; // rax
  void *v338; // r15
  HANDLE v339; // rax
  void *v340; // r15
  HANDLE v341; // rax
  HANDLE v342; // rax
  _QWORD *v343; // rsi
  void *v344; // r15
  HANDLE v345; // rax
  void *v346; // r15
  HANDLE v347; // rax
  void *v348; // r15
  HANDLE v349; // rax
  HANDLE v350; // rax
  unsigned int v351; // esi
  int v352; // ecx
  char v353; // r10
  unsigned __int64 v354; // r12
  int v355; // ebx
  int v356; // r13d
  unsigned int v357; // r14d
  int v358; // r15d
  unsigned int v359; // r8d
  unsigned __int8 *v360; // rcx
  unsigned int v361; // r10d
  int v362; // r11d
  int v363; // r9d
  int v364; // eax
  int v365; // r9d
  int v366; // esi
  int v367; // r11d
  unsigned int v368; // esi
  unsigned int v369; // r11d
  int v370; // esi
  unsigned int v371; // r11d
  int v372; // esi
  unsigned int v373; // r11d
  int v374; // esi
  unsigned int v375; // r11d
  int v376; // esi
  unsigned int v377; // r11d
  unsigned int v378; // r8d
  unsigned int v379; // r11d
  int v380; // r8d
  unsigned int v381; // r11d
  int v382; // r8d
  int v383; // r11d
  unsigned int v384; // r8d
  unsigned int v385; // r11d
  int v386; // r8d
  unsigned int v387; // r11d
  unsigned int v388; // r8d
  int v389; // ecx
  int v390; // eax
  unsigned int v391; // ecx
  int v392; // r11d
  _BYTE *v393; // rcx
  unsigned __int64 i; // rax
  int v395; // r14d
  unsigned int v396; // r9d
  _DWORD *v397; // r15
  HANDLE v398; // rax
  int v399; // r11d
  int v400; // r14d
  int v401; // r9d
  unsigned int v402; // r11d
  SIZE_T v403; // r12
  int v404; // r11d
  int v405; // r9d
  unsigned int v406; // r9d
  void *v407; // r10
  void *v408; // rsi
  void *v409; // r13
  unsigned __int64 v410; // r9
  SIZE_T v411; // r11
  int *v412; // r9
  SIZE_T v413; // r11
  int v414; // eax
  unsigned __int64 v415; // r9
  unsigned int v416; // r10d
  HANDLE v417; // rax
  void *v418; // r15
  HANDLE v419; // rax
  _QWORD *v420; // r15
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  int v441; // r9d
  int *v442; // rax
  LPVOID v443; // rcx
  unsigned int v444; // r10d
  int v445; // eax
  int v446; // r9d
  int v447; // r9d
  _QWORD *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // eax
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  LPVOID v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r10d
  void *v459; // r11
  unsigned int *v460; // rcx
  unsigned int v461; // esi
  int v462; // r9d
  int v463; // r9d
  unsigned int *v464; // rax
  unsigned int v465; // esi
  unsigned int *v466; // rcx
  unsigned int v467; // r15d
  unsigned int v468; // r10d
  const void *v469; // r11
  int v470; // r9d
  int v471; // r9d
  _DWORD *v472; // rax
  int v473; // ecx
  int *v474; // r10
  unsigned __int64 v475; // r10
  int v476; // eax
  unsigned int v477; // r9d
  int v478; // r11d
  int v479; // esi
  _DWORD *v480; // r10
  void *v481; // rcx
  void *v482; // rbx
  HANDLE v483; // rax
  void *v484; // rbx
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  int v488; // ebx
  unsigned int v489; // r11d
  int *v490; // r10
  unsigned __int64 v491; // r10
  int v492; // eax
  unsigned int v493; // r9d
  int v494; // r11d
  int v495; // esi
  unsigned int *v496; // r10
  const void *v497; // rdx
  void *v498; // rcx
  unsigned int v499; // r11d
  int *v500; // r10
  unsigned __int64 v501; // r10
  int v502; // eax
  unsigned int v503; // r9d
  int v504; // r11d
  _DWORD *v505; // r10
  _QWORD *v506; // rax
  unsigned int v507; // ecx
  unsigned int v508; // r9d
  unsigned int v509; // r13d
  _QWORD *v510; // r12
  unsigned __int64 v511; // rdx
  int v512; // esi
  void *v513; // r9
  unsigned int v514; // eax
  unsigned int v515; // esi
  HANDLE v516; // rax
  char *v517; // rax
  char *v518; // r15
  unsigned int v519; // r11d
  size_t v520; // rcx
  HANDLE v521; // rax
  int v522; // esi
  _QWORD *v523; // r15
  int v524; // esi
  DirectUI *v525; // rsi
  _BYTE *v526; // rax
  char *v527; // r13
  unsigned __int8 *v528; // r8
  unsigned __int8 v529; // dl
  unsigned __int64 v530; // rcx
  _BYTE *v531; // r9
  int v532; // r11d
  unsigned int v533; // eax
  int v534; // r11d
  char v535; // r10
  unsigned int v536; // edi
  size_t v537; // rcx
  int v538; // r8d
  int v539; // ecx
  unsigned int v540; // r11d
  int v541; // ecx
  char v542; // bl
  int v543; // ecx
  _BYTE *v544; // rdx
  SIZE_T v545; // rdi
  int v546; // r12d
  int v547; // r15d
  int v548; // r14d
  int v549; // esi
  unsigned __int8 *v550; // r8
  unsigned int v551; // r13d
  int v552; // r9d
  int v553; // r8d
  size_t v554; // rax
  int v555; // r8d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  unsigned int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  unsigned int v565; // r10d
  unsigned int v566; // r11d
  int v567; // r10d
  unsigned int v568; // r11d
  unsigned int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  unsigned int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  unsigned int v577; // r10d
  unsigned int v578; // r11d
  unsigned int v579; // esi
  HANDLE v580; // rax
  _DWORD *v581; // rax
  _DWORD *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rax
  HANDLE v585; // rax
  _OWORD *v586; // rax
  HANDLE v587; // rax
  _QWORD *v588; // rax
  void *v589; // r13
  HANDLE v590; // rax
  void *v591; // r13
  HANDLE v592; // rax
  void *v593; // r13
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  HANDLE v604; // rax
  const void **v605; // r15
  int v606; // esi
  unsigned int v607; // eax
  unsigned int v608; // ebx
  HANDLE v609; // rax
  _DWORD *v610; // rax
  void *v611; // rbx
  int v612; // eax
  SIZE_T v613; // rcx
  int v614; // eax
  SIZE_T v615; // rcx
  int v616; // eax
  HANDLE v617; // rax
  int v618; // eax
  int v619; // ecx
  unsigned int v620; // eax
  int v621; // eax
  unsigned int v622; // r9d
  unsigned int *v623; // rcx
  int v624; // ebx
  unsigned int v625; // r15d
  int v626; // ebx
  unsigned __int64 v627; // rax
  unsigned int *v628; // rcx
  int v629; // ebx
  unsigned int v630; // r15d
  int v631; // r9d
  int v632; // ebx
  unsigned __int64 v633; // rax
  int v634; // ecx
  int v635; // r10d
  int v636; // eax
  int v637; // r11d
  unsigned int v638; // eax
  unsigned int v639; // ebx
  HANDLE v640; // rax
  _DWORD *v641; // rax
  _DWORD *v642; // rbx
  FARPROC v643; // rax
  int v644; // eax
  unsigned __int64 v645; // rdx
  signed int v646; // eax
  __int64 v647; // r11
  unsigned __int64 v648; // r15
  signed int v649; // esi
  unsigned __int64 v650; // r8
  unsigned int v651; // ecx
  __int64 v652; // rbx
  unsigned __int64 v653; // r13
  unsigned int v654; // eax
  unsigned int v655; // r9d
  unsigned __int64 v656; // r10
  unsigned int v657; // eax
  unsigned int v658; // r8d
  unsigned int v659; // r9d
  SIZE_T v660; // rcx
  unsigned int v661; // eax
  unsigned int v662; // ecx
  unsigned int v663; // eax
  int v664; // r8d
  HANDLE v665; // rax
  _DWORD *v666; // rax
  _QWORD *v667; // rbx
  unsigned int v668; // eax
  unsigned int v669; // esi
  HANDLE v670; // rax
  void *v671; // rax
  unsigned int v672; // eax
  unsigned int v673; // esi
  HANDLE v674; // rax
  void *v675; // rax
  const void *v676; // r15
  unsigned int v677; // eax
  unsigned int v678; // esi
  HANDLE v679; // rax
  void *v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  void *v683; // r15
  HANDLE v684; // rax
  void *v685; // r15
  HANDLE v686; // rax
  HANDLE v687; // rax
  _QWORD *v688; // rbx
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  void *v693; // r15
  HANDLE v694; // rax
  HANDLE v695; // rax
  DirectUI *v696; // rbx
  SIZE_T v697; // r13
  __int64 v698; // rsi
  unsigned __int64 v699; // rsi
  DirectUI *v700; // rax
  void *v701; // rdx
  DirectUI *v702; // r15
  unsigned __int8 *v703; // rax
  DirectUI *v704; // r9
  int v705; // r8d
  int v706; // r13d
  int v707; // ebx
  char v708; // di
  unsigned __int8 *v709; // r11
  int v710; // eax
  unsigned int v711; // ebx
  unsigned int v712; // r11d
  int v713; // ecx
  char v714; // r10
  int v715; // ebx
  int v716; // r13d
  _BYTE *v717; // r12
  unsigned __int8 *v718; // r14
  SIZE_T v719; // rsi
  int v720; // r15d
  int v721; // r10d
  int v722; // r9d
  int v723; // eax
  unsigned int v724; // r10d
  int v725; // r11d
  int v726; // r9d
  unsigned int v727; // r8d
  int v728; // r11d
  unsigned int v729; // r8d
  int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  unsigned int v736; // r11d
  int v737; // r8d
  unsigned int v738; // r11d
  unsigned int v739; // r8d
  int v740; // r11d
  int v741; // r8d
  int v742; // r11d
  int v743; // r8d
  int v744; // r11d
  int v745; // r8d
  unsigned int v746; // r11d
  int v747; // r8d
  unsigned int v748; // r11d
  unsigned int v749; // r8d
  unsigned int v750; // ecx
  unsigned __int64 k; // rax
  int v752; // edi
  unsigned int v753; // r9d
  _DWORD *v754; // r13
  HANDLE v755; // rax
  int v756; // esi
  int v757; // r9d
  SIZE_T v758; // r15
  int v759; // r11d
  int v760; // r9d
  unsigned int v761; // r9d
  void *v762; // r10
  void *v763; // rbx
  void *v764; // r13
  unsigned __int64 v765; // r9
  SIZE_T v766; // r11
  int *v767; // r9
  SIZE_T v768; // r11
  int v769; // eax
  unsigned __int64 v770; // r9
  unsigned int v771; // r10d
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  _QWORD *v775; // r15
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  unsigned int *v796; // rbx
  unsigned int v797; // r9d
  int v798; // r10d
  __int64 v799; // r11
  int *v800; // rax
  int v801; // r9d
  int v802; // r9d
  _QWORD *v803; // rax
  int v804; // eax
  int v805; // [rsp+38h] [rbp-D0h]
  int v806; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *j; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v810; // [rsp+50h] [rbp-B8h]
  SIZE_T v811; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v812; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v813; // [rsp+68h] [rbp-A0h]
  void *v814; // [rsp+70h] [rbp-98h] BYREF
  size_t v815; // [rsp+78h] [rbp-90h] BYREF
  size_t v816; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  int v818; // [rsp+90h] [rbp-78h]
  int v819; // [rsp+94h] [rbp-74h]
  int v820; // [rsp+98h] [rbp-70h]
  int v821; // [rsp+9Ch] [rbp-6Ch]
  int v822; // [rsp+A0h] [rbp-68h]
  int v823; // [rsp+A4h] [rbp-64h]
  int v824; // [rsp+A8h] [rbp-60h]
  unsigned int v825; // [rsp+ACh] [rbp-5Ch]
  unsigned int v826; // [rsp+B0h] [rbp-58h]
  unsigned int v827; // [rsp+B4h] [rbp-54h]
  SIZE_T v828; // [rsp+B8h] [rbp-50h] BYREF
  void *v829; // [rsp+C0h] [rbp-48h] BYREF
  int v830; // [rsp+C8h] [rbp-40h]
  size_t v831; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v832; // [rsp+D8h] [rbp-30h]
  SIZE_T v833; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v834; // [rsp+E8h] [rbp-20h]
  int v835; // [rsp+ECh] [rbp-1Ch]
  void *v836; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v837; // [rsp+F8h] [rbp-10h]
  int v838; // [rsp+FCh] [rbp-Ch]
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v840; // [rsp+108h] [rbp+0h] BYREF
  void *v841; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v842; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v843; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v844; // [rsp+120h] [rbp+18h]
  unsigned __int64 v845; // [rsp+128h] [rbp+20h]
  LPVOID v846; // [rsp+130h] [rbp+28h]
  SIZE_T v847; // [rsp+138h] [rbp+30h]
  int v848; // [rsp+140h] [rbp+38h]
  int v849; // [rsp+144h] [rbp+3Ch]
  int v850; // [rsp+148h] [rbp+40h]
  unsigned int v851; // [rsp+150h] [rbp+48h]
  LPVOID v852; // [rsp+158h] [rbp+50h]
  unsigned int v853; // [rsp+160h] [rbp+58h]
  int v854; // [rsp+164h] [rbp+5Ch]
  int v855; // [rsp+168h] [rbp+60h]
  unsigned int v856; // [rsp+16Ch] [rbp+64h]
  unsigned int v857; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v858; // [rsp+174h] [rbp+6Ch]
  int v859; // [rsp+178h] [rbp+70h]
  unsigned int v860; // [rsp+17Ch] [rbp+74h]
  unsigned int v861; // [rsp+180h] [rbp+78h]
  char *v862; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v863; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v864; // [rsp+194h] [rbp+8Ch]
  int v865; // [rsp+198h] [rbp+90h]
  int v866; // [rsp+19Ch] [rbp+94h]
  int v867; // [rsp+1A0h] [rbp+98h]
  DirectUI *v868; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v869; // [rsp+1B0h] [rbp+A8h]
  LPVOID v870; // [rsp+1B8h] [rbp+B0h]
  int v871; // [rsp+1C0h] [rbp+B8h]
  unsigned int v872; // [rsp+1C4h] [rbp+BCh]
  unsigned int v873; // [rsp+1C8h] [rbp+C0h]
  unsigned int v874; // [rsp+1CCh] [rbp+C4h] BYREF
  int v875; // [rsp+1D0h] [rbp+C8h]
  unsigned int v876; // [rsp+1D4h] [rbp+CCh] BYREF
  char *v877; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v878; // [rsp+1E0h] [rbp+D8h]
  unsigned int v879; // [rsp+1E4h] [rbp+DCh]
  unsigned int v880; // [rsp+1E8h] [rbp+E0h]
  int v881; // [rsp+1ECh] [rbp+E4h]
  unsigned __int64 v882; // [rsp+1F0h] [rbp+E8h]
  LPVOID v883; // [rsp+1F8h] [rbp+F0h]
  LPVOID v884; // [rsp+200h] [rbp+F8h]
  LPVOID v885; // [rsp+208h] [rbp+100h]
  unsigned int v886; // [rsp+210h] [rbp+108h]
  int v887; // [rsp+214h] [rbp+10Ch]
  unsigned int v888; // [rsp+218h] [rbp+110h] BYREF
  int v889; // [rsp+220h] [rbp+118h]
  int v890; // [rsp+228h] [rbp+120h]
  int v891; // [rsp+230h] [rbp+128h]
  int v892; // [rsp+234h] [rbp+12Ch]
  unsigned int v893; // [rsp+238h] [rbp+130h]
  int v894; // [rsp+23Ch] [rbp+134h]
  int v895; // [rsp+240h] [rbp+138h]
  int v896; // [rsp+244h] [rbp+13Ch]
  int v897; // [rsp+248h] [rbp+140h]
  LPVOID v898; // [rsp+250h] [rbp+148h]
  LPVOID v899; // [rsp+258h] [rbp+150h]
  unsigned int v900; // [rsp+260h] [rbp+158h]
  int v901; // [rsp+264h] [rbp+15Ch]
  int *v902; // [rsp+268h] [rbp+160h] BYREF
  int v903; // [rsp+270h] [rbp+168h]
  int v904; // [rsp+274h] [rbp+16Ch]
  int v905; // [rsp+278h] [rbp+170h]
  DirectUI *v906; // [rsp+280h] [rbp+178h]
  unsigned int v907; // [rsp+288h] [rbp+180h]
  unsigned int v908; // [rsp+28Ch] [rbp+184h]
  unsigned int v909; // [rsp+290h] [rbp+188h]
  unsigned int v910; // [rsp+294h] [rbp+18Ch]
  int v911; // [rsp+298h] [rbp+190h]
  int v912; // [rsp+29Ch] [rbp+194h]
  size_t v913; // [rsp+2A0h] [rbp+198h]
  size_t v914; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v915; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v916; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  void *v918; // [rsp+2C8h] [rbp+1C0h]
  size_t v919; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v920; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v921; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v922; // [rsp+2E8h] [rbp+1E0h]
  int v923; // [rsp+2F0h] [rbp+1E8h]
  int v924; // [rsp+2F4h] [rbp+1ECh]
  __int64 *v925; // [rsp+2F8h] [rbp+1F0h]
  __int64 v926; // [rsp+300h] [rbp+1F8h]
  _OWORD *v927; // [rsp+308h] [rbp+200h]
  __int64 v928; // [rsp+310h] [rbp+208h]
  size_t v929; // [rsp+318h] [rbp+210h]
  size_t v930; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  int *v932; // [rsp+330h] [rbp+228h]
  _QWORD *v933; // [rsp+338h] [rbp+230h]
  _DWORD *v934; // [rsp+340h] [rbp+238h]
  void *v935; // [rsp+348h] [rbp+240h]
  unsigned int *v936; // [rsp+350h] [rbp+248h]
  _DWORD *v937; // [rsp+358h] [rbp+250h]
  __int64 v938; // [rsp+360h] [rbp+258h]
  void *v939; // [rsp+368h] [rbp+260h]
  void *v940; // [rsp+370h] [rbp+268h]
  unsigned __int64 v941; // [rsp+378h] [rbp+270h]
  unsigned __int64 v942; // [rsp+380h] [rbp+278h]
  SIZE_T v943; // [rsp+388h] [rbp+280h]
  unsigned int v944; // [rsp+390h] [rbp+288h]
  SIZE_T v945; // [rsp+398h] [rbp+290h]
  __int64 *v946; // [rsp+3A0h] [rbp+298h]
  __int64 v947; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v948; // [rsp+3B0h] [rbp+2A8h]
  __int64 v949; // [rsp+3B8h] [rbp+2B0h]
  size_t v950; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v951; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v953; // [rsp+3D8h] [rbp+2D0h] BYREF
  void *Src; // [rsp+3E0h] [rbp+2D8h]
  void *v955; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v956; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v957[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v958; // [rsp+408h] [rbp+300h]
  unsigned int v959; // [rsp+40Ch] [rbp+304h]
  int v960; // [rsp+410h] [rbp+308h]
  _QWORD v961[2]; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v962; // [rsp+428h] [rbp+320h]
  unsigned int v963; // [rsp+42Ch] [rbp+324h]
  int v964; // [rsp+430h] [rbp+328h]
  int *v965; // [rsp+438h] [rbp+330h]
  _QWORD *v966; // [rsp+440h] [rbp+338h]
  __int64 v967; // [rsp+448h] [rbp+340h]
  unsigned __int64 v968; // [rsp+450h] [rbp+348h] BYREF

  LOBYTE(v0) = ForceHomeGroupAvailable();
  v871 = v0;
  if ( (_BYTE)v0 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v888, 0LL, 0LL, &v953) < 0 )
    return v0;
  v902 = 0LL;
  v848 = 0;
  v881 = 0;
  v829 = 0LL;
  v859 = 0;
  v880 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v829, v2);
  v918 = v829;
  if ( !v829 )
  {
    v3 = -2147024882;
LABEL_1057:
    v488 = v867;
    goto LABEL_1058;
  }
  v875 = 0;
  v816 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v845 = 0LL;
  v5 = 0LL;
  v846 = 0LL;
  Src = &unk_180678880;
  v849 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v835 = -1;
  v8 = 0LL;
  v9 = v7;
  v3 = -1073741801;
  if ( !v7 )
  {
    v805 = -1073741801;
    goto LABEL_100;
  }
  memcpy_0(v7, Src, Size);
  v10 = (unsigned int)Size;
  v4 = v9;
  v811 = (SIZE_T)v9;
  v919 = 8LL;
  v955 = &unk_1806787D0;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v8 = 0LL;
  v836 = v12;
  v13 = (SIZE_T)v12;
  if ( !v12 )
  {
    v805 = -1073741801;
    v5 = 0LL;
    goto LABEL_100;
  }
  memcpy_0(v12, v955, v919);
  v14 = v919;
  v812 = v13;
  v922 = __rdtsc();
  dwBytes = 0;
  v15 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v16 = v838;
  v3 = v15;
  v805 = v15;
  if ( v15 >= 0 )
    v16 = dwBytes_4;
  v838 = v16;
  if ( v15 < 0 )
    goto LABEL_28;
  v17 = RtlUIntAdd(0, v16, &dwBytes);
  v3 = v17 | 0x10000000;
  v805 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_28;
  v18 = RtlUIntAdd(4u, v10, &dwBytes_4);
  v805 = v18;
  v3 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes_4;
  v838 = v19;
  if ( v18 < 0 )
    goto LABEL_28;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v3 = v21 | v20;
  v805 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_28;
  v22 = RtlUIntAdd(4u, v14, &dwBytes_4);
  v805 = v22;
  v3 = v22;
  if ( v22 >= 0 )
    v23 = dwBytes_4;
  v838 = v23;
  if ( v22 < 0 )
    goto LABEL_28;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v3 = v25 | v24;
  v805 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_28;
  v26 = RtlUIntAdd(4u, 8, &dwBytes_4);
  v805 = v26;
  v3 = v26;
  if ( v26 >= 0 )
    v27 = dwBytes_4;
  v838 = v27;
  if ( v26 < 0 || (v28 = RtlUIntAdd(dwBytes, v27, &dwBytes), v3 = v30 | v28, v805 = v30 | v28, (v30 | v28) < 0) )
  {
LABEL_28:
    v4 = v9;
    v8 = 0LL;
    goto LABEL_99;
  }
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v29, &pcchLength) < 0 )
  {
    v3 = -1073741762;
    v805 = -1073741762;
    goto LABEL_28;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
  v805 = v31;
  v3 = v31;
  if ( v31 >= 0 )
    v32 = dwBytes_4;
  v838 = v32;
  if ( v31 < 0 )
    goto LABEL_28;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v3 = v33 | 0x10000000;
  v805 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_28;
  v34 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v805 = v34;
  v3 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v838 = v35;
  if ( v34 < 0 )
    goto LABEL_28;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v3 = v37 | v36;
  v805 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_28;
  v38 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v805 = v38;
  v3 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v838 = v39;
  if ( v38 < 0 )
    goto LABEL_28;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v3 = v41 | v40;
  v805 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_28;
  HIDWORD(v816) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v8 = 0LL;
  if ( !v44 )
  {
    v3 = -1073741801;
LABEL_44:
    v805 = v3;
LABEL_45:
    v4 = v9;
    goto LABEL_99;
  }
  lpMem = v44;
  LODWORD(v816) = 0;
  v889 = 0;
  v3 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (unsigned __int64 *)&v841);
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_45;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v816)) )
    goto LABEL_43;
  v47 = v841;
  *v45 = v46;
  *v47 = v889;
  v48 = v816 + 1;
  LODWORD(v816) = v816 + 1;
  if ( !(_DWORD)v10 )
  {
    v3 = -1073741811;
    v49 = v46;
    v805 = -1073741811;
    goto LABEL_67;
  }
  if ( lpMem != (LPVOID)v8 )
  {
    v52 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( v48 )
    {
      while ( 1 )
      {
        v53 = RtlUIntAdd(4u, *v52, &dwBytes_4);
        v805 = v53;
        v3 = v53;
        if ( v53 >= 0 )
          v56 = dwBytes_4;
        v866 = v56;
        if ( v53 < 0 )
          break;
        v805 = RtlULongLongAdd(v55, v56, &v815);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_65;
        v52 = (int *)v815;
        if ( v57 + 1 >= (unsigned int)v816 )
          goto LABEL_62;
      }
      v8 = 0LL;
      v49 = v54;
      goto LABEL_67;
    }
LABEL_62:
    v805 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v841);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_66;
    if ( (char *)v58 + v10 + 4 <= (char *)lpMem + HIDWORD(v816) )
    {
      v59 = v841;
      *v58 = v10;
      memcpy_0(v59, v9, v10);
      LODWORD(v816) = v816 + 1;
LABEL_65:
      v8 = 0LL;
LABEL_66:
      v49 = 4LL;
      goto LABEL_67;
    }
LABEL_43:
    v3 = -1073741789;
    goto LABEL_44;
  }
  v49 = (unsigned int)v46;
  v50 = RtlUIntAdd(v46, v10, &dwBytes_4);
  v51 = v866;
  v3 = v50;
  v805 = v50;
  if ( v50 >= 0 )
    v51 = dwBytes_4;
  v866 = v51;
  if ( v50 >= 0 )
  {
    v805 = RtlUIntAdd(HIDWORD(v816), v51, (unsigned int *)&v816 + 1);
    v3 = v805;
    if ( v805 >= 0 )
    {
      LODWORD(v816) = v816 + 1;
      goto LABEL_68;
    }
  }
LABEL_67:
  if ( v3 < 0 )
    goto LABEL_98;
LABEL_68:
  if ( v14 )
  {
    if ( lpMem == (LPVOID)v8 )
    {
      v60 = RtlUIntAdd(v49, v14, &dwBytes_4);
      v61 = v850;
      v3 = v60;
      v805 = v60;
      if ( v60 >= 0 )
        v61 = dwBytes_4;
      v850 = v61;
      if ( v60 >= 0 )
      {
        v805 = RtlUIntAdd(HIDWORD(v816), v61, (unsigned int *)&v816 + 1);
        v3 = v805;
        if ( v805 >= 0 )
        {
          LODWORD(v816) = v816 + 1;
          goto LABEL_88;
        }
      }
    }
    else
    {
      v62 = (int *)lpMem;
      v815 = (size_t)lpMem;
      if ( (unsigned int)v816 <= (unsigned int)v8 )
      {
LABEL_83:
        v805 = RtlULongLongAdd((unsigned __int64)v62, v49, (unsigned __int64 *)&v841);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_87;
        if ( (char *)v67 + v14 + 4 > (char *)lpMem + HIDWORD(v816) )
          goto LABEL_94;
        v68 = v836;
        v69 = v841;
        *v67 = v14;
        memcpy_0(v69, v68, v14);
        LODWORD(v816) = v816 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, &dwBytes_4);
          v805 = v63;
          v3 = v63;
          if ( v63 >= 0 )
            v65 = dwBytes_4;
          v850 = v65;
          if ( v63 < 0 )
            break;
          v805 = RtlULongLongAdd(v64, v65, &v815);
          v3 = v805;
          if ( v805 < 0 )
            break;
          v62 = (int *)v815;
          if ( v66 + 1 >= (unsigned int)v816 )
            goto LABEL_83;
        }
      }
      v8 = 0LL;
    }
  }
  else
  {
    v3 = -1073741811;
    v805 = -1073741811;
  }
LABEL_87:
  if ( v3 < 0 )
    goto LABEL_98;
LABEL_88:
  v956 = v922;
  if ( lpMem == (LPVOID)v8 )
  {
    v70 = RtlUIntAdd(v49, 8, &dwBytes_4);
    v71 = v853;
    v3 = v70;
    v805 = v70;
    if ( v70 >= 0 )
      v71 = dwBytes_4;
    v853 = v71;
    if ( v70 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(v816), v71, (unsigned int *)&v816 + 1);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(v816) = v816 + 1;
        goto LABEL_140;
      }
    }
  }
  else
  {
    v103 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (unsigned int)v816 <= (unsigned int)v8 )
    {
LABEL_135:
      v805 = RtlULongLongAdd((unsigned __int64)v103, v49, (unsigned __int64 *)&v841);
      v3 = v805;
      if ( v805 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v816)) )
          goto LABEL_94;
        v109 = v841;
        *v108 = 8;
        *v109 = v956;
        LODWORD(v816) = v816 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, &dwBytes_4);
        v805 = v104;
        v3 = v104;
        if ( v104 >= 0 )
          v106 = dwBytes_4;
        v853 = v106;
        if ( v104 < 0 )
          break;
        v805 = RtlULongLongAdd(v105, v106, &v815);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v103 = (int *)v815;
        if ( v107 + 1 >= (unsigned int)v816 )
          goto LABEL_135;
      }
      v8 = 0LL;
    }
  }
  if ( v3 < 0 )
    goto LABEL_98;
LABEL_140:
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v71, &v815) < 0 )
  {
    v3 = -1073741762;
    goto LABEL_97;
  }
  v805 = RtlULongLongAdd(v815, 1LL, &v815);
  v3 = v805;
  if ( v805 >= 0 )
  {
    if ( 2 * (_DWORD)v815 )
    {
      if ( lpMem == (LPVOID)v8 )
      {
        v110 = RtlUIntAdd(v49, 2 * (int)v815, &dwBytes_4);
        v111 = v854;
        v3 = v110;
        v805 = v110;
        if ( v110 >= 0 )
          v111 = dwBytes_4;
        v854 = v111;
        if ( v110 >= 0 )
        {
          v805 = RtlUIntAdd(HIDWORD(v816), v111, (unsigned int *)&v816 + 1);
          v3 = v805;
          if ( v805 >= 0 )
          {
            LODWORD(v816) = v816 + 1;
            v3 = v112;
            v805 = v112;
          }
        }
      }
      else
      {
        v113 = v8;
        v114 = (int *)lpMem;
        v815 = (size_t)lpMem;
        if ( (unsigned int)v816 <= (unsigned int)v8 )
        {
LABEL_156:
          v805 = RtlULongLongAdd((unsigned __int64)v114, v49, (unsigned __int64 *)&v841);
          v3 = v805;
          if ( v805 >= 0 )
          {
            if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v816) )
            {
              v120 = v841;
              *v118 = v119;
              memcpy_0(v120, L"shell-homegroup-Enabled", (unsigned int)v119);
              LODWORD(v816) = v816 + 1;
            }
            else
            {
              v3 = -1073741789;
              v805 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v115 = RtlUIntAdd(v49, *v114, &dwBytes_4);
            v805 = v115;
            v3 = v115;
            if ( v115 >= 0 )
              v117 = dwBytes_4;
            v854 = v117;
            if ( v115 < 0 )
              break;
            v805 = RtlULongLongAdd(v116, v117, &v815);
            v3 = v805;
            if ( v805 < 0 )
              break;
            v114 = (int *)v815;
            if ( ++v113 >= (unsigned int)v816 )
              goto LABEL_156;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v805 = -1073741811;
    }
    v8 = 0LL;
  }
  if ( v3 < 0 )
    goto LABEL_98;
  v890 = v859;
  if ( lpMem == (LPVOID)v8 )
  {
    v121 = RtlUIntAdd(v49, v49, &dwBytes_4);
    v122 = v855;
    v3 = v121;
    v805 = v121;
    if ( v121 >= 0 )
      v122 = dwBytes_4;
    v855 = v122;
    if ( v121 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(v816), v122, (unsigned int *)&v816 + 1);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(v816) = v816 + 1;
        goto LABEL_181;
      }
    }
  }
  else
  {
    v123 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (unsigned int)v816 <= (unsigned int)v8 )
    {
LABEL_175:
      v805 = RtlULongLongAdd((unsigned __int64)v123, v49, (unsigned __int64 *)&v841);
      v3 = v805;
      if ( v805 >= 0 )
      {
        if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v816)) )
          goto LABEL_178;
        v129 = v841;
        *v128 = v49;
        *v129 = v890;
        LODWORD(v816) = v816 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v124 = RtlUIntAdd(v49, *v123, &dwBytes_4);
        v805 = v124;
        v3 = v124;
        if ( v124 >= 0 )
          v126 = dwBytes_4;
        v855 = v126;
        if ( v124 < 0 )
          break;
        v805 = RtlULongLongAdd(v125, v126, &v815);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v123 = (int *)v815;
        if ( v127 + 1 >= (unsigned int)v816 )
          goto LABEL_175;
      }
      v8 = 0LL;
    }
  }
  if ( v3 < 0 )
    goto LABEL_98;
LABEL_181:
  v851 = v49;
  if ( lpMem == (LPVOID)v8 )
  {
    v130 = RtlUIntAdd(v49, v49, &dwBytes_4);
    v131 = v865;
    v3 = v130;
    v805 = v130;
    if ( v130 >= 0 )
      v131 = dwBytes_4;
    v865 = v131;
    if ( v130 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(v816), v131, (unsigned int *)&v816 + 1);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(v816) = v816 + 1;
        goto LABEL_198;
      }
    }
    goto LABEL_197;
  }
  v132 = (int *)lpMem;
  v815 = (size_t)lpMem;
  if ( (unsigned int)v816 > (unsigned int)v8 )
  {
    while ( 1 )
    {
      v133 = RtlUIntAdd(v49, *v132, &dwBytes_4);
      v805 = v133;
      v3 = v133;
      if ( v133 >= 0 )
        v135 = dwBytes_4;
      v865 = v135;
      if ( v133 < 0 )
        break;
      v805 = RtlULongLongAdd(v134, v135, &v815);
      v3 = v805;
      if ( v805 < 0 )
        break;
      v132 = (int *)v815;
      if ( v136 + 1 >= (unsigned int)v816 )
        goto LABEL_193;
    }
    v8 = 0LL;
    goto LABEL_197;
  }
LABEL_193:
  v805 = RtlULongLongAdd((unsigned __int64)v132, v49, (unsigned __int64 *)&v841);
  v3 = v805;
  if ( v805 >= 0 )
  {
    if ( v137 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v816)) )
    {
      v138 = v841;
      *v137 = v49;
      *v138 = v851;
      LODWORD(v816) = v816 + 1;
      goto LABEL_197;
    }
LABEL_178:
    v3 = -1073741789;
    v805 = -1073741789;
    goto LABEL_98;
  }
LABEL_197:
  if ( v3 < 0 )
    goto LABEL_98;
LABEL_198:
  v139 = RtlUIntAdd(v49, v49, &dwBytes_4);
  v141 = v844;
  v3 = v139;
  v805 = v139;
  if ( v139 >= 0 )
    v141 = dwBytes_4;
  v844 = v141;
  if ( v139 < 0 )
    goto LABEL_223;
  dwBytes = v141;
  v142 = RtlUIntAdd(v140, 8, &dwBytes_4);
  v805 = v142;
  v144 = v143;
  v3 = v142;
  if ( v142 >= 0 )
    v144 = dwBytes_4;
  v844 = v144;
  if ( v142 < 0 )
  {
LABEL_223:
    v8 = 0LL;
LABEL_224:
    v154 = v851;
    goto LABEL_225;
  }
  v145 = RtlUIntAdd(v143, v144, &dwBytes);
  v8 = 0LL;
  v805 = v145;
  v3 = v145;
  if ( v145 < 0 )
    goto LABEL_224;
  v146 = RtlUIntAdd(v49, v49, &dwBytes_4);
  v805 = v146;
  v3 = v146;
  if ( v146 >= 0 )
    v147 = dwBytes_4;
  v844 = v147;
  if ( v146 < 0 )
    goto LABEL_224;
  v805 = RtlUIntAdd(dwBytes, v147, &dwBytes);
  v3 = v805;
  if ( v805 < 0 )
    goto LABEL_224;
  v148 = RtlUIntAdd(v49, v49, &dwBytes_4);
  v805 = v148;
  v3 = v148;
  if ( v148 >= 0 )
    v149 = dwBytes_4;
  v844 = v149;
  if ( v148 < 0 )
    goto LABEL_224;
  v805 = RtlUIntAdd(dwBytes, v149, &dwBytes);
  v3 = v805;
  if ( v805 < 0 )
    goto LABEL_224;
  v150 = RtlUIntAdd(v49, v49, &dwBytes_4);
  v805 = v150;
  v3 = v150;
  if ( v150 >= 0 )
    v151 = dwBytes_4;
  v844 = v151;
  if ( v150 < 0 )
    goto LABEL_224;
  v805 = RtlUIntAdd(dwBytes, v151, &dwBytes);
  v3 = v805;
  if ( v805 < 0 )
    goto LABEL_224;
  v152 = RtlUIntAdd(v49, v49, &dwBytes_4);
  v805 = v152;
  v3 = v152;
  if ( v152 >= 0 )
    v153 = dwBytes_4;
  v844 = v153;
  if ( v152 < 0 )
    goto LABEL_224;
  v3 = RtlUIntAdd(dwBytes, v153, &dwBytes);
  v805 = v3;
  v154 = v851;
  if ( v3 >= 0 )
    v154 = dwBytes;
LABEL_225:
  LODWORD(v828) = v154;
  if ( v3 < 0 )
    goto LABEL_98;
  v155 = v8;
  v815 = v8;
  v156 = v8;
  v884 = (LPVOID)v8;
  v852 = (LPVOID)v8;
  v157 = (unsigned int *)v8;
  dwBytes_4 = v8;
  v870 = (LPVOID)v8;
  v834 = v8;
  v813 = (unsigned int *)v8;
  v847 = v8;
  v858 = v8;
  v920 = __rdtsc();
  v843 = 8;
  v159 = RtlUIntAdd(8u, SHIDWORD(v816), &v843);
  if ( v159 >= 0 )
  {
    v160 = (v843 + 7) & 0xFFFFFFF8;
    if ( v160 >= v843 )
    {
      v843 = (v843 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v8 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        j = v163;
        *(_DWORD *)v163 = v816;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4LL, (unsigned __int64 *)&j);
        if ( v159 >= 0 )
        {
          v166 = j;
          *(_DWORD *)j = HIDWORD(v816);
          v159 = RtlULongLongAdd((unsigned __int64)v166, v165, (unsigned __int64 *)&j);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v843 - 8] = v920;
            memcpy_0(j, lpMem, HIDWORD(v816));
            v156 = v843;
            v8 = 0LL;
            v815 = (size_t)v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v8 = 0LL;
        }
        v155 = v815;
      }
      else
      {
        v159 = -1073741801;
        v155 = (size_t)v157;
      }
    }
    else
    {
      v159 = -1073741675;
    }
  }
  v3 = v159 | 0x10000000;
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_532;
  v925 = (__int64 *)v8;
  v168 = (_QWORD *)v8;
  v926 = v8;
  v927 = (_OWORD *)v8;
  v928 = v8;
  v898 = (LPVOID)v8;
  v943 = v8;
  j = (void *)v8;
  if ( v155 )
  {
    v170 = v156;
    v814 = (void *)v156;
    if ( v156
      && (v833 = v156 + 8LL, v171 = DirectUI::HAlloc((DirectUI *)v833, v158),
                             v8 = 0LL,
                             v862 = v171,
                             (v172 = v171) != 0LL) )
    {
      v173 = 0;
      v174 = 0LL;
      LOBYTE(v810) = 0;
      if ( v170 )
      {
        do
        {
          v173 ^= *(_BYTE *)(v174 + v155);
          ++v174;
        }
        while ( v174 < v170 );
        LOBYTE(v810) = v173;
      }
      v968 = 0xC81ECB17B1B54A58uLL;
      v175 = v171;
      v825 = 0;
      v176 = -1;
      v827 = 0;
      v821 = -1;
      v806 = 0;
      v177 = (unsigned __int8 *)v155;
      v178 = 0;
      v179 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v827 = 0;
        v806 = 0;
        v180 = 0;
        v181 = 56;
        do
        {
          v182 = v177 + 1;
          v183 = *v177;
          v836 = v182;
          if ( v180 >= 4 )
          {
            v184 = v806;
            v178 |= v183 << v181;
          }
          else
          {
            v184 = (v183 << (v181 - 32)) | v806;
            v806 = v184;
          }
          v177 = (unsigned __int8 *)v836;
          ++v180;
          v181 -= 8;
        }
        while ( v180 < (int)v179 );
        v827 = v178;
        v178 = v184 ^ 0xB17A307A;
        v185 = v827 ^ 0x42F6B18D;
        v825 = v184 ^ 0xB17A307A;
        v186 = 0;
        v821 = v827 ^ 0x42F6B18D;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            pcchLength = (size_t)(v175 + 1);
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
            v175 = (_BYTE *)pcchLength;
          }
          while ( v186 < (int)v179 );
          v178 = v825;
          v185 = v821;
        }
        if ( v179 <= 4 )
        {
          v821 = 0;
          v176 = 0;
          if ( v179 < 4 )
          {
            v178 = v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v825 = v178;
          }
        }
        else
        {
          v176 = v185 >> (8 * (8 - v179)) << (8 * (8 - v179));
          v821 = v176;
        }
      }
      pcchLength = v170 >> 3;
      if ( v170 >> 3 )
      {
        v188 = v175 + 7;
        v189 = pcchLength;
        v190 = v177 + 2;
        v191 = v827;
        v192 = v806;
        v193 = WORD2(v968);
        v830 = 19032;
        dwBytes = 19032;
        v818 = WORD1(v968);
        v194 = HIWORD(HIDWORD(v968));
        do
        {
          v195 = v190[1] | ((*v190 | ((*(v190 - 1) | (*(v190 - 2) << 8)) << 8)) << 8);
          v196 = v190[5] | ((v190[4] | ((v190[3] | (v190[2] << 8)) << 8)) << 8);
          pcchLength = (size_t)(v190 + 8);
          v197 = v196 ^ v176;
          v198 = HIDWORD(v968) ^ v178 ^ v195 ^ (v197 - dwBytes);
          v199 = (__ROR4__(v198, 7) + WORD1(v968) * __ROR4__(v178 ^ v195 ^ (v197 - dwBytes), 15)) ^ v197;
          v200 = (v193 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
          v201 = (__ROL4__(v200, 5) + v194 * __ROL4__(v200 ^ v193, 4)) ^ v199;
          v202 = (HIDWORD(v968) - (v201 ^ 0xB1B54A58)) ^ v200;
          v203 = (WORD1(v968) * (v202 - v830) - (v202 >> 6)) ^ v201;
          v204 = (v830 * (v193 ^ __ROR4__(v203, 15))) ^ v202;
          v205 = (v193 * (v194 + __ROR4__(~v204, 3))) ^ v203;
          v206 = (v205 - dwBytes - HIDWORD(v968)) ^ v204;
          v207 = (v818 * (v194 ^ v206)) ^ __ROR4__(v206, 10) ^ v205;
          v208 = __ROR4__(v207, 3) ^ (v193 * __ROL4__(v830 ^ v207, 6)) ^ v206;
          v209 = (v830 * (__ROR4__(v208, 15) - v194)) ^ v207;
          v210 = (v209 >> 15) ^ (dwBytes * __ROL4__(v209 - v193, 3)) ^ (v209 >> 1) ^ (dwBytes * (v194 ^ v209)) ^ v208;
          v211 = (WORD1(v968) * (v210 - v193) - (v210 >> 13)) ^ v209;
          v212 = __ROR4__(v211, 11) ^ (v193 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
          v213 = (v212 - v194 + 1313519016) ^ v211;
          v214 = (dwBytes * (v818 ^ v213) - __ROR4__(v213, 7)) ^ v212;
          v215 = (WORD1(v968) * __ROL4__(v194 ^ v214, 4) - __ROR4__(v214, 16)) ^ v213;
          v216 = (__ROR4__(v215, 4) + v193 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
          v217 = __ROR4__(v216, 9) ^ (v194 * __ROR4__(v216 + 1313519016, 4)) ^ v215;
          v218 = (dwBytes * __ROL4__(HIDWORD(v968) ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
          v219 = (WORD1(v968) * __ROR4__(HIDWORD(v968) - v218, 11) - __ROR4__(v218, 12)) ^ v217;
          v190 += 8;
          v220 = (v219 >> 8) ^ (v193 * (WORD1(v968) ^ v219)) ^ v218;
          v825 = v192 ^ v220;
          v192 = v195;
          v221 = v191 ^ HIDWORD(v968) ^ v219 ^ v220 ^ 0xB1B54A58;
          v191 = v196;
          v821 = v221;
          *(v188 - 4) = v825;
          v825 = __ROR4__(v825, 8);
          *v188 = v821;
          v821 = __ROR4__(v821, 8);
          *(v188 - 5) = v825;
          v825 = __ROR4__(v825, 8);
          *(v188 - 1) = v821;
          v821 = __ROR4__(v821, 8);
          *(v188 - 6) = v825;
          v825 = __ROR4__(v825, 8);
          *(v188 - 2) = v821;
          v821 = __ROR4__(v821, 8);
          *(v188 - 7) = v825;
          *(v188 - 3) = v821;
          v188 += 8;
          v178 = __ROR4__(v825, 8);
          v176 = __ROR4__(v821, 8);
          v825 = v178;
          v821 = v176;
          --v189;
        }
        while ( v189 );
        v173 = v810;
        v168 = j;
        v170 = (unsigned __int64)v814;
        v172 = v862;
        v157 = v813;
      }
      *(_QWORD *)&v172[v170] = v173;
      v222 = v833;
      v943 = v833;
      v898 = v172;
      v925 = &qword_180678920;
      v926 = 8LL;
      v928 = 160LL;
      v927 = xmmword_1806787E0;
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
          goto LABEL_271;
        *((_QWORD *)v225 + 1) = v227;
        memcpy_0(v227, v172, v222);
        v225[4] = 160;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v229 )
          goto LABEL_271;
        *((_QWORD *)v225 + 3) = v229;
        *v229 = xmmword_1806787E0[0];
        v229[1] = xmmword_1806787E0[1];
        v229[2] = xmmword_1806787E0[2];
        v229[3] = xmmword_1806787E0[3];
        v229[4] = xmmword_1806787E0[4];
        v229[5] = xmmword_1806787E0[5];
        v229[6] = xmmword_1806787E0[6];
        v229[7] = xmmword_1806787E0[7];
        v229[8] = xmmword_1806787E0[8];
        v229[9] = xmmword_1806787E0[9];
        v225[8] = 8;
        v230 = GetProcessHeap();
        v231 = HeapAlloc(v230, 8u, 8uLL);
        v8 = 0LL;
        if ( v231 )
        {
          *((_QWORD *)v225 + 5) = v231;
          v168 = v225;
          *v231 = qword_180678920;
          v169 = 0;
          v225 = 0LL;
        }
        else
        {
LABEL_271:
          v169 = -1073741801;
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
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v884 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v239 = v898;
    if ( v898 )
    {
      v240 = GetProcessHeap();
      HeapFree(v240, 0, v239);
      v8 = 0LL;
      v898 = 0LL;
    }
    if ( v168 )
    {
      v241 = (void *)v168[1];
      if ( v241 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v168[1] = 0LL;
      }
      v243 = (void *)v168[3];
      if ( v243 )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, v243);
        v168[3] = 0LL;
      }
      v245 = (void *)v168[5];
      if ( v245 )
      {
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v245);
        v168[5] = 0LL;
      }
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v168);
      v8 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v3 = v169 | 0x10000000;
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_532;
  v248 = (const void **)v884;
  dwBytes = 4;
  v249 = RtlUIntAdd(4u, *(_DWORD *)v884, &dwBytes);
  if ( v249 < 0
    || (v249 = RtlUIntAdd(dwBytes, 4, &dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v248 + 4), &dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, 4, &dwBytes), v249 < 0) )
  {
    v250 = v856;
  }
  else
  {
    v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v248 + 8), &dwBytes);
    v250 = v856;
    if ( v249 >= 0 )
      v250 = dwBytes;
    v856 = v250;
  }
  if ( v249 >= 0 )
  {
    v251 = v250;
    v252 = GetProcessHeap();
    v253 = HeapAlloc(v252, 8u, v251);
    v8 = 0LL;
    v254 = v253;
    if ( v253 )
    {
      *v253 = *(_DWORD *)v248;
      v814 = v253;
      v249 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (unsigned __int64 *)&v814);
      if ( v249 >= 0 )
      {
        memcpy_0(v814, v248[1], *(unsigned int *)v248);
        v255 = RtlULongLongAdd((unsigned __int64)v814, *(unsigned int *)v248, (unsigned __int64 *)&v814);
        v8 = 0LL;
        v249 = v255;
        if ( v255 >= 0 )
        {
          v256 = v814;
          *(_DWORD *)v814 = *((_DWORD *)v248 + 4);
          v249 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v814);
          if ( v249 >= 0 )
          {
            memcpy_0(v814, v248[3], *((unsigned int *)v248 + 4));
            v257 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v248 + 4), (unsigned __int64 *)&v814);
            v8 = 0LL;
            v249 = v257;
            if ( v257 >= 0 )
            {
              v258 = v814;
              *(_DWORD *)v814 = *((_DWORD *)v248 + 8);
              v249 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (unsigned __int64 *)&v814);
              if ( v249 >= 0 )
              {
                memcpy_0(v814, v248[5], *((unsigned int *)v248 + 8));
                v259 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v248 + 8), (unsigned __int64 *)&v814);
                v8 = 0LL;
                v249 = v259;
                if ( v259 >= 0 )
                {
                  v852 = v254;
                  v254 = 0LL;
                  dwBytes_4 = v856;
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
        v8 = 0LL;
      }
    }
    else
    {
      v249 = -1073741801;
    }
  }
  v3 = v249 | 0x10000000;
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_532;
  v929 = v8;
  v891 = v8;
  v261 = v8;
  v930 = v8;
  v892 = v8;
  v857 = 8;
  v262 = RtlUIntAdd(8u, v828, &v857);
  v3 = v262 | 0x10000000;
  v805 = v262 | 0x10000000;
  if ( v262 >= 0 )
  {
    v264 = (v857 + 7) & 0xFFFFFFF8;
    if ( v264 >= v857 )
    {
      v874 = (v857 + 7) & 0xFFFFFFF8;
      v265 = RtlUIntAdd(v264, v263, &v874);
      v266 = v872;
      v3 = v265;
      v805 = v265;
      if ( v265 >= 0 )
        v266 = v874;
      v872 = v266;
    }
    else
    {
      v3 = -1073741675;
      v805 = -1073741675;
    }
    if ( v3 < 0 )
      goto LABEL_532;
    if ( lpMem == (LPVOID)v8 || (unsigned int)v816 <= 1 )
    {
      v3 = -1073741811;
      v805 = -1073741811;
    }
    else
    {
      v267 = (unsigned int *)lpMem;
      j = lpMem;
      do
      {
        v268 = *v267;
        v805 = RtlULongLongAdd((unsigned __int64)v267, 4LL, (unsigned __int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_333;
        v805 = RtlULongLongAdd((unsigned __int64)j, v268, (unsigned __int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_333;
        v267 = (unsigned int *)j;
      }
      while ( v269 == -1 );
      v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
      {
LABEL_333:
        v8 = 0LL;
        goto LABEL_334;
      }
      v271 = j;
      v891 = v270;
      if ( !v270 )
        v271 = 0LL;
      v8 = 0LL;
      v929 = (size_t)v271;
LABEL_334:
      if ( v3 >= 0 )
      {
        if ( (unsigned int)v816 > 2 )
        {
          v276 = (unsigned int *)lpMem;
          j = lpMem;
          do
          {
            v277 = *v276;
            v805 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&j);
            v3 = v805;
            if ( v805 < 0 )
              goto LABEL_348;
            v805 = RtlULongLongAdd((unsigned __int64)j, v277, (unsigned __int64 *)&j);
            v3 = v805;
            if ( v805 < 0 )
              goto LABEL_348;
            v276 = (unsigned int *)j;
          }
          while ( (unsigned int)(v279 + 1) < 2 );
          v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
          {
LABEL_348:
            v8 = 0LL;
            goto LABEL_349;
          }
          v281 = j;
          v261 = v280;
          v892 = v280;
          if ( !v280 )
            v281 = 0LL;
          v8 = 0LL;
          v930 = (size_t)v281;
LABEL_349:
          if ( v3 < 0 )
            goto LABEL_532;
          dwBytes = 4;
          v805 = RtlUIntAdd(4u, v278, &dwBytes);
          v3 = v805;
          if ( v805 < 0
            || (v805 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 = v805, v805 < 0)
            || (v805 = RtlUIntAdd(dwBytes, v282, &dwBytes), v3 = v805, v805 < 0)
            || (v805 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 = v805, v805 < 0) )
          {
            v283 = v873;
          }
          else
          {
            v3 = RtlUIntAdd(dwBytes, v261, &dwBytes);
            v805 = v3;
            v283 = v873;
            if ( v3 >= 0 )
              v283 = dwBytes;
            v873 = v283;
          }
          if ( v3 < 0 )
            goto LABEL_532;
          if ( v283 > 0x400000 )
          {
            v3 = -2147418113;
            goto LABEL_531;
          }
          v834 = v283;
        }
        else
        {
          v3 = -1073741811;
          v805 = -1073741811;
        }
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_532;
  v272 = v834;
  v273 = GetProcessHeap();
  v274 = (unsigned int *)HeapAlloc(v273, 8u, v272);
  v8 = 0LL;
  v275 = v274;
  if ( !v274 )
  {
    v3 = -805306345;
LABEL_531:
    v805 = v3;
    goto LABEL_532;
  }
  v870 = v274;
  if ( !v852 )
  {
    v3 = -2147024809;
    goto LABEL_531;
  }
  v961[0] = v852;
  v962 = dwBytes_4;
  v963 = v834;
  v961[1] = v274;
  v964 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v961);
    v286 = v834;
    v3 = v285 | 0x10000000;
    if ( v285 >= 0 )
      v286 = v963;
    v834 = v286;
  }
  else
  {
    LastError = GetLastError();
    v805 = LastError;
    v3 = LastError;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v805 = v3;
    }
    v286 = v834;
    if ( v3 < 0 )
      goto LABEL_374;
    v3 = -2147467259;
  }
  v805 = v3;
LABEL_374:
  v8 = 0LL;
  if ( v3 == -805306333 )
  {
    v3 = -2147024774;
    v805 = -2147024774;
    goto LABEL_532;
  }
  if ( v3 < 0 )
    goto LABEL_532;
  v836 = 0LL;
  if ( (unsigned int)v286 < 4 )
  {
    v288 = -1073741762;
    goto LABEL_421;
  }
  v289 = *v275;
  v290 = -1LL;
  v291 = -1LL;
  if ( v275 + 1 >= v275 )
    v291 = (unsigned __int64)(v275 + 1);
  v288 = v275 + 1 < v275 ? 0xC0000095 : 0;
  if ( v275 + 1 < v275 )
    goto LABEL_419;
  if ( (int)v286 - 4 < (unsigned int)v289 )
    goto LABEL_418;
  v292 = -1LL;
  if ( v291 + v289 >= v291 )
    v292 = v291 + v289;
  v288 = v291 + v289 < v291 ? 0xC0000095 : 0;
  if ( v291 + v289 < v291 )
    goto LABEL_419;
  v293 = -1;
  if ( (unsigned int)(v289 + 4) >= 4 )
    v293 = v289 + 4;
  v288 = (unsigned int)v289 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v289 + 4) < 4 )
    goto LABEL_419;
  if ( (unsigned int)v286 - v293 < 4 )
    goto LABEL_418;
  v294 = *(unsigned int *)v292;
  dwBytes_4 = *(_DWORD *)v292;
  v295 = -1LL;
  if ( v292 + 4 >= v292 )
    v295 = v292 + 4;
  v288 = v292 + 4 < v292 ? 0xC0000095 : 0;
  if ( v292 + 4 < v292 )
    goto LABEL_419;
  v296 = v293 + 4;
  v297 = -1;
  if ( v293 + 4 >= v293 )
    v297 = v293 + 4;
  v288 = v296 < v293 ? 0xC0000095 : 0;
  if ( v296 < v293 )
    goto LABEL_419;
  if ( (unsigned int)v286 - v297 < (unsigned int)v294 )
    goto LABEL_418;
  if ( v295 + v294 >= v295 )
    v290 = v295 + v294;
  v288 = v295 + v294 < v295 ? 0xC0000095 : 0;
  if ( v295 + v294 < v295 )
    goto LABEL_419;
  v298 = v294 + v297;
  v299 = -1;
  if ( (unsigned int)v294 + v297 >= v297 )
    v299 = v294 + v297;
  v288 = v298 < v297 ? 0xC0000095 : 0;
  if ( v298 < v297 )
    goto LABEL_419;
  if ( (unsigned int)v286 - v299 < 4 )
    goto LABEL_418;
  v300 = *(_DWORD *)v290;
  v301 = -1LL;
  LODWORD(v828) = *(_DWORD *)v290;
  if ( v290 + 4 >= v290 )
    v301 = v290 + 4;
  v288 = v290 + 4 < v290 ? 0xC0000095 : 0;
  v833 = v301;
  if ( v290 + 4 < v290 )
    goto LABEL_419;
  v302 = v299 + 4;
  v303 = -1;
  if ( v299 + 4 >= v299 )
    v303 = v299 + 4;
  v288 = v302 < v299 ? 0xC0000095 : 0;
  if ( v302 < v299 )
    goto LABEL_419;
  if ( (unsigned int)v286 - v303 < v300 )
    goto LABEL_418;
  v304 = v300 + v303;
  v305 = -1;
  if ( v300 + v303 >= v303 )
    v305 = v300 + v303;
  v288 = v304 < v303 ? 0xC0000095 : 0;
  if ( v304 < v303 )
    goto LABEL_419;
  if ( (_DWORD)v286 != v305 || (unsigned int)v289 + v300 + (_DWORD)v294 + 12LL != (unsigned int)v286 )
  {
LABEL_418:
    v288 = -1073741762;
LABEL_419:
    v157 = v813;
LABEL_420:
    v8 = 0LL;
    goto LABEL_421;
  }
  v306 = GetProcessHeap();
  v307 = HeapAlloc(v306, 8u, 0x30uLL);
  v8 = 0LL;
  v308 = v307;
  if ( !v307 )
  {
    v288 = -1073741801;
    goto LABEL_453;
  }
  if ( v291 )
  {
    *(_DWORD *)v307 = v289;
    v325 = GetProcessHeap();
    v326 = HeapAlloc(v325, 8u, v289);
    v8 = 0LL;
    if ( !v326 )
      goto LABEL_434;
    v308[1] = v326;
    memcpy_0(v326, (const void *)v291, v289);
    v8 = 0LL;
  }
  else
  {
    *(_DWORD *)v307 = 0;
    v307[1] = 0LL;
  }
  if ( v295 )
  {
    v327 = dwBytes_4;
    *((_DWORD *)v308 + 4) = dwBytes_4;
    v328 = v327;
    v329 = GetProcessHeap();
    v330 = HeapAlloc(v329, 8u, v328);
    v8 = 0LL;
    if ( !v330 )
      goto LABEL_434;
    v308[3] = v330;
    memcpy_0(v330, (const void *)v295, v328);
    v8 = 0LL;
  }
  else
  {
    *((_DWORD *)v308 + 4) = 0;
    v308[3] = 0LL;
  }
  v331 = (const void *)v833;
  if ( !v833 )
  {
    *((_DWORD *)v308 + 8) = 0;
    v308[5] = 0LL;
    goto LABEL_444;
  }
  v332 = v828;
  *((_DWORD *)v308 + 8) = v828;
  v333 = v332;
  v334 = GetProcessHeap();
  v335 = HeapAlloc(v334, 8u, v333);
  v8 = 0LL;
  if ( !v335 )
  {
LABEL_434:
    v288 = -1073741801;
    goto LABEL_445;
  }
  v308[5] = v335;
  memcpy_0(v335, v331, v333);
  v8 = 0LL;
LABEL_444:
  v836 = v308;
  v288 = 0;
  v308 = 0LL;
LABEL_445:
  if ( v308 )
  {
    v336 = (void *)v308[1];
    if ( v336 )
    {
      v337 = GetProcessHeap();
      HeapFree(v337, 0, v336);
      v308[1] = 0LL;
    }
    v338 = (void *)v308[3];
    if ( v338 )
    {
      v339 = GetProcessHeap();
      HeapFree(v339, 0, v338);
      v308[3] = 0LL;
    }
    v340 = (void *)v308[5];
    if ( v340 )
    {
      v341 = GetProcessHeap();
      HeapFree(v341, 0, v340);
      v308[5] = 0LL;
    }
    v342 = GetProcessHeap();
    HeapFree(v342, 0, v308);
    v8 = 0LL;
  }
LABEL_453:
  v157 = (unsigned int *)v836;
  v343 = 0LL;
  if ( v288 < 0 )
  {
    v343 = v836;
    v157 = 0LL;
  }
  v813 = v157;
  if ( v343 )
  {
    v344 = (void *)v343[1];
    if ( v344 )
    {
      v345 = GetProcessHeap();
      HeapFree(v345, 0, v344);
      v343[1] = 0LL;
    }
    v346 = (void *)v343[3];
    if ( v346 )
    {
      v347 = GetProcessHeap();
      HeapFree(v347, 0, v346);
      v343[3] = 0LL;
    }
    v348 = (void *)v343[5];
    if ( v348 )
    {
      v349 = GetProcessHeap();
      HeapFree(v349, 0, v348);
      v343[5] = 0LL;
    }
    v350 = GetProcessHeap();
    HeapFree(v350, 0, v343);
    v813 = v157;
    goto LABEL_420;
  }
LABEL_421:
  v3 = v288 | 0x10000000;
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_532;
  v868 = 0LL;
  v309 = 0LL;
  v921 = 0LL;
  if ( !v157 || (v310 = (unsigned __int8 *)*((_QWORD *)v157 + 1), (j = v310) == 0LL) || !*v157 )
  {
    v3 = -805306355;
    goto LABEL_531;
  }
  v311 = *v157;
  v830 = 0;
  if ( v311 )
  {
    v312 = v311 - 8;
    v862 = (char *)v312;
    v313 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v312, v286);
    v8 = 0LL;
    pcchLength = (size_t)v313;
    v315 = v313;
    if ( v313 )
    {
      v968 = 0x7F1137FAB69605ELL;
      v823 = 0;
      LOBYTE(v314) = 0;
      LOBYTE(v810) = 0;
      v316 = v310;
      v317 = v315;
      v318 = 0;
      v319 = 0;
      v320 = v312 & 7;
      if ( (v312 & 7) != 0 )
      {
        v819 = -1;
        v321 = 0;
        v818 = 0;
        v827 = 0;
        v322 = 56;
        do
        {
          v323 = (SIZE_T)(v316 + 1);
          v324 = *v316;
          v833 = v323;
          if ( v319 >= 4 )
            v318 |= v324 << v322;
          else
            v321 |= v324 << (v322 - 32);
          ++v319;
          v322 -= 8;
          v316 = (unsigned __int8 *)v833;
        }
        while ( v319 < (int)v320 );
        v827 = v321;
        v8 = 0LL;
        v818 = v318;
        v351 = v318 ^ 0x699A899C;
        v319 = v321 ^ 0x92F65A5;
        v819 = v351;
        v823 = v321 ^ 0x92F65A5;
        v352 = 0;
        if ( (v312 & 7) != 0 )
        {
          do
          {
            if ( v352 >= 4 )
            {
              v351 = __ROL4__(v351, 8);
              v353 = v351;
            }
            else
            {
              v319 = __ROL4__(v319, 8);
              v353 = v319;
            }
            ++v352;
            *(_BYTE *)v317 = v353;
            v317 = (DirectUI *)((char *)v317 + 1);
          }
          while ( v352 < (int)v320 );
          v319 = v823;
          v8 = 0LL;
          v351 = v819;
        }
        if ( v320 <= 4 )
        {
          v819 = 0;
          v318 = 0;
          if ( v320 < 4 )
          {
            v319 = (unsigned int)v319 >> (8 * (4 - v320)) << (8 * (4 - v320));
            v823 = v319;
          }
        }
        else
        {
          v318 = v351 >> (8 * (8 - v320)) << (8 * (8 - v320));
          v819 = v318;
        }
      }
      else
      {
        v818 = -1;
        v827 = 0;
        v819 = 0;
      }
      v354 = v312 >> 3;
      if ( v312 >> 3 )
      {
        v355 = HIDWORD(v968);
        v356 = v818;
        LODWORD(v314) = v827;
        v357 = HIDWORD(v968) ^ 0xAB69605E;
        dwBytes = 24670;
        v358 = HIWORD(HIDWORD(v968));
        v359 = WORD2(v968);
        LODWORD(v828) = WORD1(v968);
        v360 = v316 + 2;
        v836 = (char *)v317 + 7;
        dwBytes_4 = WORD2(v968);
        do
        {
          v361 = v360[1] | ((*v360 | ((*(v360 - 1) | (*(v360 - 2) << 8)) << 8)) << 8);
          v362 = v361 ^ v319;
          v363 = v360[4] | ((v360[3] | (v360[2] << 8)) << 8);
          v364 = v360[5];
          v833 = (SIZE_T)(v360 + 8);
          v365 = v364 | (v363 << 8);
          v366 = v362 ^ v357 ^ v365 ^ v318;
          v367 = (__ROL4__(v366, 10) + v359 * __ROL4__(v366 + 1419157410, 5)) ^ v362;
          v368 = (WORD1(v968) * __ROR4__(v355 + v367, 9) - __ROL4__(v367, 2)) ^ v366;
          v369 = (dwBytes * (v368 - v359) - (v368 >> 13)) ^ v367;
          v370 = (v358 * __ROL4__(v369 ^ WORD1(v968), 6) - __ROL4__(v369, 2)) ^ v368;
          v371 = (v355 - (v370 ^ 0xAB69605E)) ^ v369;
          v372 = (v828 * (v371 ^ v359)) ^ __ROR4__(v371, 6) ^ v370;
          v373 = (__ROL4__(v372, 2) + dwBytes * __ROR4__(v355 + v372, 15)) ^ v371;
          v374 = (v358 * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
          v375 = __ROR4__(v374, 10) ^ (v359 * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
          v376 = (v375 >> 10) ^ (WORD1(v968) * (v375 ^ v358)) ^ v374;
          v377 = (v358 * (dwBytes + __ROR4__(~v376, 5))) ^ v375;
          v378 = v376 ^ (v377 - v358) ^ 0xAB69605E;
          v379 = ((v378 >> 2) + dwBytes_4 * __ROL4__(v378 ^ v358, 2)) ^ v377;
          v380 = (__ROL4__(v379, 7) + WORD1(v968) * __ROR4__(v379 - v355, 6)) ^ v378;
          v381 = (dwBytes * (v380 ^ dwBytes_4) + __ROR4__(v380, 9)) ^ v379;
          v382 = (__ROL4__(v381, 7) + v358 * __ROL4__(v381 ^ WORD1(v968), 5)) ^ v380;
          v383 = v382 ^ v357 ^ v381;
          v384 = (dwBytes_4 * (__ROR4__(v383, 3) - WORD1(v968))) ^ v382;
          v385 = (dwBytes * __ROR4__(v384 - v355, 1) - __ROR4__(v384, 6)) ^ v383;
          v386 = (__ROL4__(v385, 14) + v358 * __ROL4__(v385 - 1419157410, 3)) ^ v384;
          v387 = (dwBytes_4 * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
          v388 = (v387 >> 3) ^ (WORD1(v968) * (v387 ^ dwBytes)) ^ v386;
          v389 = v388 ^ v355;
          v390 = __ROL4__(v388, 2);
          v819 = v356 ^ v388;
          v356 = v365;
          v359 = dwBytes_4;
          v391 = (unsigned int)v314 ^ v390 ^ (dwBytes * __ROL4__(v389, 4));
          v314 = (void *)v361;
          v392 = v391 ^ v387;
          v393 = v836;
          v823 = v392;
          *((char *)v836 - 4) = v392;
          v823 = __ROR4__(v823, 8);
          *v393 = v819;
          v819 = __ROR4__(v819, 8);
          *(v393 - 5) = v823;
          v823 = __ROR4__(v823, 8);
          *(v393 - 1) = v819;
          v819 = __ROR4__(v819, 8);
          *(v393 - 6) = v823;
          v823 = __ROR4__(v823, 8);
          *(v393 - 2) = v819;
          v819 = __ROR4__(v819, 8);
          *(v393 - 7) = v823;
          *(v393 - 3) = v819;
          v319 = __ROR4__(v823, 8);
          v318 = __ROR4__(v819, 8);
          v836 = v393 + 8;
          v360 = (unsigned __int8 *)v833;
          v823 = v319;
          v819 = v318;
          --v354;
        }
        while ( v354 );
        LOBYTE(v314) = v810;
        v312 = (unsigned __int64)v862;
        v8 = 0LL;
        v315 = (DirectUI *)pcchLength;
        v157 = v813;
      }
      for ( i = 0LL; i < v312; ++i )
        LOBYTE(v314) = *((_BYTE *)v315 + i) ^ (unsigned __int8)v314;
      if ( (unsigned __int8)v314 == *(_QWORD *)((char *)j + v312) )
      {
        v309 = v315;
        v868 = v315;
        v921 = v312;
        v315 = 0LL;
        v395 = v830;
      }
      else
      {
        v309 = v868;
        v395 = -1073425151;
      }
      if ( v315 )
      {
        DirectUI::HFree(v315, v314);
        v309 = v868;
        v8 = 0LL;
      }
      if ( v395 >= 0 )
      {
        v396 = v921;
        v397 = v309;
        v847 = (SIZE_T)v309;
        v3 = 0x10000000;
        v309 = 0LL;
        v858 = v921;
        v868 = 0LL;
        goto LABEL_492;
      }
    }
    else
    {
      v309 = v868;
    }
  }
  v396 = v858;
  v3 = -805306367;
  v397 = (_DWORD *)v847;
LABEL_492:
  v805 = v3;
  if ( v309 )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v309);
    v396 = v858;
    v8 = 0LL;
    v868 = 0LL;
  }
  if ( v3 >= 0 )
  {
    dwBytes = 0;
    j = v397;
    if ( v396 >= 4 )
    {
      LODWORD(v828) = *v397;
      v400 = RtlULongLongAdd((unsigned __int64)v397, 4LL, (unsigned __int64 *)&j);
      if ( v400 < 0 )
        goto LABEL_530;
      v400 = RtlUIntAdd(0, v399, &dwBytes);
      if ( v400 < 0 )
        goto LABEL_530;
      if ( v401 - dwBytes >= v402 )
      {
        v403 = *(unsigned int *)j;
        v400 = RtlULongLongAdd((unsigned __int64)j, v402, (unsigned __int64 *)&j);
        if ( v400 < 0 )
          goto LABEL_530;
        v400 = RtlUIntAdd(dwBytes, v404, &dwBytes);
        if ( v400 < 0 )
          goto LABEL_530;
        if ( v405 - dwBytes >= (unsigned int)v403 )
        {
          v400 = RtlUIntAdd(dwBytes, v403, &dwBytes);
          if ( v400 < 0 )
          {
LABEL_530:
            v3 = v400 | 0x10000000;
            v8 = 0LL;
            goto LABEL_531;
          }
          v408 = j;
          if ( v406 + v847 >= (unsigned __int64)j + v403 && v847 + v406 - v403 - (_QWORD)j < 8 )
          {
            v818 = (int)v407;
            v409 = v407;
            v400 = (int)v407;
            if ( j )
            {
              v400 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v403, &v833);
              if ( v400 < 0 )
              {
LABEL_526:
                if ( v400 >= 0 && (_DWORD)v828 != (_DWORD)v845 )
                  v400 = -1073741762;
                goto LABEL_529;
              }
              v411 = v833;
              if ( (unsigned __int64)v408 < v833 )
              {
                do
                {
                  v400 = RtlULongLongAdd(v410, 4LL, &v833);
                  if ( v400 < 0 )
                    goto LABEL_529;
                  if ( v833 > v413 )
                    goto LABEL_521;
                  v414 = RtlUIntAdd(4u, *v412, &dwBytes_4);
                  v400 = v414;
                  if ( v414 >= 0 )
                    v416 = dwBytes_4;
                  v893 = v416;
                  if ( v414 < 0 )
                    goto LABEL_529;
                  v400 = RtlULongLongAdd(v415, v416, (unsigned __int64 *)&v862);
                  if ( v400 < 0 )
                    goto LABEL_529;
                  v410 = (unsigned __int64)v862;
                  if ( (unsigned __int64)v862 > v411 )
                    goto LABEL_521;
                  ++v818;
                }
                while ( (unsigned __int64)v862 < v411 );
              }
              if ( v410 != v411 )
              {
LABEL_521:
                v400 = -1073741811;
LABEL_529:
                v157 = v813;
                goto LABEL_530;
              }
            }
            if ( (_DWORD)v403 )
            {
              v417 = GetProcessHeap();
              v409 = HeapAlloc(v417, 8u, v403);
              if ( !v409 )
              {
                v400 = -1073741801;
                goto LABEL_526;
              }
              v400 = 0;
            }
            if ( v408 )
              memcpy_0(v409, v408, v403);
            v845 = __PAIR64__(v403, v818);
            v846 = v409;
            goto LABEL_526;
          }
        }
      }
    }
    v400 = -1073741762;
    goto LABEL_530;
  }
LABEL_532:
  v418 = (void *)v815;
  if ( v815 )
  {
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v418);
    v8 = 0LL;
  }
  v420 = v884;
  if ( v884 )
  {
    v421 = (void *)*((_QWORD *)v884 + 1);
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v420[1] = 0LL;
    }
    v423 = (void *)v420[3];
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      v420[3] = 0LL;
    }
    v425 = (void *)v420[5];
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      v420[5] = 0LL;
    }
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v420);
    v8 = 0LL;
    v884 = 0LL;
  }
  v428 = v852;
  if ( v852 )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v428);
    v8 = 0LL;
  }
  v430 = v870;
  if ( v870 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v430);
    v8 = 0LL;
  }
  if ( v157 )
  {
    v432 = (void *)*((_QWORD *)v157 + 1);
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      *((_QWORD *)v157 + 1) = 0LL;
    }
    v434 = (void *)*((_QWORD *)v157 + 3);
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      *((_QWORD *)v157 + 3) = 0LL;
    }
    v436 = (void *)*((_QWORD *)v157 + 5);
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      *((_QWORD *)v157 + 5) = 0LL;
    }
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v157);
    v8 = 0LL;
  }
  v439 = (void *)v847;
  if ( v847 )
  {
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v439);
    v8 = 0LL;
  }
  if ( v3 < 0 )
    goto LABEL_98;
  if ( !(_DWORD)v845 )
    goto LABEL_564;
  if ( v846 == (LPVOID)v8 || (unsigned int)v845 <= (unsigned int)v8 )
  {
    v3 = -1073741811;
    v805 = -1073741811;
  }
  else
  {
    v836 = v846;
    v805 = RtlULongLongAdd((unsigned __int64)v846, 4LL, (unsigned __int64 *)&v836);
    v3 = v805;
    if ( v805 < 0 )
    {
      v441 = v894;
      v442 = v932;
    }
    else
    {
      v442 = (int *)v836;
      v894 = v441;
      if ( !v441 )
        v442 = (int *)v8;
      v932 = v442;
    }
    if ( v805 < 0 )
      goto LABEL_98;
    if ( v441 != 4 )
      goto LABEL_94;
    v849 = *v442;
  }
  if ( v3 < 0 )
    goto LABEL_98;
  v3 = v849;
  if ( v849 == -805306333 )
    v3 = -2147024774;
  v805 = v3;
  v849 = v3;
  if ( v3 != -2147024774 && v3 < 0 )
    goto LABEL_98;
  if ( (_DWORD)v845 != 6 )
  {
LABEL_564:
    v3 = -1073425151;
    goto LABEL_97;
  }
  if ( v846 == (LPVOID)v8 )
  {
    v3 = -1073741811;
    v805 = -1073741811;
    goto LABEL_591;
  }
  v443 = v846;
  j = v846;
  do
  {
    v805 = RtlULongLongAdd((unsigned __int64)v443, 4LL, (unsigned __int64 *)&j);
    v3 = v805;
    if ( v805 < 0 )
    {
      v8 = 0LL;
      goto LABEL_587;
    }
    v445 = RtlULongLongAdd((unsigned __int64)j, v444, (unsigned __int64 *)&j);
    v8 = 0LL;
    v805 = v445;
    v3 = v445;
    if ( v445 < 0 )
      goto LABEL_587;
    v443 = j;
  }
  while ( v446 == -1 );
  v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v3 = v805;
  if ( v805 < 0 )
  {
LABEL_587:
    v447 = v895;
    v448 = v933;
    goto LABEL_588;
  }
  v448 = j;
  v895 = v447;
  if ( !v447 )
    v448 = (_QWORD *)v8;
  v933 = v448;
LABEL_588:
  if ( v3 < 0 )
    goto LABEL_98;
  if ( v447 != 8 )
  {
LABEL_94:
    v3 = -1073741789;
    goto LABEL_97;
  }
  v938 = *v448;
LABEL_591:
  if ( v3 < 0 )
    goto LABEL_98;
  if ( v846 == (LPVOID)v8 )
  {
    v3 = -1073741811;
    v805 = -1073741811;
    goto LABEL_607;
  }
  v449 = v846;
  j = v846;
  while ( 2 )
  {
    v805 = RtlULongLongAdd((unsigned __int64)v449, 4LL, (unsigned __int64 *)&j);
    v3 = v805;
    if ( v805 < 0 )
    {
      v8 = 0LL;
      goto LABEL_603;
    }
    v451 = RtlULongLongAdd((unsigned __int64)j, v450, (unsigned __int64 *)&j);
    v8 = 0LL;
    v805 = v451;
    v3 = v451;
    if ( v451 < 0 )
      goto LABEL_603;
    v449 = j;
    if ( (unsigned int)(v452 + 1) < 2 )
      continue;
    break;
  }
  v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v3 = v805;
  if ( v805 < 0 )
  {
LABEL_603:
    v453 = v887;
    v454 = v934;
    goto LABEL_604;
  }
  v454 = j;
  v887 = v453;
  if ( !v453 )
    v454 = (_DWORD *)v8;
  v934 = v454;
LABEL_604:
  if ( v3 < 0 )
    goto LABEL_98;
  if ( v453 != 4 )
    goto LABEL_94;
  v904 = *v454;
LABEL_607:
  if ( v3 >= 0 )
  {
    if ( v846 == (LPVOID)v8 )
    {
      v3 = -1073741811;
      goto LABEL_97;
    }
    v455 = v846;
    j = v846;
    while ( 1 )
    {
      v805 = RtlULongLongAdd((unsigned __int64)v455, 4LL, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
        break;
      v805 = RtlULongLongAdd((unsigned __int64)j, v456, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
        break;
      v455 = j;
      if ( (unsigned int)(v457 + 1) >= 3 )
      {
        v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v3 = v805;
        if ( v805 >= 0 )
        {
          v459 = j;
          v896 = v458;
          if ( !v458 )
            v459 = 0LL;
          v935 = v459;
        }
        break;
      }
    }
    if ( v3 < 0 )
      goto LABEL_634;
    v460 = (unsigned int *)v846;
    j = v846;
    do
    {
      v461 = *v460;
      v805 = RtlULongLongAdd((unsigned __int64)v460, 4LL, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
        goto LABEL_627;
      v805 = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
        goto LABEL_627;
      v460 = (unsigned int *)j;
    }
    while ( (unsigned int)(v462 + 1) < 4 );
    v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
    v3 = v805;
    if ( v805 < 0 )
    {
LABEL_627:
      v463 = v897;
      v464 = v936;
      goto LABEL_628;
    }
    v464 = (unsigned int *)j;
    v897 = v463;
    if ( !v463 )
      v464 = 0LL;
    v936 = v464;
LABEL_628:
    if ( v3 < 0 )
    {
      v465 = v900;
LABEL_636:
      if ( v3 < 0 )
        goto LABEL_634;
      v466 = (unsigned int *)v846;
      j = v846;
      do
      {
        v467 = *v466;
        v805 = RtlULongLongAdd((unsigned __int64)v466, 4LL, (unsigned __int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_645;
        v805 = RtlULongLongAdd((unsigned __int64)j, v467, (unsigned __int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_645;
        v466 = (unsigned int *)j;
      }
      while ( (unsigned int)(v470 + 1) < 5 );
      v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
      {
LABEL_645:
        v471 = v903;
        v472 = v937;
        goto LABEL_646;
      }
      v472 = j;
      v903 = v471;
      if ( !v471 )
        v472 = 0LL;
      v937 = v472;
LABEL_646:
      if ( v3 < 0 )
      {
        v473 = v875;
      }
      else
      {
        if ( v471 != 4 )
          goto LABEL_631;
        v473 = *v472;
        v875 = *v472;
      }
      if ( v3 < 0 )
        goto LABEL_634;
      if ( v922 != v938 )
      {
        v3 = -1073425151;
        goto LABEL_633;
      }
      v881 = v904;
      v880 = v465;
      v859 = v473;
      if ( v465 > 4 || v468 > 4 )
      {
        v3 = -2147024774;
        goto LABEL_633;
      }
      memcpy_0(v918, v469, v468);
      v8 = 0LL;
      if ( v849 )
        v3 = v849;
LABEL_97:
      v805 = v3;
    }
    else
    {
      if ( v463 == 4 )
      {
        v465 = *v464;
        v900 = *v464;
        goto LABEL_636;
      }
LABEL_631:
      v3 = -1073741789;
LABEL_633:
      v805 = v3;
LABEL_634:
      v8 = 0LL;
    }
  }
LABEL_98:
  v4 = (void *)v811;
LABEL_99:
  v5 = (void *)v812;
LABEL_100:
  v816 = 0LL;
  v72 = lpMem;
  if ( lpMem )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v72);
    v8 = 0LL;
    lpMem = 0LL;
  }
  v845 = 0LL;
  v74 = v846;
  if ( v846 )
  {
    v75 = GetProcessHeap();
    HeapFree(v75, 0, v74);
    v8 = 0LL;
    v846 = 0LL;
  }
  if ( v4 )
  {
    v76 = GetProcessHeap();
    HeapFree(v76, 0, v4);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v77 = GetProcessHeap();
    HeapFree(v77, 0, v5);
    v8 = 0LL;
  }
  if ( v3 < 0 )
  {
    LOBYTE(v0) = v871;
    goto LABEL_1057;
  }
  if ( v859 == (_DWORD)v8 )
    goto LABEL_674;
  v813 = (unsigned int *)v8;
  v831 = 0LL;
  v832 = 0LL;
  v78 = (void *)v8;
  v882 = 0LL;
  v79 = (unsigned int *)v8;
  v883 = 0LL;
  v939 = &unk_180678880;
  v867 = v8;
  v913 = 160LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 0xA0uLL);
  v8 = 0LL;
  v82 = v81;
  if ( !v81 )
    goto LABEL_666;
  memcpy_0(v81, v939, v913);
  v83 = (unsigned int)v913;
  v78 = v82;
  v814 = v82;
  v940 = &unk_1806787D0;
  v914 = 8LL;
  v84 = GetProcessHeap();
  v85 = (unsigned int *)HeapAlloc(v84, 8u, 8uLL);
  v8 = 0LL;
  v833 = (SIZE_T)v85;
  v79 = v85;
  if ( !v85 )
    goto LABEL_665;
  memcpy_0(v85, v940, v914);
  v86 = v914;
  v813 = v79;
  v941 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
    || (v860 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
    || (int)RtlUIntAdd(v87, v83, &dwBytes_4) < 0
    || (v860 = dwBytes_4, v88 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v90 | v88) < 0)
    || (int)RtlUIntAdd(v89, v86, &dwBytes_4) < 0
    || (v860 = dwBytes_4, v91 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v93 | v91) < 0)
    || (int)RtlUIntAdd(v92, (int)v8 + 8, &dwBytes_4) < 0
    || (v860 = dwBytes_4, v94 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v95 | v94) < 0) )
  {
    v78 = v82;
    goto LABEL_666;
  }
  HIDWORD(v831) = dwBytes;
  v96 = dwBytes;
  v97 = GetProcessHeap();
  v98 = HeapAlloc(v97, 8u, v96);
  v8 = 0LL;
  if ( !v98 )
    goto LABEL_664;
  v832 = v98;
  LODWORD(v831) = 0;
  v905 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v841) < 0
    || v99 + 2 > (unsigned int *)((char *)v99 + HIDWORD(v831)) )
  {
    goto LABEL_664;
  }
  v101 = v841;
  *v99 = v100;
  *v101 = v905;
  v102 = v831 + 1;
  LODWORD(v831) = v831 + 1;
  if ( !(_DWORD)v83 )
  {
    v479 = -1073741811;
    goto LABEL_676;
  }
  if ( v832 != (LPVOID)v8 )
  {
    v474 = (int *)v832;
    v829 = v832;
    if ( v102 )
    {
      while ( (int)RtlUIntAdd(4u, *v474, &dwBytes_4) >= 0 )
      {
        v907 = dwBytes_4;
        v476 = RtlULongLongAdd(v475, dwBytes_4, (unsigned __int64 *)&v829);
        v8 = 0LL;
        if ( v476 < 0 )
          goto LABEL_664;
        v474 = (int *)v829;
        if ( v478 + 1 >= v477 )
          goto LABEL_660;
      }
      goto LABEL_663;
    }
LABEL_660:
    v479 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v841);
    if ( v479 < 0 )
      goto LABEL_663;
    if ( (char *)v480 + v83 + 4 > (char *)v832 + HIDWORD(v831) )
      goto LABEL_1053;
    v481 = v841;
    *v480 = v83;
    memcpy_0(v481, v82, v83);
    v102 = v831 + 1;
    v8 = 0LL;
    LODWORD(v831) = v831 + 1;
    v100 = 4;
LABEL_676:
    if ( v479 < 0 )
      goto LABEL_664;
LABEL_677:
    if ( !v86 )
    {
      v495 = -1073741811;
LABEL_690:
      if ( v495 < 0 )
        goto LABEL_664;
      v489 = 4;
LABEL_692:
      v942 = v941;
      if ( v832 == (LPVOID)v8 )
      {
        if ( (int)RtlUIntAdd(v489, 8, &dwBytes_4) < 0 )
          goto LABEL_664;
        v909 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v831), dwBytes_4, (unsigned int *)&v831 + 1) < 0 )
          goto LABEL_664;
        LODWORD(v831) = v831 + 1;
        goto LABEL_703;
      }
      v500 = (int *)v832;
      v829 = v832;
      if ( v102 )
      {
        while ( (int)RtlUIntAdd(4u, *v500, &dwBytes_4) >= 0 )
        {
          v909 = dwBytes_4;
          v502 = RtlULongLongAdd(v501, dwBytes_4, (unsigned __int64 *)&v829);
          v8 = 0LL;
          if ( v502 < 0 )
            goto LABEL_664;
          v500 = (int *)v829;
          if ( v504 + 1 >= v503 )
            goto LABEL_700;
        }
        goto LABEL_663;
      }
LABEL_700:
      if ( (int)RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v841) >= 0
        && v505 + 3 <= (_DWORD *)((char *)v832 + HIDWORD(v831)) )
      {
        v506 = v841;
        *v505 = 8;
        *v506 = v942;
        LODWORD(v831) = v831 + 1;
LABEL_703:
        if ( (int)RtlUIntAdd(v499, v499, &dwBytes_4) < 0 )
          goto LABEL_664;
        v910 = dwBytes_4;
        if ( (int)RtlUIntAdd(v507, 8, (unsigned int *)&v828) < 0 )
          goto LABEL_664;
        v910 = v828;
        if ( (int)RtlUIntAdd(v508, v828, &dwBytes_4) < 0 )
          goto LABEL_664;
        LODWORD(v812) = dwBytes_4;
        v509 = v8;
        j = (void *)v8;
        v510 = (_QWORD *)v8;
        v885 = (LPVOID)v8;
        v870 = (LPVOID)v8;
        LODWORD(v828) = v8;
        pcchLength = v8;
        v837 = v8;
        v829 = (void *)v8;
        v836 = (void *)v8;
        v864 = v8;
        v915 = __rdtsc();
        v842 = 8;
        v512 = RtlUIntAdd(8u, SHIDWORD(v831), &v842);
        if ( v512 >= 0 )
        {
          v514 = (v842 + 7) & 0xFFFFFFF8;
          if ( v514 >= v842 )
          {
            v842 = (v842 + 7) & 0xFFFFFFF8;
            v515 = v514;
            v516 = GetProcessHeap();
            v517 = (char *)HeapAlloc(v516, 8u, v515);
            v8 = 0LL;
            v518 = v517;
            if ( v517 )
            {
              v815 = (size_t)v517;
              *(_DWORD *)v517 = v831;
              v512 = RtlULongLongAdd((unsigned __int64)v517, 4LL, &v815);
              if ( v512 < 0
                || (v520 = v815, *(_DWORD *)v815 = HIDWORD(v831), v512 = RtlULongLongAdd(v520, v519, &v815), v512 < 0) )
              {
                v513 = v510;
              }
              else
              {
                *(_QWORD *)&v518[v842 - 8] = v915;
                memcpy_0((void *)v815, v832, HIDWORD(v831));
                v509 = v842;
                v8 = 0LL;
                v513 = v518;
                j = v518;
                v518 = 0LL;
              }
              if ( v518 )
              {
                v521 = GetProcessHeap();
                HeapFree(v521, 0, v518);
                v513 = j;
                v8 = 0LL;
              }
            }
            else
            {
              v512 = -1073741801;
              v513 = v510;
            }
          }
          else
          {
            v512 = -1073741675;
          }
        }
        v522 = v512 | 0x10000000;
        if ( v522 < 0 )
          goto LABEL_1008;
        v946 = (__int64 *)v8;
        v523 = (_QWORD *)v8;
        v947 = v8;
        v948 = (_OWORD *)v8;
        v949 = v8;
        v899 = (LPVOID)v8;
        v945 = v8;
        v862 = (char *)v8;
        if ( v513 )
        {
          v525 = (DirectUI *)v509;
          v906 = (DirectUI *)v509;
          if ( v509
            && (v840 = v509 + 8LL,
                v526 = DirectUI::HAlloc((DirectUI *)v840, v511),
                v8 = 0LL,
                v877 = v526,
                (v527 = v526) != 0LL) )
          {
            v528 = (unsigned __int8 *)j;
            v529 = 0;
            LOBYTE(v810) = 0;
            v530 = 0LL;
            if ( v525 )
            {
              do
                v529 ^= *((_BYTE *)j + v530++);
              while ( v530 < (unsigned __int64)v525 );
              LOBYTE(v810) = v529;
            }
            v531 = v526;
            v968 = 0xC81ECB17B1B54A58uLL;
            v826 = 0;
            v830 = 0;
            v532 = -1;
            v827 = 0;
            v822 = -1;
            v533 = (unsigned __int8)v525 & 7;
            if ( ((unsigned __int8)v525 & 7) != 0 )
            {
              v534 = 0;
              v827 = 0;
              v830 = 0;
              v535 = 56;
              v536 = 0;
              do
              {
                v537 = (size_t)(v528 + 1);
                v538 = *v528;
                v815 = v537;
                if ( v534 >= 4 )
                {
                  v539 = (v538 << v535) | v830;
                  v830 = v539;
                }
                else
                {
                  v539 = v830;
                  v536 |= v538 << (v535 - 32);
                }
                v528 = (unsigned __int8 *)v815;
                ++v534;
                v535 -= 8;
              }
              while ( v534 < (int)v533 );
              v827 = v536;
              LODWORD(v8) = v536 ^ 0xB17A307A;
              v540 = v539 ^ 0x42F6B18D;
              v826 = v536 ^ 0xB17A307A;
              v541 = 0;
              v822 = v540;
              if ( ((unsigned __int8)v525 & 7) != 0 )
              {
                do
                {
                  v833 = (SIZE_T)(v531 + 1);
                  if ( v541 >= 4 )
                  {
                    v540 = __ROL4__(v540, 8);
                    v542 = v540;
                  }
                  else
                  {
                    LODWORD(v8) = __ROL4__(v8, 8);
                    v542 = v8;
                  }
                  *v531 = v542;
                  ++v541;
                  v531 = (_BYTE *)v833;
                }
                while ( v541 < (int)v533 );
                LODWORD(v8) = v826;
                v540 = v822;
              }
              if ( v533 <= 4 )
              {
                v532 = 0;
                v822 = 0;
                if ( v533 < 4 )
                {
                  LODWORD(v8) = (unsigned int)v8 >> (8 * (4 - v533)) << (8 * (4 - v533));
                  v826 = v8;
                }
              }
              else
              {
                v532 = v540 >> (8 * (8 - v533)) << (8 * (8 - v533));
                v822 = v532;
              }
            }
            v833 = (unsigned __int64)v525 >> 3;
            if ( (unsigned __int64)v525 >> 3 )
            {
              v543 = HIDWORD(v968);
              v544 = v531 + 7;
              v545 = v833;
              v546 = v830;
              v547 = v827;
              LODWORD(v852) = HIWORD(HIDWORD(v968));
              v548 = HIWORD(HIDWORD(v968));
              v818 = 19032;
              dwBytes = 19032;
              dwBytes_4 = WORD1(v968);
              LODWORD(v811) = WORD2(v968);
              v549 = WORD2(v968);
              v550 = v528 + 2;
              v551 = HIDWORD(v968) ^ 0xB1B54A58;
              v815 = (size_t)v550;
              do
              {
                v552 = v550[1] | ((*v550 | ((*(v550 - 1) | (*(v550 - 2) << 8)) << 8)) << 8);
                v553 = *(unsigned __int8 *)(v815 + 4) | ((*(unsigned __int8 *)(v815 + 3) | (v550[2] << 8)) << 8);
                v554 = v815;
                v815 += 8LL;
                v555 = *(unsigned __int8 *)(v554 + 5) | (v553 << 8);
                v556 = v555 ^ v532;
                v557 = v552 ^ v543 ^ (v556 - dwBytes) ^ v8;
                v558 = (__ROR4__(v557, 7) + WORD1(v968) * __ROR4__(v557 ^ v543, 15)) ^ v556;
                v559 = (v549 * __ROR4__(v558 - 1313519016, 9) - __ROR4__(v558, 10)) ^ v557;
                v560 = (__ROL4__(v559, 5) + v548 * __ROL4__(v549 ^ v559, 4)) ^ v558;
                v561 = (HIDWORD(v968) - (v560 ^ 0xB1B54A58)) ^ v559;
                v562 = (WORD1(v968) * (v561 - v818) - (v561 >> 6)) ^ v560;
                v563 = (v818 * (v549 ^ __ROR4__(v562, 15))) ^ v561;
                v564 = (v549 * (v548 + __ROR4__(~v563, 3))) ^ v562;
                v565 = (v564 - dwBytes - HIDWORD(v968)) ^ v563;
                v566 = (dwBytes_4 * (v565 ^ v548)) ^ __ROR4__(v565, 10) ^ v564;
                v567 = __ROR4__(v566, 3) ^ (v549 * __ROL4__(v818 ^ v566, 6)) ^ v565;
                v568 = (v818 * (__ROR4__(v567, 15) - v548)) ^ v566;
                v569 = (v568 >> 15) ^ (dwBytes * __ROL4__(v568 - v549, 3)) ^ (v568 >> 1) ^ (dwBytes * (v568 ^ v548)) ^ v567;
                v570 = (WORD1(v968) * (v569 - v549) - (v569 >> 13)) ^ v568;
                v571 = __ROR4__(v570, 11) ^ (v549 * __ROR4__(-1313519016 - v570, 9)) ^ v569;
                v572 = (v571 - v548 + 1313519016) ^ v570;
                v573 = (dwBytes * (dwBytes_4 ^ v572) - __ROR4__(v572, 7)) ^ v571;
                v574 = (WORD1(v968) * __ROL4__(v573 ^ v548, 4) - __ROR4__(v573, 16)) ^ v572;
                v575 = (__ROR4__(v574, 4) + v549 * __ROR4__(-1313519016 - v574, 10)) ^ v573;
                v576 = __ROR4__(v575, 9) ^ (v548 * __ROR4__(v575 + 1313519016, 4)) ^ v574;
                v577 = (dwBytes * __ROL4__(v576 ^ HIDWORD(v968), 8) - __ROL4__(v576, 2)) ^ v575;
                v578 = (WORD1(v968) * __ROR4__(HIDWORD(v968) - v577, 11) - __ROR4__(v577, 12)) ^ v576;
                v543 = HIDWORD(v968);
                LODWORD(v554) = (v578 >> 8) ^ (v549 * (v578 ^ WORD1(v968))) ^ v577;
                v826 = v547 ^ v554;
                v547 = v552;
                LODWORD(v554) = v546 ^ v551 ^ v578 ^ v554;
                v546 = v555;
                v550 = (unsigned __int8 *)v815;
                v822 = v554;
                *(v544 - 4) = v826;
                v826 = __ROR4__(v826, 8);
                *v544 = v822;
                v822 = __ROR4__(v822, 8);
                *(v544 - 5) = v826;
                v826 = __ROR4__(v826, 8);
                *(v544 - 1) = v822;
                v822 = __ROR4__(v822, 8);
                *(v544 - 6) = v826;
                v826 = __ROR4__(v826, 8);
                *(v544 - 2) = v822;
                v822 = __ROR4__(v822, 8);
                *(v544 - 7) = v826;
                *(v544 - 3) = v822;
                v544 += 8;
                LODWORD(v8) = __ROR4__(v826, 8);
                v532 = __ROR4__(v822, 8);
                v826 = v8;
                v822 = v532;
                --v545;
              }
              while ( v545 );
              v529 = v810;
              v3 = v805;
              v510 = v829;
              v523 = v862;
              v525 = v906;
              v527 = v877;
            }
            *(_QWORD *)&v527[(_QWORD)v525] = v529;
            v579 = v840;
            v945 = v840;
            v899 = v527;
            v946 = &qword_180678920;
            v947 = 8LL;
            v949 = 160LL;
            v948 = xmmword_1806787E0;
            v580 = GetProcessHeap();
            v581 = HeapAlloc(v580, 8u, 0x30uLL);
            v8 = 0LL;
            v582 = v581;
            if ( v581 )
            {
              *v581 = v579;
              v583 = GetProcessHeap();
              v584 = HeapAlloc(v583, 8u, v579);
              v8 = 0LL;
              if ( !v584 )
                goto LABEL_751;
              *((_QWORD *)v582 + 1) = v584;
              memcpy_0(v584, v527, v579);
              v582[4] = 160;
              v585 = GetProcessHeap();
              v586 = HeapAlloc(v585, 8u, 0xA0uLL);
              v8 = 0LL;
              if ( !v586 )
                goto LABEL_751;
              *((_QWORD *)v582 + 3) = v586;
              *v586 = xmmword_1806787E0[0];
              v586[1] = xmmword_1806787E0[1];
              v586[2] = xmmword_1806787E0[2];
              v586[3] = xmmword_1806787E0[3];
              v586[4] = xmmword_1806787E0[4];
              v586[5] = xmmword_1806787E0[5];
              v586[6] = xmmword_1806787E0[6];
              v586[7] = xmmword_1806787E0[7];
              v586[8] = xmmword_1806787E0[8];
              v586[9] = xmmword_1806787E0[9];
              v582[8] = 8;
              v587 = GetProcessHeap();
              v588 = HeapAlloc(v587, 8u, 8uLL);
              v8 = 0LL;
              if ( v588 )
              {
                *((_QWORD *)v582 + 5) = v588;
                v523 = v582;
                *v588 = qword_180678920;
                v524 = 0;
                v582 = 0LL;
              }
              else
              {
LABEL_751:
                v524 = -1073741801;
              }
              if ( v582 )
              {
                v589 = (void *)*((_QWORD *)v582 + 1);
                if ( v589 )
                {
                  v590 = GetProcessHeap();
                  HeapFree(v590, 0, v589);
                  *((_QWORD *)v582 + 1) = 0LL;
                }
                v591 = (void *)*((_QWORD *)v582 + 3);
                if ( v591 )
                {
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v591);
                  *((_QWORD *)v582 + 3) = 0LL;
                }
                v593 = (void *)*((_QWORD *)v582 + 5);
                if ( v593 )
                {
                  v594 = GetProcessHeap();
                  HeapFree(v594, 0, v593);
                  *((_QWORD *)v582 + 5) = 0LL;
                }
                v595 = GetProcessHeap();
                HeapFree(v595, 0, v582);
                v8 = 0LL;
              }
            }
            else
            {
              v524 = -1073741801;
            }
            if ( v524 >= 0 )
            {
              v885 = v523;
              v523 = 0LL;
            }
          }
          else
          {
            v524 = -1073741823;
          }
          v596 = v899;
          if ( v899 )
          {
            v597 = GetProcessHeap();
            HeapFree(v597, 0, v596);
            v8 = 0LL;
            v899 = 0LL;
          }
          if ( v523 )
          {
            v598 = (void *)v523[1];
            if ( v598 )
            {
              v599 = GetProcessHeap();
              HeapFree(v599, 0, v598);
              v523[1] = 0LL;
            }
            v600 = (void *)v523[3];
            if ( v600 )
            {
              v601 = GetProcessHeap();
              HeapFree(v601, 0, v600);
              v523[3] = 0LL;
            }
            v602 = (void *)v523[5];
            if ( v602 )
            {
              v603 = GetProcessHeap();
              HeapFree(v603, 0, v602);
              v523[5] = 0LL;
            }
            v604 = GetProcessHeap();
            HeapFree(v604, 0, v523);
            v8 = 0LL;
          }
        }
        else
        {
          v524 = -1073741811;
        }
        v522 = v524 | 0x10000000;
        if ( v522 < 0 )
          goto LABEL_1008;
        v605 = (const void **)v885;
        dwBytes = 4;
        v606 = RtlUIntAdd(4u, *(_DWORD *)v885, &dwBytes);
        if ( v606 < 0
          || (v606 = RtlUIntAdd(dwBytes, 4, &dwBytes), v606 < 0)
          || (v606 = RtlUIntAdd(dwBytes, *((_DWORD *)v605 + 4), &dwBytes), v606 < 0)
          || (v606 = RtlUIntAdd(dwBytes, 4, &dwBytes), v606 < 0) )
        {
          v607 = v861;
        }
        else
        {
          v606 = RtlUIntAdd(dwBytes, *((_DWORD *)v605 + 8), &dwBytes);
          v607 = v861;
          if ( v606 >= 0 )
            v607 = dwBytes;
          v861 = v607;
        }
        if ( v606 >= 0 )
        {
          v608 = v607;
          v609 = GetProcessHeap();
          v610 = HeapAlloc(v609, 8u, v608);
          v8 = 0LL;
          v611 = v610;
          if ( v610 )
          {
            *v610 = *(_DWORD *)v605;
            v811 = (SIZE_T)v610;
            v606 = RtlULongLongAdd((unsigned __int64)v610, 4LL, &v811);
            if ( v606 >= 0 )
            {
              memcpy_0((void *)v811, v605[1], *(unsigned int *)v605);
              v612 = RtlULongLongAdd(v811, *(unsigned int *)v605, &v811);
              v8 = 0LL;
              v606 = v612;
              if ( v612 >= 0 )
              {
                v613 = v811;
                *(_DWORD *)v811 = *((_DWORD *)v605 + 4);
                v606 = RtlULongLongAdd(v613, 4LL, &v811);
                if ( v606 >= 0 )
                {
                  memcpy_0((void *)v811, v605[3], *((unsigned int *)v605 + 4));
                  v614 = RtlULongLongAdd(v811, *((unsigned int *)v605 + 4), &v811);
                  v8 = 0LL;
                  v606 = v614;
                  if ( v614 >= 0 )
                  {
                    v615 = v811;
                    *(_DWORD *)v811 = *((_DWORD *)v605 + 8);
                    v606 = RtlULongLongAdd(v615, 4LL, &v811);
                    if ( v606 >= 0 )
                    {
                      memcpy_0((void *)v811, v605[5], *((unsigned int *)v605 + 8));
                      v616 = RtlULongLongAdd(v811, *((unsigned int *)v605 + 8), &v811);
                      v8 = 0LL;
                      v606 = v616;
                      if ( v616 >= 0 )
                      {
                        v870 = v611;
                        v611 = 0LL;
                        LODWORD(v828) = v861;
                      }
                    }
                  }
                }
              }
            }
            if ( v611 )
            {
              v617 = GetProcessHeap();
              HeapFree(v617, 0, v611);
              v8 = 0LL;
            }
          }
          else
          {
            v606 = -1073741801;
          }
        }
        v522 = v606 | 0x10000000;
        if ( v522 < 0 )
          goto LABEL_1008;
        v950 = v8;
        v951 = 0LL;
        v912 = 0;
        v911 = v8;
        v863 = 8;
        v618 = RtlUIntAdd(8u, v812, &v863);
        v522 = v618 | 0x10000000;
        if ( v618 < 0 )
          goto LABEL_831;
        v620 = (v863 + 7) & 0xFFFFFFF8;
        if ( v620 >= v863 )
        {
          v876 = (v863 + 7) & 0xFFFFFFF8;
          v621 = RtlUIntAdd(v620, v619, &v876);
          v622 = v878;
          v522 = v621;
          if ( v621 >= 0 )
            v622 = v876;
          v878 = v622;
        }
        else
        {
          v522 = -1073741675;
        }
        if ( v522 < 0 )
          goto LABEL_831;
        if ( !v832 || (unsigned int)v831 <= 1 )
          goto LABEL_830;
        v623 = (unsigned int *)v832;
        v624 = 0;
        v968 = (unsigned __int64)v832;
        while ( 1 )
        {
          v625 = *v623;
          v522 = RtlULongLongAdd((unsigned __int64)v623, 4LL, &v968);
          if ( v522 < 0 )
            break;
          v522 = RtlULongLongAdd(v968, v625, &v968);
          if ( v522 < 0 )
            break;
          v623 = (unsigned int *)v968;
          if ( ++v624 )
          {
            v626 = *(_DWORD *)v968;
            v522 = RtlULongLongAdd(v968, 4LL, &v968);
            if ( v522 >= 0 )
            {
              v627 = v968;
              v911 = v626;
              if ( !v626 )
                v627 = 0LL;
              v950 = v627;
            }
            break;
          }
        }
        if ( v522 < 0 )
          goto LABEL_831;
        if ( (unsigned int)v831 > 2 )
        {
          v628 = (unsigned int *)v832;
          v629 = 0;
          v968 = (unsigned __int64)v832;
          while ( 1 )
          {
            v630 = *v628;
            v522 = RtlULongLongAdd((unsigned __int64)v628, 4LL, &v968);
            if ( v522 < 0 )
              break;
            v522 = RtlULongLongAdd(v968, v630, &v968);
            if ( v522 < 0 )
              break;
            v628 = (unsigned int *)v968;
            if ( (unsigned int)++v629 >= 2 )
            {
              v632 = *(_DWORD *)v968;
              v522 = RtlULongLongAdd(v968, 4LL, &v968);
              if ( v522 >= 0 )
              {
                v633 = v968;
                v912 = v632;
                if ( !v632 )
                  v633 = 0LL;
                v951 = v633;
              }
              break;
            }
          }
          if ( v522 >= 0 )
          {
            dwBytes = 4;
            v522 = RtlUIntAdd(4u, v631, &dwBytes);
            if ( v522 < 0 || (v522 = RtlUIntAdd(dwBytes, v634, &dwBytes), v522 < 0) )
            {
              v8 = 0LL;
            }
            else
            {
              v636 = RtlUIntAdd(dwBytes, v635, &dwBytes);
              v8 = 0LL;
              v522 = v636;
              if ( v636 >= 0 )
              {
                v522 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                if ( v522 >= 0 )
                {
                  v522 = RtlUIntAdd(dwBytes, v637, &dwBytes);
                  v638 = v879;
                  if ( v522 >= 0 )
                    v638 = dwBytes;
                  v879 = v638;
                  goto LABEL_837;
                }
              }
            }
            v638 = v879;
LABEL_837:
            if ( v522 < 0 )
              goto LABEL_1008;
            if ( v638 > 0x400000 )
            {
              v522 = -2147418113;
              goto LABEL_1008;
            }
            v837 = v638;
            goto LABEL_832;
          }
        }
        else
        {
LABEL_830:
          v522 = -1073741811;
        }
LABEL_831:
        v8 = 0LL;
LABEL_832:
        if ( v522 < 0 )
        {
LABEL_1008:
          v773 = j;
          if ( j )
          {
            v774 = GetProcessHeap();
            HeapFree(v774, 0, v773);
            v8 = 0LL;
          }
          v775 = v885;
          if ( v885 )
          {
            v776 = (void *)*((_QWORD *)v885 + 1);
            if ( v776 )
            {
              v777 = GetProcessHeap();
              HeapFree(v777, 0, v776);
              v775[1] = 0LL;
            }
            v778 = (void *)v775[3];
            if ( v778 )
            {
              v779 = GetProcessHeap();
              HeapFree(v779, 0, v778);
              v775[3] = 0LL;
            }
            v780 = (void *)v775[5];
            if ( v780 )
            {
              v781 = GetProcessHeap();
              HeapFree(v781, 0, v780);
              v775[5] = 0LL;
            }
            v782 = GetProcessHeap();
            HeapFree(v782, 0, v775);
            v8 = 0LL;
            v885 = 0LL;
          }
          v783 = v870;
          if ( v870 )
          {
            v784 = GetProcessHeap();
            HeapFree(v784, 0, v783);
            v8 = 0LL;
          }
          v785 = (void *)pcchLength;
          if ( pcchLength )
          {
            v786 = GetProcessHeap();
            HeapFree(v786, 0, v785);
            v8 = 0LL;
          }
          if ( v510 )
          {
            v787 = (void *)v510[1];
            if ( v787 )
            {
              v788 = GetProcessHeap();
              HeapFree(v788, 0, v787);
              v510[1] = 0LL;
            }
            v789 = (void *)v510[3];
            if ( v789 )
            {
              v790 = GetProcessHeap();
              HeapFree(v790, 0, v789);
              v510[3] = 0LL;
            }
            v791 = (void *)v510[5];
            if ( v791 )
            {
              v792 = GetProcessHeap();
              HeapFree(v792, 0, v791);
              v510[5] = 0LL;
            }
            v793 = GetProcessHeap();
            HeapFree(v793, 0, v510);
            v8 = 0LL;
          }
          v794 = v836;
          if ( v836 )
          {
            v795 = GetProcessHeap();
            HeapFree(v795, 0, v794);
            v8 = 0LL;
          }
          if ( v522 < 0 || !(_DWORD)v882 || (v796 = (unsigned int *)v883) == 0LL )
          {
LABEL_1051:
            v78 = v814;
            goto LABEL_665;
          }
          pcchLength = (size_t)v883;
          if ( (int)RtlULongLongAdd((unsigned __int64)v883, 4LL, &pcchLength) >= 0 )
          {
            v800 = (int *)pcchLength;
            v923 = v798;
            if ( !v798 )
              v800 = 0LL;
            v965 = v800;
            if ( v798 == (_DWORD)v799 )
            {
              v867 = *v800;
              v8 = 0LL;
              if ( v867 >= 0 && v797 > 1 )
              {
                for ( j = v796;
                      (int)RtlULongLongAdd((unsigned __int64)v796, v799, (unsigned __int64 *)&j) >= 0
                   && (int)RtlULongLongAdd((unsigned __int64)j, *v796, (unsigned __int64 *)&j) >= 0;
                      v796 = (unsigned int *)j )
                {
                  if ( v801 != -1 )
                  {
                    if ( (int)RtlULongLongAdd((unsigned __int64)j, v799, (unsigned __int64 *)&j) >= 0 )
                    {
                      v803 = j;
                      v924 = v802;
                      if ( !v802 )
                        v803 = (_QWORD *)v8;
                      v966 = v803;
                      if ( v802 == 8 )
                        v967 = *v803;
                    }
                    goto LABEL_1051;
                  }
                }
              }
              goto LABEL_1051;
            }
          }
          v78 = v814;
LABEL_1054:
          v8 = 0LL;
          goto LABEL_665;
        }
        v639 = v837;
        v640 = GetProcessHeap();
        v641 = HeapAlloc(v640, 8u, v639);
        v8 = 0LL;
        v642 = v641;
        if ( !v641 )
        {
          v522 = -805306345;
          goto LABEL_1008;
        }
        pcchLength = (size_t)v641;
        if ( !v870 )
        {
          v522 = -2147024809;
          goto LABEL_1008;
        }
        v957[0] = v870;
        v958 = v828;
        v959 = v837;
        v957[1] = v641;
        v960 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v643 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v644 = ((__int64 (__fastcall *)(__int64, _QWORD *))v643)(134LL, v957);
          v645 = v837;
          v522 = v644 | 0x10000000;
          if ( v644 >= 0 )
            v645 = v959;
          v837 = v645;
        }
        else
        {
          v646 = GetLastError();
          v522 = v646;
          if ( v646 > 0 )
            v522 = (unsigned __int16)v646 | 0x80070000;
          if ( v522 >= 0 )
            v522 = -2147467259;
          v645 = v837;
        }
        v8 = 0LL;
        if ( v522 == -805306333 )
        {
          v522 = -2147024774;
          goto LABEL_1008;
        }
        if ( v522 < 0 )
          goto LABEL_1008;
        v815 = 0LL;
        if ( (unsigned int)v645 < 4 )
          goto LABEL_896;
        v647 = (unsigned int)*v642;
        LODWORD(v812) = *v642;
        v648 = -1LL;
        if ( v642 + 1 >= v642 )
          v648 = (unsigned __int64)(v642 + 1);
        v649 = v642 + 1 < v642 ? 0xC0000095 : 0;
        if ( v642 + 1 < v642 )
          goto LABEL_931;
        if ( (int)v645 - 4 < (unsigned int)v647 )
        {
LABEL_896:
          v649 = -1073741762;
          goto LABEL_931;
        }
        v650 = -1LL;
        if ( v648 + v647 >= v648 )
          v650 = v648 + v647;
        v649 = v648 + v647 < v648 ? 0xC0000095 : 0;
        if ( v648 + v647 < v648 )
          goto LABEL_931;
        v651 = -1;
        if ( (unsigned int)(v647 + 4) >= 4 )
          v651 = v647 + 4;
        v649 = (unsigned int)v647 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v647 + 4) < 4 )
          goto LABEL_930;
        if ( (unsigned int)v645 - v651 < 4 )
          goto LABEL_897;
        v652 = *(unsigned int *)v650;
        LODWORD(v811) = *(_DWORD *)v650;
        v653 = -1LL;
        if ( v650 + 4 >= v650 )
          v653 = v650 + 4;
        v649 = v650 + 4 < v650 ? 0xC0000095 : 0;
        if ( v650 + 4 < v650 )
          goto LABEL_930;
        v654 = v651 + 4;
        v655 = -1;
        if ( v651 + 4 >= v651 )
          v655 = v651 + 4;
        v649 = v654 < v651 ? 0xC0000095 : 0;
        if ( v654 < v651 )
          goto LABEL_930;
        if ( (unsigned int)v645 - v655 < (unsigned int)v652 )
          goto LABEL_897;
        v656 = -1LL;
        if ( v652 + v653 >= v653 )
          v656 = v652 + v653;
        v649 = v652 + v653 < v653 ? 0xC0000095 : 0;
        if ( v652 + v653 < v653 )
          goto LABEL_930;
        v657 = v652 + v655;
        v658 = -1;
        if ( (unsigned int)v652 + v655 >= v655 )
          v658 = v652 + v655;
        v649 = v657 < v655 ? 0xC0000095 : 0;
        if ( v657 < v655 )
          goto LABEL_930;
        if ( (unsigned int)v645 - v658 < 4 )
          goto LABEL_897;
        v659 = *(_DWORD *)v656;
        LODWORD(v847) = *(_DWORD *)v656;
        v660 = -1LL;
        if ( v656 + 4 >= v656 )
          v660 = v656 + 4;
        v649 = v656 + 4 < v656 ? 0xC0000095 : 0;
        v840 = v660;
        if ( v656 + 4 < v656 )
          goto LABEL_930;
        v661 = v658 + 4;
        v662 = -1;
        if ( v658 + 4 >= v658 )
          v662 = v658 + 4;
        v649 = v661 < v658 ? 0xC0000095 : 0;
        if ( v661 < v658 )
          goto LABEL_930;
        if ( (unsigned int)v645 - v662 < v659 )
          goto LABEL_897;
        v663 = v662 + v659;
        v664 = -1;
        if ( v662 + v659 >= v662 )
          v664 = v662 + v659;
        v649 = v663 < v662 ? 0xC0000095 : 0;
        if ( v663 < v662 )
          goto LABEL_930;
        if ( (_DWORD)v645 != v664 || v659 + (_DWORD)v652 + (_DWORD)v647 + 12LL != (unsigned int)v645 )
        {
LABEL_897:
          v649 = -1073741762;
LABEL_930:
          v8 = 0LL;
          goto LABEL_931;
        }
        v665 = GetProcessHeap();
        v666 = HeapAlloc(v665, 8u, 0x30uLL);
        v8 = 0LL;
        v667 = v666;
        if ( !v666 )
        {
          v649 = -1073741801;
          goto LABEL_920;
        }
        if ( v648 )
        {
          v668 = v812;
          *(_DWORD *)v667 = v812;
          v669 = v668;
          v670 = GetProcessHeap();
          v671 = HeapAlloc(v670, 8u, v669);
          v8 = 0LL;
          if ( !v671 )
            goto LABEL_901;
          v667[1] = v671;
          memcpy_0(v671, (const void *)v648, v669);
          v8 = 0LL;
        }
        else
        {
          *v666 = 0;
          *((_QWORD *)v666 + 1) = 0LL;
        }
        if ( v653 )
        {
          v672 = v811;
          *((_DWORD *)v667 + 4) = v811;
          v673 = v672;
          v674 = GetProcessHeap();
          v675 = HeapAlloc(v674, 8u, v673);
          v8 = 0LL;
          if ( !v675 )
            goto LABEL_901;
          v667[3] = v675;
          memcpy_0(v675, (const void *)v653, v673);
          v8 = 0LL;
        }
        else
        {
          *((_DWORD *)v667 + 4) = 0;
          v667[3] = 0LL;
        }
        v676 = (const void *)v840;
        if ( !v840 )
        {
          *((_DWORD *)v667 + 8) = 0;
          v667[5] = 0LL;
          goto LABEL_911;
        }
        v677 = v847;
        *((_DWORD *)v667 + 8) = v847;
        v678 = v677;
        v679 = GetProcessHeap();
        v680 = HeapAlloc(v679, 8u, v678);
        v8 = 0LL;
        if ( v680 )
        {
          v667[5] = v680;
          memcpy_0(v680, v676, v678);
          v8 = 0LL;
LABEL_911:
          v815 = (size_t)v667;
          v649 = 0;
          v667 = 0LL;
LABEL_912:
          if ( v667 )
          {
            v681 = (void *)v667[1];
            if ( v681 )
            {
              v682 = GetProcessHeap();
              HeapFree(v682, 0, v681);
              v667[1] = 0LL;
            }
            v683 = (void *)v667[3];
            if ( v683 )
            {
              v684 = GetProcessHeap();
              HeapFree(v684, 0, v683);
              v667[3] = 0LL;
            }
            v685 = (void *)v667[5];
            if ( v685 )
            {
              v686 = GetProcessHeap();
              HeapFree(v686, 0, v685);
              v667[5] = 0LL;
            }
            v687 = GetProcessHeap();
            HeapFree(v687, 0, v667);
            v8 = 0LL;
          }
LABEL_920:
          v510 = (_QWORD *)v815;
          v688 = 0LL;
          if ( v649 < 0 )
          {
            v688 = (_QWORD *)v815;
            v510 = 0LL;
          }
          v829 = v510;
          if ( v688 )
          {
            v689 = (void *)v688[1];
            if ( v689 )
            {
              v690 = GetProcessHeap();
              HeapFree(v690, 0, v689);
              v688[1] = 0LL;
            }
            v691 = (void *)v688[3];
            if ( v691 )
            {
              v692 = GetProcessHeap();
              HeapFree(v692, 0, v691);
              v688[3] = 0LL;
            }
            v693 = (void *)v688[5];
            if ( v693 )
            {
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v693);
              v688[5] = 0LL;
            }
            v695 = GetProcessHeap();
            HeapFree(v695, 0, v688);
            v829 = v510;
            goto LABEL_930;
          }
LABEL_931:
          v522 = v649 | 0x10000000;
          if ( v522 < 0 )
            goto LABEL_1008;
          v916 = 0LL;
          v696 = 0LL;
          v869 = 0LL;
          if ( !v510 || (v697 = v510[1], (v833 = v697) == 0) || !*(_DWORD *)v510 )
          {
            v522 = -805306355;
            goto LABEL_1008;
          }
          v698 = *(unsigned int *)v510;
          LODWORD(v852) = 0;
          if ( !v698 )
            goto LABEL_970;
          v699 = v698 - 8;
          v877 = (char *)v699;
          v700 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v699, v645);
          v8 = 0LL;
          v906 = v700;
          v702 = v700;
          if ( !v700 )
          {
            v696 = v869;
            goto LABEL_970;
          }
          v968 = 0x7F1137FAB69605ELL;
          v824 = 0;
          LOBYTE(v701) = 0;
          LOBYTE(v810) = 0;
          v703 = (unsigned __int8 *)v697;
          v818 = 0;
          v704 = v702;
          v705 = v699 & 7;
          if ( (v699 & 7) != 0 )
          {
            v706 = 0;
            v820 = -1;
            v707 = 0;
            v835 = 0;
            v708 = 56;
            do
            {
              v709 = v703 + 1;
              v710 = *v703;
              if ( (int)v8 >= 4 )
                v707 |= v710 << v708;
              else
                v706 |= v710 << (v708 - 32);
              LODWORD(v8) = v8 + 1;
              v708 -= 8;
              v703 = v709;
            }
            while ( (int)v8 < v705 );
            v835 = v707;
            v818 = v706;
            v711 = v707 ^ 0x699A899C;
            v8 = 0LL;
            v820 = v711;
            v712 = v706 ^ 0x92F65A5;
            v713 = 0;
            v824 = v706 ^ 0x92F65A5;
            if ( (v699 & 7) != 0 )
            {
              do
              {
                if ( v713 >= 4 )
                {
                  v711 = __ROL4__(v711, 8);
                  v714 = v711;
                }
                else
                {
                  v712 = __ROL4__(v712, 8);
                  v714 = v712;
                }
                ++v713;
                *(_BYTE *)v704 = v714;
                v704 = (DirectUI *)((char *)v704 + 1);
              }
              while ( v713 < v705 );
              v712 = v824;
              v8 = 0LL;
              v711 = v820;
            }
            if ( (unsigned int)v705 <= 4 )
            {
              v715 = 0;
              v820 = 0;
              if ( (unsigned int)v705 < 4 )
              {
                v712 = v712 >> (8 * (4 - v705)) << (8 * (4 - v705));
                v824 = v712;
              }
LABEL_956:
              v840 = v699 >> 3;
              if ( v699 >> 3 )
              {
                v716 = HIDWORD(v968);
                v717 = (char *)v704 + 7;
                LODWORD(v701) = v818;
                v718 = v703 + 2;
                v719 = v840;
                LODWORD(v812) = WORD2(v968);
                v720 = HIWORD(HIDWORD(v968));
                LODWORD(v847) = HIDWORD(v968) ^ 0xAB69605E;
                dwBytes = 24670;
                LODWORD(v811) = WORD1(v968);
                do
                {
                  v721 = *(v718 - 1) | (*(v718 - 2) << 8);
                  v722 = v718[2] << 8;
                  v723 = *v718;
                  v718 += 8;
                  v724 = *(v718 - 7) | ((v723 | (v721 << 8)) << 8);
                  v725 = v724 ^ v712;
                  v726 = *(v718 - 3) | ((*(v718 - 4) | ((*(v718 - 5) | v722) << 8)) << 8);
                  v727 = v725 ^ v726 ^ v715 ^ v716 ^ 0xAB69605E;
                  v728 = (__ROL4__(v727, 10) + v812 * __ROL4__(v727 + 1419157410, 5)) ^ v725;
                  v729 = (WORD1(v968) * __ROR4__(v728 + v716, 9) - __ROL4__(v728, 2)) ^ v727;
                  v730 = (dwBytes * (v729 - v812) - (v729 >> 13)) ^ v728;
                  v731 = (v720 * __ROL4__(v730 ^ WORD1(v968), 6) - __ROL4__(v730, 2)) ^ v729;
                  v732 = (v716 - (v731 ^ 0xAB69605E)) ^ v730;
                  v733 = (v811 * (v732 ^ v812)) ^ __ROR4__(v732, 6) ^ v731;
                  v734 = (__ROL4__(v733, 2) + dwBytes * __ROR4__(v733 + v716, 15)) ^ v732;
                  v735 = (v720 * __ROR4__(v734 + 1419157410, 14) - __ROL4__(v734, 8)) ^ v733;
                  v736 = __ROR4__(v735, 10) ^ (v812 * __ROR4__(v735 ^ 0xAB69605E, 12)) ^ v734;
                  v737 = (v736 >> 10) ^ (WORD1(v968) * (v736 ^ v720)) ^ v735;
                  v738 = (v720 * (dwBytes + __ROR4__(~v737, 5))) ^ v736;
                  v739 = (v738 - v720) ^ 0xAB69605E ^ v737;
                  v740 = ((v739 >> 2) + v812 * __ROL4__(v739 ^ v720, 2)) ^ v738;
                  v741 = (__ROL4__(v740, 7) + WORD1(v968) * __ROR4__(v740 - v716, 6)) ^ v739;
                  v742 = (dwBytes * (v741 ^ v812) + __ROR4__(v741, 9)) ^ v740;
                  v743 = (__ROL4__(v742, 7) + v720 * __ROL4__(v742 ^ WORD1(v968), 5)) ^ v741;
                  v744 = v743 ^ v847 ^ v742;
                  v745 = (v812 * (__ROR4__(v744, 3) - WORD1(v968))) ^ v743;
                  v746 = (dwBytes * __ROR4__(v745 - v716, 1) - __ROR4__(v745, 6)) ^ v744;
                  v747 = (__ROL4__(v746, 14) + v720 * __ROL4__(v746 - 1419157410, 3)) ^ v745;
                  v748 = (v812 * __ROL4__(v747 - 1419157410, 15) - __ROR4__(v747, 14)) ^ v746;
                  v749 = (v748 >> 3) ^ (WORD1(v968) * (v748 ^ dwBytes)) ^ v747;
                  v820 = v835 ^ v749;
                  v835 = v726;
                  v750 = (unsigned int)v701 ^ __ROL4__(v749, 2) ^ (dwBytes * __ROL4__(v749 ^ v716, 4));
                  v701 = (void *)v724;
                  v824 = v750 ^ v748;
                  *(v717 - 4) = v750 ^ v748;
                  v824 = __ROR4__(v824, 8);
                  *v717 = v820;
                  v717 += 8;
                  v820 = __ROR4__(v820, 8);
                  *(v717 - 13) = v824;
                  v824 = __ROR4__(v824, 8);
                  *(v717 - 9) = v820;
                  v820 = __ROR4__(v820, 8);
                  *(v717 - 14) = v824;
                  v824 = __ROR4__(v824, 8);
                  *(v717 - 10) = v820;
                  v820 = __ROR4__(v820, 8);
                  *(v717 - 15) = v824;
                  *(v717 - 11) = v820;
                  v712 = __ROR4__(v824, 8);
                  v715 = __ROR4__(v820, 8);
                  v824 = v712;
                  v820 = v715;
                  --v719;
                }
                while ( v719 );
                LOBYTE(v701) = v810;
                v8 = 0LL;
                v3 = v805;
                v510 = v829;
                v699 = (unsigned __int64)v877;
                v702 = v906;
              }
              for ( k = 0LL; k < v699; ++k )
                LOBYTE(v701) = *((_BYTE *)v702 + k) ^ (unsigned __int8)v701;
              if ( (unsigned __int8)v701 == *(_QWORD *)(v699 + v833) )
              {
                v752 = (int)v852;
                v696 = v702;
                v869 = v702;
                v702 = 0LL;
                v916 = v699;
              }
              else
              {
                v696 = v869;
                v752 = -1073425151;
              }
              if ( v702 )
              {
                DirectUI::HFree(v702, v701);
                v696 = v869;
                v8 = 0LL;
              }
              if ( v752 >= 0 )
              {
                v753 = v916;
                v754 = v696;
                v836 = v696;
                v522 = 0x10000000;
                v696 = 0LL;
                v864 = v916;
                v869 = 0LL;
                goto LABEL_971;
              }
LABEL_970:
              v753 = v864;
              v522 = -805306367;
              v754 = v836;
LABEL_971:
              if ( v696 )
              {
                v755 = GetProcessHeap();
                HeapFree(v755, 0, v696);
                v753 = v864;
                v8 = 0LL;
                v869 = 0LL;
              }
              if ( v522 < 0 )
                goto LABEL_1008;
              dwBytes = 0;
              v829 = v754;
              if ( v753 >= 4 )
              {
                LODWORD(v811) = *v754;
                v756 = RtlULongLongAdd((unsigned __int64)v754, 4LL, (unsigned __int64 *)&v829);
                if ( v756 < 0 )
                  goto LABEL_1007;
                v756 = RtlUIntAdd(0, 4, &dwBytes);
                if ( v756 < 0 )
                  goto LABEL_1007;
                if ( v757 - dwBytes >= 4 )
                {
                  v758 = *(unsigned int *)v829;
                  v756 = RtlULongLongAdd((unsigned __int64)v829, 4LL, (unsigned __int64 *)&v829);
                  if ( v756 < 0 )
                    goto LABEL_1007;
                  v756 = RtlUIntAdd(dwBytes, v759, &dwBytes);
                  if ( v756 < 0 )
                    goto LABEL_1007;
                  if ( v760 - dwBytes >= (unsigned int)v758 )
                  {
                    v756 = RtlUIntAdd(dwBytes, v758, &dwBytes);
                    if ( v756 < 0 )
                      goto LABEL_1007;
                    v763 = v829;
                    if ( (char *)v754 + v761 >= (char *)v829 + v758
                      && (unsigned __int64)v754 + v761 - v758 - (_QWORD)v829 < 8 )
                    {
                      v835 = (int)v762;
                      v764 = v762;
                      v756 = (int)v762;
                      if ( !v829 )
                        goto LABEL_996;
                      v756 = RtlULongLongAdd((unsigned __int64)v829, (unsigned int)v758, &v840);
                      if ( v756 < 0 )
                        goto LABEL_1004;
                      v766 = v840;
                      if ( (unsigned __int64)v763 < v840 )
                      {
                        do
                        {
                          v756 = RtlULongLongAdd(v765, 4LL, &v840);
                          if ( v756 < 0 )
                            goto LABEL_1007;
                          if ( v840 > v768 )
                            goto LABEL_999;
                          v769 = RtlUIntAdd(4u, *v767, (unsigned int *)&v812);
                          v756 = v769;
                          if ( v769 >= 0 )
                            v771 = v812;
                          v886 = v771;
                          if ( v769 < 0 )
                            goto LABEL_1007;
                          v756 = RtlULongLongAdd(v770, v771, (unsigned __int64 *)&v877);
                          if ( v756 < 0 )
                            goto LABEL_1007;
                          v765 = (unsigned __int64)v877;
                          if ( (unsigned __int64)v877 > v766 )
                            goto LABEL_999;
                          ++v835;
                        }
                        while ( (unsigned __int64)v877 < v766 );
                      }
                      if ( v765 == v766 )
                      {
LABEL_996:
                        if ( (_DWORD)v758 )
                        {
                          v772 = GetProcessHeap();
                          v764 = HeapAlloc(v772, 8u, v758);
                          if ( !v764 )
                          {
                            v756 = -1073741801;
                            goto LABEL_1004;
                          }
                          v756 = 0;
                        }
                        if ( v763 )
                          memcpy_0(v764, v763, v758);
                        v882 = __PAIR64__(v758, v835);
                        v883 = v764;
LABEL_1004:
                        if ( v756 < 0 || (_DWORD)v811 == (_DWORD)v882 )
                          goto LABEL_1007;
                        goto LABEL_1006;
                      }
LABEL_999:
                      v756 = -1073741811;
LABEL_1007:
                      v522 = v756 | 0x10000000;
                      v8 = 0LL;
                      goto LABEL_1008;
                    }
                  }
                }
              }
LABEL_1006:
              v756 = -1073741762;
              goto LABEL_1007;
            }
            v715 = v711 >> (8 * (8 - v705)) << (8 * (8 - v705));
          }
          else
          {
            v715 = 0;
            v712 = 0;
          }
          v820 = v715;
          goto LABEL_956;
        }
LABEL_901:
        v649 = -1073741801;
        goto LABEL_912;
      }
LABEL_1053:
      v78 = v82;
      goto LABEL_1054;
    }
    if ( v832 == (LPVOID)v8 )
    {
      if ( (int)RtlUIntAdd(v100, v86, &dwBytes_4) < 0 )
        goto LABEL_664;
      v908 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v831), dwBytes_4, (unsigned int *)&v831 + 1) < 0 )
        goto LABEL_664;
      v102 = v831 + 1;
      LODWORD(v831) = v831 + 1;
      goto LABEL_692;
    }
    v490 = (int *)v832;
    v829 = v832;
    if ( v102 )
    {
      while ( (int)RtlUIntAdd(4u, *v490, &dwBytes_4) >= 0 )
      {
        v908 = dwBytes_4;
        v492 = RtlULongLongAdd(v491, dwBytes_4, (unsigned __int64 *)&v829);
        v8 = 0LL;
        if ( v492 < 0 )
          goto LABEL_664;
        v490 = (int *)v829;
        if ( v494 + 1 >= v493 )
          goto LABEL_686;
      }
      goto LABEL_663;
    }
LABEL_686:
    v495 = RtlULongLongAdd((unsigned __int64)v490, 4LL, (unsigned __int64 *)&v841);
    if ( v495 >= 0 )
    {
      if ( (char *)v496 + v86 + 4 > (char *)v832 + HIDWORD(v831) )
        goto LABEL_1053;
      v497 = (const void *)v833;
      v498 = v841;
      *v496 = v86;
      memcpy_0(v498, v497, v86);
      v102 = v831 + 1;
      LODWORD(v831) = v831 + 1;
      v8 = 0LL;
      goto LABEL_690;
    }
LABEL_663:
    v8 = 0LL;
    goto LABEL_664;
  }
  if ( (int)RtlUIntAdd(v100, v83, &dwBytes_4) >= 0 )
  {
    v907 = dwBytes_4;
    if ( (int)RtlUIntAdd(HIDWORD(v831), dwBytes_4, (unsigned int *)&v831 + 1) >= 0 )
    {
      v102 = v831 + 1;
      LODWORD(v831) = v831 + 1;
      goto LABEL_677;
    }
  }
LABEL_664:
  v78 = v82;
LABEL_665:
  v79 = v813;
LABEL_666:
  v831 = 0LL;
  v482 = v832;
  if ( v832 )
  {
    v483 = GetProcessHeap();
    HeapFree(v483, 0, v482);
    v8 = 0LL;
    v832 = 0LL;
  }
  v882 = 0LL;
  v484 = v883;
  if ( v883 )
  {
    v485 = GetProcessHeap();
    HeapFree(v485, 0, v484);
    v8 = 0LL;
    v883 = 0LL;
  }
  if ( v78 )
  {
    v486 = GetProcessHeap();
    HeapFree(v486, 0, v78);
    v8 = 0LL;
  }
  if ( v79 )
  {
    v487 = GetProcessHeap();
    HeapFree(v487, 0, v79);
    v8 = 0LL;
  }
LABEL_674:
  v488 = v881;
  LOBYTE(v0) = v871;
  v944 = v880;
  v902 = (int *)v918;
  v829 = (void *)v8;
LABEL_1058:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v829);
  if ( v3 >= 0 )
  {
    if ( v488 != 4 )
      goto LABEL_1068;
    v901 = *v902;
  }
  else
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
        goto LABEL_1061;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1061;
      case -2147024774:
LABEL_1068:
        v848 = -1073418210;
        break;
      default:
LABEL_1061:
        v848 = v3;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v902);
  if ( v848 >= 0 && v901 == 1 )
  {
    v804 = ShouldShowHomegroupUsersForStatus(v888);
    LOBYTE(v0) = v804 != 0;
    if ( v804 )
      LOBYTE(v0) = 1;
  }
  return v0;
}
