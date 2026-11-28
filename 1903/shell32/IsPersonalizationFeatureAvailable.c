/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1804AC97C
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3428 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7584 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable()
{
  char v0; // r14
  HLOCAL v1; // rax
  int v2; // r15d
  void *v3; // r13
  void *v4; // r12
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // rsi
  size_t v8; // r12
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // rsi
  unsigned int v12; // r13d
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // esi
  HANDLE v47; // rax
  void *v48; // rax
  void *v49; // rsi
  HANDLE v50; // rax
  void *v51; // rsi
  HANDLE v52; // rax
  HANDLE v53; // rax
  HANDLE v54; // rax
  void *v55; // r13
  HANDLE v56; // rax
  void *v57; // rax
  void *v58; // rsi
  size_t v59; // r12
  HANDLE v60; // rax
  void *v61; // rax
  void *v62; // rsi
  unsigned int v63; // r13d
  unsigned int v64; // r11d
  int v65; // eax
  unsigned int v66; // r11d
  int v67; // r9d
  int v68; // eax
  unsigned int v69; // r11d
  int v70; // r9d
  int v71; // eax
  int v72; // r9d
  unsigned int v73; // esi
  HANDLE v74; // rax
  void *v75; // rax
  unsigned int *v76; // r9
  unsigned int v77; // r11d
  _DWORD *v78; // rcx
  int v79; // r9d
  unsigned int *v80; // r9
  unsigned int v81; // r11d
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  void *v92; // rdx
  void *v93; // rcx
  int v94; // eax
  int v95; // edx
  int *v96; // r9
  int v97; // eax
  unsigned int v98; // ecx
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  unsigned int *v102; // r9
  void *v103; // rdx
  void *v104; // rcx
  int v105; // eax
  size_t v106; // rdx
  int *v107; // r9
  int v108; // eax
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  _DWORD *v112; // r9
  _QWORD *v113; // rax
  int v114; // eax
  int v115; // edx
  int v116; // esi
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  unsigned int v125; // r11d
  int v126; // edx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  unsigned int *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  unsigned int v135; // r11d
  int v136; // edx
  int *v137; // r9
  int v138; // eax
  unsigned int v139; // ecx
  unsigned __int64 v140; // r9
  unsigned int v141; // r10d
  int v142; // r11d
  unsigned int *v143; // r9
  _DWORD *v144; // rcx
  int v145; // eax
  unsigned int v146; // ecx
  int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  int v150; // r9d
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // r9d
  unsigned int v154; // r11d
  int v155; // eax
  int v156; // r9d
  unsigned int v157; // r11d
  int v158; // eax
  int v159; // r9d
  unsigned int v160; // r11d
  int v161; // eax
  int v162; // r9d
  int v163; // eax
  unsigned __int8 *v164; // rsi
  unsigned int v165; // r12d
  void **v166; // r13
  int v167; // r15d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  _DWORD *v171; // rsi
  unsigned int v172; // r11d
  unsigned __int64 v173; // rcx
  HANDLE v174; // rax
  int v175; // r15d
  unsigned __int64 v176; // r15
  _BYTE *v177; // rax
  unsigned __int8 v178; // dl
  unsigned __int64 v179; // rcx
  _BYTE *v180; // r12
  int v181; // r11d
  unsigned __int8 *v182; // r9
  unsigned int v183; // esi
  unsigned int v184; // eax
  int v185; // r11d
  char v186; // r10
  int v187; // r8d
  int v188; // ecx
  unsigned int v189; // r11d
  int v190; // ecx
  char v191; // r8
  unsigned __int8 *v192; // rcx
  int v193; // edi
  int v194; // r13d
  int v195; // edx
  unsigned int v196; // r15d
  size_t v197; // r12
  int v198; // r10d
  int v199; // r9d
  int v200; // r11d
  int v201; // r8d
  int v202; // r11d
  int v203; // r8d
  int v204; // r11d
  unsigned int v205; // r8d
  int v206; // r11d
  int v207; // r8d
  int v208; // r11d
  int v209; // r8d
  int v210; // r11d
  int v211; // r8d
  unsigned int v212; // r11d
  unsigned int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  int v216; // r11d
  int v217; // r8d
  int v218; // r11d
  int v219; // r8d
  int v220; // r11d
  int v221; // r8d
  unsigned int v222; // r11d
  int v223; // r8d
  _BYTE *v224; // rcx
  void *v225; // r12
  unsigned int v226; // r15d
  HANDLE v227; // rax
  _DWORD *v228; // rax
  _DWORD *v229; // rsi
  HANDLE v230; // rax
  void *v231; // rax
  HANDLE v232; // rax
  _OWORD *v233; // rax
  HANDLE v234; // rax
  _QWORD *v235; // rax
  void *v236; // r12
  HANDLE v237; // rax
  void *v238; // r12
  HANDLE v239; // rax
  void *v240; // r12
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  HANDLE v251; // rax
  const void **v252; // r12
  int v253; // r15d
  unsigned int v254; // eax
  unsigned int v255; // esi
  HANDLE v256; // rax
  _DWORD *v257; // rsi
  void *v258; // rcx
  void *v259; // rcx
  HANDLE v260; // rax
  int v261; // esi
  int v262; // eax
  int v263; // ecx
  unsigned int v264; // eax
  int v265; // eax
  unsigned int v266; // r9d
  unsigned int *v267; // rcx
  unsigned int v268; // r12d
  int v269; // r10d
  int v270; // r10d
  void *v271; // rax
  unsigned int *v272; // rcx
  unsigned int v273; // r12d
  int v274; // r9d
  int v275; // r10d
  int v276; // r10d
  void *v277; // rax
  int v278; // r11d
  unsigned int v279; // eax
  unsigned int v280; // esi
  HANDLE v281; // rax
  unsigned int *v282; // rax
  unsigned int *v283; // rsi
  signed int v284; // eax
  unsigned int v285; // edx
  FARPROC v286; // rax
  int v287; // eax
  int v288; // r15d
  SIZE_T v289; // r13
  unsigned int *v290; // rcx
  unsigned int *v291; // r9
  SIZE_T v292; // r15
  unsigned int *v293; // rcx
  unsigned int v294; // r9d
  unsigned int *v295; // r10
  unsigned int v296; // r8d
  SIZE_T v297; // r12
  unsigned int v298; // ecx
  HANDLE v299; // rax
  _QWORD *v300; // rsi
  HANDLE v301; // rax
  void *v302; // rax
  char *v303; // r13
  HANDLE v304; // rax
  void *v305; // rax
  const void *v306; // r15
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r12
  HANDLE v310; // rax
  void *v311; // r12
  HANDLE v312; // rax
  void *v313; // r12
  HANDLE v314; // rax
  HANDLE v315; // rax
  _QWORD *v316; // rsi
  void *v317; // r12
  HANDLE v318; // rax
  void *v319; // r12
  HANDLE v320; // rax
  void *v321; // r12
  HANDLE v322; // rax
  HANDLE v323; // rax
  int v324; // esi
  unsigned int v325; // eax
  unsigned __int64 v326; // r15
  void *v327; // rax
  void *v328; // rdx
  DirectUI *v329; // r12
  unsigned __int8 *v330; // r10
  _BYTE *v331; // r11
  unsigned int v332; // r9d
  int v333; // r13d
  char v334; // r8
  int v335; // eax
  int v336; // ecx
  unsigned int v337; // r8d
  int v338; // eax
  char v339; // cl
  int v340; // r8d
  unsigned __int64 v341; // r13
  int v342; // r12d
  _BYTE *v343; // r15
  int v344; // ebx
  unsigned __int8 *v345; // r14
  int v346; // r11d
  int v347; // r10d
  int v348; // eax
  unsigned int v349; // r11d
  int v350; // esi
  int v351; // r10d
  unsigned int v352; // r9d
  int v353; // esi
  unsigned int v354; // r9d
  int v355; // esi
  int v356; // r9d
  unsigned int v357; // esi
  int v358; // r9d
  int v359; // esi
  int v360; // r9d
  unsigned int v361; // esi
  int v362; // r9d
  int v363; // esi
  unsigned int v364; // r9d
  int v365; // esi
  int v366; // r9d
  int v367; // esi
  int v368; // r9d
  unsigned int v369; // r8d
  int v370; // r9d
  int v371; // r8d
  int v372; // r9d
  unsigned int v373; // r8d
  int v374; // r9d
  int v375; // eax
  int v376; // ecx
  int v377; // r9d
  int v378; // ecx
  unsigned __int64 k; // rax
  DirectUI *v380; // rsi
  int v381; // r15d
  unsigned int v382; // r9d
  HANDLE v383; // rax
  int v384; // r11d
  int v385; // r15d
  int v386; // r9d
  unsigned int v387; // r11d
  SIZE_T v388; // r13
  int v389; // r11d
  int v390; // r9d
  unsigned int v391; // r9d
  __int64 v392; // r10
  const void *v393; // rsi
  void *v394; // rax
  void *v395; // r9
  SIZE_T v396; // r11
  int *v397; // r9
  SIZE_T v398; // r11
  int v399; // eax
  unsigned __int64 v400; // r9
  unsigned int v401; // r10d
  HANDLE v402; // rax
  void *v403; // r12
  HANDLE v404; // rax
  _QWORD *v405; // r12
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  __int64 v426; // r11
  int v427; // r9d
  int *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _QWORD *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r10d
  void *v443; // r11
  unsigned int *v444; // rcx
  unsigned int v445; // esi
  int v446; // r9d
  int v447; // r9d
  unsigned int *v448; // rax
  unsigned int v449; // esi
  unsigned int *v450; // rcx
  unsigned int v451; // r12d
  unsigned int v452; // r10d
  const void *v453; // r11
  int v454; // r9d
  int v455; // r9d
  _DWORD *v456; // rax
  int v457; // ecx
  int *v458; // r10
  unsigned __int64 v459; // r10
  unsigned int v460; // r9d
  int v461; // r11d
  int v462; // esi
  _DWORD *v463; // r10
  const void *v464; // rdx
  void *v465; // rcx
  unsigned int v466; // r11d
  int *v467; // r10
  unsigned __int64 v468; // r10
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // esi
  unsigned int *v472; // r10
  void *v473; // rdx
  void *v474; // rcx
  unsigned int v475; // r11d
  int *v476; // r10
  unsigned __int64 v477; // r10
  unsigned int v478; // r9d
  int v479; // r11d
  _DWORD *v480; // r10
  _QWORD *v481; // rax
  unsigned int v482; // ecx
  unsigned int v483; // r9d
  size_t *v484; // r13
  int v485; // esi
  unsigned int v486; // r9d
  unsigned __int64 v487; // r10
  unsigned int v488; // eax
  unsigned int v489; // esi
  HANDLE v490; // rax
  _DWORD *v491; // r12
  unsigned int v492; // r11d
  size_t v493; // rcx
  HANDLE v494; // rax
  int v495; // esi
  _QWORD *v496; // r12
  int v497; // esi
  unsigned __int64 v498; // rsi
  _BYTE *v499; // rax
  unsigned __int8 *v500; // r9
  unsigned __int8 v501; // dl
  unsigned __int64 v502; // rcx
  _BYTE *v503; // rcx
  int v504; // r10d
  signed int v505; // r11d
  unsigned int v506; // eax
  char v507; // r10
  int v508; // edi
  int v509; // ebx
  int v510; // r8d
  unsigned int v511; // r10d
  int v512; // r8d
  char v513; // bl
  SIZE_T v514; // rdi
  _BYTE *v515; // rdx
  int v516; // r13d
  unsigned __int8 *v517; // rcx
  int v518; // r12d
  int v519; // r14d
  unsigned int v520; // r15d
  int v521; // r9d
  int v522; // r8d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  unsigned int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  unsigned int v535; // r10d
  unsigned int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  unsigned int v545; // r10d
  int v546; // r11d
  void *v547; // rcx
  unsigned int v548; // esi
  HANDLE v549; // rax
  _DWORD *v550; // rax
  _DWORD *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  HANDLE v570; // rax
  const void **v571; // r12
  int v572; // esi
  int v573; // r9d
  int v574; // r9d
  unsigned int v575; // eax
  unsigned int v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rbx
  void *v579; // rcx
  void *v580; // rcx
  HANDLE v581; // rax
  int v582; // eax
  int v583; // ecx
  unsigned int v584; // eax
  int v585; // eax
  unsigned int v586; // r9d
  unsigned int *v587; // rcx
  int v588; // ebx
  unsigned int v589; // r12d
  int v590; // ebx
  void *v591; // rax
  unsigned int *v592; // rcx
  int v593; // ebx
  unsigned int v594; // r12d
  int v595; // r9d
  int v596; // ebx
  void *v597; // rax
  int v598; // ecx
  int v599; // r10d
  int v600; // r11d
  unsigned int v601; // eax
  unsigned int v602; // ebx
  HANDLE v603; // rax
  int *v604; // rax
  int *v605; // rbx
  signed int LastError; // eax
  unsigned int v607; // edx
  FARPROC ProcAddress; // rax
  int v609; // eax
  int v610; // esi
  size_t v611; // rcx
  int *v612; // r8
  unsigned int *v613; // r10
  SIZE_T v614; // rsi
  unsigned int *v615; // r8
  unsigned int v616; // r10d
  unsigned int *v617; // r11
  unsigned int v618; // r9d
  SIZE_T v619; // r12
  unsigned int v620; // r8d
  HANDLE v621; // rax
  _QWORD *v622; // rax
  size_t v623; // rbx
  char *v624; // r13
  HANDLE v625; // rax
  void *v626; // rax
  const void *v627; // r13
  HANDLE v628; // rax
  void *v629; // rax
  const void *v630; // rsi
  HANDLE v631; // rax
  void *v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  void *v635; // r12
  HANDLE v636; // rax
  void *v637; // r12
  HANDLE v638; // rax
  HANDLE v639; // rax
  _QWORD *v640; // rbx
  void *v641; // r12
  HANDLE v642; // rax
  void *v643; // r12
  HANDLE v644; // rax
  void *v645; // r12
  HANDLE v646; // rax
  HANDLE v647; // rax
  DirectUI *v648; // rbx
  __int64 v649; // rsi
  SIZE_T v650; // rsi
  void *v651; // rax
  void *v652; // rdx
  DirectUI *v653; // r12
  unsigned __int8 *v654; // r9
  _BYTE *v655; // r10
  int v656; // r11d
  unsigned int v657; // r8d
  char v658; // di
  int v659; // eax
  int v660; // ecx
  int v661; // eax
  unsigned int v662; // ebx
  char v663; // cl
  int v664; // esi
  _BYTE *v665; // r13
  unsigned __int8 *v666; // r15
  SIZE_T v667; // r12
  unsigned int v668; // r14d
  int v669; // r10d
  int v670; // r9d
  int v671; // eax
  unsigned int v672; // r10d
  int v673; // r11d
  int v674; // r9d
  unsigned int v675; // r8d
  int v676; // r11d
  unsigned int v677; // r8d
  int v678; // r11d
  int v679; // r8d
  unsigned int v680; // r11d
  unsigned int v681; // r8d
  int v682; // r11d
  int v683; // r8d
  unsigned int v684; // r11d
  int v685; // r8d
  int v686; // r11d
  unsigned int v687; // r8d
  int v688; // r11d
  int v689; // r8d
  int v690; // r11d
  int v691; // r8d
  int v692; // r11d
  int v693; // r8d
  int v694; // r11d
  int v695; // r8d
  unsigned int v696; // r11d
  int v697; // r8d
  int v698; // ecx
  SIZE_T j; // rax
  int v700; // edi
  unsigned int v701; // r9d
  HANDLE v702; // rax
  int v703; // esi
  int v704; // r9d
  SIZE_T v705; // r12
  int v706; // r11d
  int v707; // r9d
  unsigned int v708; // r9d
  __int64 v709; // r10
  const void *v710; // rbx
  void *v711; // rax
  SIZE_T v712; // r9
  SIZE_T v713; // r11
  int *v714; // r9
  SIZE_T v715; // r11
  int v716; // eax
  unsigned __int64 v717; // r9
  unsigned int v718; // r10d
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  _QWORD *v722; // r12
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  unsigned int *v743; // rbx
  unsigned int v744; // r9d
  int v745; // r10d
  __int64 v746; // r11
  int *v747; // rax
  int v748; // r9d
  int v749; // r9d
  _QWORD *v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  int v757; // ebx
  int v759; // [rsp+38h] [rbp-D0h]
  int v760; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int8 v762; // [rsp+44h] [rbp-C4h]
  __int64 v763; // [rsp+48h] [rbp-C0h] BYREF
  int v764[2]; // [rsp+50h] [rbp-B8h] BYREF
  void *v765; // [rsp+58h] [rbp-B0h]
  __int64 v766; // [rsp+60h] [rbp-A8h]
  size_t v767; // [rsp+68h] [rbp-A0h] BYREF
  size_t v768; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  LPVOID v770; // [rsp+80h] [rbp-88h]
  int v771; // [rsp+88h] [rbp-80h]
  int v772; // [rsp+8Ch] [rbp-7Ch]
  int v773; // [rsp+90h] [rbp-78h]
  int v774; // [rsp+94h] [rbp-74h]
  int v775; // [rsp+98h] [rbp-70h]
  int v776; // [rsp+9Ch] [rbp-6Ch]
  LPVOID v777; // [rsp+A0h] [rbp-68h]
  unsigned int v778; // [rsp+A8h] [rbp-60h]
  unsigned int v779; // [rsp+ACh] [rbp-5Ch]
  unsigned int v780; // [rsp+B0h] [rbp-58h] BYREF
  size_t v781; // [rsp+B8h] [rbp-50h] BYREF
  void *v782; // [rsp+C0h] [rbp-48h]
  SIZE_T v783; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  void *v785; // [rsp+D8h] [rbp-30h] BYREF
  void *v786; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v787; // [rsp+E8h] [rbp-20h] BYREF
  void *v788; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v789; // [rsp+F8h] [rbp-10h]
  unsigned int v790; // [rsp+FCh] [rbp-Ch]
  unsigned __int64 v791; // [rsp+100h] [rbp-8h] BYREF
  int v792; // [rsp+108h] [rbp+0h]
  int v793; // [rsp+10Ch] [rbp+4h]
  unsigned int v794; // [rsp+110h] [rbp+8h] BYREF
  int v795; // [rsp+114h] [rbp+Ch]
  void *v796; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v797; // [rsp+120h] [rbp+18h] BYREF
  int v798; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v799; // [rsp+128h] [rbp+20h]
  LPVOID v800; // [rsp+130h] [rbp+28h]
  int v801; // [rsp+138h] [rbp+30h]
  LPVOID v802; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v803; // [rsp+148h] [rbp+40h]
  int v804; // [rsp+14Ch] [rbp+44h]
  int v805; // [rsp+150h] [rbp+48h]
  int v806; // [rsp+154h] [rbp+4Ch]
  unsigned int v807; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v808; // [rsp+15Ch] [rbp+54h]
  int v809; // [rsp+160h] [rbp+58h]
  int v810; // [rsp+164h] [rbp+5Ch]
  unsigned int v811; // [rsp+168h] [rbp+60h]
  LPVOID v812; // [rsp+170h] [rbp+68h]
  unsigned int v813; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v814; // [rsp+17Ch] [rbp+74h]
  unsigned int v815; // [rsp+180h] [rbp+78h]
  int v816; // [rsp+184h] [rbp+7Ch]
  int v817; // [rsp+188h] [rbp+80h]
  int v818; // [rsp+18Ch] [rbp+84h]
  unsigned int v819; // [rsp+190h] [rbp+88h]
  DirectUI *v820; // [rsp+198h] [rbp+90h]
  DirectUI *v821; // [rsp+1A0h] [rbp+98h]
  unsigned int v822; // [rsp+1A8h] [rbp+A0h]
  unsigned int v823; // [rsp+1ACh] [rbp+A4h] BYREF
  int v824; // [rsp+1B0h] [rbp+A8h]
  unsigned int v825; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v826; // [rsp+1B8h] [rbp+B0h]
  unsigned int v827; // [rsp+1BCh] [rbp+B4h]
  unsigned int v828; // [rsp+1C0h] [rbp+B8h]
  int v829; // [rsp+1C4h] [rbp+BCh]
  unsigned int v830; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v831; // [rsp+1D0h] [rbp+C8h]
  LPVOID v832; // [rsp+1D8h] [rbp+D0h]
  LPVOID v833; // [rsp+1E0h] [rbp+D8h]
  LPVOID v834; // [rsp+1E8h] [rbp+E0h]
  unsigned int v835; // [rsp+1F0h] [rbp+E8h]
  int v836; // [rsp+1F4h] [rbp+ECh]
  int v837; // [rsp+1F8h] [rbp+F0h]
  int v838; // [rsp+200h] [rbp+F8h]
  int v839; // [rsp+208h] [rbp+100h]
  int v840; // [rsp+20Ch] [rbp+104h]
  unsigned int v841; // [rsp+210h] [rbp+108h]
  int v842; // [rsp+214h] [rbp+10Ch]
  int v843; // [rsp+218h] [rbp+110h]
  int v844; // [rsp+21Ch] [rbp+114h]
  int v845; // [rsp+220h] [rbp+118h]
  LPVOID v846; // [rsp+228h] [rbp+120h]
  unsigned int v847; // [rsp+230h] [rbp+128h]
  int v848; // [rsp+234h] [rbp+12Ch]
  LPVOID v849; // [rsp+238h] [rbp+130h]
  int *v850; // [rsp+240h] [rbp+138h] BYREF
  int v851; // [rsp+248h] [rbp+140h]
  int v852; // [rsp+250h] [rbp+148h]
  int v853; // [rsp+258h] [rbp+150h]
  int v854; // [rsp+25Ch] [rbp+154h]
  int v855; // [rsp+260h] [rbp+158h]
  int v856; // [rsp+264h] [rbp+15Ch]
  int v857; // [rsp+268h] [rbp+160h]
  int v858; // [rsp+26Ch] [rbp+164h]
  unsigned __int64 v859; // [rsp+270h] [rbp+168h]
  unsigned __int64 v860; // [rsp+278h] [rbp+170h]
  size_t v861; // [rsp+280h] [rbp+178h]
  size_t v862; // [rsp+288h] [rbp+180h]
  unsigned __int64 v863; // [rsp+290h] [rbp+188h]
  void *v864; // [rsp+298h] [rbp+190h]
  SIZE_T v865; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  size_t v867; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v868; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v869; // [rsp+2C0h] [rbp+1B8h]
  int v870; // [rsp+2C8h] [rbp+1C0h]
  int v871; // [rsp+2CCh] [rbp+1C4h]
  SIZE_T v872; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v873; // [rsp+2D8h] [rbp+1D0h]
  __int64 v874; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v875; // [rsp+2E8h] [rbp+1E0h]
  __int64 v876; // [rsp+2F0h] [rbp+1E8h]
  void *v877; // [rsp+2F8h] [rbp+1F0h]
  void *v878; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  int *v880; // [rsp+310h] [rbp+208h]
  _QWORD *v881; // [rsp+318h] [rbp+210h]
  _DWORD *v882; // [rsp+320h] [rbp+218h]
  void *v883; // [rsp+328h] [rbp+220h]
  unsigned int *v884; // [rsp+330h] [rbp+228h]
  _DWORD *v885; // [rsp+338h] [rbp+230h]
  __int64 v886; // [rsp+340h] [rbp+238h]
  void *v887; // [rsp+348h] [rbp+240h]
  void *v888; // [rsp+350h] [rbp+248h]
  unsigned __int64 v889; // [rsp+358h] [rbp+250h]
  unsigned __int64 v890; // [rsp+360h] [rbp+258h]
  SIZE_T v891; // [rsp+368h] [rbp+260h]
  __int64 *v892; // [rsp+370h] [rbp+268h]
  __int64 v893; // [rsp+378h] [rbp+270h]
  _OWORD *v894; // [rsp+380h] [rbp+278h]
  __int64 v895; // [rsp+388h] [rbp+280h]
  void *v896; // [rsp+390h] [rbp+288h]
  void *v897; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  unsigned int v899; // [rsp+3A8h] [rbp+2A0h]
  void *Src; // [rsp+3B0h] [rbp+2A8h]
  void *v901; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v902[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v903; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v904; // [rsp+3D4h] [rbp+2CCh]
  _QWORD v905[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v906; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v907; // [rsp+3F4h] [rbp+2ECh]
  int *v908; // [rsp+400h] [rbp+2F8h]
  _QWORD *v909; // [rsp+408h] [rbp+300h]
  __int64 v910; // [rsp+410h] [rbp+308h]
  void *i; // [rsp+418h] [rbp+310h] BYREF
  int v912; // [rsp+420h] [rbp+318h]

  v0 = 0;
  v850 = 0LL;
  v801 = 0;
  v829 = 0;
  v802 = 0LL;
  v809 = 0;
  v828 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v802, (__int64)v1);
  v864 = v802;
  if ( v802 )
  {
    lpMem = 0LL;
    v799 = 0LL;
    v800 = 0LL;
    v3 = 0LL;
    v824 = 0;
    Src = &unk_18067BBC0;
    v4 = 0LL;
    v798 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v780 = -1;
    v786 = v6;
    v7 = v6;
    if ( !v6 )
    {
      v2 = -1073741801;
      v759 = -1073741801;
      goto LABEL_43;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    *(_QWORD *)v764 = v7;
    v867 = 8LL;
    v901 = &unk_18067BB00;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v785 = v10;
    v11 = v10;
    if ( !v10 )
    {
      v2 = -1073741801;
      v4 = 0LL;
      v759 = -1073741801;
      goto LABEL_43;
    }
    memcpy_0(v10, v901, v867);
    v12 = v867;
    v765 = v11;
    v860 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v14 = v792;
    v2 = v13;
    v759 = v13;
    if ( v13 >= 0 )
      v14 = HIDWORD(dwBytes);
    v792 = v14;
    if ( v13 < 0 )
      goto LABEL_25;
    v15 = RtlUIntAdd(0, v14, (int *)&dwBytes);
    v2 = v15 | 0x10000000;
    v759 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_25;
    v17 = RtlUIntAdd(v16, v8, (int *)&dwBytes + 1);
    v759 = v17;
    v2 = v17;
    if ( v17 >= 0 )
      v18 = HIDWORD(dwBytes);
    v792 = v18;
    if ( v17 < 0 )
      goto LABEL_25;
    v19 = RtlUIntAdd(dwBytes, v18, (int *)&dwBytes);
    v2 = v21 | v19;
    v759 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_25;
    v22 = RtlUIntAdd(v20, v12, (int *)&dwBytes + 1);
    v759 = v22;
    v2 = v22;
    if ( v22 >= 0 )
      v23 = HIDWORD(dwBytes);
    v792 = v23;
    if ( v22 < 0 )
      goto LABEL_25;
    v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
    v2 = v26 | v24;
    v759 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_25;
    v27 = RtlUIntAdd(v25, v25 + 4, (int *)&dwBytes + 1);
    v759 = v27;
    v2 = v27;
    if ( v27 >= 0 )
      v28 = HIDWORD(dwBytes);
    v792 = v28;
    if ( v27 < 0 )
      goto LABEL_25;
    v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes);
    v2 = v31 | v29;
    v759 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_25;
    if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
    {
      v2 = -1073741762;
      v759 = -1073741762;
LABEL_25:
      v4 = v11;
LABEL_42:
      v3 = *(void **)v764;
LABEL_43:
      v768 = 0LL;
      v49 = lpMem;
      if ( lpMem )
      {
        v50 = GetProcessHeap();
        HeapFree(v50, 0, v49);
        lpMem = 0LL;
      }
      v799 = 0LL;
      v51 = v800;
      if ( v800 )
      {
        v52 = GetProcessHeap();
        HeapFree(v52, 0, v51);
        v800 = 0LL;
      }
      if ( v3 )
      {
        v53 = GetProcessHeap();
        HeapFree(v53, 0, v3);
      }
      if ( v4 )
      {
        v54 = GetProcessHeap();
        HeapFree(v54, 0, v4);
      }
      if ( v2 < 0 )
        goto LABEL_994;
      if ( !v809 )
      {
LABEL_993:
        v757 = v829;
        v899 = v828;
        v850 = (int *)v864;
        v802 = 0LL;
        goto LABEL_995;
      }
      v782 = 0LL;
      v831 = 0LL;
      v832 = 0LL;
      v55 = 0LL;
      v817 = 0;
      v887 = &unk_18067BBC0;
      v861 = 160LL;
      v56 = GetProcessHeap();
      v57 = HeapAlloc(v56, 8u, 0xA0uLL);
      v783 = (SIZE_T)v57;
      v58 = v57;
      if ( !v57 )
        goto LABEL_984;
      memcpy_0(v57, v887, v861);
      v59 = (unsigned int)v861;
      v55 = v58;
      v770 = v58;
      v888 = &unk_18067BB00;
      v862 = 8LL;
      v60 = GetProcessHeap();
      v61 = HeapAlloc(v60, 8u, 8uLL);
      v796 = v61;
      v62 = v61;
      if ( !v61 )
      {
LABEL_984:
        v62 = 0LL;
        goto LABEL_985;
      }
      memcpy_0(v61, v888, v862);
      v63 = v862;
      v777 = v62;
      v889 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v763) < 0
        || (v810 = v763, (int)RtlUIntAdd(0, v763, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v64, v59, (int *)&v763) < 0
        || (v810 = v763, v65 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v67 | v65) < 0)
        || (int)RtlUIntAdd(v66, v63, (int *)&v763) < 0
        || (v810 = v763, v68 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v70 | v68) < 0)
        || (int)RtlUIntAdd(v69, v69 + 4, (int *)&v763) < 0
        || (v810 = v763, v71 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v72 | v71) < 0) )
      {
        v55 = v770;
        goto LABEL_985;
      }
      HIDWORD(v781) = dwBytes;
      v73 = dwBytes;
      v74 = GetProcessHeap();
      v75 = HeapAlloc(v74, 8u, v73);
      if ( !v75 )
        goto LABEL_645;
      v782 = v75;
      LODWORD(v781) = 0;
      v852 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v788) < 0
        || v76 + 2 > (unsigned int *)((char *)v76 + HIDWORD(v781)) )
      {
        goto LABEL_645;
      }
      v78 = v788;
      *v76 = v77;
      *v78 = v852;
      v79 = v781 + 1;
      LODWORD(v781) = v781 + 1;
      if ( (_DWORD)v59 )
      {
        if ( !v782 )
        {
          if ( (int)RtlUIntAdd(v77, v59, (int *)&v763) < 0 )
            goto LABEL_645;
          v853 = v763;
          if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
            goto LABEL_645;
          v79 = v781 + 1;
          LODWORD(v781) = v781 + 1;
          goto LABEL_627;
        }
        v458 = (int *)v782;
        v785 = v782;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v458, (int *)&v763) >= 0 )
          {
            v853 = v763;
            if ( (int)RtlULongLongAdd(v459, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
              break;
            v458 = (int *)v785;
            if ( v461 + 1 >= v460 )
              goto LABEL_622;
          }
          goto LABEL_645;
        }
LABEL_622:
        v462 = RtlULongLongAdd((unsigned __int64)v458, 4LL, (unsigned __int64 *)&v788);
        if ( v462 < 0 || (char *)v463 + v59 + 4 > (char *)v782 + HIDWORD(v781) )
          goto LABEL_645;
        v464 = (const void *)v783;
        v465 = v788;
        *v463 = v59;
        memcpy_0(v465, v464, v59);
        v77 = 4;
        v79 = v781 + 1;
        LODWORD(v781) = v781 + 1;
      }
      else
      {
        v462 = -1073741811;
      }
      if ( v462 < 0 )
        goto LABEL_645;
LABEL_627:
      if ( v63 )
      {
        if ( !v782 )
        {
          if ( (int)RtlUIntAdd(v77, v63, (int *)&v763) < 0 )
            goto LABEL_645;
          v854 = v763;
          if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
            goto LABEL_645;
          v79 = v781 + 1;
          LODWORD(v781) = v781 + 1;
          goto LABEL_642;
        }
        v467 = (int *)v782;
        v785 = v782;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v467, (int *)&v763) >= 0 )
          {
            v854 = v763;
            if ( (int)RtlULongLongAdd(v468, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
              break;
            v467 = (int *)v785;
            if ( v470 + 1 >= v469 )
              goto LABEL_636;
          }
          goto LABEL_645;
        }
LABEL_636:
        v471 = RtlULongLongAdd((unsigned __int64)v467, 4LL, (unsigned __int64 *)&v788);
        if ( v471 < 0 || (char *)v472 + v63 + 4 > (char *)v782 + HIDWORD(v781) )
          goto LABEL_645;
        v473 = v796;
        v474 = v788;
        *v472 = v63;
        memcpy_0(v474, v473, v63);
        v79 = v781 + 1;
        LODWORD(v781) = v781 + 1;
      }
      else
      {
        v471 = -1073741811;
      }
      if ( v471 < 0 )
        goto LABEL_645;
      v466 = 4;
LABEL_642:
      v890 = v889;
      if ( v782 )
      {
        v476 = (int *)v782;
        v785 = v782;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v476, (int *)&v763) >= 0 )
          {
            v855 = v763;
            if ( (int)RtlULongLongAdd(v477, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
              break;
            v476 = (int *)v785;
            if ( v479 + 1 >= v478 )
              goto LABEL_650;
          }
          goto LABEL_645;
        }
LABEL_650:
        if ( (int)RtlULongLongAdd((unsigned __int64)v476, 4LL, (unsigned __int64 *)&v788) < 0
          || v480 + 3 > (_DWORD *)((char *)v782 + HIDWORD(v781)) )
        {
          goto LABEL_645;
        }
        v481 = v788;
        *v480 = 8;
        *v481 = v890;
      }
      else
      {
        if ( (int)RtlUIntAdd(v466, 8, (int *)&v763) < 0 )
          goto LABEL_645;
        v855 = v763;
        if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
          goto LABEL_645;
      }
      LODWORD(v781) = v781 + 1;
      if ( (int)RtlUIntAdd(v475, v475, (int *)&v763) >= 0 )
      {
        v856 = v763;
        HIDWORD(dwBytes) = v763;
        if ( (int)RtlUIntAdd(v482, 8, (int *)&v763) >= 0 )
        {
          v856 = v763;
          if ( (int)RtlUIntAdd(v483, v763, (int *)&dwBytes + 1) >= 0 )
          {
            v764[0] = HIDWORD(dwBytes);
            v484 = 0LL;
            v791 = 0LL;
            dwBytes = 0LL;
            v834 = 0LL;
            v812 = 0LL;
            v802 = 0LL;
            v789 = 0;
            v785 = 0LL;
            v786 = 0LL;
            v814 = 0;
            v863 = __rdtsc();
            v794 = 8;
            v485 = RtlUIntAdd(8u, SHIDWORD(v781), (int *)&v794);
            if ( v485 >= 0 )
            {
              v488 = (v794 + 7) & 0xFFFFFFF8;
              if ( v488 >= v794 )
              {
                v794 = (v794 + 7) & 0xFFFFFFF8;
                v489 = v488;
                v490 = GetProcessHeap();
                v491 = HeapAlloc(v490, 8u, v489);
                if ( v491 )
                {
                  v767 = (size_t)v491;
                  *v491 = v781;
                  v485 = RtlULongLongAdd((unsigned __int64)v491, 4LL, &v767);
                  if ( v485 < 0
                    || (v493 = v767, *(_DWORD *)v767 = HIDWORD(v781),
                                     v485 = RtlULongLongAdd(v493, v492, &v767),
                                     v485 < 0) )
                  {
                    v487 = 0LL;
                    v486 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v491 + v794 - 8) = v863;
                    memcpy_0((void *)v767, v782, HIDWORD(v781));
                    v486 = v794;
                    v487 = (unsigned __int64)v491;
                    v791 = (unsigned __int64)v491;
                    v491 = 0LL;
                    LODWORD(dwBytes) = v794;
                  }
                  if ( v491 )
                  {
                    v494 = GetProcessHeap();
                    HeapFree(v494, 0, v491);
                    v486 = dwBytes;
                    v487 = v791;
                  }
                }
                else
                {
                  v485 = -1073741801;
                  v486 = 0;
                  v487 = 0LL;
                }
              }
              else
              {
                v485 = -1073741675;
              }
            }
            v495 = v485 | 0x10000000;
            if ( v495 < 0 )
              goto LABEL_940;
            v892 = 0LL;
            v496 = 0LL;
            v893 = 0LL;
            v894 = 0LL;
            v895 = 0LL;
            v849 = 0LL;
            v891 = 0LL;
            if ( !v487 )
            {
              v497 = -1073741811;
LABEL_724:
              v495 = v497 | 0x10000000;
              if ( v495 < 0 )
                goto LABEL_940;
              v571 = (const void **)v834;
              LODWORD(dwBytes) = 4;
              v572 = RtlUIntAdd(4u, *(_DWORD *)v834, (int *)&dwBytes);
              if ( v572 < 0
                || (v572 = RtlUIntAdd(dwBytes, v573, (int *)&dwBytes), v572 < 0)
                || (v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 4), (int *)&dwBytes), v572 < 0)
                || (v572 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes), v572 < 0) )
              {
                v575 = v811;
              }
              else
              {
                v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 8), (int *)&dwBytes);
                v575 = v811;
                if ( v572 >= 0 )
                  v575 = dwBytes;
                v811 = v575;
              }
              if ( v572 >= 0 )
              {
                v576 = v575;
                v577 = GetProcessHeap();
                v578 = HeapAlloc(v577, 8u, v576);
                if ( v578 )
                {
                  *v578 = *(_DWORD *)v571;
                  i = v578;
                  v572 = RtlULongLongAdd((unsigned __int64)v578, 4LL, (unsigned __int64 *)&i);
                  if ( v572 >= 0 )
                  {
                    memcpy_0(i, v571[1], *(unsigned int *)v571);
                    v572 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v571, (unsigned __int64 *)&i);
                    if ( v572 >= 0 )
                    {
                      v579 = i;
                      *(_DWORD *)i = *((_DWORD *)v571 + 4);
                      v572 = RtlULongLongAdd((unsigned __int64)v579, 4LL, (unsigned __int64 *)&i);
                      if ( v572 >= 0 )
                      {
                        memcpy_0(i, v571[3], *((unsigned int *)v571 + 4));
                        v572 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v571 + 4), (unsigned __int64 *)&i);
                        if ( v572 >= 0 )
                        {
                          v580 = i;
                          *(_DWORD *)i = *((_DWORD *)v571 + 8);
                          v572 = RtlULongLongAdd((unsigned __int64)v580, 4LL, (unsigned __int64 *)&i);
                          if ( v572 >= 0 )
                          {
                            memcpy_0(i, v571[5], *((unsigned int *)v571 + 8));
                            v572 = RtlULongLongAdd(
                                     (unsigned __int64)i,
                                     *((unsigned int *)v571 + 8),
                                     (unsigned __int64 *)&i);
                            if ( v572 >= 0 )
                            {
                              v812 = v578;
                              v578 = 0LL;
                              HIDWORD(dwBytes) = v811;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v578 )
                  {
                    v581 = GetProcessHeap();
                    HeapFree(v581, 0, v578);
                  }
                }
                else
                {
                  v572 = -1073741801;
                }
              }
              v495 = v572 | 0x10000000;
              if ( v495 < 0 )
                goto LABEL_940;
              v896 = 0LL;
              v857 = 0;
              v897 = 0LL;
              v858 = 0;
              v813 = 8;
              v582 = RtlUIntAdd(8u, v764[0], (int *)&v813);
              v495 = v582 | 0x10000000;
              if ( v582 >= 0 )
              {
                v584 = (v813 + 7) & 0xFFFFFFF8;
                if ( v584 >= v813 )
                {
                  v825 = (v813 + 7) & 0xFFFFFFF8;
                  v585 = RtlUIntAdd(v584, v583, (int *)&v825);
                  v586 = v826;
                  v495 = v585;
                  if ( v585 >= 0 )
                    v586 = v825;
                  v826 = v586;
                }
                else
                {
                  v495 = -1073741675;
                }
                if ( v495 < 0 )
                  goto LABEL_940;
                if ( !v782 || (unsigned int)v781 <= 1 )
                  goto LABEL_754;
                v587 = (unsigned int *)v782;
                v588 = 0;
                i = v782;
                while ( 1 )
                {
                  v589 = *v587;
                  v495 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (unsigned __int64 *)&i);
                  if ( v495 < 0 )
                    break;
                  v495 = RtlULongLongAdd((unsigned __int64)i, v589, (unsigned __int64 *)&i);
                  if ( v495 < 0 )
                    break;
                  v587 = (unsigned int *)i;
                  if ( ++v588 )
                  {
                    v590 = *(_DWORD *)i;
                    v495 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    if ( v495 >= 0 )
                    {
                      v591 = i;
                      v857 = v590;
                      if ( !v590 )
                        v591 = 0LL;
                      v896 = v591;
                    }
                    break;
                  }
                }
                if ( v495 < 0 )
                  goto LABEL_940;
                if ( (unsigned int)v781 > 2 )
                {
                  v592 = (unsigned int *)v782;
                  v593 = 0;
                  i = v782;
                  while ( 1 )
                  {
                    v594 = *v592;
                    v495 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (unsigned __int64 *)&i);
                    if ( v495 < 0 )
                      break;
                    v495 = RtlULongLongAdd((unsigned __int64)i, v594, (unsigned __int64 *)&i);
                    if ( v495 < 0 )
                      break;
                    v592 = (unsigned int *)i;
                    if ( (unsigned int)++v593 >= 2 )
                    {
                      v596 = *(_DWORD *)i;
                      v495 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                      if ( v495 >= 0 )
                      {
                        v597 = i;
                        v858 = v596;
                        if ( !v596 )
                          v597 = 0LL;
                        v897 = v597;
                      }
                      break;
                    }
                  }
                  if ( v495 < 0 )
                    goto LABEL_940;
                  LODWORD(dwBytes) = 4;
                  v495 = RtlUIntAdd(4u, v595, (int *)&dwBytes);
                  if ( v495 < 0
                    || (v495 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes), v495 < 0)
                    || (v495 = RtlUIntAdd(dwBytes, v599, (int *)&dwBytes), v495 < 0)
                    || (v495 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v495 < 0) )
                  {
                    v601 = v827;
                  }
                  else
                  {
                    v495 = RtlUIntAdd(dwBytes, v600, (int *)&dwBytes);
                    v601 = v827;
                    if ( v495 >= 0 )
                      v601 = dwBytes;
                    v827 = v601;
                  }
                  if ( v495 < 0 )
                    goto LABEL_940;
                  if ( v601 > 0x400000 )
                  {
                    v495 = -2147418113;
                    goto LABEL_940;
                  }
                  v789 = v601;
                }
                else
                {
LABEL_754:
                  v495 = -1073741811;
                }
              }
              if ( v495 < 0 )
                goto LABEL_940;
              v602 = v789;
              v603 = GetProcessHeap();
              v604 = (int *)HeapAlloc(v603, 8u, v602);
              if ( v604 )
              {
                v605 = v604;
                v802 = v604;
                v495 = 0x10000000;
              }
              else
              {
                v495 = -805306345;
                v605 = 0LL;
              }
              if ( v495 < 0 )
                goto LABEL_940;
              if ( !v812 || !v605 )
              {
                v495 = -2147024809;
                goto LABEL_940;
              }
              v902[0] = v812;
              v903 = HIDWORD(dwBytes);
              v904 = v789;
              v902[1] = v605;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v609 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v902);
                v607 = v789;
                v495 = v609 | 0x10000000;
                if ( v609 >= 0 )
                  v607 = v904;
                v789 = v607;
              }
              else
              {
                LastError = GetLastError();
                v495 = LastError;
                if ( LastError > 0 )
                  v495 = (unsigned __int16)LastError | 0x80070000;
                if ( v495 >= 0 )
                  v495 = -2147467259;
                v607 = v789;
              }
              if ( v495 == -805306333 )
              {
                v495 = -2147024774;
                goto LABEL_940;
              }
              if ( v495 < 0 )
              {
LABEL_940:
                v720 = (void *)v791;
                if ( v791 )
                {
                  v721 = GetProcessHeap();
                  HeapFree(v721, 0, v720);
                }
                v722 = v834;
                if ( v834 )
                {
                  v723 = (void *)*((_QWORD *)v834 + 1);
                  if ( v723 )
                  {
                    v724 = GetProcessHeap();
                    HeapFree(v724, 0, v723);
                    v722[1] = 0LL;
                  }
                  v725 = (void *)v722[3];
                  if ( v725 )
                  {
                    v726 = GetProcessHeap();
                    HeapFree(v726, 0, v725);
                    v722[3] = 0LL;
                  }
                  v727 = (void *)v722[5];
                  if ( v727 )
                  {
                    v728 = GetProcessHeap();
                    HeapFree(v728, 0, v727);
                    v722[5] = 0LL;
                  }
                  v729 = GetProcessHeap();
                  HeapFree(v729, 0, v722);
                  v834 = 0LL;
                }
                v730 = v812;
                if ( v812 )
                {
                  v731 = GetProcessHeap();
                  HeapFree(v731, 0, v730);
                }
                v732 = v802;
                if ( v802 )
                {
                  v733 = GetProcessHeap();
                  HeapFree(v733, 0, v732);
                }
                if ( v484 )
                {
                  v734 = (void *)v484[1];
                  if ( v734 )
                  {
                    v735 = GetProcessHeap();
                    HeapFree(v735, 0, v734);
                    v484[1] = 0LL;
                  }
                  v736 = (void *)v484[3];
                  if ( v736 )
                  {
                    v737 = GetProcessHeap();
                    HeapFree(v737, 0, v736);
                    v484[3] = 0LL;
                  }
                  v738 = (void *)v484[5];
                  if ( v738 )
                  {
                    v739 = GetProcessHeap();
                    HeapFree(v739, 0, v738);
                    v484[5] = 0LL;
                  }
                  v740 = GetProcessHeap();
                  HeapFree(v740, 0, v484);
                }
                v741 = v786;
                if ( v786 )
                {
                  v742 = GetProcessHeap();
                  HeapFree(v742, 0, v741);
                }
                if ( v495 >= 0 )
                {
                  if ( (_DWORD)v831 )
                  {
                    v743 = (unsigned int *)v832;
                    if ( v832 )
                    {
                      pcchLength = (size_t)v832;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v832, 4LL, &pcchLength) >= 0 )
                      {
                        v747 = (int *)pcchLength;
                        v870 = v745;
                        if ( !v745 )
                          v747 = 0LL;
                        v908 = v747;
                        if ( v745 == (_DWORD)v746 )
                        {
                          v817 = *v747;
                          if ( v817 >= 0 && v744 > 1 )
                          {
                            for ( i = v743;
                                  (int)RtlULongLongAdd((unsigned __int64)v743, v746, (unsigned __int64 *)&i) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)i, *v743, (unsigned __int64 *)&i) >= 0;
                                  v743 = (unsigned int *)i )
                            {
                              if ( v748 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)i, v746, (unsigned __int64 *)&i) >= 0 )
                                {
                                  v750 = i;
                                  v871 = v749;
                                  if ( !v749 )
                                    v750 = 0LL;
                                  v909 = v750;
                                  if ( v749 == 8 )
                                    v910 = *v750;
                                }
                                goto LABEL_645;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_645;
              }
              v767 = 0LL;
              if ( v607 < 4 )
                goto LABEL_809;
              v611 = (unsigned int)*v605;
              v612 = v605 + 1;
              v764[0] = *v605;
              if ( v605 + 1 >= v605 )
              {
                if ( v607 - 4 < (unsigned int)v611 )
                  goto LABEL_809;
                v613 = (unsigned int *)((char *)v612 + v611);
                pcchLength = v611;
                v787 = (SIZE_T)v612 + v611;
                if ( (int *)((char *)v612 + v611) >= v612 && (unsigned int)v611 < 0xFFFFFFFC )
                {
                  if ( v607 - ((_DWORD)v611 + 4) < 4 )
                    goto LABEL_809;
                  v614 = *v613;
                  v615 = v613 + 1;
                  if ( v613 + 1 >= v613 )
                  {
                    v616 = v611 + 8;
                    if ( (int)v611 + 8 >= (unsigned int)(v611 + 4) )
                    {
                      if ( v607 - v616 < (unsigned int)v614 )
                        goto LABEL_809;
                      v617 = (unsigned int *)((char *)v615 + v614);
                      if ( (unsigned int *)((char *)v615 + v614) >= v615 )
                      {
                        v618 = v616 + v614;
                        if ( v616 + (unsigned int)v614 >= v616 )
                        {
                          if ( v607 - v618 < 4 )
                            goto LABEL_809;
                          v619 = *v617;
                          v783 = (SIZE_T)(v617 + 1);
                          if ( v617 + 1 >= v617 )
                          {
                            v620 = v618 + 4;
                            if ( v618 + 4 >= v618 )
                            {
                              if ( v607 - v620 < (unsigned int)v619 )
                                goto LABEL_809;
                              if ( v620 + (unsigned int)v619 >= v620 )
                              {
                                if ( v607 == v620 + (_DWORD)v619 && (unsigned int)(v619 + v614 + v611) + 12LL == v607 )
                                {
                                  v621 = GetProcessHeap();
                                  v622 = HeapAlloc(v621, 8u, 0x30uLL);
                                  v623 = (size_t)v622;
                                  if ( !v622 )
                                  {
                                    v610 = -1073741801;
LABEL_851:
                                    v484 = (size_t *)v767;
                                    v640 = 0LL;
                                    if ( v610 < 0 )
                                    {
                                      v640 = (_QWORD *)v767;
                                      v484 = 0LL;
                                    }
                                    v785 = v484;
                                    if ( v640 )
                                    {
                                      v641 = (void *)v640[1];
                                      if ( v641 )
                                      {
                                        v642 = GetProcessHeap();
                                        HeapFree(v642, 0, v641);
                                        v640[1] = 0LL;
                                      }
                                      v643 = (void *)v640[3];
                                      if ( v643 )
                                      {
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v643);
                                        v640[3] = 0LL;
                                      }
                                      v645 = (void *)v640[5];
                                      if ( v645 )
                                      {
                                        v646 = GetProcessHeap();
                                        HeapFree(v646, 0, v645);
                                        v640[5] = 0LL;
                                      }
                                      v647 = GetProcessHeap();
                                      HeapFree(v647, 0, v640);
                                      v785 = v484;
                                    }
LABEL_862:
                                    v495 = v610 | 0x10000000;
                                    if ( v495 < 0 )
                                      goto LABEL_940;
                                    v865 = 0LL;
                                    v648 = 0LL;
                                    v821 = 0LL;
                                    if ( !v484 || (pcchLength = v484[1]) == 0 || !*(_DWORD *)v484 )
                                    {
                                      v495 = -805306355;
                                      goto LABEL_940;
                                    }
                                    v649 = *(unsigned int *)v484;
                                    LODWORD(v763) = 0;
                                    if ( !v649 )
                                      goto LABEL_901;
                                    v650 = v649 - 8;
                                    v783 = v650;
                                    v651 = DirectUI::HAlloc((DirectUI *)v650);
                                    v796 = v651;
                                    v653 = (DirectUI *)v651;
                                    if ( !v651 )
                                    {
                                      v648 = v821;
                                      goto LABEL_901;
                                    }
                                    v654 = (unsigned __int8 *)pcchLength;
                                    i = (void *)0x7F1137FAB69605ELL;
                                    LOBYTE(v652) = 0;
                                    v762 = 0;
                                    v655 = v651;
                                    v776 = 0;
                                    v656 = 0;
                                    v657 = v650 & 7;
                                    if ( (v650 & 7) != 0 )
                                    {
                                      LODWORD(v766) = 0;
                                      v772 = -1;
                                      v780 = 0;
                                      v658 = 56;
                                      do
                                      {
                                        v659 = *v654++;
                                        if ( v656 >= 4 )
                                        {
                                          v660 = (v659 << v658) | v780;
                                          v780 = v660;
                                        }
                                        else
                                        {
                                          v660 = v780;
                                          LODWORD(v648) = (v659 << (v658 - 32)) | (unsigned int)v648;
                                        }
                                        ++v656;
                                        v658 -= 8;
                                      }
                                      while ( v656 < (int)v657 );
                                      LODWORD(v766) = (_DWORD)v648;
                                      v661 = 0;
                                      v656 = (unsigned int)v648 ^ 0x92F65A5;
                                      v662 = v660 ^ 0x699A899C;
                                      v776 = v656;
                                      v772 = v660 ^ 0x699A899C;
                                      if ( (v650 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v787 = (SIZE_T)(v655 + 1);
                                          if ( v661 >= 4 )
                                          {
                                            v662 = __ROL4__(v662, 8);
                                            v663 = v662;
                                          }
                                          else
                                          {
                                            v656 = __ROL4__(v656, 8);
                                            v663 = v656;
                                          }
                                          *v655 = v663;
                                          ++v661;
                                          v655 = (_BYTE *)v787;
                                        }
                                        while ( v661 < (int)v657 );
                                        v656 = v776;
                                        v662 = v772;
                                      }
                                      if ( v657 <= 4 )
                                      {
                                        LODWORD(v648) = 0;
                                        v772 = 0;
                                        if ( v657 < 4 )
                                        {
                                          v656 = (unsigned int)v656 >> (8 * (4 - v657)) << (8 * (4 - v657));
                                          v776 = v656;
                                        }
LABEL_887:
                                        v787 = v650 >> 3;
                                        if ( v650 >> 3 )
                                        {
                                          v664 = HIDWORD(i);
                                          v665 = v655 + 7;
                                          LODWORD(v652) = v766;
                                          v666 = v654 + 2;
                                          v667 = v787;
                                          v668 = HIDWORD(i) ^ 0xAB69605E;
                                          v764[0] = WORD2(i);
                                          LODWORD(v765) = WORD1(i);
                                          LODWORD(dwBytes) = 24670;
                                          do
                                          {
                                            v669 = *(v666 - 1) | (*(v666 - 2) << 8);
                                            v670 = v666[2] << 8;
                                            v671 = *v666;
                                            v666 += 8;
                                            v672 = *(v666 - 7) | ((v671 | (v669 << 8)) << 8);
                                            v673 = v672 ^ v656;
                                            v674 = *(v666 - 3) | ((*(v666 - 4) | ((*(v666 - 5) | v670) << 8)) << 8);
                                            v675 = v673 ^ v674 ^ (unsigned int)v648 ^ v668;
                                            v676 = (__ROL4__(v675, 10) + v764[0] * __ROL4__(v675 + 1419157410, 5)) ^ v673;
                                            v677 = (WORD1(i) * __ROR4__(v664 + v676, 9) - __ROL4__(v676, 2)) ^ v675;
                                            v678 = (dwBytes * (v677 - v764[0]) - (v677 >> 13)) ^ v676;
                                            v679 = (HIWORD(i) * __ROL4__(WORD1(i) ^ v678, 6) - __ROL4__(v678, 2)) ^ v677;
                                            v680 = (v664 - (v679 ^ 0xAB69605E)) ^ v678;
                                            v681 = ((_DWORD)v765 * (v680 ^ v764[0])) ^ __ROR4__(v680, 6) ^ v679;
                                            v682 = (__ROL4__(v681, 2) + dwBytes * __ROR4__(v664 + v681, 15)) ^ v680;
                                            v683 = (HIWORD(i) * __ROR4__(v682 + 1419157410, 14) - __ROL4__(v682, 8)) ^ v681;
                                            v684 = __ROR4__(v683, 10) ^ (v764[0] * __ROR4__(v683 ^ 0xAB69605E, 12)) ^ v682;
                                            v685 = (v684 >> 10) ^ (WORD1(i) * (HIWORD(i) ^ v684)) ^ v683;
                                            v686 = (HIWORD(i) * (dwBytes + __ROR4__(~v685, 5))) ^ v684;
                                            v687 = (v686 - HIWORD(i)) ^ 0xAB69605E ^ v685;
                                            v688 = ((v687 >> 2) + v764[0] * __ROL4__(v687 ^ HIWORD(i), 2)) ^ v686;
                                            v689 = (__ROL4__(v688, 7) + WORD1(i) * __ROR4__(v688 - v664, 6)) ^ v687;
                                            v690 = (dwBytes * (v689 ^ v764[0]) + __ROR4__(v689, 9)) ^ v688;
                                            v691 = (__ROL4__(v690, 7) + HIWORD(i) * __ROL4__(v690 ^ WORD1(i), 5)) ^ v689;
                                            v692 = v691 ^ v668 ^ v690;
                                            v693 = (v764[0] * (__ROR4__(v692, 3) - WORD1(i))) ^ v691;
                                            v694 = (dwBytes * __ROR4__(v693 - v664, 1) - __ROR4__(v693, 6)) ^ v692;
                                            v695 = (__ROL4__(v694, 14) + HIWORD(i) * __ROL4__(v694 - 1419157410, 3)) ^ v693;
                                            v696 = (v764[0] * __ROL4__(v695 - 1419157410, 15) - __ROR4__(v695, 14)) ^ v694;
                                            v697 = (v696 >> 3) ^ (WORD1(i) * (v696 ^ dwBytes)) ^ v695;
                                            v772 = v780 ^ v697;
                                            v780 = v674;
                                            v698 = (unsigned int)v652 ^ __ROL4__(v697, 2) ^ (dwBytes
                                                                                           * __ROL4__(v697 ^ v664, 4));
                                            v652 = (void *)v672;
                                            v776 = v698 ^ v696;
                                            *(v665 - 4) = v698 ^ v696;
                                            v776 = __ROR4__(v776, 8);
                                            *v665 = v772;
                                            v665 += 8;
                                            v772 = __ROR4__(v772, 8);
                                            *(v665 - 13) = v776;
                                            v776 = __ROR4__(v776, 8);
                                            *(v665 - 9) = v772;
                                            v772 = __ROR4__(v772, 8);
                                            *(v665 - 14) = v776;
                                            v776 = __ROR4__(v776, 8);
                                            *(v665 - 10) = v772;
                                            v772 = __ROR4__(v772, 8);
                                            *(v665 - 15) = v776;
                                            *(v665 - 11) = v772;
                                            v656 = __ROR4__(v776, 8);
                                            LODWORD(v648) = __ROR4__(v772, 8);
                                            v776 = v656;
                                            v772 = (int)v648;
                                            --v667;
                                          }
                                          while ( v667 );
                                          LOBYTE(v652) = v762;
                                          v0 = 0;
                                          v2 = v759;
                                          v484 = (size_t *)v785;
                                          v650 = v783;
                                          v653 = (DirectUI *)v796;
                                        }
                                        for ( j = 0LL; j < v650; ++j )
                                          LOBYTE(v652) = *((_BYTE *)v653 + j) ^ (unsigned __int8)v652;
                                        if ( (unsigned __int8)v652 == *(_QWORD *)(pcchLength + v650) )
                                        {
                                          v700 = v763;
                                          v648 = v653;
                                          v821 = v653;
                                          v653 = 0LL;
                                          v865 = v650;
                                        }
                                        else
                                        {
                                          v648 = v821;
                                          v700 = -1073425151;
                                        }
                                        if ( v653 )
                                        {
                                          DirectUI::HFree(v653, v652);
                                          v648 = v821;
                                        }
                                        if ( v700 >= 0 )
                                        {
                                          v701 = v865;
                                          v495 = 0x10000000;
                                          v786 = v648;
                                          v648 = 0LL;
                                          v821 = 0LL;
                                          v814 = v865;
                                          goto LABEL_902;
                                        }
LABEL_901:
                                        v701 = v814;
                                        v495 = -805306367;
LABEL_902:
                                        if ( v648 )
                                        {
                                          v702 = GetProcessHeap();
                                          HeapFree(v702, 0, v648);
                                          v701 = v814;
                                          v821 = 0LL;
                                        }
                                        if ( v495 >= 0 )
                                        {
                                          v767 = (size_t)v786;
                                          v780 = 0;
                                          if ( v701 >= 4 )
                                          {
                                            LODWORD(v765) = *(_DWORD *)v786;
                                            v703 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v767);
                                            if ( v703 < 0 )
                                              goto LABEL_939;
                                            v703 = RtlUIntAdd(0, 4, (int *)&v780);
                                            if ( v703 < 0 )
                                              goto LABEL_939;
                                            if ( v704 - v780 >= 4 )
                                            {
                                              v705 = *(unsigned int *)v767;
                                              v703 = RtlULongLongAdd(v767, 4LL, &v767);
                                              if ( v703 < 0 )
                                                goto LABEL_939;
                                              v703 = RtlUIntAdd(v780, v706, (int *)&v780);
                                              if ( v703 < 0 )
                                                goto LABEL_939;
                                              if ( v707 - v780 >= (unsigned int)v705 )
                                              {
                                                v703 = RtlUIntAdd(v780, v705, (int *)&v780);
                                                if ( v703 < 0 )
                                                  goto LABEL_939;
                                                v710 = (const void *)v767;
                                                if ( v709 + (unsigned __int64)v708 >= v705 + v767
                                                  && v708 + v709 - v705 - v767 < 8 )
                                                {
                                                  LODWORD(v766) = 0;
                                                  v711 = 0LL;
                                                  pcchLength = 0LL;
                                                  v703 = 0;
                                                  if ( !v767 )
                                                  {
LABEL_928:
                                                    if ( (_DWORD)v705 )
                                                    {
                                                      v719 = GetProcessHeap();
                                                      v711 = HeapAlloc(v719, 8u, v705);
                                                      pcchLength = (size_t)v711;
                                                      if ( !v711 )
                                                      {
                                                        v703 = -1073741801;
                                                        goto LABEL_936;
                                                      }
                                                      v703 = 0;
                                                    }
                                                    if ( v710 )
                                                    {
                                                      memcpy_0(v711, v710, v705);
                                                      v711 = (void *)pcchLength;
                                                    }
                                                    v832 = v711;
                                                    v831 = __PAIR64__(v705, v766);
LABEL_936:
                                                    if ( v703 < 0 || (_DWORD)v765 == (_DWORD)v831 )
                                                      goto LABEL_939;
                                                    goto LABEL_938;
                                                  }
                                                  v703 = RtlULongLongAdd(v767, (unsigned int)v705, &v787);
                                                  if ( v703 < 0 )
                                                    goto LABEL_936;
                                                  v713 = v787;
                                                  if ( (unsigned __int64)v710 < v787 )
                                                  {
                                                    do
                                                    {
                                                      v703 = RtlULongLongAdd(v712, 4LL, &v787);
                                                      if ( v703 < 0 )
                                                        goto LABEL_936;
                                                      if ( v787 > v715 )
                                                        goto LABEL_931;
                                                      v716 = RtlUIntAdd(4u, *v714, v764);
                                                      v703 = v716;
                                                      if ( v716 >= 0 )
                                                        v718 = v764[0];
                                                      v835 = v718;
                                                      if ( v716 < 0 )
                                                        goto LABEL_936;
                                                      v703 = RtlULongLongAdd(v717, v718, &v783);
                                                      if ( v703 < 0 )
                                                        goto LABEL_936;
                                                      v712 = v783;
                                                      if ( v783 > v713 )
                                                        goto LABEL_931;
                                                      LODWORD(v766) = v766 + 1;
                                                    }
                                                    while ( v783 < v713 );
                                                  }
                                                  if ( v712 == v713 )
                                                  {
                                                    v711 = 0LL;
                                                    goto LABEL_928;
                                                  }
LABEL_931:
                                                  v703 = -1073741811;
LABEL_939:
                                                  v495 = v703 | 0x10000000;
                                                  goto LABEL_940;
                                                }
                                              }
                                            }
                                          }
LABEL_938:
                                          v703 = -1073741762;
                                          goto LABEL_939;
                                        }
                                        goto LABEL_940;
                                      }
                                      LODWORD(v648) = v662 >> (8 * (8 - v657)) << (8 * (8 - v657));
                                    }
                                    else
                                    {
                                      LODWORD(v766) = 0;
                                    }
                                    v772 = (int)v648;
                                    goto LABEL_887;
                                  }
                                  v624 = (char *)v802 + 4;
                                  if ( v802 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v622 = 0;
                                    v622[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v622 = v764[0];
                                    v625 = GetProcessHeap();
                                    v626 = HeapAlloc(v625, 8u, pcchLength);
                                    if ( !v626 )
                                    {
LABEL_831:
                                      v610 = -1073741801;
                                      goto LABEL_843;
                                    }
                                    *(_QWORD *)(v623 + 8) = v626;
                                    memcpy_0(v626, v624, pcchLength);
                                  }
                                  v627 = (const void *)(v787 + 4);
                                  if ( v787 == -4LL )
                                  {
                                    *(_DWORD *)(v623 + 16) = 0;
                                    *(_QWORD *)(v623 + 24) = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v623 + 16) = v614;
                                    v628 = GetProcessHeap();
                                    v629 = HeapAlloc(v628, 8u, v614);
                                    if ( !v629 )
                                      goto LABEL_831;
                                    *(_QWORD *)(v623 + 24) = v629;
                                    memcpy_0(v629, v627, v614);
                                  }
                                  v630 = (const void *)v783;
                                  if ( v783 )
                                  {
                                    *(_DWORD *)(v623 + 32) = v619;
                                    v631 = GetProcessHeap();
                                    v632 = HeapAlloc(v631, 8u, v619);
                                    if ( !v632 )
                                      goto LABEL_831;
                                    *(_QWORD *)(v623 + 40) = v632;
                                    memcpy_0(v632, v630, v619);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v623 + 32) = 0;
                                    *(_QWORD *)(v623 + 40) = 0LL;
                                  }
                                  v767 = v623;
                                  v610 = 0;
                                  v623 = 0LL;
LABEL_843:
                                  if ( v623 )
                                  {
                                    v633 = *(void **)(v623 + 8);
                                    if ( v633 )
                                    {
                                      v634 = GetProcessHeap();
                                      HeapFree(v634, 0, v633);
                                      *(_QWORD *)(v623 + 8) = 0LL;
                                    }
                                    v635 = *(void **)(v623 + 24);
                                    if ( v635 )
                                    {
                                      v636 = GetProcessHeap();
                                      HeapFree(v636, 0, v635);
                                      *(_QWORD *)(v623 + 24) = 0LL;
                                    }
                                    v637 = *(void **)(v623 + 40);
                                    if ( v637 )
                                    {
                                      v638 = GetProcessHeap();
                                      HeapFree(v638, 0, v637);
                                      *(_QWORD *)(v623 + 40) = 0LL;
                                    }
                                    v639 = GetProcessHeap();
                                    HeapFree(v639, 0, (LPVOID)v623);
                                  }
                                  goto LABEL_851;
                                }
LABEL_809:
                                v610 = -1073741762;
                                goto LABEL_862;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v610 = -1073741675;
              goto LABEL_862;
            }
            v498 = v486;
            v796 = (void *)v486;
            if ( !v486
              || (v787 = v486 + 8LL, v499 = DirectUI::HAlloc((DirectUI *)v787), (pcchLength = (size_t)v499) == 0) )
            {
              v497 = -1073741823;
LABEL_714:
              v562 = v849;
              if ( v849 )
              {
                v563 = GetProcessHeap();
                HeapFree(v563, 0, v562);
                v849 = 0LL;
              }
              if ( v496 )
              {
                v564 = (void *)v496[1];
                if ( v564 )
                {
                  v565 = GetProcessHeap();
                  HeapFree(v565, 0, v564);
                  v496[1] = 0LL;
                }
                v566 = (void *)v496[3];
                if ( v566 )
                {
                  v567 = GetProcessHeap();
                  HeapFree(v567, 0, v566);
                  v496[3] = 0LL;
                }
                v568 = (void *)v496[5];
                if ( v568 )
                {
                  v569 = GetProcessHeap();
                  HeapFree(v569, 0, v568);
                  v496[5] = 0LL;
                }
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v496);
              }
              goto LABEL_724;
            }
            v500 = (unsigned __int8 *)v791;
            v501 = 0;
            v762 = 0;
            v502 = 0LL;
            if ( v498 )
            {
              do
              {
                v501 ^= *(_BYTE *)(v502 + v791);
                ++v502;
              }
              while ( v502 < v498 );
              v762 = v501;
            }
            v503 = v499;
            v767 = (size_t)v499;
            v504 = -1;
            i = (void *)0xC81ECB17B1B54A58LL;
            v779 = 0;
            v774 = -1;
            v505 = 0;
            LODWORD(dwBytes) = 0;
            LODWORD(v766) = 0;
            v506 = v498 & 7;
            if ( (v498 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              LODWORD(v766) = 0;
              v507 = 56;
              v508 = 0;
              v509 = 0;
              do
              {
                v510 = *v500++;
                if ( v505 >= 4 )
                  v508 |= v510 << v507;
                else
                  v509 |= v510 << (v507 - 32);
                ++v505;
                v507 -= 8;
              }
              while ( v505 < (int)v506 );
              v503 = (_BYTE *)v767;
              LODWORD(v766) = v509;
              LODWORD(dwBytes) = v508;
              v511 = v508 ^ 0x42F6B18D;
              v505 = v509 ^ 0xB17A307A;
              v774 = v508 ^ 0x42F6B18D;
              v779 = v509 ^ 0xB17A307A;
              v512 = 0;
              if ( (v498 & 7) != 0 )
              {
                do
                {
                  v783 = (SIZE_T)(v503 + 1);
                  if ( v512 >= 4 )
                  {
                    v511 = __ROL4__(v511, 8);
                    v513 = v511;
                  }
                  else
                  {
                    v505 = __ROL4__(v505, 8);
                    v513 = v505;
                  }
                  *v503 = v513;
                  ++v512;
                  v503 = (_BYTE *)v783;
                }
                while ( v512 < (int)v506 );
                v505 = v779;
                v511 = v774;
                v767 = v783;
              }
              if ( v506 > 4 )
              {
                v504 = v511 >> (8 * (8 - v506)) << (8 * (8 - v506));
                v774 = v504;
LABEL_691:
                v503 = (_BYTE *)v767;
                goto LABEL_692;
              }
              v504 = 0;
              v774 = 0;
              if ( v506 < 4 )
              {
                v505 = (unsigned int)v505 >> (8 * (4 - v506)) << (8 * (4 - v506));
                v779 = v505;
                goto LABEL_691;
              }
            }
LABEL_692:
            v783 = v498 >> 3;
            if ( v498 >> 3 )
            {
              v514 = v783;
              v515 = v503 + 7;
              v516 = dwBytes;
              v517 = v500 + 2;
              v518 = v766;
              v519 = WORD2(i);
              v795 = 19032;
              LODWORD(v765) = WORD1(i);
              v520 = HIDWORD(i) ^ 0xB1B54A58;
              do
              {
                v521 = v517[1] | ((*v517 | ((*(v517 - 1) | (*(v517 - 2) << 8)) << 8)) << 8);
                v522 = v517[5] | ((v517[4] | ((v517[3] | (v517[2] << 8)) << 8)) << 8);
                v783 = (SIZE_T)(v517 + 8);
                v523 = v522 ^ v504;
                v524 = v521 ^ HIDWORD(i) ^ (v523 - 19032) ^ v505;
                v525 = (__ROR4__(v524, 7) + WORD1(i) * __ROR4__(v524 ^ HIDWORD(i), 15)) ^ v523;
                v526 = (v519 * __ROR4__(v525 - 1313519016, 9) - __ROR4__(v525, 10)) ^ v524;
                v527 = (__ROL4__(v526, 5) + HIWORD(i) * __ROL4__(v526 ^ v519, 4)) ^ v525;
                v528 = (HIDWORD(i) - (v527 ^ 0xB1B54A58)) ^ v526;
                v529 = (WORD1(i) * (v528 - 19032) - (v528 >> 6)) ^ v527;
                v530 = (19032 * (v519 ^ __ROR4__(v529, 15))) ^ v528;
                v531 = (v519 * (HIWORD(i) + __ROR4__(~v530, 3))) ^ v529;
                v532 = (v531 - HIDWORD(i) - 19032) ^ v530;
                v533 = ((_DWORD)v765 * (v532 ^ HIWORD(i))) ^ __ROR4__(v532, 10) ^ v531;
                v534 = __ROR4__(v533, 3) ^ (v519 * __ROL4__(v533 ^ 0x4A58, 6)) ^ v532;
                v535 = (19032 * (__ROR4__(v534, 15) - HIWORD(i))) ^ v533;
                v536 = (v535 >> 15) ^ (19032 * __ROL4__(v535 - v519, 3)) ^ (v535 >> 1) ^ (19032 * (v535 ^ HIWORD(i))) ^ v534;
                v537 = (WORD1(i) * (v536 - v519) - (v536 >> 13)) ^ v535;
                v538 = __ROR4__(v537, 11) ^ (v519 * __ROR4__(-1313519016 - v537, 9)) ^ v536;
                v539 = (v538 + 1313519016 - HIWORD(i)) ^ v537;
                v540 = (19032 * (v539 ^ WORD1(i)) - __ROR4__(v539, 7)) ^ v538;
                v541 = (WORD1(i) * __ROL4__(v540 ^ HIWORD(i), 4) - __ROR4__(v540, 16)) ^ v539;
                v542 = (__ROR4__(v541, 4) + v519 * __ROR4__(-1313519016 - v541, 10)) ^ v540;
                v543 = __ROR4__(v542, 9) ^ (HIWORD(i) * __ROR4__(v542 + 1313519016, 4)) ^ v541;
                v544 = (19032 * __ROL4__(v543 ^ HIDWORD(i), 8) - __ROL4__(v543, 2)) ^ v542;
                v545 = (WORD1(i) * __ROR4__(HIDWORD(i) - v544, 11) - __ROR4__(v544, 12)) ^ v543;
                v546 = (v545 >> 8) ^ (v519 * (v545 ^ WORD1(i))) ^ v544;
                v517 += 8;
                v779 = v518 ^ v546;
                v518 = v521;
                v774 = v516 ^ v520 ^ v546 ^ v545;
                v516 = v522;
                *(v515 - 4) = v779;
                v779 = __ROR4__(v779, 8);
                *v515 = v774;
                v774 = __ROR4__(v774, 8);
                *(v515 - 5) = v779;
                v779 = __ROR4__(v779, 8);
                *(v515 - 1) = v774;
                v774 = __ROR4__(v774, 8);
                *(v515 - 6) = v779;
                v779 = __ROR4__(v779, 8);
                *(v515 - 2) = v774;
                v774 = __ROR4__(v774, 8);
                *(v515 - 7) = v779;
                *(v515 - 3) = v774;
                v515 += 8;
                v505 = __ROR4__(v779, 8);
                v504 = __ROR4__(v774, 8);
                v779 = v505;
                v774 = v504;
                --v514;
              }
              while ( v514 );
              v501 = v762;
              v0 = 0;
              v2 = v759;
              v484 = 0LL;
              v498 = (unsigned __int64)v796;
              v496 = 0LL;
            }
            v547 = (void *)pcchLength;
            *(_QWORD *)(pcchLength + v498) = v501;
            v548 = v787;
            v891 = v787;
            v849 = v547;
            v893 = 8LL;
            v892 = &qword_18067BBB0;
            v895 = 160LL;
            v894 = xmmword_18067BB10;
            v549 = GetProcessHeap();
            v550 = HeapAlloc(v549, 8u, 0x30uLL);
            v551 = v550;
            if ( v550 )
            {
              *v550 = v548;
              v552 = GetProcessHeap();
              v553 = HeapAlloc(v552, 8u, v548);
              if ( !v553 )
                goto LABEL_699;
              *((_QWORD *)v551 + 1) = v553;
              memcpy_0(v553, (const void *)pcchLength, v548);
              v551[4] = 160;
              v554 = GetProcessHeap();
              v555 = HeapAlloc(v554, 8u, 0xA0uLL);
              if ( !v555 )
                goto LABEL_699;
              *((_QWORD *)v551 + 3) = v555;
              *v555 = xmmword_18067BB10[0];
              v555[1] = xmmword_18067BB10[1];
              v555[2] = xmmword_18067BB10[2];
              v555[3] = xmmword_18067BB10[3];
              v555[4] = xmmword_18067BB10[4];
              v555[5] = xmmword_18067BB10[5];
              v555[6] = xmmword_18067BB10[6];
              v555[7] = xmmword_18067BB10[7];
              v555[8] = xmmword_18067BB10[8];
              v555[9] = xmmword_18067BB10[9];
              v551[8] = 8;
              v556 = GetProcessHeap();
              v557 = HeapAlloc(v556, 8u, 8uLL);
              if ( v557 )
              {
                *((_QWORD *)v551 + 5) = v557;
                v496 = v551;
                *v557 = qword_18067BBB0;
                v497 = 0;
                v551 = 0LL;
              }
              else
              {
LABEL_699:
                v497 = -1073741801;
              }
              if ( v551 )
              {
                v787 = *((_QWORD *)v551 + 1);
                if ( v787 )
                {
                  v558 = GetProcessHeap();
                  HeapFree(v558, 0, (LPVOID)v787);
                  *((_QWORD *)v551 + 1) = 0LL;
                }
                v787 = *((_QWORD *)v551 + 3);
                if ( v787 )
                {
                  v559 = GetProcessHeap();
                  HeapFree(v559, 0, (LPVOID)v787);
                  *((_QWORD *)v551 + 3) = 0LL;
                }
                v787 = *((_QWORD *)v551 + 5);
                if ( v787 )
                {
                  v560 = GetProcessHeap();
                  HeapFree(v560, 0, (LPVOID)v787);
                  *((_QWORD *)v551 + 5) = 0LL;
                }
                v561 = GetProcessHeap();
                HeapFree(v561, 0, v551);
              }
            }
            else
            {
              v497 = -1073741801;
            }
            if ( v497 >= 0 )
            {
              v834 = v496;
              v496 = 0LL;
            }
            goto LABEL_714;
          }
        }
      }
LABEL_645:
      v55 = v770;
      v62 = v777;
LABEL_985:
      v781 = 0LL;
      v751 = v782;
      if ( v782 )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v751);
        v782 = 0LL;
      }
      v831 = 0LL;
      v753 = v832;
      if ( v832 )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v753);
        v832 = 0LL;
      }
      if ( v55 )
      {
        v755 = GetProcessHeap();
        HeapFree(v755, 0, v55);
      }
      if ( v62 )
      {
        v756 = GetProcessHeap();
        HeapFree(v756, 0, v62);
      }
      goto LABEL_993;
    }
    v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), (int *)&dwBytes + 1);
    v759 = v33;
    v2 = v33;
    if ( v33 >= 0 )
      v34 = HIDWORD(dwBytes);
    v792 = v34;
    if ( v33 < 0 )
      goto LABEL_25;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v2 = v35 | 0x10000000;
    v759 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_25;
    v37 = RtlUIntAdd(v36, v36, (int *)&dwBytes + 1);
    v759 = v37;
    v2 = v37;
    if ( v37 >= 0 )
      v38 = HIDWORD(dwBytes);
    v792 = v38;
    if ( v37 < 0 )
      goto LABEL_25;
    v39 = RtlUIntAdd(dwBytes, v38, (int *)&dwBytes);
    v2 = v41 | v39;
    v759 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_25;
    v42 = RtlUIntAdd(v40, v40, (int *)&dwBytes + 1);
    v759 = v42;
    v2 = v42;
    if ( v42 >= 0 )
      v43 = HIDWORD(dwBytes);
    v792 = v43;
    if ( v42 < 0 )
      goto LABEL_25;
    v44 = RtlUIntAdd(dwBytes, v43, (int *)&dwBytes);
    v2 = v45 | v44;
    v759 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_25;
    HIDWORD(v768) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    if ( !v48 )
    {
      v2 = -1073741801;
LABEL_40:
      v759 = v2;
LABEL_41:
      v4 = v765;
      goto LABEL_42;
    }
    lpMem = v48;
    LODWORD(v768) = 0;
    v837 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v788);
    v759 = v2;
    if ( v2 < 0 )
      goto LABEL_41;
    if ( v80 + 2 > (unsigned int *)((char *)v80 + HIDWORD(v768)) )
    {
LABEL_73:
      v2 = -1073741789;
      goto LABEL_40;
    }
    v82 = v788;
    *v80 = v81;
    *v82 = v837;
    v83 = v768 + 1;
    LODWORD(v768) = v768 + 1;
    if ( (_DWORD)v8 )
    {
      if ( lpMem )
      {
        v86 = (int *)lpMem;
        v767 = (size_t)lpMem;
        if ( v83 )
        {
          while ( 1 )
          {
            v87 = RtlUIntAdd(4u, *v86, (int *)&dwBytes + 1);
            v759 = v87;
            v2 = v87;
            if ( v87 >= 0 )
              v89 = HIDWORD(dwBytes);
            v816 = v89;
            if ( v87 < 0 )
              break;
            v759 = RtlULongLongAdd(v88, v89, &v767);
            v2 = v759;
            if ( v759 < 0 )
              break;
            v86 = (int *)v767;
            if ( v90 + 1 >= (unsigned int)v768 )
              goto LABEL_88;
          }
        }
        else
        {
LABEL_88:
          v759 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v788);
          v2 = v759;
          if ( v759 < 0 )
            goto LABEL_92;
          if ( (char *)v91 + v8 + 4 > (char *)lpMem + HIDWORD(v768) )
            goto LABEL_73;
          v92 = v786;
          v93 = v788;
          *v91 = v8;
          memcpy_0(v93, v92, v8);
          LODWORD(v768) = v768 + 1;
        }
        v81 = 4;
      }
      else
      {
        v84 = RtlUIntAdd(v81, v8, (int *)&dwBytes + 1);
        v85 = v816;
        v2 = v84;
        v759 = v84;
        if ( v84 >= 0 )
          v85 = HIDWORD(dwBytes);
        v816 = v85;
        if ( v84 >= 0 )
        {
          v759 = RtlUIntAdd(HIDWORD(v768), v85, (int *)&v768 + 1);
          v2 = v759;
          if ( v759 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_93;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v759 = -1073741811;
    }
LABEL_92:
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_93:
    if ( v12 )
    {
      if ( lpMem )
      {
        v96 = (int *)lpMem;
        v767 = (size_t)lpMem;
        if ( (_DWORD)v768 )
        {
          while ( 1 )
          {
            v97 = RtlUIntAdd(4u, *v96, (int *)&dwBytes + 1);
            v759 = v97;
            v2 = v97;
            if ( v97 >= 0 )
              v100 = HIDWORD(dwBytes);
            v818 = v100;
            if ( v97 < 0 )
              break;
            v759 = RtlULongLongAdd(v99, v100, &v767);
            v2 = v759;
            if ( v759 < 0 )
              goto LABEL_110;
            v96 = (int *)v767;
            if ( v101 + 1 >= (unsigned int)v768 )
              goto LABEL_107;
          }
          v81 = v98;
        }
        else
        {
LABEL_107:
          v759 = RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v788);
          v2 = v759;
          if ( v759 >= 0 )
          {
            if ( (char *)v102 + v12 + 4 > (char *)lpMem + HIDWORD(v768) )
              goto LABEL_73;
            v103 = v785;
            v104 = v788;
            *v102 = v12;
            memcpy_0(v104, v103, v12);
            LODWORD(v768) = v768 + 1;
LABEL_110:
            v81 = 4;
          }
        }
      }
      else
      {
        v94 = RtlUIntAdd(v81, v12, (int *)&dwBytes + 1);
        v95 = v818;
        v2 = v94;
        v759 = v94;
        if ( v94 >= 0 )
          v95 = HIDWORD(dwBytes);
        v818 = v95;
        if ( v94 >= 0 )
        {
          v759 = RtlUIntAdd(HIDWORD(v768), v95, (int *)&v768 + 1);
          v2 = v759;
          if ( v759 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_114;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v759 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_114:
    v869 = v860;
    if ( lpMem )
    {
      v107 = (int *)lpMem;
      v767 = (size_t)lpMem;
      if ( (_DWORD)v768 )
      {
        while ( 1 )
        {
          v108 = RtlUIntAdd(4u, *v107, (int *)&dwBytes + 1);
          v759 = v108;
          v2 = v108;
          if ( v108 >= 0 )
            v110 = HIDWORD(dwBytes);
          v803 = v110;
          if ( v108 < 0 )
            break;
          v759 = RtlULongLongAdd(v109, v110, &v767);
          v2 = v759;
          if ( v759 < 0 )
            break;
          v107 = (int *)v767;
          if ( v111 + 1 >= (unsigned int)v768 )
            goto LABEL_126;
        }
      }
      else
      {
LABEL_126:
        v759 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (unsigned __int64 *)&v788);
        v2 = v759;
        if ( v759 >= 0 )
        {
          if ( v112 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v768)) )
            goto LABEL_73;
          v113 = v788;
          *v112 = 8;
          *v113 = v869;
          LODWORD(v768) = v768 + 1;
        }
      }
    }
    else
    {
      v105 = RtlUIntAdd(v81, 8, (int *)&dwBytes + 1);
      v106 = v803;
      v2 = v105;
      v759 = v105;
      if ( v105 >= 0 )
        v106 = HIDWORD(dwBytes);
      v803 = v106;
      if ( v105 >= 0 )
      {
        v759 = RtlUIntAdd(HIDWORD(v768), v106, (int *)&v768 + 1);
        v2 = v759;
        if ( v759 >= 0 )
        {
          LODWORD(v768) = v768 + 1;
          goto LABEL_130;
        }
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_130:
    if ( StringCchLengthW(L"Personalization-Enabled", v106, &v767) < 0 )
    {
      v2 = -1073741762;
      goto LABEL_40;
    }
    v759 = RtlULongLongAdd(v767, 1LL, &v767);
    v2 = v759;
    if ( v759 >= 0 )
    {
      if ( 2 * (_DWORD)v767 )
      {
        if ( lpMem )
        {
          v116 = 0;
          v117 = (int *)lpMem;
          v767 = (size_t)lpMem;
          if ( (_DWORD)v768 )
          {
            while ( 1 )
            {
              v118 = RtlUIntAdd(4u, *v117, (int *)&dwBytes + 1);
              v759 = v118;
              v2 = v118;
              if ( v118 >= 0 )
                v120 = HIDWORD(dwBytes);
              v804 = v120;
              if ( v118 < 0 )
                break;
              v759 = RtlULongLongAdd(v119, v120, &v767);
              v2 = v759;
              if ( v759 < 0 )
                break;
              v117 = (int *)v767;
              if ( ++v116 >= (unsigned int)v768 )
                goto LABEL_146;
            }
          }
          else
          {
LABEL_146:
            v759 = RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&v788);
            v2 = v759;
            if ( v759 >= 0 )
            {
              if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v768) )
              {
                v123 = v788;
                *v121 = v122;
                memcpy_0(v123, L"Personalization-Enabled", (unsigned int)v122);
                LODWORD(v768) = v768 + 1;
              }
              else
              {
                v2 = -1073741789;
                v759 = -1073741789;
              }
            }
          }
        }
        else
        {
          v114 = RtlUIntAdd(4u, 2 * (int)v767, (int *)&dwBytes + 1);
          v115 = v804;
          v2 = v114;
          v759 = v114;
          if ( v114 >= 0 )
            v115 = HIDWORD(dwBytes);
          v804 = v115;
          if ( v114 >= 0 )
          {
            v759 = RtlUIntAdd(HIDWORD(v768), v115, (int *)&v768 + 1);
            v2 = v759;
            if ( v759 >= 0 )
            {
              LODWORD(v768) = v768 + 1;
              v2 = 0;
              v759 = 0;
            }
          }
        }
      }
      else
      {
        v2 = -1073741811;
        v759 = -1073741811;
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
    v838 = v809;
    if ( lpMem )
    {
      v127 = (int *)lpMem;
      v767 = (size_t)lpMem;
      if ( (_DWORD)v768 )
      {
        while ( 1 )
        {
          v128 = RtlUIntAdd(4u, *v127, (int *)&dwBytes + 1);
          v759 = v128;
          v2 = v128;
          if ( v128 >= 0 )
            v130 = HIDWORD(dwBytes);
          v805 = v130;
          if ( v128 < 0 )
            break;
          v759 = RtlULongLongAdd(v129, v130, &v767);
          v2 = v759;
          if ( v759 < 0 )
            break;
          v127 = (int *)v767;
          if ( v131 + 1 >= (unsigned int)v768 )
            goto LABEL_164;
        }
        v125 = 4;
      }
      else
      {
LABEL_164:
        v759 = RtlULongLongAdd((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v788);
        v2 = v759;
        if ( v759 >= 0 )
        {
          if ( v132 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(v768)) )
            goto LABEL_166;
          v133 = v788;
          *v132 = v125;
          *v133 = v838;
          LODWORD(v768) = v768 + 1;
        }
      }
    }
    else
    {
      v124 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
      v126 = v805;
      v2 = v124;
      v759 = v124;
      if ( v124 >= 0 )
        v126 = HIDWORD(dwBytes);
      v805 = v126;
      if ( v124 >= 0 )
      {
        v759 = RtlUIntAdd(HIDWORD(v768), v126, (int *)&v768 + 1);
        v2 = v759;
        if ( v759 >= 0 )
        {
          LODWORD(v768) = v768 + 1;
LABEL_170:
          v819 = v125;
          if ( !lpMem )
          {
            v134 = RtlUIntAdd(v125, v125, (int *)&dwBytes + 1);
            v136 = v806;
            v2 = v134;
            v759 = v134;
            if ( v134 >= 0 )
              v136 = HIDWORD(dwBytes);
            v806 = v136;
            if ( v134 >= 0 )
            {
              v759 = RtlUIntAdd(HIDWORD(v768), v136, (int *)&v768 + 1);
              v2 = v759;
              if ( v759 >= 0 )
              {
                LODWORD(v768) = v768 + 1;
                goto LABEL_188;
              }
            }
LABEL_187:
            if ( v2 < 0 )
              goto LABEL_41;
LABEL_188:
            v145 = RtlUIntAdd(v135, v135, (int *)&dwBytes + 1);
            v147 = v793;
            v2 = v145;
            v759 = v145;
            if ( v145 >= 0 )
              v147 = HIDWORD(dwBytes);
            v793 = v147;
            if ( v145 < 0 )
              goto LABEL_213;
            LODWORD(dwBytes) = v147;
            v148 = RtlUIntAdd(v146, 8, (int *)&dwBytes + 1);
            v759 = v148;
            v150 = v149;
            v2 = v148;
            if ( v148 >= 0 )
              v150 = HIDWORD(dwBytes);
            v793 = v150;
            if ( v148 < 0 )
              goto LABEL_213;
            v759 = RtlUIntAdd(v149, v150, (int *)&dwBytes);
            v2 = v759;
            if ( v759 < 0 )
              goto LABEL_213;
            v152 = RtlUIntAdd(v151, v151, (int *)&dwBytes + 1);
            v759 = v152;
            v2 = v152;
            if ( v152 >= 0 )
              v153 = HIDWORD(dwBytes);
            v793 = v153;
            if ( v152 < 0 )
              goto LABEL_213;
            v759 = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
            v2 = v759;
            if ( v759 < 0 )
              goto LABEL_213;
            v155 = RtlUIntAdd(v154, v154, (int *)&dwBytes + 1);
            v759 = v155;
            v2 = v155;
            if ( v155 >= 0 )
              v156 = HIDWORD(dwBytes);
            v793 = v156;
            if ( v155 < 0 )
              goto LABEL_213;
            v759 = RtlUIntAdd(dwBytes, v156, (int *)&dwBytes);
            v2 = v759;
            if ( v759 < 0 )
              goto LABEL_213;
            v158 = RtlUIntAdd(v157, v157, (int *)&dwBytes + 1);
            v759 = v158;
            v2 = v158;
            if ( v158 >= 0 )
              v159 = HIDWORD(dwBytes);
            v793 = v159;
            if ( v158 < 0 )
              goto LABEL_213;
            v759 = RtlUIntAdd(dwBytes, v159, (int *)&dwBytes);
            v2 = v759;
            if ( v759 < 0 )
              goto LABEL_213;
            v161 = RtlUIntAdd(v160, v160, (int *)&dwBytes + 1);
            v759 = v161;
            v2 = v161;
            if ( v161 >= 0 )
              v162 = HIDWORD(dwBytes);
            v793 = v162;
            if ( v161 < 0 )
            {
LABEL_213:
              v163 = v819;
            }
            else
            {
              v2 = RtlUIntAdd(dwBytes, v162, (int *)&dwBytes);
              v759 = v2;
              v163 = v819;
              if ( v2 >= 0 )
                v163 = dwBytes;
            }
            v795 = v163;
            if ( v2 < 0 )
              goto LABEL_41;
            v164 = 0LL;
            v770 = 0LL;
            v165 = 0;
            v833 = 0LL;
            v812 = 0LL;
            v166 = 0LL;
            HIDWORD(dwBytes) = 0;
            v767 = 0LL;
            v790 = 0;
            v777 = 0LL;
            v785 = 0LL;
            v808 = 0;
            v868 = __rdtsc();
            v797 = 8;
            v167 = RtlUIntAdd(8u, SHIDWORD(v768), (int *)&v797);
            if ( v167 >= 0 )
            {
              v168 = (v797 + 7) & 0xFFFFFFF8;
              if ( v168 >= v797 )
              {
                v797 = (v797 + 7) & 0xFFFFFFF8;
                v169 = v168;
                v170 = GetProcessHeap();
                v171 = HeapAlloc(v170, 8u, v169);
                if ( v171 )
                {
                  v791 = (unsigned __int64)v171;
                  *v171 = v768;
                  v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v791);
                  if ( v167 >= 0 )
                  {
                    v173 = v791;
                    *(_DWORD *)v791 = HIDWORD(v768);
                    v167 = RtlULongLongAdd(v173, v172, &v791);
                    if ( v167 >= 0 )
                    {
                      *(_QWORD *)((char *)v171 + v797 - 8) = v868;
                      memcpy_0((void *)v791, lpMem, HIDWORD(v768));
                      v165 = v797;
                      v770 = v171;
                      v171 = 0LL;
                    }
                  }
                  if ( v171 )
                  {
                    v174 = GetProcessHeap();
                    HeapFree(v174, 0, v171);
                  }
                  v164 = (unsigned __int8 *)v770;
                }
                else
                {
                  v167 = -1073741801;
                  v164 = 0LL;
                }
              }
              else
              {
                v167 = -1073741675;
              }
            }
            v2 = v167 | 0x10000000;
            v759 = v2;
            if ( v2 < 0 )
              goto LABEL_499;
            v873 = 0LL;
            v874 = 0LL;
            v875 = 0LL;
            v876 = 0LL;
            v846 = 0LL;
            v872 = 0LL;
            if ( v164 )
            {
              v176 = v165;
              v791 = v165;
              if ( v165 && (v783 = v165 + 8LL, v177 = DirectUI::HAlloc((DirectUI *)v783), (v796 = v177) != 0LL) )
              {
                v178 = 0;
                v179 = 0LL;
                v762 = 0;
                do
                  v178 ^= v164[v179++];
                while ( v179 < v165 );
                v762 = v178;
                v180 = v177;
                i = (void *)0xC81ECB17B1B54A58LL;
                v181 = -1;
                v778 = 0;
                v773 = -1;
                LODWORD(v766) = 0;
                v182 = v164;
                LODWORD(dwBytes) = 0;
                v183 = 0;
                v184 = v176 & 7;
                if ( (v176 & 7) != 0 )
                {
                  LODWORD(v766) = 0;
                  LODWORD(dwBytes) = 0;
                  v185 = 0;
                  v186 = 56;
                  do
                  {
                    v187 = *v182++;
                    if ( v185 >= 4 )
                    {
                      v188 = dwBytes;
                      v183 |= v187 << v186;
                    }
                    else
                    {
                      v188 = (v187 << (v186 - 32)) | dwBytes;
                      LODWORD(dwBytes) = v188;
                    }
                    ++v185;
                    v186 -= 8;
                  }
                  while ( v185 < (int)v184 );
                  LODWORD(v766) = v183;
                  v183 = v188 ^ 0xB17A307A;
                  v189 = v766 ^ 0x42F6B18D;
                  v778 = v188 ^ 0xB17A307A;
                  v190 = 0;
                  v773 = v766 ^ 0x42F6B18D;
                  if ( (v176 & 7) != 0 )
                  {
                    do
                    {
                      if ( v190 >= 4 )
                      {
                        v189 = __ROL4__(v189, 8);
                        v191 = v189;
                      }
                      else
                      {
                        v183 = __ROL4__(v183, 8);
                        v191 = v183;
                      }
                      ++v190;
                      *v180++ = v191;
                    }
                    while ( v190 < (int)v184 );
                    v183 = v778;
                    v189 = v773;
                  }
                  if ( v184 <= 4 )
                  {
                    v181 = 0;
                    v773 = 0;
                    if ( v184 < 4 )
                    {
                      v183 = v183 >> (8 * (4 - v184)) << (8 * (4 - v184));
                      v778 = v183;
                    }
                  }
                  else
                  {
                    v181 = v189 >> (8 * (8 - v184)) << (8 * (8 - v184));
                    v773 = v181;
                  }
                }
                pcchLength = v176 >> 3;
                if ( v176 >> 3 )
                {
                  v192 = v182 + 2;
                  v193 = v766;
                  v194 = dwBytes;
                  v195 = WORD2(i);
                  LODWORD(v763) = WORD1(i);
                  v786 = v180 + 7;
                  v196 = HIDWORD(i) ^ 0xB1B54A58;
                  v197 = pcchLength;
                  do
                  {
                    v198 = v192[1] | ((*v192 | ((*(v192 - 1) | (*(v192 - 2) << 8)) << 8)) << 8);
                    v199 = v192[5] | ((v192[4] | ((v192[3] | (v192[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v192 + 8);
                    v200 = v199 ^ v181;
                    v201 = HIDWORD(i) ^ v183 ^ v198 ^ (v200 - 19032);
                    v202 = (__ROR4__(v201, 7) + WORD1(i) * __ROR4__(v183 ^ v198 ^ (v200 - 19032), 15)) ^ v200;
                    v203 = (v195 * __ROR4__(v202 - 1313519016, 9) - __ROR4__(v202, 10)) ^ v201;
                    v204 = (__ROL4__(v203, 5) + HIWORD(i) * __ROL4__(v203 ^ v195, 4)) ^ v202;
                    v205 = (HIDWORD(i) - (v204 ^ 0xB1B54A58)) ^ v203;
                    v206 = (WORD1(i) * (v205 - 19032) - (v205 >> 6)) ^ v204;
                    v207 = (19032 * (v195 ^ __ROR4__(v206, 15))) ^ v205;
                    v208 = (v195 * (HIWORD(i) + __ROR4__(~v207, 3))) ^ v206;
                    v209 = (v208 - 19032 - HIDWORD(i)) ^ v207;
                    v210 = (v763 * (v209 ^ HIWORD(i))) ^ __ROR4__(v209, 10) ^ v208;
                    v211 = __ROR4__(v210, 3) ^ (v195 * __ROL4__(v210 ^ 0x4A58, 6)) ^ v209;
                    v212 = (19032 * (__ROR4__(v211, 15) - HIWORD(i))) ^ v210;
                    v213 = (v212 >> 15) ^ (19032 * __ROL4__(v212 - v195, 3)) ^ (v212 >> 1) ^ (19032 * (v212 ^ HIWORD(i))) ^ v211;
                    v214 = (WORD1(i) * (v213 - v195) - (v213 >> 13)) ^ v212;
                    v215 = __ROR4__(v214, 11) ^ (v195 * __ROR4__(-1313519016 - v214, 9)) ^ v213;
                    v216 = (v215 + 1313519016 - HIWORD(i)) ^ v214;
                    v217 = (19032 * (v216 ^ WORD1(i)) - __ROR4__(v216, 7)) ^ v215;
                    v218 = (WORD1(i) * __ROL4__(v217 ^ HIWORD(i), 4) - __ROR4__(v217, 16)) ^ v216;
                    v219 = (__ROR4__(v218, 4) + v195 * __ROR4__(-1313519016 - v218, 10)) ^ v217;
                    v220 = __ROR4__(v219, 9) ^ (HIWORD(i) * __ROR4__(v219 + 1313519016, 4)) ^ v218;
                    v221 = (19032 * __ROL4__(HIDWORD(i) ^ v220, 8) - __ROL4__(v220, 2)) ^ v219;
                    v222 = (WORD1(i) * __ROR4__(HIDWORD(i) - v221, 11) - __ROR4__(v221, 12)) ^ v220;
                    v223 = (v222 >> 8) ^ (v195 * (v222 ^ WORD1(i))) ^ v221;
                    v224 = v786;
                    v778 = v194 ^ v223;
                    v194 = v198;
                    v773 = v193 ^ v196 ^ v223 ^ v222;
                    v193 = v199;
                    *((char *)v786 - 4) = v778;
                    v778 = __ROR4__(v778, 8);
                    *v224 = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v224 - 5) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v224 - 1) = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v224 - 6) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v224 - 2) = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v224 - 7) = v778;
                    *(v224 - 3) = v773;
                    v183 = __ROR4__(v778, 8);
                    v181 = __ROR4__(v773, 8);
                    v786 = v224 + 8;
                    v192 = (unsigned __int8 *)pcchLength;
                    v778 = v183;
                    v773 = v181;
                    --v197;
                  }
                  while ( v197 );
                  v178 = v762;
                  v0 = 0;
                  v176 = v791;
                  v166 = 0LL;
                }
                v225 = v796;
                *(_QWORD *)((char *)v796 + v176) = v178;
                v226 = v783;
                v872 = v783;
                v846 = v225;
                v874 = 8LL;
                v873 = &qword_18067BBB0;
                v876 = 160LL;
                v875 = xmmword_18067BB10;
                v227 = GetProcessHeap();
                v228 = HeapAlloc(v227, 8u, 0x30uLL);
                v229 = v228;
                if ( v228 )
                {
                  *v228 = v226;
                  v230 = GetProcessHeap();
                  v231 = HeapAlloc(v230, 8u, v226);
                  if ( !v231 )
                    goto LABEL_256;
                  *((_QWORD *)v229 + 1) = v231;
                  memcpy_0(v231, v225, v226);
                  v229[4] = 160;
                  v232 = GetProcessHeap();
                  v233 = HeapAlloc(v232, 8u, 0xA0uLL);
                  if ( !v233 )
                    goto LABEL_256;
                  *((_QWORD *)v229 + 3) = v233;
                  *v233 = xmmword_18067BB10[0];
                  v233[1] = xmmword_18067BB10[1];
                  v233[2] = xmmword_18067BB10[2];
                  v233[3] = xmmword_18067BB10[3];
                  v233[4] = xmmword_18067BB10[4];
                  v233[5] = xmmword_18067BB10[5];
                  v233[6] = xmmword_18067BB10[6];
                  v233[7] = xmmword_18067BB10[7];
                  v233[8] = xmmword_18067BB10[8];
                  v233[9] = xmmword_18067BB10[9];
                  v229[8] = 8;
                  v234 = GetProcessHeap();
                  v235 = HeapAlloc(v234, 8u, 8uLL);
                  if ( v235 )
                  {
                    *((_QWORD *)v229 + 5) = v235;
                    v166 = (void **)v229;
                    *v235 = qword_18067BBB0;
                    v175 = 0;
                    v229 = 0LL;
                  }
                  else
                  {
LABEL_256:
                    v175 = -1073741801;
                  }
                  if ( v229 )
                  {
                    v236 = (void *)*((_QWORD *)v229 + 1);
                    if ( v236 )
                    {
                      v237 = GetProcessHeap();
                      HeapFree(v237, 0, v236);
                      *((_QWORD *)v229 + 1) = 0LL;
                    }
                    v238 = (void *)*((_QWORD *)v229 + 3);
                    if ( v238 )
                    {
                      v239 = GetProcessHeap();
                      HeapFree(v239, 0, v238);
                      *((_QWORD *)v229 + 3) = 0LL;
                    }
                    v240 = (void *)*((_QWORD *)v229 + 5);
                    if ( v240 )
                    {
                      v241 = GetProcessHeap();
                      HeapFree(v241, 0, v240);
                      *((_QWORD *)v229 + 5) = 0LL;
                    }
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, v229);
                  }
                }
                else
                {
                  v175 = -1073741801;
                }
                if ( v175 >= 0 )
                {
                  v833 = v166;
                  v166 = 0LL;
                }
              }
              else
              {
                v175 = -1073741823;
              }
              v243 = v846;
              if ( v846 )
              {
                v244 = GetProcessHeap();
                HeapFree(v244, 0, v243);
                v846 = 0LL;
              }
              if ( v166 )
              {
                v245 = v166[1];
                if ( v245 )
                {
                  v246 = GetProcessHeap();
                  HeapFree(v246, 0, v245);
                  v166[1] = 0LL;
                }
                v247 = v166[3];
                if ( v247 )
                {
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v247);
                  v166[3] = 0LL;
                }
                v249 = v166[5];
                if ( v249 )
                {
                  v250 = GetProcessHeap();
                  HeapFree(v250, 0, v249);
                  v166[5] = 0LL;
                }
                v251 = GetProcessHeap();
                HeapFree(v251, 0, v166);
              }
            }
            else
            {
              v175 = -1073741811;
            }
            v2 = v175 | 0x10000000;
            v759 = v2;
            if ( v2 < 0 )
              goto LABEL_365;
            v252 = (const void **)v833;
            LODWORD(dwBytes) = 4;
            v253 = RtlUIntAdd(4u, *(_DWORD *)v833, (int *)&dwBytes);
            if ( v253 < 0
              || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0)
              || (v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 4), (int *)&dwBytes), v253 < 0)
              || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0) )
            {
              v254 = v815;
            }
            else
            {
              v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 8), (int *)&dwBytes);
              v254 = v815;
              if ( v253 >= 0 )
                v254 = dwBytes;
              v815 = v254;
            }
            if ( v253 >= 0 )
            {
              v255 = v254;
              v256 = GetProcessHeap();
              v257 = HeapAlloc(v256, 8u, v255);
              if ( v257 )
              {
                *v257 = *(_DWORD *)v252;
                i = v257;
                v253 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (unsigned __int64 *)&i);
                if ( v253 >= 0 )
                {
                  memcpy_0(i, v252[1], *(unsigned int *)v252);
                  v253 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v252, (unsigned __int64 *)&i);
                  if ( v253 >= 0 )
                  {
                    v258 = i;
                    *(_DWORD *)i = *((_DWORD *)v252 + 4);
                    v253 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (unsigned __int64 *)&i);
                    if ( v253 >= 0 )
                    {
                      memcpy_0(i, v252[3], *((unsigned int *)v252 + 4));
                      v253 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v252 + 4), (unsigned __int64 *)&i);
                      if ( v253 >= 0 )
                      {
                        v259 = i;
                        *(_DWORD *)i = *((_DWORD *)v252 + 8);
                        v253 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (unsigned __int64 *)&i);
                        if ( v253 >= 0 )
                        {
                          memcpy_0(i, v252[5], *((unsigned int *)v252 + 8));
                          v253 = RtlULongLongAdd(
                                   (unsigned __int64)i,
                                   *((unsigned int *)v252 + 8),
                                   (unsigned __int64 *)&i);
                          if ( v253 >= 0 )
                          {
                            v812 = v257;
                            v257 = 0LL;
                            HIDWORD(dwBytes) = v815;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v257 )
                {
                  v260 = GetProcessHeap();
                  HeapFree(v260, 0, v257);
                }
              }
              else
              {
                v253 = -1073741801;
              }
            }
            v2 = v253 | 0x10000000;
            v759 = v2;
            if ( v2 < 0 )
              goto LABEL_365;
            v877 = 0LL;
            v839 = 0;
            v261 = 0;
            v878 = 0LL;
            v840 = 0;
            v807 = 8;
            v262 = RtlUIntAdd(8u, v795, (int *)&v807);
            v2 = v262 | 0x10000000;
            v759 = v262 | 0x10000000;
            if ( v262 >= 0 )
            {
              v264 = (v807 + 7) & 0xFFFFFFF8;
              if ( v264 >= v807 )
              {
                v823 = (v807 + 7) & 0xFFFFFFF8;
                v265 = RtlUIntAdd(v264, v263, (int *)&v823);
                v266 = v830;
                v2 = v265;
                v759 = v265;
                if ( v265 >= 0 )
                  v266 = v823;
                v830 = v266;
              }
              else
              {
                v2 = -1073741675;
                v759 = -1073741675;
              }
              if ( v2 < 0 )
                goto LABEL_365;
              if ( !lpMem || (unsigned int)v768 <= 1 )
                goto LABEL_311;
              v267 = (unsigned int *)lpMem;
              i = lpMem;
              while ( 1 )
              {
                v268 = *v267;
                v759 = RtlULongLongAdd((unsigned __int64)v267, 4LL, (unsigned __int64 *)&i);
                v2 = v759;
                if ( v759 < 0 )
                  break;
                v759 = RtlULongLongAdd((unsigned __int64)i, v268, (unsigned __int64 *)&i);
                v2 = v759;
                if ( v759 < 0 )
                  break;
                v267 = (unsigned int *)i;
                if ( v269 != -1 )
                {
                  v759 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v2 = v759;
                  if ( v759 >= 0 )
                  {
                    v271 = i;
                    v839 = v270;
                    if ( !v270 )
                      v271 = 0LL;
                    v877 = v271;
                  }
                  break;
                }
              }
              if ( v2 < 0 )
                goto LABEL_365;
              if ( (unsigned int)v768 > 2 )
              {
                v272 = (unsigned int *)lpMem;
                i = lpMem;
                while ( 1 )
                {
                  v273 = *v272;
                  v759 = RtlULongLongAdd((unsigned __int64)v272, 4LL, (unsigned __int64 *)&i);
                  v2 = v759;
                  if ( v759 < 0 )
                    break;
                  v759 = RtlULongLongAdd((unsigned __int64)i, v273, (unsigned __int64 *)&i);
                  v2 = v759;
                  if ( v759 < 0 )
                    break;
                  v272 = (unsigned int *)i;
                  if ( (unsigned int)(v275 + 1) >= 2 )
                  {
                    v759 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    v2 = v759;
                    if ( v759 >= 0 )
                    {
                      v277 = i;
                      v261 = v276;
                      v840 = v276;
                      if ( !v276 )
                        v277 = 0LL;
                      v878 = v277;
                    }
                    break;
                  }
                }
                if ( v2 < 0 )
                  goto LABEL_365;
                LODWORD(dwBytes) = 4;
                v759 = RtlUIntAdd(4u, v274, (int *)&dwBytes);
                v2 = v759;
                if ( v759 < 0
                  || (v759 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v2 = v759, v759 < 0)
                  || (v759 = RtlUIntAdd(dwBytes, v278, (int *)&dwBytes), v2 = v759, v759 < 0)
                  || (v759 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v2 = v759, v759 < 0) )
                {
                  v279 = v822;
                }
                else
                {
                  v2 = RtlUIntAdd(dwBytes, v261, (int *)&dwBytes);
                  v759 = v2;
                  v279 = v822;
                  if ( v2 >= 0 )
                    v279 = dwBytes;
                  v822 = v279;
                }
                if ( v2 < 0 )
                  goto LABEL_365;
                if ( v279 > 0x400000 )
                {
                  v2 = -2147418113;
LABEL_364:
                  v759 = v2;
LABEL_365:
                  v166 = 0LL;
LABEL_499:
                  v403 = v770;
                  if ( v770 )
                  {
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v403);
                  }
                  v405 = v833;
                  if ( v833 )
                  {
                    v406 = (void *)*((_QWORD *)v833 + 1);
                    if ( v406 )
                    {
                      v407 = GetProcessHeap();
                      HeapFree(v407, 0, v406);
                      v405[1] = 0LL;
                    }
                    v408 = (void *)v405[3];
                    if ( v408 )
                    {
                      v409 = GetProcessHeap();
                      HeapFree(v409, 0, v408);
                      v405[3] = 0LL;
                    }
                    v410 = (void *)v405[5];
                    if ( v410 )
                    {
                      v411 = GetProcessHeap();
                      HeapFree(v411, 0, v410);
                      v405[5] = 0LL;
                    }
                    v412 = GetProcessHeap();
                    HeapFree(v412, 0, v405);
                    v833 = 0LL;
                  }
                  v413 = v812;
                  if ( v812 )
                  {
                    v414 = GetProcessHeap();
                    HeapFree(v414, 0, v413);
                  }
                  v415 = (void *)v767;
                  if ( v767 )
                  {
                    v416 = GetProcessHeap();
                    HeapFree(v416, 0, v415);
                  }
                  if ( v166 )
                  {
                    v417 = v166[1];
                    if ( v417 )
                    {
                      v418 = GetProcessHeap();
                      HeapFree(v418, 0, v417);
                      v166[1] = 0LL;
                    }
                    v419 = v166[3];
                    if ( v419 )
                    {
                      v420 = GetProcessHeap();
                      HeapFree(v420, 0, v419);
                      v166[3] = 0LL;
                    }
                    v421 = v166[5];
                    if ( v421 )
                    {
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, v421);
                      v166[5] = 0LL;
                    }
                    v423 = GetProcessHeap();
                    HeapFree(v423, 0, v166);
                  }
                  v424 = v785;
                  if ( v785 )
                  {
                    v425 = GetProcessHeap();
                    HeapFree(v425, 0, v424);
                  }
                  if ( v2 < 0 )
                    goto LABEL_41;
                  if ( (_DWORD)v799 )
                  {
                    v426 = 4LL;
                    if ( v800 )
                    {
                      v786 = v800;
                      v759 = RtlULongLongAdd((unsigned __int64)v800, 4LL, (unsigned __int64 *)&v786);
                      v2 = v759;
                      if ( v759 < 0 )
                      {
                        v427 = v842;
                        v428 = v880;
                      }
                      else
                      {
                        v428 = (int *)v786;
                        v842 = v427;
                        if ( !v427 )
                          v428 = 0LL;
                        v880 = v428;
                      }
                      if ( v759 < 0 )
                        goto LABEL_41;
                      if ( v427 != (_DWORD)v426 )
                        goto LABEL_73;
                      v798 = *v428;
                    }
                    else
                    {
                      v2 = -1073741811;
                      v759 = -1073741811;
                    }
                    if ( v2 < 0 )
                      goto LABEL_41;
                    v2 = v798;
                    if ( v798 == -805306333 )
                      v2 = -2147024774;
                    v759 = v2;
                    v798 = v2;
                    if ( v2 != -2147024774 && v2 < 0 )
                      goto LABEL_41;
                    if ( (_DWORD)v799 == 6 )
                    {
                      if ( v800 )
                      {
                        v429 = v800;
                        i = v800;
                        do
                        {
                          v759 = RtlULongLongAdd((unsigned __int64)v429, v426, (unsigned __int64 *)&i);
                          v2 = v759;
                          if ( v759 < 0 )
                            goto LABEL_552;
                          v759 = RtlULongLongAdd((unsigned __int64)i, v430, (unsigned __int64 *)&i);
                          v2 = v759;
                          if ( v759 < 0 )
                            goto LABEL_552;
                          v429 = i;
                        }
                        while ( v431 == -1 );
                        v759 = RtlULongLongAdd((unsigned __int64)i, v426, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                        {
LABEL_552:
                          v432 = v836;
                          v433 = v881;
                          goto LABEL_553;
                        }
                        v433 = i;
                        v836 = v432;
                        if ( !v432 )
                          v433 = 0LL;
                        v881 = v433;
LABEL_553:
                        if ( v2 < 0 )
                          goto LABEL_41;
                        if ( v432 != 8 )
                          goto LABEL_73;
                        v886 = *v433;
                      }
                      else
                      {
                        v2 = -1073741811;
                        v759 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( v800 )
                      {
                        v434 = v800;
                        i = v800;
                        do
                        {
                          v759 = RtlULongLongAdd((unsigned __int64)v434, v426, (unsigned __int64 *)&i);
                          v2 = v759;
                          if ( v759 < 0 )
                            goto LABEL_567;
                          v759 = RtlULongLongAdd((unsigned __int64)i, v435, (unsigned __int64 *)&i);
                          v2 = v759;
                          if ( v759 < 0 )
                            goto LABEL_567;
                          v434 = i;
                        }
                        while ( (unsigned int)(v436 + 1) < 2 );
                        v759 = RtlULongLongAdd((unsigned __int64)i, v426, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                        {
LABEL_567:
                          v437 = v843;
                          v438 = v882;
                          goto LABEL_568;
                        }
                        v438 = i;
                        v843 = v437;
                        if ( !v437 )
                          v438 = 0LL;
                        v882 = v438;
LABEL_568:
                        if ( v2 < 0 )
                          goto LABEL_41;
                        if ( v437 != (_DWORD)v426 )
                          goto LABEL_73;
                        v851 = *v438;
                      }
                      else
                      {
                        v2 = -1073741811;
                        v759 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( !v800 )
                      {
                        v2 = -1073741811;
                        goto LABEL_40;
                      }
                      v439 = v800;
                      i = v800;
                      while ( 1 )
                      {
                        v759 = RtlULongLongAdd((unsigned __int64)v439, v426, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          break;
                        v759 = RtlULongLongAdd((unsigned __int64)i, v440, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          break;
                        v439 = i;
                        if ( (unsigned int)(v441 + 1) >= 3 )
                        {
                          v759 = RtlULongLongAdd((unsigned __int64)i, v426, (unsigned __int64 *)&i);
                          v2 = v759;
                          if ( v759 >= 0 )
                          {
                            v443 = i;
                            v844 = v442;
                            if ( !v442 )
                              v443 = 0LL;
                            v883 = v443;
                          }
                          break;
                        }
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      v444 = (unsigned int *)v800;
                      i = v800;
                      do
                      {
                        v445 = *v444;
                        v759 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          goto LABEL_591;
                        v759 = RtlULongLongAdd((unsigned __int64)i, v445, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          goto LABEL_591;
                        v444 = (unsigned int *)i;
                      }
                      while ( (unsigned int)(v446 + 1) < 4 );
                      v759 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                      v2 = v759;
                      if ( v759 < 0 )
                      {
LABEL_591:
                        v447 = v845;
                        v448 = v884;
                        goto LABEL_592;
                      }
                      v448 = (unsigned int *)i;
                      v845 = v447;
                      if ( !v447 )
                        v448 = 0LL;
                      v884 = v448;
LABEL_592:
                      if ( v2 < 0 )
                      {
                        v449 = v847;
                      }
                      else
                      {
                        if ( v447 != 4 )
                          goto LABEL_73;
                        v449 = *v448;
                        v847 = *v448;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      v450 = (unsigned int *)v800;
                      i = v800;
                      do
                      {
                        v451 = *v450;
                        v759 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          goto LABEL_605;
                        v759 = RtlULongLongAdd((unsigned __int64)i, v451, (unsigned __int64 *)&i);
                        v2 = v759;
                        if ( v759 < 0 )
                          goto LABEL_605;
                        v450 = (unsigned int *)i;
                      }
                      while ( (unsigned int)(v454 + 1) < 5 );
                      v759 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                      v2 = v759;
                      if ( v759 < 0 )
                      {
LABEL_605:
                        v455 = v848;
                        v456 = v885;
                        goto LABEL_606;
                      }
                      v456 = i;
                      v848 = v455;
                      if ( !v455 )
                        v456 = 0LL;
                      v885 = v456;
LABEL_606:
                      if ( v2 < 0 )
                      {
                        v457 = v824;
                      }
                      else
                      {
                        if ( v455 != 4 )
                          goto LABEL_73;
                        v457 = *v456;
                        v824 = *v456;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( v860 == v886 )
                      {
                        v829 = v851;
                        v828 = v449;
                        v809 = v457;
                        if ( v449 > 4 || v452 > 4 )
                        {
                          v2 = -2147024774;
                        }
                        else
                        {
                          memcpy_0(v864, v453, v452);
                          if ( v798 )
                            v2 = v798;
                        }
                        goto LABEL_40;
                      }
                    }
                  }
                  v2 = -1073425151;
                  goto LABEL_40;
                }
                v790 = v279;
              }
              else
              {
LABEL_311:
                v2 = -1073741811;
                v759 = -1073741811;
              }
            }
            if ( v2 < 0 )
              goto LABEL_365;
            v280 = v790;
            v281 = GetProcessHeap();
            v282 = (unsigned int *)HeapAlloc(v281, 8u, v280);
            if ( v282 )
            {
              v283 = v282;
              v767 = (size_t)v282;
              v2 = 0x10000000;
            }
            else
            {
              v2 = -805306345;
              v283 = 0LL;
            }
            v759 = v2;
            if ( v2 < 0 )
              goto LABEL_365;
            if ( !v812 || !v283 )
            {
              v2 = -2147024809;
              goto LABEL_364;
            }
            v905[0] = v812;
            v906 = HIDWORD(dwBytes);
            v907 = v790;
            v905[1] = v283;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v286 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v287 = ((__int64 (__fastcall *)(__int64, _QWORD *))v286)(134LL, v905);
              v285 = v790;
              v2 = v287 | 0x10000000;
              if ( v287 >= 0 )
                v285 = v907;
              v790 = v285;
            }
            else
            {
              v284 = GetLastError();
              v759 = v284;
              v2 = v284;
              if ( v284 > 0 )
              {
                v2 = (unsigned __int16)v284 | 0x80070000;
                v759 = v2;
              }
              v285 = v790;
              if ( v2 < 0 )
              {
LABEL_362:
                if ( v2 == -805306333 )
                {
                  v2 = -2147024774;
                  goto LABEL_364;
                }
                if ( v2 < 0 )
                  goto LABEL_365;
                v786 = 0LL;
                if ( v285 < 4 )
                  goto LABEL_368;
                v289 = *v283;
                v290 = v283 + 1;
                if ( v283 + 1 >= v283 )
                {
                  if ( v285 - 4 < (unsigned int)v289 )
                    goto LABEL_368;
                  v291 = (unsigned int *)((char *)v290 + v289);
                  v796 = (char *)v290 + v289;
                  if ( (unsigned int *)((char *)v290 + v289) >= v290 && (unsigned int)v289 < 0xFFFFFFFC )
                  {
                    if ( v285 - ((_DWORD)v289 + 4) < 4 )
                      goto LABEL_368;
                    v292 = *v291;
                    v293 = v291 + 1;
                    if ( v291 + 1 >= v291 )
                    {
                      v294 = v289 + 8;
                      if ( (int)v289 + 8 >= (unsigned int)(v289 + 4) )
                      {
                        if ( v285 - v294 < (unsigned int)v292 )
                          goto LABEL_368;
                        v295 = (unsigned int *)((char *)v293 + v292);
                        if ( (unsigned int *)((char *)v293 + v292) >= v293 )
                        {
                          v296 = v294 + v292;
                          if ( v294 + (unsigned int)v292 >= v294 )
                          {
                            if ( v285 - v296 < 4 )
                              goto LABEL_368;
                            v297 = *v295;
                            pcchLength = (size_t)(v295 + 1);
                            if ( v295 + 1 >= v295 )
                            {
                              v298 = v296 + 4;
                              if ( v296 + 4 >= v296 )
                              {
                                if ( v285 - v298 < (unsigned int)v297 )
                                  goto LABEL_368;
                                if ( v298 + (unsigned int)v297 >= v298 )
                                {
                                  if ( v285 == v298 + (_DWORD)v297 && (unsigned int)(v297 + v292 + v289) + 12LL == v285 )
                                  {
                                    v299 = GetProcessHeap();
                                    v300 = HeapAlloc(v299, 8u, 0x30uLL);
                                    if ( !v300 )
                                    {
                                      v288 = -1073741801;
LABEL_410:
                                      v166 = (void **)v786;
                                      v316 = 0LL;
                                      if ( v288 < 0 )
                                      {
                                        v316 = v786;
                                        v166 = 0LL;
                                      }
                                      v777 = v166;
                                      if ( v316 )
                                      {
                                        v317 = (void *)v316[1];
                                        if ( v317 )
                                        {
                                          v318 = GetProcessHeap();
                                          HeapFree(v318, 0, v317);
                                          v316[1] = 0LL;
                                        }
                                        v319 = (void *)v316[3];
                                        if ( v319 )
                                        {
                                          v320 = GetProcessHeap();
                                          HeapFree(v320, 0, v319);
                                          v316[3] = 0LL;
                                        }
                                        v321 = (void *)v316[5];
                                        if ( v321 )
                                        {
                                          v322 = GetProcessHeap();
                                          HeapFree(v322, 0, v321);
                                          v316[5] = 0LL;
                                        }
                                        v323 = GetProcessHeap();
                                        HeapFree(v323, 0, v316);
                                        v777 = v166;
                                      }
LABEL_422:
                                      v2 = v288 | 0x10000000;
                                      v759 = v2;
                                      if ( v2 < 0 )
                                        goto LABEL_499;
                                      v820 = 0LL;
                                      v324 = 0;
                                      v859 = 0LL;
                                      if ( !v166 || (v786 = v166[1]) == 0LL || (v325 = *(_DWORD *)v166) == 0 )
                                      {
                                        v2 = -805306355;
                                        v759 = -805306355;
                                        goto LABEL_499;
                                      }
                                      v795 = 0;
                                      v326 = v325 - 8LL;
                                      v783 = v326;
                                      v327 = DirectUI::HAlloc((DirectUI *)v326);
                                      v796 = v327;
                                      v329 = (DirectUI *)v327;
                                      if ( v327 )
                                      {
                                        v330 = (unsigned __int8 *)v786;
                                        i = (void *)0x7F1137FAB69605ELL;
                                        LOBYTE(v328) = 0;
                                        v762 = 0;
                                        v331 = v327;
                                        v775 = 0;
                                        v332 = v326 & 7;
                                        if ( (v326 & 7) != 0 )
                                        {
                                          v771 = -1;
                                          LODWORD(v766) = 0;
                                          v333 = 0;
                                          v760 = 0;
                                          v334 = 56;
                                          do
                                          {
                                            v335 = *v330++;
                                            if ( v324 >= 4 )
                                            {
                                              v336 = v760;
                                              v333 |= v335 << v334;
                                            }
                                            else
                                            {
                                              v336 = (v335 << (v334 - 32)) | v760;
                                              v760 = v336;
                                            }
                                            ++v324;
                                            v334 -= 8;
                                          }
                                          while ( v324 < (int)v332 );
                                          LODWORD(v766) = v333;
                                          v324 = v336 ^ 0x92F65A5;
                                          v337 = v333 ^ 0x699A899C;
                                          v775 = v336 ^ 0x92F65A5;
                                          v338 = 0;
                                          v771 = v333 ^ 0x699A899C;
                                          if ( (v326 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v338 >= 4 )
                                              {
                                                v337 = __ROL4__(v337, 8);
                                                v339 = v337;
                                              }
                                              else
                                              {
                                                v324 = __ROL4__(v324, 8);
                                                v339 = v324;
                                              }
                                              ++v338;
                                              *v331++ = v339;
                                            }
                                            while ( v338 < (int)v332 );
                                            v324 = v775;
                                            v337 = v771;
                                          }
                                          if ( v332 <= 4 )
                                          {
                                            v340 = 0;
                                            v771 = 0;
                                            if ( v332 < 4 )
                                            {
                                              v324 = (unsigned int)v324 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                              v775 = v324;
                                            }
                                          }
                                          else
                                          {
                                            v340 = v337 >> (8 * (8 - v332)) << (8 * (8 - v332));
                                            v771 = v340;
                                          }
                                        }
                                        else
                                        {
                                          LODWORD(v766) = -1;
                                          v340 = 0;
                                          v760 = 0;
                                          v771 = 0;
                                        }
                                        v341 = v326 >> 3;
                                        if ( v326 >> 3 )
                                        {
                                          v342 = HIDWORD(i);
                                          v343 = v331 + 7;
                                          v344 = v766;
                                          v345 = v330 + 2;
                                          LODWORD(v328) = v760;
                                          HIDWORD(dwBytes) = WORD2(i);
                                          LODWORD(v763) = WORD1(i);
                                          LODWORD(dwBytes) = 24670;
                                          do
                                          {
                                            v346 = *(v345 - 1) | (*(v345 - 2) << 8);
                                            v347 = v345[2] << 8;
                                            v348 = *v345;
                                            v345 += 8;
                                            v349 = *(v345 - 7) | ((v348 | (v346 << 8)) << 8);
                                            v350 = v349 ^ v324;
                                            v351 = *(v345 - 3) | ((*(v345 - 4) | ((*(v345 - 5) | v347) << 8)) << 8);
                                            v352 = v342 ^ v350 ^ v351 ^ v340 ^ 0xAB69605E;
                                            v353 = (__ROL4__(v352, 10)
                                                  + HIDWORD(dwBytes) * __ROL4__(v352 + 1419157410, 5)) ^ v350;
                                            v354 = (WORD1(i) * __ROR4__(v353 + v342, 9) - __ROL4__(v353, 2)) ^ v352;
                                            v355 = (dwBytes * (v354 - HIDWORD(dwBytes)) - (v354 >> 13)) ^ v353;
                                            v356 = (HIWORD(i) * __ROL4__(WORD1(i) ^ v355, 6) - __ROL4__(v355, 2)) ^ v354;
                                            v357 = (v342 - (v356 ^ 0xAB69605E)) ^ v355;
                                            v358 = (v763 * (v357 ^ HIDWORD(dwBytes))) ^ __ROR4__(v357, 6) ^ v356;
                                            v359 = (__ROL4__(v358, 2) + dwBytes * __ROR4__(v358 + v342, 15)) ^ v357;
                                            v360 = (HIWORD(i) * __ROR4__(v359 + 1419157410, 14) - __ROL4__(v359, 8)) ^ v358;
                                            v361 = __ROR4__(v360, 10) ^ (HIDWORD(dwBytes)
                                                                       * __ROR4__(v360 ^ 0xAB69605E, 12)) ^ v359;
                                            v362 = (v361 >> 10) ^ (WORD1(i) * (HIWORD(i) ^ v361)) ^ v360;
                                            v363 = (HIWORD(i) * (dwBytes + __ROR4__(~v362, 5))) ^ v361;
                                            v364 = (v363 - HIWORD(i)) ^ 0xAB69605E ^ v362;
                                            v365 = ((v364 >> 2) + HIDWORD(dwBytes) * __ROL4__(HIWORD(i) ^ v364, 2)) ^ v363;
                                            v366 = (__ROL4__(v365, 7) + WORD1(i) * __ROR4__(v365 - v342, 6)) ^ v364;
                                            v367 = (dwBytes * (v366 ^ HIDWORD(dwBytes)) + __ROR4__(v366, 9)) ^ v365;
                                            v368 = (__ROL4__(v367, 7) + HIWORD(i) * __ROL4__(WORD1(i) ^ v367, 5)) ^ v366;
                                            v369 = v342 ^ v367 ^ v368 ^ 0xAB69605E;
                                            v370 = (HIDWORD(dwBytes) * (__ROR4__(v369, 3) - WORD1(i))) ^ v368;
                                            v371 = (dwBytes * __ROR4__(v370 - v342, 1) - __ROR4__(v370, 6)) ^ v369;
                                            v372 = (__ROL4__(v371, 14) + HIWORD(i) * __ROL4__(v371 - 1419157410, 3)) ^ v370;
                                            v373 = (HIDWORD(dwBytes) * __ROL4__(v372 - 1419157410, 15)
                                                  - __ROR4__(v372, 14)) ^ v371;
                                            v374 = (v373 >> 3) ^ (WORD1(i) * (dwBytes ^ v373)) ^ v372;
                                            v375 = __ROL4__(v374, 2);
                                            v376 = __ROL4__(v342 ^ v374, 4);
                                            v377 = v344 ^ v374;
                                            v344 = v351;
                                            v771 = v377;
                                            v378 = (unsigned int)v328 ^ v375 ^ (dwBytes * v376);
                                            v328 = (void *)v349;
                                            v775 = v378 ^ v373;
                                            *(v343 - 4) = v378 ^ v373;
                                            v775 = __ROR4__(v775, 8);
                                            *v343 = v771;
                                            v343 += 8;
                                            v771 = __ROR4__(v771, 8);
                                            *(v343 - 13) = v775;
                                            v775 = __ROR4__(v775, 8);
                                            *(v343 - 9) = v771;
                                            v771 = __ROR4__(v771, 8);
                                            *(v343 - 14) = v775;
                                            v775 = __ROR4__(v775, 8);
                                            *(v343 - 10) = v771;
                                            v771 = __ROR4__(v771, 8);
                                            *(v343 - 15) = v775;
                                            *(v343 - 11) = v771;
                                            v324 = __ROR4__(v775, 8);
                                            v340 = __ROR4__(v771, 8);
                                            v775 = v324;
                                            v771 = v340;
                                            --v341;
                                          }
                                          while ( v341 );
                                          LOBYTE(v328) = v762;
                                          v326 = v783;
                                          v0 = 0;
                                          v329 = (DirectUI *)v796;
                                        }
                                        for ( k = 0LL; k < v326; ++k )
                                          LOBYTE(v328) = *((_BYTE *)v329 + k) ^ (unsigned __int8)v328;
                                        if ( (unsigned __int8)v328 == *(_QWORD *)((char *)v786 + v326) )
                                        {
                                          v380 = v329;
                                          v820 = v329;
                                          v859 = v326;
                                          v329 = 0LL;
                                          v381 = v795;
                                        }
                                        else
                                        {
                                          v380 = v820;
                                          v381 = -1073425151;
                                        }
                                        if ( v329 )
                                        {
                                          DirectUI::HFree(v329, v328);
                                          v380 = v820;
                                        }
                                        if ( v381 >= 0 )
                                        {
                                          v382 = v859;
                                          v2 = 0x10000000;
                                          v785 = v380;
                                          v380 = 0LL;
                                          v808 = v859;
                                          v820 = 0LL;
                                          goto LABEL_460;
                                        }
                                      }
                                      else
                                      {
                                        v380 = v820;
                                      }
                                      v382 = v808;
                                      v2 = -805306367;
LABEL_460:
                                      v759 = v2;
                                      if ( v380 )
                                      {
                                        v383 = GetProcessHeap();
                                        HeapFree(v383, 0, v380);
                                        v382 = v808;
                                        v820 = 0LL;
                                      }
                                      if ( v2 < 0 )
                                        goto LABEL_498;
                                      LODWORD(dwBytes) = 0;
                                      v791 = (unsigned __int64)v785;
                                      if ( v382 >= 4 )
                                      {
                                        HIDWORD(dwBytes) = *(_DWORD *)v785;
                                        v385 = RtlULongLongAdd((unsigned __int64)v785, 4LL, &v791);
                                        if ( v385 < 0 )
                                          goto LABEL_497;
                                        v385 = RtlUIntAdd(0, v384, (int *)&dwBytes);
                                        if ( v385 < 0 )
                                          goto LABEL_497;
                                        if ( v386 - (int)dwBytes >= v387 )
                                        {
                                          v388 = *(unsigned int *)v791;
                                          v385 = RtlULongLongAdd(v791, v387, &v791);
                                          if ( v385 < 0 )
                                            goto LABEL_497;
                                          v385 = RtlUIntAdd(dwBytes, v389, (int *)&dwBytes);
                                          if ( v385 < 0 )
                                            goto LABEL_497;
                                          if ( v390 - (int)dwBytes >= (unsigned int)v388 )
                                          {
                                            v385 = RtlUIntAdd(dwBytes, v388, (int *)&dwBytes);
                                            if ( v385 < 0 )
                                              goto LABEL_497;
                                            v393 = (const void *)v791;
                                            if ( (unsigned __int64)v391 + v392 >= v791 + v388
                                              && v392 + v391 - v791 - v388 < 8 )
                                            {
                                              LODWORD(v766) = 0;
                                              v394 = 0LL;
                                              v786 = 0LL;
                                              v385 = 0;
                                              if ( !v791 )
                                              {
LABEL_486:
                                                if ( (_DWORD)v388 )
                                                {
                                                  v402 = GetProcessHeap();
                                                  v394 = HeapAlloc(v402, 8u, v388);
                                                  v786 = v394;
                                                  if ( !v394 )
                                                  {
                                                    v385 = -1073741801;
                                                    goto LABEL_494;
                                                  }
                                                  v385 = 0;
                                                }
                                                if ( v393 )
                                                {
                                                  memcpy_0(v394, v393, v388);
                                                  v394 = v786;
                                                }
                                                v800 = v394;
                                                v799 = __PAIR64__(v388, v766);
LABEL_494:
                                                if ( v385 < 0 || HIDWORD(dwBytes) == (_DWORD)v799 )
                                                  goto LABEL_497;
                                                goto LABEL_496;
                                              }
                                              v385 = RtlULongLongAdd(v791, (unsigned int)v388, &v783);
                                              if ( v385 < 0 )
                                                goto LABEL_494;
                                              v396 = v783;
                                              if ( (unsigned __int64)v393 < v783 )
                                              {
                                                do
                                                {
                                                  v385 = RtlULongLongAdd((unsigned __int64)v395, 4LL, &v783);
                                                  if ( v385 < 0 )
                                                    goto LABEL_494;
                                                  if ( v783 > v398 )
                                                    goto LABEL_489;
                                                  v399 = RtlUIntAdd(4u, *v397, (int *)&v763);
                                                  v385 = v399;
                                                  if ( v399 >= 0 )
                                                    v401 = v763;
                                                  v841 = v401;
                                                  if ( v399 < 0 )
                                                    goto LABEL_494;
                                                  v385 = RtlULongLongAdd(v400, v401, (unsigned __int64 *)&v796);
                                                  if ( v385 < 0 )
                                                    goto LABEL_494;
                                                  v395 = v796;
                                                  if ( (unsigned __int64)v796 > v396 )
                                                    goto LABEL_489;
                                                  LODWORD(v766) = v766 + 1;
                                                }
                                                while ( (unsigned __int64)v796 < v396 );
                                              }
                                              if ( v395 == (void *)v396 )
                                              {
                                                v394 = 0LL;
                                                goto LABEL_486;
                                              }
LABEL_489:
                                              v385 = -1073741811;
LABEL_497:
                                              v2 = v385 | 0x10000000;
                                              v759 = v2;
LABEL_498:
                                              v166 = (void **)v777;
                                              goto LABEL_499;
                                            }
                                          }
                                        }
                                      }
LABEL_496:
                                      v385 = -1073741762;
                                      goto LABEL_497;
                                    }
                                    if ( v767 == -4LL )
                                    {
                                      *(_DWORD *)v300 = 0;
                                      v300[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v300 = v289;
                                      v301 = GetProcessHeap();
                                      v302 = HeapAlloc(v301, 8u, v289);
                                      if ( !v302 )
                                      {
LABEL_390:
                                        v288 = -1073741801;
                                        goto LABEL_402;
                                      }
                                      v300[1] = v302;
                                      memcpy_0(v302, (const void *)(v767 + 4), v289);
                                    }
                                    v303 = (char *)v796 + 4;
                                    if ( v796 == (void *)-4LL )
                                    {
                                      *((_DWORD *)v300 + 4) = 0;
                                      v300[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v300 + 4) = v292;
                                      v304 = GetProcessHeap();
                                      v305 = HeapAlloc(v304, 8u, v292);
                                      if ( !v305 )
                                        goto LABEL_390;
                                      v300[3] = v305;
                                      memcpy_0(v305, v303, v292);
                                    }
                                    v306 = (const void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      *((_DWORD *)v300 + 8) = v297;
                                      v307 = GetProcessHeap();
                                      v308 = HeapAlloc(v307, 8u, v297);
                                      if ( !v308 )
                                        goto LABEL_390;
                                      v300[5] = v308;
                                      memcpy_0(v308, v306, v297);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v300 + 8) = 0;
                                      v300[5] = 0LL;
                                    }
                                    v786 = v300;
                                    v288 = 0;
                                    v300 = 0LL;
LABEL_402:
                                    if ( v300 )
                                    {
                                      v309 = (void *)v300[1];
                                      if ( v309 )
                                      {
                                        v310 = GetProcessHeap();
                                        HeapFree(v310, 0, v309);
                                        v300[1] = 0LL;
                                      }
                                      v311 = (void *)v300[3];
                                      if ( v311 )
                                      {
                                        v312 = GetProcessHeap();
                                        HeapFree(v312, 0, v311);
                                        v300[3] = 0LL;
                                      }
                                      v313 = (void *)v300[5];
                                      if ( v313 )
                                      {
                                        v314 = GetProcessHeap();
                                        HeapFree(v314, 0, v313);
                                        v300[5] = 0LL;
                                      }
                                      v315 = GetProcessHeap();
                                      HeapFree(v315, 0, v300);
                                    }
                                    goto LABEL_410;
                                  }
LABEL_368:
                                  v288 = -1073741762;
LABEL_421:
                                  v166 = 0LL;
                                  goto LABEL_422;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v288 = -1073741675;
                goto LABEL_421;
              }
              v2 = -2147467259;
            }
            v759 = v2;
            goto LABEL_362;
          }
          v137 = (int *)lpMem;
          v767 = (size_t)lpMem;
          if ( (_DWORD)v768 )
          {
            while ( 1 )
            {
              v138 = RtlUIntAdd(4u, *v137, (int *)&dwBytes + 1);
              v759 = v138;
              v2 = v138;
              if ( v138 >= 0 )
                v141 = HIDWORD(dwBytes);
              v806 = v141;
              if ( v138 < 0 )
                break;
              v759 = RtlULongLongAdd(v140, v141, &v767);
              v2 = v759;
              if ( v759 < 0 )
              {
                v135 = 4;
                goto LABEL_187;
              }
              v137 = (int *)v767;
              if ( v142 + 1 >= (unsigned int)v768 )
                goto LABEL_182;
            }
            v135 = v139;
            goto LABEL_187;
          }
LABEL_182:
          v759 = RtlULongLongAdd((unsigned __int64)v137, 4LL, (unsigned __int64 *)&v788);
          v2 = v759;
          if ( v759 < 0 )
            goto LABEL_187;
          if ( v143 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(v768)) )
          {
            v144 = v788;
            *v143 = v135;
            *v144 = v819;
            LODWORD(v768) = v768 + 1;
            goto LABEL_187;
          }
LABEL_166:
          v2 = -1073741789;
          v759 = -1073741789;
          goto LABEL_41;
        }
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
    goto LABEL_170;
  }
  v2 = -2147024882;
LABEL_994:
  v757 = v817;
LABEL_995:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v802);
  if ( v2 >= 0 )
  {
    if ( v757 == 4 )
    {
      v912 = *v850;
      goto LABEL_1008;
    }
    goto LABEL_1005;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_998;
    }
    if ( v2 != -2147024774 )
      goto LABEL_998;
LABEL_1005:
    v801 = -1073418210;
    goto LABEL_1008;
  }
  v2 = -1073418222;
LABEL_998:
  v801 = v2;
LABEL_1008:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v850);
  if ( v801 >= 0
    && v912
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v764) >= 0
     && v764[0]) )
  {
    return 1;
  }
  return v0;
}
