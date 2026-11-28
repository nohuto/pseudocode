/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1804AA5B8
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B11D8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800DC0F8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable()
{
  SIZE_T v0; // r14
  HLOCAL v1; // rax
  int v2; // r15d
  void *v3; // r13
  void *v4; // r12
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  SIZE_T v7; // rsi
  size_t v8; // r12
  HANDLE v9; // rax
  void *v10; // rax
  SIZE_T v11; // rsi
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
  LPVOID *v166; // r13
  int v167; // r15d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  _DWORD *v171; // rsi
  unsigned int v172; // r11d
  size_t v173; // rcx
  HANDLE v174; // rax
  int v175; // r15d
  unsigned __int64 v176; // r15
  _BYTE *v177; // rax
  char *v178; // r12
  unsigned __int8 v179; // dl
  unsigned __int64 v180; // rcx
  _BYTE *v181; // r10
  int v182; // r11d
  unsigned __int8 *v183; // r8
  unsigned int v184; // esi
  unsigned int v185; // eax
  int v186; // r11d
  char v187; // r9
  void *v188; // rcx
  int v189; // r8d
  int v190; // ecx
  unsigned int v191; // r11d
  int v192; // ecx
  char v193; // r9
  _BYTE *v194; // rdx
  size_t v195; // rdi
  unsigned __int8 *v196; // rcx
  int v197; // r13d
  int v198; // r12d
  int v199; // r14d
  int v200; // r15d
  int v201; // r10d
  int v202; // r9d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  int v207; // r11d
  unsigned int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  unsigned int v215; // r11d
  unsigned int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  int v222; // r8d
  int v223; // r11d
  int v224; // r8d
  unsigned int v225; // r11d
  int v226; // eax
  unsigned int v227; // eax
  unsigned int v228; // r15d
  HANDLE v229; // rax
  _DWORD *v230; // rax
  _DWORD *v231; // rsi
  HANDLE v232; // rax
  void *v233; // rax
  HANDLE v234; // rax
  _OWORD *v235; // rax
  HANDLE v236; // rax
  _QWORD *v237; // rax
  void *v238; // r12
  HANDLE v239; // rax
  void *v240; // r12
  HANDLE v241; // rax
  void *v242; // r12
  HANDLE v243; // rax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  HANDLE v253; // rax
  const void **v254; // r12
  int v255; // r15d
  unsigned int v256; // eax
  unsigned int v257; // esi
  HANDLE v258; // rax
  _DWORD *v259; // rsi
  void *v260; // rcx
  void *v261; // rcx
  HANDLE v262; // rax
  int v263; // esi
  int v264; // eax
  int v265; // ecx
  unsigned int v266; // eax
  int v267; // eax
  unsigned int v268; // r9d
  unsigned int *v269; // rcx
  unsigned int v270; // r12d
  int v271; // r10d
  int v272; // r10d
  unsigned __int64 v273; // rax
  unsigned int *v274; // rcx
  unsigned int v275; // r12d
  int v276; // r9d
  int v277; // r10d
  int v278; // r10d
  unsigned __int64 v279; // rax
  int v280; // r11d
  unsigned int v281; // eax
  void *v282; // r12
  HANDLE v283; // rax
  _QWORD *v284; // r12
  void *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  void *v289; // rsi
  HANDLE v290; // rax
  HANDLE v291; // rax
  void *v292; // rsi
  HANDLE v293; // rax
  void *v294; // rsi
  HANDLE v295; // rax
  void *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rsi
  HANDLE v299; // rax
  void *v300; // rsi
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rsi
  HANDLE v304; // rax
  unsigned int v305; // esi
  HANDLE v306; // rax
  _DWORD *v307; // rax
  _DWORD *v308; // rsi
  signed int v309; // eax
  unsigned int v310; // edx
  FARPROC v311; // rax
  int v312; // eax
  signed int v313; // r15d
  DirectUI *v314; // rsi
  __int64 v315; // r11
  unsigned __int64 v316; // r12
  unsigned __int64 v317; // r8
  unsigned int v318; // ecx
  __int64 v319; // rsi
  unsigned __int64 v320; // r13
  unsigned int v321; // eax
  unsigned int v322; // r9d
  unsigned __int64 v323; // r10
  unsigned int v324; // eax
  unsigned int v325; // r8d
  unsigned int v326; // r9d
  size_t v327; // rcx
  unsigned int v328; // eax
  unsigned int v329; // ecx
  unsigned int v330; // eax
  int v331; // r8d
  HANDLE v332; // rax
  _QWORD *v333; // rax
  _QWORD *v334; // rsi
  unsigned int v335; // eax
  size_t v336; // r15
  HANDLE v337; // rax
  void *v338; // rax
  unsigned int v339; // eax
  unsigned int v340; // r15d
  HANDLE v341; // rax
  void *v342; // rax
  const void *v343; // r15
  unsigned int v344; // eax
  unsigned int v345; // r12d
  HANDLE v346; // rax
  void *v347; // rax
  void *v348; // r12
  HANDLE v349; // rax
  void *v350; // r12
  HANDLE v351; // rax
  void *v352; // r12
  HANDLE v353; // rax
  HANDLE v354; // rax
  _QWORD *v355; // rsi
  void *v356; // r12
  HANDLE v357; // rax
  void *v358; // r12
  HANDLE v359; // rax
  void *v360; // r12
  HANDLE v361; // rax
  HANDLE v362; // rax
  __int64 v363; // r15
  unsigned __int64 v364; // r15
  void *v365; // rdx
  DirectUI *v366; // r12
  unsigned __int8 *v367; // rax
  _BYTE *v368; // r9
  int v369; // r11d
  unsigned int v370; // r8d
  char v371; // r10
  void *v372; // rcx
  int v373; // eax
  int v374; // ecx
  unsigned int v375; // esi
  int v376; // ecx
  char v377; // r10
  int v378; // r13d
  size_t v379; // rbx
  unsigned int v380; // r14d
  int v381; // r12d
  int v382; // r15d
  unsigned int v383; // r8d
  unsigned __int8 *v384; // rcx
  int v385; // r10d
  int v386; // r11d
  int v387; // r9d
  int v388; // eax
  unsigned int v389; // r9d
  unsigned int v390; // esi
  int v391; // r11d
  unsigned int v392; // esi
  int v393; // r11d
  int v394; // esi
  unsigned int v395; // r11d
  int v396; // esi
  int v397; // r11d
  int v398; // esi
  unsigned int v399; // r11d
  int v400; // esi
  int v401; // r11d
  unsigned int v402; // r8d
  unsigned int v403; // r11d
  int v404; // r8d
  int v405; // r11d
  int v406; // r8d
  int v407; // r11d
  unsigned int v408; // r8d
  int v409; // r11d
  int v410; // r8d
  unsigned int v411; // r11d
  int v412; // r8d
  int v413; // ecx
  int v414; // eax
  int v415; // ecx
  int v416; // r11d
  _BYTE *v417; // rcx
  unsigned __int64 k; // rax
  int v419; // r15d
  unsigned int v420; // r9d
  HANDLE v421; // rax
  int v422; // r15d
  int v423; // r11d
  int v424; // r9d
  __int64 v425; // r11
  SIZE_T v426; // r13
  int v427; // r11d
  int v428; // r9d
  unsigned int v429; // r9d
  __int64 v430; // r10
  const void *v431; // rsi
  void *v432; // rax
  void *v433; // r9
  size_t v434; // r11
  int *v435; // r9
  size_t v436; // r11
  int v437; // eax
  unsigned __int64 v438; // r9
  unsigned int v439; // r10d
  HANDLE v440; // rax
  __int64 v441; // r11
  int v442; // r9d
  int *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  _QWORD *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  LPVOID v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r10d
  unsigned __int64 v458; // r11
  unsigned int *v459; // rcx
  unsigned int v460; // esi
  int v461; // r9d
  int v462; // r9d
  unsigned int *v463; // rax
  unsigned int v464; // esi
  unsigned int *v465; // rcx
  unsigned int v466; // r12d
  unsigned int v467; // r10d
  const void *v468; // r11
  int v469; // r9d
  int v470; // r9d
  _DWORD *v471; // rax
  int v472; // ecx
  int *v473; // r10
  unsigned __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  int v477; // esi
  _DWORD *v478; // r10
  const void *v479; // rdx
  void *v480; // rcx
  unsigned int v481; // r11d
  int *v482; // r10
  unsigned __int64 v483; // r10
  unsigned int v484; // r9d
  int v485; // r11d
  int v486; // esi
  unsigned int *v487; // r10
  void *v488; // rdx
  void *v489; // rcx
  unsigned int v490; // r11d
  int *v491; // r10
  unsigned __int64 v492; // r10
  unsigned int v493; // r9d
  int v494; // r11d
  _DWORD *v495; // r10
  _QWORD *v496; // rax
  unsigned int v497; // ecx
  unsigned int v498; // r9d
  _DWORD *v499; // r13
  int v500; // esi
  unsigned int v501; // r9d
  size_t v502; // r10
  unsigned int v503; // eax
  unsigned int v504; // esi
  HANDLE v505; // rax
  _DWORD *v506; // r12
  unsigned int v507; // r11d
  LPVOID v508; // rcx
  HANDLE v509; // rax
  int v510; // esi
  _QWORD *v511; // r12
  int v512; // esi
  unsigned __int64 v513; // rsi
  _BYTE *v514; // rax
  unsigned __int8 *v515; // r8
  unsigned __int8 v516; // dl
  unsigned __int64 v517; // rcx
  _BYTE *v518; // r9
  int v519; // r11d
  unsigned int v520; // r10d
  unsigned int v521; // eax
  int v522; // r11d
  char v523; // r10
  unsigned int v524; // edi
  void *v525; // rcx
  int v526; // r8d
  int v527; // ecx
  unsigned int v528; // r11d
  int v529; // ecx
  char v530; // bl
  int v531; // ecx
  _BYTE *v532; // rdx
  char *v533; // rdi
  int v534; // r13d
  int v535; // r12d
  int v536; // r15d
  int v537; // r14d
  unsigned __int8 *v538; // r8
  unsigned int v539; // esi
  int v540; // r9d
  int v541; // r8d
  unsigned __int8 *v542; // rax
  int v543; // r8d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  unsigned int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  unsigned int v554; // r11d
  int v555; // r10d
  unsigned int v556; // r11d
  unsigned int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  unsigned int v566; // r11d
  void *v567; // rcx
  unsigned int v568; // esi
  HANDLE v569; // rax
  _DWORD *v570; // rax
  _DWORD *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rax
  HANDLE v574; // rax
  _OWORD *v575; // rax
  HANDLE v576; // rax
  _QWORD *v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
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
  const void **v591; // r12
  int v592; // esi
  int v593; // r9d
  int v594; // r9d
  unsigned int v595; // eax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  _DWORD *v598; // rbx
  SIZE_T v599; // rcx
  SIZE_T v600; // rcx
  HANDLE v601; // rax
  int v602; // eax
  int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  int v608; // ebx
  unsigned int v609; // r12d
  int v610; // ebx
  unsigned __int64 v611; // rax
  unsigned int *v612; // rcx
  int v613; // ebx
  unsigned int v614; // r12d
  int v615; // r9d
  int v616; // ebx
  unsigned __int64 v617; // rax
  int v618; // ecx
  int v619; // r10d
  int v620; // r11d
  unsigned int v621; // eax
  unsigned int v622; // ebx
  HANDLE v623; // rax
  _DWORD *v624; // rax
  _DWORD *v625; // rbx
  signed int LastError; // eax
  unsigned int v627; // edx
  FARPROC ProcAddress; // rax
  int v629; // eax
  signed int v630; // esi
  __int64 v631; // r11
  SIZE_T v632; // r8
  unsigned __int64 v633; // r12
  unsigned __int64 v634; // r9
  unsigned int v635; // ecx
  __int64 v636; // rbx
  unsigned int v637; // eax
  unsigned int v638; // r9d
  unsigned __int64 v639; // r10
  unsigned int v640; // eax
  unsigned int v641; // r8d
  unsigned int v642; // r9d
  __int64 v643; // rcx
  unsigned int v644; // eax
  unsigned int v645; // ecx
  unsigned int v646; // eax
  int v647; // r8d
  HANDLE v648; // rax
  _QWORD *v649; // rax
  _QWORD *v650; // rbx
  unsigned int v651; // eax
  size_t v652; // rsi
  HANDLE v653; // rax
  void *v654; // rax
  const void *v655; // rsi
  unsigned int v656; // eax
  unsigned int v657; // r12d
  HANDLE v658; // rax
  void *v659; // rax
  void *v660; // r12
  unsigned int v661; // eax
  unsigned int v662; // esi
  HANDLE v663; // rax
  void *v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  void *v667; // r12
  HANDLE v668; // rax
  void *v669; // r12
  HANDLE v670; // rax
  HANDLE v671; // rax
  _QWORD *v672; // rbx
  void *v673; // r12
  HANDLE v674; // rax
  void *v675; // r12
  HANDLE v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  HANDLE v679; // rax
  DirectUI *v680; // rbx
  __int64 v681; // rsi
  unsigned __int64 v682; // rsi
  void *v683; // rdx
  DirectUI *v684; // r12
  unsigned __int8 *v685; // rax
  _BYTE *v686; // r9
  unsigned int v687; // r11d
  unsigned int v688; // r8d
  int v689; // r10d
  char v690; // di
  unsigned __int8 *v691; // rbx
  int v692; // eax
  unsigned int v693; // ecx
  unsigned int v694; // ebx
  int v695; // ecx
  char v696; // r10
  _BYTE *v697; // r13
  int v698; // r12d
  unsigned __int8 *v699; // r15
  int v700; // esi
  int v701; // r10d
  int v702; // r9d
  int v703; // eax
  int v704; // r10d
  int v705; // r11d
  int v706; // r9d
  unsigned int v707; // r8d
  int v708; // r11d
  unsigned int v709; // r8d
  int v710; // r11d
  int v711; // r8d
  unsigned int v712; // r11d
  int v713; // r8d
  int v714; // r11d
  int v715; // r8d
  unsigned int v716; // r11d
  int v717; // r8d
  int v718; // r11d
  unsigned int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  int v722; // r11d
  int v723; // r8d
  int v724; // r11d
  int v725; // r8d
  int v726; // r11d
  int v727; // r8d
  unsigned int v728; // r11d
  int v729; // r8d
  int v730; // ecx
  unsigned __int64 j; // rax
  int v732; // edi
  unsigned int v733; // r9d
  HANDLE v734; // rax
  int v735; // esi
  int v736; // r9d
  SIZE_T v737; // r12
  int v738; // r11d
  int v739; // r9d
  unsigned int v740; // r9d
  __int64 v741; // r10
  const void *v742; // rbx
  void *v743; // rax
  void *v744; // r9
  SIZE_T v745; // r11
  int *v746; // r9
  SIZE_T v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  _QWORD *v754; // r12
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  unsigned int *v775; // rbx
  unsigned int v776; // r9d
  int v777; // r10d
  __int64 v778; // r11
  int *v779; // rax
  int v780; // r9d
  int v781; // r9d
  _QWORD *v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  HANDLE v788; // rax
  int v789; // ebx
  int v791; // [rsp+38h] [rbp-D0h]
  int v792; // [rsp+38h] [rbp-D0h]
  int v793; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int8 v795; // [rsp+44h] [rbp-C4h]
  SIZE_T v796; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v797; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v798; // [rsp+58h] [rbp-B0h]
  LPVOID v799; // [rsp+60h] [rbp-A8h]
  size_t v800; // [rsp+68h] [rbp-A0h] BYREF
  size_t v801; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  void *v803; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v804; // [rsp+88h] [rbp-80h]
  int v805; // [rsp+8Ch] [rbp-7Ch]
  int v806; // [rsp+90h] [rbp-78h]
  int v807; // [rsp+94h] [rbp-74h]
  int v808; // [rsp+98h] [rbp-70h]
  int v809; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v810; // [rsp+A0h] [rbp-68h]
  unsigned int v811; // [rsp+A4h] [rbp-64h]
  unsigned int v812; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v813; // [rsp+ACh] [rbp-5Ch] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v815; // [rsp+B8h] [rbp-50h]
  size_t v816; // [rsp+C0h] [rbp-48h] BYREF
  void *v817; // [rsp+C8h] [rbp-40h]
  void *v818; // [rsp+D0h] [rbp-38h] BYREF
  int v819; // [rsp+D8h] [rbp-30h]
  LPVOID v820; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v821; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v822; // [rsp+F0h] [rbp-18h] BYREF
  void *v823; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v824; // [rsp+100h] [rbp-8h]
  unsigned int v825; // [rsp+108h] [rbp+0h]
  unsigned int v826; // [rsp+10Ch] [rbp+4h]
  void *v827; // [rsp+110h] [rbp+8h] BYREF
  int v828; // [rsp+118h] [rbp+10h]
  int v829; // [rsp+11Ch] [rbp+14h]
  unsigned int v830; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v831; // [rsp+124h] [rbp+1Ch] BYREF
  int v832; // [rsp+128h] [rbp+20h]
  unsigned __int64 v833; // [rsp+130h] [rbp+28h]
  LPVOID v834; // [rsp+138h] [rbp+30h]
  SIZE_T v835; // [rsp+140h] [rbp+38h] BYREF
  int v836; // [rsp+148h] [rbp+40h]
  LPVOID v837; // [rsp+150h] [rbp+48h]
  int v838; // [rsp+158h] [rbp+50h]
  int v839; // [rsp+15Ch] [rbp+54h]
  unsigned int v840; // [rsp+160h] [rbp+58h]
  int v841; // [rsp+164h] [rbp+5Ch]
  int v842; // [rsp+168h] [rbp+60h]
  int v843; // [rsp+16Ch] [rbp+64h]
  unsigned int v844; // [rsp+170h] [rbp+68h]
  unsigned int v845; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v846; // [rsp+178h] [rbp+70h]
  int v847; // [rsp+17Ch] [rbp+74h]
  int v848; // [rsp+180h] [rbp+78h]
  unsigned int v849; // [rsp+184h] [rbp+7Ch]
  unsigned int v850; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v851; // [rsp+18Ch] [rbp+84h]
  int v852; // [rsp+190h] [rbp+88h]
  void *v853; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v854; // [rsp+1A0h] [rbp+98h]
  unsigned int v855; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v856; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v857; // [rsp+1B8h] [rbp+B0h]
  unsigned int v858; // [rsp+1C0h] [rbp+B8h]
  unsigned int v859; // [rsp+1C4h] [rbp+BCh]
  int v860; // [rsp+1C8h] [rbp+C0h]
  unsigned int v861; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v862; // [rsp+1D0h] [rbp+C8h]
  unsigned int v863; // [rsp+1D4h] [rbp+CCh]
  unsigned int v864; // [rsp+1D8h] [rbp+D0h]
  int v865; // [rsp+1DCh] [rbp+D4h]
  unsigned int v866; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v867; // [rsp+1E8h] [rbp+E0h]
  LPVOID v868; // [rsp+1F0h] [rbp+E8h]
  LPVOID v869; // [rsp+1F8h] [rbp+F0h]
  LPVOID v870; // [rsp+200h] [rbp+F8h]
  int v871; // [rsp+208h] [rbp+100h]
  int v872; // [rsp+210h] [rbp+108h]
  int v873; // [rsp+218h] [rbp+110h]
  unsigned int v874; // [rsp+21Ch] [rbp+114h]
  int v875; // [rsp+220h] [rbp+118h]
  int v876; // [rsp+224h] [rbp+11Ch]
  int v877; // [rsp+228h] [rbp+120h]
  unsigned int v878; // [rsp+22Ch] [rbp+124h]
  int v879; // [rsp+230h] [rbp+128h]
  int v880; // [rsp+234h] [rbp+12Ch]
  int v881; // [rsp+238h] [rbp+130h]
  int v882; // [rsp+23Ch] [rbp+134h]
  int v883; // [rsp+240h] [rbp+138h]
  int v884; // [rsp+244h] [rbp+13Ch]
  LPVOID v885; // [rsp+248h] [rbp+140h]
  int v886; // [rsp+250h] [rbp+148h]
  LPVOID v887; // [rsp+258h] [rbp+150h]
  int v888; // [rsp+260h] [rbp+158h]
  int v889; // [rsp+264h] [rbp+15Ch]
  int *v890; // [rsp+268h] [rbp+160h] BYREF
  int v891; // [rsp+270h] [rbp+168h]
  int v892; // [rsp+278h] [rbp+170h]
  int v893; // [rsp+280h] [rbp+178h]
  unsigned int v894; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v895; // [rsp+288h] [rbp+180h]
  unsigned __int64 v896; // [rsp+290h] [rbp+188h]
  unsigned __int64 v897; // [rsp+298h] [rbp+190h]
  size_t v898; // [rsp+2A0h] [rbp+198h]
  size_t v899; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v900; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v901; // [rsp+2B8h] [rbp+1B0h]
  void *v902; // [rsp+2C0h] [rbp+1B8h]
  size_t Size; // [rsp+2C8h] [rbp+1C0h]
  size_t v904; // [rsp+2D0h] [rbp+1C8h]
  void *v905; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v906; // [rsp+2E0h] [rbp+1D8h]
  size_t v907; // [rsp+2E8h] [rbp+1E0h]
  void *Src; // [rsp+2F0h] [rbp+1E8h]
  __int64 v909; // [rsp+2F8h] [rbp+1F0h]
  _OWORD *v910; // [rsp+300h] [rbp+1F8h]
  __int64 v911; // [rsp+308h] [rbp+200h]
  unsigned __int64 v912; // [rsp+310h] [rbp+208h]
  unsigned __int64 v913; // [rsp+318h] [rbp+210h]
  HMODULE phModule; // [rsp+320h] [rbp+218h] BYREF
  int *v915; // [rsp+328h] [rbp+220h]
  _QWORD *v916; // [rsp+330h] [rbp+228h]
  _DWORD *v917; // [rsp+338h] [rbp+230h]
  unsigned __int64 v918; // [rsp+340h] [rbp+238h]
  unsigned int *v919; // [rsp+348h] [rbp+240h]
  _DWORD *v920; // [rsp+350h] [rbp+248h]
  __int64 v921; // [rsp+358h] [rbp+250h]
  void *v922; // [rsp+360h] [rbp+258h]
  void *v923; // [rsp+368h] [rbp+260h]
  unsigned __int64 v924; // [rsp+370h] [rbp+268h]
  unsigned __int64 v925; // [rsp+378h] [rbp+270h]
  __int64 *v926; // [rsp+380h] [rbp+278h]
  unsigned int v927; // [rsp+388h] [rbp+280h]
  SIZE_T v928; // [rsp+390h] [rbp+288h]
  __int64 *v929; // [rsp+398h] [rbp+290h]
  __int64 v930; // [rsp+3A0h] [rbp+298h]
  _OWORD *v931; // [rsp+3A8h] [rbp+2A0h]
  __int64 v932; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v933; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v934; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v936; // [rsp+3D0h] [rbp+2C8h]
  int v937; // [rsp+3D4h] [rbp+2CCh]
  _QWORD v938[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned int v939; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v940; // [rsp+3ECh] [rbp+2E4h]
  _QWORD v941[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v942; // [rsp+408h] [rbp+300h]
  unsigned int v943; // [rsp+40Ch] [rbp+304h]
  int v944; // [rsp+410h] [rbp+308h]
  int *v945; // [rsp+418h] [rbp+310h]
  _QWORD *v946; // [rsp+420h] [rbp+318h]
  __int64 v947; // [rsp+428h] [rbp+320h]
  unsigned __int64 i; // [rsp+430h] [rbp+328h] BYREF
  int v949; // [rsp+438h] [rbp+330h]

  LOBYTE(v0) = 0;
  v890 = 0LL;
  v836 = 0;
  v865 = 0;
  v835 = 0LL;
  v847 = 0;
  v864 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v835, (__int64)v1);
  v902 = (void *)v835;
  if ( v835 )
  {
    v860 = 0;
    v801 = 0LL;
    lpMem = 0LL;
    v3 = 0LL;
    v833 = 0LL;
    v4 = 0LL;
    v834 = 0LL;
    Src = &unk_180678880;
    v832 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v813 = -1;
    v818 = v6;
    v7 = (SIZE_T)v6;
    if ( !v6 )
    {
      v2 = -1073741801;
      v791 = -1073741801;
      goto LABEL_43;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = (void *)v7;
    v797 = v7;
    v904 = 8LL;
    v905 = &unk_1806787D0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v827 = v10;
    v11 = (SIZE_T)v10;
    if ( !v10 )
    {
      v2 = -1073741801;
      v4 = 0LL;
      v791 = -1073741801;
      goto LABEL_43;
    }
    memcpy_0(v10, v905, v904);
    v12 = v904;
    v796 = v11;
    v897 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1);
    v14 = v828;
    v2 = v13;
    v791 = v13;
    if ( v13 >= 0 )
      v14 = HIDWORD(dwBytes);
    v828 = v14;
    if ( v13 < 0 )
      goto LABEL_25;
    v15 = RtlUIntAdd(0, v14, (unsigned int *)&dwBytes);
    v2 = v15 | 0x10000000;
    v791 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_25;
    v17 = RtlUIntAdd(v16, v8, (unsigned int *)&dwBytes + 1);
    v791 = v17;
    v2 = v17;
    if ( v17 >= 0 )
      v18 = HIDWORD(dwBytes);
    v828 = v18;
    if ( v17 < 0 )
      goto LABEL_25;
    v19 = RtlUIntAdd(dwBytes, v18, (unsigned int *)&dwBytes);
    v2 = v21 | v19;
    v791 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_25;
    v22 = RtlUIntAdd(v20, v12, (unsigned int *)&dwBytes + 1);
    v791 = v22;
    v2 = v22;
    if ( v22 >= 0 )
      v23 = HIDWORD(dwBytes);
    v828 = v23;
    if ( v22 < 0 )
      goto LABEL_25;
    v24 = RtlUIntAdd(dwBytes, v23, (unsigned int *)&dwBytes);
    v2 = v26 | v24;
    v791 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_25;
    v27 = RtlUIntAdd(v25, v25 + 4, (unsigned int *)&dwBytes + 1);
    v791 = v27;
    v2 = v27;
    if ( v27 >= 0 )
      v28 = HIDWORD(dwBytes);
    v828 = v28;
    if ( v27 < 0 )
      goto LABEL_25;
    v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes);
    v2 = v31 | v29;
    v791 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_25;
    if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
    {
      v2 = -1073741762;
      v791 = -1073741762;
LABEL_25:
      v4 = (void *)v11;
LABEL_42:
      v3 = (void *)v797;
LABEL_43:
      v801 = 0LL;
      v49 = lpMem;
      if ( lpMem )
      {
        v50 = GetProcessHeap();
        HeapFree(v50, 0, v49);
        lpMem = 0LL;
      }
      v833 = 0LL;
      v51 = v834;
      if ( v834 )
      {
        v52 = GetProcessHeap();
        HeapFree(v52, 0, v51);
        v834 = 0LL;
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
        goto LABEL_1028;
      if ( !v847 )
      {
LABEL_1027:
        v789 = v865;
        v927 = v864;
        v890 = (int *)v902;
        v835 = 0LL;
        goto LABEL_1029;
      }
      v852 = 0;
      v816 = 0LL;
      v867 = 0LL;
      v868 = 0LL;
      v55 = 0LL;
      v817 = 0LL;
      v922 = &unk_180678880;
      v898 = 160LL;
      v56 = GetProcessHeap();
      v57 = HeapAlloc(v56, 8u, 0xA0uLL);
      pcchLength = (size_t)v57;
      v58 = v57;
      if ( !v57 )
        goto LABEL_1018;
      memcpy_0(v57, v922, v898);
      v59 = (unsigned int)v898;
      v55 = v58;
      v799 = v58;
      v923 = &unk_1806787D0;
      v899 = 8LL;
      v60 = GetProcessHeap();
      v61 = HeapAlloc(v60, 8u, 8uLL);
      v818 = v61;
      v62 = v61;
      if ( !v61 )
      {
LABEL_1018:
        v62 = 0LL;
        goto LABEL_1019;
      }
      memcpy_0(v61, v923, v899);
      v63 = v899;
      v803 = v62;
      v924 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1) < 0
        || (v848 = HIDWORD(dwBytes), (int)RtlUIntAdd(0, SHIDWORD(dwBytes), (unsigned int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v64, v59, (unsigned int *)&dwBytes + 1) < 0
        || (v848 = HIDWORD(dwBytes),
            v65 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
            (v67 | v65) < 0)
        || (int)RtlUIntAdd(v66, v63, (unsigned int *)&dwBytes + 1) < 0
        || (v848 = HIDWORD(dwBytes),
            v68 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
            (v70 | v68) < 0)
        || (int)RtlUIntAdd(v69, v69 + 4, (unsigned int *)&dwBytes + 1) < 0
        || (v848 = HIDWORD(dwBytes),
            v71 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (unsigned int *)&dwBytes),
            (v72 | v71) < 0) )
      {
        v55 = v799;
        goto LABEL_1019;
      }
      HIDWORD(v816) = dwBytes;
      v73 = dwBytes;
      v74 = GetProcessHeap();
      v75 = HeapAlloc(v74, 8u, v73);
      if ( !v75 )
        goto LABEL_665;
      v817 = v75;
      LODWORD(v816) = 0;
      v892 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v823) < 0
        || v76 + 2 > (unsigned int *)((char *)v76 + HIDWORD(v816)) )
      {
        goto LABEL_665;
      }
      v78 = v823;
      *v76 = v77;
      *v78 = v892;
      v79 = v816 + 1;
      LODWORD(v816) = v816 + 1;
      if ( (_DWORD)v59 )
      {
        if ( !v817 )
        {
          if ( (int)RtlUIntAdd(v77, v59, (unsigned int *)&dwBytes + 1) < 0 )
            goto LABEL_665;
          v891 = HIDWORD(dwBytes);
          if ( (int)RtlUIntAdd(HIDWORD(v816), SHIDWORD(dwBytes), (unsigned int *)&v816 + 1) < 0 )
            goto LABEL_665;
          v79 = v816 + 1;
          LODWORD(v816) = v816 + 1;
          goto LABEL_647;
        }
        v473 = (int *)v817;
        v821 = v817;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v473, (unsigned int *)&dwBytes + 1) >= 0 )
          {
            v891 = HIDWORD(dwBytes);
            if ( (int)RtlULongLongAdd(v474, HIDWORD(dwBytes), (unsigned __int64 *)&v821) < 0 )
              break;
            v473 = (int *)v821;
            if ( v476 + 1 >= v475 )
              goto LABEL_642;
          }
          goto LABEL_665;
        }
LABEL_642:
        v477 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (unsigned __int64 *)&v823);
        if ( v477 < 0 || (char *)v478 + v59 + 4 > (char *)v817 + HIDWORD(v816) )
          goto LABEL_665;
        v479 = (const void *)pcchLength;
        v480 = v823;
        *v478 = v59;
        memcpy_0(v480, v479, v59);
        v77 = 4;
        v79 = v816 + 1;
        LODWORD(v816) = v816 + 1;
      }
      else
      {
        v477 = -1073741811;
      }
      if ( v477 < 0 )
        goto LABEL_665;
LABEL_647:
      if ( v63 )
      {
        if ( !v817 )
        {
          if ( (int)RtlUIntAdd(v77, v63, (unsigned int *)&dwBytes + 1) < 0 )
            goto LABEL_665;
          v888 = HIDWORD(dwBytes);
          if ( (int)RtlUIntAdd(HIDWORD(v816), SHIDWORD(dwBytes), (unsigned int *)&v816 + 1) < 0 )
            goto LABEL_665;
          v79 = v816 + 1;
          LODWORD(v816) = v816 + 1;
          goto LABEL_662;
        }
        v482 = (int *)v817;
        v821 = v817;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v482, (unsigned int *)&dwBytes + 1) >= 0 )
          {
            v888 = HIDWORD(dwBytes);
            if ( (int)RtlULongLongAdd(v483, HIDWORD(dwBytes), (unsigned __int64 *)&v821) < 0 )
              break;
            v482 = (int *)v821;
            if ( v485 + 1 >= v484 )
              goto LABEL_656;
          }
          goto LABEL_665;
        }
LABEL_656:
        v486 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (unsigned __int64 *)&v823);
        if ( v486 < 0 || (char *)v487 + v63 + 4 > (char *)v817 + HIDWORD(v816) )
          goto LABEL_665;
        v488 = v818;
        v489 = v823;
        *v487 = v63;
        memcpy_0(v489, v488, v63);
        v79 = v816 + 1;
        LODWORD(v816) = v816 + 1;
      }
      else
      {
        v486 = -1073741811;
      }
      if ( v486 < 0 )
        goto LABEL_665;
      v481 = 4;
LABEL_662:
      v925 = v924;
      if ( v817 )
      {
        v491 = (int *)v817;
        v821 = v817;
        if ( v79 )
        {
          while ( (int)RtlUIntAdd(4u, *v491, (unsigned int *)&dwBytes + 1) >= 0 )
          {
            v886 = HIDWORD(dwBytes);
            if ( (int)RtlULongLongAdd(v492, HIDWORD(dwBytes), (unsigned __int64 *)&v821) < 0 )
              break;
            v491 = (int *)v821;
            if ( v494 + 1 >= v493 )
              goto LABEL_670;
          }
          goto LABEL_665;
        }
LABEL_670:
        if ( (int)RtlULongLongAdd((unsigned __int64)v491, 4LL, (unsigned __int64 *)&v823) < 0
          || v495 + 3 > (_DWORD *)((char *)v817 + HIDWORD(v816)) )
        {
          goto LABEL_665;
        }
        v496 = v823;
        *v495 = 8;
        *v496 = v925;
      }
      else
      {
        if ( (int)RtlUIntAdd(v481, 8, (unsigned int *)&dwBytes + 1) < 0 )
          goto LABEL_665;
        v886 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(HIDWORD(v816), SHIDWORD(dwBytes), (unsigned int *)&v816 + 1) < 0 )
          goto LABEL_665;
      }
      LODWORD(v816) = v816 + 1;
      if ( (int)RtlUIntAdd(v490, v490, (unsigned int *)&dwBytes + 1) >= 0 )
      {
        v884 = HIDWORD(dwBytes);
        v812 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(v497, 8, (unsigned int *)&dwBytes + 1) >= 0 )
        {
          v884 = HIDWORD(dwBytes);
          if ( (int)RtlUIntAdd(v498, SHIDWORD(dwBytes), &v812) >= 0 )
          {
            LODWORD(v797) = v812;
            v800 = 0LL;
            v499 = 0LL;
            dwBytes = 0LL;
            v870 = 0LL;
            v837 = 0LL;
            pcchLength = 0LL;
            v826 = 0;
            v821 = 0LL;
            v824 = 0LL;
            v851 = 0;
            v900 = __rdtsc();
            v831 = 8;
            v500 = RtlUIntAdd(8u, SHIDWORD(v816), &v831);
            if ( v500 >= 0 )
            {
              v503 = (v831 + 7) & 0xFFFFFFF8;
              if ( v503 >= v831 )
              {
                v831 = (v831 + 7) & 0xFFFFFFF8;
                v504 = v503;
                v505 = GetProcessHeap();
                v506 = HeapAlloc(v505, 8u, v504);
                if ( v506 )
                {
                  v820 = v506;
                  *v506 = v816;
                  v500 = RtlULongLongAdd((unsigned __int64)v506, 4LL, (unsigned __int64 *)&v820);
                  if ( v500 < 0
                    || (v508 = v820,
                        *(_DWORD *)v820 = HIDWORD(v816),
                        v500 = RtlULongLongAdd((unsigned __int64)v508, v507, (unsigned __int64 *)&v820),
                        v500 < 0) )
                  {
                    v502 = 0LL;
                    v501 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v506 + v831 - 8) = v900;
                    memcpy_0(v820, v817, HIDWORD(v816));
                    v501 = v831;
                    v502 = (size_t)v506;
                    v800 = (size_t)v506;
                    v506 = 0LL;
                    LODWORD(dwBytes) = v831;
                  }
                  if ( v506 )
                  {
                    v509 = GetProcessHeap();
                    HeapFree(v509, 0, v506);
                    v501 = dwBytes;
                    v502 = v800;
                  }
                }
                else
                {
                  v500 = -1073741801;
                  v501 = 0;
                  v502 = 0LL;
                }
              }
              else
              {
                v500 = -1073741675;
              }
            }
            v510 = v500 | 0x10000000;
            if ( v510 < 0 )
              goto LABEL_974;
            v929 = 0LL;
            v511 = 0LL;
            v930 = 0LL;
            v931 = 0LL;
            v932 = 0LL;
            v887 = 0LL;
            v928 = 0LL;
            if ( v502 )
            {
              v513 = v501;
              v853 = (void *)v501;
              if ( v501 && (v822 = v501 + 8LL, v514 = DirectUI::HAlloc((DirectUI *)v822), (v818 = v514) != 0LL) )
              {
                v515 = (unsigned __int8 *)v800;
                v516 = 0;
                v795 = 0;
                v517 = 0LL;
                if ( v513 )
                {
                  do
                  {
                    v516 ^= *(_BYTE *)(v517 + v800);
                    ++v517;
                  }
                  while ( v517 < v513 );
                  v795 = v516;
                }
                v518 = v514;
                i = 0xC81ECB17B1B54A58uLL;
                v519 = -1;
                v811 = 0;
                v807 = -1;
                v819 = 0;
                v520 = 0;
                v815 = 0;
                v521 = v513 & 7;
                if ( (v513 & 7) != 0 )
                {
                  v815 = 0;
                  v819 = 0;
                  v522 = 0;
                  v523 = 56;
                  v524 = 0;
                  do
                  {
                    v525 = v515 + 1;
                    v526 = *v515;
                    v827 = v525;
                    if ( v522 >= 4 )
                    {
                      v527 = (v526 << v523) | v819;
                      v819 = v527;
                    }
                    else
                    {
                      v527 = v819;
                      v524 |= v526 << (v523 - 32);
                    }
                    v515 = (unsigned __int8 *)v827;
                    ++v522;
                    v523 -= 8;
                  }
                  while ( v522 < (int)v521 );
                  v815 = v524;
                  v520 = v524 ^ 0xB17A307A;
                  v528 = v527 ^ 0x42F6B18D;
                  v811 = v524 ^ 0xB17A307A;
                  v807 = v527 ^ 0x42F6B18D;
                  v529 = 0;
                  if ( (v513 & 7) != 0 )
                  {
                    do
                    {
                      v827 = v518 + 1;
                      if ( v529 >= 4 )
                      {
                        v528 = __ROL4__(v528, 8);
                        v530 = v528;
                      }
                      else
                      {
                        v520 = __ROL4__(v520, 8);
                        v530 = v520;
                      }
                      *v518 = v530;
                      ++v529;
                      v518 = v827;
                    }
                    while ( v529 < (int)v521 );
                    v520 = v811;
                    v528 = v807;
                  }
                  if ( v521 <= 4 )
                  {
                    v807 = 0;
                    v519 = 0;
                    if ( v521 < 4 )
                    {
                      v520 = v520 >> (8 * (4 - v521)) << (8 * (4 - v521));
                      v811 = v520;
                    }
                  }
                  else
                  {
                    v519 = v528 >> (8 * (8 - v521)) << (8 * (8 - v521));
                    v807 = v519;
                  }
                }
                v827 = (void *)(v513 >> 3);
                if ( v513 >> 3 )
                {
                  v531 = HIDWORD(i);
                  v532 = v518 + 7;
                  v533 = (char *)v827;
                  v534 = v819;
                  v535 = v815;
                  LODWORD(v854) = HIWORD(HIDWORD(i));
                  v536 = HIWORD(HIDWORD(i));
                  LODWORD(v798) = 19032;
                  LODWORD(dwBytes) = 19032;
                  v812 = WORD1(i);
                  LODWORD(v796) = WORD2(i);
                  v537 = WORD2(i);
                  v538 = v515 + 2;
                  v539 = HIDWORD(i) ^ 0xB1B54A58;
                  v820 = v538;
                  do
                  {
                    v540 = v538[1] | ((*v538 | ((*(v538 - 1) | (*(v538 - 2) << 8)) << 8)) << 8);
                    v541 = *((unsigned __int8 *)v820 + 4) | ((*((unsigned __int8 *)v820 + 3) | (v538[2] << 8)) << 8);
                    v542 = (unsigned __int8 *)v820;
                    v820 = (char *)v820 + 8;
                    v543 = v542[5] | (v541 << 8);
                    v544 = v543 ^ v519;
                    v545 = v540 ^ v531 ^ (v544 - dwBytes) ^ v520;
                    v546 = (__ROR4__(v545, 7) + WORD1(i) * __ROR4__(v545 ^ v531, 15)) ^ v544;
                    v547 = (v537 * __ROR4__(v546 - 1313519016, 9) - __ROR4__(v546, 10)) ^ v545;
                    v548 = (__ROL4__(v547, 5) + v536 * __ROL4__(v537 ^ v547, 4)) ^ v546;
                    v549 = (HIDWORD(i) - (v548 ^ 0xB1B54A58)) ^ v547;
                    v550 = (WORD1(i) * (v549 - v798) - (v549 >> 6)) ^ v548;
                    v551 = (v798 * (v537 ^ __ROR4__(v550, 15))) ^ v549;
                    v552 = (v537 * (v536 + __ROR4__(~v551, 3))) ^ v550;
                    v553 = (v552 - dwBytes - HIDWORD(i)) ^ v551;
                    v554 = (v812 * (v553 ^ v536)) ^ __ROR4__(v553, 10) ^ v552;
                    v555 = __ROR4__(v554, 3) ^ (v537 * __ROL4__(v798 ^ v554, 6)) ^ v553;
                    v556 = (v798 * (__ROR4__(v555, 15) - v536)) ^ v554;
                    v557 = (v556 >> 15) ^ (dwBytes * __ROL4__(v556 - v537, 3)) ^ (v556 >> 1) ^ (dwBytes * (v556 ^ v536)) ^ v555;
                    v558 = (WORD1(i) * (v557 - v537) - (v557 >> 13)) ^ v556;
                    v559 = __ROR4__(v558, 11) ^ (v537 * __ROR4__(-1313519016 - v558, 9)) ^ v557;
                    v560 = (v559 - v536 + 1313519016) ^ v558;
                    v561 = (dwBytes * (v812 ^ v560) - __ROR4__(v560, 7)) ^ v559;
                    v562 = (WORD1(i) * __ROL4__(v561 ^ v536, 4) - __ROR4__(v561, 16)) ^ v560;
                    v563 = (__ROR4__(v562, 4) + v537 * __ROR4__(-1313519016 - v562, 10)) ^ v561;
                    v564 = __ROR4__(v563, 9) ^ (v536 * __ROR4__(v563 + 1313519016, 4)) ^ v562;
                    v565 = (dwBytes * __ROL4__(v564 ^ HIDWORD(i), 8) - __ROL4__(v564, 2)) ^ v563;
                    v566 = (WORD1(i) * __ROR4__(HIDWORD(i) - v565, 11) - __ROR4__(v565, 12)) ^ v564;
                    v531 = HIDWORD(i);
                    LODWORD(v542) = (v566 >> 8) ^ (v537 * (v566 ^ WORD1(i))) ^ v565;
                    v811 = v535 ^ (unsigned int)v542;
                    v535 = v540;
                    LODWORD(v542) = v534 ^ v539 ^ v566 ^ (unsigned int)v542;
                    v534 = v543;
                    v538 = (unsigned __int8 *)v820;
                    v807 = (int)v542;
                    *(v532 - 4) = v811;
                    v811 = __ROR4__(v811, 8);
                    *v532 = v807;
                    v807 = __ROR4__(v807, 8);
                    *(v532 - 5) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v532 - 1) = v807;
                    v807 = __ROR4__(v807, 8);
                    *(v532 - 6) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v532 - 2) = v807;
                    v807 = __ROR4__(v807, 8);
                    *(v532 - 7) = v811;
                    *(v532 - 3) = v807;
                    v532 += 8;
                    v520 = __ROR4__(v811, 8);
                    v519 = __ROR4__(v807, 8);
                    v811 = v520;
                    v807 = v519;
                    --v533;
                  }
                  while ( v533 );
                  v516 = v795;
                  LOBYTE(v0) = 0;
                  v2 = v791;
                  v499 = 0LL;
                  v513 = (unsigned __int64)v853;
                  v511 = 0LL;
                }
                v567 = v818;
                *(_QWORD *)((char *)v818 + v513) = v516;
                v568 = v822;
                v928 = v822;
                v887 = v567;
                v929 = &qword_180678920;
                v930 = 8LL;
                v932 = 160LL;
                v931 = xmmword_1806787E0;
                v569 = GetProcessHeap();
                v570 = HeapAlloc(v569, 8u, 0x30uLL);
                v571 = v570;
                if ( v570 )
                {
                  *v570 = v568;
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, v568);
                  if ( !v573 )
                    goto LABEL_718;
                  *((_QWORD *)v571 + 1) = v573;
                  memcpy_0(v573, v818, v568);
                  v571[4] = 160;
                  v574 = GetProcessHeap();
                  v575 = HeapAlloc(v574, 8u, 0xA0uLL);
                  if ( !v575 )
                    goto LABEL_718;
                  *((_QWORD *)v571 + 3) = v575;
                  *v575 = xmmword_1806787E0[0];
                  v575[1] = xmmword_1806787E0[1];
                  v575[2] = xmmword_1806787E0[2];
                  v575[3] = xmmword_1806787E0[3];
                  v575[4] = xmmword_1806787E0[4];
                  v575[5] = xmmword_1806787E0[5];
                  v575[6] = xmmword_1806787E0[6];
                  v575[7] = xmmword_1806787E0[7];
                  v575[8] = xmmword_1806787E0[8];
                  v575[9] = xmmword_1806787E0[9];
                  v571[8] = 8;
                  v576 = GetProcessHeap();
                  v577 = HeapAlloc(v576, 8u, 8uLL);
                  if ( v577 )
                  {
                    *((_QWORD *)v571 + 5) = v577;
                    v511 = v571;
                    *v577 = qword_180678920;
                    v512 = 0;
                    v571 = 0LL;
                  }
                  else
                  {
LABEL_718:
                    v512 = -1073741801;
                  }
                  if ( v571 )
                  {
                    v822 = *((_QWORD *)v571 + 1);
                    if ( v822 )
                    {
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, (LPVOID)v822);
                      *((_QWORD *)v571 + 1) = 0LL;
                    }
                    v822 = *((_QWORD *)v571 + 3);
                    if ( v822 )
                    {
                      v579 = GetProcessHeap();
                      HeapFree(v579, 0, (LPVOID)v822);
                      *((_QWORD *)v571 + 3) = 0LL;
                    }
                    v822 = *((_QWORD *)v571 + 5);
                    if ( v822 )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, (LPVOID)v822);
                      *((_QWORD *)v571 + 5) = 0LL;
                    }
                    v581 = GetProcessHeap();
                    HeapFree(v581, 0, v571);
                  }
                }
                else
                {
                  v512 = -1073741801;
                }
                if ( v512 >= 0 )
                {
                  v870 = v511;
                  v511 = 0LL;
                }
              }
              else
              {
                v512 = -1073741823;
              }
              v582 = v887;
              if ( v887 )
              {
                v583 = GetProcessHeap();
                HeapFree(v583, 0, v582);
                v887 = 0LL;
              }
              if ( v511 )
              {
                v584 = (void *)v511[1];
                if ( v584 )
                {
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v584);
                  v511[1] = 0LL;
                }
                v586 = (void *)v511[3];
                if ( v586 )
                {
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v586);
                  v511[3] = 0LL;
                }
                v588 = (void *)v511[5];
                if ( v588 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v588);
                  v511[5] = 0LL;
                }
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v511);
              }
            }
            else
            {
              v512 = -1073741811;
            }
            v510 = v512 | 0x10000000;
            if ( v510 < 0 )
              goto LABEL_974;
            v591 = (const void **)v870;
            LODWORD(dwBytes) = 4;
            v592 = RtlUIntAdd(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
            if ( v592 < 0
              || (v592 = RtlUIntAdd(dwBytes, v593, (unsigned int *)&dwBytes), v592 < 0)
              || (v592 = RtlUIntAdd(dwBytes, *((_DWORD *)v591 + 4), (unsigned int *)&dwBytes), v592 < 0)
              || (v592 = RtlUIntAdd(dwBytes, v594, (unsigned int *)&dwBytes), v592 < 0) )
            {
              v595 = v849;
            }
            else
            {
              v592 = RtlUIntAdd(dwBytes, *((_DWORD *)v591 + 8), (unsigned int *)&dwBytes);
              v595 = v849;
              if ( v592 >= 0 )
                v595 = dwBytes;
              v849 = v595;
            }
            if ( v592 >= 0 )
            {
              v596 = v595;
              v597 = GetProcessHeap();
              v598 = HeapAlloc(v597, 8u, v596);
              if ( v598 )
              {
                *v598 = *(_DWORD *)v591;
                v796 = (SIZE_T)v598;
                v592 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &v796);
                if ( v592 >= 0 )
                {
                  memcpy_0((void *)v796, v591[1], *(unsigned int *)v591);
                  v592 = RtlULongLongAdd(v796, *(unsigned int *)v591, &v796);
                  if ( v592 >= 0 )
                  {
                    v599 = v796;
                    *(_DWORD *)v796 = *((_DWORD *)v591 + 4);
                    v592 = RtlULongLongAdd(v599, 4LL, &v796);
                    if ( v592 >= 0 )
                    {
                      memcpy_0((void *)v796, v591[3], *((unsigned int *)v591 + 4));
                      v592 = RtlULongLongAdd(v796, *((unsigned int *)v591 + 4), &v796);
                      if ( v592 >= 0 )
                      {
                        v600 = v796;
                        *(_DWORD *)v796 = *((_DWORD *)v591 + 8);
                        v592 = RtlULongLongAdd(v600, 4LL, &v796);
                        if ( v592 >= 0 )
                        {
                          memcpy_0((void *)v796, v591[5], *((unsigned int *)v591 + 8));
                          v592 = RtlULongLongAdd(v796, *((unsigned int *)v591 + 8), &v796);
                          if ( v592 >= 0 )
                          {
                            v837 = v598;
                            v598 = 0LL;
                            HIDWORD(dwBytes) = v849;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v598 )
                {
                  v601 = GetProcessHeap();
                  HeapFree(v601, 0, v598);
                }
              }
              else
              {
                v592 = -1073741801;
              }
            }
            v510 = v592 | 0x10000000;
            if ( v510 < 0 )
              goto LABEL_974;
            v933 = 0LL;
            v882 = 0;
            v934 = 0LL;
            v879 = 0;
            v850 = 8;
            v602 = RtlUIntAdd(8u, v797, &v850);
            v510 = v602 | 0x10000000;
            if ( v602 >= 0 )
            {
              v604 = (v850 + 7) & 0xFFFFFFF8;
              if ( v604 >= v850 )
              {
                v861 = (v850 + 7) & 0xFFFFFFF8;
                v605 = RtlUIntAdd(v604, v603, &v861);
                v606 = v862;
                v510 = v605;
                if ( v605 >= 0 )
                  v606 = v861;
                v862 = v606;
              }
              else
              {
                v510 = -1073741675;
              }
              if ( v510 < 0 )
                goto LABEL_974;
              if ( !v817 || (unsigned int)v816 <= 1 )
                goto LABEL_773;
              v607 = (unsigned int *)v817;
              v608 = 0;
              i = (unsigned __int64)v817;
              while ( 1 )
              {
                v609 = *v607;
                v510 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &i);
                if ( v510 < 0 )
                  break;
                v510 = RtlULongLongAdd(i, v609, &i);
                if ( v510 < 0 )
                  break;
                v607 = (unsigned int *)i;
                if ( ++v608 )
                {
                  v610 = *(_DWORD *)i;
                  v510 = RtlULongLongAdd(i, 4LL, &i);
                  if ( v510 >= 0 )
                  {
                    v611 = i;
                    v882 = v610;
                    if ( !v610 )
                      v611 = 0LL;
                    v933 = v611;
                  }
                  break;
                }
              }
              if ( v510 < 0 )
                goto LABEL_974;
              if ( (unsigned int)v816 > 2 )
              {
                v612 = (unsigned int *)v817;
                v613 = 0;
                i = (unsigned __int64)v817;
                while ( 1 )
                {
                  v614 = *v612;
                  v510 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &i);
                  if ( v510 < 0 )
                    break;
                  v510 = RtlULongLongAdd(i, v614, &i);
                  if ( v510 < 0 )
                    break;
                  v612 = (unsigned int *)i;
                  if ( (unsigned int)++v613 >= 2 )
                  {
                    v616 = *(_DWORD *)i;
                    v510 = RtlULongLongAdd(i, 4LL, &i);
                    if ( v510 >= 0 )
                    {
                      v617 = i;
                      v879 = v616;
                      if ( !v616 )
                        v617 = 0LL;
                      v934 = v617;
                    }
                    break;
                  }
                }
                if ( v510 < 0 )
                  goto LABEL_974;
                LODWORD(dwBytes) = 4;
                v510 = RtlUIntAdd(4u, v615, (unsigned int *)&dwBytes);
                if ( v510 < 0
                  || (v510 = RtlUIntAdd(dwBytes, v618, (unsigned int *)&dwBytes), v510 < 0)
                  || (v510 = RtlUIntAdd(dwBytes, v619, (unsigned int *)&dwBytes), v510 < 0)
                  || (v510 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v510 < 0) )
                {
                  v621 = v863;
                }
                else
                {
                  v510 = RtlUIntAdd(dwBytes, v620, (unsigned int *)&dwBytes);
                  v621 = v863;
                  if ( v510 >= 0 )
                    v621 = dwBytes;
                  v863 = v621;
                }
                if ( v510 < 0 )
                  goto LABEL_974;
                if ( v621 > 0x400000 )
                {
                  v510 = -2147418113;
                  goto LABEL_974;
                }
                v826 = v621;
              }
              else
              {
LABEL_773:
                v510 = -1073741811;
              }
            }
            if ( v510 < 0 )
              goto LABEL_974;
            v622 = v826;
            v623 = GetProcessHeap();
            v624 = HeapAlloc(v623, 8u, v622);
            v625 = v624;
            if ( !v624 )
            {
              v510 = -805306345;
              goto LABEL_974;
            }
            pcchLength = (size_t)v624;
            if ( !v837 )
            {
              v510 = -2147024809;
              goto LABEL_974;
            }
            v941[0] = v837;
            v942 = HIDWORD(dwBytes);
            v943 = v826;
            v941[1] = v624;
            v944 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v629 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v941);
              v627 = v826;
              v510 = v629 | 0x10000000;
              if ( v629 >= 0 )
                v627 = v943;
              v826 = v627;
            }
            else
            {
              LastError = GetLastError();
              v510 = LastError;
              if ( LastError > 0 )
                v510 = (unsigned __int16)LastError | 0x80070000;
              if ( v510 >= 0 )
                v510 = -2147467259;
              v627 = v826;
            }
            if ( v510 == -805306333 )
            {
              v510 = -2147024774;
              goto LABEL_974;
            }
            if ( v510 < 0 )
            {
LABEL_974:
              v752 = (void *)v800;
              if ( v800 )
              {
                v753 = GetProcessHeap();
                HeapFree(v753, 0, v752);
              }
              v754 = v870;
              if ( v870 )
              {
                v755 = (void *)*((_QWORD *)v870 + 1);
                if ( v755 )
                {
                  v756 = GetProcessHeap();
                  HeapFree(v756, 0, v755);
                  v754[1] = 0LL;
                }
                v757 = (void *)v754[3];
                if ( v757 )
                {
                  v758 = GetProcessHeap();
                  HeapFree(v758, 0, v757);
                  v754[3] = 0LL;
                }
                v759 = (void *)v754[5];
                if ( v759 )
                {
                  v760 = GetProcessHeap();
                  HeapFree(v760, 0, v759);
                  v754[5] = 0LL;
                }
                v761 = GetProcessHeap();
                HeapFree(v761, 0, v754);
                v870 = 0LL;
              }
              v762 = v837;
              if ( v837 )
              {
                v763 = GetProcessHeap();
                HeapFree(v763, 0, v762);
              }
              v764 = (void *)pcchLength;
              if ( pcchLength )
              {
                v765 = GetProcessHeap();
                HeapFree(v765, 0, v764);
              }
              if ( v499 )
              {
                v766 = (void *)*((_QWORD *)v499 + 1);
                if ( v766 )
                {
                  v767 = GetProcessHeap();
                  HeapFree(v767, 0, v766);
                  *((_QWORD *)v499 + 1) = 0LL;
                }
                v768 = (void *)*((_QWORD *)v499 + 3);
                if ( v768 )
                {
                  v769 = GetProcessHeap();
                  HeapFree(v769, 0, v768);
                  *((_QWORD *)v499 + 3) = 0LL;
                }
                v770 = (void *)*((_QWORD *)v499 + 5);
                if ( v770 )
                {
                  v771 = GetProcessHeap();
                  HeapFree(v771, 0, v770);
                  *((_QWORD *)v499 + 5) = 0LL;
                }
                v772 = GetProcessHeap();
                HeapFree(v772, 0, v499);
              }
              v773 = v824;
              if ( v824 )
              {
                v774 = GetProcessHeap();
                HeapFree(v774, 0, v773);
              }
              if ( v510 >= 0 )
              {
                if ( (_DWORD)v867 )
                {
                  v775 = (unsigned int *)v868;
                  if ( v868 )
                  {
                    pcchLength = (size_t)v868;
                    if ( (int)RtlULongLongAdd((unsigned __int64)v868, 4LL, &pcchLength) >= 0 )
                    {
                      v779 = (int *)pcchLength;
                      v937 = v777;
                      if ( !v777 )
                        v779 = 0LL;
                      v945 = v779;
                      if ( v777 == (_DWORD)v778 )
                      {
                        v852 = *v779;
                        if ( v852 >= 0 && v776 > 1 )
                        {
                          for ( i = (unsigned __int64)v775;
                                (int)RtlULongLongAdd((unsigned __int64)v775, v778, &i) >= 0
                             && (int)RtlULongLongAdd(i, *v775, &i) >= 0;
                                v775 = (unsigned int *)i )
                          {
                            if ( v780 != -1 )
                            {
                              if ( (int)RtlULongLongAdd(i, v778, &i) >= 0 )
                              {
                                v782 = (_QWORD *)i;
                                v936 = v781;
                                if ( !v781 )
                                  v782 = 0LL;
                                v946 = v782;
                                if ( v781 == 8 )
                                  v947 = *v782;
                              }
                              goto LABEL_665;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_665;
            }
            v818 = 0LL;
            if ( v627 < 4 )
              goto LABEL_825;
            v631 = (unsigned int)*v625;
            v632 = -1LL;
            LODWORD(v797) = *v625;
            v633 = -1LL;
            if ( v625 + 1 >= v625 )
              v633 = (unsigned __int64)(v625 + 1);
            v630 = v625 + 1 < v625 ? 0xC0000095 : 0;
            if ( v625 + 1 >= v625 )
            {
              if ( v627 - 4 < (unsigned int)v631 )
                goto LABEL_825;
              v634 = -1LL;
              if ( v633 + v631 >= v633 )
                v634 = v633 + v631;
              v630 = v633 + v631 < v633 ? 0xC0000095 : 0;
              if ( v633 + v631 >= v633 )
              {
                v635 = -1;
                if ( (unsigned int)v631 < 0xFFFFFFFC )
                  v635 = v631 + 4;
                v630 = (unsigned int)v631 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v631 + 4) >= 4 )
                {
                  if ( v627 - v635 < 4 )
                    goto LABEL_825;
                  v636 = *(unsigned int *)v634;
                  LODWORD(v796) = *(_DWORD *)v634;
                  if ( v634 + 4 >= v634 )
                    v632 = v634 + 4;
                  v630 = v634 + 4 < v634 ? 0xC0000095 : 0;
                  v822 = v632;
                  if ( v634 + 4 >= v634 )
                  {
                    v637 = v635 + 4;
                    v638 = -1;
                    if ( v635 + 4 >= v635 )
                      v638 = v635 + 4;
                    v630 = v637 < v635 ? 0xC0000095 : 0;
                    if ( v637 >= v635 )
                    {
                      if ( v627 - v638 < (unsigned int)v636 )
                        goto LABEL_825;
                      v639 = -1LL;
                      if ( v632 + v636 >= v632 )
                        v639 = v632 + v636;
                      v630 = v632 + v636 < v632 ? 0xC0000095 : 0;
                      if ( v632 + v636 >= v632 )
                      {
                        v640 = v636 + v638;
                        v641 = -1;
                        if ( (unsigned int)v636 + v638 >= v638 )
                          v641 = v636 + v638;
                        v630 = v640 < v638 ? 0xC0000095 : 0;
                        if ( v640 >= v638 )
                        {
                          if ( v627 - v641 < 4 )
                            goto LABEL_825;
                          v642 = *(_DWORD *)v639;
                          LODWORD(v835) = *(_DWORD *)v639;
                          v643 = -1LL;
                          if ( v639 + 4 >= v639 )
                            v643 = v639 + 4;
                          v630 = v639 + 4 < v639 ? 0xC0000095 : 0;
                          v853 = (void *)v643;
                          if ( v639 + 4 >= v639 )
                          {
                            v644 = v641 + 4;
                            v645 = -1;
                            if ( v641 + 4 >= v641 )
                              v645 = v641 + 4;
                            v630 = v644 < v641 ? 0xC0000095 : 0;
                            if ( v644 >= v641 )
                            {
                              if ( v627 - v645 < v642 )
                                goto LABEL_825;
                              v646 = v645 + v642;
                              v647 = -1;
                              if ( v645 + v642 >= v645 )
                                v647 = v645 + v642;
                              v630 = v646 < v645 ? 0xC0000095 : 0;
                              if ( v646 >= v645 )
                              {
                                if ( v627 == v647 && v642 + (_DWORD)v636 + (_DWORD)v631 + 12LL == v627 )
                                {
                                  v648 = GetProcessHeap();
                                  v649 = HeapAlloc(v648, 8u, 0x30uLL);
                                  v650 = v649;
                                  if ( !v649 )
                                  {
                                    v630 = -1073741801;
LABEL_887:
                                    v499 = v818;
                                    v672 = 0LL;
                                    if ( v630 < 0 )
                                    {
                                      v672 = v818;
                                      v499 = 0LL;
                                    }
                                    v821 = v499;
                                    if ( v672 )
                                    {
                                      v673 = (void *)v672[1];
                                      if ( v673 )
                                      {
                                        v674 = GetProcessHeap();
                                        HeapFree(v674, 0, v673);
                                        v672[1] = 0LL;
                                      }
                                      v675 = (void *)v672[3];
                                      if ( v675 )
                                      {
                                        v676 = GetProcessHeap();
                                        HeapFree(v676, 0, v675);
                                        v672[3] = 0LL;
                                      }
                                      v677 = (void *)v672[5];
                                      if ( v677 )
                                      {
                                        v678 = GetProcessHeap();
                                        HeapFree(v678, 0, v677);
                                        v672[5] = 0LL;
                                      }
                                      v679 = GetProcessHeap();
                                      HeapFree(v679, 0, v672);
                                      v821 = v499;
                                    }
                                    goto LABEL_897;
                                  }
                                  if ( v633 )
                                  {
                                    v651 = v797;
                                    *(_DWORD *)v650 = v797;
                                    v652 = v651;
                                    v653 = GetProcessHeap();
                                    v654 = HeapAlloc(v653, 8u, (unsigned int)v652);
                                    if ( !v654 )
                                    {
LABEL_867:
                                      v630 = -1073741801;
                                      goto LABEL_879;
                                    }
                                    v650[1] = v654;
                                    memcpy_0(v654, (const void *)v633, v652);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v649 = 0;
                                    v649[1] = 0LL;
                                  }
                                  v655 = (const void *)v822;
                                  if ( v822 )
                                  {
                                    v656 = v796;
                                    *((_DWORD *)v650 + 4) = v796;
                                    v657 = v656;
                                    v658 = GetProcessHeap();
                                    v659 = HeapAlloc(v658, 8u, v657);
                                    if ( !v659 )
                                      goto LABEL_867;
                                    v650[3] = v659;
                                    memcpy_0(v659, v655, v657);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v650 + 4) = 0;
                                    v650[3] = 0LL;
                                  }
                                  v660 = v853;
                                  if ( v853 )
                                  {
                                    v661 = v835;
                                    *((_DWORD *)v650 + 8) = v835;
                                    v662 = v661;
                                    v663 = GetProcessHeap();
                                    v664 = HeapAlloc(v663, 8u, v662);
                                    if ( !v664 )
                                      goto LABEL_867;
                                    v650[5] = v664;
                                    memcpy_0(v664, v660, v662);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v650 + 8) = 0;
                                    v650[5] = 0LL;
                                  }
                                  v818 = v650;
                                  v630 = 0;
                                  v650 = 0LL;
LABEL_879:
                                  if ( v650 )
                                  {
                                    v665 = (void *)v650[1];
                                    if ( v665 )
                                    {
                                      v666 = GetProcessHeap();
                                      HeapFree(v666, 0, v665);
                                      v650[1] = 0LL;
                                    }
                                    v667 = (void *)v650[3];
                                    if ( v667 )
                                    {
                                      v668 = GetProcessHeap();
                                      HeapFree(v668, 0, v667);
                                      v650[3] = 0LL;
                                    }
                                    v669 = (void *)v650[5];
                                    if ( v669 )
                                    {
                                      v670 = GetProcessHeap();
                                      HeapFree(v670, 0, v669);
                                      v650[5] = 0LL;
                                    }
                                    v671 = GetProcessHeap();
                                    HeapFree(v671, 0, v650);
                                  }
                                  goto LABEL_887;
                                }
LABEL_825:
                                v630 = -1073741762;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_897:
            v510 = v630 | 0x10000000;
            if ( v510 < 0 )
              goto LABEL_974;
            v901 = 0LL;
            v680 = 0LL;
            v857 = 0LL;
            if ( !v499 || (v818 = (void *)*((_QWORD *)v499 + 1)) == 0LL || !*v499 )
            {
              v510 = -805306355;
              goto LABEL_974;
            }
            v681 = (unsigned int)*v499;
            LODWORD(v854) = 0;
            if ( !v681 )
              goto LABEL_935;
            v682 = v681 - 8;
            v853 = (void *)v682;
            v827 = DirectUI::HAlloc((DirectUI *)v682);
            v684 = (DirectUI *)v827;
            if ( !v827 )
            {
              v680 = v857;
              goto LABEL_935;
            }
            v685 = (unsigned __int8 *)v818;
            i = 0x7F1137FAB69605ELL;
            LOBYTE(v683) = 0;
            v795 = 0;
            v686 = v827;
            v809 = 0;
            v687 = 0;
            LODWORD(v798) = 0;
            v688 = v682 & 7;
            if ( (v682 & 7) != 0 )
            {
              v689 = 0;
              v804 = -1;
              v813 = 0;
              v690 = 56;
              do
              {
                v691 = v685 + 1;
                v692 = *v685;
                if ( v689 >= 4 )
                {
                  v693 = (v692 << v690) | v813;
                  v813 = v693;
                }
                else
                {
                  v693 = v813;
                  v687 |= v692 << (v690 - 32);
                }
                ++v689;
                v690 -= 8;
                v685 = v691;
              }
              while ( v689 < (int)v688 );
              LODWORD(v798) = v687;
              v687 ^= 0x92F65A5u;
              v694 = v693 ^ 0x699A899C;
              v809 = v687;
              v804 = v693 ^ 0x699A899C;
              v695 = 0;
              if ( (v682 & 7) != 0 )
              {
                do
                {
                  v822 = (SIZE_T)(v686 + 1);
                  if ( v695 >= 4 )
                  {
                    v694 = __ROL4__(v694, 8);
                    v696 = v694;
                  }
                  else
                  {
                    v687 = __ROL4__(v687, 8);
                    v696 = v687;
                  }
                  *v686 = v696;
                  ++v695;
                  v686 = (_BYTE *)v822;
                }
                while ( v695 < (int)v688 );
                v687 = v809;
                v694 = v804;
              }
              if ( v688 <= 4 )
              {
                LODWORD(v680) = 0;
                v804 = 0;
                if ( v688 < 4 )
                {
                  v687 = v687 >> (8 * (4 - v688)) << (8 * (4 - v688));
                  v809 = v687;
                }
LABEL_919:
                v822 = v682 >> 3;
                if ( v682 >> 3 )
                {
                  v683 = (void *)HIDWORD(i);
                  v697 = v686 + 7;
                  v698 = v798;
                  v699 = v685 + 2;
                  v0 = v822;
                  LODWORD(v797) = WORD2(i);
                  v700 = HIWORD(HIDWORD(i));
                  LODWORD(v835) = HIDWORD(i) ^ 0xAB69605E;
                  LODWORD(dwBytes) = 24670;
                  LODWORD(v796) = WORD1(i);
                  do
                  {
                    v701 = *(v699 - 1) | (*(v699 - 2) << 8);
                    v702 = v699[2] << 8;
                    v703 = *v699;
                    v699 += 8;
                    v704 = *(v699 - 7) | ((v703 | (v701 << 8)) << 8);
                    v705 = v704 ^ v687;
                    v706 = *(v699 - 3) | ((*(v699 - 4) | ((*(v699 - 5) | v702) << 8)) << 8);
                    v707 = v705 ^ v706 ^ (unsigned int)v680 ^ (unsigned int)v683 ^ 0xAB69605E;
                    v708 = (__ROL4__(v707, 10) + v797 * __ROL4__(v707 + 1419157410, 5)) ^ v705;
                    v709 = (WORD1(i) * __ROR4__(v708 + (_DWORD)v683, 9) - __ROL4__(v708, 2)) ^ v707;
                    v710 = (dwBytes * (v709 - v797) - (v709 >> 13)) ^ v708;
                    v711 = (v700 * __ROL4__(v710 ^ WORD1(i), 6) - __ROL4__(v710, 2)) ^ v709;
                    v712 = ((_DWORD)v683 - (v711 ^ 0xAB69605E)) ^ v710;
                    v713 = (v796 * (v712 ^ v797)) ^ __ROR4__(v712, 6) ^ v711;
                    v714 = (__ROL4__(v713, 2) + dwBytes * __ROR4__(v713 + (_DWORD)v683, 15)) ^ v712;
                    v715 = (v700 * __ROR4__(v714 + 1419157410, 14) - __ROL4__(v714, 8)) ^ v713;
                    v716 = __ROR4__(v715, 10) ^ (v797 * __ROR4__(v715 ^ 0xAB69605E, 12)) ^ v714;
                    v717 = (v716 >> 10) ^ (WORD1(i) * (v716 ^ v700)) ^ v715;
                    v718 = (v700 * (dwBytes + __ROR4__(~v717, 5))) ^ v716;
                    v719 = (v718 - v700) ^ 0xAB69605E ^ v717;
                    v720 = ((v719 >> 2) + v797 * __ROL4__(v719 ^ v700, 2)) ^ v718;
                    v721 = (__ROL4__(v720, 7) + WORD1(i) * __ROR4__(v720 - (_DWORD)v683, 6)) ^ v719;
                    v722 = (dwBytes * (v721 ^ v797) + __ROR4__(v721, 9)) ^ v720;
                    v723 = (__ROL4__(v722, 7) + v700 * __ROL4__(v722 ^ WORD1(i), 5)) ^ v721;
                    v724 = v723 ^ v835 ^ v722;
                    v725 = (v797 * (__ROR4__(v724, 3) - WORD1(i))) ^ v723;
                    v726 = (dwBytes * __ROR4__(v725 - (_DWORD)v683, 1) - __ROR4__(v725, 6)) ^ v724;
                    v727 = (__ROL4__(v726, 14) + v700 * __ROL4__(v726 - 1419157410, 3)) ^ v725;
                    v728 = (v797 * __ROL4__(v727 - 1419157410, 15) - __ROR4__(v727, 14)) ^ v726;
                    v729 = (v728 >> 3) ^ (WORD1(i) * (v728 ^ dwBytes)) ^ v727;
                    v804 = v813 ^ v729;
                    v813 = v706;
                    v730 = v698 ^ __ROL4__(v729, 2) ^ (dwBytes * __ROL4__(v729 ^ (unsigned int)v683, 4));
                    v698 = v704;
                    v809 = v730 ^ v728;
                    *(v697 - 4) = v730 ^ v728;
                    v809 = __ROR4__(v809, 8);
                    *v697 = v804;
                    v697 += 8;
                    v804 = __ROR4__(v804, 8);
                    *(v697 - 13) = v809;
                    v809 = __ROR4__(v809, 8);
                    *(v697 - 9) = v804;
                    v804 = __ROR4__(v804, 8);
                    *(v697 - 14) = v809;
                    v809 = __ROR4__(v809, 8);
                    *(v697 - 10) = v804;
                    v804 = __ROR4__(v804, 8);
                    *(v697 - 15) = v809;
                    *(v697 - 11) = v804;
                    v687 = __ROR4__(v809, 8);
                    LODWORD(v680) = __ROR4__(v804, 8);
                    v809 = v687;
                    v804 = (unsigned int)v680;
                    --v0;
                  }
                  while ( v0 );
                  LOBYTE(v683) = v795;
                  v2 = v791;
                  v499 = v821;
                  v682 = (unsigned __int64)v853;
                  v684 = (DirectUI *)v827;
                }
                for ( j = 0LL; j < v682; ++j )
                  LOBYTE(v683) = *((_BYTE *)v684 + j) ^ (unsigned __int8)v683;
                if ( (unsigned __int8)v683 == *(_QWORD *)((char *)v818 + v682) )
                {
                  v732 = (int)v854;
                  v680 = v684;
                  v857 = v684;
                  v684 = 0LL;
                  v901 = v682;
                }
                else
                {
                  v680 = v857;
                  v732 = -1073425151;
                }
                if ( v684 )
                {
                  DirectUI::HFree(v684, v683);
                  v680 = v857;
                }
                if ( v732 >= 0 )
                {
                  v733 = v901;
                  v510 = 0x10000000;
                  v824 = v680;
                  v680 = 0LL;
                  v857 = 0LL;
                  v851 = v901;
                  goto LABEL_936;
                }
LABEL_935:
                v733 = v851;
                v510 = -805306367;
LABEL_936:
                if ( v680 )
                {
                  v734 = GetProcessHeap();
                  HeapFree(v734, 0, v680);
                  v733 = v851;
                  v857 = 0LL;
                }
                if ( v510 >= 0 )
                {
                  v820 = v824;
                  v813 = 0;
                  if ( v733 >= 4 )
                  {
                    LODWORD(v796) = *(_DWORD *)v824;
                    v735 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v820);
                    if ( v735 < 0 )
                      goto LABEL_973;
                    v735 = RtlUIntAdd(0, 4, &v813);
                    if ( v735 < 0 )
                      goto LABEL_973;
                    if ( v736 - v813 >= 4 )
                    {
                      v737 = *(unsigned int *)v820;
                      v735 = RtlULongLongAdd((unsigned __int64)v820, 4LL, (unsigned __int64 *)&v820);
                      if ( v735 < 0 )
                        goto LABEL_973;
                      v735 = RtlUIntAdd(v813, v738, &v813);
                      if ( v735 < 0 )
                        goto LABEL_973;
                      if ( v739 - v813 >= (unsigned int)v737 )
                      {
                        v735 = RtlUIntAdd(v813, v737, &v813);
                        if ( v735 < 0 )
                          goto LABEL_973;
                        v742 = v820;
                        if ( (unsigned __int64)v740 + v741 >= (unsigned __int64)v820 + v737
                          && v741 + v740 - v737 - (unsigned __int64)v820 < 8 )
                        {
                          LODWORD(v798) = 0;
                          v743 = 0LL;
                          v818 = 0LL;
                          v735 = 0;
                          if ( !v820 )
                          {
LABEL_962:
                            if ( (_DWORD)v737 )
                            {
                              v751 = GetProcessHeap();
                              v743 = HeapAlloc(v751, 8u, v737);
                              v818 = v743;
                              if ( !v743 )
                              {
                                v735 = -1073741801;
                                goto LABEL_970;
                              }
                              v735 = 0;
                            }
                            if ( v742 )
                            {
                              memcpy_0(v743, v742, v737);
                              v743 = v818;
                            }
                            v868 = v743;
                            v867 = __PAIR64__(v737, v798);
LABEL_970:
                            if ( v735 < 0 || (_DWORD)v796 == (_DWORD)v867 )
                              goto LABEL_973;
                            goto LABEL_972;
                          }
                          v735 = RtlULongLongAdd((unsigned __int64)v820, (unsigned int)v737, &v822);
                          if ( v735 < 0 )
                            goto LABEL_970;
                          v745 = v822;
                          if ( (unsigned __int64)v742 < v822 )
                          {
                            do
                            {
                              v735 = RtlULongLongAdd((unsigned __int64)v744, 4LL, &v822);
                              if ( v735 < 0 )
                                goto LABEL_970;
                              if ( v822 > v747 )
                                goto LABEL_965;
                              v748 = RtlUIntAdd(4u, *v746, (unsigned int *)&v797);
                              v735 = v748;
                              if ( v748 >= 0 )
                                v750 = v797;
                              v894 = v750;
                              if ( v748 < 0 )
                                goto LABEL_970;
                              v735 = RtlULongLongAdd(v749, v750, (unsigned __int64 *)&v853);
                              if ( v735 < 0 )
                                goto LABEL_970;
                              v744 = v853;
                              if ( (unsigned __int64)v853 > v745 )
                                goto LABEL_965;
                              LODWORD(v798) = v798 + 1;
                            }
                            while ( (unsigned __int64)v853 < v745 );
                          }
                          if ( v744 == (void *)v745 )
                          {
                            v743 = 0LL;
                            goto LABEL_962;
                          }
LABEL_965:
                          v735 = -1073741811;
LABEL_973:
                          v510 = v735 | 0x10000000;
                          goto LABEL_974;
                        }
                      }
                    }
                  }
LABEL_972:
                  v735 = -1073741762;
                  goto LABEL_973;
                }
                goto LABEL_974;
              }
              LODWORD(v680) = v694 >> (8 * (8 - v688)) << (8 * (8 - v688));
            }
            v804 = (unsigned int)v680;
            goto LABEL_919;
          }
        }
      }
LABEL_665:
      v55 = v799;
      v62 = v803;
LABEL_1019:
      v816 = 0LL;
      v783 = v817;
      if ( v817 )
      {
        v784 = GetProcessHeap();
        HeapFree(v784, 0, v783);
        v817 = 0LL;
      }
      v867 = 0LL;
      v785 = v868;
      if ( v868 )
      {
        v786 = GetProcessHeap();
        HeapFree(v786, 0, v785);
        v868 = 0LL;
      }
      if ( v55 )
      {
        v787 = GetProcessHeap();
        HeapFree(v787, 0, v55);
      }
      if ( v62 )
      {
        v788 = GetProcessHeap();
        HeapFree(v788, 0, v62);
      }
      goto LABEL_1027;
    }
    v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes + 1);
    v791 = v33;
    v2 = v33;
    if ( v33 >= 0 )
      v34 = HIDWORD(dwBytes);
    v828 = v34;
    if ( v33 < 0 )
      goto LABEL_25;
    v35 = RtlUIntAdd(dwBytes, v34, (unsigned int *)&dwBytes);
    v2 = v35 | 0x10000000;
    v791 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_25;
    v37 = RtlUIntAdd(v36, v36, (unsigned int *)&dwBytes + 1);
    v791 = v37;
    v2 = v37;
    if ( v37 >= 0 )
      v38 = HIDWORD(dwBytes);
    v828 = v38;
    if ( v37 < 0 )
      goto LABEL_25;
    v39 = RtlUIntAdd(dwBytes, v38, (unsigned int *)&dwBytes);
    v2 = v41 | v39;
    v791 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_25;
    v42 = RtlUIntAdd(v40, v40, (unsigned int *)&dwBytes + 1);
    v791 = v42;
    v2 = v42;
    if ( v42 >= 0 )
      v43 = HIDWORD(dwBytes);
    v828 = v43;
    if ( v42 < 0 )
      goto LABEL_25;
    v44 = RtlUIntAdd(dwBytes, v43, (unsigned int *)&dwBytes);
    v2 = v45 | v44;
    v791 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_25;
    HIDWORD(v801) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    if ( !v48 )
    {
      v2 = -1073741801;
LABEL_40:
      v791 = v2;
LABEL_41:
      v4 = (void *)v796;
      goto LABEL_42;
    }
    lpMem = v48;
    LODWORD(v801) = 0;
    v871 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v823);
    v791 = v2;
    if ( v2 < 0 )
      goto LABEL_41;
    if ( v80 + 2 > (unsigned int *)((char *)v80 + HIDWORD(v801)) )
    {
LABEL_73:
      v2 = -1073741789;
      goto LABEL_40;
    }
    v82 = v823;
    *v80 = v81;
    *v82 = v871;
    v83 = v801 + 1;
    LODWORD(v801) = v801 + 1;
    if ( (_DWORD)v8 )
    {
      if ( lpMem )
      {
        v86 = (int *)lpMem;
        v800 = (size_t)lpMem;
        if ( v83 )
        {
          while ( 1 )
          {
            v87 = RtlUIntAdd(4u, *v86, (unsigned int *)&dwBytes + 1);
            v791 = v87;
            v2 = v87;
            if ( v87 >= 0 )
              v89 = HIDWORD(dwBytes);
            v838 = v89;
            if ( v87 < 0 )
              break;
            v791 = RtlULongLongAdd(v88, v89, &v800);
            v2 = v791;
            if ( v791 < 0 )
              break;
            v86 = (int *)v800;
            if ( v90 + 1 >= (unsigned int)v801 )
              goto LABEL_87;
          }
        }
        else
        {
LABEL_87:
          v791 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v823);
          v2 = v791;
          if ( v791 < 0 )
            goto LABEL_91;
          if ( (char *)v91 + v8 + 4 > (char *)lpMem + HIDWORD(v801) )
            goto LABEL_73;
          v92 = v818;
          v93 = v823;
          *v91 = v8;
          memcpy_0(v93, v92, v8);
          LODWORD(v801) = v801 + 1;
        }
        v81 = 4;
      }
      else
      {
        v84 = RtlUIntAdd(v81, v8, (unsigned int *)&dwBytes + 1);
        v85 = v838;
        v2 = v84;
        v791 = v84;
        if ( v84 >= 0 )
          v85 = HIDWORD(dwBytes);
        v838 = v85;
        if ( v84 >= 0 )
        {
          v791 = RtlUIntAdd(HIDWORD(v801), v85, (unsigned int *)&v801 + 1);
          v2 = v791;
          if ( v791 >= 0 )
          {
            LODWORD(v801) = v801 + 1;
            goto LABEL_92;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v791 = -1073741811;
    }
LABEL_91:
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_92:
    if ( v12 )
    {
      if ( lpMem )
      {
        v96 = (int *)lpMem;
        v800 = (size_t)lpMem;
        if ( (_DWORD)v801 )
        {
          while ( 1 )
          {
            v97 = RtlUIntAdd(4u, *v96, (unsigned int *)&dwBytes + 1);
            v791 = v97;
            v2 = v97;
            if ( v97 >= 0 )
              v100 = HIDWORD(dwBytes);
            v839 = v100;
            if ( v97 < 0 )
              break;
            v791 = RtlULongLongAdd(v99, v100, &v800);
            v2 = v791;
            if ( v791 < 0 )
              goto LABEL_109;
            v96 = (int *)v800;
            if ( v101 + 1 >= (unsigned int)v801 )
              goto LABEL_106;
          }
          v81 = v98;
        }
        else
        {
LABEL_106:
          v791 = RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v823);
          v2 = v791;
          if ( v791 >= 0 )
          {
            if ( (char *)v102 + v12 + 4 > (char *)lpMem + HIDWORD(v801) )
              goto LABEL_73;
            v103 = v827;
            v104 = v823;
            *v102 = v12;
            memcpy_0(v104, v103, v12);
            LODWORD(v801) = v801 + 1;
LABEL_109:
            v81 = 4;
          }
        }
      }
      else
      {
        v94 = RtlUIntAdd(v81, v12, (unsigned int *)&dwBytes + 1);
        v95 = v839;
        v2 = v94;
        v791 = v94;
        if ( v94 >= 0 )
          v95 = HIDWORD(dwBytes);
        v839 = v95;
        if ( v94 >= 0 )
        {
          v791 = RtlUIntAdd(HIDWORD(v801), v95, (unsigned int *)&v801 + 1);
          v2 = v791;
          if ( v791 >= 0 )
          {
            LODWORD(v801) = v801 + 1;
            goto LABEL_113;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v791 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_113:
    v906 = v897;
    if ( lpMem )
    {
      v107 = (int *)lpMem;
      v800 = (size_t)lpMem;
      if ( (_DWORD)v801 )
      {
        while ( 1 )
        {
          v108 = RtlUIntAdd(4u, *v107, (unsigned int *)&dwBytes + 1);
          v791 = v108;
          v2 = v108;
          if ( v108 >= 0 )
            v110 = HIDWORD(dwBytes);
          v840 = v110;
          if ( v108 < 0 )
            break;
          v791 = RtlULongLongAdd(v109, v110, &v800);
          v2 = v791;
          if ( v791 < 0 )
            break;
          v107 = (int *)v800;
          if ( v111 + 1 >= (unsigned int)v801 )
            goto LABEL_125;
        }
      }
      else
      {
LABEL_125:
        v791 = RtlULongLongAdd((unsigned __int64)v107, 4LL, (unsigned __int64 *)&v823);
        v2 = v791;
        if ( v791 >= 0 )
        {
          if ( v112 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v801)) )
            goto LABEL_73;
          v113 = v823;
          *v112 = 8;
          *v113 = v906;
          LODWORD(v801) = v801 + 1;
        }
      }
    }
    else
    {
      v105 = RtlUIntAdd(v81, 8, (unsigned int *)&dwBytes + 1);
      v106 = v840;
      v2 = v105;
      v791 = v105;
      if ( v105 >= 0 )
        v106 = HIDWORD(dwBytes);
      v840 = v106;
      if ( v105 >= 0 )
      {
        v791 = RtlUIntAdd(HIDWORD(v801), v106, (unsigned int *)&v801 + 1);
        v2 = v791;
        if ( v791 >= 0 )
        {
          LODWORD(v801) = v801 + 1;
          goto LABEL_129;
        }
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
LABEL_129:
    if ( StringCchLengthW(L"Personalization-Enabled", v106, &v800) < 0 )
    {
      v2 = -1073741762;
      goto LABEL_40;
    }
    v791 = RtlULongLongAdd(v800, 1LL, &v800);
    v2 = v791;
    if ( v791 >= 0 )
    {
      if ( 2 * (_DWORD)v800 )
      {
        if ( lpMem )
        {
          v116 = 0;
          v117 = (int *)lpMem;
          v800 = (size_t)lpMem;
          if ( (_DWORD)v801 )
          {
            while ( 1 )
            {
              v118 = RtlUIntAdd(4u, *v117, (unsigned int *)&dwBytes + 1);
              v791 = v118;
              v2 = v118;
              if ( v118 >= 0 )
                v120 = HIDWORD(dwBytes);
              v841 = v120;
              if ( v118 < 0 )
                break;
              v791 = RtlULongLongAdd(v119, v120, &v800);
              v2 = v791;
              if ( v791 < 0 )
                break;
              v117 = (int *)v800;
              if ( ++v116 >= (unsigned int)v801 )
                goto LABEL_145;
            }
          }
          else
          {
LABEL_145:
            v791 = RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&v823);
            v2 = v791;
            if ( v791 >= 0 )
            {
              if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v801) )
              {
                v123 = v823;
                *v121 = v122;
                memcpy_0(v123, L"Personalization-Enabled", (unsigned int)v122);
                LODWORD(v801) = v801 + 1;
              }
              else
              {
                v2 = -1073741789;
                v791 = -1073741789;
              }
            }
          }
        }
        else
        {
          v114 = RtlUIntAdd(4u, 2 * (int)v800, (unsigned int *)&dwBytes + 1);
          v115 = v841;
          v2 = v114;
          v791 = v114;
          if ( v114 >= 0 )
            v115 = HIDWORD(dwBytes);
          v841 = v115;
          if ( v114 >= 0 )
          {
            v791 = RtlUIntAdd(HIDWORD(v801), v115, (unsigned int *)&v801 + 1);
            v2 = v791;
            if ( v791 >= 0 )
            {
              LODWORD(v801) = v801 + 1;
              v2 = 0;
              v791 = 0;
            }
          }
        }
      }
      else
      {
        v2 = -1073741811;
        v791 = -1073741811;
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
    v872 = v847;
    if ( lpMem )
    {
      v127 = (int *)lpMem;
      v800 = (size_t)lpMem;
      if ( (_DWORD)v801 )
      {
        while ( 1 )
        {
          v128 = RtlUIntAdd(4u, *v127, (unsigned int *)&dwBytes + 1);
          v791 = v128;
          v2 = v128;
          if ( v128 >= 0 )
            v130 = HIDWORD(dwBytes);
          v842 = v130;
          if ( v128 < 0 )
            break;
          v791 = RtlULongLongAdd(v129, v130, &v800);
          v2 = v791;
          if ( v791 < 0 )
            break;
          v127 = (int *)v800;
          if ( v131 + 1 >= (unsigned int)v801 )
            goto LABEL_163;
        }
        v125 = 4;
      }
      else
      {
LABEL_163:
        v791 = RtlULongLongAdd((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v823);
        v2 = v791;
        if ( v791 >= 0 )
        {
          if ( v132 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(v801)) )
            goto LABEL_165;
          v133 = v823;
          *v132 = v125;
          *v133 = v872;
          LODWORD(v801) = v801 + 1;
        }
      }
    }
    else
    {
      v124 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes + 1);
      v126 = v842;
      v2 = v124;
      v791 = v124;
      if ( v124 >= 0 )
        v126 = HIDWORD(dwBytes);
      v842 = v126;
      if ( v124 >= 0 )
      {
        v791 = RtlUIntAdd(HIDWORD(v801), v126, (unsigned int *)&v801 + 1);
        v2 = v791;
        if ( v791 >= 0 )
        {
          LODWORD(v801) = v801 + 1;
LABEL_169:
          v855 = v125;
          if ( !lpMem )
          {
            v134 = RtlUIntAdd(v125, v125, (unsigned int *)&dwBytes + 1);
            v136 = v843;
            v2 = v134;
            v791 = v134;
            if ( v134 >= 0 )
              v136 = HIDWORD(dwBytes);
            v843 = v136;
            if ( v134 >= 0 )
            {
              v791 = RtlUIntAdd(HIDWORD(v801), v136, (unsigned int *)&v801 + 1);
              v2 = v791;
              if ( v791 >= 0 )
              {
                LODWORD(v801) = v801 + 1;
                goto LABEL_187;
              }
            }
LABEL_186:
            if ( v2 < 0 )
              goto LABEL_41;
LABEL_187:
            v145 = RtlUIntAdd(v135, v135, (unsigned int *)&dwBytes + 1);
            v147 = v829;
            v2 = v145;
            v791 = v145;
            if ( v145 >= 0 )
              v147 = HIDWORD(dwBytes);
            v829 = v147;
            if ( v145 < 0 )
              goto LABEL_212;
            LODWORD(dwBytes) = v147;
            v148 = RtlUIntAdd(v146, 8, (unsigned int *)&dwBytes + 1);
            v791 = v148;
            v150 = v149;
            v2 = v148;
            if ( v148 >= 0 )
              v150 = HIDWORD(dwBytes);
            v829 = v150;
            if ( v148 < 0 )
              goto LABEL_212;
            v791 = RtlUIntAdd(v149, v150, (unsigned int *)&dwBytes);
            v2 = v791;
            if ( v791 < 0 )
              goto LABEL_212;
            v152 = RtlUIntAdd(v151, v151, (unsigned int *)&dwBytes + 1);
            v791 = v152;
            v2 = v152;
            if ( v152 >= 0 )
              v153 = HIDWORD(dwBytes);
            v829 = v153;
            if ( v152 < 0 )
              goto LABEL_212;
            v791 = RtlUIntAdd(dwBytes, v153, (unsigned int *)&dwBytes);
            v2 = v791;
            if ( v791 < 0 )
              goto LABEL_212;
            v155 = RtlUIntAdd(v154, v154, (unsigned int *)&dwBytes + 1);
            v791 = v155;
            v2 = v155;
            if ( v155 >= 0 )
              v156 = HIDWORD(dwBytes);
            v829 = v156;
            if ( v155 < 0 )
              goto LABEL_212;
            v791 = RtlUIntAdd(dwBytes, v156, (unsigned int *)&dwBytes);
            v2 = v791;
            if ( v791 < 0 )
              goto LABEL_212;
            v158 = RtlUIntAdd(v157, v157, (unsigned int *)&dwBytes + 1);
            v791 = v158;
            v2 = v158;
            if ( v158 >= 0 )
              v159 = HIDWORD(dwBytes);
            v829 = v159;
            if ( v158 < 0 )
              goto LABEL_212;
            v791 = RtlUIntAdd(dwBytes, v159, (unsigned int *)&dwBytes);
            v2 = v791;
            if ( v791 < 0 )
              goto LABEL_212;
            v161 = RtlUIntAdd(v160, v160, (unsigned int *)&dwBytes + 1);
            v791 = v161;
            v2 = v161;
            if ( v161 >= 0 )
              v162 = HIDWORD(dwBytes);
            v829 = v162;
            if ( v161 < 0 )
            {
LABEL_212:
              v163 = v855;
            }
            else
            {
              v2 = RtlUIntAdd(dwBytes, v162, (unsigned int *)&dwBytes);
              v791 = v2;
              v163 = v855;
              if ( v2 >= 0 )
                v163 = dwBytes;
            }
            LODWORD(v798) = v163;
            if ( v2 < 0 )
              goto LABEL_41;
            v164 = 0LL;
            v820 = 0LL;
            v165 = 0;
            v869 = 0LL;
            v854 = 0LL;
            v166 = 0LL;
            v812 = 0;
            v827 = 0LL;
            v825 = 0;
            v799 = 0LL;
            v821 = 0LL;
            v846 = 0;
            v895 = __rdtsc();
            v830 = 8;
            v167 = RtlUIntAdd(8u, SHIDWORD(v801), &v830);
            if ( v167 >= 0 )
            {
              v168 = (v830 + 7) & 0xFFFFFFF8;
              if ( v168 >= v830 )
              {
                v830 = (v830 + 7) & 0xFFFFFFF8;
                v169 = v168;
                v170 = GetProcessHeap();
                v171 = HeapAlloc(v170, 8u, v169);
                if ( v171 )
                {
                  v800 = (size_t)v171;
                  *v171 = v801;
                  v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v800);
                  if ( v167 >= 0 )
                  {
                    v173 = v800;
                    *(_DWORD *)v800 = HIDWORD(v801);
                    v167 = RtlULongLongAdd(v173, v172, &v800);
                    if ( v167 >= 0 )
                    {
                      *(_QWORD *)((char *)v171 + v830 - 8) = v895;
                      memcpy_0((void *)v800, lpMem, HIDWORD(v801));
                      v165 = v830;
                      v820 = v171;
                      v171 = 0LL;
                    }
                  }
                  if ( v171 )
                  {
                    v174 = GetProcessHeap();
                    HeapFree(v174, 0, v171);
                  }
                  v164 = (unsigned __int8 *)v820;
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
            v791 = v2;
            if ( v2 < 0 )
              goto LABEL_345;
            v926 = 0LL;
            v909 = 0LL;
            v910 = 0LL;
            v911 = 0LL;
            v885 = 0LL;
            v907 = 0LL;
            if ( v164 )
            {
              v176 = v165;
              v818 = (void *)v165;
              if ( v165
                && (v800 = v165 + 8LL, v177 = DirectUI::HAlloc((DirectUI *)v800), v837 = v177, (v178 = v177) != 0LL) )
              {
                v179 = 0;
                v180 = 0LL;
                v795 = 0;
                if ( v176 )
                {
                  do
                    v179 ^= v164[v180++];
                  while ( v180 < v176 );
                  v795 = v179;
                }
                v181 = v177;
                i = 0xC81ECB17B1B54A58uLL;
                v182 = -1;
                v810 = 0;
                v806 = -1;
                v815 = 0;
                v183 = v164;
                v792 = 0;
                v184 = 0;
                v185 = v176 & 7;
                if ( (v176 & 7) != 0 )
                {
                  v815 = 0;
                  v792 = 0;
                  v186 = 0;
                  v187 = 56;
                  do
                  {
                    v188 = v183 + 1;
                    v189 = *v183;
                    v824 = v188;
                    if ( v186 >= 4 )
                    {
                      v190 = v792;
                      v184 |= v189 << v187;
                    }
                    else
                    {
                      v190 = (v189 << (v187 - 32)) | v792;
                      v792 = v190;
                    }
                    v183 = (unsigned __int8 *)v824;
                    ++v186;
                    v187 -= 8;
                  }
                  while ( v186 < (int)v185 );
                  v815 = v184;
                  v184 = v190 ^ 0xB17A307A;
                  v191 = v815 ^ 0x42F6B18D;
                  v810 = v190 ^ 0xB17A307A;
                  v192 = 0;
                  v806 = v815 ^ 0x42F6B18D;
                  if ( (v176 & 7) != 0 )
                  {
                    do
                    {
                      pcchLength = (size_t)(v181 + 1);
                      if ( v192 >= 4 )
                      {
                        v191 = __ROL4__(v191, 8);
                        v193 = v191;
                      }
                      else
                      {
                        v184 = __ROL4__(v184, 8);
                        v193 = v184;
                      }
                      *v181 = v193;
                      ++v192;
                      v181 = (_BYTE *)pcchLength;
                    }
                    while ( v192 < (int)v185 );
                    v184 = v810;
                    v191 = v806;
                  }
                  if ( v185 <= 4 )
                  {
                    v806 = 0;
                    v182 = 0;
                    if ( v185 < 4 )
                    {
                      v184 = v184 >> (8 * (4 - v185)) << (8 * (4 - v185));
                      v810 = v184;
                    }
                  }
                  else
                  {
                    v182 = v191 >> (8 * (8 - v185)) << (8 * (8 - v185));
                    v806 = v182;
                  }
                }
                pcchLength = v176 >> 3;
                if ( v176 >> 3 )
                {
                  v194 = v181 + 7;
                  v195 = pcchLength;
                  v196 = v183 + 2;
                  v197 = v815;
                  v198 = v792;
                  v199 = WORD2(i);
                  v819 = 19032;
                  LODWORD(dwBytes) = 19032;
                  HIDWORD(dwBytes) = WORD1(i);
                  v200 = HIWORD(HIDWORD(i));
                  do
                  {
                    v201 = v196[1] | ((*v196 | ((*(v196 - 1) | (*(v196 - 2) << 8)) << 8)) << 8);
                    v202 = v196[5] | ((v196[4] | ((v196[3] | (v196[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v196 + 8);
                    v203 = v202 ^ v182;
                    v204 = HIDWORD(i) ^ v184 ^ v201 ^ (v203 - dwBytes);
                    v205 = (__ROR4__(v204, 7) + WORD1(i) * __ROR4__(v184 ^ v201 ^ (v203 - dwBytes), 15)) ^ v203;
                    v206 = (v199 * __ROR4__(v205 - 1313519016, 9) - __ROR4__(v205, 10)) ^ v204;
                    v207 = (__ROL4__(v206, 5) + v200 * __ROL4__(v206 ^ v199, 4)) ^ v205;
                    v208 = (HIDWORD(i) - (v207 ^ 0xB1B54A58)) ^ v206;
                    v209 = (WORD1(i) * (v208 - v819) - (v208 >> 6)) ^ v207;
                    v210 = (v819 * (v199 ^ __ROR4__(v209, 15))) ^ v208;
                    v211 = (v199 * (v200 + __ROR4__(~v210, 3))) ^ v209;
                    v212 = (v211 - dwBytes - HIDWORD(i)) ^ v210;
                    v213 = (HIDWORD(dwBytes) * (v212 ^ v200)) ^ __ROR4__(v212, 10) ^ v211;
                    v214 = __ROR4__(v213, 3) ^ (v199 * __ROL4__(v819 ^ v213, 6)) ^ v212;
                    v215 = (v819 * (__ROR4__(v214, 15) - v200)) ^ v213;
                    v216 = (v215 >> 15) ^ (dwBytes * __ROL4__(v215 - v199, 3)) ^ (v215 >> 1) ^ (dwBytes * (v215 ^ v200)) ^ v214;
                    v217 = (WORD1(i) * (v216 - v199) - (v216 >> 13)) ^ v215;
                    v218 = __ROR4__(v217, 11) ^ (v199 * __ROR4__(-1313519016 - v217, 9)) ^ v216;
                    v219 = (v218 - v200 + 1313519016) ^ v217;
                    v220 = (dwBytes * (v219 ^ WORD1(i)) - __ROR4__(v219, 7)) ^ v218;
                    v221 = (WORD1(i) * __ROL4__(v220 ^ v200, 4) - __ROR4__(v220, 16)) ^ v219;
                    v222 = (__ROR4__(v221, 4) + v199 * __ROR4__(-1313519016 - v221, 10)) ^ v220;
                    v223 = __ROR4__(v222, 9) ^ (v200 * __ROR4__(v222 + 1313519016, 4)) ^ v221;
                    v224 = (dwBytes * __ROL4__(HIDWORD(i) ^ v223, 8) - __ROL4__(v223, 2)) ^ v222;
                    v225 = (WORD1(i) * __ROR4__(HIDWORD(i) - v224, 11) - __ROR4__(v224, 12)) ^ v223;
                    v196 += 8;
                    v226 = (v225 >> 8) ^ (v199 * (v225 ^ WORD1(i))) ^ v224;
                    v810 = v198 ^ v226;
                    v198 = v201;
                    v227 = v197 ^ HIDWORD(i) ^ v225 ^ v226 ^ 0xB1B54A58;
                    v197 = v202;
                    v806 = v227;
                    *(v194 - 4) = v810;
                    v810 = __ROR4__(v810, 8);
                    *v194 = v806;
                    v806 = __ROR4__(v806, 8);
                    *(v194 - 5) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v194 - 1) = v806;
                    v806 = __ROR4__(v806, 8);
                    *(v194 - 6) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v194 - 2) = v806;
                    v806 = __ROR4__(v806, 8);
                    *(v194 - 7) = v810;
                    *(v194 - 3) = v806;
                    v194 += 8;
                    v184 = __ROR4__(v810, 8);
                    v182 = __ROR4__(v806, 8);
                    v810 = v184;
                    v806 = v182;
                    --v195;
                  }
                  while ( v195 );
                  v179 = v795;
                  LOBYTE(v0) = 0;
                  v176 = (unsigned __int64)v818;
                  v166 = 0LL;
                  v178 = (char *)v837;
                }
                *(_QWORD *)&v178[v176] = v179;
                v228 = v800;
                v907 = v800;
                v885 = v178;
                v909 = 8LL;
                v926 = &qword_180678920;
                v911 = 160LL;
                v910 = xmmword_1806787E0;
                v229 = GetProcessHeap();
                v230 = HeapAlloc(v229, 8u, 0x30uLL);
                v231 = v230;
                if ( v230 )
                {
                  *v230 = v228;
                  v232 = GetProcessHeap();
                  v233 = HeapAlloc(v232, 8u, v228);
                  if ( !v233 )
                    goto LABEL_256;
                  *((_QWORD *)v231 + 1) = v233;
                  memcpy_0(v233, v178, v228);
                  v231[4] = 160;
                  v234 = GetProcessHeap();
                  v235 = HeapAlloc(v234, 8u, 0xA0uLL);
                  if ( !v235 )
                    goto LABEL_256;
                  *((_QWORD *)v231 + 3) = v235;
                  *v235 = xmmword_1806787E0[0];
                  v235[1] = xmmword_1806787E0[1];
                  v235[2] = xmmword_1806787E0[2];
                  v235[3] = xmmword_1806787E0[3];
                  v235[4] = xmmword_1806787E0[4];
                  v235[5] = xmmword_1806787E0[5];
                  v235[6] = xmmword_1806787E0[6];
                  v235[7] = xmmword_1806787E0[7];
                  v235[8] = xmmword_1806787E0[8];
                  v235[9] = xmmword_1806787E0[9];
                  v231[8] = 8;
                  v236 = GetProcessHeap();
                  v237 = HeapAlloc(v236, 8u, 8uLL);
                  if ( v237 )
                  {
                    *((_QWORD *)v231 + 5) = v237;
                    v166 = (LPVOID *)v231;
                    *v237 = qword_180678920;
                    v175 = 0;
                    v231 = 0LL;
                  }
                  else
                  {
LABEL_256:
                    v175 = -1073741801;
                  }
                  if ( v231 )
                  {
                    v238 = (void *)*((_QWORD *)v231 + 1);
                    if ( v238 )
                    {
                      v239 = GetProcessHeap();
                      HeapFree(v239, 0, v238);
                      *((_QWORD *)v231 + 1) = 0LL;
                    }
                    v240 = (void *)*((_QWORD *)v231 + 3);
                    if ( v240 )
                    {
                      v241 = GetProcessHeap();
                      HeapFree(v241, 0, v240);
                      *((_QWORD *)v231 + 3) = 0LL;
                    }
                    v242 = (void *)*((_QWORD *)v231 + 5);
                    if ( v242 )
                    {
                      v243 = GetProcessHeap();
                      HeapFree(v243, 0, v242);
                      *((_QWORD *)v231 + 5) = 0LL;
                    }
                    v244 = GetProcessHeap();
                    HeapFree(v244, 0, v231);
                  }
                }
                else
                {
                  v175 = -1073741801;
                }
                if ( v175 >= 0 )
                {
                  v869 = v166;
                  v166 = 0LL;
                }
              }
              else
              {
                v175 = -1073741823;
              }
              v245 = v885;
              if ( v885 )
              {
                v246 = GetProcessHeap();
                HeapFree(v246, 0, v245);
                v885 = 0LL;
              }
              if ( v166 )
              {
                v247 = v166[1];
                if ( v247 )
                {
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v247);
                  v166[1] = 0LL;
                }
                v249 = v166[3];
                if ( v249 )
                {
                  v250 = GetProcessHeap();
                  HeapFree(v250, 0, v249);
                  v166[3] = 0LL;
                }
                v251 = v166[5];
                if ( v251 )
                {
                  v252 = GetProcessHeap();
                  HeapFree(v252, 0, v251);
                  v166[5] = 0LL;
                }
                v253 = GetProcessHeap();
                HeapFree(v253, 0, v166);
              }
            }
            else
            {
              v175 = -1073741811;
            }
            v2 = v175 | 0x10000000;
            v791 = v2;
            if ( v2 < 0 )
              goto LABEL_344;
            v254 = (const void **)v869;
            LODWORD(dwBytes) = 4;
            v255 = RtlUIntAdd(4u, *(_DWORD *)v869, (unsigned int *)&dwBytes);
            if ( v255 < 0
              || (v255 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v255 < 0)
              || (v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v254 + 4), (unsigned int *)&dwBytes), v255 < 0)
              || (v255 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v255 < 0) )
            {
              v256 = v844;
            }
            else
            {
              v255 = RtlUIntAdd(dwBytes, *((_DWORD *)v254 + 8), (unsigned int *)&dwBytes);
              v256 = v844;
              if ( v255 >= 0 )
                v256 = dwBytes;
              v844 = v256;
            }
            if ( v255 >= 0 )
            {
              v257 = v256;
              v258 = GetProcessHeap();
              v259 = HeapAlloc(v258, 8u, v257);
              if ( v259 )
              {
                *v259 = *(_DWORD *)v254;
                v803 = v259;
                v255 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (unsigned __int64 *)&v803);
                if ( v255 >= 0 )
                {
                  memcpy_0(v803, v254[1], *(unsigned int *)v254);
                  v255 = RtlULongLongAdd((unsigned __int64)v803, *(unsigned int *)v254, (unsigned __int64 *)&v803);
                  if ( v255 >= 0 )
                  {
                    v260 = v803;
                    *(_DWORD *)v803 = *((_DWORD *)v254 + 4);
                    v255 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (unsigned __int64 *)&v803);
                    if ( v255 >= 0 )
                    {
                      memcpy_0(v803, v254[3], *((unsigned int *)v254 + 4));
                      v255 = RtlULongLongAdd(
                               (unsigned __int64)v803,
                               *((unsigned int *)v254 + 4),
                               (unsigned __int64 *)&v803);
                      if ( v255 >= 0 )
                      {
                        v261 = v803;
                        *(_DWORD *)v803 = *((_DWORD *)v254 + 8);
                        v255 = RtlULongLongAdd((unsigned __int64)v261, 4LL, (unsigned __int64 *)&v803);
                        if ( v255 >= 0 )
                        {
                          memcpy_0(v803, v254[5], *((unsigned int *)v254 + 8));
                          v255 = RtlULongLongAdd(
                                   (unsigned __int64)v803,
                                   *((unsigned int *)v254 + 8),
                                   (unsigned __int64 *)&v803);
                          if ( v255 >= 0 )
                          {
                            v854 = v259;
                            v259 = 0LL;
                            v812 = v844;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v259 )
                {
                  v262 = GetProcessHeap();
                  HeapFree(v262, 0, v259);
                }
              }
              else
              {
                v255 = -1073741801;
              }
            }
            v2 = v255 | 0x10000000;
            v791 = v2;
            if ( v2 < 0 )
              goto LABEL_344;
            v912 = 0LL;
            v881 = 0;
            v263 = 0;
            v913 = 0LL;
            v873 = 0;
            v845 = 8;
            v264 = RtlUIntAdd(8u, v798, &v845);
            v2 = v264 | 0x10000000;
            v791 = v264 | 0x10000000;
            if ( v264 >= 0 )
            {
              v266 = (v845 + 7) & 0xFFFFFFF8;
              if ( v266 >= v845 )
              {
                v866 = (v845 + 7) & 0xFFFFFFF8;
                v267 = RtlUIntAdd(v266, v265, &v866);
                v268 = v858;
                v2 = v267;
                v791 = v267;
                if ( v267 >= 0 )
                  v268 = v866;
                v858 = v268;
              }
              else
              {
                v2 = -1073741675;
                v791 = -1073741675;
              }
              if ( v2 < 0 )
                goto LABEL_344;
              if ( !lpMem || (unsigned int)v801 <= 1 )
                goto LABEL_311;
              v269 = (unsigned int *)lpMem;
              i = (unsigned __int64)lpMem;
              while ( 1 )
              {
                v270 = *v269;
                v791 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &i);
                v2 = v791;
                if ( v791 < 0 )
                  break;
                v791 = RtlULongLongAdd(i, v270, &i);
                v2 = v791;
                if ( v791 < 0 )
                  break;
                v269 = (unsigned int *)i;
                if ( v271 != -1 )
                {
                  v791 = RtlULongLongAdd(i, 4LL, &i);
                  v2 = v791;
                  if ( v791 >= 0 )
                  {
                    v273 = i;
                    v881 = v272;
                    if ( !v272 )
                      v273 = 0LL;
                    v912 = v273;
                  }
                  break;
                }
              }
              if ( v2 < 0 )
                goto LABEL_344;
              if ( (unsigned int)v801 > 2 )
              {
                v274 = (unsigned int *)lpMem;
                i = (unsigned __int64)lpMem;
                while ( 1 )
                {
                  v275 = *v274;
                  v791 = RtlULongLongAdd((unsigned __int64)v274, 4LL, &i);
                  v2 = v791;
                  if ( v791 < 0 )
                    break;
                  v791 = RtlULongLongAdd(i, v275, &i);
                  v2 = v791;
                  if ( v791 < 0 )
                    break;
                  v274 = (unsigned int *)i;
                  if ( (unsigned int)(v277 + 1) >= 2 )
                  {
                    v791 = RtlULongLongAdd(i, 4LL, &i);
                    v2 = v791;
                    if ( v791 >= 0 )
                    {
                      v279 = i;
                      v263 = v278;
                      v873 = v278;
                      if ( !v278 )
                        v279 = 0LL;
                      v913 = v279;
                    }
                    break;
                  }
                }
                if ( v2 < 0 )
                  goto LABEL_344;
                LODWORD(dwBytes) = 4;
                v791 = RtlUIntAdd(4u, v276, (unsigned int *)&dwBytes);
                v2 = v791;
                if ( v791 < 0
                  || (v791 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v791, v791 < 0)
                  || (v791 = RtlUIntAdd(dwBytes, v280, (unsigned int *)&dwBytes), v2 = v791, v791 < 0)
                  || (v791 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v791, v791 < 0) )
                {
                  v281 = v859;
                }
                else
                {
                  v2 = RtlUIntAdd(dwBytes, v263, (unsigned int *)&dwBytes);
                  v791 = v2;
                  v281 = v859;
                  if ( v2 >= 0 )
                    v281 = dwBytes;
                  v859 = v281;
                }
                if ( v2 < 0 )
                  goto LABEL_344;
                if ( v281 > 0x400000 )
                {
                  v2 = -2147418113;
LABEL_343:
                  v791 = v2;
LABEL_344:
                  v166 = 0LL;
LABEL_345:
                  v282 = v820;
                  if ( v820 )
                  {
                    v283 = GetProcessHeap();
                    HeapFree(v283, 0, v282);
                  }
                  v284 = v869;
                  if ( v869 )
                  {
                    v285 = (void *)*((_QWORD *)v869 + 1);
                    if ( v285 )
                    {
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v285);
                      v284[1] = 0LL;
                    }
                    v287 = (void *)v284[3];
                    if ( v287 )
                    {
                      v288 = GetProcessHeap();
                      HeapFree(v288, 0, v287);
                      v284[3] = 0LL;
                    }
                    v289 = (void *)v284[5];
                    if ( v289 )
                    {
                      v290 = GetProcessHeap();
                      HeapFree(v290, 0, v289);
                      v284[5] = 0LL;
                    }
                    v291 = GetProcessHeap();
                    HeapFree(v291, 0, v284);
                    v869 = 0LL;
                  }
                  v292 = v854;
                  if ( v854 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                  }
                  v294 = v827;
                  if ( v827 )
                  {
                    v295 = GetProcessHeap();
                    HeapFree(v295, 0, v294);
                  }
                  if ( v166 )
                  {
                    v296 = v166[1];
                    if ( v296 )
                    {
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v296);
                      v166[1] = 0LL;
                    }
                    v298 = v166[3];
                    if ( v298 )
                    {
                      v299 = GetProcessHeap();
                      HeapFree(v299, 0, v298);
                      v166[3] = 0LL;
                    }
                    v300 = v166[5];
                    if ( v300 )
                    {
                      v301 = GetProcessHeap();
                      HeapFree(v301, 0, v300);
                      v166[5] = 0LL;
                    }
                    v302 = GetProcessHeap();
                    HeapFree(v302, 0, v166);
                  }
                  v303 = v821;
                  if ( v821 )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, v303);
                  }
                  if ( v2 < 0 )
                    goto LABEL_41;
                  if ( (_DWORD)v833 )
                  {
                    v441 = 4LL;
                    if ( v834 )
                    {
                      v827 = v834;
                      v791 = RtlULongLongAdd((unsigned __int64)v834, 4LL, (unsigned __int64 *)&v827);
                      v2 = v791;
                      if ( v791 < 0 )
                      {
                        v442 = v875;
                        v443 = v915;
                      }
                      else
                      {
                        v443 = (int *)v827;
                        v875 = v442;
                        if ( !v442 )
                          v443 = 0LL;
                        v915 = v443;
                      }
                      if ( v791 < 0 )
                        goto LABEL_41;
                      if ( v442 != (_DWORD)v441 )
                        goto LABEL_73;
                      v832 = *v443;
                    }
                    else
                    {
                      v2 = -1073741811;
                      v791 = -1073741811;
                    }
                    if ( v2 < 0 )
                      goto LABEL_41;
                    v2 = v832;
                    if ( v832 == -805306333 )
                      v2 = -2147024774;
                    v791 = v2;
                    v832 = v2;
                    if ( v2 != -2147024774 && v2 < 0 )
                      goto LABEL_41;
                    if ( (_DWORD)v833 == 6 )
                    {
                      if ( v834 )
                      {
                        v444 = v834;
                        i = (unsigned __int64)v834;
                        do
                        {
                          v791 = RtlULongLongAdd((unsigned __int64)v444, v441, &i);
                          v2 = v791;
                          if ( v791 < 0 )
                            goto LABEL_572;
                          v791 = RtlULongLongAdd(i, v445, &i);
                          v2 = v791;
                          if ( v791 < 0 )
                            goto LABEL_572;
                          v444 = (LPVOID)i;
                        }
                        while ( v446 == -1 );
                        v791 = RtlULongLongAdd(i, v441, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                        {
LABEL_572:
                          v447 = v876;
                          v448 = v916;
                          goto LABEL_573;
                        }
                        v448 = (_QWORD *)i;
                        v876 = v447;
                        if ( !v447 )
                          v448 = 0LL;
                        v916 = v448;
LABEL_573:
                        if ( v2 < 0 )
                          goto LABEL_41;
                        if ( v447 != 8 )
                          goto LABEL_73;
                        v921 = *v448;
                      }
                      else
                      {
                        v2 = -1073741811;
                        v791 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( v834 )
                      {
                        v449 = v834;
                        i = (unsigned __int64)v834;
                        do
                        {
                          v791 = RtlULongLongAdd((unsigned __int64)v449, v441, &i);
                          v2 = v791;
                          if ( v791 < 0 )
                            goto LABEL_587;
                          v791 = RtlULongLongAdd(i, v450, &i);
                          v2 = v791;
                          if ( v791 < 0 )
                            goto LABEL_587;
                          v449 = (LPVOID)i;
                        }
                        while ( (unsigned int)(v451 + 1) < 2 );
                        v791 = RtlULongLongAdd(i, v441, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                        {
LABEL_587:
                          v452 = v889;
                          v453 = v917;
                          goto LABEL_588;
                        }
                        v453 = (_DWORD *)i;
                        v889 = v452;
                        if ( !v452 )
                          v453 = 0LL;
                        v917 = v453;
LABEL_588:
                        if ( v2 < 0 )
                          goto LABEL_41;
                        if ( v452 != (_DWORD)v441 )
                          goto LABEL_73;
                        v880 = *v453;
                      }
                      else
                      {
                        v2 = -1073741811;
                        v791 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( !v834 )
                      {
                        v2 = -1073741811;
                        goto LABEL_40;
                      }
                      v454 = v834;
                      i = (unsigned __int64)v834;
                      while ( 1 )
                      {
                        v791 = RtlULongLongAdd((unsigned __int64)v454, v441, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          break;
                        v791 = RtlULongLongAdd(i, v455, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          break;
                        v454 = (LPVOID)i;
                        if ( (unsigned int)(v456 + 1) >= 3 )
                        {
                          v791 = RtlULongLongAdd(i, v441, &i);
                          v2 = v791;
                          if ( v791 >= 0 )
                          {
                            v458 = i;
                            v893 = v457;
                            if ( !v457 )
                              v458 = 0LL;
                            v918 = v458;
                          }
                          break;
                        }
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      v459 = (unsigned int *)v834;
                      i = (unsigned __int64)v834;
                      do
                      {
                        v460 = *v459;
                        v791 = RtlULongLongAdd((unsigned __int64)v459, 4LL, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          goto LABEL_611;
                        v791 = RtlULongLongAdd(i, v460, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          goto LABEL_611;
                        v459 = (unsigned int *)i;
                      }
                      while ( (unsigned int)(v461 + 1) < 4 );
                      v791 = RtlULongLongAdd(i, 4LL, &i);
                      v2 = v791;
                      if ( v791 < 0 )
                      {
LABEL_611:
                        v462 = v877;
                        v463 = v919;
                        goto LABEL_612;
                      }
                      v463 = (unsigned int *)i;
                      v877 = v462;
                      if ( !v462 )
                        v463 = 0LL;
                      v919 = v463;
LABEL_612:
                      if ( v2 < 0 )
                      {
                        v464 = v878;
                      }
                      else
                      {
                        if ( v462 != 4 )
                          goto LABEL_73;
                        v464 = *v463;
                        v878 = *v463;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      v465 = (unsigned int *)v834;
                      i = (unsigned __int64)v834;
                      do
                      {
                        v466 = *v465;
                        v791 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          goto LABEL_625;
                        v791 = RtlULongLongAdd(i, v466, &i);
                        v2 = v791;
                        if ( v791 < 0 )
                          goto LABEL_625;
                        v465 = (unsigned int *)i;
                      }
                      while ( (unsigned int)(v469 + 1) < 5 );
                      v791 = RtlULongLongAdd(i, 4LL, &i);
                      v2 = v791;
                      if ( v791 < 0 )
                      {
LABEL_625:
                        v470 = v883;
                        v471 = v920;
                        goto LABEL_626;
                      }
                      v471 = (_DWORD *)i;
                      v883 = v470;
                      if ( !v470 )
                        v471 = 0LL;
                      v920 = v471;
LABEL_626:
                      if ( v2 < 0 )
                      {
                        v472 = v860;
                      }
                      else
                      {
                        if ( v470 != 4 )
                          goto LABEL_73;
                        v472 = *v471;
                        v860 = *v471;
                      }
                      if ( v2 < 0 )
                        goto LABEL_41;
                      if ( v897 == v921 )
                      {
                        v865 = v880;
                        v864 = v464;
                        v847 = v472;
                        if ( v464 > 4 || v467 > 4 )
                        {
                          v2 = -2147024774;
                        }
                        else
                        {
                          memcpy_0(v902, v468, v467);
                          if ( v832 )
                            v2 = v832;
                        }
                        goto LABEL_40;
                      }
                    }
                  }
                  v2 = -1073425151;
                  goto LABEL_40;
                }
                v825 = v281;
              }
              else
              {
LABEL_311:
                v2 = -1073741811;
                v791 = -1073741811;
              }
            }
            if ( v2 < 0 )
              goto LABEL_344;
            v305 = v825;
            v306 = GetProcessHeap();
            v307 = HeapAlloc(v306, 8u, v305);
            v308 = v307;
            if ( !v307 )
            {
              v2 = -805306345;
              goto LABEL_343;
            }
            v827 = v307;
            if ( !v854 )
            {
              v2 = -2147024809;
              goto LABEL_343;
            }
            v938[0] = v854;
            v939 = v812;
            v940 = v825;
            v938[1] = v307;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v311 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v312 = ((__int64 (__fastcall *)(__int64, _QWORD *))v311)(134LL, v938);
              v310 = v825;
              v2 = v312 | 0x10000000;
              if ( v312 >= 0 )
                v310 = v940;
              v825 = v310;
            }
            else
            {
              v309 = GetLastError();
              v791 = v309;
              v2 = v309;
              if ( v309 > 0 )
              {
                v2 = (unsigned __int16)v309 | 0x80070000;
                v791 = v2;
              }
              v310 = v825;
              if ( v2 < 0 )
                goto LABEL_388;
              v2 = -2147467259;
            }
            v791 = v2;
LABEL_388:
            if ( v2 == -805306333 )
            {
              v2 = -2147024774;
              goto LABEL_343;
            }
            if ( v2 < 0 )
              goto LABEL_344;
            v824 = 0LL;
            if ( v310 >= 4 )
            {
              v315 = (unsigned int)*v308;
              HIDWORD(dwBytes) = *v308;
              v316 = -1LL;
              if ( v308 + 1 >= v308 )
                v316 = (unsigned __int64)(v308 + 1);
              v313 = v308 + 1 < v308 ? 0xC0000095 : 0;
              if ( v308 + 1 < v308 )
                goto LABEL_393;
              if ( v310 - 4 >= (unsigned int)v315 )
              {
                v317 = -1LL;
                if ( v316 + v315 >= v316 )
                  v317 = v316 + v315;
                v313 = v316 + v315 < v316 ? 0xC0000095 : 0;
                if ( v316 + v315 < v316 )
                  goto LABEL_393;
                v318 = -1;
                if ( (unsigned int)(v315 + 4) >= 4 )
                  v318 = v315 + 4;
                v313 = (unsigned int)v315 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v315 + 4) < 4 )
                  goto LABEL_393;
                if ( v310 - v318 >= 4 )
                {
                  v319 = *(unsigned int *)v317;
                  v812 = *(_DWORD *)v317;
                  v320 = -1LL;
                  if ( v317 + 4 >= v317 )
                    v320 = v317 + 4;
                  v313 = v317 + 4 < v317 ? 0xC0000095 : 0;
                  if ( v317 + 4 < v317 )
                    goto LABEL_393;
                  v321 = v318 + 4;
                  v322 = -1;
                  if ( v318 + 4 >= v318 )
                    v322 = v318 + 4;
                  v313 = v321 < v318 ? 0xC0000095 : 0;
                  if ( v321 < v318 )
                    goto LABEL_393;
                  if ( v310 - v322 >= (unsigned int)v319 )
                  {
                    v323 = -1LL;
                    if ( v319 + v320 >= v320 )
                      v323 = v319 + v320;
                    v313 = v319 + v320 < v320 ? 0xC0000095 : 0;
                    if ( v319 + v320 < v320 )
                      goto LABEL_393;
                    v324 = v319 + v322;
                    v325 = -1;
                    if ( (unsigned int)v319 + v322 >= v322 )
                      v325 = v319 + v322;
                    v313 = v324 < v322 ? 0xC0000095 : 0;
                    if ( v324 < v322 )
                      goto LABEL_393;
                    if ( v310 - v325 >= 4 )
                    {
                      v326 = *(_DWORD *)v323;
                      v327 = -1LL;
                      LODWORD(v798) = *(_DWORD *)v323;
                      if ( v323 + 4 >= v323 )
                        v327 = v323 + 4;
                      v313 = v323 + 4 < v323 ? 0xC0000095 : 0;
                      pcchLength = v327;
                      if ( v323 + 4 < v323 )
                        goto LABEL_393;
                      v328 = v325 + 4;
                      v329 = -1;
                      if ( v325 + 4 >= v325 )
                        v329 = v325 + 4;
                      v313 = v328 < v325 ? 0xC0000095 : 0;
                      if ( v328 < v325 )
                        goto LABEL_393;
                      if ( v310 - v329 >= v326 )
                      {
                        v330 = v326 + v329;
                        v331 = -1;
                        if ( v326 + v329 >= v329 )
                          v331 = v326 + v329;
                        v313 = v330 < v329 ? 0xC0000095 : 0;
                        if ( v330 < v329 )
                          goto LABEL_393;
                        if ( v310 == v331 && (unsigned int)v315 + v326 + (_DWORD)v319 + 12LL == v310 )
                        {
                          v332 = GetProcessHeap();
                          v333 = HeapAlloc(v332, 8u, 0x30uLL);
                          v334 = v333;
                          if ( !v333 )
                          {
                            v313 = -1073741801;
LABEL_459:
                            v166 = (LPVOID *)v824;
                            v355 = 0LL;
                            if ( v313 < 0 )
                            {
                              v355 = v824;
                              v166 = 0LL;
                            }
                            v799 = v166;
                            if ( v355 )
                            {
                              v356 = (void *)v355[1];
                              if ( v356 )
                              {
                                v357 = GetProcessHeap();
                                HeapFree(v357, 0, v356);
                                v355[1] = 0LL;
                              }
                              v358 = (void *)v355[3];
                              if ( v358 )
                              {
                                v359 = GetProcessHeap();
                                HeapFree(v359, 0, v358);
                                v355[3] = 0LL;
                              }
                              v360 = (void *)v355[5];
                              if ( v360 )
                              {
                                v361 = GetProcessHeap();
                                HeapFree(v361, 0, v360);
                                v355[5] = 0LL;
                              }
                              v362 = GetProcessHeap();
                              HeapFree(v362, 0, v355);
                              v799 = v166;
                            }
LABEL_394:
                            v2 = v313 | 0x10000000;
                            v791 = v2;
                            if ( v2 < 0 )
                              goto LABEL_345;
                            v856 = 0LL;
                            v314 = 0LL;
                            v896 = 0LL;
                            if ( !v166 || (v837 = v166[1]) == 0LL || !*(_DWORD *)v166 )
                            {
                              v2 = -805306355;
LABEL_397:
                              v791 = v2;
                              goto LABEL_345;
                            }
                            v363 = *(unsigned int *)v166;
                            v815 = 0;
                            if ( v363 )
                            {
                              v364 = v363 - 8;
                              v818 = (void *)v364;
                              v800 = (size_t)DirectUI::HAlloc((DirectUI *)v364);
                              v366 = (DirectUI *)v800;
                              if ( v800 )
                              {
                                v367 = (unsigned __int8 *)v837;
                                i = 0x7F1137FAB69605ELL;
                                LOBYTE(v365) = 0;
                                v795 = 0;
                                v368 = (_BYTE *)v800;
                                v808 = 0;
                                v369 = 0;
                                v370 = v364 & 7;
                                if ( (v364 & 7) != 0 )
                                {
                                  v805 = -1;
                                  LODWORD(v798) = 0;
                                  v793 = 0;
                                  v371 = 56;
                                  do
                                  {
                                    v372 = v367 + 1;
                                    v373 = *v367;
                                    v824 = v372;
                                    if ( v369 >= 4 )
                                    {
                                      v374 = v793;
                                      LODWORD(v314) = (v373 << v371) | (unsigned int)v314;
                                    }
                                    else
                                    {
                                      v374 = (v373 << (v371 - 32)) | v793;
                                      v793 = v374;
                                    }
                                    v367 = (unsigned __int8 *)v824;
                                    ++v369;
                                    v371 -= 8;
                                  }
                                  while ( v369 < (int)v370 );
                                  LODWORD(v798) = (_DWORD)v314;
                                  v375 = (unsigned int)v314 ^ 0x699A899C;
                                  v369 = v374 ^ 0x92F65A5;
                                  v805 = v375;
                                  v808 = v374 ^ 0x92F65A5;
                                  v376 = 0;
                                  if ( (v364 & 7) != 0 )
                                  {
                                    do
                                    {
                                      pcchLength = (size_t)(v368 + 1);
                                      if ( v376 >= 4 )
                                      {
                                        v375 = __ROL4__(v375, 8);
                                        v377 = v375;
                                      }
                                      else
                                      {
                                        v369 = __ROL4__(v369, 8);
                                        v377 = v369;
                                      }
                                      *v368 = v377;
                                      ++v376;
                                      v368 = (_BYTE *)pcchLength;
                                    }
                                    while ( v376 < (int)v370 );
                                    v369 = v808;
                                    v375 = v805;
                                  }
                                  if ( v370 <= 4 )
                                  {
                                    v805 = 0;
                                    LODWORD(v314) = 0;
                                    if ( v370 < 4 )
                                    {
                                      v369 = (unsigned int)v369 >> (8 * (4 - v370)) << (8 * (4 - v370));
                                      v808 = v369;
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v314) = v375 >> (8 * (8 - v370)) << (8 * (8 - v370));
                                    v805 = (int)v314;
                                  }
                                }
                                else
                                {
                                  LODWORD(v798) = -1;
                                  v793 = 0;
                                  v805 = 0;
                                }
                                pcchLength = v364 >> 3;
                                if ( v364 >> 3 )
                                {
                                  v378 = HIDWORD(i);
                                  v379 = pcchLength;
                                  LODWORD(v365) = v798;
                                  v380 = HIDWORD(i) ^ 0xAB69605E;
                                  v381 = v793;
                                  LODWORD(dwBytes) = 24670;
                                  v382 = HIWORD(HIDWORD(i));
                                  v383 = WORD2(i);
                                  HIDWORD(dwBytes) = WORD1(i);
                                  v384 = v367 + 2;
                                  v824 = v368 + 7;
                                  v812 = WORD2(i);
                                  do
                                  {
                                    v385 = v384[1] | ((*v384 | ((*(v384 - 1) | (*(v384 - 2) << 8)) << 8)) << 8);
                                    v386 = v385 ^ v369;
                                    v387 = v384[4] | ((v384[3] | (v384[2] << 8)) << 8);
                                    v388 = v384[5];
                                    pcchLength = (size_t)(v384 + 8);
                                    v389 = v388 | (v387 << 8);
                                    v390 = v380 ^ v386 ^ v389 ^ (unsigned int)v314;
                                    v391 = (__ROL4__(v390, 10) + v383 * __ROL4__(v390 + 1419157410, 5)) ^ v386;
                                    v392 = (WORD1(i) * __ROR4__(v391 + v378, 9) - __ROL4__(v391, 2)) ^ v390;
                                    v393 = (dwBytes * (v392 - v383) - (v392 >> 13)) ^ v391;
                                    v394 = (v382 * __ROL4__(v393 ^ WORD1(i), 6) - __ROL4__(v393, 2)) ^ v392;
                                    v395 = (v378 - (v394 ^ 0xAB69605E)) ^ v393;
                                    v396 = (HIDWORD(dwBytes) * (v395 ^ v383)) ^ __ROR4__(v395, 6) ^ v394;
                                    v397 = (__ROL4__(v396, 2) + dwBytes * __ROR4__(v396 + v378, 15)) ^ v395;
                                    v398 = (v382 * __ROR4__(v397 + 1419157410, 14) - __ROL4__(v397, 8)) ^ v396;
                                    v399 = __ROR4__(v398, 10) ^ (v383 * __ROR4__(v398 ^ 0xAB69605E, 12)) ^ v397;
                                    v400 = (v399 >> 10) ^ (WORD1(i) * (v399 ^ v382)) ^ v398;
                                    v401 = (v382 * (dwBytes + __ROR4__(~v400, 5))) ^ v399;
                                    v402 = v400 ^ (v401 - v382) ^ 0xAB69605E;
                                    v403 = ((v402 >> 2) + v812 * __ROL4__(v402 ^ v382, 2)) ^ v401;
                                    v404 = (__ROL4__(v403, 7) + WORD1(i) * __ROR4__(v403 - v378, 6)) ^ v402;
                                    v405 = (dwBytes * (v404 ^ v812) + __ROR4__(v404, 9)) ^ v403;
                                    v406 = (__ROL4__(v405, 7) + v382 * __ROL4__(v405 ^ WORD1(i), 5)) ^ v404;
                                    v407 = v406 ^ v380 ^ v405;
                                    v408 = (v812 * (__ROR4__(v407, 3) - WORD1(i))) ^ v406;
                                    v409 = (dwBytes * __ROR4__(v408 - v378, 1) - __ROR4__(v408, 6)) ^ v407;
                                    v410 = (__ROL4__(v409, 14) + v382 * __ROL4__(v409 - 1419157410, 3)) ^ v408;
                                    v411 = (v812 * __ROL4__(v410 - 1419157410, 15) - __ROR4__(v410, 14)) ^ v409;
                                    v412 = (v411 >> 3) ^ (WORD1(i) * (v411 ^ dwBytes)) ^ v410;
                                    v413 = v412 ^ v378;
                                    v414 = __ROL4__(v412, 2);
                                    v805 = (unsigned int)v365 ^ v412;
                                    v365 = (void *)v389;
                                    v383 = v812;
                                    v415 = v381 ^ v414 ^ (dwBytes * __ROL4__(v413, 4));
                                    v381 = v385;
                                    v416 = v415 ^ v411;
                                    v417 = v824;
                                    v808 = v416;
                                    *((char *)v824 - 4) = v416;
                                    v808 = __ROR4__(v808, 8);
                                    *v417 = v805;
                                    v805 = __ROR4__(v805, 8);
                                    *(v417 - 5) = v808;
                                    v808 = __ROR4__(v808, 8);
                                    *(v417 - 1) = v805;
                                    v805 = __ROR4__(v805, 8);
                                    *(v417 - 6) = v808;
                                    v808 = __ROR4__(v808, 8);
                                    *(v417 - 2) = v805;
                                    v805 = __ROR4__(v805, 8);
                                    *(v417 - 7) = v808;
                                    *(v417 - 3) = v805;
                                    v369 = __ROR4__(v808, 8);
                                    LODWORD(v314) = __ROR4__(v805, 8);
                                    v824 = v417 + 8;
                                    v384 = (unsigned __int8 *)pcchLength;
                                    v808 = v369;
                                    v805 = (int)v314;
                                    --v379;
                                  }
                                  while ( v379 );
                                  LOBYTE(v365) = v795;
                                  v364 = (unsigned __int64)v818;
                                  LOBYTE(v0) = 0;
                                  v366 = (DirectUI *)v800;
                                  v166 = (LPVOID *)v799;
                                }
                                for ( k = 0LL; k < v364; ++k )
                                  LOBYTE(v365) = *((_BYTE *)v366 + k) ^ (unsigned __int8)v365;
                                if ( (unsigned __int8)v365 == *(_QWORD *)((char *)v837 + v364) )
                                {
                                  v314 = v366;
                                  v856 = v366;
                                  v896 = v364;
                                  v366 = 0LL;
                                  v419 = v815;
                                }
                                else
                                {
                                  v314 = v856;
                                  v419 = -1073425151;
                                }
                                if ( v366 )
                                {
                                  DirectUI::HFree(v366, v365);
                                  v314 = v856;
                                }
                                if ( v419 >= 0 )
                                {
                                  v420 = v896;
                                  v2 = 0x10000000;
                                  v821 = v314;
                                  v314 = 0LL;
                                  v846 = v896;
                                  v856 = 0LL;
LABEL_505:
                                  v791 = v2;
                                  if ( v314 )
                                  {
                                    v421 = GetProcessHeap();
                                    HeapFree(v421, 0, v314);
                                    v420 = v846;
                                    v856 = 0LL;
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_345;
                                  LODWORD(dwBytes) = 0;
                                  v800 = (size_t)v821;
                                  if ( v420 < 4 )
                                    goto LABEL_509;
                                  v812 = *(_DWORD *)v821;
                                  v422 = RtlULongLongAdd((unsigned __int64)v821, 4LL, &v800);
                                  if ( v422 < 0 )
                                    goto LABEL_545;
                                  v422 = RtlUIntAdd(0, v423, (unsigned int *)&dwBytes);
                                  if ( v422 < 0 )
                                    goto LABEL_545;
                                  if ( v424 - (int)dwBytes < (unsigned int)v425 )
                                  {
LABEL_509:
                                    v422 = -1073741762;
LABEL_545:
                                    v2 = v422 | 0x10000000;
                                    goto LABEL_397;
                                  }
                                  v426 = *(unsigned int *)v800;
                                  v422 = RtlULongLongAdd(v800, v425, &v800);
                                  if ( v422 < 0
                                    || (v422 = RtlUIntAdd(dwBytes, v427, (unsigned int *)&dwBytes), v422 < 0) )
                                  {
LABEL_544:
                                    v166 = (LPVOID *)v799;
                                    goto LABEL_545;
                                  }
                                  if ( v428 - (int)dwBytes < (unsigned int)v426 )
                                    goto LABEL_543;
                                  v422 = RtlUIntAdd(dwBytes, v426, (unsigned int *)&dwBytes);
                                  if ( v422 < 0 )
                                    goto LABEL_544;
                                  v431 = (const void *)v800;
                                  if ( (unsigned __int64)v429 + v430 < v800 + v426 || v430 + v429 - v426 - v800 >= 8 )
                                  {
LABEL_543:
                                    v422 = -1073741762;
                                    goto LABEL_544;
                                  }
                                  LODWORD(v798) = 0;
                                  v432 = 0LL;
                                  v824 = 0LL;
                                  v422 = 0;
                                  if ( v800 )
                                  {
                                    v422 = RtlULongLongAdd(v800, (unsigned int)v426, &pcchLength);
                                    if ( v422 < 0 )
                                      goto LABEL_540;
                                    v434 = pcchLength;
                                    if ( (unsigned __int64)v431 < pcchLength )
                                    {
                                      do
                                      {
                                        v422 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &pcchLength);
                                        if ( v422 < 0 )
                                          goto LABEL_540;
                                        if ( pcchLength > v436 )
                                          goto LABEL_535;
                                        v437 = RtlUIntAdd(4u, *v435, (unsigned int *)&dwBytes + 1);
                                        v422 = v437;
                                        if ( v437 >= 0 )
                                          v439 = HIDWORD(dwBytes);
                                        v874 = v439;
                                        if ( v437 < 0 )
                                          goto LABEL_540;
                                        v422 = RtlULongLongAdd(v438, v439, (unsigned __int64 *)&v818);
                                        if ( v422 < 0 )
                                          goto LABEL_540;
                                        v433 = v818;
                                        if ( (unsigned __int64)v818 > v434 )
                                          goto LABEL_535;
                                        LODWORD(v798) = v798 + 1;
                                      }
                                      while ( (unsigned __int64)v818 < v434 );
                                    }
                                    if ( v433 != (void *)v434 )
                                    {
LABEL_535:
                                      v422 = -1073741811;
                                      goto LABEL_544;
                                    }
                                    v432 = 0LL;
                                  }
                                  if ( (_DWORD)v426 )
                                  {
                                    v440 = GetProcessHeap();
                                    v432 = HeapAlloc(v440, 8u, v426);
                                    v824 = v432;
                                    if ( !v432 )
                                    {
                                      v422 = -1073741801;
                                      goto LABEL_540;
                                    }
                                    v422 = 0;
                                  }
                                  if ( v431 )
                                  {
                                    memcpy_0(v432, v431, v426);
                                    v432 = v824;
                                  }
                                  v834 = v432;
                                  v833 = __PAIR64__(v426, v798);
LABEL_540:
                                  if ( v422 >= 0 )
                                  {
                                    v166 = (LPVOID *)v799;
                                    if ( v812 == (_DWORD)v833 )
                                      goto LABEL_545;
                                    goto LABEL_509;
                                  }
                                  goto LABEL_544;
                                }
                              }
                              else
                              {
                                v314 = v856;
                              }
                            }
                            v420 = v846;
                            v2 = -805306367;
                            goto LABEL_505;
                          }
                          if ( v316 )
                          {
                            v335 = HIDWORD(dwBytes);
                            *(_DWORD *)v334 = HIDWORD(dwBytes);
                            v336 = v335;
                            v337 = GetProcessHeap();
                            v338 = HeapAlloc(v337, 8u, (unsigned int)v336);
                            if ( !v338 )
                            {
LABEL_439:
                              v313 = -1073741801;
                              goto LABEL_451;
                            }
                            v334[1] = v338;
                            memcpy_0(v338, (const void *)v316, v336);
                          }
                          else
                          {
                            *(_DWORD *)v333 = 0;
                            v333[1] = 0LL;
                          }
                          if ( v320 )
                          {
                            v339 = v812;
                            *((_DWORD *)v334 + 4) = v812;
                            v340 = v339;
                            v341 = GetProcessHeap();
                            v342 = HeapAlloc(v341, 8u, v340);
                            if ( !v342 )
                              goto LABEL_439;
                            v334[3] = v342;
                            memcpy_0(v342, (const void *)v320, v340);
                          }
                          else
                          {
                            *((_DWORD *)v334 + 4) = 0;
                            v334[3] = 0LL;
                          }
                          v343 = (const void *)pcchLength;
                          if ( pcchLength )
                          {
                            v344 = v798;
                            *((_DWORD *)v334 + 8) = v798;
                            v345 = v344;
                            v346 = GetProcessHeap();
                            v347 = HeapAlloc(v346, 8u, v345);
                            if ( !v347 )
                              goto LABEL_439;
                            v334[5] = v347;
                            memcpy_0(v347, v343, v345);
                          }
                          else
                          {
                            *((_DWORD *)v334 + 8) = 0;
                            v334[5] = 0LL;
                          }
                          v824 = v334;
                          v313 = 0;
                          v334 = 0LL;
LABEL_451:
                          if ( v334 )
                          {
                            v348 = (void *)v334[1];
                            if ( v348 )
                            {
                              v349 = GetProcessHeap();
                              HeapFree(v349, 0, v348);
                              v334[1] = 0LL;
                            }
                            v350 = (void *)v334[3];
                            if ( v350 )
                            {
                              v351 = GetProcessHeap();
                              HeapFree(v351, 0, v350);
                              v334[3] = 0LL;
                            }
                            v352 = (void *)v334[5];
                            if ( v352 )
                            {
                              v353 = GetProcessHeap();
                              HeapFree(v353, 0, v352);
                              v334[5] = 0LL;
                            }
                            v354 = GetProcessHeap();
                            HeapFree(v354, 0, v334);
                          }
                          goto LABEL_459;
                        }
                      }
                    }
                  }
                }
              }
            }
            v313 = -1073741762;
LABEL_393:
            v166 = 0LL;
            goto LABEL_394;
          }
          v137 = (int *)lpMem;
          v800 = (size_t)lpMem;
          if ( (_DWORD)v801 )
          {
            while ( 1 )
            {
              v138 = RtlUIntAdd(4u, *v137, (unsigned int *)&dwBytes + 1);
              v791 = v138;
              v2 = v138;
              if ( v138 >= 0 )
                v141 = HIDWORD(dwBytes);
              v843 = v141;
              if ( v138 < 0 )
                break;
              v791 = RtlULongLongAdd(v140, v141, &v800);
              v2 = v791;
              if ( v791 < 0 )
              {
                v135 = 4;
                goto LABEL_186;
              }
              v137 = (int *)v800;
              if ( v142 + 1 >= (unsigned int)v801 )
                goto LABEL_181;
            }
            v135 = v139;
            goto LABEL_186;
          }
LABEL_181:
          v791 = RtlULongLongAdd((unsigned __int64)v137, 4LL, (unsigned __int64 *)&v823);
          v2 = v791;
          if ( v791 < 0 )
            goto LABEL_186;
          if ( v143 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(v801)) )
          {
            v144 = v823;
            *v143 = v135;
            *v144 = v855;
            LODWORD(v801) = v801 + 1;
            goto LABEL_186;
          }
LABEL_165:
          v2 = -1073741789;
          v791 = -1073741789;
          goto LABEL_41;
        }
      }
    }
    if ( v2 < 0 )
      goto LABEL_41;
    goto LABEL_169;
  }
  v2 = -2147024882;
LABEL_1028:
  v789 = v852;
LABEL_1029:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v835);
  if ( v2 >= 0 )
  {
    if ( v789 == 4 )
    {
      v949 = *v890;
      goto LABEL_1042;
    }
    goto LABEL_1039;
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
      goto LABEL_1032;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1032;
LABEL_1039:
    v836 = -1073418210;
    goto LABEL_1042;
  }
  v2 = -1073418222;
LABEL_1032:
  v836 = v2;
LABEL_1042:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v890);
  if ( v836 >= 0
    && v949
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v797) >= 0
     && (_DWORD)v797) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
