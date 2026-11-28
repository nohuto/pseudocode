/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F6F20
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800E5084 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800E58A0 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FA3A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7044 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // r14
  HLOCAL v1; // rax
  int v3; // r15d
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
  int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r9d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // rsi
  HANDLE v51; // rax
  void *v52; // rsi
  HANDLE v53; // rax
  HANDLE v54; // rax
  HANDLE v55; // rax
  void *v56; // r13
  HANDLE v57; // rax
  void *v58; // rax
  void *v59; // rsi
  size_t v60; // r12
  HANDLE v61; // rax
  void *v62; // rax
  void *v63; // rsi
  unsigned int v64; // r13d
  unsigned int v65; // r11d
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // r9d
  int v69; // eax
  unsigned int v70; // r11d
  int v71; // r9d
  int v72; // eax
  int v73; // r9d
  unsigned int v74; // esi
  HANDLE v75; // rax
  void *v76; // rax
  unsigned int *v77; // r9
  unsigned int v78; // r11d
  _DWORD *v79; // rcx
  int v80; // r9d
  unsigned int *v81; // r9
  unsigned int v82; // r11d
  _DWORD *v83; // rcx
  int v84; // eax
  int v85; // eax
  int v86; // edx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  void *v93; // rdx
  void *v94; // rcx
  int v95; // eax
  int v96; // edx
  int *v97; // r9
  int v98; // eax
  unsigned int v99; // ecx
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  unsigned int *v103; // r9
  void *v104; // rdx
  void *v105; // rcx
  int v106; // eax
  size_t v107; // rdx
  int *v108; // r9
  int v109; // eax
  unsigned __int64 v110; // r9
  unsigned int v111; // r10d
  int v112; // r11d
  _DWORD *v113; // r9
  _QWORD *v114; // rax
  int v115; // eax
  int v116; // edx
  int v117; // esi
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int v125; // eax
  unsigned int v126; // r11d
  int v127; // edx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  unsigned int *v133; // r9
  _DWORD *v134; // rcx
  int v135; // eax
  unsigned int v136; // r11d
  int v137; // edx
  int *v138; // r9
  int v139; // eax
  unsigned int v140; // ecx
  unsigned __int64 v141; // r9
  unsigned int v142; // r10d
  int v143; // r11d
  unsigned int *v144; // r9
  _DWORD *v145; // rcx
  int v146; // eax
  unsigned int v147; // ecx
  int v148; // r10d
  int v149; // eax
  unsigned int v150; // r10d
  int v151; // r9d
  unsigned int v152; // r11d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // r11d
  int v156; // eax
  int v157; // r9d
  unsigned int v158; // r11d
  int v159; // eax
  int v160; // r9d
  unsigned int v161; // r11d
  int v162; // eax
  int v163; // r9d
  int v164; // eax
  unsigned __int8 *v165; // rsi
  unsigned int v166; // r12d
  _DWORD *v167; // r13
  int v168; // r15d
  unsigned int v169; // eax
  unsigned int v170; // esi
  HANDLE v171; // rax
  _DWORD *v172; // rsi
  unsigned int v173; // r11d
  unsigned __int64 v174; // rcx
  HANDLE v175; // rax
  int v176; // r15d
  unsigned __int64 v177; // r15
  _BYTE *v178; // rax
  unsigned __int8 v179; // dl
  unsigned __int64 v180; // rcx
  _BYTE *v181; // r12
  int v182; // r11d
  unsigned __int8 *v183; // r9
  unsigned int v184; // esi
  unsigned int v185; // eax
  int v186; // r11d
  char v187; // r10
  int v188; // r8d
  int v189; // ecx
  unsigned int v190; // r11d
  int v191; // ecx
  char v192; // r8
  unsigned __int8 *v193; // rcx
  int v194; // edi
  int v195; // r13d
  int v196; // edx
  unsigned int v197; // r15d
  size_t v198; // r12
  int v199; // r10d
  int v200; // r9d
  int v201; // r11d
  int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  unsigned int v206; // r8d
  int v207; // r11d
  int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  unsigned int v213; // r11d
  unsigned int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  int v220; // r8d
  int v221; // r11d
  int v222; // r8d
  unsigned int v223; // r11d
  int v224; // r8d
  _BYTE *v225; // rcx
  void *v226; // r12
  unsigned int v227; // r15d
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // r12
  HANDLE v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  const void **v253; // r12
  int v254; // r15d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _DWORD *v258; // rsi
  void *v259; // rcx
  void *v260; // rcx
  HANDLE v261; // rax
  int v262; // esi
  int v263; // eax
  int v264; // ecx
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r12d
  int v270; // r10d
  int v271; // r10d
  void *v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r12d
  int v275; // r9d
  int v276; // r10d
  int v277; // r10d
  void *v278; // rax
  int v279; // r11d
  unsigned int v280; // eax
  unsigned int v281; // esi
  HANDLE v282; // rax
  unsigned int *v283; // rax
  unsigned int *v284; // rsi
  FARPROC ProcAddress; // rax
  int v286; // eax
  unsigned int v287; // edx
  signed int LastError; // eax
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
  int v301; // r15d
  HANDLE v302; // rax
  void *v303; // rax
  char *v304; // r13
  HANDLE v305; // rax
  void *v306; // rax
  const void *v307; // r15
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  void *v312; // r12
  HANDLE v313; // rax
  void *v314; // r12
  HANDLE v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // rsi
  void *v318; // r12
  HANDLE v319; // rax
  void *v320; // r12
  HANDLE v321; // rax
  void *v322; // r12
  HANDLE v323; // rax
  HANDLE v324; // rax
  int v325; // esi
  unsigned int v326; // eax
  unsigned __int64 v327; // r15
  void *v328; // rax
  void *v329; // rdx
  DirectUI *v330; // r12
  unsigned __int8 *v331; // r10
  _BYTE *v332; // r11
  unsigned int v333; // r9d
  int v334; // r13d
  char v335; // r8
  int v336; // eax
  int v337; // ecx
  unsigned int v338; // r8d
  int v339; // eax
  char v340; // cl
  int v341; // r8d
  unsigned __int64 v342; // r13
  int v343; // r12d
  _BYTE *v344; // r15
  int v345; // ebx
  unsigned __int8 *v346; // r14
  int v347; // r11d
  int v348; // r10d
  int v349; // eax
  unsigned int v350; // r11d
  int v351; // esi
  int v352; // r10d
  unsigned int v353; // r9d
  int v354; // esi
  unsigned int v355; // r9d
  int v356; // esi
  int v357; // r9d
  unsigned int v358; // esi
  int v359; // r9d
  int v360; // esi
  int v361; // r9d
  unsigned int v362; // esi
  int v363; // r9d
  int v364; // esi
  unsigned int v365; // r9d
  int v366; // esi
  int v367; // r9d
  int v368; // esi
  int v369; // r9d
  unsigned int v370; // r8d
  int v371; // r9d
  int v372; // r8d
  int v373; // r9d
  unsigned int v374; // r8d
  int v375; // r9d
  int v376; // eax
  int v377; // ecx
  int v378; // r9d
  int v379; // ecx
  unsigned __int64 i; // rax
  DirectUI *v381; // rsi
  int v382; // r15d
  unsigned int v383; // r9d
  HANDLE v384; // rax
  int v385; // r11d
  int v386; // r15d
  int v387; // r9d
  unsigned int v388; // r11d
  SIZE_T v389; // r13
  int v390; // r11d
  int v391; // r9d
  unsigned int v392; // r9d
  __int64 v393; // r10
  const void *v394; // rsi
  void *v395; // rax
  void *v396; // r9
  SIZE_T v397; // r11
  int *v398; // r9
  SIZE_T v399; // r11
  int v400; // eax
  unsigned __int64 v401; // r9
  unsigned int v402; // r10d
  HANDLE v403; // rax
  void *v404; // r12
  HANDLE v405; // rax
  _QWORD *v406; // r12
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  __int64 v427; // r11
  int v428; // r9d
  int *v429; // rax
  LPVOID v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  _QWORD *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r9d
  _DWORD *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r10d
  void *v444; // r11
  unsigned int *v445; // rcx
  unsigned int v446; // esi
  int v447; // r9d
  int v448; // r9d
  unsigned int *v449; // rax
  unsigned int v450; // esi
  unsigned int *v451; // rcx
  unsigned int v452; // r12d
  unsigned int v453; // r10d
  const void *v454; // r11
  int v455; // r9d
  int v456; // r9d
  _DWORD *v457; // rax
  int v458; // ecx
  int *v459; // r10
  unsigned __int64 v460; // r10
  unsigned int v461; // r9d
  int v462; // r11d
  int v463; // esi
  _DWORD *v464; // r10
  const void *v465; // rdx
  void *v466; // rcx
  unsigned int v467; // r11d
  int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  int v471; // r11d
  int v472; // esi
  unsigned int *v473; // r10
  void *v474; // rdx
  void *v475; // rcx
  unsigned int v476; // r11d
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  _DWORD *v481; // r10
  _QWORD *v482; // rax
  unsigned int v483; // ecx
  unsigned int v484; // r9d
  size_t *v485; // r13
  int v486; // esi
  unsigned int v487; // r9d
  unsigned __int64 v488; // r10
  unsigned int v489; // eax
  unsigned int v490; // esi
  HANDLE v491; // rax
  _DWORD *v492; // r12
  unsigned int v493; // r11d
  size_t v494; // rcx
  HANDLE v495; // rax
  int v496; // esi
  _QWORD *v497; // r12
  int v498; // esi
  unsigned __int64 v499; // rsi
  _BYTE *v500; // rax
  unsigned __int8 *v501; // r9
  unsigned __int8 v502; // dl
  unsigned __int64 v503; // rcx
  _BYTE *v504; // rcx
  int v505; // r10d
  signed int v506; // r11d
  unsigned int v507; // eax
  char v508; // r10
  int v509; // edi
  int v510; // ebx
  int v511; // r8d
  unsigned int v512; // r10d
  int v513; // r8d
  char v514; // bl
  SIZE_T v515; // rdi
  _BYTE *v516; // rdx
  int v517; // r13d
  unsigned __int8 *v518; // rcx
  int v519; // r12d
  int v520; // r14d
  unsigned int v521; // r15d
  int v522; // r9d
  int v523; // r8d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  unsigned int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  unsigned int v536; // r10d
  unsigned int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  unsigned int v546; // r10d
  int v547; // r11d
  void *v548; // rcx
  unsigned int v549; // esi
  HANDLE v550; // rax
  _DWORD *v551; // rax
  _DWORD *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rax
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  _QWORD *v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r12
  int v573; // esi
  int v574; // r9d
  int v575; // r9d
  unsigned int v576; // eax
  unsigned int v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // rbx
  void *v580; // rcx
  void *v581; // rcx
  HANDLE v582; // rax
  int v583; // eax
  int v584; // ecx
  unsigned int v585; // eax
  int v586; // eax
  unsigned int v587; // r9d
  unsigned int *v588; // rcx
  int v589; // ebx
  unsigned int v590; // r12d
  int v591; // ebx
  void *v592; // rax
  unsigned int *v593; // rcx
  int v594; // ebx
  unsigned int v595; // r12d
  int v596; // r9d
  int v597; // ebx
  void *v598; // rax
  int v599; // ecx
  int v600; // r10d
  int v601; // r11d
  unsigned int v602; // eax
  unsigned int v603; // ebx
  HANDLE v604; // rax
  int *v605; // rax
  int *v606; // rbx
  FARPROC v607; // rax
  int v608; // eax
  unsigned int v609; // edx
  signed int v610; // eax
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
  int v624; // esi
  char *v625; // r13
  HANDLE v626; // rax
  void *v627; // rax
  const void *v628; // r13
  HANDLE v629; // rax
  void *v630; // rax
  const void *v631; // rsi
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  HANDLE v640; // rax
  _QWORD *v641; // rbx
  void *v642; // r12
  HANDLE v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  HANDLE v648; // rax
  DirectUI *v649; // rbx
  __int64 v650; // rsi
  SIZE_T v651; // rsi
  void *v652; // rax
  void *v653; // rdx
  DirectUI *v654; // r12
  unsigned __int8 *v655; // r9
  _BYTE *v656; // r10
  int v657; // r11d
  unsigned int v658; // r8d
  char v659; // di
  int v660; // eax
  int v661; // ecx
  int v662; // eax
  unsigned int v663; // ebx
  char v664; // cl
  int v665; // esi
  _BYTE *v666; // r13
  unsigned __int8 *v667; // r15
  SIZE_T v668; // r12
  unsigned int v669; // r14d
  int v670; // r10d
  int v671; // r9d
  int v672; // eax
  unsigned int v673; // r10d
  int v674; // r11d
  int v675; // r9d
  unsigned int v676; // r8d
  int v677; // r11d
  unsigned int v678; // r8d
  int v679; // r11d
  int v680; // r8d
  unsigned int v681; // r11d
  unsigned int v682; // r8d
  int v683; // r11d
  int v684; // r8d
  unsigned int v685; // r11d
  int v686; // r8d
  int v687; // r11d
  unsigned int v688; // r8d
  int v689; // r11d
  int v690; // r8d
  int v691; // r11d
  int v692; // r8d
  int v693; // r11d
  int v694; // r8d
  int v695; // r11d
  int v696; // r8d
  unsigned int v697; // r11d
  int v698; // r8d
  int v699; // ecx
  SIZE_T k; // rax
  int v701; // edi
  unsigned int v702; // r9d
  HANDLE v703; // rax
  int v704; // esi
  int v705; // r9d
  size_t v706; // r12
  int v707; // r11d
  int v708; // r9d
  unsigned int v709; // r9d
  __int64 v710; // r10
  const void *v711; // rbx
  void *v712; // rax
  SIZE_T v713; // r9
  SIZE_T v714; // r11
  int *v715; // r9
  SIZE_T v716; // r11
  int v717; // eax
  unsigned __int64 v718; // r9
  unsigned int v719; // r10d
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  _QWORD *v723; // r12
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  unsigned int *v744; // rbx
  unsigned int v745; // r9d
  int v746; // r10d
  __int64 v747; // r11
  int *v748; // rax
  int v749; // r9d
  int v750; // r9d
  _QWORD *v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  HANDLE v756; // rax
  HANDLE v757; // rax
  int v758; // ebx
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
  unsigned int v904; // [rsp+3D4h] [rbp+2CCh]
  int v905; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v906[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v907; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v908; // [rsp+3F4h] [rbp+2ECh]
  int v909; // [rsp+3F8h] [rbp+2F0h]
  int *v910; // [rsp+400h] [rbp+2F8h]
  _QWORD *v911; // [rsp+408h] [rbp+300h]
  __int64 v912; // [rsp+410h] [rbp+308h]
  void *j; // [rsp+418h] [rbp+310h] BYREF
  int v914; // [rsp+420h] [rbp+318h]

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
  if ( !v802 )
  {
    v3 = -2147024882;
    goto LABEL_1003;
  }
  lpMem = 0LL;
  v799 = 0LL;
  v800 = 0LL;
  v4 = 0LL;
  v824 = 0;
  Src = &unk_18067BBC0;
  v5 = 0LL;
  v798 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v780 = -1;
  v786 = v7;
  v8 = v7;
  if ( !v7 )
  {
    v3 = -1073741801;
    v759 = -1073741801;
    goto LABEL_55;
  }
  memcpy_0(v7, Src, Size);
  v9 = (unsigned int)Size;
  v4 = v8;
  *(_QWORD *)v764 = v8;
  v867 = 8LL;
  v901 = &unk_18067BB00;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v785 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v3 = -1073741801;
    v5 = 0LL;
    v759 = -1073741801;
    goto LABEL_55;
  }
  memcpy_0(v11, v901, v867);
  v13 = v867;
  v765 = v12;
  v860 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v15 = v792;
  v3 = v14;
  v759 = v14;
  if ( v14 >= 0 )
    v15 = HIDWORD(dwBytes);
  v792 = v15;
  if ( v14 < 0 )
    goto LABEL_35;
  v16 = RtlUIntAdd(0, v15, (int *)&dwBytes);
  v3 = v16 | 0x10000000;
  v759 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_35;
  v18 = RtlUIntAdd(v17, v9, (int *)&dwBytes + 1);
  v759 = v18;
  v3 = v18;
  if ( v18 >= 0 )
    v19 = HIDWORD(dwBytes);
  v792 = v19;
  if ( v18 < 0 )
    goto LABEL_35;
  v20 = RtlUIntAdd(dwBytes, v19, (int *)&dwBytes);
  v3 = v22 | v20;
  v759 = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_35;
  v23 = RtlUIntAdd(v21, v13, (int *)&dwBytes + 1);
  v759 = v23;
  v3 = v23;
  if ( v23 >= 0 )
    v24 = HIDWORD(dwBytes);
  v792 = v24;
  if ( v23 < 0 )
    goto LABEL_35;
  v25 = RtlUIntAdd(dwBytes, v24, (int *)&dwBytes);
  v3 = v27 | v25;
  v759 = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_35;
  v28 = RtlUIntAdd(v26, v26 + 4, (int *)&dwBytes + 1);
  v759 = v28;
  v3 = v28;
  if ( v28 >= 0 )
    v29 = HIDWORD(dwBytes);
  v792 = v29;
  if ( v28 < 0 )
    goto LABEL_35;
  v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes);
  v3 = v32 | v30;
  v759 = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_35;
  if ( StringCchLengthW(L"Personalization-Enabled", v31, &pcchLength) >= 0 )
  {
    v34 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), (int *)&dwBytes + 1);
    v759 = v34;
    v3 = v34;
    if ( v34 >= 0 )
      v35 = HIDWORD(dwBytes);
    v792 = v35;
    if ( v34 < 0 )
      goto LABEL_35;
    v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
    v3 = v36 | 0x10000000;
    v759 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_35;
    v38 = RtlUIntAdd(v37, v37, (int *)&dwBytes + 1);
    v759 = v38;
    v3 = v38;
    if ( v38 >= 0 )
      v39 = HIDWORD(dwBytes);
    v792 = v39;
    if ( v38 < 0 )
      goto LABEL_35;
    v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
    v3 = v42 | v40;
    v759 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_35;
    v43 = RtlUIntAdd(v41, v41, (int *)&dwBytes + 1);
    v759 = v43;
    v3 = v43;
    if ( v43 >= 0 )
      v44 = HIDWORD(dwBytes);
    v792 = v44;
    if ( v43 < 0 )
      goto LABEL_35;
    v45 = RtlUIntAdd(dwBytes, v44, (int *)&dwBytes);
    v3 = v46 | v45;
    v759 = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_35;
    HIDWORD(v768) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    if ( !v49 )
    {
      v3 = -1073741801;
LABEL_52:
      v759 = v3;
LABEL_53:
      v5 = v765;
      goto LABEL_54;
    }
    lpMem = v49;
    LODWORD(v768) = 0;
    v837 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v788);
    v759 = v3;
    if ( v3 < 0 )
      goto LABEL_53;
    if ( v81 + 2 > (unsigned int *)((char *)v81 + HIDWORD(v768)) )
      goto LABEL_93;
    v83 = v788;
    *v81 = v82;
    *v83 = v837;
    v84 = v768 + 1;
    LODWORD(v768) = v768 + 1;
    if ( (_DWORD)v9 )
    {
      if ( lpMem )
      {
        v87 = (int *)lpMem;
        v767 = (size_t)lpMem;
        if ( v84 )
        {
          while ( 1 )
          {
            v88 = RtlUIntAdd(4u, *v87, (int *)&dwBytes + 1);
            v759 = v88;
            v3 = v88;
            if ( v88 >= 0 )
              v90 = HIDWORD(dwBytes);
            v816 = v90;
            if ( v88 < 0 )
              break;
            v759 = RtlULongLongAdd(v89, v90, &v767);
            v3 = v759;
            if ( v759 < 0 )
              break;
            v87 = (int *)v767;
            if ( v91 + 1 >= (unsigned int)v768 )
              goto LABEL_100;
          }
        }
        else
        {
LABEL_100:
          v759 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v788);
          v3 = v759;
          if ( v759 < 0 )
            goto LABEL_104;
          if ( (char *)v92 + v9 + 4 > (char *)lpMem + HIDWORD(v768) )
            goto LABEL_93;
          v93 = v786;
          v94 = v788;
          *v92 = v9;
          memcpy_0(v94, v93, v9);
          LODWORD(v768) = v768 + 1;
        }
        v82 = 4;
      }
      else
      {
        v85 = RtlUIntAdd(v82, v9, (int *)&dwBytes + 1);
        v86 = v816;
        v3 = v85;
        v759 = v85;
        if ( v85 >= 0 )
          v86 = HIDWORD(dwBytes);
        v816 = v86;
        if ( v85 >= 0 )
        {
          v759 = RtlUIntAdd(HIDWORD(v768), v86, (int *)&v768 + 1);
          v3 = v759;
          if ( v759 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_105;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v759 = -1073741811;
    }
LABEL_104:
    if ( v3 < 0 )
      goto LABEL_53;
LABEL_105:
    if ( v13 )
    {
      if ( lpMem )
      {
        v97 = (int *)lpMem;
        v767 = (size_t)lpMem;
        if ( (_DWORD)v768 )
        {
          while ( 1 )
          {
            v98 = RtlUIntAdd(4u, *v97, (int *)&dwBytes + 1);
            v759 = v98;
            v3 = v98;
            if ( v98 >= 0 )
              v101 = HIDWORD(dwBytes);
            v818 = v101;
            if ( v98 < 0 )
              break;
            v759 = RtlULongLongAdd(v100, v101, &v767);
            v3 = v759;
            if ( v759 < 0 )
              goto LABEL_122;
            v97 = (int *)v767;
            if ( v102 + 1 >= (unsigned int)v768 )
              goto LABEL_119;
          }
          v82 = v99;
        }
        else
        {
LABEL_119:
          v759 = RtlULongLongAdd((unsigned __int64)v97, 4LL, (unsigned __int64 *)&v788);
          v3 = v759;
          if ( v759 >= 0 )
          {
            if ( (char *)v103 + v13 + 4 > (char *)lpMem + HIDWORD(v768) )
              goto LABEL_93;
            v104 = v785;
            v105 = v788;
            *v103 = v13;
            memcpy_0(v105, v104, v13);
            LODWORD(v768) = v768 + 1;
LABEL_122:
            v82 = 4;
          }
        }
      }
      else
      {
        v95 = RtlUIntAdd(v82, v13, (int *)&dwBytes + 1);
        v96 = v818;
        v3 = v95;
        v759 = v95;
        if ( v95 >= 0 )
          v96 = HIDWORD(dwBytes);
        v818 = v96;
        if ( v95 >= 0 )
        {
          v759 = RtlUIntAdd(HIDWORD(v768), v96, (int *)&v768 + 1);
          v3 = v759;
          if ( v759 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_126;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v759 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_53;
LABEL_126:
    v869 = v860;
    if ( lpMem )
    {
      v108 = (int *)lpMem;
      v767 = (size_t)lpMem;
      if ( (_DWORD)v768 )
      {
        while ( 1 )
        {
          v109 = RtlUIntAdd(4u, *v108, (int *)&dwBytes + 1);
          v759 = v109;
          v3 = v109;
          if ( v109 >= 0 )
            v111 = HIDWORD(dwBytes);
          v803 = v111;
          if ( v109 < 0 )
            break;
          v759 = RtlULongLongAdd(v110, v111, &v767);
          v3 = v759;
          if ( v759 < 0 )
            break;
          v108 = (int *)v767;
          if ( v112 + 1 >= (unsigned int)v768 )
            goto LABEL_138;
        }
      }
      else
      {
LABEL_138:
        v759 = RtlULongLongAdd((unsigned __int64)v108, 4LL, (unsigned __int64 *)&v788);
        v3 = v759;
        if ( v759 >= 0 )
        {
          if ( v113 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v768)) )
            goto LABEL_93;
          v114 = v788;
          *v113 = 8;
          *v114 = v869;
          LODWORD(v768) = v768 + 1;
        }
      }
    }
    else
    {
      v106 = RtlUIntAdd(v82, 8, (int *)&dwBytes + 1);
      v107 = v803;
      v3 = v106;
      v759 = v106;
      if ( v106 >= 0 )
        v107 = HIDWORD(dwBytes);
      v803 = v107;
      if ( v106 >= 0 )
      {
        v759 = RtlUIntAdd(HIDWORD(v768), v107, (int *)&v768 + 1);
        v3 = v759;
        if ( v759 >= 0 )
        {
          LODWORD(v768) = v768 + 1;
          goto LABEL_142;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_53;
LABEL_142:
    if ( StringCchLengthW(L"Personalization-Enabled", v107, &v767) < 0 )
    {
      v3 = -1073741762;
      goto LABEL_52;
    }
    v759 = RtlULongLongAdd(v767, 1LL, &v767);
    v3 = v759;
    if ( v759 >= 0 )
    {
      if ( 2 * (_DWORD)v767 )
      {
        if ( lpMem )
        {
          v117 = 0;
          v118 = (int *)lpMem;
          v767 = (size_t)lpMem;
          if ( (_DWORD)v768 )
          {
            while ( 1 )
            {
              v119 = RtlUIntAdd(4u, *v118, (int *)&dwBytes + 1);
              v759 = v119;
              v3 = v119;
              if ( v119 >= 0 )
                v121 = HIDWORD(dwBytes);
              v804 = v121;
              if ( v119 < 0 )
                break;
              v759 = RtlULongLongAdd(v120, v121, &v767);
              v3 = v759;
              if ( v759 < 0 )
                break;
              v118 = (int *)v767;
              if ( ++v117 >= (unsigned int)v768 )
                goto LABEL_158;
            }
          }
          else
          {
LABEL_158:
            v759 = RtlULongLongAdd((unsigned __int64)v118, 4LL, (unsigned __int64 *)&v788);
            v3 = v759;
            if ( v759 >= 0 )
            {
              if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v768) )
              {
                v124 = v788;
                *v122 = v123;
                memcpy_0(v124, L"Personalization-Enabled", (unsigned int)v123);
                LODWORD(v768) = v768 + 1;
              }
              else
              {
                v3 = -1073741789;
                v759 = -1073741789;
              }
            }
          }
        }
        else
        {
          v115 = RtlUIntAdd(4u, 2 * (int)v767, (int *)&dwBytes + 1);
          v116 = v804;
          v3 = v115;
          v759 = v115;
          if ( v115 >= 0 )
            v116 = HIDWORD(dwBytes);
          v804 = v116;
          if ( v115 >= 0 )
          {
            v759 = RtlUIntAdd(HIDWORD(v768), v116, (int *)&v768 + 1);
            v3 = v759;
            if ( v759 >= 0 )
            {
              LODWORD(v768) = v768 + 1;
              v3 = 0;
              v759 = 0;
            }
          }
        }
      }
      else
      {
        v3 = -1073741811;
        v759 = -1073741811;
      }
    }
    if ( v3 < 0 )
      goto LABEL_53;
    v838 = v809;
    if ( lpMem )
    {
      v128 = (int *)lpMem;
      v767 = (size_t)lpMem;
      if ( (_DWORD)v768 )
      {
        while ( 1 )
        {
          v129 = RtlUIntAdd(4u, *v128, (int *)&dwBytes + 1);
          v759 = v129;
          v3 = v129;
          if ( v129 >= 0 )
            v131 = HIDWORD(dwBytes);
          v805 = v131;
          if ( v129 < 0 )
            break;
          v759 = RtlULongLongAdd(v130, v131, &v767);
          v3 = v759;
          if ( v759 < 0 )
            break;
          v128 = (int *)v767;
          if ( v132 + 1 >= (unsigned int)v768 )
            goto LABEL_176;
        }
        v126 = 4;
      }
      else
      {
LABEL_176:
        v759 = RtlULongLongAdd((unsigned __int64)v128, 4LL, (unsigned __int64 *)&v788);
        v3 = v759;
        if ( v759 >= 0 )
        {
          if ( v133 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(v768)) )
            goto LABEL_179;
          v134 = v788;
          *v133 = v126;
          *v134 = v838;
          LODWORD(v768) = v768 + 1;
        }
      }
    }
    else
    {
      v125 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
      v127 = v805;
      v3 = v125;
      v759 = v125;
      if ( v125 >= 0 )
        v127 = HIDWORD(dwBytes);
      v805 = v127;
      if ( v125 >= 0 )
      {
        v759 = RtlUIntAdd(HIDWORD(v768), v127, (int *)&v768 + 1);
        v3 = v759;
        if ( v759 >= 0 )
        {
          LODWORD(v768) = v768 + 1;
LABEL_182:
          v819 = v126;
          if ( !lpMem )
          {
            v135 = RtlUIntAdd(v126, v126, (int *)&dwBytes + 1);
            v137 = v806;
            v3 = v135;
            v759 = v135;
            if ( v135 >= 0 )
              v137 = HIDWORD(dwBytes);
            v806 = v137;
            if ( v135 >= 0 )
            {
              v759 = RtlUIntAdd(HIDWORD(v768), v137, (int *)&v768 + 1);
              v3 = v759;
              if ( v759 >= 0 )
              {
                LODWORD(v768) = v768 + 1;
                goto LABEL_200;
              }
            }
LABEL_199:
            if ( v3 < 0 )
              goto LABEL_53;
LABEL_200:
            v146 = RtlUIntAdd(v136, v136, (int *)&dwBytes + 1);
            v148 = v793;
            v3 = v146;
            v759 = v146;
            if ( v146 >= 0 )
              v148 = HIDWORD(dwBytes);
            v793 = v148;
            if ( v146 < 0 )
              goto LABEL_225;
            LODWORD(dwBytes) = v148;
            v149 = RtlUIntAdd(v147, 8, (int *)&dwBytes + 1);
            v759 = v149;
            v151 = v150;
            v3 = v149;
            if ( v149 >= 0 )
              v151 = HIDWORD(dwBytes);
            v793 = v151;
            if ( v149 < 0 )
              goto LABEL_225;
            v759 = RtlUIntAdd(v150, v151, (int *)&dwBytes);
            v3 = v759;
            if ( v759 < 0 )
              goto LABEL_225;
            v153 = RtlUIntAdd(v152, v152, (int *)&dwBytes + 1);
            v759 = v153;
            v3 = v153;
            if ( v153 >= 0 )
              v154 = HIDWORD(dwBytes);
            v793 = v154;
            if ( v153 < 0 )
              goto LABEL_225;
            v759 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
            v3 = v759;
            if ( v759 < 0 )
              goto LABEL_225;
            v156 = RtlUIntAdd(v155, v155, (int *)&dwBytes + 1);
            v759 = v156;
            v3 = v156;
            if ( v156 >= 0 )
              v157 = HIDWORD(dwBytes);
            v793 = v157;
            if ( v156 < 0 )
              goto LABEL_225;
            v759 = RtlUIntAdd(dwBytes, v157, (int *)&dwBytes);
            v3 = v759;
            if ( v759 < 0 )
              goto LABEL_225;
            v159 = RtlUIntAdd(v158, v158, (int *)&dwBytes + 1);
            v759 = v159;
            v3 = v159;
            if ( v159 >= 0 )
              v160 = HIDWORD(dwBytes);
            v793 = v160;
            if ( v159 < 0 )
              goto LABEL_225;
            v759 = RtlUIntAdd(dwBytes, v160, (int *)&dwBytes);
            v3 = v759;
            if ( v759 < 0 )
              goto LABEL_225;
            v162 = RtlUIntAdd(v161, v161, (int *)&dwBytes + 1);
            v759 = v162;
            v3 = v162;
            if ( v162 >= 0 )
              v163 = HIDWORD(dwBytes);
            v793 = v163;
            if ( v162 < 0 )
            {
LABEL_225:
              v164 = v819;
            }
            else
            {
              v3 = RtlUIntAdd(dwBytes, v163, (int *)&dwBytes);
              v759 = v3;
              v164 = v819;
              if ( v3 >= 0 )
                v164 = dwBytes;
            }
            v795 = v164;
            if ( v3 < 0 )
              goto LABEL_53;
            v165 = 0LL;
            v770 = 0LL;
            v166 = 0;
            v833 = 0LL;
            v812 = 0LL;
            v167 = 0LL;
            HIDWORD(dwBytes) = 0;
            v767 = 0LL;
            v790 = 0;
            v777 = 0LL;
            v785 = 0LL;
            v808 = 0;
            v868 = __rdtsc();
            v797 = 8;
            v168 = RtlUIntAdd(8u, SHIDWORD(v768), (int *)&v797);
            if ( v168 >= 0 )
            {
              v169 = (v797 + 7) & 0xFFFFFFF8;
              if ( v169 >= v797 )
              {
                v797 = (v797 + 7) & 0xFFFFFFF8;
                v170 = v169;
                v171 = GetProcessHeap();
                v172 = HeapAlloc(v171, 8u, v170);
                if ( v172 )
                {
                  v791 = (unsigned __int64)v172;
                  *v172 = v768;
                  v168 = RtlULongLongAdd((unsigned __int64)v172, 4LL, &v791);
                  if ( v168 >= 0 )
                  {
                    v174 = v791;
                    *(_DWORD *)v791 = HIDWORD(v768);
                    v168 = RtlULongLongAdd(v174, v173, &v791);
                    if ( v168 >= 0 )
                    {
                      *(_QWORD *)((char *)v172 + v797 - 8) = v868;
                      memcpy_0((void *)v791, lpMem, HIDWORD(v768));
                      v166 = v797;
                      v770 = v172;
                      v172 = 0LL;
                    }
                  }
                  if ( v172 )
                  {
                    v175 = GetProcessHeap();
                    HeapFree(v175, 0, v172);
                  }
                  v165 = (unsigned __int8 *)v770;
                }
                else
                {
                  v168 = -1073741801;
                  v165 = 0LL;
                }
              }
              else
              {
                v168 = -1073741675;
              }
            }
            v3 = v168 | 0x10000000;
            v759 = v3;
            if ( v3 < 0 )
            {
LABEL_511:
              v404 = v770;
              if ( v770 )
              {
                v405 = GetProcessHeap();
                HeapFree(v405, 0, v404);
              }
              v406 = v833;
              if ( v833 )
              {
                v407 = (void *)*((_QWORD *)v833 + 1);
                if ( v407 )
                {
                  v408 = GetProcessHeap();
                  HeapFree(v408, 0, v407);
                  v406[1] = 0LL;
                }
                v409 = (void *)v406[3];
                if ( v409 )
                {
                  v410 = GetProcessHeap();
                  HeapFree(v410, 0, v409);
                  v406[3] = 0LL;
                }
                v411 = (void *)v406[5];
                if ( v411 )
                {
                  v412 = GetProcessHeap();
                  HeapFree(v412, 0, v411);
                  v406[5] = 0LL;
                }
                v413 = GetProcessHeap();
                HeapFree(v413, 0, v406);
                v833 = 0LL;
              }
              v414 = v812;
              if ( v812 )
              {
                v415 = GetProcessHeap();
                HeapFree(v415, 0, v414);
              }
              v416 = (void *)v767;
              if ( v767 )
              {
                v417 = GetProcessHeap();
                HeapFree(v417, 0, v416);
              }
              if ( v167 )
              {
                v418 = (void *)*((_QWORD *)v167 + 1);
                if ( v418 )
                {
                  v419 = GetProcessHeap();
                  HeapFree(v419, 0, v418);
                  *((_QWORD *)v167 + 1) = 0LL;
                }
                v420 = (void *)*((_QWORD *)v167 + 3);
                if ( v420 )
                {
                  v421 = GetProcessHeap();
                  HeapFree(v421, 0, v420);
                  *((_QWORD *)v167 + 3) = 0LL;
                }
                v422 = (void *)*((_QWORD *)v167 + 5);
                if ( v422 )
                {
                  v423 = GetProcessHeap();
                  HeapFree(v423, 0, v422);
                  *((_QWORD *)v167 + 5) = 0LL;
                }
                v424 = GetProcessHeap();
                HeapFree(v424, 0, v167);
              }
              v425 = v785;
              if ( v785 )
              {
                v426 = GetProcessHeap();
                HeapFree(v426, 0, v425);
              }
              if ( v3 < 0 )
                goto LABEL_53;
              if ( !(_DWORD)v799 )
                goto LABEL_542;
              v427 = 4LL;
              if ( v800 )
              {
                v786 = v800;
                v759 = RtlULongLongAdd((unsigned __int64)v800, 4LL, (unsigned __int64 *)&v786);
                v3 = v759;
                if ( v759 < 0 )
                {
                  v428 = v842;
                  v429 = v880;
                }
                else
                {
                  v429 = (int *)v786;
                  v842 = v428;
                  if ( !v428 )
                    v429 = 0LL;
                  v880 = v429;
                }
                if ( v759 < 0 )
                  goto LABEL_53;
                if ( v428 != (_DWORD)v427 )
                  goto LABEL_93;
                v798 = *v429;
              }
              else
              {
                v3 = -1073741811;
                v759 = -1073741811;
              }
              if ( v3 < 0 )
                goto LABEL_53;
              v3 = v798;
              if ( v798 == -805306333 )
                v3 = -2147024774;
              v759 = v3;
              v798 = v3;
              if ( v3 != -2147024774 && v3 < 0 )
                goto LABEL_53;
              if ( (_DWORD)v799 != 6 )
              {
LABEL_542:
                v3 = -1073425151;
                goto LABEL_52;
              }
              if ( v800 )
              {
                v430 = v800;
                j = v800;
                do
                {
                  v759 = RtlULongLongAdd((unsigned __int64)v430, v427, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    goto LABEL_564;
                  v759 = RtlULongLongAdd((unsigned __int64)j, v431, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    goto LABEL_564;
                  v430 = j;
                }
                while ( v432 == -1 );
                v759 = RtlULongLongAdd((unsigned __int64)j, v427, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                {
LABEL_564:
                  v433 = v836;
                  v434 = v881;
                  goto LABEL_565;
                }
                v434 = j;
                v836 = v433;
                if ( !v433 )
                  v434 = 0LL;
                v881 = v434;
LABEL_565:
                if ( v3 < 0 )
                  goto LABEL_53;
                if ( v433 != 8 )
                  goto LABEL_93;
                v886 = *v434;
              }
              else
              {
                v3 = -1073741811;
                v759 = -1073741811;
              }
              if ( v3 < 0 )
                goto LABEL_53;
              if ( v800 )
              {
                v435 = v800;
                j = v800;
                do
                {
                  v759 = RtlULongLongAdd((unsigned __int64)v435, v427, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    goto LABEL_579;
                  v759 = RtlULongLongAdd((unsigned __int64)j, v436, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    goto LABEL_579;
                  v435 = j;
                }
                while ( (unsigned int)(v437 + 1) < 2 );
                v759 = RtlULongLongAdd((unsigned __int64)j, v427, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                {
LABEL_579:
                  v438 = v843;
                  v439 = v882;
                  goto LABEL_580;
                }
                v439 = j;
                v843 = v438;
                if ( !v438 )
                  v439 = 0LL;
                v882 = v439;
LABEL_580:
                if ( v3 < 0 )
                  goto LABEL_53;
                if ( v438 != (_DWORD)v427 )
                  goto LABEL_93;
                v851 = *v439;
              }
              else
              {
                v3 = -1073741811;
                v759 = -1073741811;
              }
              if ( v3 < 0 )
                goto LABEL_53;
              if ( !v800 )
              {
                v3 = -1073741811;
                goto LABEL_52;
              }
              v440 = v800;
              j = v800;
              while ( 1 )
              {
                v759 = RtlULongLongAdd((unsigned __int64)v440, v427, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  break;
                v759 = RtlULongLongAdd((unsigned __int64)j, v441, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  break;
                v440 = j;
                if ( (unsigned int)(v442 + 1) >= 3 )
                {
                  v759 = RtlULongLongAdd((unsigned __int64)j, v427, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 >= 0 )
                  {
                    v444 = j;
                    v844 = v443;
                    if ( !v443 )
                      v444 = 0LL;
                    v883 = v444;
                  }
                  break;
                }
              }
              if ( v3 < 0 )
                goto LABEL_53;
              v445 = (unsigned int *)v800;
              j = v800;
              do
              {
                v446 = *v445;
                v759 = RtlULongLongAdd((unsigned __int64)v445, 4LL, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  goto LABEL_603;
                v759 = RtlULongLongAdd((unsigned __int64)j, v446, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  goto LABEL_603;
                v445 = (unsigned int *)j;
              }
              while ( (unsigned int)(v447 + 1) < 4 );
              v759 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
              v3 = v759;
              if ( v759 < 0 )
              {
LABEL_603:
                v448 = v845;
                v449 = v884;
                goto LABEL_604;
              }
              v449 = (unsigned int *)j;
              v845 = v448;
              if ( !v448 )
                v449 = 0LL;
              v884 = v449;
LABEL_604:
              if ( v3 < 0 )
              {
                v450 = v847;
              }
              else
              {
                if ( v448 != 4 )
                  goto LABEL_93;
                v450 = *v449;
                v847 = *v449;
              }
              if ( v3 < 0 )
                goto LABEL_53;
              v451 = (unsigned int *)v800;
              j = v800;
              do
              {
                v452 = *v451;
                v759 = RtlULongLongAdd((unsigned __int64)v451, 4LL, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  goto LABEL_617;
                v759 = RtlULongLongAdd((unsigned __int64)j, v452, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  goto LABEL_617;
                v451 = (unsigned int *)j;
              }
              while ( (unsigned int)(v455 + 1) < 5 );
              v759 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
              v3 = v759;
              if ( v759 < 0 )
              {
LABEL_617:
                v456 = v848;
                v457 = v885;
                goto LABEL_618;
              }
              v457 = j;
              v848 = v456;
              if ( !v456 )
                v457 = 0LL;
              v885 = v457;
LABEL_618:
              if ( v3 < 0 )
              {
                v458 = v824;
LABEL_622:
                if ( v3 < 0 )
                  goto LABEL_53;
                if ( v860 == v886 )
                {
                  v829 = v851;
                  v828 = v450;
                  v809 = v458;
                  if ( v450 <= 4 && v453 <= 4 )
                  {
                    memcpy_0(v864, v454, v453);
                    if ( v798 )
                      v3 = v798;
                  }
                  else
                  {
                    v3 = -2147024774;
                  }
                  goto LABEL_52;
                }
                goto LABEL_542;
              }
              if ( v456 == 4 )
              {
                v458 = *v457;
                v824 = *v457;
                goto LABEL_622;
              }
LABEL_93:
              v3 = -1073741789;
              goto LABEL_52;
            }
            v873 = 0LL;
            v874 = 0LL;
            v875 = 0LL;
            v876 = 0LL;
            v846 = 0LL;
            v872 = 0LL;
            if ( v165 )
            {
              v177 = v166;
              v791 = v166;
              if ( v166 && (v783 = v166 + 8LL, v178 = DirectUI::HAlloc((DirectUI *)v783), (v796 = v178) != 0LL) )
              {
                v179 = 0;
                v180 = 0LL;
                v762 = 0;
                do
                  v179 ^= v165[v180++];
                while ( v180 < v166 );
                v762 = v179;
                v181 = v178;
                j = (void *)0xC81ECB17B1B54A58LL;
                v182 = -1;
                v778 = 0;
                v773 = -1;
                LODWORD(v766) = 0;
                v183 = v165;
                LODWORD(dwBytes) = 0;
                v184 = 0;
                v185 = v177 & 7;
                if ( (v177 & 7) != 0 )
                {
                  LODWORD(v766) = 0;
                  LODWORD(dwBytes) = 0;
                  v186 = 0;
                  v187 = 56;
                  do
                  {
                    v188 = *v183++;
                    if ( v186 >= 4 )
                    {
                      v189 = dwBytes;
                      v184 |= v188 << v187;
                    }
                    else
                    {
                      v189 = (v188 << (v187 - 32)) | dwBytes;
                      LODWORD(dwBytes) = v189;
                    }
                    ++v186;
                    v187 -= 8;
                  }
                  while ( v186 < (int)v185 );
                  LODWORD(v766) = v184;
                  v184 = v189 ^ 0xB17A307A;
                  v190 = v766 ^ 0x42F6B18D;
                  v778 = v189 ^ 0xB17A307A;
                  v191 = 0;
                  v773 = v766 ^ 0x42F6B18D;
                  if ( (v177 & 7) != 0 )
                  {
                    do
                    {
                      if ( v191 >= 4 )
                      {
                        v190 = __ROL4__(v190, 8);
                        v192 = v190;
                      }
                      else
                      {
                        v184 = __ROL4__(v184, 8);
                        v192 = v184;
                      }
                      ++v191;
                      *v181++ = v192;
                    }
                    while ( v191 < (int)v185 );
                    v184 = v778;
                    v190 = v773;
                  }
                  if ( v185 <= 4 )
                  {
                    v182 = 0;
                    v773 = 0;
                    if ( v185 < 4 )
                    {
                      v184 = v184 >> (8 * (4 - v185)) << (8 * (4 - v185));
                      v778 = v184;
                    }
                  }
                  else
                  {
                    v182 = v190 >> (8 * (8 - v185)) << (8 * (8 - v185));
                    v773 = v182;
                  }
                }
                pcchLength = v177 >> 3;
                if ( v177 >> 3 )
                {
                  v193 = v183 + 2;
                  v194 = v766;
                  v195 = dwBytes;
                  v196 = WORD2(j);
                  LODWORD(v763) = WORD1(j);
                  v786 = v181 + 7;
                  v197 = HIDWORD(j) ^ 0xB1B54A58;
                  v198 = pcchLength;
                  do
                  {
                    v199 = v193[1] | ((*v193 | ((*(v193 - 1) | (*(v193 - 2) << 8)) << 8)) << 8);
                    v200 = v193[5] | ((v193[4] | ((v193[3] | (v193[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v193 + 8);
                    v201 = v200 ^ v182;
                    v202 = HIDWORD(j) ^ v184 ^ v199 ^ (v201 - 19032);
                    v203 = (__ROR4__(v202, 7) + WORD1(j) * __ROR4__(v184 ^ v199 ^ (v201 - 19032), 15)) ^ v201;
                    v204 = (v196 * __ROR4__(v203 - 1313519016, 9) - __ROR4__(v203, 10)) ^ v202;
                    v205 = (__ROL4__(v204, 5) + HIWORD(j) * __ROL4__(v204 ^ v196, 4)) ^ v203;
                    v206 = (HIDWORD(j) - (v205 ^ 0xB1B54A58)) ^ v204;
                    v207 = (WORD1(j) * (v206 - 19032) - (v206 >> 6)) ^ v205;
                    v208 = (19032 * (v196 ^ __ROR4__(v207, 15))) ^ v206;
                    v209 = (v196 * (HIWORD(j) + __ROR4__(~v208, 3))) ^ v207;
                    v210 = (v209 - 19032 - HIDWORD(j)) ^ v208;
                    v211 = (v763 * (v210 ^ HIWORD(j))) ^ __ROR4__(v210, 10) ^ v209;
                    v212 = __ROR4__(v211, 3) ^ (v196 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
                    v213 = (19032 * (__ROR4__(v212, 15) - HIWORD(j))) ^ v211;
                    v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - v196, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ HIWORD(j))) ^ v212;
                    v215 = (WORD1(j) * (v214 - v196) - (v214 >> 13)) ^ v213;
                    v216 = __ROR4__(v215, 11) ^ (v196 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
                    v217 = (v216 + 1313519016 - HIWORD(j)) ^ v215;
                    v218 = (19032 * (v217 ^ WORD1(j)) - __ROR4__(v217, 7)) ^ v216;
                    v219 = (WORD1(j) * __ROL4__(v218 ^ HIWORD(j), 4) - __ROR4__(v218, 16)) ^ v217;
                    v220 = (__ROR4__(v219, 4) + v196 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
                    v221 = __ROR4__(v220, 9) ^ (HIWORD(j) * __ROR4__(v220 + 1313519016, 4)) ^ v219;
                    v222 = (19032 * __ROL4__(HIDWORD(j) ^ v221, 8) - __ROL4__(v221, 2)) ^ v220;
                    v223 = (WORD1(j) * __ROR4__(HIDWORD(j) - v222, 11) - __ROR4__(v222, 12)) ^ v221;
                    v224 = (v223 >> 8) ^ (v196 * (v223 ^ WORD1(j))) ^ v222;
                    v225 = v786;
                    v778 = v195 ^ v224;
                    v195 = v199;
                    v773 = v194 ^ v197 ^ v224 ^ v223;
                    v194 = v200;
                    *((char *)v786 - 4) = v778;
                    v778 = __ROR4__(v778, 8);
                    *v225 = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v225 - 5) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v225 - 1) = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v225 - 6) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v225 - 2) = v773;
                    v773 = __ROR4__(v773, 8);
                    *(v225 - 7) = v778;
                    *(v225 - 3) = v773;
                    v184 = __ROR4__(v778, 8);
                    v182 = __ROR4__(v773, 8);
                    v786 = v225 + 8;
                    v193 = (unsigned __int8 *)pcchLength;
                    v778 = v184;
                    v773 = v182;
                    --v198;
                  }
                  while ( v198 );
                  v179 = v762;
                  v0 = 0;
                  v177 = v791;
                  v167 = 0LL;
                }
                v226 = v796;
                *(_QWORD *)((char *)v796 + v177) = v179;
                v227 = v783;
                v872 = v783;
                v846 = v226;
                v874 = 8LL;
                v873 = &qword_18067BBB0;
                v876 = 160LL;
                v875 = xmmword_18067BB10;
                v228 = GetProcessHeap();
                v229 = HeapAlloc(v228, 8u, 0x30uLL);
                v230 = v229;
                if ( v229 )
                {
                  *v229 = v227;
                  v231 = GetProcessHeap();
                  v232 = HeapAlloc(v231, 8u, v227);
                  if ( !v232 )
                    goto LABEL_271;
                  *((_QWORD *)v230 + 1) = v232;
                  memcpy_0(v232, v226, v227);
                  v230[4] = 160;
                  v233 = GetProcessHeap();
                  v234 = HeapAlloc(v233, 8u, 0xA0uLL);
                  if ( !v234 )
                    goto LABEL_271;
                  *((_QWORD *)v230 + 3) = v234;
                  *v234 = xmmword_18067BB10[0];
                  v234[1] = xmmword_18067BB10[1];
                  v234[2] = xmmword_18067BB10[2];
                  v234[3] = xmmword_18067BB10[3];
                  v234[4] = xmmword_18067BB10[4];
                  v234[5] = xmmword_18067BB10[5];
                  v234[6] = xmmword_18067BB10[6];
                  v234[7] = xmmword_18067BB10[7];
                  v234[8] = xmmword_18067BB10[8];
                  v234[9] = xmmword_18067BB10[9];
                  v230[8] = 8;
                  v235 = GetProcessHeap();
                  v236 = HeapAlloc(v235, 8u, 8uLL);
                  if ( v236 )
                  {
                    *((_QWORD *)v230 + 5) = v236;
                    v167 = v230;
                    *v236 = qword_18067BBB0;
                    v176 = 0;
                    v230 = 0LL;
                  }
                  else
                  {
LABEL_271:
                    v176 = -1073741801;
                  }
                  if ( v230 )
                  {
                    v237 = (void *)*((_QWORD *)v230 + 1);
                    if ( v237 )
                    {
                      v238 = GetProcessHeap();
                      HeapFree(v238, 0, v237);
                      *((_QWORD *)v230 + 1) = 0LL;
                    }
                    v239 = (void *)*((_QWORD *)v230 + 3);
                    if ( v239 )
                    {
                      v240 = GetProcessHeap();
                      HeapFree(v240, 0, v239);
                      *((_QWORD *)v230 + 3) = 0LL;
                    }
                    v241 = (void *)*((_QWORD *)v230 + 5);
                    if ( v241 )
                    {
                      v242 = GetProcessHeap();
                      HeapFree(v242, 0, v241);
                      *((_QWORD *)v230 + 5) = 0LL;
                    }
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, v230);
                  }
                }
                else
                {
                  v176 = -1073741801;
                }
                if ( v176 >= 0 )
                {
                  v833 = v167;
                  v167 = 0LL;
                }
              }
              else
              {
                v176 = -1073741823;
              }
              v244 = v846;
              if ( v846 )
              {
                v245 = GetProcessHeap();
                HeapFree(v245, 0, v244);
                v846 = 0LL;
              }
              if ( v167 )
              {
                v246 = (void *)*((_QWORD *)v167 + 1);
                if ( v246 )
                {
                  v247 = GetProcessHeap();
                  HeapFree(v247, 0, v246);
                  *((_QWORD *)v167 + 1) = 0LL;
                }
                v248 = (void *)*((_QWORD *)v167 + 3);
                if ( v248 )
                {
                  v249 = GetProcessHeap();
                  HeapFree(v249, 0, v248);
                  *((_QWORD *)v167 + 3) = 0LL;
                }
                v250 = (void *)*((_QWORD *)v167 + 5);
                if ( v250 )
                {
                  v251 = GetProcessHeap();
                  HeapFree(v251, 0, v250);
                  *((_QWORD *)v167 + 5) = 0LL;
                }
                v252 = GetProcessHeap();
                HeapFree(v252, 0, v167);
              }
            }
            else
            {
              v176 = -1073741811;
            }
            v3 = v176 | 0x10000000;
            v759 = v3;
            if ( v3 < 0 )
              goto LABEL_377;
            v253 = (const void **)v833;
            LODWORD(dwBytes) = 4;
            v254 = RtlUIntAdd(4u, *(_DWORD *)v833, (int *)&dwBytes);
            if ( v254 < 0
              || (v254 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v254 < 0)
              || (v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), (int *)&dwBytes), v254 < 0)
              || (v254 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v254 < 0) )
            {
              v255 = v815;
            }
            else
            {
              v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), (int *)&dwBytes);
              v255 = v815;
              if ( v254 >= 0 )
                v255 = dwBytes;
              v815 = v255;
            }
            if ( v254 >= 0 )
            {
              v256 = v255;
              v257 = GetProcessHeap();
              v258 = HeapAlloc(v257, 8u, v256);
              if ( v258 )
              {
                *v258 = *(_DWORD *)v253;
                j = v258;
                v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (unsigned __int64 *)&j);
                if ( v254 >= 0 )
                {
                  memcpy_0(j, v253[1], *(unsigned int *)v253);
                  v254 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v253, (unsigned __int64 *)&j);
                  if ( v254 >= 0 )
                  {
                    v259 = j;
                    *(_DWORD *)j = *((_DWORD *)v253 + 4);
                    v254 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (unsigned __int64 *)&j);
                    if ( v254 >= 0 )
                    {
                      memcpy_0(j, v253[3], *((unsigned int *)v253 + 4));
                      v254 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v253 + 4), (unsigned __int64 *)&j);
                      if ( v254 >= 0 )
                      {
                        v260 = j;
                        *(_DWORD *)j = *((_DWORD *)v253 + 8);
                        v254 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (unsigned __int64 *)&j);
                        if ( v254 >= 0 )
                        {
                          memcpy_0(j, v253[5], *((unsigned int *)v253 + 8));
                          v254 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v253 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v254 >= 0 )
                          {
                            v812 = v258;
                            v258 = 0LL;
                            HIDWORD(dwBytes) = v815;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v258 )
                {
                  v261 = GetProcessHeap();
                  HeapFree(v261, 0, v258);
                }
              }
              else
              {
                v254 = -1073741801;
              }
            }
            v3 = v254 | 0x10000000;
            v759 = v3;
            if ( v3 < 0 )
              goto LABEL_377;
            v877 = 0LL;
            v839 = 0;
            v262 = 0;
            v878 = 0LL;
            v840 = 0;
            v807 = 8;
            v263 = RtlUIntAdd(8u, v795, (int *)&v807);
            v3 = v263 | 0x10000000;
            v759 = v263 | 0x10000000;
            if ( v263 >= 0 )
            {
              v265 = (v807 + 7) & 0xFFFFFFF8;
              if ( v265 >= v807 )
              {
                v823 = (v807 + 7) & 0xFFFFFFF8;
                v266 = RtlUIntAdd(v265, v264, (int *)&v823);
                v267 = v830;
                v3 = v266;
                v759 = v266;
                if ( v266 >= 0 )
                  v267 = v823;
                v830 = v267;
              }
              else
              {
                v3 = -1073741675;
                v759 = -1073741675;
              }
              if ( v3 < 0 )
                goto LABEL_377;
              if ( !lpMem || (unsigned int)v768 <= 1 )
                goto LABEL_350;
              v268 = (unsigned int *)lpMem;
              j = lpMem;
              while ( 1 )
              {
                v269 = *v268;
                v759 = RtlULongLongAdd((unsigned __int64)v268, 4LL, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  break;
                v759 = RtlULongLongAdd((unsigned __int64)j, v269, (unsigned __int64 *)&j);
                v3 = v759;
                if ( v759 < 0 )
                  break;
                v268 = (unsigned int *)j;
                if ( v270 != -1 )
                {
                  v759 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 >= 0 )
                  {
                    v272 = j;
                    v839 = v271;
                    if ( !v271 )
                      v272 = 0LL;
                    v877 = v272;
                  }
                  break;
                }
              }
              if ( v3 < 0 )
                goto LABEL_377;
              if ( (unsigned int)v768 > 2 )
              {
                v273 = (unsigned int *)lpMem;
                j = lpMem;
                while ( 1 )
                {
                  v274 = *v273;
                  v759 = RtlULongLongAdd((unsigned __int64)v273, 4LL, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    break;
                  v759 = RtlULongLongAdd((unsigned __int64)j, v274, (unsigned __int64 *)&j);
                  v3 = v759;
                  if ( v759 < 0 )
                    break;
                  v273 = (unsigned int *)j;
                  if ( (unsigned int)(v276 + 1) >= 2 )
                  {
                    v759 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    v3 = v759;
                    if ( v759 >= 0 )
                    {
                      v278 = j;
                      v262 = v277;
                      v840 = v277;
                      if ( !v277 )
                        v278 = 0LL;
                      v878 = v278;
                    }
                    break;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_377;
                LODWORD(dwBytes) = 4;
                v759 = RtlUIntAdd(4u, v275, (int *)&dwBytes);
                v3 = v759;
                if ( v759 < 0
                  || (v759 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v759, v759 < 0)
                  || (v759 = RtlUIntAdd(dwBytes, v279, (int *)&dwBytes), v3 = v759, v759 < 0)
                  || (v759 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v759, v759 < 0) )
                {
                  v280 = v822;
                }
                else
                {
                  v3 = RtlUIntAdd(dwBytes, v262, (int *)&dwBytes);
                  v759 = v3;
                  v280 = v822;
                  if ( v3 >= 0 )
                    v280 = dwBytes;
                  v822 = v280;
                }
                if ( v3 < 0 )
                  goto LABEL_377;
                if ( v280 > 0x400000 )
                {
                  v3 = -2147418113;
LABEL_376:
                  v759 = v3;
LABEL_377:
                  v167 = 0LL;
                  goto LABEL_511;
                }
                v790 = v280;
              }
              else
              {
LABEL_350:
                v3 = -1073741811;
                v759 = -1073741811;
              }
            }
            if ( v3 < 0 )
              goto LABEL_377;
            v281 = v790;
            v282 = GetProcessHeap();
            v283 = (unsigned int *)HeapAlloc(v282, 8u, v281);
            if ( v283 )
            {
              v284 = v283;
              v767 = (size_t)v283;
              v3 = 0x10000000;
            }
            else
            {
              v3 = -805306345;
              v284 = 0LL;
            }
            v759 = v3;
            if ( v3 < 0 )
              goto LABEL_377;
            if ( !v812 || !v284 )
            {
              v3 = -2147024809;
              goto LABEL_376;
            }
            v906[0] = v812;
            v907 = HIDWORD(dwBytes);
            v908 = v790;
            v906[1] = v284;
            v909 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v286 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v906);
              v287 = v790;
              v3 = v286 | 0x10000000;
              if ( v286 >= 0 )
                v287 = v908;
              v790 = v287;
            }
            else
            {
              LastError = GetLastError();
              v759 = LastError;
              v3 = LastError;
              if ( LastError > 0 )
              {
                v3 = (unsigned __int16)LastError | 0x80070000;
                v759 = v3;
              }
              v287 = v790;
              if ( v3 < 0 )
              {
LABEL_374:
                if ( v3 == -805306333 )
                {
                  v3 = -2147024774;
                  goto LABEL_376;
                }
                if ( v3 < 0 )
                  goto LABEL_377;
                v786 = 0LL;
                if ( v287 >= 4 )
                {
                  v289 = *v284;
                  v290 = v284 + 1;
                  if ( v284 + 1 < v284 )
                    goto LABEL_432;
                  if ( v287 - 4 >= (unsigned int)v289 )
                  {
                    v291 = (unsigned int *)((char *)v290 + v289);
                    v796 = (char *)v290 + v289;
                    if ( (unsigned int *)((char *)v290 + v289) < v290 || (unsigned int)v289 >= 0xFFFFFFFC )
                      goto LABEL_432;
                    if ( v287 - ((_DWORD)v289 + 4) >= 4 )
                    {
                      v292 = *v291;
                      v293 = v291 + 1;
                      if ( v291 + 1 < v291 )
                        goto LABEL_432;
                      v294 = v289 + 8;
                      if ( (int)v289 + 8 < (unsigned int)(v289 + 4) )
                        goto LABEL_432;
                      if ( v287 - v294 >= (unsigned int)v292 )
                      {
                        v295 = (unsigned int *)((char *)v293 + v292);
                        if ( (unsigned int *)((char *)v293 + v292) < v293 )
                          goto LABEL_432;
                        v296 = v294 + v292;
                        if ( v294 + (unsigned int)v292 < v294 )
                          goto LABEL_432;
                        if ( v287 - v296 >= 4 )
                        {
                          v297 = *v295;
                          pcchLength = (size_t)(v295 + 1);
                          if ( v295 + 1 < v295 )
                            goto LABEL_432;
                          v298 = v296 + 4;
                          if ( v296 + 4 < v296 )
                            goto LABEL_432;
                          if ( v287 - v298 >= (unsigned int)v297 )
                          {
                            if ( v298 + (unsigned int)v297 >= v298 )
                            {
                              if ( v287 == v298 + (_DWORD)v297 && (unsigned int)(v297 + v292 + v289) + 12LL == v287 )
                              {
                                v299 = GetProcessHeap();
                                v300 = HeapAlloc(v299, 8u, 0x30uLL);
                                if ( !v300 )
                                {
                                  v301 = -1073741801;
LABEL_422:
                                  v167 = v786;
                                  v317 = 0LL;
                                  if ( v301 < 0 )
                                  {
                                    v317 = v786;
                                    v167 = 0LL;
                                  }
                                  v777 = v167;
                                  if ( v317 )
                                  {
                                    v318 = (void *)v317[1];
                                    if ( v318 )
                                    {
                                      v319 = GetProcessHeap();
                                      HeapFree(v319, 0, v318);
                                      v317[1] = 0LL;
                                    }
                                    v320 = (void *)v317[3];
                                    if ( v320 )
                                    {
                                      v321 = GetProcessHeap();
                                      HeapFree(v321, 0, v320);
                                      v317[3] = 0LL;
                                    }
                                    v322 = (void *)v317[5];
                                    if ( v322 )
                                    {
                                      v323 = GetProcessHeap();
                                      HeapFree(v323, 0, v322);
                                      v317[5] = 0LL;
                                    }
                                    v324 = GetProcessHeap();
                                    HeapFree(v324, 0, v317);
                                    v777 = v167;
                                  }
LABEL_434:
                                  v3 = v301 | 0x10000000;
                                  v759 = v3;
                                  if ( v3 < 0 )
                                    goto LABEL_511;
                                  v820 = 0LL;
                                  v325 = 0;
                                  v859 = 0LL;
                                  if ( !v167 || (v786 = (void *)*((_QWORD *)v167 + 1)) == 0LL || (v326 = *v167) == 0 )
                                  {
                                    v3 = -805306355;
                                    v759 = -805306355;
                                    goto LABEL_511;
                                  }
                                  v795 = 0;
                                  v327 = v326 - 8LL;
                                  v783 = v327;
                                  v328 = DirectUI::HAlloc((DirectUI *)v327);
                                  v796 = v328;
                                  v330 = (DirectUI *)v328;
                                  if ( v328 )
                                  {
                                    v331 = (unsigned __int8 *)v786;
                                    j = (void *)0x7F1137FAB69605ELL;
                                    LOBYTE(v329) = 0;
                                    v762 = 0;
                                    v332 = v328;
                                    v775 = 0;
                                    v333 = v327 & 7;
                                    if ( (v327 & 7) != 0 )
                                    {
                                      v771 = -1;
                                      LODWORD(v766) = 0;
                                      v334 = 0;
                                      v760 = 0;
                                      v335 = 56;
                                      do
                                      {
                                        v336 = *v331++;
                                        if ( v325 >= 4 )
                                        {
                                          v337 = v760;
                                          v334 |= v336 << v335;
                                        }
                                        else
                                        {
                                          v337 = (v336 << (v335 - 32)) | v760;
                                          v760 = v337;
                                        }
                                        ++v325;
                                        v335 -= 8;
                                      }
                                      while ( v325 < (int)v333 );
                                      LODWORD(v766) = v334;
                                      v325 = v337 ^ 0x92F65A5;
                                      v338 = v334 ^ 0x699A899C;
                                      v775 = v337 ^ 0x92F65A5;
                                      v339 = 0;
                                      v771 = v334 ^ 0x699A899C;
                                      if ( (v327 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v339 >= 4 )
                                          {
                                            v338 = __ROL4__(v338, 8);
                                            v340 = v338;
                                          }
                                          else
                                          {
                                            v325 = __ROL4__(v325, 8);
                                            v340 = v325;
                                          }
                                          ++v339;
                                          *v332++ = v340;
                                        }
                                        while ( v339 < (int)v333 );
                                        v325 = v775;
                                        v338 = v771;
                                      }
                                      if ( v333 <= 4 )
                                      {
                                        v341 = 0;
                                        v771 = 0;
                                        if ( v333 < 4 )
                                        {
                                          v325 = (unsigned int)v325 >> (8 * (4 - v333)) << (8 * (4 - v333));
                                          v775 = v325;
                                        }
                                      }
                                      else
                                      {
                                        v341 = v338 >> (8 * (8 - v333)) << (8 * (8 - v333));
                                        v771 = v341;
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v766) = -1;
                                      v341 = 0;
                                      v760 = 0;
                                      v771 = 0;
                                    }
                                    v342 = v327 >> 3;
                                    if ( v327 >> 3 )
                                    {
                                      v343 = HIDWORD(j);
                                      v344 = v332 + 7;
                                      v345 = v766;
                                      v346 = v331 + 2;
                                      LODWORD(v329) = v760;
                                      HIDWORD(dwBytes) = WORD2(j);
                                      LODWORD(v763) = WORD1(j);
                                      LODWORD(dwBytes) = 24670;
                                      do
                                      {
                                        v347 = *(v346 - 1) | (*(v346 - 2) << 8);
                                        v348 = v346[2] << 8;
                                        v349 = *v346;
                                        v346 += 8;
                                        v350 = *(v346 - 7) | ((v349 | (v347 << 8)) << 8);
                                        v351 = v350 ^ v325;
                                        v352 = *(v346 - 3) | ((*(v346 - 4) | ((*(v346 - 5) | v348) << 8)) << 8);
                                        v353 = v343 ^ v351 ^ v352 ^ v341 ^ 0xAB69605E;
                                        v354 = (__ROL4__(v353, 10) + HIDWORD(dwBytes) * __ROL4__(v353 + 1419157410, 5)) ^ v351;
                                        v355 = (WORD1(j) * __ROR4__(v354 + v343, 9) - __ROL4__(v354, 2)) ^ v353;
                                        v356 = (dwBytes * (v355 - HIDWORD(dwBytes)) - (v355 >> 13)) ^ v354;
                                        v357 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v356, 6) - __ROL4__(v356, 2)) ^ v355;
                                        v358 = (v343 - (v357 ^ 0xAB69605E)) ^ v356;
                                        v359 = (v763 * (v358 ^ HIDWORD(dwBytes))) ^ __ROR4__(v358, 6) ^ v357;
                                        v360 = (__ROL4__(v359, 2) + dwBytes * __ROR4__(v359 + v343, 15)) ^ v358;
                                        v361 = (HIWORD(j) * __ROR4__(v360 + 1419157410, 14) - __ROL4__(v360, 8)) ^ v359;
                                        v362 = __ROR4__(v361, 10) ^ (HIDWORD(dwBytes) * __ROR4__(v361 ^ 0xAB69605E, 12)) ^ v360;
                                        v363 = (v362 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v362)) ^ v361;
                                        v364 = (HIWORD(j) * (dwBytes + __ROR4__(~v363, 5))) ^ v362;
                                        v365 = (v364 - HIWORD(j)) ^ 0xAB69605E ^ v363;
                                        v366 = ((v365 >> 2) + HIDWORD(dwBytes) * __ROL4__(HIWORD(j) ^ v365, 2)) ^ v364;
                                        v367 = (__ROL4__(v366, 7) + WORD1(j) * __ROR4__(v366 - v343, 6)) ^ v365;
                                        v368 = (dwBytes * (v367 ^ HIDWORD(dwBytes)) + __ROR4__(v367, 9)) ^ v366;
                                        v369 = (__ROL4__(v368, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v368, 5)) ^ v367;
                                        v370 = v343 ^ v368 ^ v369 ^ 0xAB69605E;
                                        v371 = (HIDWORD(dwBytes) * (__ROR4__(v370, 3) - WORD1(j))) ^ v369;
                                        v372 = (dwBytes * __ROR4__(v371 - v343, 1) - __ROR4__(v371, 6)) ^ v370;
                                        v373 = (__ROL4__(v372, 14) + HIWORD(j) * __ROL4__(v372 - 1419157410, 3)) ^ v371;
                                        v374 = (HIDWORD(dwBytes) * __ROL4__(v373 - 1419157410, 15) - __ROR4__(v373, 14)) ^ v372;
                                        v375 = (v374 >> 3) ^ (WORD1(j) * (dwBytes ^ v374)) ^ v373;
                                        v376 = __ROL4__(v375, 2);
                                        v377 = __ROL4__(v343 ^ v375, 4);
                                        v378 = v345 ^ v375;
                                        v345 = v352;
                                        v771 = v378;
                                        v379 = (unsigned int)v329 ^ v376 ^ (dwBytes * v377);
                                        v329 = (void *)v350;
                                        v775 = v379 ^ v374;
                                        *(v344 - 4) = v379 ^ v374;
                                        v775 = __ROR4__(v775, 8);
                                        *v344 = v771;
                                        v344 += 8;
                                        v771 = __ROR4__(v771, 8);
                                        *(v344 - 13) = v775;
                                        v775 = __ROR4__(v775, 8);
                                        *(v344 - 9) = v771;
                                        v771 = __ROR4__(v771, 8);
                                        *(v344 - 14) = v775;
                                        v775 = __ROR4__(v775, 8);
                                        *(v344 - 10) = v771;
                                        v771 = __ROR4__(v771, 8);
                                        *(v344 - 15) = v775;
                                        *(v344 - 11) = v771;
                                        v325 = __ROR4__(v775, 8);
                                        v341 = __ROR4__(v771, 8);
                                        v775 = v325;
                                        v771 = v341;
                                        --v342;
                                      }
                                      while ( v342 );
                                      LOBYTE(v329) = v762;
                                      v327 = v783;
                                      v0 = 0;
                                      v330 = (DirectUI *)v796;
                                    }
                                    for ( i = 0LL; i < v327; ++i )
                                      LOBYTE(v329) = *((_BYTE *)v330 + i) ^ (unsigned __int8)v329;
                                    if ( (unsigned __int8)v329 == *(_QWORD *)((char *)v786 + v327) )
                                    {
                                      v381 = v330;
                                      v820 = v330;
                                      v859 = v327;
                                      v330 = 0LL;
                                      v382 = v795;
                                    }
                                    else
                                    {
                                      v381 = v820;
                                      v382 = -1073425151;
                                    }
                                    if ( v330 )
                                    {
                                      DirectUI::HFree(v330, v329);
                                      v381 = v820;
                                    }
                                    if ( v382 >= 0 )
                                    {
                                      v383 = v859;
                                      v3 = 0x10000000;
                                      v785 = v381;
                                      v381 = 0LL;
                                      v808 = v859;
                                      v820 = 0LL;
                                      goto LABEL_472;
                                    }
                                  }
                                  else
                                  {
                                    v381 = v820;
                                  }
                                  v383 = v808;
                                  v3 = -805306367;
LABEL_472:
                                  v759 = v3;
                                  if ( v381 )
                                  {
                                    v384 = GetProcessHeap();
                                    HeapFree(v384, 0, v381);
                                    v383 = v808;
                                    v820 = 0LL;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_510;
                                  LODWORD(dwBytes) = 0;
                                  v791 = (unsigned __int64)v785;
                                  if ( v383 >= 4 )
                                  {
                                    HIDWORD(dwBytes) = *(_DWORD *)v785;
                                    v386 = RtlULongLongAdd((unsigned __int64)v785, 4LL, &v791);
                                    if ( v386 < 0 )
                                      goto LABEL_509;
                                    v386 = RtlUIntAdd(0, v385, (int *)&dwBytes);
                                    if ( v386 < 0 )
                                      goto LABEL_509;
                                    if ( v387 - (int)dwBytes >= v388 )
                                    {
                                      v389 = *(unsigned int *)v791;
                                      v386 = RtlULongLongAdd(v791, v388, &v791);
                                      if ( v386 < 0 )
                                        goto LABEL_509;
                                      v386 = RtlUIntAdd(dwBytes, v390, (int *)&dwBytes);
                                      if ( v386 < 0 )
                                        goto LABEL_509;
                                      if ( v391 - (int)dwBytes >= (unsigned int)v389 )
                                      {
                                        v386 = RtlUIntAdd(dwBytes, v389, (int *)&dwBytes);
                                        if ( v386 < 0 )
                                          goto LABEL_509;
                                        v394 = (const void *)v791;
                                        if ( (unsigned __int64)v392 + v393 >= v791 + v389
                                          && v393 + v392 - v791 - v389 < 8 )
                                        {
                                          LODWORD(v766) = 0;
                                          v395 = 0LL;
                                          v786 = 0LL;
                                          v386 = 0;
                                          if ( !v791 )
                                          {
LABEL_498:
                                            if ( (_DWORD)v389 )
                                            {
                                              v403 = GetProcessHeap();
                                              v395 = HeapAlloc(v403, 8u, v389);
                                              v786 = v395;
                                              if ( !v395 )
                                              {
                                                v386 = -1073741801;
                                                goto LABEL_506;
                                              }
                                              v386 = 0;
                                            }
                                            if ( v394 )
                                            {
                                              memcpy_0(v395, v394, v389);
                                              v395 = v786;
                                            }
                                            v800 = v395;
                                            v799 = __PAIR64__(v389, v766);
LABEL_506:
                                            if ( v386 < 0 || HIDWORD(dwBytes) == (_DWORD)v799 )
                                              goto LABEL_509;
                                            goto LABEL_508;
                                          }
                                          v386 = RtlULongLongAdd(v791, (unsigned int)v389, &v783);
                                          if ( v386 < 0 )
                                            goto LABEL_506;
                                          v397 = v783;
                                          if ( (unsigned __int64)v394 < v783 )
                                          {
                                            do
                                            {
                                              v386 = RtlULongLongAdd((unsigned __int64)v396, 4LL, &v783);
                                              if ( v386 < 0 )
                                                goto LABEL_506;
                                              if ( v783 > v399 )
                                                goto LABEL_501;
                                              v400 = RtlUIntAdd(4u, *v398, (int *)&v763);
                                              v386 = v400;
                                              if ( v400 >= 0 )
                                                v402 = v763;
                                              v841 = v402;
                                              if ( v400 < 0 )
                                                goto LABEL_506;
                                              v386 = RtlULongLongAdd(v401, v402, (unsigned __int64 *)&v796);
                                              if ( v386 < 0 )
                                                goto LABEL_506;
                                              v396 = v796;
                                              if ( (unsigned __int64)v796 > v397 )
                                                goto LABEL_501;
                                              LODWORD(v766) = v766 + 1;
                                            }
                                            while ( (unsigned __int64)v796 < v397 );
                                          }
                                          if ( v396 == (void *)v397 )
                                          {
                                            v395 = 0LL;
                                            goto LABEL_498;
                                          }
LABEL_501:
                                          v386 = -1073741811;
LABEL_509:
                                          v3 = v386 | 0x10000000;
                                          v759 = v3;
LABEL_510:
                                          v167 = v777;
                                          goto LABEL_511;
                                        }
                                      }
                                    }
                                  }
LABEL_508:
                                  v386 = -1073741762;
                                  goto LABEL_509;
                                }
                                if ( v767 == -4LL )
                                {
                                  *(_DWORD *)v300 = 0;
                                  v300[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v300 = v289;
                                  v302 = GetProcessHeap();
                                  v303 = HeapAlloc(v302, 8u, v289);
                                  if ( !v303 )
                                    goto LABEL_403;
                                  v300[1] = v303;
                                  memcpy_0(v303, (const void *)(v767 + 4), v289);
                                }
                                v304 = (char *)v796 + 4;
                                if ( v796 == (void *)-4LL )
                                {
                                  *((_DWORD *)v300 + 4) = 0;
                                  v300[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v300 + 4) = v292;
                                  v305 = GetProcessHeap();
                                  v306 = HeapAlloc(v305, 8u, v292);
                                  if ( !v306 )
                                    goto LABEL_403;
                                  v300[3] = v306;
                                  memcpy_0(v306, v304, v292);
                                }
                                v307 = (const void *)pcchLength;
                                if ( !pcchLength )
                                {
                                  *((_DWORD *)v300 + 8) = 0;
                                  v300[5] = 0LL;
                                  goto LABEL_413;
                                }
                                *((_DWORD *)v300 + 8) = v297;
                                v308 = GetProcessHeap();
                                v309 = HeapAlloc(v308, 8u, v297);
                                if ( v309 )
                                {
                                  v300[5] = v309;
                                  memcpy_0(v309, v307, v297);
LABEL_413:
                                  v786 = v300;
                                  v301 = 0;
                                  v300 = 0LL;
LABEL_414:
                                  if ( v300 )
                                  {
                                    v310 = (void *)v300[1];
                                    if ( v310 )
                                    {
                                      v311 = GetProcessHeap();
                                      HeapFree(v311, 0, v310);
                                      v300[1] = 0LL;
                                    }
                                    v312 = (void *)v300[3];
                                    if ( v312 )
                                    {
                                      v313 = GetProcessHeap();
                                      HeapFree(v313, 0, v312);
                                      v300[3] = 0LL;
                                    }
                                    v314 = (void *)v300[5];
                                    if ( v314 )
                                    {
                                      v315 = GetProcessHeap();
                                      HeapFree(v315, 0, v314);
                                      v300[5] = 0LL;
                                    }
                                    v316 = GetProcessHeap();
                                    HeapFree(v316, 0, v300);
                                  }
                                  goto LABEL_422;
                                }
LABEL_403:
                                v301 = -1073741801;
                                goto LABEL_414;
                              }
                              goto LABEL_399;
                            }
LABEL_432:
                            v301 = -1073741675;
                            goto LABEL_433;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_399:
                v301 = -1073741762;
LABEL_433:
                v167 = 0LL;
                goto LABEL_434;
              }
              v3 = -2147467259;
            }
            v759 = v3;
            goto LABEL_374;
          }
          v138 = (int *)lpMem;
          v767 = (size_t)lpMem;
          if ( (_DWORD)v768 )
          {
            while ( 1 )
            {
              v139 = RtlUIntAdd(4u, *v138, (int *)&dwBytes + 1);
              v759 = v139;
              v3 = v139;
              if ( v139 >= 0 )
                v142 = HIDWORD(dwBytes);
              v806 = v142;
              if ( v139 < 0 )
                break;
              v759 = RtlULongLongAdd(v141, v142, &v767);
              v3 = v759;
              if ( v759 < 0 )
              {
                v136 = 4;
                goto LABEL_199;
              }
              v138 = (int *)v767;
              if ( v143 + 1 >= (unsigned int)v768 )
                goto LABEL_194;
            }
            v136 = v140;
            goto LABEL_199;
          }
LABEL_194:
          v759 = RtlULongLongAdd((unsigned __int64)v138, 4LL, (unsigned __int64 *)&v788);
          v3 = v759;
          if ( v759 < 0 )
            goto LABEL_199;
          if ( v144 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(v768)) )
          {
            v145 = v788;
            *v144 = v136;
            *v145 = v819;
            LODWORD(v768) = v768 + 1;
            goto LABEL_199;
          }
LABEL_179:
          v3 = -1073741789;
          v759 = -1073741789;
          goto LABEL_53;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_53;
    goto LABEL_182;
  }
  v3 = -1073741762;
  v759 = -1073741762;
LABEL_35:
  v5 = v12;
LABEL_54:
  v4 = *(void **)v764;
LABEL_55:
  v768 = 0LL;
  v50 = lpMem;
  if ( lpMem )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v50);
    lpMem = 0LL;
  }
  v799 = 0LL;
  v52 = v800;
  if ( v800 )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v52);
    v800 = 0LL;
  }
  if ( v4 )
  {
    v54 = GetProcessHeap();
    HeapFree(v54, 0, v4);
  }
  if ( v5 )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v5);
  }
  if ( v3 >= 0 )
  {
    if ( !v809 )
    {
LABEL_1002:
      v758 = v829;
      v899 = v828;
      v850 = (int *)v864;
      v802 = 0LL;
      goto LABEL_1004;
    }
    v782 = 0LL;
    v831 = 0LL;
    v832 = 0LL;
    v56 = 0LL;
    v817 = 0;
    v887 = &unk_18067BBC0;
    v861 = 160LL;
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, 0xA0uLL);
    v783 = (SIZE_T)v58;
    v59 = v58;
    if ( !v58 )
      goto LABEL_993;
    memcpy_0(v58, v887, v861);
    v60 = (unsigned int)v861;
    v56 = v59;
    v770 = v59;
    v888 = &unk_18067BB00;
    v862 = 8LL;
    v61 = GetProcessHeap();
    v62 = HeapAlloc(v61, 8u, 8uLL);
    v796 = v62;
    v63 = v62;
    if ( !v62 )
    {
LABEL_993:
      v63 = 0LL;
      goto LABEL_994;
    }
    memcpy_0(v62, v888, v862);
    v64 = v862;
    v777 = v63;
    v889 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v763) < 0
      || (v810 = v763, (int)RtlUIntAdd(0, v763, (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v65, v60, (int *)&v763) < 0
      || (v810 = v763, v66 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v68 | v66) < 0)
      || (int)RtlUIntAdd(v67, v64, (int *)&v763) < 0
      || (v810 = v763, v69 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v71 | v69) < 0)
      || (int)RtlUIntAdd(v70, v70 + 4, (int *)&v763) < 0
      || (v810 = v763, v72 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v73 | v72) < 0) )
    {
      v56 = v770;
      goto LABEL_994;
    }
    HIDWORD(v781) = dwBytes;
    v74 = dwBytes;
    v75 = GetProcessHeap();
    v76 = HeapAlloc(v75, 8u, v74);
    if ( !v76 )
      goto LABEL_654;
    v782 = v76;
    LODWORD(v781) = 0;
    v852 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v788) < 0
      || v77 + 2 > (unsigned int *)((char *)v77 + HIDWORD(v781)) )
    {
      goto LABEL_654;
    }
    v79 = v788;
    *v77 = v78;
    *v79 = v852;
    v80 = v781 + 1;
    LODWORD(v781) = v781 + 1;
    if ( (_DWORD)v60 )
    {
      if ( !v782 )
      {
        if ( (int)RtlUIntAdd(v78, v60, (int *)&v763) < 0 )
          goto LABEL_654;
        v853 = v763;
        if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
          goto LABEL_654;
        v80 = v781 + 1;
        LODWORD(v781) = v781 + 1;
        goto LABEL_636;
      }
      v459 = (int *)v782;
      v785 = v782;
      if ( v80 )
      {
        while ( (int)RtlUIntAdd(4u, *v459, (int *)&v763) >= 0 )
        {
          v853 = v763;
          if ( (int)RtlULongLongAdd(v460, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
            break;
          v459 = (int *)v785;
          if ( v462 + 1 >= v461 )
            goto LABEL_631;
        }
        goto LABEL_654;
      }
LABEL_631:
      v463 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v788);
      if ( v463 < 0 || (char *)v464 + v60 + 4 > (char *)v782 + HIDWORD(v781) )
        goto LABEL_654;
      v465 = (const void *)v783;
      v466 = v788;
      *v464 = v60;
      memcpy_0(v466, v465, v60);
      v78 = 4;
      v80 = v781 + 1;
      LODWORD(v781) = v781 + 1;
    }
    else
    {
      v463 = -1073741811;
    }
    if ( v463 < 0 )
      goto LABEL_654;
LABEL_636:
    if ( v64 )
    {
      if ( !v782 )
      {
        if ( (int)RtlUIntAdd(v78, v64, (int *)&v763) < 0 )
          goto LABEL_654;
        v854 = v763;
        if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
          goto LABEL_654;
        v80 = v781 + 1;
        LODWORD(v781) = v781 + 1;
        goto LABEL_651;
      }
      v468 = (int *)v782;
      v785 = v782;
      if ( v80 )
      {
        while ( (int)RtlUIntAdd(4u, *v468, (int *)&v763) >= 0 )
        {
          v854 = v763;
          if ( (int)RtlULongLongAdd(v469, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
            break;
          v468 = (int *)v785;
          if ( v471 + 1 >= v470 )
            goto LABEL_645;
        }
        goto LABEL_654;
      }
LABEL_645:
      v472 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (unsigned __int64 *)&v788);
      if ( v472 < 0 || (char *)v473 + v64 + 4 > (char *)v782 + HIDWORD(v781) )
        goto LABEL_654;
      v474 = v796;
      v475 = v788;
      *v473 = v64;
      memcpy_0(v475, v474, v64);
      v80 = v781 + 1;
      LODWORD(v781) = v781 + 1;
    }
    else
    {
      v472 = -1073741811;
    }
    if ( v472 < 0 )
      goto LABEL_654;
    v467 = 4;
LABEL_651:
    v890 = v889;
    if ( v782 )
    {
      v477 = (int *)v782;
      v785 = v782;
      if ( v80 )
      {
        while ( (int)RtlUIntAdd(4u, *v477, (int *)&v763) >= 0 )
        {
          v855 = v763;
          if ( (int)RtlULongLongAdd(v478, (unsigned int)v763, (unsigned __int64 *)&v785) < 0 )
            break;
          v477 = (int *)v785;
          if ( v480 + 1 >= v479 )
            goto LABEL_659;
        }
        goto LABEL_654;
      }
LABEL_659:
      if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, (unsigned __int64 *)&v788) < 0
        || v481 + 3 > (_DWORD *)((char *)v782 + HIDWORD(v781)) )
      {
        goto LABEL_654;
      }
      v482 = v788;
      *v481 = 8;
      *v482 = v890;
    }
    else
    {
      if ( (int)RtlUIntAdd(v467, 8, (int *)&v763) < 0 )
        goto LABEL_654;
      v855 = v763;
      if ( (int)RtlUIntAdd(HIDWORD(v781), v763, (int *)&v781 + 1) < 0 )
        goto LABEL_654;
    }
    LODWORD(v781) = v781 + 1;
    if ( (int)RtlUIntAdd(v476, v476, (int *)&v763) >= 0 )
    {
      v856 = v763;
      HIDWORD(dwBytes) = v763;
      if ( (int)RtlUIntAdd(v483, 8, (int *)&v763) >= 0 )
      {
        v856 = v763;
        if ( (int)RtlUIntAdd(v484, v763, (int *)&dwBytes + 1) >= 0 )
        {
          v764[0] = HIDWORD(dwBytes);
          v485 = 0LL;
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
          v486 = RtlUIntAdd(8u, SHIDWORD(v781), (int *)&v794);
          if ( v486 >= 0 )
          {
            v489 = (v794 + 7) & 0xFFFFFFF8;
            if ( v489 >= v794 )
            {
              v794 = (v794 + 7) & 0xFFFFFFF8;
              v490 = v489;
              v491 = GetProcessHeap();
              v492 = HeapAlloc(v491, 8u, v490);
              if ( v492 )
              {
                v767 = (size_t)v492;
                *v492 = v781;
                v486 = RtlULongLongAdd((unsigned __int64)v492, 4LL, &v767);
                if ( v486 < 0
                  || (v494 = v767, *(_DWORD *)v767 = HIDWORD(v781), v486 = RtlULongLongAdd(v494, v493, &v767), v486 < 0) )
                {
                  v488 = 0LL;
                  v487 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v492 + v794 - 8) = v863;
                  memcpy_0((void *)v767, v782, HIDWORD(v781));
                  v487 = v794;
                  v488 = (unsigned __int64)v492;
                  v791 = (unsigned __int64)v492;
                  v492 = 0LL;
                  LODWORD(dwBytes) = v794;
                }
                if ( v492 )
                {
                  v495 = GetProcessHeap();
                  HeapFree(v495, 0, v492);
                  v487 = dwBytes;
                  v488 = v791;
                }
              }
              else
              {
                v486 = -1073741801;
                v487 = 0;
                v488 = 0LL;
              }
            }
            else
            {
              v486 = -1073741675;
            }
          }
          v496 = v486 | 0x10000000;
          if ( v496 < 0 )
            goto LABEL_949;
          v892 = 0LL;
          v497 = 0LL;
          v893 = 0LL;
          v894 = 0LL;
          v895 = 0LL;
          v849 = 0LL;
          v891 = 0LL;
          if ( !v488 )
          {
            v498 = -1073741811;
LABEL_733:
            v496 = v498 | 0x10000000;
            if ( v496 < 0 )
              goto LABEL_949;
            v572 = (const void **)v834;
            LODWORD(dwBytes) = 4;
            v573 = RtlUIntAdd(4u, *(_DWORD *)v834, (int *)&dwBytes);
            if ( v573 < 0
              || (v573 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes), v573 < 0)
              || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), (int *)&dwBytes), v573 < 0)
              || (v573 = RtlUIntAdd(dwBytes, v575, (int *)&dwBytes), v573 < 0) )
            {
              v576 = v811;
            }
            else
            {
              v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), (int *)&dwBytes);
              v576 = v811;
              if ( v573 >= 0 )
                v576 = dwBytes;
              v811 = v576;
            }
            if ( v573 >= 0 )
            {
              v577 = v576;
              v578 = GetProcessHeap();
              v579 = HeapAlloc(v578, 8u, v577);
              if ( v579 )
              {
                *v579 = *(_DWORD *)v572;
                j = v579;
                v573 = RtlULongLongAdd((unsigned __int64)v579, 4LL, (unsigned __int64 *)&j);
                if ( v573 >= 0 )
                {
                  memcpy_0(j, v572[1], *(unsigned int *)v572);
                  v573 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v572, (unsigned __int64 *)&j);
                  if ( v573 >= 0 )
                  {
                    v580 = j;
                    *(_DWORD *)j = *((_DWORD *)v572 + 4);
                    v573 = RtlULongLongAdd((unsigned __int64)v580, 4LL, (unsigned __int64 *)&j);
                    if ( v573 >= 0 )
                    {
                      memcpy_0(j, v572[3], *((unsigned int *)v572 + 4));
                      v573 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v572 + 4), (unsigned __int64 *)&j);
                      if ( v573 >= 0 )
                      {
                        v581 = j;
                        *(_DWORD *)j = *((_DWORD *)v572 + 8);
                        v573 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (unsigned __int64 *)&j);
                        if ( v573 >= 0 )
                        {
                          memcpy_0(j, v572[5], *((unsigned int *)v572 + 8));
                          v573 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v572 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v573 >= 0 )
                          {
                            v812 = v579;
                            v579 = 0LL;
                            HIDWORD(dwBytes) = v811;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v579 )
                {
                  v582 = GetProcessHeap();
                  HeapFree(v582, 0, v579);
                }
              }
              else
              {
                v573 = -1073741801;
              }
            }
            v496 = v573 | 0x10000000;
            if ( v496 < 0 )
              goto LABEL_949;
            v896 = 0LL;
            v857 = 0;
            v897 = 0LL;
            v858 = 0;
            v813 = 8;
            v583 = RtlUIntAdd(8u, v764[0], (int *)&v813);
            v496 = v583 | 0x10000000;
            if ( v583 >= 0 )
            {
              v585 = (v813 + 7) & 0xFFFFFFF8;
              if ( v585 >= v813 )
              {
                v825 = (v813 + 7) & 0xFFFFFFF8;
                v586 = RtlUIntAdd(v585, v584, (int *)&v825);
                v587 = v826;
                v496 = v586;
                if ( v586 >= 0 )
                  v587 = v825;
                v826 = v587;
              }
              else
              {
                v496 = -1073741675;
              }
              if ( v496 < 0 )
                goto LABEL_949;
              if ( !v782 || (unsigned int)v781 <= 1 )
                goto LABEL_790;
              v588 = (unsigned int *)v782;
              v589 = 0;
              j = v782;
              while ( 1 )
              {
                v590 = *v588;
                v496 = RtlULongLongAdd((unsigned __int64)v588, 4LL, (unsigned __int64 *)&j);
                if ( v496 < 0 )
                  break;
                v496 = RtlULongLongAdd((unsigned __int64)j, v590, (unsigned __int64 *)&j);
                if ( v496 < 0 )
                  break;
                v588 = (unsigned int *)j;
                if ( ++v589 )
                {
                  v591 = *(_DWORD *)j;
                  v496 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v496 >= 0 )
                  {
                    v592 = j;
                    v857 = v591;
                    if ( !v591 )
                      v592 = 0LL;
                    v896 = v592;
                  }
                  break;
                }
              }
              if ( v496 < 0 )
                goto LABEL_949;
              if ( (unsigned int)v781 > 2 )
              {
                v593 = (unsigned int *)v782;
                v594 = 0;
                j = v782;
                while ( 1 )
                {
                  v595 = *v593;
                  v496 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (unsigned __int64 *)&j);
                  if ( v496 < 0 )
                    break;
                  v496 = RtlULongLongAdd((unsigned __int64)j, v595, (unsigned __int64 *)&j);
                  if ( v496 < 0 )
                    break;
                  v593 = (unsigned int *)j;
                  if ( (unsigned int)++v594 >= 2 )
                  {
                    v597 = *(_DWORD *)j;
                    v496 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v496 >= 0 )
                    {
                      v598 = j;
                      v858 = v597;
                      if ( !v597 )
                        v598 = 0LL;
                      v897 = v598;
                    }
                    break;
                  }
                }
                if ( v496 < 0 )
                  goto LABEL_949;
                LODWORD(dwBytes) = 4;
                v496 = RtlUIntAdd(4u, v596, (int *)&dwBytes);
                if ( v496 < 0
                  || (v496 = RtlUIntAdd(dwBytes, v599, (int *)&dwBytes), v496 < 0)
                  || (v496 = RtlUIntAdd(dwBytes, v600, (int *)&dwBytes), v496 < 0)
                  || (v496 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v496 < 0) )
                {
                  v602 = v827;
                }
                else
                {
                  v496 = RtlUIntAdd(dwBytes, v601, (int *)&dwBytes);
                  v602 = v827;
                  if ( v496 >= 0 )
                    v602 = dwBytes;
                  v827 = v602;
                }
                if ( v496 < 0 )
                  goto LABEL_949;
                if ( v602 > 0x400000 )
                {
                  v496 = -2147418113;
                  goto LABEL_949;
                }
                v789 = v602;
              }
              else
              {
LABEL_790:
                v496 = -1073741811;
              }
            }
            if ( v496 < 0 )
              goto LABEL_949;
            v603 = v789;
            v604 = GetProcessHeap();
            v605 = (int *)HeapAlloc(v604, 8u, v603);
            if ( v605 )
            {
              v606 = v605;
              v802 = v605;
              v496 = 0x10000000;
            }
            else
            {
              v496 = -805306345;
              v606 = 0LL;
            }
            if ( v496 < 0 )
              goto LABEL_949;
            if ( !v812 || !v606 )
            {
              v496 = -2147024809;
              goto LABEL_949;
            }
            v902[0] = v812;
            v903 = HIDWORD(dwBytes);
            v904 = v789;
            v902[1] = v606;
            v905 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v607 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v608 = ((__int64 (__fastcall *)(__int64, _QWORD *))v607)(134LL, v902);
              v609 = v789;
              v496 = v608 | 0x10000000;
              if ( v608 >= 0 )
                v609 = v904;
              v789 = v609;
            }
            else
            {
              v610 = GetLastError();
              v496 = v610;
              if ( v610 > 0 )
                v496 = (unsigned __int16)v610 | 0x80070000;
              if ( v496 >= 0 )
                v496 = -2147467259;
              v609 = v789;
            }
            if ( v496 == -805306333 )
            {
              v496 = -2147024774;
              goto LABEL_949;
            }
            if ( v496 < 0 )
            {
LABEL_949:
              v721 = (void *)v791;
              if ( v791 )
              {
                v722 = GetProcessHeap();
                HeapFree(v722, 0, v721);
              }
              v723 = v834;
              if ( v834 )
              {
                v724 = (void *)*((_QWORD *)v834 + 1);
                if ( v724 )
                {
                  v725 = GetProcessHeap();
                  HeapFree(v725, 0, v724);
                  v723[1] = 0LL;
                }
                v726 = (void *)v723[3];
                if ( v726 )
                {
                  v727 = GetProcessHeap();
                  HeapFree(v727, 0, v726);
                  v723[3] = 0LL;
                }
                v728 = (void *)v723[5];
                if ( v728 )
                {
                  v729 = GetProcessHeap();
                  HeapFree(v729, 0, v728);
                  v723[5] = 0LL;
                }
                v730 = GetProcessHeap();
                HeapFree(v730, 0, v723);
                v834 = 0LL;
              }
              v731 = v812;
              if ( v812 )
              {
                v732 = GetProcessHeap();
                HeapFree(v732, 0, v731);
              }
              v733 = v802;
              if ( v802 )
              {
                v734 = GetProcessHeap();
                HeapFree(v734, 0, v733);
              }
              if ( v485 )
              {
                v735 = (void *)v485[1];
                if ( v735 )
                {
                  v736 = GetProcessHeap();
                  HeapFree(v736, 0, v735);
                  v485[1] = 0LL;
                }
                v737 = (void *)v485[3];
                if ( v737 )
                {
                  v738 = GetProcessHeap();
                  HeapFree(v738, 0, v737);
                  v485[3] = 0LL;
                }
                v739 = (void *)v485[5];
                if ( v739 )
                {
                  v740 = GetProcessHeap();
                  HeapFree(v740, 0, v739);
                  v485[5] = 0LL;
                }
                v741 = GetProcessHeap();
                HeapFree(v741, 0, v485);
              }
              v742 = v786;
              if ( v786 )
              {
                v743 = GetProcessHeap();
                HeapFree(v743, 0, v742);
              }
              if ( v496 >= 0 )
              {
                if ( (_DWORD)v831 )
                {
                  v744 = (unsigned int *)v832;
                  if ( v832 )
                  {
                    pcchLength = (size_t)v832;
                    if ( (int)RtlULongLongAdd((unsigned __int64)v832, 4LL, &pcchLength) >= 0 )
                    {
                      v748 = (int *)pcchLength;
                      v870 = v746;
                      if ( !v746 )
                        v748 = 0LL;
                      v910 = v748;
                      if ( v746 == (_DWORD)v747 )
                      {
                        v817 = *v748;
                        if ( v817 >= 0 && v745 > 1 )
                        {
                          for ( j = v744;
                                (int)RtlULongLongAdd((unsigned __int64)v744, v747, (unsigned __int64 *)&j) >= 0
                             && (int)RtlULongLongAdd((unsigned __int64)j, *v744, (unsigned __int64 *)&j) >= 0;
                                v744 = (unsigned int *)j )
                          {
                            if ( v749 != -1 )
                            {
                              if ( (int)RtlULongLongAdd((unsigned __int64)j, v747, (unsigned __int64 *)&j) >= 0 )
                              {
                                v751 = j;
                                v871 = v750;
                                if ( !v750 )
                                  v751 = 0LL;
                                v911 = v751;
                                if ( v750 == 8 )
                                  v912 = *v751;
                              }
                              goto LABEL_654;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_654;
            }
            v767 = 0LL;
            if ( v609 < 4 )
              goto LABEL_837;
            v611 = (unsigned int)*v606;
            v612 = v606 + 1;
            v764[0] = *v606;
            if ( v606 + 1 >= v606 )
            {
              if ( v609 - 4 < (unsigned int)v611 )
                goto LABEL_837;
              v613 = (unsigned int *)((char *)v612 + v611);
              pcchLength = v611;
              v787 = (SIZE_T)v612 + v611;
              if ( (int *)((char *)v612 + v611) >= v612 && (unsigned int)v611 < 0xFFFFFFFC )
              {
                if ( v609 - ((_DWORD)v611 + 4) < 4 )
                  goto LABEL_837;
                v614 = *v613;
                v615 = v613 + 1;
                if ( v613 + 1 >= v613 )
                {
                  v616 = v611 + 8;
                  if ( (int)v611 + 8 >= (unsigned int)(v611 + 4) )
                  {
                    if ( v609 - v616 < (unsigned int)v614 )
                      goto LABEL_837;
                    v617 = (unsigned int *)((char *)v615 + v614);
                    if ( (unsigned int *)((char *)v615 + v614) >= v615 )
                    {
                      v618 = v616 + v614;
                      if ( v616 + (unsigned int)v614 >= v616 )
                      {
                        if ( v609 - v618 < 4 )
                          goto LABEL_837;
                        v619 = *v617;
                        v783 = (SIZE_T)(v617 + 1);
                        if ( v617 + 1 >= v617 )
                        {
                          v620 = v618 + 4;
                          if ( v618 + 4 >= v618 )
                          {
                            if ( v609 - v620 < (unsigned int)v619 )
                              goto LABEL_837;
                            if ( v620 + (unsigned int)v619 >= v620 )
                            {
                              if ( v609 == v620 + (_DWORD)v619 && (unsigned int)(v619 + v614 + v611) + 12LL == v609 )
                              {
                                v621 = GetProcessHeap();
                                v622 = HeapAlloc(v621, 8u, 0x30uLL);
                                v623 = (size_t)v622;
                                if ( !v622 )
                                {
                                  v624 = -1073741801;
LABEL_860:
                                  v485 = (size_t *)v767;
                                  v641 = 0LL;
                                  if ( v624 < 0 )
                                  {
                                    v641 = (_QWORD *)v767;
                                    v485 = 0LL;
                                  }
                                  v785 = v485;
                                  if ( v641 )
                                  {
                                    v642 = (void *)v641[1];
                                    if ( v642 )
                                    {
                                      v643 = GetProcessHeap();
                                      HeapFree(v643, 0, v642);
                                      v641[1] = 0LL;
                                    }
                                    v644 = (void *)v641[3];
                                    if ( v644 )
                                    {
                                      v645 = GetProcessHeap();
                                      HeapFree(v645, 0, v644);
                                      v641[3] = 0LL;
                                    }
                                    v646 = (void *)v641[5];
                                    if ( v646 )
                                    {
                                      v647 = GetProcessHeap();
                                      HeapFree(v647, 0, v646);
                                      v641[5] = 0LL;
                                    }
                                    v648 = GetProcessHeap();
                                    HeapFree(v648, 0, v641);
                                    v785 = v485;
                                  }
LABEL_871:
                                  v496 = v624 | 0x10000000;
                                  if ( v496 < 0 )
                                    goto LABEL_949;
                                  v865 = 0LL;
                                  v649 = 0LL;
                                  v821 = 0LL;
                                  if ( !v485 || (pcchLength = v485[1]) == 0 || !*(_DWORD *)v485 )
                                  {
                                    v496 = -805306355;
                                    goto LABEL_949;
                                  }
                                  v650 = *(unsigned int *)v485;
                                  LODWORD(v763) = 0;
                                  if ( !v650 )
                                    goto LABEL_910;
                                  v651 = v650 - 8;
                                  v783 = v651;
                                  v652 = DirectUI::HAlloc((DirectUI *)v651);
                                  v796 = v652;
                                  v654 = (DirectUI *)v652;
                                  if ( !v652 )
                                  {
                                    v649 = v821;
                                    goto LABEL_910;
                                  }
                                  v655 = (unsigned __int8 *)pcchLength;
                                  j = (void *)0x7F1137FAB69605ELL;
                                  LOBYTE(v653) = 0;
                                  v762 = 0;
                                  v656 = v652;
                                  v776 = 0;
                                  v657 = 0;
                                  v658 = v651 & 7;
                                  if ( (v651 & 7) != 0 )
                                  {
                                    LODWORD(v766) = 0;
                                    v772 = -1;
                                    v780 = 0;
                                    v659 = 56;
                                    do
                                    {
                                      v660 = *v655++;
                                      if ( v657 >= 4 )
                                      {
                                        v661 = (v660 << v659) | v780;
                                        v780 = v661;
                                      }
                                      else
                                      {
                                        v661 = v780;
                                        LODWORD(v649) = (v660 << (v659 - 32)) | (unsigned int)v649;
                                      }
                                      ++v657;
                                      v659 -= 8;
                                    }
                                    while ( v657 < (int)v658 );
                                    LODWORD(v766) = (_DWORD)v649;
                                    v662 = 0;
                                    v657 = (unsigned int)v649 ^ 0x92F65A5;
                                    v663 = v661 ^ 0x699A899C;
                                    v776 = v657;
                                    v772 = v661 ^ 0x699A899C;
                                    if ( (v651 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v787 = (SIZE_T)(v656 + 1);
                                        if ( v662 >= 4 )
                                        {
                                          v663 = __ROL4__(v663, 8);
                                          v664 = v663;
                                        }
                                        else
                                        {
                                          v657 = __ROL4__(v657, 8);
                                          v664 = v657;
                                        }
                                        *v656 = v664;
                                        ++v662;
                                        v656 = (_BYTE *)v787;
                                      }
                                      while ( v662 < (int)v658 );
                                      v657 = v776;
                                      v663 = v772;
                                    }
                                    if ( v658 <= 4 )
                                    {
                                      LODWORD(v649) = 0;
                                      v772 = 0;
                                      if ( v658 < 4 )
                                      {
                                        v657 = (unsigned int)v657 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                        v776 = v657;
                                      }
LABEL_896:
                                      v787 = v651 >> 3;
                                      if ( v651 >> 3 )
                                      {
                                        v665 = HIDWORD(j);
                                        v666 = v656 + 7;
                                        LODWORD(v653) = v766;
                                        v667 = v655 + 2;
                                        v668 = v787;
                                        v669 = HIDWORD(j) ^ 0xAB69605E;
                                        v764[0] = WORD2(j);
                                        LODWORD(v765) = WORD1(j);
                                        LODWORD(dwBytes) = 24670;
                                        do
                                        {
                                          v670 = *(v667 - 1) | (*(v667 - 2) << 8);
                                          v671 = v667[2] << 8;
                                          v672 = *v667;
                                          v667 += 8;
                                          v673 = *(v667 - 7) | ((v672 | (v670 << 8)) << 8);
                                          v674 = v673 ^ v657;
                                          v675 = *(v667 - 3) | ((*(v667 - 4) | ((*(v667 - 5) | v671) << 8)) << 8);
                                          v676 = v674 ^ v675 ^ (unsigned int)v649 ^ v669;
                                          v677 = (__ROL4__(v676, 10) + v764[0] * __ROL4__(v676 + 1419157410, 5)) ^ v674;
                                          v678 = (WORD1(j) * __ROR4__(v665 + v677, 9) - __ROL4__(v677, 2)) ^ v676;
                                          v679 = (dwBytes * (v678 - v764[0]) - (v678 >> 13)) ^ v677;
                                          v680 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v679, 6) - __ROL4__(v679, 2)) ^ v678;
                                          v681 = (v665 - (v680 ^ 0xAB69605E)) ^ v679;
                                          v682 = ((_DWORD)v765 * (v681 ^ v764[0])) ^ __ROR4__(v681, 6) ^ v680;
                                          v683 = (__ROL4__(v682, 2) + dwBytes * __ROR4__(v665 + v682, 15)) ^ v681;
                                          v684 = (HIWORD(j) * __ROR4__(v683 + 1419157410, 14) - __ROL4__(v683, 8)) ^ v682;
                                          v685 = __ROR4__(v684, 10) ^ (v764[0] * __ROR4__(v684 ^ 0xAB69605E, 12)) ^ v683;
                                          v686 = (v685 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v685)) ^ v684;
                                          v687 = (HIWORD(j) * (dwBytes + __ROR4__(~v686, 5))) ^ v685;
                                          v688 = (v687 - HIWORD(j)) ^ 0xAB69605E ^ v686;
                                          v689 = ((v688 >> 2) + v764[0] * __ROL4__(v688 ^ HIWORD(j), 2)) ^ v687;
                                          v690 = (__ROL4__(v689, 7) + WORD1(j) * __ROR4__(v689 - v665, 6)) ^ v688;
                                          v691 = (dwBytes * (v690 ^ v764[0]) + __ROR4__(v690, 9)) ^ v689;
                                          v692 = (__ROL4__(v691, 7) + HIWORD(j) * __ROL4__(v691 ^ WORD1(j), 5)) ^ v690;
                                          v693 = v692 ^ v669 ^ v691;
                                          v694 = (v764[0] * (__ROR4__(v693, 3) - WORD1(j))) ^ v692;
                                          v695 = (dwBytes * __ROR4__(v694 - v665, 1) - __ROR4__(v694, 6)) ^ v693;
                                          v696 = (__ROL4__(v695, 14) + HIWORD(j) * __ROL4__(v695 - 1419157410, 3)) ^ v694;
                                          v697 = (v764[0] * __ROL4__(v696 - 1419157410, 15) - __ROR4__(v696, 14)) ^ v695;
                                          v698 = (v697 >> 3) ^ (WORD1(j) * (v697 ^ dwBytes)) ^ v696;
                                          v772 = v780 ^ v698;
                                          v780 = v675;
                                          v699 = (unsigned int)v653 ^ __ROL4__(v698, 2) ^ (dwBytes
                                                                                         * __ROL4__(v698 ^ v665, 4));
                                          v653 = (void *)v673;
                                          v776 = v699 ^ v697;
                                          *(v666 - 4) = v699 ^ v697;
                                          v776 = __ROR4__(v776, 8);
                                          *v666 = v772;
                                          v666 += 8;
                                          v772 = __ROR4__(v772, 8);
                                          *(v666 - 13) = v776;
                                          v776 = __ROR4__(v776, 8);
                                          *(v666 - 9) = v772;
                                          v772 = __ROR4__(v772, 8);
                                          *(v666 - 14) = v776;
                                          v776 = __ROR4__(v776, 8);
                                          *(v666 - 10) = v772;
                                          v772 = __ROR4__(v772, 8);
                                          *(v666 - 15) = v776;
                                          *(v666 - 11) = v772;
                                          v657 = __ROR4__(v776, 8);
                                          LODWORD(v649) = __ROR4__(v772, 8);
                                          v776 = v657;
                                          v772 = (int)v649;
                                          --v668;
                                        }
                                        while ( v668 );
                                        LOBYTE(v653) = v762;
                                        v0 = 0;
                                        v3 = v759;
                                        v485 = (size_t *)v785;
                                        v651 = v783;
                                        v654 = (DirectUI *)v796;
                                      }
                                      for ( k = 0LL; k < v651; ++k )
                                        LOBYTE(v653) = *((_BYTE *)v654 + k) ^ (unsigned __int8)v653;
                                      if ( (unsigned __int8)v653 == *(_QWORD *)(pcchLength + v651) )
                                      {
                                        v701 = v763;
                                        v649 = v654;
                                        v821 = v654;
                                        v654 = 0LL;
                                        v865 = v651;
                                      }
                                      else
                                      {
                                        v649 = v821;
                                        v701 = -1073425151;
                                      }
                                      if ( v654 )
                                      {
                                        DirectUI::HFree(v654, v653);
                                        v649 = v821;
                                      }
                                      if ( v701 >= 0 )
                                      {
                                        v702 = v865;
                                        v496 = 0x10000000;
                                        v786 = v649;
                                        v649 = 0LL;
                                        v821 = 0LL;
                                        v814 = v865;
                                        goto LABEL_911;
                                      }
LABEL_910:
                                      v702 = v814;
                                      v496 = -805306367;
LABEL_911:
                                      if ( v649 )
                                      {
                                        v703 = GetProcessHeap();
                                        HeapFree(v703, 0, v649);
                                        v702 = v814;
                                        v821 = 0LL;
                                      }
                                      if ( v496 >= 0 )
                                      {
                                        v767 = (size_t)v786;
                                        v780 = 0;
                                        if ( v702 >= 4 )
                                        {
                                          LODWORD(v765) = *(_DWORD *)v786;
                                          v704 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v767);
                                          if ( v704 < 0 )
                                            goto LABEL_948;
                                          v704 = RtlUIntAdd(0, 4, (int *)&v780);
                                          if ( v704 < 0 )
                                            goto LABEL_948;
                                          if ( v705 - v780 >= 4 )
                                          {
                                            v706 = *(unsigned int *)v767;
                                            v704 = RtlULongLongAdd(v767, 4LL, &v767);
                                            if ( v704 < 0 )
                                              goto LABEL_948;
                                            v704 = RtlUIntAdd(v780, v707, (int *)&v780);
                                            if ( v704 < 0 )
                                              goto LABEL_948;
                                            if ( v708 - v780 >= (unsigned int)v706 )
                                            {
                                              v704 = RtlUIntAdd(v780, v706, (int *)&v780);
                                              if ( v704 < 0 )
                                                goto LABEL_948;
                                              v711 = (const void *)v767;
                                              if ( v710 + (unsigned __int64)v709 >= v706 + v767
                                                && v709 + v710 - v706 - v767 < 8 )
                                              {
                                                LODWORD(v766) = 0;
                                                v712 = 0LL;
                                                pcchLength = 0LL;
                                                v704 = 0;
                                                if ( !v767 )
                                                {
LABEL_937:
                                                  if ( (_DWORD)v706 )
                                                  {
                                                    v720 = GetProcessHeap();
                                                    v712 = HeapAlloc(v720, 8u, v706);
                                                    pcchLength = (size_t)v712;
                                                    if ( !v712 )
                                                    {
                                                      v704 = -1073741801;
                                                      goto LABEL_945;
                                                    }
                                                    v704 = 0;
                                                  }
                                                  if ( v711 )
                                                  {
                                                    memcpy_0(v712, v711, v706);
                                                    v712 = (void *)pcchLength;
                                                  }
                                                  v832 = v712;
                                                  v831 = __PAIR64__(v706, v766);
LABEL_945:
                                                  if ( v704 < 0 || (_DWORD)v765 == (_DWORD)v831 )
                                                    goto LABEL_948;
                                                  goto LABEL_947;
                                                }
                                                v704 = RtlULongLongAdd(v767, (unsigned int)v706, &v787);
                                                if ( v704 < 0 )
                                                  goto LABEL_945;
                                                v714 = v787;
                                                if ( (unsigned __int64)v711 < v787 )
                                                {
                                                  do
                                                  {
                                                    v704 = RtlULongLongAdd(v713, 4LL, &v787);
                                                    if ( v704 < 0 )
                                                      goto LABEL_945;
                                                    if ( v787 > v716 )
                                                      goto LABEL_940;
                                                    v717 = RtlUIntAdd(4u, *v715, v764);
                                                    v704 = v717;
                                                    if ( v717 >= 0 )
                                                      v719 = v764[0];
                                                    v835 = v719;
                                                    if ( v717 < 0 )
                                                      goto LABEL_945;
                                                    v704 = RtlULongLongAdd(v718, v719, &v783);
                                                    if ( v704 < 0 )
                                                      goto LABEL_945;
                                                    v713 = v783;
                                                    if ( v783 > v714 )
                                                      goto LABEL_940;
                                                    LODWORD(v766) = v766 + 1;
                                                  }
                                                  while ( v783 < v714 );
                                                }
                                                if ( v713 == v714 )
                                                {
                                                  v712 = 0LL;
                                                  goto LABEL_937;
                                                }
LABEL_940:
                                                v704 = -1073741811;
LABEL_948:
                                                v496 = v704 | 0x10000000;
                                                goto LABEL_949;
                                              }
                                            }
                                          }
                                        }
LABEL_947:
                                        v704 = -1073741762;
                                        goto LABEL_948;
                                      }
                                      goto LABEL_949;
                                    }
                                    LODWORD(v649) = v663 >> (8 * (8 - v658)) << (8 * (8 - v658));
                                  }
                                  else
                                  {
                                    LODWORD(v766) = 0;
                                  }
                                  v772 = (int)v649;
                                  goto LABEL_896;
                                }
                                v625 = (char *)v802 + 4;
                                if ( v802 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v622 = 0;
                                  v622[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v622 = v764[0];
                                  v626 = GetProcessHeap();
                                  v627 = HeapAlloc(v626, 8u, pcchLength);
                                  if ( !v627 )
                                    goto LABEL_841;
                                  *(_QWORD *)(v623 + 8) = v627;
                                  memcpy_0(v627, v625, pcchLength);
                                }
                                v628 = (const void *)(v787 + 4);
                                if ( v787 == -4LL )
                                {
                                  *(_DWORD *)(v623 + 16) = 0;
                                  *(_QWORD *)(v623 + 24) = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)(v623 + 16) = v614;
                                  v629 = GetProcessHeap();
                                  v630 = HeapAlloc(v629, 8u, v614);
                                  if ( !v630 )
                                    goto LABEL_841;
                                  *(_QWORD *)(v623 + 24) = v630;
                                  memcpy_0(v630, v628, v614);
                                }
                                v631 = (const void *)v783;
                                if ( !v783 )
                                {
                                  *(_DWORD *)(v623 + 32) = 0;
                                  *(_QWORD *)(v623 + 40) = 0LL;
                                  goto LABEL_851;
                                }
                                *(_DWORD *)(v623 + 32) = v619;
                                v632 = GetProcessHeap();
                                v633 = HeapAlloc(v632, 8u, v619);
                                if ( v633 )
                                {
                                  *(_QWORD *)(v623 + 40) = v633;
                                  memcpy_0(v633, v631, v619);
LABEL_851:
                                  v767 = v623;
                                  v624 = 0;
                                  v623 = 0LL;
LABEL_852:
                                  if ( v623 )
                                  {
                                    v634 = *(void **)(v623 + 8);
                                    if ( v634 )
                                    {
                                      v635 = GetProcessHeap();
                                      HeapFree(v635, 0, v634);
                                      *(_QWORD *)(v623 + 8) = 0LL;
                                    }
                                    v636 = *(void **)(v623 + 24);
                                    if ( v636 )
                                    {
                                      v637 = GetProcessHeap();
                                      HeapFree(v637, 0, v636);
                                      *(_QWORD *)(v623 + 24) = 0LL;
                                    }
                                    v638 = *(void **)(v623 + 40);
                                    if ( v638 )
                                    {
                                      v639 = GetProcessHeap();
                                      HeapFree(v639, 0, v638);
                                      *(_QWORD *)(v623 + 40) = 0LL;
                                    }
                                    v640 = GetProcessHeap();
                                    HeapFree(v640, 0, (LPVOID)v623);
                                  }
                                  goto LABEL_860;
                                }
LABEL_841:
                                v624 = -1073741801;
                                goto LABEL_852;
                              }
LABEL_837:
                              v624 = -1073741762;
                              goto LABEL_871;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v624 = -1073741675;
            goto LABEL_871;
          }
          v499 = v487;
          v796 = (void *)v487;
          if ( !v487 || (v787 = v487 + 8LL, v500 = DirectUI::HAlloc((DirectUI *)v787), (pcchLength = (size_t)v500) == 0) )
          {
            v498 = -1073741823;
LABEL_723:
            v563 = v849;
            if ( v849 )
            {
              v564 = GetProcessHeap();
              HeapFree(v564, 0, v563);
              v849 = 0LL;
            }
            if ( v497 )
            {
              v565 = (void *)v497[1];
              if ( v565 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, v565);
                v497[1] = 0LL;
              }
              v567 = (void *)v497[3];
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                v497[3] = 0LL;
              }
              v569 = (void *)v497[5];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v497[5] = 0LL;
              }
              v571 = GetProcessHeap();
              HeapFree(v571, 0, v497);
            }
            goto LABEL_733;
          }
          v501 = (unsigned __int8 *)v791;
          v502 = 0;
          v762 = 0;
          v503 = 0LL;
          if ( v499 )
          {
            do
            {
              v502 ^= *(_BYTE *)(v503 + v791);
              ++v503;
            }
            while ( v503 < v499 );
            v762 = v502;
          }
          v504 = v500;
          v767 = (size_t)v500;
          v505 = -1;
          j = (void *)0xC81ECB17B1B54A58LL;
          v779 = 0;
          v774 = -1;
          v506 = 0;
          LODWORD(dwBytes) = 0;
          LODWORD(v766) = 0;
          v507 = v499 & 7;
          if ( (v499 & 7) != 0 )
          {
            LODWORD(dwBytes) = 0;
            LODWORD(v766) = 0;
            v508 = 56;
            v509 = 0;
            v510 = 0;
            do
            {
              v511 = *v501++;
              if ( v506 >= 4 )
                v509 |= v511 << v508;
              else
                v510 |= v511 << (v508 - 32);
              ++v506;
              v508 -= 8;
            }
            while ( v506 < (int)v507 );
            v504 = (_BYTE *)v767;
            LODWORD(v766) = v510;
            LODWORD(dwBytes) = v509;
            v512 = v509 ^ 0x42F6B18D;
            v506 = v510 ^ 0xB17A307A;
            v774 = v509 ^ 0x42F6B18D;
            v779 = v510 ^ 0xB17A307A;
            v513 = 0;
            if ( (v499 & 7) != 0 )
            {
              do
              {
                v783 = (SIZE_T)(v504 + 1);
                if ( v513 >= 4 )
                {
                  v512 = __ROL4__(v512, 8);
                  v514 = v512;
                }
                else
                {
                  v506 = __ROL4__(v506, 8);
                  v514 = v506;
                }
                *v504 = v514;
                ++v513;
                v504 = (_BYTE *)v783;
              }
              while ( v513 < (int)v507 );
              v506 = v779;
              v512 = v774;
              v767 = v783;
            }
            if ( v507 > 4 )
            {
              v505 = v512 >> (8 * (8 - v507)) << (8 * (8 - v507));
              v774 = v505;
LABEL_700:
              v504 = (_BYTE *)v767;
              goto LABEL_701;
            }
            v505 = 0;
            v774 = 0;
            if ( v507 < 4 )
            {
              v506 = (unsigned int)v506 >> (8 * (4 - v507)) << (8 * (4 - v507));
              v779 = v506;
              goto LABEL_700;
            }
          }
LABEL_701:
          v783 = v499 >> 3;
          if ( v499 >> 3 )
          {
            v515 = v783;
            v516 = v504 + 7;
            v517 = dwBytes;
            v518 = v501 + 2;
            v519 = v766;
            v520 = WORD2(j);
            v795 = 19032;
            LODWORD(v765) = WORD1(j);
            v521 = HIDWORD(j) ^ 0xB1B54A58;
            do
            {
              v522 = v518[1] | ((*v518 | ((*(v518 - 1) | (*(v518 - 2) << 8)) << 8)) << 8);
              v523 = v518[5] | ((v518[4] | ((v518[3] | (v518[2] << 8)) << 8)) << 8);
              v783 = (SIZE_T)(v518 + 8);
              v524 = v523 ^ v505;
              v525 = v522 ^ HIDWORD(j) ^ (v524 - 19032) ^ v506;
              v526 = (__ROR4__(v525, 7) + WORD1(j) * __ROR4__(v525 ^ HIDWORD(j), 15)) ^ v524;
              v527 = (v520 * __ROR4__(v526 - 1313519016, 9) - __ROR4__(v526, 10)) ^ v525;
              v528 = (__ROL4__(v527, 5) + HIWORD(j) * __ROL4__(v527 ^ v520, 4)) ^ v526;
              v529 = (HIDWORD(j) - (v528 ^ 0xB1B54A58)) ^ v527;
              v530 = (WORD1(j) * (v529 - 19032) - (v529 >> 6)) ^ v528;
              v531 = (19032 * (v520 ^ __ROR4__(v530, 15))) ^ v529;
              v532 = (v520 * (HIWORD(j) + __ROR4__(~v531, 3))) ^ v530;
              v533 = (v532 - HIDWORD(j) - 19032) ^ v531;
              v534 = ((_DWORD)v765 * (v533 ^ HIWORD(j))) ^ __ROR4__(v533, 10) ^ v532;
              v535 = __ROR4__(v534, 3) ^ (v520 * __ROL4__(v534 ^ 0x4A58, 6)) ^ v533;
              v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(j))) ^ v534;
              v537 = (v536 >> 15) ^ (19032 * __ROL4__(v536 - v520, 3)) ^ (v536 >> 1) ^ (19032 * (v536 ^ HIWORD(j))) ^ v535;
              v538 = (WORD1(j) * (v537 - v520) - (v537 >> 13)) ^ v536;
              v539 = __ROR4__(v538, 11) ^ (v520 * __ROR4__(-1313519016 - v538, 9)) ^ v537;
              v540 = (v539 + 1313519016 - HIWORD(j)) ^ v538;
              v541 = (19032 * (v540 ^ WORD1(j)) - __ROR4__(v540, 7)) ^ v539;
              v542 = (WORD1(j) * __ROL4__(v541 ^ HIWORD(j), 4) - __ROR4__(v541, 16)) ^ v540;
              v543 = (__ROR4__(v542, 4) + v520 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
              v544 = __ROR4__(v543, 9) ^ (HIWORD(j) * __ROR4__(v543 + 1313519016, 4)) ^ v542;
              v545 = (19032 * __ROL4__(v544 ^ HIDWORD(j), 8) - __ROL4__(v544, 2)) ^ v543;
              v546 = (WORD1(j) * __ROR4__(HIDWORD(j) - v545, 11) - __ROR4__(v545, 12)) ^ v544;
              v547 = (v546 >> 8) ^ (v520 * (v546 ^ WORD1(j))) ^ v545;
              v518 += 8;
              v779 = v519 ^ v547;
              v519 = v522;
              v774 = v517 ^ v521 ^ v547 ^ v546;
              v517 = v523;
              *(v516 - 4) = v779;
              v779 = __ROR4__(v779, 8);
              *v516 = v774;
              v774 = __ROR4__(v774, 8);
              *(v516 - 5) = v779;
              v779 = __ROR4__(v779, 8);
              *(v516 - 1) = v774;
              v774 = __ROR4__(v774, 8);
              *(v516 - 6) = v779;
              v779 = __ROR4__(v779, 8);
              *(v516 - 2) = v774;
              v774 = __ROR4__(v774, 8);
              *(v516 - 7) = v779;
              *(v516 - 3) = v774;
              v516 += 8;
              v506 = __ROR4__(v779, 8);
              v505 = __ROR4__(v774, 8);
              v779 = v506;
              v774 = v505;
              --v515;
            }
            while ( v515 );
            v502 = v762;
            v0 = 0;
            v3 = v759;
            v485 = 0LL;
            v499 = (unsigned __int64)v796;
            v497 = 0LL;
          }
          v548 = (void *)pcchLength;
          *(_QWORD *)(pcchLength + v499) = v502;
          v549 = v787;
          v891 = v787;
          v849 = v548;
          v893 = 8LL;
          v892 = &qword_18067BBB0;
          v895 = 160LL;
          v894 = xmmword_18067BB10;
          v550 = GetProcessHeap();
          v551 = HeapAlloc(v550, 8u, 0x30uLL);
          v552 = v551;
          if ( v551 )
          {
            *v551 = v549;
            v553 = GetProcessHeap();
            v554 = HeapAlloc(v553, 8u, v549);
            if ( !v554 )
              goto LABEL_711;
            *((_QWORD *)v552 + 1) = v554;
            memcpy_0(v554, (const void *)pcchLength, v549);
            v552[4] = 160;
            v555 = GetProcessHeap();
            v556 = HeapAlloc(v555, 8u, 0xA0uLL);
            if ( !v556 )
              goto LABEL_711;
            *((_QWORD *)v552 + 3) = v556;
            *v556 = xmmword_18067BB10[0];
            v556[1] = xmmword_18067BB10[1];
            v556[2] = xmmword_18067BB10[2];
            v556[3] = xmmword_18067BB10[3];
            v556[4] = xmmword_18067BB10[4];
            v556[5] = xmmword_18067BB10[5];
            v556[6] = xmmword_18067BB10[6];
            v556[7] = xmmword_18067BB10[7];
            v556[8] = xmmword_18067BB10[8];
            v556[9] = xmmword_18067BB10[9];
            v552[8] = 8;
            v557 = GetProcessHeap();
            v558 = HeapAlloc(v557, 8u, 8uLL);
            if ( v558 )
            {
              *((_QWORD *)v552 + 5) = v558;
              v497 = v552;
              *v558 = qword_18067BBB0;
              v498 = 0;
              v552 = 0LL;
            }
            else
            {
LABEL_711:
              v498 = -1073741801;
            }
            if ( v552 )
            {
              v787 = *((_QWORD *)v552 + 1);
              if ( v787 )
              {
                v559 = GetProcessHeap();
                HeapFree(v559, 0, (LPVOID)v787);
                *((_QWORD *)v552 + 1) = 0LL;
              }
              v787 = *((_QWORD *)v552 + 3);
              if ( v787 )
              {
                v560 = GetProcessHeap();
                HeapFree(v560, 0, (LPVOID)v787);
                *((_QWORD *)v552 + 3) = 0LL;
              }
              v787 = *((_QWORD *)v552 + 5);
              if ( v787 )
              {
                v561 = GetProcessHeap();
                HeapFree(v561, 0, (LPVOID)v787);
                *((_QWORD *)v552 + 5) = 0LL;
              }
              v562 = GetProcessHeap();
              HeapFree(v562, 0, v552);
            }
          }
          else
          {
            v498 = -1073741801;
          }
          if ( v498 >= 0 )
          {
            v834 = v497;
            v497 = 0LL;
          }
          goto LABEL_723;
        }
      }
    }
LABEL_654:
    v56 = v770;
    v63 = v777;
LABEL_994:
    v781 = 0LL;
    v752 = v782;
    if ( v782 )
    {
      v753 = GetProcessHeap();
      HeapFree(v753, 0, v752);
      v782 = 0LL;
    }
    v831 = 0LL;
    v754 = v832;
    if ( v832 )
    {
      v755 = GetProcessHeap();
      HeapFree(v755, 0, v754);
      v832 = 0LL;
    }
    if ( v56 )
    {
      v756 = GetProcessHeap();
      HeapFree(v756, 0, v56);
    }
    if ( v63 )
    {
      v757 = GetProcessHeap();
      HeapFree(v757, 0, v63);
    }
    goto LABEL_1002;
  }
LABEL_1003:
  v758 = v817;
LABEL_1004:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v802);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1013:
        v801 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1013;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1013;
    goto LABEL_11;
  }
  if ( v758 != 4 )
  {
LABEL_11:
    v801 = -1073418210;
    goto LABEL_6;
  }
  v914 = *v850;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v850);
  if ( v801 >= 0
    && v914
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
