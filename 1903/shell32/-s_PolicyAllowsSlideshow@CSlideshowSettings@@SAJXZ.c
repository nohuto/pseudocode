/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180030968
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180030928 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18053FE38 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r15d
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r13
  void *v5; // r12
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // rsi
  size_t v9; // r12
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r13d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r9d
  int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r9d
  int v27; // r11d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r9d
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // r9d
  int v42; // r11d
  int v43; // eax
  unsigned int v44; // r10d
  int v45; // eax
  int v46; // r11d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // rsi
  _DWORD *v51; // r9
  __int64 v52; // r10
  _DWORD *v53; // rcx
  int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  unsigned int *v57; // r9
  int v58; // eax
  __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  void *v63; // rdx
  void *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r13
  int v67; // eax
  __int64 v68; // rdx
  unsigned int *v69; // r9
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  unsigned int *v75; // r9
  void *v76; // rdx
  void *v77; // rcx
  int v78; // eax
  size_t v79; // rdx
  unsigned int *v80; // r9
  int v81; // eax
  __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _QWORD *v86; // rax
  int v87; // eax
  __int64 v88; // rdx
  unsigned int *v89; // r9
  int v90; // eax
  __int64 v91; // rcx
  __int64 v92; // r9
  unsigned int v93; // r10d
  _DWORD *v94; // r9
  __int64 v95; // r11
  void *v96; // rcx
  int v97; // eax
  __int64 v98; // rdx
  unsigned int *v99; // r9
  int v100; // eax
  __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  _DWORD *v104; // r9
  _DWORD *v105; // rcx
  int v106; // eax
  __int64 v107; // rdx
  unsigned int *v108; // r9
  int v109; // eax
  __int64 v110; // r9
  unsigned int v111; // r10d
  int v112; // r11d
  _DWORD *v113; // r9
  _DWORD *v114; // rcx
  int v115; // eax
  __int64 v116; // rcx
  unsigned int v117; // r10d
  int v118; // eax
  unsigned int v119; // r10d
  unsigned int v120; // r9d
  int v121; // eax
  unsigned int v122; // r9d
  int v123; // eax
  unsigned int v124; // r9d
  int v125; // eax
  unsigned int v126; // r9d
  int v127; // eax
  unsigned int v128; // r9d
  unsigned int v129; // eax
  unsigned int v130; // r12d
  _DWORD *v131; // r13
  unsigned __int64 v132; // rdx
  LPVOID v133; // r9
  int v134; // r14d
  unsigned int v135; // eax
  unsigned int v136; // esi
  HANDLE v137; // rax
  _DWORD *v138; // rsi
  unsigned int v139; // r10d
  void *v140; // rcx
  HANDLE v141; // rax
  _QWORD *v142; // r13
  int v143; // r14d
  size_t v144; // rsi
  char *v145; // r12
  unsigned __int8 *v146; // r9
  unsigned __int8 v147; // al
  size_t v148; // rcx
  unsigned int v149; // edx
  int v150; // r11d
  _BYTE *v151; // r14
  unsigned int v152; // r8d
  int v153; // r11d
  char v154; // r10
  unsigned int v155; // edi
  int v156; // edx
  int v157; // ecx
  unsigned int v158; // r11d
  int v159; // ecx
  char v160; // r10
  unsigned __int8 *v161; // r8
  unsigned int v162; // edi
  unsigned int v163; // r13d
  int v164; // esi
  _BYTE *v165; // rax
  size_t v166; // r14
  int v167; // r10d
  int v168; // r9d
  int v169; // r11d
  int v170; // r8d
  int v171; // r11d
  int v172; // r8d
  int v173; // r11d
  unsigned int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  unsigned int v181; // r11d
  unsigned int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  int v187; // r11d
  int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  unsigned int v191; // r11d
  int v192; // r8d
  unsigned int v193; // ecx
  int v194; // r8d
  unsigned int v195; // r14d
  HANDLE v196; // rax
  _DWORD *v197; // rax
  _DWORD *v198; // rsi
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  _OWORD *v202; // rax
  HANDLE v203; // rax
  _QWORD *v204; // rax
  void *v205; // r12
  HANDLE v206; // rax
  void *v207; // r12
  HANDLE v208; // rax
  void *v209; // r12
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  void *v213; // rsi
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  const void **v219; // r12
  int v220; // r14d
  unsigned int v221; // eax
  unsigned int v222; // esi
  HANDLE v223; // rax
  _DWORD *v224; // rsi
  void *v225; // rcx
  void *v226; // rcx
  HANDLE v227; // rax
  int v228; // eax
  unsigned int v229; // ecx
  unsigned int v230; // eax
  _QWORD *v231; // r12
  int v232; // eax
  unsigned int v233; // r9d
  unsigned int *v234; // rcx
  unsigned int v235; // r12d
  int v236; // eax
  int v237; // r10d
  int v238; // r10d
  void *v239; // rax
  unsigned int *v240; // rcx
  unsigned int v241; // r12d
  unsigned int v242; // r9d
  int v243; // eax
  int v244; // r10d
  int v245; // r10d
  void *v246; // rax
  unsigned int v247; // r11d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  unsigned int *v251; // rax
  unsigned int *v252; // rsi
  FARPROC v253; // rax
  int v254; // eax
  unsigned __int64 v255; // rdx
  signed int v256; // eax
  SIZE_T v257; // r13
  unsigned int *v258; // rcx
  unsigned int *v259; // r9
  SIZE_T v260; // r14
  unsigned int *v261; // rcx
  unsigned int v262; // r9d
  unsigned int *v263; // r10
  unsigned int v264; // r8d
  SIZE_T v265; // r12
  unsigned int v266; // ecx
  HANDLE v267; // rax
  _QWORD *v268; // rax
  _QWORD *v269; // rsi
  int v270; // r14d
  HANDLE v271; // rax
  void *v272; // rax
  const void *v273; // r13
  HANDLE v274; // rax
  void *v275; // rax
  const void *v276; // r14
  HANDLE v277; // rax
  void *v278; // rax
  void *v279; // r12
  HANDLE v280; // rax
  void *v281; // r12
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  _QWORD *v285; // rsi
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // r12
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  unsigned int v292; // eax
  unsigned __int64 v293; // r14
  DirectUI *v294; // r12
  unsigned __int8 *v295; // r9
  unsigned __int8 v296; // al
  _BYTE *v297; // r11
  int v298; // esi
  unsigned int v299; // r8d
  int v300; // r13d
  char v301; // r10
  int v302; // edx
  int v303; // ecx
  unsigned int v304; // edx
  int v305; // ecx
  char v306; // r10
  unsigned __int64 v307; // rdx
  unsigned __int64 v308; // r13
  int v309; // r12d
  _BYTE *v310; // r14
  int v311; // ebx
  unsigned __int8 *v312; // r8
  unsigned int v313; // eax
  int v314; // r11d
  int v315; // esi
  int v316; // r10d
  unsigned int v317; // r9d
  int v318; // esi
  unsigned int v319; // r9d
  int v320; // esi
  int v321; // r9d
  unsigned int v322; // esi
  int v323; // r9d
  int v324; // esi
  int v325; // r9d
  unsigned int v326; // esi
  int v327; // r9d
  int v328; // esi
  unsigned int v329; // r9d
  int v330; // esi
  int v331; // r9d
  int v332; // esi
  int v333; // r9d
  unsigned int v334; // r8d
  int v335; // r9d
  int v336; // r8d
  int v337; // r9d
  unsigned int v338; // r8d
  int v339; // r9d
  int v340; // ecx
  int v341; // edx
  int v342; // r9d
  int v343; // edx
  unsigned __int64 j; // rcx
  DirectUI *v345; // rsi
  int v346; // r14d
  unsigned int v347; // r9d
  HANDLE v348; // rax
  unsigned int v349; // r11d
  int v350; // r14d
  int v351; // r9d
  unsigned int v352; // r11d
  SIZE_T v353; // r13
  unsigned int v354; // r11d
  int v355; // r9d
  unsigned int v356; // r9d
  __int64 v357; // r10
  void *v358; // rsi
  void *v359; // rax
  size_t v360; // r9
  void *v361; // r11
  unsigned int *v362; // r9
  unsigned __int64 v363; // r11
  int v364; // eax
  __int64 v365; // r9
  unsigned int v366; // r10d
  HANDLE v367; // rax
  void *v368; // rsi
  HANDLE v369; // rax
  _QWORD *v370; // r12
  void *v371; // rsi
  HANDLE v372; // rax
  void *v373; // rsi
  HANDLE v374; // rax
  void *v375; // rsi
  HANDLE v376; // rax
  HANDLE v377; // rax
  void *v378; // rsi
  HANDLE v379; // rax
  void *v380; // rsi
  HANDLE v381; // rax
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  void *v386; // rsi
  HANDLE v387; // rax
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  int v391; // r9d
  int *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  _QWORD *v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  _DWORD *v402; // rax
  LPVOID v403; // rcx
  unsigned int v404; // r10d
  int v405; // r9d
  int v406; // r10d
  LPVOID v407; // r11
  unsigned int *v408; // rcx
  unsigned int v409; // esi
  int v410; // r9d
  int v411; // r9d
  unsigned int *v412; // rax
  unsigned int v413; // esi
  unsigned int *v414; // rcx
  unsigned int v415; // r12d
  unsigned int v416; // r10d
  const void *v417; // r11
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  int v421; // ecx
  size_t v422; // r11
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // r13
  HANDLE v430; // rax
  void *v431; // rax
  void *v432; // rsi
  size_t v433; // r12
  HANDLE v434; // rax
  void *v435; // rax
  void *v436; // rsi
  unsigned int v437; // r13d
  unsigned int v438; // r10d
  int v439; // eax
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // eax
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // eax
  int v446; // r9d
  unsigned int v447; // esi
  HANDLE v448; // rax
  void *v449; // rax
  unsigned int *v450; // r9
  unsigned int v451; // r10d
  _DWORD *v452; // rcx
  int v453; // r9d
  void *v454; // rbx
  HANDLE v455; // rax
  void *v456; // rbx
  HANDLE v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  int v460; // ebx
  unsigned int *v461; // r10
  __int64 v462; // r10
  unsigned int v463; // r9d
  int v464; // r11d
  int v465; // eax
  _DWORD *v466; // r10
  int v467; // esi
  void *v468; // rdx
  void *v469; // rcx
  unsigned int v470; // r10d
  unsigned int *v471; // r10
  __int64 v472; // r10
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // eax
  unsigned int *v476; // r10
  int v477; // esi
  const void *v478; // rdx
  void *v479; // rcx
  unsigned int v480; // r10d
  unsigned int *v481; // r10
  __int64 v482; // r10
  unsigned int v483; // r9d
  int v484; // r11d
  int v485; // eax
  _DWORD *v486; // r10
  _QWORD *v487; // rax
  __int64 v488; // rcx
  unsigned int v489; // r9d
  size_t *v490; // r13
  unsigned __int64 v491; // rdx
  int v492; // esi
  unsigned int v493; // r9d
  LPVOID v494; // r10
  unsigned int v495; // eax
  unsigned int v496; // esi
  HANDLE v497; // rax
  char *v498; // rax
  char *v499; // r12
  unsigned int v500; // r9d
  LPVOID v501; // rcx
  HANDLE v502; // rax
  int v503; // esi
  _QWORD *v504; // r12
  int v505; // esi
  unsigned __int64 v506; // rsi
  _BYTE *v507; // rax
  _BYTE *v508; // rdx
  unsigned __int8 *v509; // r9
  unsigned __int8 v510; // al
  unsigned __int64 v511; // rcx
  _BYTE *v512; // rcx
  int v513; // r10d
  int v514; // edx
  char v515; // r10
  unsigned int v516; // edi
  unsigned int v517; // ebx
  int v518; // r8d
  unsigned int v519; // r10d
  int v520; // r8d
  char v521; // bl
  char *v522; // rdi
  unsigned int v523; // r13d
  unsigned int v524; // r12d
  unsigned __int8 *v525; // rdx
  unsigned int v526; // r14d
  int v527; // eax
  int v528; // r9d
  int v529; // r8d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  unsigned int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  unsigned int v542; // r10d
  unsigned int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  unsigned int v552; // r10d
  int v553; // r11d
  _BYTE *v554; // rdx
  __int64 v555; // rcx
  void *v556; // rax
  unsigned int v557; // esi
  HANDLE v558; // rax
  _DWORD *v559; // rax
  _DWORD *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  HANDLE v579; // rax
  const void **v580; // r12
  int v581; // esi
  unsigned int v582; // r9d
  unsigned int v583; // r9d
  unsigned int v584; // eax
  unsigned int v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // rbx
  int v589; // eax
  void *v590; // rcx
  int v591; // eax
  void *v592; // rcx
  int v593; // eax
  HANDLE v594; // rax
  int v595; // eax
  unsigned int v596; // ecx
  unsigned int v597; // eax
  int v598; // eax
  unsigned int v599; // r9d
  unsigned int *v600; // rcx
  int v601; // ebx
  unsigned int v602; // r12d
  int v603; // ebx
  void *v604; // rax
  unsigned int v605; // ebx
  HANDLE v606; // rax
  int *v607; // rax
  int *v608; // rbx
  unsigned int *v609; // rcx
  int v610; // ebx
  unsigned int v611; // r12d
  unsigned int v612; // r9d
  int v613; // ebx
  void *v614; // rax
  unsigned int v615; // r10d
  unsigned int v616; // r11d
  unsigned int v617; // eax
  FARPROC ProcAddress; // rax
  int v619; // eax
  unsigned __int64 v620; // rdx
  signed int LastError; // eax
  size_t v622; // rcx
  int *v623; // r8
  unsigned int *v624; // r10
  SIZE_T v625; // rsi
  unsigned int *v626; // r8
  unsigned int v627; // r10d
  unsigned int *v628; // r11
  unsigned int v629; // r9d
  SIZE_T v630; // r12
  unsigned int v631; // r8d
  HANDLE v632; // rax
  _QWORD *v633; // rax
  _QWORD *v634; // rbx
  int v635; // esi
  HANDLE v636; // rax
  HANDLE v637; // rax
  char *v638; // r13
  HANDLE v639; // rax
  void *v640; // rax
  const void *v641; // r13
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // rsi
  HANDLE v645; // rax
  void *v646; // rax
  void *v647; // r12
  HANDLE v648; // rax
  void *v649; // r12
  HANDLE v650; // rax
  void *v651; // r12
  HANDLE v652; // rax
  HANDLE v653; // rax
  _QWORD *v654; // rbx
  void *v655; // r12
  HANDLE v656; // rax
  void *v657; // r12
  HANDLE v658; // rax
  void *v659; // r12
  DirectUI *v660; // rbx
  __int64 v661; // rsi
  unsigned __int64 v662; // rsi
  DirectUI *v663; // rax
  DirectUI *v664; // r12
  unsigned __int8 *v665; // r9
  unsigned __int8 v666; // al
  _BYTE *v667; // r10
  int v668; // ebx
  int v669; // r8d
  char v670; // di
  int v671; // edx
  int v672; // ecx
  unsigned int v673; // edx
  int v674; // ecx
  char v675; // di
  unsigned __int64 v676; // rdx
  unsigned __int64 v677; // rcx
  int v678; // r12d
  _BYTE *v679; // r13
  unsigned __int8 *v680; // r14
  unsigned int v681; // esi
  unsigned __int64 v682; // rax
  int v683; // r10d
  int v684; // r9d
  int v685; // ecx
  int v686; // r10d
  int v687; // r11d
  int v688; // r9d
  unsigned int v689; // r8d
  int v690; // r11d
  unsigned int v691; // r8d
  int v692; // r11d
  int v693; // r8d
  unsigned int v694; // r11d
  int v695; // r8d
  int v696; // r11d
  int v697; // r8d
  unsigned int v698; // r11d
  int v699; // r8d
  int v700; // r11d
  unsigned int v701; // r8d
  int v702; // r11d
  int v703; // r8d
  int v704; // r11d
  int v705; // r8d
  int v706; // r11d
  int v707; // r8d
  int v708; // r11d
  int v709; // r8d
  unsigned int v710; // r11d
  int v711; // r8d
  int v712; // edx
  unsigned __int64 i; // rcx
  int v714; // edi
  unsigned int v715; // r9d
  HANDLE v716; // rax
  int v717; // esi
  int v718; // r9d
  SIZE_T v719; // r12
  int v720; // r9d
  unsigned int v721; // r9d
  __int64 v722; // r10
  const void *v723; // rbx
  void *v724; // rax
  void *v725; // r9
  SIZE_T v726; // r11
  unsigned int *v727; // r9
  SIZE_T v728; // r11
  int v729; // eax
  __int64 v730; // r9
  unsigned int v731; // r10d
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  _QWORD *v735; // r12
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  unsigned int *v756; // rbx
  unsigned int v757; // r9d
  int v758; // r10d
  int *v759; // rax
  __int64 v760; // r10
  int v761; // r9d
  int v762; // r9d
  _QWORD *v763; // rax
  int v764; // [rsp+38h] [rbp-D0h]
  int v765; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v768; // [rsp+48h] [rbp-C0h]
  unsigned int v769; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 v770; // [rsp+54h] [rbp-B4h]
  __int64 v771; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v772; // [rsp+60h] [rbp-A8h] BYREF
  int v773[2]; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v774; // [rsp+70h] [rbp-98h]
  size_t v775; // [rsp+78h] [rbp-90h] BYREF
  size_t v776; // [rsp+80h] [rbp-88h] BYREF
  void *v777; // [rsp+88h] [rbp-80h]
  int v778; // [rsp+90h] [rbp-78h]
  int v779; // [rsp+94h] [rbp-74h]
  int v780; // [rsp+98h] [rbp-70h]
  int v781; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v782; // [rsp+A0h] [rbp-68h] BYREF
  int v783; // [rsp+A4h] [rbp-64h]
  int v784; // [rsp+A8h] [rbp-60h]
  unsigned int v785; // [rsp+ACh] [rbp-5Ch]
  unsigned int v786; // [rsp+B0h] [rbp-58h]
  void *v787; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  size_t v789; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v790; // [rsp+D0h] [rbp-38h]
  SIZE_T v791; // [rsp+D8h] [rbp-30h] BYREF
  void *v792; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v793; // [rsp+E8h] [rbp-20h]
  void *v794; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v795; // [rsp+F8h] [rbp-10h]
  void *v796; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v797; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v798; // [rsp+110h] [rbp+8h]
  unsigned int v799; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v800; // [rsp+118h] [rbp+10h]
  unsigned int v801; // [rsp+11Ch] [rbp+14h]
  unsigned int v802; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v803; // [rsp+128h] [rbp+20h]
  LPVOID v804; // [rsp+130h] [rbp+28h]
  int v805; // [rsp+138h] [rbp+30h]
  LPVOID v806; // [rsp+140h] [rbp+38h] BYREF
  int v807; // [rsp+148h] [rbp+40h]
  unsigned int v808; // [rsp+150h] [rbp+48h]
  unsigned int v809; // [rsp+158h] [rbp+50h]
  int v810; // [rsp+15Ch] [rbp+54h]
  unsigned int v811; // [rsp+160h] [rbp+58h]
  unsigned int v812; // [rsp+164h] [rbp+5Ch]
  unsigned int v813; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v814; // [rsp+16Ch] [rbp+64h]
  int v815; // [rsp+170h] [rbp+68h]
  int v816; // [rsp+174h] [rbp+6Ch]
  LPVOID v817; // [rsp+178h] [rbp+70h]
  unsigned int v818; // [rsp+180h] [rbp+78h]
  unsigned int v819; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v820; // [rsp+188h] [rbp+80h]
  void *v821; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v822; // [rsp+198h] [rbp+90h]
  unsigned int v823; // [rsp+19Ch] [rbp+94h]
  unsigned int v824; // [rsp+1A0h] [rbp+98h]
  unsigned int v825; // [rsp+1A4h] [rbp+9Ch]
  DirectUI *v826; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v827; // [rsp+1B0h] [rbp+A8h]
  unsigned int v828; // [rsp+1B8h] [rbp+B0h]
  unsigned int v829; // [rsp+1BCh] [rbp+B4h]
  unsigned int v830; // [rsp+1C0h] [rbp+B8h] BYREF
  int v831; // [rsp+1C4h] [rbp+BCh]
  unsigned int v832; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v833; // [rsp+1CCh] [rbp+C4h]
  unsigned int v834; // [rsp+1D0h] [rbp+C8h]
  unsigned int v835; // [rsp+1D4h] [rbp+CCh]
  int v836; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v837; // [rsp+1E0h] [rbp+D8h]
  LPVOID v838; // [rsp+1E8h] [rbp+E0h]
  LPVOID v839; // [rsp+1F0h] [rbp+E8h]
  LPVOID v840; // [rsp+1F8h] [rbp+F0h]
  unsigned int v841; // [rsp+200h] [rbp+F8h]
  int v842; // [rsp+204h] [rbp+FCh]
  int *v843; // [rsp+208h] [rbp+100h] BYREF
  int v844; // [rsp+210h] [rbp+108h]
  int v845; // [rsp+218h] [rbp+110h]
  int v846; // [rsp+220h] [rbp+118h]
  int v847; // [rsp+224h] [rbp+11Ch]
  unsigned int v848; // [rsp+228h] [rbp+120h]
  int v849; // [rsp+22Ch] [rbp+124h]
  int v850; // [rsp+230h] [rbp+128h]
  int v851; // [rsp+234h] [rbp+12Ch]
  int v852; // [rsp+238h] [rbp+130h]
  LPVOID lpMem; // [rsp+240h] [rbp+138h]
  int v854; // [rsp+248h] [rbp+140h]
  unsigned int v855; // [rsp+24Ch] [rbp+144h]
  LPVOID v856; // [rsp+250h] [rbp+148h]
  int v857; // [rsp+258h] [rbp+150h]
  int v858; // [rsp+25Ch] [rbp+154h]
  int v859; // [rsp+260h] [rbp+158h]
  int v860; // [rsp+268h] [rbp+160h]
  DirectUI *v861; // [rsp+270h] [rbp+168h]
  int v862; // [rsp+278h] [rbp+170h]
  int v863; // [rsp+27Ch] [rbp+174h]
  int v864; // [rsp+280h] [rbp+178h]
  int v865; // [rsp+284h] [rbp+17Ch]
  int v866; // [rsp+288h] [rbp+180h]
  size_t v867; // [rsp+290h] [rbp+188h]
  size_t v868; // [rsp+298h] [rbp+190h]
  unsigned __int64 v869; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v871; // [rsp+2B0h] [rbp+1A8h]
  void *v872; // [rsp+2B8h] [rbp+1B0h]
  size_t v873; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v874; // [rsp+2C8h] [rbp+1C0h]
  _QWORD *v875; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v876; // [rsp+2D8h] [rbp+1D0h]
  size_t v877; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v878; // [rsp+2E8h] [rbp+1E0h]
  int v879; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v880; // [rsp+2F8h] [rbp+1F0h]
  __int64 v881; // [rsp+300h] [rbp+1F8h]
  void *v882; // [rsp+308h] [rbp+200h]
  void *v883; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v885; // [rsp+320h] [rbp+218h]
  _QWORD *v886; // [rsp+328h] [rbp+220h]
  _DWORD *v887; // [rsp+330h] [rbp+228h]
  LPVOID v888; // [rsp+338h] [rbp+230h]
  unsigned int *v889; // [rsp+340h] [rbp+238h]
  _DWORD *v890; // [rsp+348h] [rbp+240h]
  __int64 v891; // [rsp+350h] [rbp+248h]
  void *v892; // [rsp+358h] [rbp+250h]
  void *v893; // [rsp+360h] [rbp+258h]
  unsigned __int64 v894; // [rsp+368h] [rbp+260h]
  unsigned __int64 v895; // [rsp+370h] [rbp+268h]
  int v896; // [rsp+378h] [rbp+270h]
  __int64 v897; // [rsp+380h] [rbp+278h]
  SIZE_T v898; // [rsp+388h] [rbp+280h]
  __int64 *v899; // [rsp+390h] [rbp+288h]
  __int64 v900; // [rsp+398h] [rbp+290h]
  _OWORD *v901; // [rsp+3A0h] [rbp+298h]
  __int64 v902; // [rsp+3A8h] [rbp+2A0h]
  size_t v903; // [rsp+3B0h] [rbp+2A8h]
  size_t v904; // [rsp+3B8h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned int v906; // [rsp+3C8h] [rbp+2C0h]
  void *Src; // [rsp+3D0h] [rbp+2C8h]
  void *v908; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v909; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v910[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v911; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v912; // [rsp+3FCh] [rbp+2F4h]
  int v913; // [rsp+400h] [rbp+2F8h]
  _QWORD v914[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v915; // [rsp+418h] [rbp+310h]
  unsigned int v916; // [rsp+41Ch] [rbp+314h]
  int v917; // [rsp+420h] [rbp+318h]
  int *v918; // [rsp+428h] [rbp+320h]
  _QWORD *v919; // [rsp+430h] [rbp+328h]
  __int64 v920; // [rsp+438h] [rbp+330h]
  void *v921; // [rsp+440h] [rbp+338h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v843 = 0LL;
  v805 = 0;
  v836 = 0;
  v806 = 0LL;
  v815 = 0;
  v835 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v806, v2);
  v872 = v806;
  if ( v806 )
  {
    *(_QWORD *)v773 = 0LL;
    v803 = 0LL;
    v804 = 0LL;
    v4 = 0LL;
    v777 = 0LL;
    Src = &unk_18067BBC0;
    v5 = 0LL;
    v831 = 0;
    v807 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v782 = -1;
    v796 = v7;
    v8 = v7;
    if ( !v7 )
    {
      v3 = -1073741801;
      v764 = -1073741801;
      goto LABEL_605;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v768 = v8;
    v908 = &unk_18067BB00;
    v873 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v787 = v11;
    v12 = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      v764 = -1073741801;
LABEL_604:
      v5 = *(void **)v773;
LABEL_605:
      v776 = 0LL;
      v422 = 0LL;
      v423 = v777;
      if ( v777 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        v422 = 0LL;
        v777 = 0LL;
      }
      v803 = 0LL;
      v425 = v804;
      if ( v804 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        v422 = 0LL;
        v804 = 0LL;
      }
      if ( v4 )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v4);
        v422 = 0LL;
      }
      if ( v5 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v5);
        v422 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_1018;
      if ( !v815 )
      {
LABEL_643:
        v460 = v836;
        v906 = v835;
        v843 = (int *)v872;
        v806 = (LPVOID)v422;
        goto LABEL_1019;
      }
      v774 = 0LL;
      v837 = 0LL;
      v838 = 0LL;
      v429 = 0LL;
      v790 = 0LL;
      v892 = &unk_18067BBC0;
      v810 = 0;
      v867 = 160LL;
      v430 = GetProcessHeap();
      v431 = HeapAlloc(v430, 8u, 0xA0uLL);
      v422 = 0LL;
      v794 = v431;
      v432 = v431;
      if ( !v431 )
      {
        v436 = 0LL;
        goto LABEL_635;
      }
      memcpy_0(v431, v892, v867);
      v433 = (unsigned int)v867;
      v429 = v432;
      v768 = v432;
      v893 = &unk_18067BB00;
      v868 = 8LL;
      v434 = GetProcessHeap();
      v435 = HeapAlloc(v434, 8u, 8uLL);
      v422 = 0LL;
      pcchLength = (size_t)v435;
      v436 = v435;
      if ( !v435 )
        goto LABEL_634;
      memcpy_0(v435, v893, v868);
      v437 = v868;
      v774 = v436;
      v894 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v771) < 0
        || (v816 = v771, (int)RtlUIntAdd(0LL, (unsigned int)v771, &dwBytes) < 0)
        || (int)RtlUIntAdd(v438, (unsigned int)v433, &v771) < 0
        || (v816 = v771, v439 = RtlUIntAdd(dwBytes, (unsigned int)v771, &dwBytes), (v441 | v439) < 0)
        || (int)RtlUIntAdd(v440, v437, &v771) < 0
        || (v816 = v771, v442 = RtlUIntAdd(dwBytes, (unsigned int)v771, &dwBytes), (v444 | v442) < 0)
        || (int)RtlUIntAdd(v443, (unsigned int)(v422 + 8), &v771) < 0
        || (v816 = v771, v445 = RtlUIntAdd(dwBytes, (unsigned int)v771, &dwBytes), (v446 | v445) < 0) )
      {
        v429 = v768;
        goto LABEL_635;
      }
      HIDWORD(v789) = dwBytes;
      v447 = dwBytes;
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, v447);
      v422 = 0LL;
      if ( !v449 )
        goto LABEL_633;
      v790 = v449;
      LODWORD(v789) = 0;
      v859 = 4;
      if ( (int)RtlULongLongAdd(v449, 4LL, &v792) < 0 || v450 + 2 > (unsigned int *)((char *)v450 + HIDWORD(v789)) )
        goto LABEL_633;
      v452 = v792;
      *v450 = v451;
      *v452 = v859;
      v453 = v789 + 1;
      LODWORD(v789) = v789 + 1;
      if ( (_DWORD)v433 )
      {
        if ( v790 == (LPVOID)v422 )
        {
          if ( (int)RtlUIntAdd(v451, (unsigned int)v433, &v771) < 0 )
            goto LABEL_633;
          v860 = v771;
          if ( (int)RtlUIntAdd(HIDWORD(v789), (unsigned int)v771, (char *)&v789 + 4) < 0 )
            goto LABEL_633;
          v453 = v789 + 1;
          LODWORD(v789) = v789 + 1;
          goto LABEL_654;
        }
        v461 = (unsigned int *)v790;
        v787 = v790;
        if ( v453 )
        {
          while ( (int)RtlUIntAdd(4LL, *v461, &v771) >= 0 )
          {
            v860 = v771;
            if ( (int)RtlULongLongAdd(v462, (unsigned int)v771, &v787) < 0 )
              break;
            v461 = (unsigned int *)v787;
            if ( v464 + 1 >= v463 )
              goto LABEL_648;
          }
          goto LABEL_651;
        }
LABEL_648:
        v465 = RtlULongLongAdd(v461, 4LL, &v792);
        v422 = 0LL;
        v467 = v465;
        if ( v465 < 0 || (char *)v466 + v433 + 4 > (char *)v790 + HIDWORD(v789) )
          goto LABEL_633;
        v468 = v794;
        v469 = v792;
        *v466 = v433;
        memcpy_0(v469, v468, v433);
        v453 = v789 + 1;
        v422 = 0LL;
        LODWORD(v789) = v789 + 1;
        v451 = 4;
      }
      else
      {
        v467 = -1073741811;
      }
      if ( v467 < 0 )
        goto LABEL_633;
LABEL_654:
      if ( v437 )
      {
        if ( v790 == (LPVOID)v422 )
        {
          if ( (int)RtlUIntAdd(v451, v437, &v771) < 0 )
            goto LABEL_633;
          v862 = v771;
          if ( (int)RtlUIntAdd(HIDWORD(v789), (unsigned int)v771, (char *)&v789 + 4) < 0 )
            goto LABEL_633;
          v453 = v789 + 1;
          LODWORD(v789) = v789 + 1;
LABEL_669:
          v895 = v894;
          if ( v790 == (LPVOID)v422 )
          {
            if ( (int)RtlUIntAdd(v470, 8LL, &v771) < 0 )
              goto LABEL_633;
            v863 = v771;
            if ( (int)RtlUIntAdd(HIDWORD(v789), (unsigned int)v771, (char *)&v789 + 4) < 0 )
              goto LABEL_633;
LABEL_680:
            LODWORD(v789) = v789 + 1;
            if ( (int)RtlUIntAdd(v480, v480, &v771) >= 0 )
            {
              v864 = v771;
              dwBytes_4 = v771;
              if ( (int)RtlUIntAdd(v488, 8LL, &v771) >= 0 )
              {
                v864 = v771;
                if ( (int)RtlUIntAdd(v489, (unsigned int)v771, &dwBytes_4) >= 0 )
                {
                  v773[0] = dwBytes_4;
                  dwBytes_4 = v422;
                  v490 = (size_t *)v422;
                  v772 = (LPVOID)v422;
                  v769 = v422;
                  v839 = (LPVOID)v422;
                  v817 = (LPVOID)v422;
                  v806 = (LPVOID)v422;
                  LODWORD(v793) = v422;
                  v775 = v422;
                  v796 = (void *)v422;
                  v820 = v422;
                  v869 = __rdtsc();
                  v802 = 8;
                  v492 = RtlUIntAdd(8LL, HIDWORD(v789), &v802);
                  if ( v492 >= 0 )
                  {
                    v495 = (v802 + 7) & 0xFFFFFFF8;
                    if ( v495 >= v802 )
                    {
                      v802 = (v802 + 7) & 0xFFFFFFF8;
                      v496 = v495;
                      v497 = GetProcessHeap();
                      v498 = (char *)HeapAlloc(v497, 8u, v496);
                      v422 = 0LL;
                      v499 = v498;
                      if ( v498 )
                      {
                        v797 = v498;
                        *(_DWORD *)v498 = v789;
                        v492 = RtlULongLongAdd(v498, 4LL, &v797);
                        if ( v492 < 0
                          || (v501 = v797,
                              *(_DWORD *)v797 = HIDWORD(v789),
                              v492 = RtlULongLongAdd(v501, v500, &v797),
                              v492 < 0) )
                        {
                          v494 = v490;
                          v493 = (unsigned int)v490;
                        }
                        else
                        {
                          *(_QWORD *)&v499[v802 - 8] = v869;
                          memcpy_0(v797, v790, HIDWORD(v789));
                          v493 = v802;
                          v422 = 0LL;
                          v494 = v499;
                          v772 = v499;
                          v499 = 0LL;
                          v769 = v802;
                        }
                        if ( v499 )
                        {
                          v502 = GetProcessHeap();
                          HeapFree(v502, 0, v499);
                          v493 = v769;
                          v422 = 0LL;
                          v494 = v772;
                        }
                      }
                      else
                      {
                        v492 = -1073741801;
                        v493 = (unsigned int)v490;
                        v494 = v490;
                      }
                    }
                    else
                    {
                      v492 = -1073741675;
                    }
                  }
                  v503 = v492 | 0x10000000;
                  if ( v503 < 0 )
                    goto LABEL_972;
                  v899 = (__int64 *)v422;
                  v504 = (_QWORD *)v422;
                  v900 = v422;
                  v901 = (_OWORD *)v422;
                  v902 = v422;
                  v856 = (LPVOID)v422;
                  v898 = v422;
                  v861 = (DirectUI *)v422;
                  if ( !v494 )
                  {
                    v505 = -1073741811;
                    goto LABEL_751;
                  }
                  v506 = v493;
                  v821 = (void *)v493;
                  if ( !v493
                    || (v791 = v493 + 8LL,
                        v507 = DirectUI::HAlloc((DirectUI *)v791, v491),
                        v422 = 0LL,
                        pcchLength = (size_t)v507,
                        (v508 = v507) == 0LL) )
                  {
                    v505 = -1073741823;
LABEL_741:
                    v571 = v856;
                    if ( v856 )
                    {
                      v572 = GetProcessHeap();
                      HeapFree(v572, 0, v571);
                      v422 = 0LL;
                      v856 = 0LL;
                    }
                    if ( v504 )
                    {
                      v573 = (void *)v504[1];
                      if ( v573 )
                      {
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, v573);
                        v504[1] = 0LL;
                      }
                      v575 = (void *)v504[3];
                      if ( v575 )
                      {
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, v575);
                        v504[3] = 0LL;
                      }
                      v577 = (void *)v504[5];
                      if ( v577 )
                      {
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v577);
                        v504[5] = 0LL;
                      }
                      v579 = GetProcessHeap();
                      HeapFree(v579, 0, v504);
                      v422 = 0LL;
                    }
LABEL_751:
                    v503 = v505 | 0x10000000;
                    if ( v503 < 0 )
                      goto LABEL_972;
                    v580 = (const void **)v839;
                    dwBytes = 4;
                    v581 = RtlUIntAdd(4LL, *(unsigned int *)v839, &dwBytes);
                    if ( v581 < 0
                      || (v581 = RtlUIntAdd(dwBytes, v582, &dwBytes), v581 < 0)
                      || (v581 = RtlUIntAdd(dwBytes, *((unsigned int *)v580 + 4), &dwBytes), v581 < 0)
                      || (v581 = RtlUIntAdd(dwBytes, v583, &dwBytes), v581 < 0) )
                    {
                      v584 = v818;
                    }
                    else
                    {
                      v581 = RtlUIntAdd(dwBytes, *((unsigned int *)v580 + 8), &dwBytes);
                      v584 = v818;
                      if ( v581 >= 0 )
                        v584 = dwBytes;
                      v818 = v584;
                    }
                    if ( v581 >= 0 )
                    {
                      v585 = v584;
                      v586 = GetProcessHeap();
                      v587 = HeapAlloc(v586, 8u, v585);
                      v422 = 0LL;
                      v588 = v587;
                      if ( v587 )
                      {
                        *v587 = *(_DWORD *)v580;
                        v921 = v587;
                        v581 = RtlULongLongAdd(v587, 4LL, &v921);
                        if ( v581 >= 0 )
                        {
                          memcpy_0(v921, v580[1], *(unsigned int *)v580);
                          v589 = RtlULongLongAdd(v921, *(unsigned int *)v580, &v921);
                          v422 = 0LL;
                          v581 = v589;
                          if ( v589 >= 0 )
                          {
                            v590 = v921;
                            *(_DWORD *)v921 = *((_DWORD *)v580 + 4);
                            v581 = RtlULongLongAdd(v590, 4LL, &v921);
                            if ( v581 >= 0 )
                            {
                              memcpy_0(v921, v580[3], *((unsigned int *)v580 + 4));
                              v591 = RtlULongLongAdd(v921, *((unsigned int *)v580 + 4), &v921);
                              v422 = 0LL;
                              v581 = v591;
                              if ( v591 >= 0 )
                              {
                                v592 = v921;
                                *(_DWORD *)v921 = *((_DWORD *)v580 + 8);
                                v581 = RtlULongLongAdd(v592, 4LL, &v921);
                                if ( v581 >= 0 )
                                {
                                  memcpy_0(v921, v580[5], *((unsigned int *)v580 + 8));
                                  v593 = RtlULongLongAdd(v921, *((unsigned int *)v580 + 8), &v921);
                                  v422 = 0LL;
                                  v581 = v593;
                                  if ( v593 >= 0 )
                                  {
                                    v817 = v588;
                                    v588 = 0LL;
                                    dwBytes_4 = v818;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v588 )
                        {
                          v594 = GetProcessHeap();
                          HeapFree(v594, 0, v588);
                          v422 = 0LL;
                        }
                      }
                      else
                      {
                        v581 = -1073741801;
                      }
                    }
                    v503 = v581 | 0x10000000;
                    if ( v503 < 0 )
                      goto LABEL_972;
                    v903 = v422;
                    v865 = v422;
                    v904 = v422;
                    v866 = v422;
                    v819 = 8;
                    v595 = RtlUIntAdd(8LL, (unsigned int)v773[0], &v819);
                    v503 = v595 | 0x10000000;
                    if ( v595 >= 0 )
                    {
                      v597 = (v819 + 7) & 0xFFFFFFF8;
                      if ( v597 >= v819 )
                      {
                        v832 = (v819 + 7) & 0xFFFFFFF8;
                        v598 = RtlUIntAdd(v597, v596, &v832);
                        v599 = v833;
                        v503 = v598;
                        if ( v598 >= 0 )
                          v599 = v832;
                        v833 = v599;
                      }
                      else
                      {
                        v503 = -1073741675;
                      }
                      if ( v503 >= 0 )
                      {
                        if ( !v790 || (unsigned int)v789 <= 1 )
                          goto LABEL_790;
                        v600 = (unsigned int *)v790;
                        v601 = 0;
                        v921 = v790;
                        while ( 1 )
                        {
                          v602 = *v600;
                          v503 = RtlULongLongAdd(v600, 4LL, &v921);
                          if ( v503 < 0 )
                            break;
                          v503 = RtlULongLongAdd(v921, v602, &v921);
                          if ( v503 < 0 )
                            break;
                          v600 = (unsigned int *)v921;
                          if ( ++v601 )
                          {
                            v603 = *(_DWORD *)v921;
                            v503 = RtlULongLongAdd(v921, 4LL, &v921);
                            if ( v503 >= 0 )
                            {
                              v604 = v921;
                              v865 = v603;
                              if ( !v603 )
                                v604 = 0LL;
                              v903 = (size_t)v604;
                            }
                            break;
                          }
                        }
                        if ( v503 >= 0 )
                        {
                          if ( (unsigned int)v789 > 2 )
                          {
                            v609 = (unsigned int *)v790;
                            v610 = 0;
                            v921 = v790;
                            while ( 1 )
                            {
                              v611 = *v609;
                              v503 = RtlULongLongAdd(v609, 4LL, &v921);
                              if ( v503 < 0 )
                                goto LABEL_791;
                              v503 = RtlULongLongAdd(v921, v611, &v921);
                              if ( v503 < 0 )
                                goto LABEL_805;
                              v609 = (unsigned int *)v921;
                              if ( (unsigned int)++v610 >= 2 )
                              {
                                v613 = *(_DWORD *)v921;
                                v503 = RtlULongLongAdd(v921, 4LL, &v921);
                                if ( v503 >= 0 )
                                {
                                  v614 = v921;
                                  v866 = v613;
                                  if ( !v613 )
                                    v614 = 0LL;
                                  v904 = (size_t)v614;
                                }
LABEL_805:
                                if ( v503 < 0 )
                                  goto LABEL_791;
                                dwBytes = 4;
                                v503 = RtlUIntAdd(4LL, v612, &dwBytes);
                                if ( v503 < 0
                                  || (v503 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v503 < 0)
                                  || (v503 = RtlUIntAdd(dwBytes, v615, &dwBytes), v503 < 0)
                                  || (v503 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v503 < 0) )
                                {
                                  v617 = v834;
                                  v422 = 0LL;
                                }
                                else
                                {
                                  v503 = RtlUIntAdd(dwBytes, v616, &dwBytes);
                                  v422 = 0LL;
                                  v617 = v834;
                                  if ( v503 >= 0 )
                                    v617 = dwBytes;
                                  v834 = v617;
                                }
                                if ( v503 < 0 )
                                  goto LABEL_972;
                                if ( v617 > 0x400000 )
                                {
                                  v503 = -2147418113;
                                  goto LABEL_972;
                                }
                                LODWORD(v793) = v617;
                                goto LABEL_792;
                              }
                            }
                          }
LABEL_790:
                          v503 = -1073741811;
                        }
                      }
                    }
LABEL_791:
                    v422 = 0LL;
LABEL_792:
                    if ( v503 < 0 )
                      goto LABEL_972;
                    v605 = v793;
                    v606 = GetProcessHeap();
                    v607 = (int *)HeapAlloc(v606, 8u, v605);
                    v422 = 0LL;
                    if ( v607 )
                    {
                      v608 = v607;
                      v806 = v607;
                      v503 = 0x10000000;
                    }
                    else
                    {
                      v608 = (int *)v806;
                      v503 = -805306345;
                    }
                    if ( v503 < 0 )
                      goto LABEL_972;
                    if ( !v817 || !v608 )
                    {
                      v503 = -2147024809;
                      goto LABEL_972;
                    }
                    v910[0] = v817;
                    v911 = dwBytes_4;
                    v912 = v793;
                    v910[1] = v608;
                    v913 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v619 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v910);
                      v620 = (unsigned int)v793;
                      v503 = v619 | 0x10000000;
                      if ( v619 >= 0 )
                        v620 = v912;
                      LODWORD(v793) = v620;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v503 = LastError;
                      if ( LastError > 0 )
                        v503 = (unsigned __int16)LastError | 0x80070000;
                      if ( v503 >= 0 )
                        v503 = -2147467259;
                      v620 = (unsigned int)v793;
                    }
                    v422 = 0LL;
                    if ( v503 == -805306333 )
                    {
                      v503 = -2147024774;
                      goto LABEL_972;
                    }
                    if ( v503 < 0 )
                      goto LABEL_972;
                    v787 = 0LL;
                    if ( (unsigned int)v620 >= 4 )
                    {
                      v622 = (unsigned int)*v608;
                      v623 = v608 + 1;
                      v773[0] = *v608;
                      if ( v608 + 1 < v608 )
                        goto LABEL_892;
                      if ( (int)v620 - 4 >= (unsigned int)v622 )
                      {
                        v624 = (unsigned int *)((char *)v623 + v622);
                        pcchLength = v622;
                        v791 = (SIZE_T)v623 + v622;
                        if ( (int *)((char *)v623 + v622) < v623 || (unsigned int)v622 >= 0xFFFFFFFC )
                          goto LABEL_892;
                        if ( (unsigned int)(v620 - (v622 + 4)) >= 4 )
                        {
                          v625 = *v624;
                          v626 = v624 + 1;
                          if ( v624 + 1 < v624 )
                            goto LABEL_892;
                          v627 = v622 + 8;
                          if ( (int)v622 + 8 < (unsigned int)(v622 + 4) )
                            goto LABEL_892;
                          if ( (unsigned int)v620 - v627 >= (unsigned int)v625 )
                          {
                            v628 = (unsigned int *)((char *)v626 + v625);
                            if ( (unsigned int *)((char *)v626 + v625) >= v626 )
                            {
                              v629 = v627 + v625;
                              if ( v627 + (unsigned int)v625 >= v627 )
                              {
                                if ( (unsigned int)v620 - v629 < 4 )
                                  goto LABEL_857;
                                v630 = *v628;
                                v821 = v628 + 1;
                                if ( v628 + 1 >= v628 )
                                {
                                  v631 = v629 + 4;
                                  if ( v629 + 4 >= v629 )
                                  {
                                    if ( (unsigned int)v620 - v631 < (unsigned int)v630 )
                                      goto LABEL_857;
                                    if ( v631 + (unsigned int)v630 >= v631 )
                                    {
                                      if ( (_DWORD)v620 == v631 + (_DWORD)v630
                                        && (unsigned int)(v630 + v625 + v622) + 12LL == (unsigned int)v620 )
                                      {
                                        v632 = GetProcessHeap();
                                        v633 = HeapAlloc(v632, 8u, 0x30uLL);
                                        v422 = 0LL;
                                        v634 = v633;
                                        if ( !v633 )
                                        {
                                          v635 = -1073741801;
                                          goto LABEL_882;
                                        }
                                        v638 = (char *)v806 + 4;
                                        if ( v806 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v633 = 0;
                                          v633[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v633 = v773[0];
                                          v639 = GetProcessHeap();
                                          v640 = HeapAlloc(v639, 8u, pcchLength);
                                          v422 = 0LL;
                                          if ( !v640 )
                                            goto LABEL_863;
                                          v634[1] = v640;
                                          memcpy_0(v640, v638, pcchLength);
                                          v422 = 0LL;
                                        }
                                        v641 = (const void *)(v791 + 4);
                                        if ( v791 == -4LL )
                                        {
                                          *((_DWORD *)v634 + 4) = 0;
                                          v634[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v634 + 4) = v625;
                                          v642 = GetProcessHeap();
                                          v643 = HeapAlloc(v642, 8u, v625);
                                          v422 = 0LL;
                                          if ( !v643 )
                                            goto LABEL_863;
                                          v634[3] = v643;
                                          memcpy_0(v643, v641, v625);
                                          v422 = 0LL;
                                        }
                                        v644 = v821;
                                        if ( !v821 )
                                        {
                                          *((_DWORD *)v634 + 8) = 0;
                                          v634[5] = 0LL;
                                          goto LABEL_873;
                                        }
                                        *((_DWORD *)v634 + 8) = v630;
                                        v645 = GetProcessHeap();
                                        v646 = HeapAlloc(v645, 8u, v630);
                                        v422 = 0LL;
                                        if ( v646 )
                                        {
                                          v634[5] = v646;
                                          memcpy_0(v646, v644, v630);
                                          v422 = 0LL;
LABEL_873:
                                          v787 = v634;
                                          v635 = 0;
                                          v634 = 0LL;
LABEL_874:
                                          if ( v634 )
                                          {
                                            v647 = (void *)v634[1];
                                            if ( v647 )
                                            {
                                              v648 = GetProcessHeap();
                                              HeapFree(v648, 0, v647);
                                              v634[1] = 0LL;
                                            }
                                            v649 = (void *)v634[3];
                                            if ( v649 )
                                            {
                                              v650 = GetProcessHeap();
                                              HeapFree(v650, 0, v649);
                                              v634[3] = 0LL;
                                            }
                                            v651 = (void *)v634[5];
                                            if ( v651 )
                                            {
                                              v652 = GetProcessHeap();
                                              HeapFree(v652, 0, v651);
                                              v634[5] = 0LL;
                                            }
                                            v653 = GetProcessHeap();
                                            HeapFree(v653, 0, v634);
                                            v422 = 0LL;
                                          }
LABEL_882:
                                          v490 = (size_t *)v787;
                                          v654 = 0LL;
                                          if ( v635 < 0 )
                                          {
                                            v654 = v787;
                                            v490 = 0LL;
                                          }
                                          v775 = (size_t)v490;
                                          if ( v654 )
                                          {
                                            v655 = (void *)v654[1];
                                            if ( v655 )
                                            {
                                              v656 = GetProcessHeap();
                                              HeapFree(v656, 0, v655);
                                              v654[1] = 0LL;
                                            }
                                            v657 = (void *)v654[3];
                                            if ( v657 )
                                            {
                                              v658 = GetProcessHeap();
                                              HeapFree(v658, 0, v657);
                                              v654[3] = 0LL;
                                            }
                                            v659 = (void *)v654[5];
                                            if ( v659 )
                                            {
                                              v636 = GetProcessHeap();
                                              HeapFree(v636, 0, v659);
                                              v654[5] = 0LL;
                                            }
                                            v637 = GetProcessHeap();
                                            HeapFree(v637, 0, v654);
                                            v775 = (size_t)v490;
                                            goto LABEL_859;
                                          }
LABEL_893:
                                          v503 = v635 | 0x10000000;
                                          if ( v503 < 0 )
                                            goto LABEL_972;
                                          v871 = 0LL;
                                          v660 = 0LL;
                                          v826 = 0LL;
                                          if ( !v490 || (pcchLength = v490[1]) == 0 || !*(_DWORD *)v490 )
                                          {
                                            v503 = -805306355;
                                            goto LABEL_972;
                                          }
                                          v661 = *(unsigned int *)v490;
                                          dwBytes_4 = 0;
                                          if ( !v661 )
                                            goto LABEL_932;
                                          v662 = v661 - 8;
                                          v821 = (void *)v662;
                                          v663 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v662, v620);
                                          v422 = 0LL;
                                          v861 = v663;
                                          v664 = v663;
                                          if ( !v663 )
                                          {
                                            v660 = v826;
                                            goto LABEL_932;
                                          }
                                          v665 = (unsigned __int8 *)pcchLength;
                                          v921 = (void *)0x7F1137FAB69605ELL;
                                          v666 = 0;
                                          v770 = 0;
                                          v667 = v664;
                                          v784 = 0;
                                          v668 = 0;
                                          v669 = v662 & 7;
                                          if ( (v662 & 7) != 0 )
                                          {
                                            v779 = -1;
                                            v782 = 0;
                                            v670 = 56;
                                            do
                                            {
                                              v671 = *v665++;
                                              if ( (int)v422 >= 4 )
                                              {
                                                v672 = (v671 << v670) | v782;
                                                v782 = v672;
                                              }
                                              else
                                              {
                                                v672 = v782;
                                                v668 |= v671 << (v670 - 32);
                                              }
                                              LODWORD(v422) = v422 + 1;
                                              v670 -= 8;
                                            }
                                            while ( (int)v422 < v669 );
                                            LODWORD(v422) = v668 ^ 0x92F65A5;
                                            v673 = v672 ^ 0x699A899C;
                                            v674 = 0;
                                            v784 = v668 ^ 0x92F65A5;
                                            v779 = v673;
                                            if ( (v662 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v791 = (SIZE_T)(v667 + 1);
                                                if ( v674 >= 4 )
                                                {
                                                  v673 = __ROL4__(v673, 8);
                                                  v675 = v673;
                                                }
                                                else
                                                {
                                                  LODWORD(v422) = __ROL4__(v422, 8);
                                                  v675 = v422;
                                                }
                                                *v667 = v675;
                                                ++v674;
                                                v667 = (_BYTE *)v791;
                                              }
                                              while ( v674 < v669 );
                                              LODWORD(v422) = v784;
                                              v673 = v779;
                                            }
                                            if ( (unsigned int)v669 <= 4 )
                                            {
                                              v779 = 0;
                                              v676 = 0LL;
                                              if ( (unsigned int)v669 < 4 )
                                              {
                                                LODWORD(v422) = (unsigned int)v422 >> (8 * (4 - v669)) << (8 * (4 - v669));
                                                v784 = v422;
                                              }
LABEL_918:
                                              v677 = v662 >> 3;
                                              if ( v662 >> 3 )
                                              {
                                                v678 = HIDWORD(v921);
                                                v679 = v667 + 7;
                                                v680 = v665 + 2;
                                                dwBytes = WORD2(v921);
                                                v773[0] = HIDWORD(v921) ^ 0xAB69605E;
                                                v681 = HIDWORD(v921) ^ 0xAB69605E;
                                                LODWORD(v771) = WORD1(v921);
                                                v769 = 24670;
                                                v682 = v677;
                                                do
                                                {
                                                  v683 = *(v680 - 1) | (*(v680 - 2) << 8);
                                                  v684 = v680[2] << 8;
                                                  v685 = *v680;
                                                  v680 += 8;
                                                  v686 = *(v680 - 7) | ((v685 | (v683 << 8)) << 8);
                                                  v687 = v686 ^ v422;
                                                  v688 = *(v680 - 3) | ((*(v680 - 4) | ((*(v680 - 5) | v684) << 8)) << 8);
                                                  v689 = v687 ^ v688 ^ v676 ^ v678 ^ 0xAB69605E;
                                                  v690 = (__ROL4__(v689, 10) + dwBytes * __ROL4__(v689 + 1419157410, 5)) ^ v687;
                                                  v691 = (WORD1(v921) * __ROR4__(v678 + v690, 9) - __ROL4__(v690, 2)) ^ v689;
                                                  v692 = (v769 * (v691 - dwBytes) - (v691 >> 13)) ^ v690;
                                                  v693 = (HIWORD(v921) * __ROL4__(WORD1(v921) ^ v692, 6)
                                                        - __ROL4__(v692, 2)) ^ v691;
                                                  v694 = (v678 - (v693 ^ 0xAB69605E)) ^ v692;
                                                  v695 = (v771 * (v694 ^ dwBytes)) ^ __ROR4__(v694, 6) ^ v693;
                                                  v696 = (__ROL4__(v695, 2) + v769 * __ROR4__(v678 + v695, 15)) ^ v694;
                                                  v697 = (HIWORD(v921) * __ROR4__(v696 + 1419157410, 14)
                                                        - __ROL4__(v696, 8)) ^ v695;
                                                  v698 = __ROR4__(v697, 10) ^ (dwBytes * __ROR4__(v697 ^ 0xAB69605E, 12)) ^ v696;
                                                  v699 = (v698 >> 10) ^ (WORD1(v921) * (HIWORD(v921) ^ v698)) ^ v697;
                                                  v700 = (HIWORD(v921) * (v769 + __ROR4__(~v699, 5))) ^ v698;
                                                  v701 = (v700 - HIWORD(v921)) ^ 0xAB69605E ^ v699;
                                                  v702 = ((v701 >> 2) + dwBytes * __ROL4__(v701 ^ HIWORD(v921), 2)) ^ v700;
                                                  v703 = (__ROL4__(v702, 7) + WORD1(v921) * __ROR4__(v702 - v678, 6)) ^ v701;
                                                  v704 = (v769 * (v703 ^ dwBytes) + __ROR4__(v703, 9)) ^ v702;
                                                  v705 = (__ROL4__(v704, 7)
                                                        + HIWORD(v921) * __ROL4__(v704 ^ WORD1(v921), 5)) ^ v703;
                                                  v706 = v705 ^ v681 ^ v704;
                                                  v707 = (dwBytes * (__ROR4__(v706, 3) - WORD1(v921))) ^ v705;
                                                  v708 = (v769 * __ROR4__(v707 - v678, 1) - __ROR4__(v707, 6)) ^ v706;
                                                  v709 = (__ROL4__(v708, 14)
                                                        + HIWORD(v921) * __ROL4__(v708 - 1419157410, 3)) ^ v707;
                                                  v710 = (dwBytes * __ROL4__(v709 - 1419157410, 15) - __ROR4__(v709, 14)) ^ v708;
                                                  v711 = (v710 >> 3) ^ (WORD1(v921) * (v710 ^ v769)) ^ v709;
                                                  v779 = v782 ^ v711;
                                                  v782 = v688;
                                                  v712 = v668 ^ __ROL4__(v711, 2) ^ (v769 * __ROL4__(v711 ^ v678, 4));
                                                  v668 = v686;
                                                  v784 = v712 ^ v710;
                                                  *(v679 - 4) = v712 ^ v710;
                                                  v784 = __ROR4__(v784, 8);
                                                  *v679 = v779;
                                                  v679 += 8;
                                                  v779 = __ROR4__(v779, 8);
                                                  *(v679 - 13) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v679 - 9) = v779;
                                                  v779 = __ROR4__(v779, 8);
                                                  *(v679 - 14) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v679 - 10) = v779;
                                                  v779 = __ROR4__(v779, 8);
                                                  *(v679 - 15) = v784;
                                                  *(v679 - 11) = v779;
                                                  LODWORD(v422) = __ROR4__(v784, 8);
                                                  v676 = (unsigned int)__ROR4__(v779, 8);
                                                  v784 = v422;
                                                  v779 = v676;
                                                  --v682;
                                                }
                                                while ( v682 );
                                                v666 = v770;
                                                v3 = v764;
                                                v490 = (size_t *)v775;
                                                v662 = (unsigned __int64)v821;
                                                v664 = v861;
                                              }
                                              v422 = 0LL;
                                              for ( i = 0LL; i < v662; ++i )
                                                v666 ^= *((_BYTE *)v664 + i);
                                              if ( v666 == *(_QWORD *)(v662 + pcchLength) )
                                              {
                                                v714 = dwBytes_4;
                                                v660 = v664;
                                                v826 = v664;
                                                v664 = 0LL;
                                                v871 = v662;
                                              }
                                              else
                                              {
                                                v660 = v826;
                                                v714 = -1073425151;
                                              }
                                              if ( v664 )
                                              {
                                                DirectUI::HFree(v664, (void *)v676);
                                                v660 = v826;
                                                v422 = 0LL;
                                              }
                                              if ( v714 >= 0 )
                                              {
                                                v715 = v871;
                                                v503 = 0x10000000;
                                                v796 = v660;
                                                v660 = 0LL;
                                                v826 = 0LL;
                                                v820 = v871;
                                                goto LABEL_933;
                                              }
LABEL_932:
                                              v715 = v820;
                                              v503 = -805306367;
LABEL_933:
                                              if ( v660 )
                                              {
                                                v716 = GetProcessHeap();
                                                HeapFree(v716, 0, v660);
                                                v715 = v820;
                                                v422 = 0LL;
                                                v826 = 0LL;
                                              }
                                              if ( v503 >= 0 )
                                              {
                                                v782 = 0;
                                                v775 = (size_t)v796;
                                                if ( v715 >= 4 )
                                                {
                                                  LODWORD(v771) = *(_DWORD *)v796;
                                                  v717 = RtlULongLongAdd(v796, 4LL, &v775);
                                                  if ( v717 < 0 )
                                                    goto LABEL_971;
                                                  v717 = RtlUIntAdd(0LL, 4LL, &v782);
                                                  if ( v717 < 0 )
                                                    goto LABEL_971;
                                                  if ( v718 - v782 >= 4 )
                                                  {
                                                    v719 = *(unsigned int *)v775;
                                                    v717 = RtlULongLongAdd(v775, 4LL, &v775);
                                                    if ( v717 < 0 )
                                                      goto LABEL_971;
                                                    v717 = RtlUIntAdd(v782, 4LL, &v782);
                                                    if ( v717 < 0 )
                                                      goto LABEL_971;
                                                    if ( v720 - v782 >= (unsigned int)v719 )
                                                    {
                                                      v717 = RtlUIntAdd(v782, (unsigned int)v719, &v782);
                                                      if ( v717 < 0 )
                                                        goto LABEL_971;
                                                      v723 = (const void *)v775;
                                                      if ( v722 + (unsigned __int64)v721 >= v719 + v775
                                                        && v721 + v722 - v719 - v775 < 8 )
                                                      {
                                                        v782 = v422;
                                                        v724 = (void *)v422;
                                                        v787 = (void *)v422;
                                                        v717 = v422;
                                                        if ( !v775 )
                                                        {
LABEL_959:
                                                          if ( (_DWORD)v719 )
                                                          {
                                                            v732 = GetProcessHeap();
                                                            v724 = HeapAlloc(v732, 8u, v719);
                                                            v422 = 0LL;
                                                            v787 = v724;
                                                            if ( !v724 )
                                                            {
                                                              v717 = -1073741801;
                                                              goto LABEL_968;
                                                            }
                                                            v717 = 0;
                                                          }
                                                          if ( v723 )
                                                          {
                                                            memcpy_0(v724, v723, v719);
                                                            v724 = v787;
                                                            v422 = 0LL;
                                                          }
                                                          v838 = v724;
                                                          v837 = __PAIR64__(v719, v782);
LABEL_968:
                                                          if ( v717 < 0 || (_DWORD)v771 == (_DWORD)v837 )
                                                            goto LABEL_971;
                                                          goto LABEL_970;
                                                        }
                                                        v717 = RtlULongLongAdd(v775, (unsigned int)v719, &v791);
                                                        if ( v717 < 0 )
                                                          goto LABEL_968;
                                                        v726 = v791;
                                                        if ( (unsigned __int64)v723 < v791 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v717 = RtlULongLongAdd(v725, 4LL, &v791);
                                                            if ( v717 < 0 )
                                                              break;
                                                            if ( v791 > v728 )
                                                              goto LABEL_962;
                                                            v729 = RtlUIntAdd(4LL, *v727, v773);
                                                            v717 = v729;
                                                            if ( v729 >= 0 )
                                                              v731 = v773[0];
                                                            v841 = v731;
                                                            if ( v729 < 0 )
                                                              break;
                                                            v717 = RtlULongLongAdd(v730, v731, &v821);
                                                            if ( v717 < 0 )
                                                              break;
                                                            v725 = v821;
                                                            if ( (unsigned __int64)v821 > v726 )
                                                              goto LABEL_962;
                                                            ++v782;
                                                            if ( (unsigned __int64)v821 >= v726 )
                                                              goto LABEL_957;
                                                          }
                                                          v422 = 0LL;
                                                          goto LABEL_968;
                                                        }
LABEL_957:
                                                        if ( v725 == (void *)v726 )
                                                        {
                                                          v724 = v787;
                                                          v422 = 0LL;
                                                          goto LABEL_959;
                                                        }
LABEL_962:
                                                        v717 = -1073741811;
                                                        v422 = 0LL;
LABEL_971:
                                                        v503 = v717 | 0x10000000;
                                                        goto LABEL_972;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_970:
                                                v717 = -1073741762;
                                                goto LABEL_971;
                                              }
LABEL_972:
                                              v733 = v772;
                                              if ( v772 )
                                              {
                                                v734 = GetProcessHeap();
                                                HeapFree(v734, 0, v733);
                                                v422 = 0LL;
                                              }
                                              v735 = v839;
                                              if ( v839 )
                                              {
                                                v736 = (void *)*((_QWORD *)v839 + 1);
                                                if ( v736 )
                                                {
                                                  v737 = GetProcessHeap();
                                                  HeapFree(v737, 0, v736);
                                                  v735[1] = 0LL;
                                                }
                                                v738 = (void *)v735[3];
                                                if ( v738 )
                                                {
                                                  v739 = GetProcessHeap();
                                                  HeapFree(v739, 0, v738);
                                                  v735[3] = 0LL;
                                                }
                                                v740 = (void *)v735[5];
                                                if ( v740 )
                                                {
                                                  v741 = GetProcessHeap();
                                                  HeapFree(v741, 0, v740);
                                                  v735[5] = 0LL;
                                                }
                                                v742 = GetProcessHeap();
                                                HeapFree(v742, 0, v735);
                                                v422 = 0LL;
                                                v839 = 0LL;
                                              }
                                              v743 = v817;
                                              if ( v817 )
                                              {
                                                v744 = GetProcessHeap();
                                                HeapFree(v744, 0, v743);
                                                v422 = 0LL;
                                              }
                                              v745 = v806;
                                              if ( v806 )
                                              {
                                                v746 = GetProcessHeap();
                                                HeapFree(v746, 0, v745);
                                                v422 = 0LL;
                                              }
                                              if ( v490 )
                                              {
                                                v747 = (void *)v490[1];
                                                if ( v747 )
                                                {
                                                  v748 = GetProcessHeap();
                                                  HeapFree(v748, 0, v747);
                                                  v490[1] = 0LL;
                                                }
                                                v749 = (void *)v490[3];
                                                if ( v749 )
                                                {
                                                  v750 = GetProcessHeap();
                                                  HeapFree(v750, 0, v749);
                                                  v490[3] = 0LL;
                                                }
                                                v751 = (void *)v490[5];
                                                if ( v751 )
                                                {
                                                  v752 = GetProcessHeap();
                                                  HeapFree(v752, 0, v751);
                                                  v490[5] = 0LL;
                                                }
                                                v753 = GetProcessHeap();
                                                HeapFree(v753, 0, v490);
                                                v422 = 0LL;
                                              }
                                              v754 = v796;
                                              if ( v796 )
                                              {
                                                v755 = GetProcessHeap();
                                                HeapFree(v755, 0, v754);
                                                v422 = 0LL;
                                              }
                                              if ( v503 >= 0 )
                                              {
                                                if ( (_DWORD)v837 )
                                                {
                                                  v756 = (unsigned int *)v838;
                                                  if ( v838 )
                                                  {
                                                    pcchLength = (size_t)v838;
                                                    if ( (int)RtlULongLongAdd(v838, 4LL, &pcchLength) >= 0 )
                                                    {
                                                      v759 = (int *)pcchLength;
                                                      v879 = v758;
                                                      if ( !v758 )
                                                        v759 = (int *)v422;
                                                      v918 = v759;
                                                      if ( v758 == 4 )
                                                      {
                                                        v810 = *v759;
                                                        if ( v810 >= 0 && v757 > 1 )
                                                        {
                                                          v772 = v756;
                                                          v760 = 4LL;
                                                          while ( (int)RtlULongLongAdd(v756, v760, &v772) >= 0
                                                               && (int)RtlULongLongAdd(v772, *v756, &v772) >= 0 )
                                                          {
                                                            if ( v761 != -1 )
                                                            {
                                                              if ( (int)RtlULongLongAdd(v772, v760, &v772) >= 0 )
                                                              {
                                                                v763 = v772;
                                                                v896 = v762;
                                                                if ( !v762 )
                                                                  v763 = (_QWORD *)v422;
                                                                v919 = v763;
                                                                if ( v762 == 8 )
                                                                  v920 = *v763;
                                                              }
                                                              goto LABEL_633;
                                                            }
                                                            v756 = (unsigned int *)v772;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_633;
                                            }
                                            v676 = v673 >> (8 * (8 - v669)) << (8 * (8 - v669));
                                          }
                                          else
                                          {
                                            v676 = 0LL;
                                          }
                                          v779 = v676;
                                          goto LABEL_918;
                                        }
LABEL_863:
                                        v635 = -1073741801;
                                        goto LABEL_874;
                                      }
LABEL_857:
                                      v635 = -1073741762;
LABEL_859:
                                      v422 = 0LL;
                                      goto LABEL_893;
                                    }
                                  }
                                }
                              }
                            }
                            v422 = 0LL;
LABEL_892:
                            v635 = -1073741675;
                            goto LABEL_893;
                          }
                        }
                      }
                    }
                    v635 = -1073741762;
                    goto LABEL_893;
                  }
                  v509 = (unsigned __int8 *)v772;
                  v510 = 0;
                  v770 = 0;
                  v511 = 0LL;
                  if ( v506 )
                  {
                    do
                      v510 ^= *((_BYTE *)v772 + v511++);
                    while ( v511 < v506 );
                    v770 = v510;
                  }
                  v512 = v508;
                  v797 = v508;
                  v921 = (void *)0xC81ECB17B1B54A58LL;
                  v769 = 0;
                  v513 = -1;
                  dwBytes = 0;
                  v786 = 0;
                  v781 = -1;
                  v514 = v506 & 7;
                  if ( (v506 & 7) != 0 )
                  {
                    v769 = 0;
                    dwBytes = 0;
                    v515 = 56;
                    v516 = 0;
                    v517 = 0;
                    do
                    {
                      v518 = *v509++;
                      if ( (int)v422 >= 4 )
                        v516 |= v518 << v515;
                      else
                        v517 |= v518 << (v515 - 32);
                      LODWORD(v422) = v422 + 1;
                      v515 -= 8;
                    }
                    while ( (int)v422 < v514 );
                    v512 = v797;
                    dwBytes = v517;
                    v769 = v516;
                    v519 = v516 ^ 0x42F6B18D;
                    LODWORD(v422) = v517 ^ 0xB17A307A;
                    v520 = 0;
                    v786 = v517 ^ 0xB17A307A;
                    v781 = v516 ^ 0x42F6B18D;
                    if ( (v506 & 7) != 0 )
                    {
                      do
                      {
                        v794 = v512 + 1;
                        if ( v520 >= 4 )
                        {
                          v519 = __ROL4__(v519, 8);
                          v521 = v519;
                        }
                        else
                        {
                          LODWORD(v422) = __ROL4__(v422, 8);
                          v521 = v422;
                        }
                        *v512 = v521;
                        ++v520;
                        v512 = v794;
                      }
                      while ( v520 < v514 );
                      LODWORD(v422) = v786;
                      v519 = v781;
                      v797 = v794;
                    }
                    if ( (unsigned int)v514 > 4 )
                    {
                      v513 = v519 >> (8 * (8 - v514)) << (8 * (8 - v514));
                      v781 = v513;
LABEL_718:
                      v512 = v797;
                      goto LABEL_719;
                    }
                    v513 = 0;
                    v781 = 0;
                    if ( (unsigned int)v514 < 4 )
                    {
                      LODWORD(v422) = (unsigned int)v422 >> (8 * (4 - v514)) << (8 * (4 - v514));
                      v786 = v422;
                      goto LABEL_718;
                    }
                  }
LABEL_719:
                  v794 = (void *)(v506 >> 3);
                  if ( v506 >> 3 )
                  {
                    v522 = (char *)v794;
                    v523 = v769;
                    v524 = dwBytes;
                    LODWORD(v771) = HIDWORD(v921) ^ 0xB1B54A58;
                    v525 = v509 + 2;
                    v526 = HIDWORD(v921) ^ 0xB1B54A58;
                    v800 = WORD1(v921);
                    v527 = WORD2(v921);
                    v787 = v512 + 7;
                    do
                    {
                      v528 = v525[1] | ((*v525 | ((*(v525 - 1) | (*(v525 - 2) << 8)) << 8)) << 8);
                      v529 = v525[5] | ((v525[4] | ((v525[3] | (v525[2] << 8)) << 8)) << 8);
                      v794 = v525 + 8;
                      v530 = v529 ^ v513;
                      v531 = v528 ^ HIDWORD(v921) ^ (v530 - 19032) ^ v422;
                      v532 = (__ROR4__(v531, 7) + WORD1(v921) * __ROR4__(v531 ^ HIDWORD(v921), 15)) ^ v530;
                      v533 = (v527 * __ROR4__(v532 - 1313519016, 9) - __ROR4__(v532, 10)) ^ v531;
                      v534 = (__ROL4__(v533, 5) + HIWORD(v921) * __ROL4__(v533 ^ v527, 4)) ^ v532;
                      v535 = (HIDWORD(v921) - (v534 ^ 0xB1B54A58)) ^ v533;
                      v536 = (WORD1(v921) * (v535 - 19032) - (v535 >> 6)) ^ v534;
                      v537 = (19032 * (v527 ^ __ROR4__(v536, 15))) ^ v535;
                      v538 = (v527 * (HIWORD(v921) + __ROR4__(~v537, 3))) ^ v536;
                      v539 = (v538 - HIDWORD(v921) - 19032) ^ v537;
                      v540 = (v800 * (v539 ^ HIWORD(v921))) ^ __ROR4__(v539, 10) ^ v538;
                      v541 = __ROR4__(v540, 3) ^ (v527 * __ROL4__(v540 ^ 0x4A58, 6)) ^ v539;
                      v542 = (19032 * (__ROR4__(v541, 15) - HIWORD(v921))) ^ v540;
                      v543 = (v542 >> 15) ^ (19032 * __ROL4__(v542 - v527, 3)) ^ (v542 >> 1) ^ (19032
                                                                                              * (v542 ^ HIWORD(v921))) ^ v541;
                      v544 = (WORD1(v921) * (v543 - v527) - (v543 >> 13)) ^ v542;
                      v545 = __ROR4__(v544, 11) ^ (v527 * __ROR4__(-1313519016 - v544, 9)) ^ v543;
                      v546 = (v545 + 1313519016 - HIWORD(v921)) ^ v544;
                      v547 = (19032 * (v546 ^ WORD1(v921)) - __ROR4__(v546, 7)) ^ v545;
                      v548 = (WORD1(v921) * __ROL4__(v547 ^ HIWORD(v921), 4) - __ROR4__(v547, 16)) ^ v546;
                      v549 = (__ROR4__(v548, 4) + v527 * __ROR4__(-1313519016 - v548, 10)) ^ v547;
                      v550 = __ROR4__(v549, 9) ^ (HIWORD(v921) * __ROR4__(v549 + 1313519016, 4)) ^ v548;
                      v551 = (19032 * __ROL4__(v550 ^ HIDWORD(v921), 8) - __ROL4__(v550, 2)) ^ v549;
                      v552 = (WORD1(v921) * __ROR4__(HIDWORD(v921) - v551, 11) - __ROR4__(v551, 12)) ^ v550;
                      v553 = (v552 >> 8) ^ (v527 * (v552 ^ WORD1(v921))) ^ v551;
                      v554 = v787;
                      v786 = v524 ^ v553;
                      v524 = v528;
                      v781 = v523 ^ v526 ^ v553 ^ v552;
                      v523 = v529;
                      *((char *)v787 - 4) = v786;
                      v786 = __ROR4__(v786, 8);
                      *v554 = v781;
                      v781 = __ROR4__(v781, 8);
                      *(v554 - 5) = v786;
                      v786 = __ROR4__(v786, 8);
                      *(v554 - 1) = v781;
                      v781 = __ROR4__(v781, 8);
                      *(v554 - 6) = v786;
                      v786 = __ROR4__(v786, 8);
                      *(v554 - 2) = v781;
                      v781 = __ROR4__(v781, 8);
                      *(v554 - 7) = v786;
                      *(v554 - 3) = v781;
                      LODWORD(v422) = __ROR4__(v786, 8);
                      v513 = __ROR4__(v781, 8);
                      v787 = v554 + 8;
                      v525 = (unsigned __int8 *)v794;
                      v786 = v422;
                      v781 = v513;
                      --v522;
                    }
                    while ( v522 );
                    v510 = v770;
                    v3 = v764;
                    v490 = (size_t *)v775;
                    v504 = v861;
                    v506 = (unsigned __int64)v821;
                  }
                  v555 = v510;
                  v556 = (void *)pcchLength;
                  *(_QWORD *)(pcchLength + v506) = v555;
                  v557 = v791;
                  v898 = v791;
                  v856 = v556;
                  v899 = &qword_18067BBB0;
                  v900 = 8LL;
                  v902 = 160LL;
                  v901 = xmmword_18067BB10;
                  v558 = GetProcessHeap();
                  v559 = HeapAlloc(v558, 8u, 0x30uLL);
                  v422 = 0LL;
                  v560 = v559;
                  if ( v559 )
                  {
                    *v559 = v557;
                    v561 = GetProcessHeap();
                    v562 = HeapAlloc(v561, 8u, v557);
                    v422 = 0LL;
                    if ( !v562 )
                      goto LABEL_729;
                    *((_QWORD *)v560 + 1) = v562;
                    memcpy_0(v562, (const void *)pcchLength, v557);
                    v560[4] = 160;
                    v563 = GetProcessHeap();
                    v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                    v422 = 0LL;
                    if ( !v564 )
                      goto LABEL_729;
                    *((_QWORD *)v560 + 3) = v564;
                    *v564 = xmmword_18067BB10[0];
                    v564[1] = xmmword_18067BB10[1];
                    v564[2] = xmmword_18067BB10[2];
                    v564[3] = xmmword_18067BB10[3];
                    v564[4] = xmmword_18067BB10[4];
                    v564[5] = xmmword_18067BB10[5];
                    v564[6] = xmmword_18067BB10[6];
                    v564[7] = xmmword_18067BB10[7];
                    v564[8] = xmmword_18067BB10[8];
                    v564[9] = xmmword_18067BB10[9];
                    v560[8] = 8;
                    v565 = GetProcessHeap();
                    v566 = HeapAlloc(v565, 8u, 8uLL);
                    v422 = 0LL;
                    if ( v566 )
                    {
                      *((_QWORD *)v560 + 5) = v566;
                      v504 = v560;
                      *v566 = qword_18067BBB0;
                      v505 = 0;
                      v560 = 0LL;
                    }
                    else
                    {
LABEL_729:
                      v505 = -1073741801;
                    }
                    if ( v560 )
                    {
                      v791 = *((_QWORD *)v560 + 1);
                      if ( v791 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, (LPVOID)v791);
                        *((_QWORD *)v560 + 1) = 0LL;
                      }
                      v791 = *((_QWORD *)v560 + 3);
                      if ( v791 )
                      {
                        v568 = GetProcessHeap();
                        HeapFree(v568, 0, (LPVOID)v791);
                        *((_QWORD *)v560 + 3) = 0LL;
                      }
                      v791 = *((_QWORD *)v560 + 5);
                      if ( v791 )
                      {
                        v569 = GetProcessHeap();
                        HeapFree(v569, 0, (LPVOID)v791);
                        *((_QWORD *)v560 + 5) = 0LL;
                      }
                      v570 = GetProcessHeap();
                      HeapFree(v570, 0, v560);
                      v422 = 0LL;
                    }
                  }
                  else
                  {
                    v505 = -1073741801;
                  }
                  if ( v505 >= 0 )
                  {
                    v839 = v504;
                    v504 = 0LL;
                  }
                  goto LABEL_741;
                }
              }
            }
LABEL_633:
            v429 = v768;
LABEL_634:
            v436 = v774;
LABEL_635:
            v789 = 0LL;
            v454 = v790;
            if ( v790 )
            {
              v455 = GetProcessHeap();
              HeapFree(v455, 0, v454);
              v422 = 0LL;
              v790 = 0LL;
            }
            v837 = 0LL;
            v456 = v838;
            if ( v838 )
            {
              v457 = GetProcessHeap();
              HeapFree(v457, 0, v456);
              v422 = 0LL;
              v838 = 0LL;
            }
            if ( v429 )
            {
              v458 = GetProcessHeap();
              HeapFree(v458, 0, v429);
              v422 = 0LL;
            }
            if ( v436 )
            {
              v459 = GetProcessHeap();
              HeapFree(v459, 0, v436);
              v422 = 0LL;
            }
            goto LABEL_643;
          }
          v481 = (unsigned int *)v790;
          v787 = v790;
          if ( !v453 )
          {
LABEL_677:
            v485 = RtlULongLongAdd(v481, 4LL, &v792);
            v422 = 0LL;
            if ( v485 < 0 || v486 + 3 > (_DWORD *)((char *)v790 + HIDWORD(v789)) )
              goto LABEL_633;
            v487 = v792;
            *v486 = 8;
            v480 = 4;
            *v487 = v895;
            goto LABEL_680;
          }
          while ( (int)RtlUIntAdd(4LL, *v481, &v771) >= 0 )
          {
            v863 = v771;
            if ( (int)RtlULongLongAdd(v482, (unsigned int)v771, &v787) < 0 )
            {
              v429 = v768;
              v422 = 0LL;
              goto LABEL_634;
            }
            v481 = (unsigned int *)v787;
            if ( v484 + 1 >= v483 )
              goto LABEL_677;
          }
LABEL_651:
          v422 = 0LL;
          goto LABEL_633;
        }
        v471 = (unsigned int *)v790;
        v787 = v790;
        if ( v453 )
        {
          while ( (int)RtlUIntAdd(4LL, *v471, &v771) >= 0 )
          {
            v862 = v771;
            if ( (int)RtlULongLongAdd(v472, (unsigned int)v771, &v787) < 0 )
              break;
            v471 = (unsigned int *)v787;
            if ( v474 + 1 >= v473 )
              goto LABEL_663;
          }
          goto LABEL_651;
        }
LABEL_663:
        v475 = RtlULongLongAdd(v471, 4LL, &v792);
        v422 = 0LL;
        v477 = v475;
        if ( v475 < 0 || (char *)v476 + v437 + 4 > (char *)v790 + HIDWORD(v789) )
          goto LABEL_633;
        v478 = (const void *)pcchLength;
        v479 = v792;
        *v476 = v437;
        memcpy_0(v479, v478, v437);
        v453 = v789 + 1;
        LODWORD(v789) = v789 + 1;
        v422 = 0LL;
      }
      else
      {
        v477 = -1073741811;
      }
      if ( v477 < 0 )
        goto LABEL_633;
      v470 = 4;
      goto LABEL_669;
    }
    memcpy_0(v11, v908, v873);
    v13 = v873;
    *(_QWORD *)v773 = v12;
    v876 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v15 = v798;
    v3 = v14;
    v764 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v798 = v15;
    if ( v14 < 0 )
      goto LABEL_603;
    v16 = RtlUIntAdd(0LL, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    v764 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_603;
    v18 = RtlUIntAdd(v17, (unsigned int)v9, &dwBytes_4);
    v764 = v18;
    v3 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v798 = v19;
    if ( v18 < 0 )
      goto LABEL_603;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v3 = v22 | v20;
    v764 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_603;
    v23 = RtlUIntAdd(v21, v13, &dwBytes_4);
    v764 = v23;
    v3 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v798 = v24;
    if ( v23 < 0 )
      goto LABEL_603;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v3 = v27 | v25;
    v764 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_603;
    v28 = RtlUIntAdd(v26, 8LL, &dwBytes_4);
    v764 = v28;
    v3 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v798 = v29;
    if ( v28 < 0 )
      goto LABEL_603;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v3 = v32 | v30;
    v764 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_603;
    if ( StringCchLengthW(L"Personalization-Enabled", v31, &pcchLength) < 0 )
      goto LABEL_49;
    v33 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v764 = v33;
    v3 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v798 = v34;
    if ( v33 < 0 )
      goto LABEL_603;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v3 = v37 | v35;
    v764 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_603;
    v38 = RtlUIntAdd(v36, v36, &dwBytes_4);
    v764 = v38;
    v3 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v798 = v39;
    if ( v38 < 0 )
      goto LABEL_603;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v3 = v42 | v40;
    v764 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_603;
    v43 = RtlUIntAdd(v41, v41, &dwBytes_4);
    v764 = v43;
    v3 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v798 = v44;
    if ( v43 < 0 )
      goto LABEL_603;
    v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
    v3 = v46 | v45;
    v764 = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_603;
    HIDWORD(v776) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
    {
      v3 = -1073741801;
LABEL_602:
      v764 = v3;
      goto LABEL_603;
    }
    v777 = v49;
    LODWORD(v776) = 0;
    v844 = 0;
    v3 = RtlULongLongAdd(v49, 4LL, &v792);
    v764 = v3;
    if ( v3 < 0 )
      goto LABEL_603;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(v776)) )
      goto LABEL_59;
    v53 = v792;
    *v51 = v52;
    *v53 = v844;
    v54 = v776 + 1;
    LODWORD(v776) = v776 + 1;
    if ( (_DWORD)v9 )
    {
      if ( v777 )
      {
        v57 = (unsigned int *)v777;
        v775 = (size_t)v777;
        if ( v54 )
        {
          while ( 1 )
          {
            v58 = RtlUIntAdd(4LL, *v57, &dwBytes_4);
            v764 = v58;
            v3 = v58;
            if ( v58 >= 0 )
              v60 = dwBytes_4;
            v823 = v60;
            if ( v58 < 0 )
              break;
            v764 = RtlULongLongAdd(v59, v60, &v775);
            v3 = v764;
            if ( v764 < 0 )
              break;
            v57 = (unsigned int *)v775;
            if ( v61 + 1 >= (unsigned int)v776 )
            {
              v52 = 4LL;
              goto LABEL_67;
            }
          }
        }
        else
        {
LABEL_67:
          v764 = RtlULongLongAdd(v57, v52, &v792);
          v3 = v764;
          if ( v764 >= 0 )
          {
            if ( (char *)v62 + v9 + 4 > (char *)v777 + HIDWORD(v776) )
              goto LABEL_59;
            v63 = v796;
            v64 = v792;
            *v62 = v9;
            memcpy_0(v64, v63, v9);
            LODWORD(v776) = v776 + 1;
          }
        }
      }
      else
      {
        v55 = RtlUIntAdd((unsigned int)v52, (unsigned int)v9, &dwBytes_4);
        v56 = v823;
        v3 = v55;
        v764 = v55;
        if ( v55 >= 0 )
          v56 = dwBytes_4;
        v823 = v56;
        if ( v55 >= 0 )
        {
          v764 = RtlUIntAdd(HIDWORD(v776), v56, (char *)&v776 + 4);
          v3 = v764;
          if ( v764 >= 0 )
          {
            LODWORD(v776) = v776 + 1;
            goto LABEL_72;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v764 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_603;
LABEL_72:
    if ( v13 )
    {
      if ( !v777 )
      {
        v65 = v13;
        v66 = 4LL;
        v67 = RtlUIntAdd(4LL, v65, &dwBytes_4);
        v68 = v824;
        v3 = v67;
        v764 = v67;
        if ( v67 >= 0 )
          v68 = dwBytes_4;
        v824 = v68;
        if ( v67 >= 0 )
        {
          v764 = RtlUIntAdd(HIDWORD(v776), v68, (char *)&v776 + 4);
          v3 = v764;
          if ( v764 >= 0 )
          {
            LODWORD(v776) = v776 + 1;
            goto LABEL_90;
          }
        }
LABEL_89:
        if ( v3 < 0 )
          goto LABEL_603;
LABEL_90:
        v909 = v876;
        if ( v777 )
        {
          v80 = (unsigned int *)v777;
          v775 = (size_t)v777;
          if ( (_DWORD)v776 )
          {
            while ( 1 )
            {
              v81 = RtlUIntAdd((unsigned int)v66, *v80, &dwBytes_4);
              v764 = v81;
              v3 = v81;
              if ( v81 >= 0 )
                v83 = dwBytes_4;
              v825 = v83;
              if ( v81 < 0 )
                break;
              v764 = RtlULongLongAdd(v82, v83, &v775);
              v3 = v764;
              if ( v764 < 0 )
                break;
              v80 = (unsigned int *)v775;
              if ( v84 + 1 >= (unsigned int)v776 )
                goto LABEL_104;
            }
          }
          else
          {
LABEL_104:
            v764 = RtlULongLongAdd(v80, v66, &v792);
            v3 = v764;
            if ( v764 >= 0 )
            {
              if ( v85 + 3 > (_DWORD *)((char *)v777 + HIDWORD(v776)) )
                goto LABEL_59;
              v86 = v792;
              *v85 = 8;
              *v86 = v909;
              LODWORD(v776) = v776 + 1;
            }
          }
        }
        else
        {
          v78 = RtlUIntAdd((unsigned int)v66, 8LL, &dwBytes_4);
          v79 = v825;
          v3 = v78;
          v764 = v78;
          if ( v78 >= 0 )
            v79 = dwBytes_4;
          v825 = v79;
          if ( v78 >= 0 )
          {
            v764 = RtlUIntAdd(HIDWORD(v776), v79, (char *)&v776 + 4);
            v3 = v764;
            if ( v764 >= 0 )
            {
              LODWORD(v776) = v776 + 1;
              goto LABEL_108;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_603;
LABEL_108:
        if ( StringCchLengthW(L"Personalization-Enabled", v79, &v775) >= 0 )
        {
          v764 = RtlULongLongAdd(v775, 1LL, &v775);
          v3 = v764;
          if ( v764 >= 0 )
          {
            if ( 2 * (_DWORD)v775 )
            {
              if ( v777 )
              {
                v89 = (unsigned int *)v777;
                v775 = (size_t)v777;
                if ( (_DWORD)v776 )
                {
                  while ( 1 )
                  {
                    v90 = RtlUIntAdd(4LL, *v89, &dwBytes_4);
                    v764 = v90;
                    v3 = v90;
                    if ( v90 >= 0 )
                      v93 = dwBytes_4;
                    v809 = v93;
                    if ( v90 < 0 )
                      break;
                    v764 = RtlULongLongAdd(v92, v93, &v775);
                    v3 = v764;
                    if ( v764 < 0 )
                    {
                      v50 = 0LL;
                      v66 = 4LL;
                      goto LABEL_130;
                    }
                    v89 = (unsigned int *)v775;
                    LODWORD(v50) = (_DWORD)v50 + 1;
                    if ( (unsigned int)v50 >= (unsigned int)v776 )
                      goto LABEL_123;
                  }
                  v50 = 0LL;
                  v66 = v91;
                }
                else
                {
LABEL_123:
                  v66 = 4LL;
                  v50 = 0LL;
                  v764 = RtlULongLongAdd(v89, 4LL, &v792);
                  v3 = v764;
                  if ( v764 >= 0 )
                  {
                    if ( (char *)v94 + v95 + 4 <= (char *)v777 + HIDWORD(v776) )
                    {
                      v96 = v792;
                      *v94 = v95;
                      memcpy_0(v96, L"Personalization-Enabled", (unsigned int)v95);
                      LODWORD(v776) = v776 + 1;
                    }
                    else
                    {
                      v3 = -1073741789;
                      v764 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v87 = RtlUIntAdd((unsigned int)v66, (unsigned int)(2 * v775), &dwBytes_4);
                v88 = v809;
                v3 = v87;
                v764 = v87;
                if ( v87 >= 0 )
                  v88 = dwBytes_4;
                v809 = v88;
                if ( v87 >= 0 )
                {
                  v764 = RtlUIntAdd(HIDWORD(v776), v88, (char *)&v776 + 4);
                  v3 = v764;
                  if ( v764 >= 0 )
                  {
                    LODWORD(v776) = v776 + 1;
                    v3 = 0;
                    v764 = 0;
                  }
                }
              }
            }
            else
            {
              v3 = -1073741811;
              v764 = -1073741811;
            }
          }
LABEL_130:
          if ( v3 < 0 )
            goto LABEL_603;
          v845 = v815;
          if ( v777 )
          {
            v99 = (unsigned int *)v777;
            v775 = (size_t)v777;
            if ( (_DWORD)v776 )
            {
              while ( 1 )
              {
                v100 = RtlUIntAdd((unsigned int)v66, *v99, &dwBytes_4);
                v764 = v100;
                v3 = v100;
                if ( v100 >= 0 )
                  v102 = dwBytes_4;
                v811 = v102;
                if ( v100 < 0 )
                  break;
                v764 = RtlULongLongAdd(v101, v102, &v775);
                v3 = v764;
                if ( v764 < 0 )
                  break;
                v99 = (unsigned int *)v775;
                if ( v103 + 1 >= (unsigned int)v776 )
                  goto LABEL_143;
              }
            }
            else
            {
LABEL_143:
              v764 = RtlULongLongAdd(v99, v66, &v792);
              v3 = v764;
              if ( v764 >= 0 )
              {
                if ( v104 + 2 > (_DWORD *)((char *)v777 + HIDWORD(v776)) )
                  goto LABEL_153;
                v105 = v792;
                *v104 = v66;
                *v105 = v845;
                LODWORD(v776) = v776 + 1;
              }
            }
          }
          else
          {
            v97 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
            v98 = v811;
            v3 = v97;
            v764 = v97;
            if ( v97 >= 0 )
              v98 = dwBytes_4;
            v811 = v98;
            if ( v97 >= 0 )
            {
              v764 = RtlUIntAdd(HIDWORD(v776), v98, (char *)&v776 + 4);
              v3 = v764;
              if ( v764 >= 0 )
              {
                LODWORD(v776) = v776 + 1;
LABEL_147:
                v808 = v66;
                if ( !v777 )
                {
                  v106 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v107 = v812;
                  v3 = v106;
                  v764 = v106;
                  if ( v106 >= 0 )
                    v107 = dwBytes_4;
                  v812 = v107;
                  if ( v106 >= 0 )
                  {
                    v764 = RtlUIntAdd(HIDWORD(v776), v107, (char *)&v776 + 4);
                    v3 = v764;
                    if ( v764 >= 0 )
                    {
                      LODWORD(v776) = v776 + 1;
                      goto LABEL_164;
                    }
                  }
LABEL_163:
                  if ( v3 < 0 )
                    goto LABEL_603;
LABEL_164:
                  v115 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v117 = v801;
                  v3 = v115;
                  v764 = v115;
                  if ( v115 >= 0 )
                    v117 = dwBytes_4;
                  v801 = v117;
                  if ( v115 < 0 )
                    goto LABEL_189;
                  dwBytes = v117;
                  v118 = RtlUIntAdd(v116, 8LL, &dwBytes_4);
                  v764 = v118;
                  v120 = v119;
                  v3 = v118;
                  if ( v118 >= 0 )
                    v120 = dwBytes_4;
                  v801 = v120;
                  if ( v118 < 0 )
                    goto LABEL_189;
                  v764 = RtlUIntAdd(v119, v120, &dwBytes);
                  v3 = v764;
                  if ( v764 < 0 )
                    goto LABEL_189;
                  v121 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v764 = v121;
                  v3 = v121;
                  if ( v121 >= 0 )
                    v122 = dwBytes_4;
                  v801 = v122;
                  if ( v121 < 0 )
                    goto LABEL_189;
                  v764 = RtlUIntAdd(dwBytes, v122, &dwBytes);
                  v3 = v764;
                  if ( v764 < 0 )
                    goto LABEL_189;
                  v123 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v764 = v123;
                  v3 = v123;
                  if ( v123 >= 0 )
                    v124 = dwBytes_4;
                  v801 = v124;
                  if ( v123 < 0 )
                    goto LABEL_189;
                  v764 = RtlUIntAdd(dwBytes, v124, &dwBytes);
                  v3 = v764;
                  if ( v764 < 0 )
                    goto LABEL_189;
                  v125 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v764 = v125;
                  v3 = v125;
                  if ( v125 >= 0 )
                    v126 = dwBytes_4;
                  v801 = v126;
                  if ( v125 < 0 )
                    goto LABEL_189;
                  v764 = RtlUIntAdd(dwBytes, v126, &dwBytes);
                  v3 = v764;
                  if ( v764 < 0 )
                    goto LABEL_189;
                  v127 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v764 = v127;
                  v3 = v127;
                  if ( v127 >= 0 )
                    v128 = dwBytes_4;
                  v801 = v128;
                  if ( v127 < 0 )
                  {
LABEL_189:
                    v129 = v808;
                  }
                  else
                  {
                    v3 = RtlUIntAdd(dwBytes, v128, &dwBytes);
                    v764 = v3;
                    v129 = v808;
                    if ( v3 >= 0 )
                      v129 = dwBytes;
                  }
                  v800 = v129;
                  if ( v3 < 0 )
                    goto LABEL_603;
                  v772 = 0LL;
                  v130 = 0;
                  v840 = 0LL;
                  v817 = 0LL;
                  v131 = 0LL;
                  dwBytes_4 = 0;
                  v797 = 0LL;
                  LODWORD(v795) = 0;
                  v774 = 0LL;
                  v787 = 0LL;
                  v814 = 0;
                  v874 = __rdtsc();
                  v799 = 8;
                  v134 = RtlUIntAdd(8LL, HIDWORD(v776), &v799);
                  if ( v134 >= 0 )
                  {
                    v135 = (v799 + 7) & 0xFFFFFFF8;
                    if ( v135 >= v799 )
                    {
                      v799 = (v799 + 7) & 0xFFFFFFF8;
                      v136 = v135;
                      v137 = GetProcessHeap();
                      v138 = HeapAlloc(v137, 8u, v136);
                      if ( v138 )
                      {
                        v921 = v138;
                        *v138 = v776;
                        v134 = RtlULongLongAdd(v138, 4LL, &v921);
                        if ( v134 < 0
                          || (v140 = v921,
                              *(_DWORD *)v921 = HIDWORD(v776),
                              v134 = RtlULongLongAdd(v140, v139, &v921),
                              v134 < 0) )
                        {
                          v133 = 0LL;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v138 + v799 - 8) = v874;
                          memcpy_0(v921, v777, HIDWORD(v776));
                          v772 = v138;
                          v133 = v138;
                          v138 = 0LL;
                          v130 = v799;
                        }
                        if ( v138 )
                        {
                          v141 = GetProcessHeap();
                          HeapFree(v141, 0, v138);
                          v133 = v772;
                        }
                      }
                      else
                      {
                        v134 = -1073741801;
                        v133 = 0LL;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
                      v134 = -1073741675;
                    }
                  }
                  v3 = v134 | 0x10000000;
                  v764 = v3;
                  if ( v3 < 0 )
                  {
LABEL_483:
                    v368 = v772;
                    if ( v772 )
                    {
                      v369 = GetProcessHeap();
                      HeapFree(v369, 0, v368);
                    }
                    v370 = v840;
                    if ( v840 )
                    {
                      v371 = (void *)*((_QWORD *)v840 + 1);
                      if ( v371 )
                      {
                        v372 = GetProcessHeap();
                        HeapFree(v372, 0, v371);
                        v370[1] = 0LL;
                      }
                      v373 = (void *)v370[3];
                      if ( v373 )
                      {
                        v374 = GetProcessHeap();
                        HeapFree(v374, 0, v373);
                        v370[3] = 0LL;
                      }
                      v375 = (void *)v370[5];
                      if ( v375 )
                      {
                        v376 = GetProcessHeap();
                        HeapFree(v376, 0, v375);
                        v370[5] = 0LL;
                      }
                      v377 = GetProcessHeap();
                      HeapFree(v377, 0, v370);
                      v370 = 0LL;
                      v840 = 0LL;
                    }
                    v378 = v817;
                    if ( v817 )
                    {
                      v379 = GetProcessHeap();
                      HeapFree(v379, 0, v378);
                    }
                    v380 = v797;
                    if ( v797 )
                    {
                      v381 = GetProcessHeap();
                      HeapFree(v381, 0, v380);
                    }
                    if ( v131 )
                    {
                      v382 = (void *)*((_QWORD *)v131 + 1);
                      if ( v382 )
                      {
                        v383 = GetProcessHeap();
                        HeapFree(v383, 0, v382);
                        *((_QWORD *)v131 + 1) = v370;
                      }
                      v384 = (void *)*((_QWORD *)v131 + 3);
                      if ( v384 )
                      {
                        v385 = GetProcessHeap();
                        HeapFree(v385, 0, v384);
                        *((_QWORD *)v131 + 3) = v370;
                      }
                      v386 = (void *)*((_QWORD *)v131 + 5);
                      if ( v386 )
                      {
                        v387 = GetProcessHeap();
                        HeapFree(v387, 0, v386);
                        *((_QWORD *)v131 + 5) = v370;
                      }
                      v388 = GetProcessHeap();
                      HeapFree(v388, 0, v131);
                    }
                    v389 = v787;
                    if ( v787 )
                    {
                      v390 = GetProcessHeap();
                      HeapFree(v390, 0, v389);
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    if ( !(_DWORD)v803 )
                      goto LABEL_514;
                    if ( v804 )
                    {
                      v796 = v804;
                      v764 = RtlULongLongAdd(v804, 4LL, &v796);
                      v3 = v764;
                      if ( v764 < 0 )
                      {
                        v391 = v849;
                        v392 = v885;
                      }
                      else
                      {
                        v392 = (int *)v796;
                        v849 = v391;
                        if ( !v391 )
                          v392 = 0LL;
                        v885 = v392;
                      }
                      if ( v764 < 0 )
                        goto LABEL_603;
                      if ( v391 != 4 )
                        goto LABEL_59;
                      v807 = *v392;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v764 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    v3 = v807;
                    if ( v807 == -805306333 )
                      v3 = -2147024774;
                    v764 = v3;
                    v807 = v3;
                    if ( v3 != -2147024774 && v3 < 0 )
                      goto LABEL_603;
                    if ( (_DWORD)v803 != 6 )
                    {
LABEL_514:
                      v3 = -1073425151;
                      goto LABEL_602;
                    }
                    if ( v804 )
                    {
                      v393 = v804;
                      v772 = v804;
                      do
                      {
                        v764 = RtlULongLongAdd(v393, 4LL, &v772);
                        v3 = v764;
                        if ( v764 < 0 )
                          goto LABEL_536;
                        v764 = RtlULongLongAdd(v772, v394, &v772);
                        v3 = v764;
                        if ( v764 < 0 )
                          goto LABEL_536;
                        v393 = v772;
                      }
                      while ( v395 == -1 );
                      v764 = RtlULongLongAdd(v772, 4LL, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                      {
LABEL_536:
                        v396 = v850;
                        v397 = v886;
                        goto LABEL_537;
                      }
                      v397 = v772;
                      v850 = v396;
                      if ( !v396 )
                        v397 = 0LL;
                      v886 = v397;
LABEL_537:
                      if ( v3 < 0 )
                        goto LABEL_603;
                      if ( v396 != 8 )
                        goto LABEL_59;
                      v891 = *v397;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v764 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    if ( v804 )
                    {
                      v398 = v804;
                      v772 = v804;
                      do
                      {
                        v764 = RtlULongLongAdd(v398, 4LL, &v772);
                        v3 = v764;
                        if ( v764 < 0 )
                          goto LABEL_551;
                        v764 = RtlULongLongAdd(v772, v399, &v772);
                        v3 = v764;
                        if ( v764 < 0 )
                          goto LABEL_551;
                        v398 = v772;
                      }
                      while ( (unsigned int)(v400 + 1) < 2 );
                      v764 = RtlULongLongAdd(v772, 4LL, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                      {
LABEL_551:
                        v401 = v851;
                        v402 = v887;
                        goto LABEL_552;
                      }
                      v402 = v772;
                      v851 = v401;
                      if ( !v401 )
                        v402 = 0LL;
                      v887 = v402;
LABEL_552:
                      if ( v3 < 0 )
                        goto LABEL_603;
                      if ( v401 != 4 )
                        goto LABEL_59;
                      v858 = *v402;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v764 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    if ( !v804 )
                    {
                      v3 = -1073741811;
                      goto LABEL_602;
                    }
                    v403 = v804;
                    v772 = v804;
                    while ( 1 )
                    {
                      v764 = RtlULongLongAdd(v403, 4LL, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        break;
                      v764 = RtlULongLongAdd(v772, v404, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        break;
                      v403 = v772;
                      if ( (unsigned int)(v405 + 1) >= 3 )
                      {
                        v764 = RtlULongLongAdd(v772, 4LL, &v772);
                        v3 = v764;
                        if ( v764 >= 0 )
                        {
                          v407 = v772;
                          v852 = v406;
                          if ( !v406 )
                            v407 = 0LL;
                          v888 = v407;
                        }
                        break;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    v408 = (unsigned int *)v804;
                    v772 = v804;
                    do
                    {
                      v409 = *v408;
                      v764 = RtlULongLongAdd(v408, 4LL, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        goto LABEL_575;
                      v764 = RtlULongLongAdd(v772, v409, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        goto LABEL_575;
                      v408 = (unsigned int *)v772;
                    }
                    while ( (unsigned int)(v410 + 1) < 4 );
                    v764 = RtlULongLongAdd(v772, 4LL, &v772);
                    v3 = v764;
                    if ( v764 < 0 )
                    {
LABEL_575:
                      v411 = v854;
                      v412 = v889;
                      goto LABEL_576;
                    }
                    v412 = (unsigned int *)v772;
                    v854 = v411;
                    if ( !v411 )
                      v412 = 0LL;
                    v889 = v412;
LABEL_576:
                    if ( v3 < 0 )
                    {
                      v413 = v855;
                    }
                    else
                    {
                      if ( v411 != 4 )
                        goto LABEL_59;
                      v413 = *v412;
                      v855 = *v412;
                    }
                    if ( v3 < 0 )
                      goto LABEL_603;
                    v414 = (unsigned int *)v804;
                    v772 = v804;
                    do
                    {
                      v415 = *v414;
                      v764 = RtlULongLongAdd(v414, 4LL, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        goto LABEL_589;
                      v764 = RtlULongLongAdd(v772, v415, &v772);
                      v3 = v764;
                      if ( v764 < 0 )
                        goto LABEL_589;
                      v414 = (unsigned int *)v772;
                    }
                    while ( (unsigned int)(v418 + 1) < 5 );
                    v764 = RtlULongLongAdd(v772, 4LL, &v772);
                    v3 = v764;
                    if ( v764 < 0 )
                    {
LABEL_589:
                      v419 = v857;
                      v420 = v890;
                      goto LABEL_590;
                    }
                    v420 = v772;
                    v857 = v419;
                    if ( !v419 )
                      v420 = 0LL;
                    v890 = v420;
LABEL_590:
                    if ( v3 < 0 )
                    {
                      v421 = v831;
LABEL_594:
                      if ( v3 >= 0 )
                      {
                        if ( v876 == v891 )
                        {
                          v835 = v413;
                          v815 = v421;
                          v836 = v858;
                          if ( v413 > 4 || v416 > 4 )
                          {
                            v3 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(v872, v417, v416);
                            if ( v807 )
                              v3 = v807;
                          }
                          goto LABEL_602;
                        }
                        goto LABEL_514;
                      }
LABEL_603:
                      v4 = v768;
                      goto LABEL_604;
                    }
                    if ( v419 == 4 )
                    {
                      v421 = *v420;
                      v831 = *v420;
                      goto LABEL_594;
                    }
LABEL_59:
                    v3 = -1073741789;
                    goto LABEL_602;
                  }
                  v878 = 0LL;
                  v142 = 0LL;
                  v897 = 0LL;
                  v880 = 0LL;
                  v881 = 0LL;
                  lpMem = 0LL;
                  v877 = 0LL;
                  v796 = 0LL;
                  if ( v133 )
                  {
                    v144 = v130;
                    v775 = v130;
                    if ( v130 && (v794 = DirectUI::HAlloc((DirectUI *)(v130 + 8LL), v132), (v145 = (char *)v794) != 0LL) )
                    {
                      v146 = (unsigned __int8 *)v772;
                      v147 = 0;
                      v770 = 0;
                      v148 = 0LL;
                      if ( v144 )
                      {
                        do
                          v147 ^= *((_BYTE *)v772 + v148++);
                        while ( v148 < v144 );
                        v770 = v147;
                      }
                      v149 = 0;
                      v769 = 0;
                      dwBytes = 0;
                      v150 = -1;
                      v921 = (void *)0xC81ECB17B1B54A58LL;
                      v785 = 0;
                      v151 = v794;
                      v780 = -1;
                      v152 = v144 & 7;
                      if ( (v144 & 7) != 0 )
                      {
                        v769 = 0;
                        dwBytes = 0;
                        v153 = 0;
                        v154 = 56;
                        v155 = 0;
                        do
                        {
                          v156 = *v146++;
                          if ( v153 >= 4 )
                          {
                            v157 = (v156 << v154) | v769;
                            v769 = v157;
                          }
                          else
                          {
                            v157 = v769;
                            v155 |= v156 << (v154 - 32);
                          }
                          ++v153;
                          v154 -= 8;
                        }
                        while ( v153 < (int)v152 );
                        dwBytes = v155;
                        v149 = v155 ^ 0xB17A307A;
                        v158 = v157 ^ 0x42F6B18D;
                        v785 = v155 ^ 0xB17A307A;
                        v780 = v157 ^ 0x42F6B18D;
                        v159 = 0;
                        if ( (v144 & 7) != 0 )
                        {
                          do
                          {
                            pcchLength = (size_t)(v151 + 1);
                            if ( v159 >= 4 )
                            {
                              v158 = __ROL4__(v158, 8);
                              v160 = v158;
                            }
                            else
                            {
                              v149 = __ROL4__(v149, 8);
                              v160 = v149;
                            }
                            *v151 = v160;
                            ++v159;
                            v151 = (_BYTE *)pcchLength;
                          }
                          while ( v159 < (int)v152 );
                          v149 = v785;
                          v158 = v780;
                        }
                        if ( v152 <= 4 )
                        {
                          v150 = 0;
                          v780 = 0;
                          if ( v152 < 4 )
                          {
                            v149 = v149 >> (8 * (4 - v152)) << (8 * (4 - v152));
                            v785 = v149;
                          }
                        }
                        else
                        {
                          v150 = v158 >> (8 * (8 - v152)) << (8 * (8 - v152));
                          v780 = v150;
                        }
                      }
                      pcchLength = v144 >> 3;
                      if ( v144 >> 3 )
                      {
                        v161 = v146 + 2;
                        v162 = v769;
                        v163 = dwBytes;
                        v164 = WORD2(v921);
                        LODWORD(v771) = WORD1(v921);
                        v165 = v151 + 7;
                        v166 = pcchLength;
                        do
                        {
                          v167 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
                          v168 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
                          pcchLength = (size_t)(v161 + 8);
                          v169 = v168 ^ v150;
                          v170 = HIDWORD(v921) ^ v149 ^ v167 ^ (v169 - 19032);
                          v171 = (__ROR4__(v170, 7) + WORD1(v921) * __ROR4__(v149 ^ v167 ^ (v169 - 19032), 15)) ^ v169;
                          v172 = (v164 * __ROR4__(v171 - 1313519016, 9) - __ROR4__(v171, 10)) ^ v170;
                          v173 = (__ROL4__(v172, 5) + HIWORD(v921) * __ROL4__(v172 ^ v164, 4)) ^ v171;
                          v174 = (HIDWORD(v921) - (v173 ^ 0xB1B54A58)) ^ v172;
                          v175 = (WORD1(v921) * (v174 - 19032) - (v174 >> 6)) ^ v173;
                          v176 = (19032 * (v164 ^ __ROR4__(v175, 15))) ^ v174;
                          v177 = (v164 * (HIWORD(v921) + __ROR4__(~v176, 3))) ^ v175;
                          v178 = (v177 - 19032 - HIDWORD(v921)) ^ v176;
                          v179 = (v771 * (v178 ^ HIWORD(v921))) ^ __ROR4__(v178, 10) ^ v177;
                          v180 = __ROR4__(v179, 3) ^ (v164 * __ROL4__(v179 ^ 0x4A58, 6)) ^ v178;
                          v181 = (19032 * (__ROR4__(v180, 15) - HIWORD(v921))) ^ v179;
                          v182 = (v181 >> 15) ^ (19032 * __ROL4__(v181 - v164, 3)) ^ (v181 >> 1) ^ (19032
                                                                                                  * (v181 ^ HIWORD(v921))) ^ v180;
                          v183 = (WORD1(v921) * (v182 - v164) - (v182 >> 13)) ^ v181;
                          v184 = __ROR4__(v183, 11) ^ (v164 * __ROR4__(-1313519016 - v183, 9)) ^ v182;
                          v185 = (v184 + 1313519016 - HIWORD(v921)) ^ v183;
                          v186 = (19032 * (v185 ^ WORD1(v921)) - __ROR4__(v185, 7)) ^ v184;
                          v187 = (WORD1(v921) * __ROL4__(v186 ^ HIWORD(v921), 4) - __ROR4__(v186, 16)) ^ v185;
                          v188 = (__ROR4__(v187, 4) + v164 * __ROR4__(-1313519016 - v187, 10)) ^ v186;
                          v189 = __ROR4__(v188, 9) ^ (HIWORD(v921) * __ROR4__(v188 + 1313519016, 4)) ^ v187;
                          v190 = (19032 * __ROL4__(HIDWORD(v921) ^ v189, 8) - __ROL4__(v189, 2)) ^ v188;
                          v191 = (WORD1(v921) * __ROR4__(HIDWORD(v921) - v190, 11) - __ROR4__(v190, 12)) ^ v189;
                          v192 = (v191 >> 8) ^ (v164 * (v191 ^ WORD1(v921))) ^ v190;
                          v193 = v192 ^ v191 ^ 0xB1B54A58;
                          v194 = v163 ^ v192;
                          v163 = v167;
                          v785 = v194;
                          v780 = v162 ^ HIDWORD(v921) ^ v193;
                          v162 = v168;
                          *(v165 - 4) = v194;
                          v785 = __ROR4__(v785, 8);
                          v161 = (unsigned __int8 *)pcchLength;
                          *v165 = v780;
                          v780 = __ROR4__(v780, 8);
                          *(v165 - 5) = v785;
                          v785 = __ROR4__(v785, 8);
                          *(v165 - 1) = v780;
                          v780 = __ROR4__(v780, 8);
                          *(v165 - 6) = v785;
                          v785 = __ROR4__(v785, 8);
                          *(v165 - 2) = v780;
                          v780 = __ROR4__(v780, 8);
                          *(v165 - 7) = v785;
                          *(v165 - 3) = v780;
                          v165 += 8;
                          v149 = __ROR4__(v785, 8);
                          v150 = __ROR4__(v780, 8);
                          v785 = v149;
                          v780 = v150;
                          --v166;
                        }
                        while ( v166 );
                        v147 = v770;
                        v142 = v796;
                        v144 = v775;
                        v145 = (char *)v794;
                      }
                      v195 = v144 + 8;
                      *(_QWORD *)&v145[v144] = v147;
                      lpMem = v145;
                      v877 = v144 + 8;
                      v897 = 8LL;
                      v878 = &qword_18067BBB0;
                      v881 = 160LL;
                      v880 = xmmword_18067BB10;
                      v196 = GetProcessHeap();
                      v197 = HeapAlloc(v196, 8u, 0x30uLL);
                      v198 = v197;
                      if ( v197 )
                      {
                        *v197 = v195;
                        v199 = GetProcessHeap();
                        v200 = HeapAlloc(v199, 8u, v195);
                        if ( !v200 )
                          goto LABEL_237;
                        *((_QWORD *)v198 + 1) = v200;
                        memcpy_0(v200, v145, v195);
                        v198[4] = 160;
                        v201 = GetProcessHeap();
                        v202 = HeapAlloc(v201, 8u, 0xA0uLL);
                        if ( !v202 )
                          goto LABEL_237;
                        *((_QWORD *)v198 + 3) = v202;
                        *v202 = xmmword_18067BB10[0];
                        v202[1] = xmmword_18067BB10[1];
                        v202[2] = xmmword_18067BB10[2];
                        v202[3] = xmmword_18067BB10[3];
                        v202[4] = xmmword_18067BB10[4];
                        v202[5] = xmmword_18067BB10[5];
                        v202[6] = xmmword_18067BB10[6];
                        v202[7] = xmmword_18067BB10[7];
                        v202[8] = xmmword_18067BB10[8];
                        v202[9] = xmmword_18067BB10[9];
                        v198[8] = 8;
                        v203 = GetProcessHeap();
                        v204 = HeapAlloc(v203, 8u, 8uLL);
                        if ( v204 )
                        {
                          *((_QWORD *)v198 + 5) = v204;
                          v142 = v198;
                          *v204 = qword_18067BBB0;
                          v143 = 0;
                          v198 = 0LL;
                        }
                        else
                        {
LABEL_237:
                          v143 = -1073741801;
                        }
                        if ( v198 )
                        {
                          v205 = (void *)*((_QWORD *)v198 + 1);
                          if ( v205 )
                          {
                            v206 = GetProcessHeap();
                            HeapFree(v206, 0, v205);
                            *((_QWORD *)v198 + 1) = 0LL;
                          }
                          v207 = (void *)*((_QWORD *)v198 + 3);
                          if ( v207 )
                          {
                            v208 = GetProcessHeap();
                            HeapFree(v208, 0, v207);
                            *((_QWORD *)v198 + 3) = 0LL;
                          }
                          v209 = (void *)*((_QWORD *)v198 + 5);
                          if ( v209 )
                          {
                            v210 = GetProcessHeap();
                            HeapFree(v210, 0, v209);
                            *((_QWORD *)v198 + 5) = 0LL;
                          }
                          v211 = GetProcessHeap();
                          HeapFree(v211, 0, v198);
                        }
                      }
                      else
                      {
                        v143 = -1073741801;
                      }
                      if ( v143 >= 0 )
                      {
                        v840 = v142;
                        v142 = 0LL;
                      }
                    }
                    else
                    {
                      v143 = -1073741823;
                    }
                    v50 = lpMem;
                    if ( lpMem )
                    {
                      v212 = GetProcessHeap();
                      HeapFree(v212, 0, v50);
                      v50 = 0LL;
                      lpMem = 0LL;
                    }
                    if ( v142 )
                    {
                      v213 = (void *)v142[1];
                      if ( v213 )
                      {
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v213);
                        v142[1] = 0LL;
                      }
                      v215 = (void *)v142[3];
                      if ( v215 )
                      {
                        v216 = GetProcessHeap();
                        HeapFree(v216, 0, v215);
                        v142[3] = 0LL;
                      }
                      v50 = (void *)v142[5];
                      if ( v50 )
                      {
                        v217 = GetProcessHeap();
                        HeapFree(v217, 0, v50);
                        v50 = 0LL;
                        v142[5] = 0LL;
                      }
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v142);
                    }
                  }
                  else
                  {
                    v143 = -1073741811;
                  }
                  v3 = v143 | 0x10000000;
                  v764 = v3;
                  if ( v3 < 0 )
                    goto LABEL_482;
                  v219 = (const void **)v840;
                  dwBytes = 4;
                  v220 = RtlUIntAdd(4LL, *(unsigned int *)v840, &dwBytes);
                  if ( v220 < 0
                    || (v220 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v220 < 0)
                    || (v220 = RtlUIntAdd(dwBytes, *((unsigned int *)v219 + 4), &dwBytes), v220 < 0)
                    || (v220 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v220 < 0) )
                  {
                    v221 = v822;
                  }
                  else
                  {
                    v220 = RtlUIntAdd(dwBytes, *((unsigned int *)v219 + 8), &dwBytes);
                    v221 = v822;
                    if ( v220 >= 0 )
                      v221 = dwBytes;
                    v822 = v221;
                  }
                  if ( v220 >= 0 )
                  {
                    v222 = v221;
                    v223 = GetProcessHeap();
                    v224 = HeapAlloc(v223, 8u, v222);
                    if ( v224 )
                    {
                      *v224 = *(_DWORD *)v219;
                      v921 = v224;
                      v220 = RtlULongLongAdd(v224, 4LL, &v921);
                      if ( v220 >= 0 )
                      {
                        memcpy_0(v921, v219[1], *(unsigned int *)v219);
                        v220 = RtlULongLongAdd(v921, *(unsigned int *)v219, &v921);
                        if ( v220 >= 0 )
                        {
                          v225 = v921;
                          *(_DWORD *)v921 = *((_DWORD *)v219 + 4);
                          v220 = RtlULongLongAdd(v225, 4LL, &v921);
                          if ( v220 >= 0 )
                          {
                            memcpy_0(v921, v219[3], *((unsigned int *)v219 + 4));
                            v220 = RtlULongLongAdd(v921, *((unsigned int *)v219 + 4), &v921);
                            if ( v220 >= 0 )
                            {
                              v226 = v921;
                              *(_DWORD *)v921 = *((_DWORD *)v219 + 8);
                              v220 = RtlULongLongAdd(v226, 4LL, &v921);
                              if ( v220 >= 0 )
                              {
                                memcpy_0(v921, v219[5], *((unsigned int *)v219 + 8));
                                v220 = RtlULongLongAdd(v921, *((unsigned int *)v219 + 8), &v921);
                                if ( v220 >= 0 )
                                {
                                  v817 = v224;
                                  v224 = 0LL;
                                  dwBytes_4 = v822;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v224 )
                      {
                        v227 = GetProcessHeap();
                        HeapFree(v227, 0, v224);
                      }
                    }
                    else
                    {
                      v220 = -1073741801;
                    }
                    v50 = 0LL;
                  }
                  v3 = v220 | 0x10000000;
                  v764 = v3;
                  if ( v3 < 0 )
                    goto LABEL_482;
                  v882 = v50;
                  v846 = (int)v50;
                  v883 = v50;
                  v847 = (int)v50;
                  v813 = 8;
                  v228 = RtlUIntAdd(8LL, v800, &v813);
                  v3 = v228 | 0x10000000;
                  v764 = v228 | 0x10000000;
                  if ( v228 < 0 )
                  {
                    v231 = 0LL;
                  }
                  else
                  {
                    v230 = (v813 + 7) & 0xFFFFFFF8;
                    if ( v230 >= v813 )
                    {
                      v830 = (v813 + 7) & 0xFFFFFFF8;
                      v232 = RtlUIntAdd(v230, v229, &v830);
                      v233 = v828;
                      v231 = 0LL;
                      v764 = v232;
                      v3 = v232;
                      if ( v232 >= 0 )
                        v233 = v830;
                      v828 = v233;
                    }
                    else
                    {
                      v3 = -1073741675;
                      v764 = -1073741675;
                      v231 = 0LL;
                    }
                    if ( v3 < 0 )
                      goto LABEL_482;
                    if ( !v777 || (unsigned int)v776 <= 1 )
                      goto LABEL_299;
                    v234 = (unsigned int *)v777;
                    v921 = v777;
                    do
                    {
                      v235 = *v234;
                      v764 = RtlULongLongAdd(v234, 4LL, &v921);
                      v3 = v764;
                      if ( v764 < 0 )
                      {
                        v231 = 0LL;
                        goto LABEL_301;
                      }
                      v236 = RtlULongLongAdd(v921, v235, &v921);
                      v231 = 0LL;
                      v764 = v236;
                      v3 = v236;
                      if ( v236 < 0 )
                        goto LABEL_301;
                      v234 = (unsigned int *)v921;
                    }
                    while ( v237 == -1 );
                    v764 = RtlULongLongAdd(v921, 4LL, &v921);
                    v3 = v764;
                    if ( v764 >= 0 )
                    {
                      v239 = v921;
                      v846 = v238;
                      if ( !v238 )
                        v239 = 0LL;
                      v882 = v239;
                    }
LABEL_301:
                    if ( v3 < 0 )
                      goto LABEL_482;
                    if ( (unsigned int)v776 > 2 )
                    {
                      v240 = (unsigned int *)v777;
                      v921 = v777;
                      do
                      {
                        v241 = *v240;
                        v764 = RtlULongLongAdd(v240, 4LL, &v921);
                        v3 = v764;
                        if ( v764 < 0 )
                        {
                          v231 = 0LL;
                          goto LABEL_312;
                        }
                        v243 = RtlULongLongAdd(v921, v241, &v921);
                        v231 = 0LL;
                        v764 = v243;
                        v3 = v243;
                        if ( v243 < 0 )
                          goto LABEL_312;
                        v240 = (unsigned int *)v921;
                      }
                      while ( (unsigned int)(v244 + 1) < 2 );
                      v764 = RtlULongLongAdd(v921, 4LL, &v921);
                      v3 = v764;
                      if ( v764 >= 0 )
                      {
                        v246 = v921;
                        LODWORD(v50) = v245;
                        v847 = v245;
                        if ( !v245 )
                          v246 = 0LL;
                        v883 = v246;
                      }
LABEL_312:
                      if ( v3 < 0 )
                        goto LABEL_482;
                      dwBytes = 4;
                      v764 = RtlUIntAdd(4LL, v242, &dwBytes);
                      v3 = v764;
                      if ( v764 < 0
                        || (v764 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v764, v764 < 0)
                        || (v764 = RtlUIntAdd(dwBytes, v247, &dwBytes), v3 = v764, v764 < 0)
                        || (v764 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v764, v764 < 0) )
                      {
                        v248 = v829;
                      }
                      else
                      {
                        v3 = RtlUIntAdd(dwBytes, (unsigned int)v50, &dwBytes);
                        v764 = v3;
                        v248 = v829;
                        if ( v3 >= 0 )
                          v248 = dwBytes;
                        v829 = v248;
                      }
                      if ( v3 < 0 )
                        goto LABEL_482;
                      if ( v248 > 0x400000 )
                      {
                        v3 = -2147418113;
LABEL_481:
                        v764 = v3;
                        goto LABEL_482;
                      }
                      LODWORD(v795) = v248;
                    }
                    else
                    {
LABEL_299:
                      v3 = -1073741811;
                      v764 = -1073741811;
                    }
                  }
                  if ( v3 < 0 )
                    goto LABEL_482;
                  v249 = v795;
                  v250 = GetProcessHeap();
                  v251 = (unsigned int *)HeapAlloc(v250, 8u, v249);
                  if ( v251 )
                  {
                    v252 = v251;
                    v797 = v251;
                    v3 = 0x10000000;
                  }
                  else
                  {
                    v252 = (unsigned int *)v797;
                    v3 = -805306345;
                  }
                  v764 = v3;
                  if ( v3 < 0 )
                    goto LABEL_482;
                  if ( !v817 || !v252 )
                  {
                    v3 = -2147024809;
                    goto LABEL_481;
                  }
                  v914[0] = v817;
                  v915 = dwBytes_4;
                  v916 = v795;
                  v914[1] = v252;
                  v917 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v253 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))v253)(134LL, v914);
                    v255 = (unsigned int)v795;
                    v3 = v254 | 0x10000000;
                    if ( v254 >= 0 )
                      v255 = v916;
                    LODWORD(v795) = v255;
                  }
                  else
                  {
                    v256 = GetLastError();
                    v764 = v256;
                    v3 = v256;
                    if ( v256 > 0 )
                    {
                      v3 = (unsigned __int16)v256 | 0x80070000;
                      v764 = v3;
                    }
                    v255 = (unsigned int)v795;
                    if ( v3 < 0 )
                    {
LABEL_344:
                      if ( v3 == -805306333 )
                      {
                        v3 = -2147024774;
                        goto LABEL_481;
                      }
                      if ( v3 >= 0 )
                      {
                        v796 = 0LL;
                        if ( (unsigned int)v255 >= 4 )
                        {
                          v257 = *v252;
                          v258 = v252 + 1;
                          if ( v252 + 1 < v252 )
                            goto LABEL_402;
                          if ( (int)v255 - 4 >= (unsigned int)v257 )
                          {
                            v259 = (unsigned int *)((char *)v258 + v257);
                            pcchLength = (size_t)v258 + v257;
                            if ( (unsigned int *)((char *)v258 + v257) < v258 || (unsigned int)v257 >= 0xFFFFFFFC )
                              goto LABEL_402;
                            if ( (unsigned int)(v255 - (v257 + 4)) >= 4 )
                            {
                              v260 = *v259;
                              v261 = v259 + 1;
                              if ( v259 + 1 < v259 )
                                goto LABEL_402;
                              v262 = v257 + 8;
                              if ( (int)v257 + 8 < (unsigned int)(v257 + 4) )
                                goto LABEL_402;
                              if ( (unsigned int)v255 - v262 >= (unsigned int)v260 )
                              {
                                v263 = (unsigned int *)((char *)v261 + v260);
                                if ( (unsigned int *)((char *)v261 + v260) < v261 )
                                  goto LABEL_402;
                                v264 = v262 + v260;
                                if ( v262 + (unsigned int)v260 < v262 )
                                  goto LABEL_402;
                                if ( (unsigned int)v255 - v264 >= 4 )
                                {
                                  v265 = *v263;
                                  v775 = (size_t)(v263 + 1);
                                  if ( v263 + 1 >= v263 )
                                  {
                                    v266 = v264 + 4;
                                    if ( v264 + 4 >= v264 )
                                    {
                                      if ( (unsigned int)v255 - v266 < (unsigned int)v265 )
                                      {
LABEL_368:
                                        v270 = -1073741762;
                                        v231 = 0LL;
                                        goto LABEL_403;
                                      }
                                      if ( v266 + (unsigned int)v265 >= v266 )
                                      {
                                        if ( (_DWORD)v255 == v266 + (_DWORD)v265
                                          && (unsigned int)(v265 + v260 + v257) + 12LL == (unsigned int)v255 )
                                        {
                                          v267 = GetProcessHeap();
                                          v268 = HeapAlloc(v267, 8u, 0x30uLL);
                                          v255 = 0LL;
                                          v269 = v268;
                                          if ( !v268 )
                                          {
                                            v270 = -1073741801;
                                            v231 = 0LL;
LABEL_391:
                                            v131 = v796;
                                            v285 = v231;
                                            if ( v270 < 0 )
                                            {
                                              v285 = v796;
                                              v131 = v231;
                                            }
                                            v774 = v131;
                                            if ( v285 )
                                            {
                                              v286 = (void *)v285[1];
                                              if ( v286 )
                                              {
                                                v287 = GetProcessHeap();
                                                HeapFree(v287, 0, v286);
                                                v285[1] = 0LL;
                                              }
                                              v288 = (void *)v285[3];
                                              if ( v288 )
                                              {
                                                v289 = GetProcessHeap();
                                                HeapFree(v289, 0, v288);
                                                v285[3] = 0LL;
                                              }
                                              v231 = (_QWORD *)v285[5];
                                              if ( v231 )
                                              {
                                                v290 = GetProcessHeap();
                                                HeapFree(v290, 0, v231);
                                                v231 = 0LL;
                                                v285[5] = 0LL;
                                              }
                                              v291 = GetProcessHeap();
                                              HeapFree(v291, 0, v285);
                                              v774 = v131;
                                            }
LABEL_404:
                                            v3 = v270 | 0x10000000;
                                            v764 = v3;
                                            if ( v3 < 0 )
                                              goto LABEL_483;
                                            v827 = (DirectUI *)v231;
                                            v875 = v231;
                                            if ( !v131
                                              || (v796 = (void *)*((_QWORD *)v131 + 1)) == 0LL
                                              || (v292 = *v131) == 0 )
                                            {
                                              v3 = -805306355;
                                              v764 = -805306355;
                                              goto LABEL_483;
                                            }
                                            v800 = (unsigned int)v231;
                                            v293 = v292 - 8LL;
                                            pcchLength = v293;
                                            v775 = (size_t)DirectUI::HAlloc((DirectUI *)v293, v255);
                                            v294 = (DirectUI *)v775;
                                            if ( !v775 )
                                            {
                                              v345 = v827;
                                              goto LABEL_442;
                                            }
                                            v295 = (unsigned __int8 *)v796;
                                            v921 = (void *)0x7F1137FAB69605ELL;
                                            v296 = 0;
                                            v770 = 0;
                                            v297 = (_BYTE *)v775;
                                            v783 = 0;
                                            v298 = 0;
                                            v299 = v293 & 7;
                                            if ( (v293 & 7) != 0 )
                                            {
                                              v778 = -1;
                                              v300 = 0;
                                              dwBytes = 0;
                                              v301 = 56;
                                              do
                                              {
                                                v302 = *v295++;
                                                if ( v298 >= 4 )
                                                {
                                                  v303 = dwBytes;
                                                  v300 |= v302 << v301;
                                                }
                                                else
                                                {
                                                  v303 = (v302 << (v301 - 32)) | dwBytes;
                                                  dwBytes = v303;
                                                }
                                                ++v298;
                                                v301 -= 8;
                                              }
                                              while ( v298 < (int)v299 );
                                              v765 = v300;
                                              v298 = v303 ^ 0x92F65A5;
                                              v304 = v300 ^ 0x699A899C;
                                              v783 = v303 ^ 0x92F65A5;
                                              v305 = 0;
                                              v778 = v300 ^ 0x699A899C;
                                              if ( (v293 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v305 >= 4 )
                                                  {
                                                    v304 = __ROL4__(v304, 8);
                                                    v306 = v304;
                                                  }
                                                  else
                                                  {
                                                    v298 = __ROL4__(v298, 8);
                                                    v306 = v298;
                                                  }
                                                  ++v305;
                                                  *v297++ = v306;
                                                }
                                                while ( v305 < (int)v299 );
                                                v298 = v783;
                                                v304 = v778;
                                              }
                                              if ( v299 <= 4 )
                                              {
                                                v307 = 0LL;
                                                v778 = 0;
                                                if ( v299 < 4 )
                                                {
                                                  v298 = (unsigned int)v298 >> (8 * (4 - v299)) << (8 * (4 - v299));
                                                  v783 = v298;
                                                }
LABEL_428:
                                                v308 = v293 >> 3;
                                                if ( v293 >> 3 )
                                                {
                                                  v309 = HIDWORD(v921);
                                                  v310 = v297 + 7;
                                                  v311 = v765;
                                                  v312 = v295 + 2;
                                                  dwBytes_4 = WORD2(v921);
                                                  LODWORD(v771) = WORD1(v921);
                                                  v769 = 24670;
                                                  v313 = dwBytes;
                                                  do
                                                  {
                                                    v314 = v312[1] | ((*v312 | ((*(v312 - 1) | (*(v312 - 2) << 8)) << 8)) << 8);
                                                    v315 = v314 ^ v298;
                                                    v316 = v312[5] | ((v312[4] | ((v312[3] | (v312[2] << 8)) << 8)) << 8);
                                                    v794 = v312 + 8;
                                                    v317 = v309 ^ v315 ^ v316 ^ v307 ^ 0xAB69605E;
                                                    v318 = (__ROL4__(v317, 10)
                                                          + dwBytes_4 * __ROL4__(v317 + 1419157410, 5)) ^ v315;
                                                    v319 = (WORD1(v921) * __ROR4__(v318 + v309, 9) - __ROL4__(v318, 2)) ^ v317;
                                                    v320 = (v769 * (v319 - dwBytes_4) - (v319 >> 13)) ^ v318;
                                                    v321 = (HIWORD(v921) * __ROL4__(WORD1(v921) ^ v320, 6)
                                                          - __ROL4__(v320, 2)) ^ v319;
                                                    v322 = (v309 - (v321 ^ 0xAB69605E)) ^ v320;
                                                    v323 = (v771 * (v322 ^ dwBytes_4)) ^ __ROR4__(v322, 6) ^ v321;
                                                    v324 = (__ROL4__(v323, 2) + v769 * __ROR4__(v323 + v309, 15)) ^ v322;
                                                    v325 = (HIWORD(v921) * __ROR4__(v324 + 1419157410, 14)
                                                          - __ROL4__(v324, 8)) ^ v323;
                                                    v326 = __ROR4__(v325, 10) ^ (dwBytes_4
                                                                               * __ROR4__(v325 ^ 0xAB69605E, 12)) ^ v324;
                                                    v327 = (v326 >> 10) ^ (WORD1(v921) * (HIWORD(v921) ^ v326)) ^ v325;
                                                    v328 = (HIWORD(v921) * (v769 + __ROR4__(~v327, 5))) ^ v326;
                                                    v329 = (v328 - HIWORD(v921)) ^ 0xAB69605E ^ v327;
                                                    v330 = ((v329 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v921) ^ v329, 2)) ^ v328;
                                                    v331 = (__ROL4__(v330, 7) + WORD1(v921) * __ROR4__(v330 - v309, 6)) ^ v329;
                                                    v332 = (v769 * (v331 ^ dwBytes_4) + __ROR4__(v331, 9)) ^ v330;
                                                    v333 = (__ROL4__(v332, 7)
                                                          + HIWORD(v921) * __ROL4__(WORD1(v921) ^ v332, 5)) ^ v331;
                                                    v334 = v309 ^ v332 ^ v333 ^ 0xAB69605E;
                                                    v335 = (dwBytes_4 * (__ROR4__(v334, 3) - WORD1(v921))) ^ v333;
                                                    v336 = (v769 * __ROR4__(v335 - v309, 1) - __ROR4__(v335, 6)) ^ v334;
                                                    v337 = (__ROL4__(v336, 14)
                                                          + HIWORD(v921) * __ROL4__(v336 - 1419157410, 3)) ^ v335;
                                                    v338 = (dwBytes_4 * __ROL4__(v337 - 1419157410, 15)
                                                          - __ROR4__(v337, 14)) ^ v336;
                                                    v339 = (v338 >> 3) ^ (WORD1(v921) * (v769 ^ v338)) ^ v337;
                                                    v340 = __ROL4__(v339, 2);
                                                    v341 = __ROL4__(v309 ^ v339, 4);
                                                    v342 = v311 ^ v339;
                                                    v311 = v316;
                                                    v778 = v342;
                                                    v343 = v313 ^ v340 ^ (v769 * v341);
                                                    v313 = v314;
                                                    v783 = v343 ^ v338;
                                                    *(v310 - 4) = v343 ^ v338;
                                                    v783 = __ROR4__(v783, 8);
                                                    v312 = (unsigned __int8 *)v794;
                                                    *v310 = v778;
                                                    v310 += 8;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v310 - 13) = v783;
                                                    v783 = __ROR4__(v783, 8);
                                                    *(v310 - 9) = v778;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v310 - 14) = v783;
                                                    v783 = __ROR4__(v783, 8);
                                                    *(v310 - 10) = v778;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v310 - 15) = v783;
                                                    *(v310 - 11) = v778;
                                                    v298 = __ROR4__(v783, 8);
                                                    v307 = (unsigned int)__ROR4__(v778, 8);
                                                    v783 = v298;
                                                    v778 = v307;
                                                    --v308;
                                                  }
                                                  while ( v308 );
                                                  v296 = v770;
                                                  v293 = pcchLength;
                                                  v294 = (DirectUI *)v775;
                                                }
                                                for ( j = 0LL; j < v293; ++j )
                                                  v296 ^= *((_BYTE *)v294 + j);
                                                if ( v296 == *(_QWORD *)((char *)v796 + v293) )
                                                {
                                                  v345 = v294;
                                                  v827 = v294;
                                                  v875 = (_QWORD *)v293;
                                                  v294 = 0LL;
                                                  v346 = v800;
                                                }
                                                else
                                                {
                                                  v345 = v827;
                                                  v346 = -1073425151;
                                                }
                                                if ( v294 )
                                                {
                                                  DirectUI::HFree(v294, (void *)v307);
                                                  v345 = v827;
                                                }
                                                if ( v346 >= 0 )
                                                {
                                                  v347 = (unsigned int)v875;
                                                  v3 = 0x10000000;
                                                  v787 = v345;
                                                  v345 = 0LL;
                                                  v814 = (unsigned int)v875;
                                                  v827 = 0LL;
                                                  goto LABEL_443;
                                                }
LABEL_442:
                                                v347 = v814;
                                                v3 = -805306367;
LABEL_443:
                                                v764 = v3;
                                                if ( v345 )
                                                {
                                                  v348 = GetProcessHeap();
                                                  HeapFree(v348, 0, v345);
                                                  v347 = v814;
                                                  v827 = 0LL;
                                                }
                                                if ( v3 < 0 )
                                                  goto LABEL_482;
                                                v769 = 0;
                                                v921 = v787;
                                                if ( v347 >= 4 )
                                                {
                                                  dwBytes_4 = *(_DWORD *)v787;
                                                  v350 = RtlULongLongAdd(v787, 4LL, &v921);
                                                  if ( v350 < 0 )
                                                    goto LABEL_480;
                                                  v350 = RtlUIntAdd(0LL, v349, &v769);
                                                  if ( v350 < 0 )
                                                    goto LABEL_480;
                                                  if ( v351 - v769 >= v352 )
                                                  {
                                                    v353 = *(unsigned int *)v921;
                                                    v350 = RtlULongLongAdd(v921, v352, &v921);
                                                    if ( v350 < 0 )
                                                      goto LABEL_480;
                                                    v350 = RtlUIntAdd(v769, v354, &v769);
                                                    if ( v350 < 0 )
                                                      goto LABEL_480;
                                                    if ( v355 - v769 >= (unsigned int)v353 )
                                                    {
                                                      v350 = RtlUIntAdd(v769, (unsigned int)v353, &v769);
                                                      if ( v350 < 0 )
                                                        goto LABEL_480;
                                                      v358 = v921;
                                                      if ( (unsigned __int64)v356 + v357 >= (unsigned __int64)v921
                                                                                          + v353
                                                        && v357 + v356 - (_QWORD)v921 - v353 < 8 )
                                                      {
                                                        v769 = 0;
                                                        v359 = 0LL;
                                                        v775 = 0LL;
                                                        v350 = 0;
                                                        if ( !v921 )
                                                        {
LABEL_469:
                                                          if ( (_DWORD)v353 )
                                                          {
                                                            v367 = GetProcessHeap();
                                                            v359 = HeapAlloc(v367, 8u, v353);
                                                            v775 = (size_t)v359;
                                                            if ( !v359 )
                                                            {
                                                              v350 = -1073741801;
                                                              goto LABEL_477;
                                                            }
                                                            v350 = 0;
                                                          }
                                                          if ( v358 )
                                                          {
                                                            memcpy_0(v359, v358, v353);
                                                            v359 = (void *)v775;
                                                          }
                                                          v804 = v359;
                                                          v803 = __PAIR64__(v353, v769);
LABEL_477:
                                                          if ( v350 < 0 || dwBytes_4 == (_DWORD)v803 )
                                                            goto LABEL_480;
                                                          goto LABEL_479;
                                                        }
                                                        v350 = RtlULongLongAdd(v921, (unsigned int)v353, &v794);
                                                        if ( v350 < 0 )
                                                          goto LABEL_477;
                                                        v361 = v794;
                                                        if ( v358 < v794 )
                                                        {
                                                          do
                                                          {
                                                            v350 = RtlULongLongAdd(v360, 4LL, &v794);
                                                            if ( v350 < 0 )
                                                              goto LABEL_480;
                                                            if ( (unsigned __int64)v794 > v363 )
                                                              goto LABEL_472;
                                                            v364 = RtlUIntAdd(4LL, *v362, &v771);
                                                            v350 = v364;
                                                            if ( v364 >= 0 )
                                                              v366 = v771;
                                                            v848 = v366;
                                                            if ( v364 < 0 )
                                                              goto LABEL_480;
                                                            v350 = RtlULongLongAdd(v365, v366, &pcchLength);
                                                            if ( v350 < 0 )
                                                              goto LABEL_480;
                                                            v360 = pcchLength;
                                                            if ( pcchLength > (unsigned __int64)v361 )
                                                              goto LABEL_472;
                                                            ++v769;
                                                          }
                                                          while ( pcchLength < (unsigned __int64)v361 );
                                                        }
                                                        if ( (void *)v360 == v361 )
                                                        {
                                                          v359 = (void *)v775;
                                                          goto LABEL_469;
                                                        }
LABEL_472:
                                                        v350 = -1073741811;
LABEL_480:
                                                        v3 = v350 | 0x10000000;
                                                        goto LABEL_481;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_479:
                                                v350 = -1073741762;
                                                goto LABEL_480;
                                              }
                                              v307 = v304 >> (8 * (8 - v299)) << (8 * (8 - v299));
                                            }
                                            else
                                            {
                                              v765 = -1;
                                              v307 = 0LL;
                                              dwBytes = 0;
                                            }
                                            v778 = v307;
                                            goto LABEL_428;
                                          }
                                          if ( v797 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v268 = 0;
                                            v268[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v268 = v257;
                                            v271 = GetProcessHeap();
                                            v272 = HeapAlloc(v271, 8u, v257);
                                            if ( !v272 )
                                              goto LABEL_372;
                                            v269[1] = v272;
                                            memcpy_0(v272, (char *)v797 + 4, v257);
                                            v255 = 0LL;
                                          }
                                          v273 = (const void *)(pcchLength + 4);
                                          if ( pcchLength == -4LL )
                                          {
                                            *((_DWORD *)v269 + 4) = 0;
                                            v269[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v269 + 4) = v260;
                                            v274 = GetProcessHeap();
                                            v275 = HeapAlloc(v274, 8u, v260);
                                            if ( !v275 )
                                              goto LABEL_372;
                                            v269[3] = v275;
                                            memcpy_0(v275, v273, v260);
                                          }
                                          v276 = (const void *)v775;
                                          if ( !v775 )
                                          {
                                            v231 = 0LL;
                                            *((_DWORD *)v269 + 8) = 0;
                                            v269[5] = 0LL;
                                            goto LABEL_382;
                                          }
                                          *((_DWORD *)v269 + 8) = v265;
                                          v277 = GetProcessHeap();
                                          v278 = HeapAlloc(v277, 8u, v265);
                                          if ( v278 )
                                          {
                                            v269[5] = v278;
                                            memcpy_0(v278, v276, v265);
                                            v231 = 0LL;
LABEL_382:
                                            v796 = v269;
                                            v270 = 0;
                                            v269 = 0LL;
LABEL_383:
                                            if ( v269 )
                                            {
                                              v279 = (void *)v269[1];
                                              if ( v279 )
                                              {
                                                v280 = GetProcessHeap();
                                                HeapFree(v280, 0, v279);
                                                v269[1] = 0LL;
                                              }
                                              v281 = (void *)v269[3];
                                              if ( v281 )
                                              {
                                                v282 = GetProcessHeap();
                                                HeapFree(v282, 0, v281);
                                                v269[3] = 0LL;
                                              }
                                              v231 = (_QWORD *)v269[5];
                                              if ( v231 )
                                              {
                                                v283 = GetProcessHeap();
                                                HeapFree(v283, 0, v231);
                                                v231 = 0LL;
                                                v269[5] = 0LL;
                                              }
                                              v284 = GetProcessHeap();
                                              HeapFree(v284, 0, v269);
                                            }
                                            goto LABEL_391;
                                          }
LABEL_372:
                                          v270 = -1073741801;
                                          v231 = 0LL;
                                          goto LABEL_383;
                                        }
                                        goto LABEL_368;
                                      }
                                    }
                                  }
                                  v231 = 0LL;
LABEL_402:
                                  v270 = -1073741675;
                                  goto LABEL_403;
                                }
                              }
                            }
                          }
                        }
                        v270 = -1073741762;
LABEL_403:
                        v131 = v774;
                        goto LABEL_404;
                      }
LABEL_482:
                      v131 = v774;
                      goto LABEL_483;
                    }
                    v3 = -2147467259;
                  }
                  v764 = v3;
                  goto LABEL_344;
                }
                v108 = (unsigned int *)v777;
                v775 = (size_t)v777;
                if ( (_DWORD)v776 )
                {
                  do
                  {
                    v109 = RtlUIntAdd((unsigned int)v66, *v108, &dwBytes_4);
                    v764 = v109;
                    v3 = v109;
                    if ( v109 >= 0 )
                      v111 = dwBytes_4;
                    v812 = v111;
                    if ( v109 < 0 )
                      goto LABEL_163;
                    v764 = RtlULongLongAdd(v110, v111, &v775);
                    v3 = v764;
                    if ( v764 < 0 )
                      goto LABEL_163;
                    v108 = (unsigned int *)v775;
                  }
                  while ( v112 + 1 < (unsigned int)v776 );
                }
                v764 = RtlULongLongAdd(v108, v66, &v792);
                v3 = v764;
                if ( v764 < 0 )
                  goto LABEL_163;
                if ( v113 + 2 <= (_DWORD *)((char *)v777 + HIDWORD(v776)) )
                {
                  v114 = v792;
                  *v113 = v66;
                  *v114 = v808;
                  LODWORD(v776) = v776 + 1;
                  goto LABEL_163;
                }
LABEL_153:
                v3 = -1073741789;
                v764 = -1073741789;
                goto LABEL_603;
              }
            }
          }
          if ( v3 < 0 )
            goto LABEL_603;
          goto LABEL_147;
        }
LABEL_49:
        v3 = -1073741762;
        goto LABEL_602;
      }
      v69 = (unsigned int *)v777;
      v775 = (size_t)v777;
      if ( (_DWORD)v776 )
      {
        while ( 1 )
        {
          v70 = RtlUIntAdd(4LL, *v69, &dwBytes_4);
          v764 = v70;
          v3 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v824 = v73;
          if ( v70 < 0 )
            break;
          v764 = RtlULongLongAdd(v72, v73, &v775);
          v3 = v764;
          if ( v764 < 0 )
            goto LABEL_88;
          v69 = (unsigned int *)v775;
          if ( v74 + 1 >= (unsigned int)v776 )
            goto LABEL_85;
        }
        v66 = v71;
        goto LABEL_89;
      }
LABEL_85:
      v764 = RtlULongLongAdd(v69, 4LL, &v792);
      v3 = v764;
      if ( v764 >= 0 )
      {
        if ( (char *)v75 + v13 + 4 > (char *)v777 + HIDWORD(v776) )
          goto LABEL_59;
        v76 = v787;
        v77 = v792;
        *v75 = v13;
        memcpy_0(v77, v76, v13);
        LODWORD(v776) = v776 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
      v764 = -1073741811;
    }
LABEL_88:
    v66 = 4LL;
    goto LABEL_89;
  }
  v3 = -2147024882;
LABEL_1018:
  v460 = v810;
LABEL_1019:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v806);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1028:
        v805 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1028;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1028;
    goto LABEL_11;
  }
  if ( v460 != 4 )
  {
LABEL_11:
    v805 = -1073418210;
    goto LABEL_6;
  }
  v842 = *v843;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v843);
  if ( v805 >= 0
    && v842
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v773) >= 0
     && v773[0]) )
  {
    return 0;
  }
  return v0;
}
