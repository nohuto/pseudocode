/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A68DC
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803AC508 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180027E70 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092290 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x1800B19E0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B19FC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803A67F0 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180406230 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18040625C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // r14
  HLOCAL v2; // rax
  int v3; // r15d
  int v4; // ebx
  void *v5; // r13
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rsi
  size_t v10; // r12
  HANDLE v11; // rax
  void *v12; // rax
  SIZE_T v13; // rsi
  unsigned int v14; // r13d
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  __int64 v45; // rsi
  _DWORD *v46; // r9
  _DWORD *v47; // rcx
  int v48; // eax
  int v49; // eax
  int v50; // edx
  int *v51; // r9
  int v52; // eax
  unsigned __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  void *v57; // rdx
  void *v58; // rcx
  int v59; // eax
  int v60; // edx
  int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rdx
  void *v68; // rcx
  int v69; // eax
  size_t v70; // rdx
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  int v78; // eax
  int v79; // edx
  int v80; // esi
  int *v81; // r9
  int v82; // eax
  __int64 v83; // rcx
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  _DWORD *v86; // r9
  __int64 v87; // r11
  void *v88; // rcx
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rcx
  int v98; // eax
  int v99; // edx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  _DWORD *v105; // r9
  _DWORD *v106; // rcx
  int v107; // eax
  unsigned int v108; // ecx
  int v109; // r10d
  int v110; // eax
  unsigned int v111; // r10d
  int v112; // r9d
  int v113; // eax
  int v114; // r9d
  int v115; // eax
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  int v119; // eax
  int v120; // r9d
  unsigned int v121; // eax
  unsigned __int8 *v122; // rsi
  unsigned int v123; // r12d
  void **v124; // r13
  int v125; // r15d
  unsigned int v126; // eax
  unsigned int v127; // esi
  HANDLE v128; // rax
  _DWORD *v129; // rsi
  unsigned int v130; // r9d
  size_t v131; // rcx
  HANDLE v132; // rax
  int v133; // r15d
  unsigned __int64 v134; // r15
  _BYTE *v135; // rax
  char *v136; // r12
  unsigned __int8 v137; // dl
  unsigned __int64 v138; // rcx
  _BYTE *v139; // r9
  int v140; // r11d
  unsigned __int8 *v141; // r8
  unsigned int v142; // esi
  unsigned int v143; // eax
  int v144; // r11d
  char v145; // r10
  size_t v146; // rcx
  int v147; // r8d
  int v148; // ecx
  unsigned int v149; // r11d
  int v150; // ecx
  char v151; // r10
  _BYTE *v152; // rdx
  size_t v153; // rdi
  unsigned __int8 *v154; // rcx
  int v155; // r13d
  int v156; // r12d
  int v157; // r14d
  int v158; // r15d
  int v159; // r10d
  int v160; // r9d
  int v161; // r11d
  int v162; // r8d
  int v163; // r11d
  int v164; // r8d
  int v165; // r11d
  unsigned int v166; // r8d
  int v167; // r11d
  int v168; // r8d
  int v169; // r11d
  int v170; // r8d
  int v171; // r11d
  int v172; // r8d
  unsigned int v173; // r11d
  unsigned int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  unsigned int v183; // r11d
  int v184; // r8d
  unsigned int v185; // r15d
  HANDLE v186; // rax
  _DWORD *v187; // rax
  _DWORD *v188; // rsi
  HANDLE v189; // rax
  void *v190; // rax
  HANDLE v191; // rax
  _OWORD *v192; // rax
  HANDLE v193; // rax
  _QWORD *v194; // rax
  void *v195; // r12
  HANDLE v196; // rax
  void *v197; // r12
  HANDLE v198; // rax
  void *v199; // r12
  HANDLE v200; // rax
  HANDLE v201; // rax
  void *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rsi
  HANDLE v205; // rax
  void *v206; // rsi
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  HANDLE v210; // rax
  const void **v211; // r12
  int v212; // r15d
  unsigned int v213; // eax
  unsigned int v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rsi
  void *v217; // rcx
  void *v218; // rcx
  HANDLE v219; // rax
  int v220; // esi
  int v221; // eax
  int v222; // ecx
  unsigned int v223; // eax
  int v224; // eax
  unsigned int v225; // r9d
  unsigned int *v226; // rcx
  unsigned int v227; // r12d
  int v228; // r11d
  int v229; // r11d
  void *v230; // rax
  unsigned int *v231; // rcx
  unsigned int v232; // r12d
  int v233; // r9d
  int v234; // r11d
  int v235; // r11d
  void *v236; // rax
  int v237; // r10d
  unsigned int v238; // eax
  void *v239; // r12
  HANDLE v240; // rax
  _QWORD *v241; // r12
  void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  unsigned int v262; // esi
  HANDLE v263; // rax
  _DWORD *v264; // rax
  _DWORD *v265; // rsi
  signed int LastError; // eax
  unsigned int v267; // r9d
  FARPROC ProcAddress; // rax
  int v269; // eax
  int v270; // r15d
  DirectUI *v271; // rsi
  int v272; // r9d
  size_t v273; // r10
  int v274; // r10d
  int v275; // r9d
  SIZE_T v276; // r12
  int v277; // r9d
  int v278; // r9d
  SIZE_T v279; // r13
  int v280; // r11d
  int v281; // r9d
  int v282; // r9d
  int v283; // r10d
  HANDLE v284; // rax
  _QWORD *v285; // rax
  _QWORD *v286; // rsi
  const void *v287; // r15
  HANDLE v288; // rax
  void *v289; // rax
  const void *v290; // r15
  HANDLE v291; // rax
  void *v292; // rax
  HANDLE v293; // rax
  void *v294; // rax
  void *v295; // r12
  HANDLE v296; // rax
  void *v297; // r12
  HANDLE v298; // rax
  void *v299; // r12
  HANDLE v300; // rax
  HANDLE v301; // rax
  _QWORD *v302; // rsi
  void *v303; // r12
  HANDLE v304; // rax
  void *v305; // r12
  HANDLE v306; // rax
  void *v307; // r12
  HANDLE v308; // rax
  HANDLE v309; // rax
  __int64 v310; // r15
  size_t v311; // r15
  void *v312; // rdx
  DirectUI *v313; // r12
  unsigned __int8 *v314; // rax
  _BYTE *v315; // r10
  unsigned int v316; // r9d
  int v317; // r11d
  char v318; // r8
  size_t v319; // rcx
  int v320; // eax
  int v321; // ecx
  unsigned int v322; // r8d
  int v323; // ecx
  char v324; // r11
  int v325; // r8d
  int v326; // r13d
  SIZE_T v327; // rbx
  unsigned int v328; // r14d
  int v329; // r12d
  int v330; // r15d
  unsigned __int8 *v331; // rcx
  int v332; // r11d
  unsigned int v333; // esi
  int v334; // r10d
  int v335; // eax
  unsigned int v336; // r10d
  int v337; // r9d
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
  int v354; // r8d
  int v355; // r9d
  int v356; // r8d
  int v357; // r9d
  unsigned int v358; // r8d
  int v359; // r9d
  int v360; // ecx
  int v361; // r8d
  _BYTE *v362; // rcx
  size_t i; // rax
  int v364; // r15d
  unsigned int v365; // r9d
  HANDLE v366; // rax
  int v367; // r15d
  int v368; // r11d
  int v369; // r9d
  __int64 v370; // r11
  SIZE_T v371; // r13
  int v372; // r11d
  int v373; // r9d
  unsigned int v374; // r9d
  __int64 v375; // r10
  const void *v376; // rsi
  void *v377; // rax
  size_t v378; // r9
  SIZE_T v379; // r11
  int *v380; // r9
  SIZE_T v381; // r11
  int v382; // eax
  unsigned __int64 v383; // r9
  unsigned int v384; // r10d
  HANDLE v385; // rax
  int v386; // r9d
  int *v387; // rax
  LPVOID v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  _QWORD *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  _DWORD *v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r10d
  void *v402; // r11
  unsigned int *v403; // rcx
  unsigned int v404; // esi
  int v405; // r9d
  int v406; // r9d
  unsigned int *v407; // rax
  unsigned int v408; // esi
  unsigned int *v409; // rcx
  unsigned int v410; // r12d
  unsigned int v411; // r10d
  const void *v412; // r11
  int v413; // r9d
  int v414; // r9d
  _DWORD *v415; // rax
  int v416; // ecx
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // r13
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // rsi
  size_t v427; // r12
  HANDLE v428; // rax
  void *v429; // rax
  void *v430; // rsi
  unsigned int v431; // r13d
  unsigned int v432; // r11d
  int v433; // eax
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // eax
  unsigned int v437; // r11d
  int v438; // r9d
  int v439; // eax
  int v440; // r9d
  unsigned int v441; // esi
  HANDLE v442; // rax
  void *v443; // rax
  unsigned int *v444; // r9
  unsigned int v445; // r11d
  _DWORD *v446; // rcx
  int v447; // r9d
  int *v448; // r10
  unsigned __int64 v449; // r10
  unsigned int v450; // r9d
  int v451; // r11d
  int v452; // esi
  _DWORD *v453; // r10
  const void *v454; // rdx
  void *v455; // rcx
  unsigned int v456; // r11d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  int v461; // esi
  unsigned int *v462; // r10
  const void *v463; // rdx
  void *v464; // rcx
  unsigned int v465; // r11d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  _DWORD *v470; // r10
  _QWORD *v471; // rax
  unsigned int v472; // ecx
  unsigned int v473; // r9d
  _DWORD *v474; // r13
  int v475; // esi
  unsigned int v476; // r9d
  size_t v477; // r10
  unsigned int v478; // eax
  unsigned int v479; // esi
  HANDLE v480; // rax
  _DWORD *v481; // r12
  unsigned int v482; // r11d
  void *v483; // rcx
  HANDLE v484; // rax
  int v485; // esi
  _QWORD *v486; // r12
  int v487; // esi
  SIZE_T v488; // rsi
  _BYTE *v489; // rax
  unsigned __int8 *v490; // r8
  unsigned __int8 v491; // dl
  SIZE_T v492; // rcx
  _BYTE *v493; // r9
  int v494; // r11d
  unsigned int v495; // r10d
  unsigned int v496; // eax
  int v497; // r11d
  char v498; // r10
  int v499; // edi
  void *v500; // rcx
  int v501; // r8d
  int v502; // ecx
  unsigned int v503; // r11d
  int v504; // ecx
  char v505; // bl
  int v506; // ecx
  _BYTE *v507; // r14
  SIZE_T v508; // rdi
  unsigned __int8 *v509; // rdx
  int v510; // r13d
  int v511; // r12d
  int v512; // r15d
  int v513; // esi
  int v514; // r9d
  int v515; // eax
  int v516; // r8d
  int v517; // r8d
  int v518; // r11d
  int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  unsigned int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  unsigned int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  unsigned int v540; // r11d
  int v541; // r10d
  void *v542; // rcx
  unsigned int v543; // esi
  HANDLE v544; // rax
  _DWORD *v545; // rax
  _DWORD *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  const void **v566; // r12
  int v567; // esi
  int v568; // r9d
  int v569; // r9d
  unsigned int v570; // eax
  unsigned int v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rbx
  void *v574; // rcx
  void *v575; // rcx
  HANDLE v576; // rax
  int v577; // eax
  int v578; // ecx
  unsigned int v579; // eax
  int v580; // eax
  unsigned int v581; // r9d
  unsigned int *v582; // rcx
  int v583; // ebx
  unsigned int v584; // r12d
  int v585; // ebx
  void *v586; // rax
  unsigned int *v587; // rcx
  int v588; // ebx
  unsigned int v589; // r12d
  int v590; // r9d
  int v591; // ebx
  void *v592; // rax
  int v593; // ecx
  int v594; // r10d
  int v595; // r11d
  unsigned int v596; // eax
  unsigned int v597; // ebx
  HANDLE v598; // rax
  _DWORD *v599; // rax
  _DWORD *v600; // rbx
  signed int v601; // eax
  unsigned int v602; // r9d
  FARPROC v603; // rax
  int v604; // eax
  int v605; // esi
  int v606; // r9d
  SIZE_T v607; // r11
  int v608; // r11d
  int v609; // r9d
  SIZE_T v610; // r12
  int v611; // r9d
  int v612; // r9d
  int v613; // r9d
  unsigned int v614; // r10d
  int v615; // r9d
  int v616; // r10d
  int v617; // r11d
  HANDLE v618; // rax
  _QWORD *v619; // rax
  _QWORD *v620; // rbx
  const void *v621; // rsi
  HANDLE v622; // rax
  SIZE_T v623; // r13
  void *v624; // rax
  const void *v625; // rsi
  HANDLE v626; // rax
  void *v627; // rax
  unsigned int v628; // eax
  unsigned int v629; // esi
  HANDLE v630; // rax
  void *v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  HANDLE v638; // rax
  _QWORD *v639; // rbx
  void *v640; // r12
  HANDLE v641; // rax
  void *v642; // r12
  HANDLE v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  HANDLE v646; // rax
  DirectUI *v647; // rbx
  __int64 v648; // rsi
  SIZE_T v649; // rsi
  void *v650; // rdx
  DirectUI *v651; // r12
  unsigned __int8 *v652; // rax
  _BYTE *v653; // r9
  unsigned int v654; // r11d
  unsigned int v655; // r8d
  int v656; // r10d
  char v657; // di
  unsigned __int8 *v658; // rbx
  int v659; // eax
  int v660; // ecx
  unsigned int v661; // ebx
  int v662; // ecx
  char v663; // r10
  _BYTE *v664; // r15
  unsigned int v665; // r12d
  SIZE_T v666; // r14
  int v667; // esi
  unsigned int v668; // r13d
  unsigned __int8 *v669; // rcx
  int v670; // r10d
  int v671; // r11d
  int v672; // r9d
  int v673; // eax
  int v674; // r9d
  unsigned int v675; // r8d
  int v676; // r11d
  unsigned int v677; // r8d
  int v678; // r11d
  int v679; // r8d
  unsigned int v680; // r11d
  int v681; // r8d
  int v682; // r11d
  int v683; // r8d
  unsigned int v684; // r11d
  int v685; // r8d
  int v686; // r11d
  unsigned int v687; // r8d
  unsigned int v688; // r11d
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
  int v699; // r11d
  SIZE_T k; // rax
  int v701; // edi
  unsigned int v702; // r9d
  HANDLE v703; // rax
  int v704; // esi
  int v705; // r9d
  SIZE_T v706; // r12
  int v707; // r11d
  int v708; // r9d
  unsigned int v709; // r9d
  __int64 v710; // r10
  void *v711; // rbx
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
  CreativeFramework::Policy *v758; // rcx
  int v760; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int8 v762; // [rsp+44h] [rbp-C4h]
  __int64 v763; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v764; // [rsp+50h] [rbp-B8h]
  void *v765; // [rsp+58h] [rbp-B0h] BYREF
  size_t v766; // [rsp+60h] [rbp-A8h] BYREF
  void *v767; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v768; // [rsp+70h] [rbp-98h]
  size_t v769; // [rsp+78h] [rbp-90h] BYREF
  void *v770; // [rsp+80h] [rbp-88h]
  unsigned int v771; // [rsp+88h] [rbp-80h]
  int v772; // [rsp+8Ch] [rbp-7Ch]
  int v773; // [rsp+90h] [rbp-78h]
  unsigned int v774; // [rsp+94h] [rbp-74h]
  unsigned int v775; // [rsp+98h] [rbp-70h]
  int v776; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v777; // [rsp+A0h] [rbp-68h]
  unsigned int v778; // [rsp+A4h] [rbp-64h]
  unsigned int v779; // [rsp+A8h] [rbp-60h]
  int v780; // [rsp+ACh] [rbp-5Ch]
  unsigned int v781; // [rsp+B0h] [rbp-58h] BYREF
  size_t v782; // [rsp+B8h] [rbp-50h] BYREF
  void *v783; // [rsp+C0h] [rbp-48h]
  SIZE_T v784; // [rsp+C8h] [rbp-40h] BYREF
  int v785; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v787; // [rsp+E0h] [rbp-28h] BYREF
  void *v788; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v789; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v790; // [rsp+F8h] [rbp-10h]
  unsigned int v791; // [rsp+FCh] [rbp-Ch]
  void *v792; // [rsp+100h] [rbp-8h]
  int v793; // [rsp+108h] [rbp+0h]
  int v794; // [rsp+10Ch] [rbp+4h]
  unsigned int v795; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v796; // [rsp+114h] [rbp+Ch] BYREF
  int v797; // [rsp+118h] [rbp+10h]
  unsigned __int64 v798; // [rsp+120h] [rbp+18h]
  LPVOID v799; // [rsp+128h] [rbp+20h]
  void *v800; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v801; // [rsp+138h] [rbp+30h]
  LPVOID v802; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v803; // [rsp+148h] [rbp+40h]
  unsigned int v804; // [rsp+150h] [rbp+48h]
  unsigned int v805; // [rsp+158h] [rbp+50h]
  int v806; // [rsp+15Ch] [rbp+54h]
  int v807; // [rsp+160h] [rbp+58h]
  int v808; // [rsp+164h] [rbp+5Ch]
  unsigned int v809; // [rsp+168h] [rbp+60h]
  unsigned int v810; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v811; // [rsp+170h] [rbp+68h] BYREF
  LPVOID v812; // [rsp+178h] [rbp+70h]
  unsigned int v813; // [rsp+180h] [rbp+78h]
  int v814; // [rsp+184h] [rbp+7Ch]
  int v815; // [rsp+188h] [rbp+80h]
  int v816; // [rsp+18Ch] [rbp+84h]
  SIZE_T v817; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v818; // [rsp+198h] [rbp+90h]
  int v819; // [rsp+19Ch] [rbp+94h]
  int v820; // [rsp+1A0h] [rbp+98h]
  DirectUI *v821; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v822; // [rsp+1B0h] [rbp+A8h]
  unsigned int v823; // [rsp+1B8h] [rbp+B0h]
  unsigned int v824; // [rsp+1BCh] [rbp+B4h] BYREF
  int v825; // [rsp+1C0h] [rbp+B8h]
  int v826; // [rsp+1C4h] [rbp+BCh]
  unsigned int v827; // [rsp+1C8h] [rbp+C0h]
  int v828; // [rsp+1CCh] [rbp+C4h]
  unsigned int v829; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v830; // [rsp+1D4h] [rbp+CCh]
  unsigned int v831; // [rsp+1D8h] [rbp+D0h]
  unsigned int v832; // [rsp+1DCh] [rbp+D4h]
  unsigned __int64 v833; // [rsp+1E0h] [rbp+D8h]
  LPVOID v834; // [rsp+1E8h] [rbp+E0h]
  LPVOID v835; // [rsp+1F0h] [rbp+E8h]
  LPVOID v836; // [rsp+1F8h] [rbp+F0h]
  int v837; // [rsp+200h] [rbp+F8h]
  int v838; // [rsp+208h] [rbp+100h]
  int v839; // [rsp+210h] [rbp+108h]
  int v840; // [rsp+218h] [rbp+110h]
  int v841; // [rsp+21Ch] [rbp+114h]
  unsigned int v842; // [rsp+220h] [rbp+118h]
  int v843; // [rsp+224h] [rbp+11Ch]
  int v844; // [rsp+228h] [rbp+120h]
  int v845; // [rsp+22Ch] [rbp+124h]
  LPVOID lpMem; // [rsp+230h] [rbp+128h]
  int v847; // [rsp+238h] [rbp+130h]
  unsigned int v848; // [rsp+23Ch] [rbp+134h]
  LPVOID v849; // [rsp+240h] [rbp+138h]
  int *v850; // [rsp+248h] [rbp+140h] BYREF
  int v851; // [rsp+250h] [rbp+148h]
  int v852; // [rsp+254h] [rbp+14Ch]
  int v853; // [rsp+258h] [rbp+150h]
  int v854; // [rsp+260h] [rbp+158h]
  int v855; // [rsp+264h] [rbp+15Ch]
  int v856; // [rsp+268h] [rbp+160h]
  int v857; // [rsp+26Ch] [rbp+164h]
  int v858; // [rsp+270h] [rbp+168h]
  int v859; // [rsp+274h] [rbp+16Ch]
  unsigned int v860; // [rsp+278h] [rbp+170h]
  size_t v861; // [rsp+280h] [rbp+178h]
  size_t v862; // [rsp+288h] [rbp+180h]
  unsigned __int64 v863; // [rsp+290h] [rbp+188h]
  void *v864; // [rsp+298h] [rbp+190h]
  SIZE_T v865; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  size_t v867; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v868; // [rsp+2B8h] [rbp+1B0h]
  size_t v869; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v870; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v871; // [rsp+2D0h] [rbp+1C8h]
  int v872; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v873; // [rsp+2E0h] [rbp+1D8h]
  __int64 v874; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v875; // [rsp+2F0h] [rbp+1E8h]
  __int64 v876; // [rsp+2F8h] [rbp+1F0h]
  void *v877; // [rsp+300h] [rbp+1F8h]
  void *v878; // [rsp+308h] [rbp+200h]
  HMODULE phModule; // [rsp+310h] [rbp+208h] BYREF
  int *v880; // [rsp+318h] [rbp+210h]
  _QWORD *v881; // [rsp+320h] [rbp+218h]
  _DWORD *v882; // [rsp+328h] [rbp+220h]
  void *v883; // [rsp+330h] [rbp+228h]
  unsigned int *v884; // [rsp+338h] [rbp+230h]
  _DWORD *v885; // [rsp+340h] [rbp+238h]
  __int64 v886; // [rsp+348h] [rbp+240h]
  void *v887; // [rsp+350h] [rbp+248h]
  void *v888; // [rsp+358h] [rbp+250h]
  unsigned __int64 v889; // [rsp+360h] [rbp+258h]
  unsigned __int64 v890; // [rsp+368h] [rbp+260h]
  __int64 *v891; // [rsp+370h] [rbp+268h]
  unsigned int v892; // [rsp+378h] [rbp+270h]
  SIZE_T v893; // [rsp+380h] [rbp+278h]
  __int64 *v894; // [rsp+388h] [rbp+280h]
  __int64 v895; // [rsp+390h] [rbp+288h]
  _OWORD *v896; // [rsp+398h] [rbp+290h]
  __int64 v897; // [rsp+3A0h] [rbp+298h]
  void *v898; // [rsp+3A8h] [rbp+2A0h]
  void *v899; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v901; // [rsp+3C0h] [rbp+2B8h]
  void *Src; // [rsp+3C8h] [rbp+2C0h]
  void *v903; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v904[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v905; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v906; // [rsp+3ECh] [rbp+2E4h]
  int v907; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v908[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v909; // [rsp+408h] [rbp+300h]
  unsigned int v910; // [rsp+40Ch] [rbp+304h]
  int v911; // [rsp+410h] [rbp+308h]
  int *v912; // [rsp+418h] [rbp+310h]
  _QWORD *v913; // [rsp+420h] [rbp+318h]
  __int64 v914; // [rsp+428h] [rbp+320h]
  void *j; // [rsp+430h] [rbp+328h] BYREF

  v1 = 0;
  v826 = 0;
  v850 = 0LL;
  v825 = 0;
  v802 = 0LL;
  v808 = 0;
  v823 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v802, v2);
  v864 = v802;
  if ( v802 )
  {
    v828 = 0;
    v769 = 0LL;
    v770 = 0LL;
    v5 = 0LL;
    v798 = 0LL;
    v6 = 0LL;
    v799 = 0LL;
    Src = &unk_1805A6A50;
    v797 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v781 = -1;
    v792 = v8;
    v9 = v8;
    if ( !v8 )
    {
      v3 = -1073741801;
      v760 = -1073741801;
      goto LABEL_590;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v765 = v9;
    v867 = 8LL;
    v903 = &unk_1805A69A8;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v800 = v12;
    v13 = (SIZE_T)v12;
    if ( !v12 )
    {
      v3 = -1073741801;
      v6 = 0LL;
      v760 = -1073741801;
      goto LABEL_590;
    }
    memcpy_0(v12, v903, v867);
    v14 = v867;
    v764 = v13;
    v870 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v16 = v793;
    v3 = v15;
    v760 = v15;
    if ( v15 >= 0 )
      v16 = HIDWORD(dwBytes);
    v793 = v16;
    if ( v15 < 0 )
      goto LABEL_589;
    v17 = RtlUIntAdd(0, v16, (int *)&dwBytes);
    v3 = v17 | 0x10000000;
    v760 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_589;
    v18 = RtlUIntAdd(4u, v10, (int *)&dwBytes + 1);
    v760 = v18;
    v3 = v18;
    if ( v18 >= 0 )
      v19 = HIDWORD(dwBytes);
    v793 = v19;
    if ( v18 < 0 )
      goto LABEL_589;
    v20 = RtlUIntAdd(dwBytes, v19, (int *)&dwBytes);
    v3 = v21 | v20;
    v760 = v21 | v20;
    if ( (v21 | v20) < 0 )
      goto LABEL_589;
    v22 = RtlUIntAdd(4u, v14, (int *)&dwBytes + 1);
    v760 = v22;
    v3 = v22;
    if ( v22 >= 0 )
      v23 = HIDWORD(dwBytes);
    v793 = v23;
    if ( v22 < 0 )
      goto LABEL_589;
    v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
    v3 = v25 | v24;
    v760 = v25 | v24;
    if ( (v25 | v24) < 0 )
      goto LABEL_589;
    v26 = RtlUIntAdd(4u, 8, (int *)&dwBytes + 1);
    v760 = v26;
    v3 = v26;
    if ( v26 >= 0 )
      v27 = HIDWORD(dwBytes);
    v793 = v27;
    if ( v26 < 0 )
      goto LABEL_589;
    v28 = RtlUIntAdd(dwBytes, v27, (int *)&dwBytes);
    v3 = v30 | v28;
    v760 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_589;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v29, &pcchLength) < 0 )
    {
LABEL_27:
      v3 = -1073741762;
LABEL_588:
      v760 = v3;
      goto LABEL_589;
    }
    v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes + 1);
    v760 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = HIDWORD(dwBytes);
    v793 = v32;
    if ( v31 < 0 )
      goto LABEL_589;
    v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
    v3 = v33 | 0x10000000;
    v760 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_589;
    v34 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v760 = v34;
    v3 = v34;
    if ( v34 >= 0 )
      v35 = HIDWORD(dwBytes);
    v793 = v35;
    if ( v34 < 0 )
      goto LABEL_589;
    v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
    v3 = v37 | v36;
    v760 = v37 | v36;
    if ( (v37 | v36) < 0 )
      goto LABEL_589;
    v38 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v760 = v38;
    v3 = v38;
    if ( v38 >= 0 )
      v39 = HIDWORD(dwBytes);
    v793 = v39;
    if ( v38 < 0 )
      goto LABEL_589;
    v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
    v3 = v41 | v40;
    v760 = v41 | v40;
    if ( (v41 | v40) < 0 )
      goto LABEL_589;
    HIDWORD(v769) = dwBytes;
    v42 = dwBytes;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v3 = -1073741801;
      goto LABEL_588;
    }
    v770 = v44;
    LODWORD(v769) = 0;
    v838 = 0;
    v45 = 4LL;
    v3 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v788);
    v760 = v3;
    if ( v3 < 0 )
      goto LABEL_589;
    if ( v46 + 2 > (_DWORD *)((char *)v46 + HIDWORD(v769)) )
    {
LABEL_44:
      v3 = -1073741789;
      goto LABEL_588;
    }
    v47 = v788;
    *v46 = 4;
    *v47 = v838;
    v48 = v769 + 1;
    LODWORD(v769) = v769 + 1;
    if ( (_DWORD)v10 )
    {
      if ( v770 )
      {
        v51 = (int *)v770;
        v766 = (size_t)v770;
        if ( v48 )
        {
          while ( 1 )
          {
            v52 = RtlUIntAdd(4u, *v51, (int *)&dwBytes + 1);
            v760 = v52;
            v3 = v52;
            if ( v52 >= 0 )
              v54 = HIDWORD(dwBytes);
            v820 = v54;
            if ( v52 < 0 )
              break;
            v760 = RtlULongLongAdd(v53, v54, (__int64 *)&v766);
            v3 = v760;
            if ( v760 < 0 )
              break;
            v51 = (int *)v766;
            if ( v55 + 1 >= (unsigned int)v769 )
              goto LABEL_59;
          }
        }
        else
        {
LABEL_59:
          v760 = RtlULongLongAdd((unsigned __int64)v51, 4LL, (__int64 *)&v788);
          v3 = v760;
          if ( v760 >= 0 )
          {
            if ( (char *)v56 + v10 + 4 > (char *)v770 + HIDWORD(v769) )
              goto LABEL_44;
            v57 = v792;
            v58 = v788;
            *v56 = v10;
            memcpy_0(v58, v57, v10);
            LODWORD(v769) = v769 + 1;
          }
        }
      }
      else
      {
        v49 = RtlUIntAdd(4u, v10, (int *)&dwBytes + 1);
        v50 = v820;
        v3 = v49;
        v760 = v49;
        if ( v49 >= 0 )
          v50 = HIDWORD(dwBytes);
        v820 = v50;
        if ( v49 >= 0 )
        {
          v760 = RtlUIntAdd(HIDWORD(v769), v50, (int *)&v769 + 1);
          v3 = v760;
          if ( v760 >= 0 )
          {
            LODWORD(v769) = v769 + 1;
            goto LABEL_64;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v760 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_64:
    if ( v14 )
    {
      if ( v770 )
      {
        v61 = (int *)v770;
        v766 = (size_t)v770;
        if ( (_DWORD)v769 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, (int *)&dwBytes + 1);
            v760 = v62;
            v3 = v62;
            if ( v62 >= 0 )
              v64 = HIDWORD(dwBytes);
            v819 = v64;
            if ( v62 < 0 )
              break;
            v760 = RtlULongLongAdd(v63, v64, (__int64 *)&v766);
            v3 = v760;
            if ( v760 < 0 )
              break;
            v61 = (int *)v766;
            if ( v65 + 1 >= (unsigned int)v769 )
              goto LABEL_77;
          }
        }
        else
        {
LABEL_77:
          v760 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v788);
          v3 = v760;
          if ( v760 >= 0 )
          {
            if ( (char *)v66 + v14 + 4 > (char *)v770 + HIDWORD(v769) )
              goto LABEL_44;
            v67 = v800;
            v68 = v788;
            *v66 = v14;
            memcpy_0(v68, v67, v14);
            LODWORD(v769) = v769 + 1;
          }
        }
      }
      else
      {
        v59 = RtlUIntAdd(4u, v14, (int *)&dwBytes + 1);
        v60 = v819;
        v3 = v59;
        v760 = v59;
        if ( v59 >= 0 )
          v60 = HIDWORD(dwBytes);
        v819 = v60;
        if ( v59 >= 0 )
        {
          v760 = RtlUIntAdd(HIDWORD(v769), v60, (int *)&v769 + 1);
          v3 = v760;
          if ( v760 >= 0 )
          {
            LODWORD(v769) = v769 + 1;
            goto LABEL_82;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v760 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_82:
    v871 = v870;
    if ( v770 )
    {
      v71 = (int *)v770;
      v766 = (size_t)v770;
      if ( (_DWORD)v769 )
      {
        while ( 1 )
        {
          v72 = RtlUIntAdd(4u, *v71, (int *)&dwBytes + 1);
          v760 = v72;
          v3 = v72;
          if ( v72 >= 0 )
            v74 = HIDWORD(dwBytes);
          v818 = v74;
          if ( v72 < 0 )
            break;
          v760 = RtlULongLongAdd(v73, v74, (__int64 *)&v766);
          v3 = v760;
          if ( v760 < 0 )
            break;
          v71 = (int *)v766;
          if ( v75 + 1 >= (unsigned int)v769 )
            goto LABEL_94;
        }
      }
      else
      {
LABEL_94:
        v760 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v788);
        v3 = v760;
        if ( v760 >= 0 )
        {
          if ( v76 + 3 > (_DWORD *)((char *)v770 + HIDWORD(v769)) )
            goto LABEL_44;
          v77 = v788;
          *v76 = 8;
          *v77 = v871;
          LODWORD(v769) = v769 + 1;
        }
      }
    }
    else
    {
      v69 = RtlUIntAdd(4u, 8, (int *)&dwBytes + 1);
      v70 = v818;
      v3 = v69;
      v760 = v69;
      if ( v69 >= 0 )
        v70 = HIDWORD(dwBytes);
      v818 = v70;
      if ( v69 >= 0 )
      {
        v760 = RtlUIntAdd(HIDWORD(v769), v70, (int *)&v769 + 1);
        v3 = v760;
        if ( v760 >= 0 )
        {
          LODWORD(v769) = v769 + 1;
          goto LABEL_98;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_98:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v70, &v766) < 0 )
      goto LABEL_27;
    v760 = RtlULongLongAdd(v766, 1LL, (__int64 *)&v766);
    v3 = v760;
    if ( v760 >= 0 )
    {
      if ( 2 * (_DWORD)v766 )
      {
        if ( v770 )
        {
          v80 = 0;
          v81 = (int *)v770;
          v766 = (size_t)v770;
          if ( (_DWORD)v769 )
          {
            while ( 1 )
            {
              v82 = RtlUIntAdd(4u, *v81, (int *)&dwBytes + 1);
              v760 = v82;
              v3 = v82;
              if ( v82 >= 0 )
                v85 = HIDWORD(dwBytes);
              v816 = v85;
              if ( v82 < 0 )
                break;
              v760 = RtlULongLongAdd(v84, v85, (__int64 *)&v766);
              v3 = v760;
              if ( v760 < 0 )
              {
                v45 = 4LL;
                goto LABEL_120;
              }
              v81 = (int *)v766;
              if ( ++v80 >= (unsigned int)v769 )
                goto LABEL_113;
            }
            v45 = v83;
          }
          else
          {
LABEL_113:
            v45 = 4LL;
            v760 = RtlULongLongAdd((unsigned __int64)v81, 4LL, (__int64 *)&v788);
            v3 = v760;
            if ( v760 >= 0 )
            {
              if ( (char *)v86 + v87 + 4 <= (char *)v770 + HIDWORD(v769) )
              {
                v88 = v788;
                *v86 = v87;
                memcpy_0(v88, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v87);
                LODWORD(v769) = v769 + 1;
              }
              else
              {
                v3 = -1073741789;
                v760 = -1073741789;
              }
            }
          }
        }
        else
        {
          v78 = RtlUIntAdd(4u, 2 * (int)v766, (int *)&dwBytes + 1);
          v79 = v816;
          v3 = v78;
          v760 = v78;
          if ( v78 >= 0 )
            v79 = HIDWORD(dwBytes);
          v816 = v79;
          if ( v78 >= 0 )
          {
            v760 = RtlUIntAdd(HIDWORD(v769), v79, (int *)&v769 + 1);
            v3 = v760;
            if ( v760 >= 0 )
            {
              LODWORD(v769) = v769 + 1;
              v3 = 0;
              v760 = 0;
            }
          }
        }
      }
      else
      {
        v3 = -1073741811;
        v760 = -1073741811;
      }
    }
LABEL_120:
    if ( v3 < 0 )
      goto LABEL_589;
    v839 = v808;
    if ( v770 )
    {
      v91 = (int *)v770;
      v766 = (size_t)v770;
      if ( (_DWORD)v769 )
      {
        while ( 1 )
        {
          v92 = RtlUIntAdd(v45, *v91, (int *)&dwBytes + 1);
          v760 = v92;
          v3 = v92;
          if ( v92 >= 0 )
            v94 = HIDWORD(dwBytes);
          v815 = v94;
          if ( v92 < 0 )
            break;
          v760 = RtlULongLongAdd(v93, v94, (__int64 *)&v766);
          v3 = v760;
          if ( v760 < 0 )
            break;
          v91 = (int *)v766;
          if ( v95 + 1 >= (unsigned int)v769 )
            goto LABEL_133;
        }
      }
      else
      {
LABEL_133:
        v760 = RtlULongLongAdd((unsigned __int64)v91, v45, (__int64 *)&v788);
        v3 = v760;
        if ( v760 >= 0 )
        {
          if ( v96 + 2 > (_DWORD *)((char *)v770 + HIDWORD(v769)) )
            goto LABEL_135;
          v97 = v788;
          *v96 = v45;
          *v97 = v839;
          LODWORD(v769) = v769 + 1;
        }
      }
    }
    else
    {
      v89 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
      v90 = v815;
      v3 = v89;
      v760 = v89;
      if ( v89 >= 0 )
        v90 = HIDWORD(dwBytes);
      v815 = v90;
      if ( v89 >= 0 )
      {
        v760 = RtlUIntAdd(HIDWORD(v769), v90, (int *)&v769 + 1);
        v3 = v760;
        if ( v760 >= 0 )
        {
          LODWORD(v769) = v769 + 1;
LABEL_138:
          v804 = v45;
          if ( !v770 )
          {
            v98 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v99 = v814;
            v3 = v98;
            v760 = v98;
            if ( v98 >= 0 )
              v99 = HIDWORD(dwBytes);
            v814 = v99;
            if ( v98 >= 0 )
            {
              v760 = RtlUIntAdd(HIDWORD(v769), v99, (int *)&v769 + 1);
              v3 = v760;
              if ( v760 >= 0 )
              {
                LODWORD(v769) = v769 + 1;
                goto LABEL_154;
              }
            }
LABEL_153:
            if ( v3 < 0 )
              goto LABEL_589;
LABEL_154:
            v107 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v109 = v794;
            v3 = v107;
            v760 = v107;
            if ( v107 >= 0 )
              v109 = HIDWORD(dwBytes);
            v794 = v109;
            if ( v107 < 0 )
              goto LABEL_179;
            LODWORD(dwBytes) = v109;
            v110 = RtlUIntAdd(v108, 8, (int *)&dwBytes + 1);
            v760 = v110;
            v112 = v111;
            v3 = v110;
            if ( v110 >= 0 )
              v112 = HIDWORD(dwBytes);
            v794 = v112;
            if ( v110 < 0 )
              goto LABEL_179;
            v760 = RtlUIntAdd(v111, v112, (int *)&dwBytes);
            v3 = v760;
            if ( v760 < 0 )
              goto LABEL_179;
            v113 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v760 = v113;
            v3 = v113;
            if ( v113 >= 0 )
              v114 = HIDWORD(dwBytes);
            v794 = v114;
            if ( v113 < 0 )
              goto LABEL_179;
            v760 = RtlUIntAdd(dwBytes, v114, (int *)&dwBytes);
            v3 = v760;
            if ( v760 < 0 )
              goto LABEL_179;
            v115 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v760 = v115;
            v3 = v115;
            if ( v115 >= 0 )
              v116 = HIDWORD(dwBytes);
            v794 = v116;
            if ( v115 < 0 )
              goto LABEL_179;
            v760 = RtlUIntAdd(dwBytes, v116, (int *)&dwBytes);
            v3 = v760;
            if ( v760 < 0 )
              goto LABEL_179;
            v117 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v760 = v117;
            v3 = v117;
            if ( v117 >= 0 )
              v118 = HIDWORD(dwBytes);
            v794 = v118;
            if ( v117 < 0 )
              goto LABEL_179;
            v760 = RtlUIntAdd(dwBytes, v118, (int *)&dwBytes);
            v3 = v760;
            if ( v760 < 0 )
              goto LABEL_179;
            v119 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
            v760 = v119;
            v3 = v119;
            if ( v119 >= 0 )
              v120 = HIDWORD(dwBytes);
            v794 = v120;
            if ( v119 < 0 )
            {
LABEL_179:
              v121 = v804;
            }
            else
            {
              v3 = RtlUIntAdd(dwBytes, v120, (int *)&dwBytes);
              v760 = v3;
              v121 = v804;
              if ( v3 >= 0 )
                v121 = dwBytes;
            }
            v771 = v121;
            if ( v3 < 0 )
              goto LABEL_589;
            v122 = 0LL;
            v801 = 0LL;
            v123 = 0;
            v836 = 0LL;
            v812 = 0LL;
            v124 = 0LL;
            HIDWORD(dwBytes) = 0;
            v800 = 0LL;
            v790 = 0;
            v768 = 0LL;
            v789 = 0LL;
            v809 = 0;
            v868 = __rdtsc();
            v795 = 8;
            v125 = RtlUIntAdd(8u, SHIDWORD(v769), (int *)&v795);
            if ( v125 >= 0 )
            {
              v126 = (v795 + 7) & 0xFFFFFFF8;
              if ( v126 >= v795 )
              {
                v795 = (v795 + 7) & 0xFFFFFFF8;
                v127 = v126;
                v128 = GetProcessHeap();
                v129 = HeapAlloc(v128, 8u, v127);
                if ( v129 )
                {
                  v766 = (size_t)v129;
                  *v129 = v769;
                  v125 = RtlULongLongAdd((unsigned __int64)v129, 4LL, (__int64 *)&v766);
                  if ( v125 >= 0 )
                  {
                    v131 = v766;
                    *(_DWORD *)v766 = HIDWORD(v769);
                    v125 = RtlULongLongAdd(v131, v130, (__int64 *)&v766);
                    if ( v125 >= 0 )
                    {
                      *(_QWORD *)((char *)v129 + v795 - 8) = v868;
                      memcpy_0((void *)v766, v770, HIDWORD(v769));
                      v123 = v795;
                      v801 = v129;
                      v129 = 0LL;
                    }
                  }
                  if ( v129 )
                  {
                    v132 = GetProcessHeap();
                    HeapFree(v132, 0, v129);
                  }
                  v122 = (unsigned __int8 *)v801;
                }
                else
                {
                  v125 = -1073741801;
                  v122 = 0LL;
                }
              }
              else
              {
                v125 = -1073741675;
              }
            }
            v3 = v125 | 0x10000000;
            v760 = v3;
            if ( v3 < 0 )
              goto LABEL_312;
            v891 = 0LL;
            v874 = 0LL;
            v875 = 0LL;
            v876 = 0LL;
            lpMem = 0LL;
            v873 = 0LL;
            if ( v122 )
            {
              v134 = v123;
              v792 = (void *)v123;
              if ( v123
                && (v784 = v123 + 8LL, v135 = DirectUI::HAlloc((DirectUI *)v784), v767 = v135, (v136 = v135) != 0LL) )
              {
                v137 = 0;
                v138 = 0LL;
                v762 = 0;
                if ( v134 )
                {
                  do
                    v137 ^= v122[v138++];
                  while ( v138 < v134 );
                  v762 = v137;
                }
                v139 = v135;
                j = (void *)0xC81ECB17B1B54A58LL;
                v140 = -1;
                v778 = 0;
                v774 = -1;
                v780 = 0;
                v141 = v122;
                v760 = 0;
                v142 = 0;
                v143 = v134 & 7;
                if ( (v134 & 7) != 0 )
                {
                  v780 = 0;
                  v760 = 0;
                  v144 = 0;
                  v145 = 56;
                  do
                  {
                    v146 = (size_t)(v141 + 1);
                    v147 = *v141;
                    v766 = v146;
                    if ( v144 >= 4 )
                    {
                      v148 = v760;
                      v142 |= v147 << v145;
                    }
                    else
                    {
                      v148 = (v147 << (v145 - 32)) | v760;
                      v760 = v148;
                    }
                    v141 = (unsigned __int8 *)v766;
                    ++v144;
                    v145 -= 8;
                  }
                  while ( v144 < (int)v143 );
                  v780 = v142;
                  v142 = v148 ^ 0xB17A307A;
                  v149 = v780 ^ 0x42F6B18D;
                  v778 = v148 ^ 0xB17A307A;
                  v150 = 0;
                  v774 = v780 ^ 0x42F6B18D;
                  if ( (v134 & 7) != 0 )
                  {
                    do
                    {
                      pcchLength = (size_t)(v139 + 1);
                      if ( v150 >= 4 )
                      {
                        v149 = __ROL4__(v149, 8);
                        v151 = v149;
                      }
                      else
                      {
                        v142 = __ROL4__(v142, 8);
                        v151 = v142;
                      }
                      *v139 = v151;
                      ++v150;
                      v139 = (_BYTE *)pcchLength;
                    }
                    while ( v150 < (int)v143 );
                    v142 = v778;
                    v149 = v774;
                  }
                  if ( v143 <= 4 )
                  {
                    v774 = 0;
                    v140 = 0;
                    if ( v143 < 4 )
                    {
                      v142 = v142 >> (8 * (4 - v143)) << (8 * (4 - v143));
                      v778 = v142;
                    }
                  }
                  else
                  {
                    v140 = v149 >> (8 * (8 - v143)) << (8 * (8 - v143));
                    v774 = v140;
                  }
                }
                pcchLength = v134 >> 3;
                if ( v134 >> 3 )
                {
                  v152 = v139 + 7;
                  v153 = pcchLength;
                  v154 = v141 + 2;
                  v155 = v780;
                  v156 = v760;
                  v157 = WORD2(j);
                  v785 = 19032;
                  LODWORD(dwBytes) = 19032;
                  LODWORD(v763) = WORD1(j);
                  v158 = HIWORD(HIDWORD(j));
                  do
                  {
                    v159 = v154[1] | ((*v154 | ((*(v154 - 1) | (*(v154 - 2) << 8)) << 8)) << 8);
                    v160 = v154[5] | ((v154[4] | ((v154[3] | (v154[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v154 + 8);
                    v161 = v160 ^ v140;
                    v162 = HIDWORD(j) ^ v142 ^ v159 ^ (v161 - dwBytes);
                    v163 = (__ROR4__(v162, 7) + WORD1(j) * __ROR4__(v142 ^ v159 ^ (v161 - dwBytes), 15)) ^ v161;
                    v164 = (v157 * __ROR4__(v163 - 1313519016, 9) - __ROR4__(v163, 10)) ^ v162;
                    v165 = (__ROL4__(v164, 5) + v158 * __ROL4__(v164 ^ v157, 4)) ^ v163;
                    v166 = (HIDWORD(j) - (v165 ^ 0xB1B54A58)) ^ v164;
                    v167 = (WORD1(j) * (v166 - v785) - (v166 >> 6)) ^ v165;
                    v168 = (v785 * (v157 ^ __ROR4__(v167, 15))) ^ v166;
                    v169 = (v157 * (v158 + __ROR4__(~v168, 3))) ^ v167;
                    v170 = (v169 - dwBytes - HIDWORD(j)) ^ v168;
                    v171 = (v763 * (v158 ^ v170)) ^ __ROR4__(v170, 10) ^ v169;
                    v172 = __ROR4__(v171, 3) ^ (v157 * __ROL4__(v785 ^ v171, 6)) ^ v170;
                    v173 = (v785 * (__ROR4__(v172, 15) - v158)) ^ v171;
                    v174 = (v173 >> 15) ^ (dwBytes * __ROL4__(v173 - v157, 3)) ^ (v173 >> 1) ^ (dwBytes * (v158 ^ v173)) ^ v172;
                    v175 = (WORD1(j) * (v174 - v157) - (v174 >> 13)) ^ v173;
                    v176 = __ROR4__(v175, 11) ^ (v157 * __ROR4__(-1313519016 - v175, 9)) ^ v174;
                    v177 = (v176 + 1313519016 - v158) ^ v175;
                    v178 = (dwBytes * (v177 ^ WORD1(j)) - __ROR4__(v177, 7)) ^ v176;
                    v179 = (WORD1(j) * __ROL4__(v158 ^ v178, 4) - __ROR4__(v178, 16)) ^ v177;
                    v180 = (__ROR4__(v179, 4) + v157 * __ROR4__(-1313519016 - v179, 10)) ^ v178;
                    v181 = __ROR4__(v180, 9) ^ (v158 * __ROR4__(v180 + 1313519016, 4)) ^ v179;
                    v182 = (dwBytes * __ROL4__(HIDWORD(j) ^ v181, 8) - __ROL4__(v181, 2)) ^ v180;
                    v183 = (WORD1(j) * __ROR4__(HIDWORD(j) - v182, 11) - __ROR4__(v182, 12)) ^ v181;
                    v184 = (v183 >> 8) ^ (v157 * (WORD1(j) ^ v183)) ^ v182;
                    v154 += 8;
                    v778 = v156 ^ v184;
                    v156 = v159;
                    v774 = v155 ^ HIDWORD(j) ^ v184 ^ v183 ^ 0xB1B54A58;
                    v155 = v160;
                    *(v152 - 4) = v778;
                    v778 = __ROR4__(v778, 8);
                    *v152 = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v152 - 5) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v152 - 1) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v152 - 6) = v778;
                    v778 = __ROR4__(v778, 8);
                    *(v152 - 2) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v152 - 7) = v778;
                    *(v152 - 3) = v774;
                    v152 += 8;
                    v142 = __ROR4__(v778, 8);
                    v140 = __ROR4__(v774, 8);
                    v778 = v142;
                    v774 = v140;
                    --v153;
                  }
                  while ( v153 );
                  v137 = v762;
                  v1 = 0;
                  v134 = (unsigned __int64)v792;
                  v124 = 0LL;
                  v136 = (char *)v767;
                }
                *(_QWORD *)&v136[v134] = v137;
                v185 = v784;
                v873 = v784;
                lpMem = v136;
                v874 = 8LL;
                v891 = &qword_1805A69A0;
                v876 = 160LL;
                v875 = xmmword_1805A69B0;
                v186 = GetProcessHeap();
                v187 = HeapAlloc(v186, 8u, 0x30uLL);
                v188 = v187;
                if ( v187 )
                {
                  *v187 = v185;
                  v189 = GetProcessHeap();
                  v190 = HeapAlloc(v189, 8u, v185);
                  if ( !v190 )
                    goto LABEL_223;
                  *((_QWORD *)v188 + 1) = v190;
                  memcpy_0(v190, v136, v185);
                  v188[4] = 160;
                  v191 = GetProcessHeap();
                  v192 = HeapAlloc(v191, 8u, 0xA0uLL);
                  if ( !v192 )
                    goto LABEL_223;
                  *((_QWORD *)v188 + 3) = v192;
                  *v192 = xmmword_1805A69B0[0];
                  v192[1] = xmmword_1805A69B0[1];
                  v192[2] = xmmword_1805A69B0[2];
                  v192[3] = xmmword_1805A69B0[3];
                  v192[4] = xmmword_1805A69B0[4];
                  v192[5] = xmmword_1805A69B0[5];
                  v192[6] = xmmword_1805A69B0[6];
                  v192[7] = xmmword_1805A69B0[7];
                  v192[8] = xmmword_1805A69B0[8];
                  v192[9] = xmmword_1805A69B0[9];
                  v188[8] = 8;
                  v193 = GetProcessHeap();
                  v194 = HeapAlloc(v193, 8u, 8uLL);
                  if ( v194 )
                  {
                    *((_QWORD *)v188 + 5) = v194;
                    v124 = (void **)v188;
                    *v194 = qword_1805A69A0;
                    v133 = 0;
                    v188 = 0LL;
                  }
                  else
                  {
LABEL_223:
                    v133 = -1073741801;
                  }
                  if ( v188 )
                  {
                    v195 = (void *)*((_QWORD *)v188 + 1);
                    if ( v195 )
                    {
                      v196 = GetProcessHeap();
                      HeapFree(v196, 0, v195);
                      *((_QWORD *)v188 + 1) = 0LL;
                    }
                    v197 = (void *)*((_QWORD *)v188 + 3);
                    if ( v197 )
                    {
                      v198 = GetProcessHeap();
                      HeapFree(v198, 0, v197);
                      *((_QWORD *)v188 + 3) = 0LL;
                    }
                    v199 = (void *)*((_QWORD *)v188 + 5);
                    if ( v199 )
                    {
                      v200 = GetProcessHeap();
                      HeapFree(v200, 0, v199);
                      *((_QWORD *)v188 + 5) = 0LL;
                    }
                    v201 = GetProcessHeap();
                    HeapFree(v201, 0, v188);
                  }
                }
                else
                {
                  v133 = -1073741801;
                }
                if ( v133 >= 0 )
                {
                  v836 = v124;
                  v124 = 0LL;
                }
              }
              else
              {
                v133 = -1073741823;
              }
              v202 = lpMem;
              if ( lpMem )
              {
                v203 = GetProcessHeap();
                HeapFree(v203, 0, v202);
                lpMem = 0LL;
              }
              if ( v124 )
              {
                v204 = v124[1];
                if ( v204 )
                {
                  v205 = GetProcessHeap();
                  HeapFree(v205, 0, v204);
                  v124[1] = 0LL;
                }
                v206 = v124[3];
                if ( v206 )
                {
                  v207 = GetProcessHeap();
                  HeapFree(v207, 0, v206);
                  v124[3] = 0LL;
                }
                v208 = v124[5];
                if ( v208 )
                {
                  v209 = GetProcessHeap();
                  HeapFree(v209, 0, v208);
                  v124[5] = 0LL;
                }
                v210 = GetProcessHeap();
                HeapFree(v210, 0, v124);
              }
            }
            else
            {
              v133 = -1073741811;
            }
            v3 = v133 | 0x10000000;
            v760 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            v211 = (const void **)v836;
            LODWORD(dwBytes) = 4;
            v212 = RtlUIntAdd(4u, *(_DWORD *)v836, (int *)&dwBytes);
            if ( v212 < 0
              || (v212 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v212 < 0)
              || (v212 = RtlUIntAdd(dwBytes, *((_DWORD *)v211 + 4), (int *)&dwBytes), v212 < 0)
              || (v212 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v212 < 0) )
            {
              v213 = v813;
            }
            else
            {
              v212 = RtlUIntAdd(dwBytes, *((_DWORD *)v211 + 8), (int *)&dwBytes);
              v213 = v813;
              if ( v212 >= 0 )
                v213 = dwBytes;
              v813 = v213;
            }
            if ( v212 >= 0 )
            {
              v214 = v213;
              v215 = GetProcessHeap();
              v216 = HeapAlloc(v215, 8u, v214);
              if ( v216 )
              {
                *v216 = *(_DWORD *)v211;
                v767 = v216;
                v212 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&v767);
                if ( v212 >= 0 )
                {
                  memcpy_0(v767, v211[1], *(unsigned int *)v211);
                  v212 = RtlULongLongAdd((unsigned __int64)v767, *(unsigned int *)v211, (__int64 *)&v767);
                  if ( v212 >= 0 )
                  {
                    v217 = v767;
                    *(_DWORD *)v767 = *((_DWORD *)v211 + 4);
                    v212 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&v767);
                    if ( v212 >= 0 )
                    {
                      memcpy_0(v767, v211[3], *((unsigned int *)v211 + 4));
                      v212 = RtlULongLongAdd((unsigned __int64)v767, *((unsigned int *)v211 + 4), (__int64 *)&v767);
                      if ( v212 >= 0 )
                      {
                        v218 = v767;
                        *(_DWORD *)v767 = *((_DWORD *)v211 + 8);
                        v212 = RtlULongLongAdd((unsigned __int64)v218, 4LL, (__int64 *)&v767);
                        if ( v212 >= 0 )
                        {
                          memcpy_0(v767, v211[5], *((unsigned int *)v211 + 8));
                          v212 = RtlULongLongAdd((unsigned __int64)v767, *((unsigned int *)v211 + 8), (__int64 *)&v767);
                          if ( v212 >= 0 )
                          {
                            v812 = v216;
                            v216 = 0LL;
                            HIDWORD(dwBytes) = v813;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v216 )
                {
                  v219 = GetProcessHeap();
                  HeapFree(v219, 0, v216);
                }
              }
              else
              {
                v212 = -1073741801;
              }
            }
            v3 = v212 | 0x10000000;
            v760 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            v877 = 0LL;
            v840 = 0;
            v220 = 0;
            v878 = 0LL;
            v841 = 0;
            v811 = 8;
            v221 = RtlUIntAdd(8u, v771, (int *)&v811);
            v3 = v221 | 0x10000000;
            v760 = v221 | 0x10000000;
            if ( v221 >= 0 )
            {
              v223 = (v811 + 7) & 0xFFFFFFF8;
              if ( v223 >= v811 )
              {
                v824 = (v811 + 7) & 0xFFFFFFF8;
                v224 = RtlUIntAdd(v223, v222, (int *)&v824);
                v225 = v832;
                v3 = v224;
                v760 = v224;
                if ( v224 >= 0 )
                  v225 = v824;
                v832 = v225;
              }
              else
              {
                v3 = -1073741675;
                v760 = -1073741675;
              }
              if ( v3 < 0 )
                goto LABEL_311;
              if ( !v770 || (unsigned int)v769 <= 1 )
                goto LABEL_278;
              v226 = (unsigned int *)v770;
              j = v770;
              while ( 1 )
              {
                v227 = *v226;
                v760 = RtlULongLongAdd((unsigned __int64)v226, 4LL, (__int64 *)&j);
                v3 = v760;
                if ( v760 < 0 )
                  break;
                v760 = RtlULongLongAdd((unsigned __int64)j, v227, (__int64 *)&j);
                v3 = v760;
                if ( v760 < 0 )
                  break;
                v226 = (unsigned int *)j;
                if ( v228 != -1 )
                {
                  v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                  v3 = v760;
                  if ( v760 >= 0 )
                  {
                    v230 = j;
                    v840 = v229;
                    if ( !v229 )
                      v230 = 0LL;
                    v877 = v230;
                  }
                  break;
                }
              }
              if ( v3 < 0 )
                goto LABEL_311;
              if ( (unsigned int)v769 > 2 )
              {
                v231 = (unsigned int *)v770;
                j = v770;
                while ( 1 )
                {
                  v232 = *v231;
                  v760 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (__int64 *)&j);
                  v3 = v760;
                  if ( v760 < 0 )
                    break;
                  v760 = RtlULongLongAdd((unsigned __int64)j, v232, (__int64 *)&j);
                  v3 = v760;
                  if ( v760 < 0 )
                    break;
                  v231 = (unsigned int *)j;
                  if ( (unsigned int)(v234 + 1) >= 2 )
                  {
                    v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                    v3 = v760;
                    if ( v760 >= 0 )
                    {
                      v236 = j;
                      v220 = v235;
                      v841 = v235;
                      if ( !v235 )
                        v236 = 0LL;
                      v878 = v236;
                    }
                    break;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_311;
                LODWORD(dwBytes) = 4;
                v760 = RtlUIntAdd(4u, v233, (int *)&dwBytes);
                v3 = v760;
                if ( v760 < 0
                  || (v760 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v760, v760 < 0)
                  || (v760 = RtlUIntAdd(dwBytes, v237, (int *)&dwBytes), v3 = v760, v760 < 0)
                  || (v760 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v760, v760 < 0) )
                {
                  v238 = v827;
                }
                else
                {
                  v3 = RtlUIntAdd(dwBytes, v220, (int *)&dwBytes);
                  v760 = v3;
                  v238 = v827;
                  if ( v3 >= 0 )
                    v238 = dwBytes;
                  v827 = v238;
                }
                if ( v3 < 0 )
                  goto LABEL_311;
                if ( v238 > 0x400000 )
                {
                  v3 = -2147418113;
LABEL_310:
                  v760 = v3;
LABEL_311:
                  v124 = 0LL;
                  goto LABEL_312;
                }
                v790 = v238;
              }
              else
              {
LABEL_278:
                v3 = -1073741811;
                v760 = -1073741811;
              }
            }
            if ( v3 < 0 )
              goto LABEL_311;
            v262 = v790;
            v263 = GetProcessHeap();
            v264 = HeapAlloc(v263, 8u, v262);
            if ( v264 )
            {
              v265 = v264;
              v800 = v264;
              v3 = 0x10000000;
            }
            else
            {
              v3 = -805306345;
              v265 = 0LL;
            }
            v760 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            if ( !v812 || !v265 )
            {
              v3 = -2147024809;
              goto LABEL_310;
            }
            v908[0] = v812;
            v909 = HIDWORD(dwBytes);
            v910 = v790;
            v908[1] = v265;
            v911 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v269 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v908);
              v267 = v790;
              v3 = v269 | 0x10000000;
              if ( v269 >= 0 )
                v267 = v910;
              v790 = v267;
            }
            else
            {
              LastError = GetLastError();
              v760 = LastError;
              v3 = LastError;
              if ( LastError > 0 )
              {
                v3 = (unsigned __int16)LastError | 0x80070000;
                v760 = v3;
              }
              v267 = v790;
              if ( v3 < 0 )
                goto LABEL_358;
              v3 = -2147467259;
            }
            v760 = v3;
LABEL_358:
            if ( v3 == -805306333 )
            {
              v3 = -2147024774;
              goto LABEL_310;
            }
            if ( v3 < 0 )
              goto LABEL_311;
            v767 = 0LL;
            v760 = 0;
            j = v265;
            if ( v267 >= 4 )
            {
              LODWORD(v763) = *v265;
              v270 = RtlULongLongAdd((unsigned __int64)v265, 4LL, (__int64 *)&j);
              if ( v270 < 0 )
                goto LABEL_363;
              v270 = RtlUIntAdd(0, 4, &v760);
              if ( v270 < 0 )
                goto LABEL_363;
              if ( v272 - v760 >= (unsigned int)v273 )
              {
                v784 = (SIZE_T)j;
                v766 = v273;
                v270 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v273, (__int64 *)&j);
                if ( v270 < 0 )
                  goto LABEL_363;
                v270 = RtlUIntAdd(v760, v274, &v760);
                if ( v270 < 0 )
                  goto LABEL_363;
                if ( (unsigned int)(v275 - v760) >= 4 )
                {
                  v276 = *(unsigned int *)j;
                  v270 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                  if ( v270 < 0 )
                    goto LABEL_363;
                  v270 = RtlUIntAdd(v760, 4, &v760);
                  if ( v270 < 0 )
                    goto LABEL_363;
                  if ( v277 - v760 >= (unsigned int)v276 )
                  {
                    pcchLength = (size_t)j;
                    v270 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v276, (__int64 *)&j);
                    if ( v270 < 0 )
                      goto LABEL_363;
                    v270 = RtlUIntAdd(v760, v276, &v760);
                    if ( v270 < 0 )
                      goto LABEL_363;
                    if ( (unsigned int)(v278 - v760) >= 4 )
                    {
                      v279 = *(unsigned int *)j;
                      v270 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                      if ( v270 < 0 )
                        goto LABEL_363;
                      v270 = RtlUIntAdd(v760, v280, &v760);
                      if ( v270 < 0 )
                        goto LABEL_363;
                      if ( v281 - v760 >= (unsigned int)v279 )
                      {
                        v270 = RtlUIntAdd(v760, v279, &v760);
                        if ( v270 < 0 )
                          goto LABEL_363;
                        if ( v282 == v760 && (unsigned int)(v283 + v276 + v279) + 12LL == v282 )
                        {
                          v284 = GetProcessHeap();
                          v285 = HeapAlloc(v284, 8u, 0x30uLL);
                          v286 = v285;
                          if ( !v285 )
                          {
                            v270 = -1073741801;
LABEL_410:
                            v124 = (void **)v767;
                            v302 = 0LL;
                            if ( v270 < 0 )
                            {
                              v302 = v767;
                              v124 = 0LL;
                            }
                            v768 = v124;
                            if ( v302 )
                            {
                              v303 = (void *)v302[1];
                              if ( v303 )
                              {
                                v304 = GetProcessHeap();
                                HeapFree(v304, 0, v303);
                                v302[1] = 0LL;
                              }
                              v305 = (void *)v302[3];
                              if ( v305 )
                              {
                                v306 = GetProcessHeap();
                                HeapFree(v306, 0, v305);
                                v302[3] = 0LL;
                              }
                              v307 = (void *)v302[5];
                              if ( v307 )
                              {
                                v308 = GetProcessHeap();
                                HeapFree(v308, 0, v307);
                                v302[5] = 0LL;
                              }
                              v309 = GetProcessHeap();
                              HeapFree(v309, 0, v302);
                              v768 = v124;
                            }
LABEL_364:
                            v3 = v270 | 0x10000000;
                            v760 = v3;
                            if ( v3 < 0 )
                              goto LABEL_312;
                            v821 = 0LL;
                            v271 = 0LL;
                            v869 = 0LL;
                            if ( !v124 || (v767 = v124[1]) == 0LL || !*(_DWORD *)v124 )
                            {
                              v3 = -805306355;
LABEL_367:
                              v760 = v3;
                              goto LABEL_312;
                            }
                            v310 = *(unsigned int *)v124;
                            v771 = 0;
                            if ( v310 )
                            {
                              v311 = v310 - 8;
                              pcchLength = v311;
                              v792 = DirectUI::HAlloc((DirectUI *)v311);
                              v313 = (DirectUI *)v792;
                              if ( v792 )
                              {
                                v314 = (unsigned __int8 *)v767;
                                j = (void *)0x7F1137FAB69605ELL;
                                LOBYTE(v312) = 0;
                                v762 = 0;
                                v315 = v792;
                                v776 = 0;
                                v316 = v311 & 7;
                                if ( (v311 & 7) != 0 )
                                {
                                  v772 = -1;
                                  v780 = 0;
                                  v317 = 0;
                                  v760 = 0;
                                  v318 = 56;
                                  do
                                  {
                                    v319 = (size_t)(v314 + 1);
                                    v320 = *v314;
                                    v766 = v319;
                                    if ( v317 >= 4 )
                                    {
                                      v321 = v760;
                                      LODWORD(v271) = (v320 << v318) | (unsigned int)v271;
                                    }
                                    else
                                    {
                                      v321 = (v320 << (v318 - 32)) | v760;
                                      v760 = v321;
                                    }
                                    v314 = (unsigned __int8 *)v766;
                                    ++v317;
                                    v318 -= 8;
                                  }
                                  while ( v317 < (int)v316 );
                                  v780 = (int)v271;
                                  LODWORD(v271) = v321 ^ 0x92F65A5;
                                  v322 = v780 ^ 0x699A899C;
                                  v776 = v321 ^ 0x92F65A5;
                                  v323 = 0;
                                  v772 = v780 ^ 0x699A899C;
                                  if ( (v311 & 7) != 0 )
                                  {
                                    do
                                    {
                                      v784 = (SIZE_T)(v315 + 1);
                                      if ( v323 >= 4 )
                                      {
                                        v322 = __ROL4__(v322, 8);
                                        v324 = v322;
                                      }
                                      else
                                      {
                                        LODWORD(v271) = __ROL4__((_DWORD)v271, 8);
                                        v324 = (char)v271;
                                      }
                                      *v315 = v324;
                                      ++v323;
                                      v315 = (_BYTE *)v784;
                                    }
                                    while ( v323 < (int)v316 );
                                    LODWORD(v271) = v776;
                                    v322 = v772;
                                  }
                                  if ( v316 <= 4 )
                                  {
                                    v772 = 0;
                                    v325 = 0;
                                    if ( v316 < 4 )
                                    {
                                      LODWORD(v271) = (unsigned int)v271 >> (8 * (4 - v316)) << (8 * (4 - v316));
                                      v776 = (int)v271;
                                    }
                                  }
                                  else
                                  {
                                    v325 = v322 >> (8 * (8 - v316)) << (8 * (8 - v316));
                                    v772 = v325;
                                  }
                                }
                                else
                                {
                                  v760 = 0;
                                  v780 = -1;
                                  v325 = 0;
                                  v772 = 0;
                                }
                                v784 = v311 >> 3;
                                if ( v311 >> 3 )
                                {
                                  v326 = HIDWORD(j);
                                  v327 = v784;
                                  LODWORD(v312) = v780;
                                  v328 = HIDWORD(j) ^ 0xAB69605E;
                                  v329 = v760;
                                  HIDWORD(dwBytes) = WORD2(j);
                                  LODWORD(dwBytes) = 24670;
                                  v330 = HIWORD(HIDWORD(j));
                                  LODWORD(v763) = WORD1(j);
                                  v331 = v314 + 2;
                                  v766 = (size_t)(v315 + 7);
                                  do
                                  {
                                    v332 = v331[1] | ((*v331 | ((*(v331 - 1) | (*(v331 - 2) << 8)) << 8)) << 8);
                                    v333 = v332 ^ (unsigned int)v271;
                                    v334 = v331[4] | ((v331[3] | (v331[2] << 8)) << 8);
                                    v335 = v331[5];
                                    v784 = (SIZE_T)(v331 + 8);
                                    v336 = v335 | (v334 << 8);
                                    v337 = v333 ^ v336 ^ v325 ^ v328;
                                    v338 = (__ROL4__(v337, 10) + HIDWORD(dwBytes) * __ROL4__(v337 + 1419157410, 5)) ^ v333;
                                    v339 = (WORD1(j) * __ROR4__(v338 + v326, 9) - __ROL4__(v338, 2)) ^ v337;
                                    v340 = (dwBytes * (v339 - HIDWORD(dwBytes)) - (v339 >> 13)) ^ v338;
                                    v341 = (v330 * __ROL4__(WORD1(j) ^ v340, 6) - __ROL4__(v340, 2)) ^ v339;
                                    v342 = (v326 - (v341 ^ 0xAB69605E)) ^ v340;
                                    v343 = (v763 * (HIDWORD(dwBytes) ^ v342)) ^ __ROR4__(v342, 6) ^ v341;
                                    v344 = (__ROL4__(v343, 2) + dwBytes * __ROR4__(v343 + v326, 15)) ^ v342;
                                    v345 = (v330 * __ROR4__(v344 + 1419157410, 14) - __ROL4__(v344, 8)) ^ v343;
                                    v346 = __ROR4__(v345, 10) ^ (HIDWORD(dwBytes) * __ROR4__(v345 ^ 0xAB69605E, 12)) ^ v344;
                                    v347 = (v346 >> 10) ^ (WORD1(j) * (v330 ^ v346)) ^ v345;
                                    v348 = (v330 * (dwBytes + __ROR4__(~v347, 5))) ^ v346;
                                    v349 = (v348 - v330) ^ 0xAB69605E ^ v347;
                                    v350 = ((v349 >> 2) + HIDWORD(dwBytes) * __ROL4__(v330 ^ v349, 2)) ^ v348;
                                    v351 = (__ROL4__(v350, 7) + WORD1(j) * __ROR4__(v350 - v326, 6)) ^ v349;
                                    v352 = (dwBytes * (HIDWORD(dwBytes) ^ v351) + __ROR4__(v351, 9)) ^ v350;
                                    v353 = (__ROL4__(v352, 7) + v330 * __ROL4__(v352 ^ WORD1(j), 5)) ^ v351;
                                    v354 = v328 ^ v352 ^ v353;
                                    v355 = (HIDWORD(dwBytes) * (__ROR4__(v354, 3) - WORD1(j))) ^ v353;
                                    v356 = (dwBytes * __ROR4__(v355 - v326, 1) - __ROR4__(v355, 6)) ^ v354;
                                    v357 = (__ROL4__(v356, 14) + v330 * __ROL4__(v356 - 1419157410, 3)) ^ v355;
                                    v358 = (HIDWORD(dwBytes) * __ROL4__(v357 - 1419157410, 15) - __ROR4__(v357, 14)) ^ v356;
                                    v359 = (v358 >> 3) ^ (WORD1(j) * (dwBytes ^ v358)) ^ v357;
                                    v772 = (unsigned int)v312 ^ v359;
                                    v312 = (void *)v336;
                                    v360 = v329 ^ __ROL4__(v359, 2) ^ (dwBytes * __ROL4__(v359 ^ v326, 4));
                                    v329 = v332;
                                    v361 = v360 ^ v358;
                                    v362 = (_BYTE *)v766;
                                    v776 = v361;
                                    *(_BYTE *)(v766 - 4) = v361;
                                    v776 = __ROR4__(v776, 8);
                                    *v362 = v772;
                                    v772 = __ROR4__(v772, 8);
                                    *(v362 - 5) = v776;
                                    v776 = __ROR4__(v776, 8);
                                    *(v362 - 1) = v772;
                                    v772 = __ROR4__(v772, 8);
                                    *(v362 - 6) = v776;
                                    v776 = __ROR4__(v776, 8);
                                    *(v362 - 2) = v772;
                                    v772 = __ROR4__(v772, 8);
                                    *(v362 - 7) = v776;
                                    *(v362 - 3) = v772;
                                    LODWORD(v271) = __ROR4__(v776, 8);
                                    v325 = __ROR4__(v772, 8);
                                    v766 = (size_t)(v362 + 8);
                                    v331 = (unsigned __int8 *)v784;
                                    v776 = (int)v271;
                                    v772 = v325;
                                    --v327;
                                  }
                                  while ( v327 );
                                  LOBYTE(v312) = v762;
                                  v311 = pcchLength;
                                  v1 = 0;
                                  v313 = (DirectUI *)v792;
                                  v124 = (void **)v768;
                                }
                                for ( i = 0LL; i < v311; ++i )
                                  LOBYTE(v312) = *((_BYTE *)v313 + i) ^ (unsigned __int8)v312;
                                if ( (unsigned __int8)v312 == *(_QWORD *)((char *)v767 + v311) )
                                {
                                  v271 = v313;
                                  v821 = v313;
                                  v869 = v311;
                                  v313 = 0LL;
                                  v364 = v771;
                                }
                                else
                                {
                                  v271 = v821;
                                  v364 = -1073425151;
                                }
                                if ( v313 )
                                {
                                  DirectUI::HFree(v313, v312);
                                  v271 = v821;
                                }
                                if ( v364 >= 0 )
                                {
                                  v365 = v869;
                                  v3 = 0x10000000;
                                  v789 = v271;
                                  v271 = 0LL;
                                  v809 = v869;
                                  v821 = 0LL;
                                  goto LABEL_456;
                                }
                              }
                              else
                              {
                                v271 = v821;
                              }
                            }
                            v365 = v809;
                            v3 = -805306367;
LABEL_456:
                            v760 = v3;
                            if ( v271 )
                            {
                              v366 = GetProcessHeap();
                              HeapFree(v366, 0, v271);
                              v365 = v809;
                              v821 = 0LL;
                            }
                            if ( v3 >= 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v766 = (size_t)v789;
                              if ( v365 < 4 )
                                goto LABEL_460;
                              HIDWORD(dwBytes) = *(_DWORD *)v789;
                              v367 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v766);
                              if ( v367 < 0 )
                                goto LABEL_496;
                              v367 = RtlUIntAdd(0, v368, (int *)&dwBytes);
                              if ( v367 < 0 )
                                goto LABEL_496;
                              if ( v369 - (int)dwBytes < (unsigned int)v370 )
                              {
LABEL_460:
                                v367 = -1073741762;
LABEL_496:
                                v3 = v367 | 0x10000000;
                                goto LABEL_367;
                              }
                              v371 = *(unsigned int *)v766;
                              v367 = RtlULongLongAdd(v766, v370, (__int64 *)&v766);
                              if ( v367 < 0 || (v367 = RtlUIntAdd(dwBytes, v372, (int *)&dwBytes), v367 < 0) )
                              {
LABEL_495:
                                v124 = (void **)v768;
                                goto LABEL_496;
                              }
                              if ( v373 - (int)dwBytes < (unsigned int)v371 )
                                goto LABEL_494;
                              v367 = RtlUIntAdd(dwBytes, v371, (int *)&dwBytes);
                              if ( v367 < 0 )
                                goto LABEL_495;
                              v376 = (const void *)v766;
                              if ( v375 + (unsigned __int64)v374 < v766 + v371 || v374 + v375 - v766 - v371 >= 8 )
                              {
LABEL_494:
                                v367 = -1073741762;
                                goto LABEL_495;
                              }
                              v771 = 0;
                              v377 = 0LL;
                              v766 = 0LL;
                              v367 = 0;
                              if ( v376 )
                              {
                                v367 = RtlULongLongAdd((unsigned __int64)v376, (unsigned int)v371, (__int64 *)&v784);
                                if ( v367 < 0 )
                                  goto LABEL_491;
                                v379 = v784;
                                if ( (unsigned __int64)v376 < v784 )
                                {
                                  do
                                  {
                                    v367 = RtlULongLongAdd(v378, 4LL, (__int64 *)&v784);
                                    if ( v367 < 0 )
                                      goto LABEL_491;
                                    if ( v784 > v381 )
                                      goto LABEL_486;
                                    v382 = RtlUIntAdd(4u, *v380, (int *)&v763);
                                    v367 = v382;
                                    if ( v382 >= 0 )
                                      v384 = v763;
                                    v842 = v384;
                                    if ( v382 < 0 )
                                      goto LABEL_491;
                                    v367 = RtlULongLongAdd(v383, v384, (__int64 *)&pcchLength);
                                    if ( v367 < 0 )
                                      goto LABEL_491;
                                    v378 = pcchLength;
                                    if ( pcchLength > v379 )
                                      goto LABEL_486;
                                    ++v771;
                                  }
                                  while ( pcchLength < v379 );
                                }
                                if ( v378 != v379 )
                                {
LABEL_486:
                                  v367 = -1073741811;
                                  goto LABEL_495;
                                }
                                v377 = 0LL;
                              }
                              if ( (_DWORD)v371 )
                              {
                                v385 = GetProcessHeap();
                                v377 = HeapAlloc(v385, 8u, v371);
                                v766 = (size_t)v377;
                                if ( !v377 )
                                {
                                  v367 = -1073741801;
                                  goto LABEL_491;
                                }
                                v367 = 0;
                              }
                              if ( v376 )
                              {
                                memcpy_0(v377, v376, v371);
                                v377 = (void *)v766;
                              }
                              v799 = v377;
                              v798 = __PAIR64__(v371, v771);
LABEL_491:
                              if ( v367 >= 0 )
                              {
                                v124 = (void **)v768;
                                if ( HIDWORD(dwBytes) == (_DWORD)v798 )
                                  goto LABEL_496;
                                goto LABEL_460;
                              }
                              goto LABEL_495;
                            }
LABEL_312:
                            v239 = v801;
                            if ( v801 )
                            {
                              v240 = GetProcessHeap();
                              HeapFree(v240, 0, v239);
                            }
                            v241 = v836;
                            if ( v836 )
                            {
                              v242 = (void *)*((_QWORD *)v836 + 1);
                              if ( v242 )
                              {
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v242);
                                v241[1] = 0LL;
                              }
                              v244 = (void *)v241[3];
                              if ( v244 )
                              {
                                v245 = GetProcessHeap();
                                HeapFree(v245, 0, v244);
                                v241[3] = 0LL;
                              }
                              v246 = (void *)v241[5];
                              if ( v246 )
                              {
                                v247 = GetProcessHeap();
                                HeapFree(v247, 0, v246);
                                v241[5] = 0LL;
                              }
                              v248 = GetProcessHeap();
                              HeapFree(v248, 0, v241);
                              v836 = 0LL;
                            }
                            v249 = v812;
                            if ( v812 )
                            {
                              v250 = GetProcessHeap();
                              HeapFree(v250, 0, v249);
                            }
                            v251 = v800;
                            if ( v800 )
                            {
                              v252 = GetProcessHeap();
                              HeapFree(v252, 0, v251);
                            }
                            if ( v124 )
                            {
                              v253 = v124[1];
                              if ( v253 )
                              {
                                v254 = GetProcessHeap();
                                HeapFree(v254, 0, v253);
                                v124[1] = 0LL;
                              }
                              v255 = v124[3];
                              if ( v255 )
                              {
                                v256 = GetProcessHeap();
                                HeapFree(v256, 0, v255);
                                v124[3] = 0LL;
                              }
                              v257 = v124[5];
                              if ( v257 )
                              {
                                v258 = GetProcessHeap();
                                HeapFree(v258, 0, v257);
                                v124[5] = 0LL;
                              }
                              v259 = GetProcessHeap();
                              HeapFree(v259, 0, v124);
                            }
                            v260 = v789;
                            if ( v789 )
                            {
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v260);
                            }
                            if ( v3 < 0 )
                              goto LABEL_589;
                            if ( !(_DWORD)v798 )
                              goto LABEL_338;
                            if ( v799 )
                            {
                              v800 = v799;
                              v760 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v800);
                              v3 = v760;
                              if ( v760 < 0 )
                              {
                                v386 = v843;
                                v387 = v880;
                              }
                              else
                              {
                                v387 = (int *)v800;
                                v843 = v386;
                                if ( !v386 )
                                  v387 = 0LL;
                                v880 = v387;
                              }
                              if ( v760 < 0 )
                                goto LABEL_589;
                              if ( v386 != 4 )
                                goto LABEL_44;
                              v797 = *v387;
                            }
                            else
                            {
                              v3 = -1073741811;
                              v760 = -1073741811;
                            }
                            if ( v3 < 0 )
                              goto LABEL_589;
                            v3 = v797;
                            if ( v797 == -805306333 )
                              v3 = -2147024774;
                            v760 = v3;
                            v797 = v3;
                            if ( v3 != -2147024774 && v3 < 0 )
                              goto LABEL_589;
                            if ( (_DWORD)v798 != 6 )
                            {
LABEL_338:
                              v3 = -1073425151;
                              goto LABEL_588;
                            }
                            if ( v799 )
                            {
                              v388 = v799;
                              j = v799;
                              do
                              {
                                v760 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&j);
                                v3 = v760;
                                if ( v760 < 0 )
                                  goto LABEL_523;
                                v760 = RtlULongLongAdd((unsigned __int64)j, v389, (__int64 *)&j);
                                v3 = v760;
                                if ( v760 < 0 )
                                  goto LABEL_523;
                                v388 = j;
                              }
                              while ( v390 == -1 );
                              v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                              v3 = v760;
                              if ( v760 < 0 )
                              {
LABEL_523:
                                v391 = v837;
                                v392 = v881;
                                goto LABEL_524;
                              }
                              v392 = j;
                              v837 = v391;
                              if ( !v391 )
                                v392 = 0LL;
                              v881 = v392;
LABEL_524:
                              if ( v3 < 0 )
                                goto LABEL_589;
                              if ( v391 != 8 )
                                goto LABEL_44;
                              v886 = *v392;
                            }
                            else
                            {
                              v3 = -1073741811;
                              v760 = -1073741811;
                            }
                            if ( v3 >= 0 )
                            {
                              if ( v799 )
                              {
                                v393 = v799;
                                j = v799;
                                do
                                {
                                  v760 = RtlULongLongAdd((unsigned __int64)v393, 4LL, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    goto LABEL_538;
                                  v760 = RtlULongLongAdd((unsigned __int64)j, v394, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    goto LABEL_538;
                                  v393 = j;
                                }
                                while ( (unsigned int)(v395 + 1) < 2 );
                                v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                v3 = v760;
                                if ( v760 < 0 )
                                {
LABEL_538:
                                  v396 = v844;
                                  v397 = v882;
                                  goto LABEL_539;
                                }
                                v397 = j;
                                v844 = v396;
                                if ( !v396 )
                                  v397 = 0LL;
                                v882 = v397;
LABEL_539:
                                if ( v3 < 0 )
                                  goto LABEL_589;
                                if ( v396 != 4 )
                                  goto LABEL_44;
                                v852 = *v397;
                              }
                              else
                              {
                                v3 = -1073741811;
                                v760 = -1073741811;
                              }
                              if ( v3 >= 0 )
                              {
                                if ( !v799 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_588;
                                }
                                v398 = v799;
                                j = v799;
                                while ( 1 )
                                {
                                  v760 = RtlULongLongAdd((unsigned __int64)v398, 4LL, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    break;
                                  v760 = RtlULongLongAdd((unsigned __int64)j, v399, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    break;
                                  v398 = j;
                                  if ( (unsigned int)(v400 + 1) >= 3 )
                                  {
                                    v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                    v3 = v760;
                                    if ( v760 >= 0 )
                                    {
                                      v402 = j;
                                      v845 = v401;
                                      if ( !v401 )
                                        v402 = 0LL;
                                      v883 = v402;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_589;
                                v403 = (unsigned int *)v799;
                                j = v799;
                                do
                                {
                                  v404 = *v403;
                                  v760 = RtlULongLongAdd((unsigned __int64)v403, 4LL, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    goto LABEL_562;
                                  v760 = RtlULongLongAdd((unsigned __int64)j, v404, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                    goto LABEL_562;
                                  v403 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v405 + 1) < 4 );
                                v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                v3 = v760;
                                if ( v760 < 0 )
                                {
LABEL_562:
                                  v406 = v847;
                                  v407 = v884;
                                  goto LABEL_563;
                                }
                                v407 = (unsigned int *)j;
                                v847 = v406;
                                if ( !v406 )
                                  v407 = 0LL;
                                v884 = v407;
LABEL_563:
                                if ( v3 < 0 )
                                {
                                  v408 = v848;
                                }
                                else
                                {
                                  if ( v406 != 4 )
                                    goto LABEL_44;
                                  v408 = *v407;
                                  v848 = *v407;
                                }
                                if ( v3 >= 0 )
                                {
                                  v409 = (unsigned int *)v799;
                                  j = v799;
                                  do
                                  {
                                    v410 = *v409;
                                    v760 = RtlULongLongAdd((unsigned __int64)v409, 4LL, (__int64 *)&j);
                                    v3 = v760;
                                    if ( v760 < 0 )
                                      goto LABEL_576;
                                    v760 = RtlULongLongAdd((unsigned __int64)j, v410, (__int64 *)&j);
                                    v3 = v760;
                                    if ( v760 < 0 )
                                      goto LABEL_576;
                                    v409 = (unsigned int *)j;
                                  }
                                  while ( (unsigned int)(v413 + 1) < 5 );
                                  v760 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                  v3 = v760;
                                  if ( v760 < 0 )
                                  {
LABEL_576:
                                    v414 = v851;
                                    v415 = v885;
                                    goto LABEL_577;
                                  }
                                  v415 = j;
                                  v851 = v414;
                                  if ( !v414 )
                                    v415 = 0LL;
                                  v885 = v415;
LABEL_577:
                                  if ( v3 < 0 )
                                  {
                                    v416 = v828;
                                  }
                                  else
                                  {
                                    if ( v414 != 4 )
                                      goto LABEL_44;
                                    v416 = *v415;
                                    v828 = *v415;
                                  }
                                  if ( v3 >= 0 )
                                  {
                                    if ( v870 == v886 )
                                    {
                                      v825 = v852;
                                      v823 = v408;
                                      v808 = v416;
                                      if ( v408 > 4 || v411 > 4 )
                                      {
                                        v3 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(v864, v412, v411);
                                        if ( v797 )
                                          v3 = v797;
                                      }
                                      goto LABEL_588;
                                    }
                                    goto LABEL_338;
                                  }
                                }
                              }
                            }
LABEL_589:
                            v5 = v765;
                            v6 = (void *)v764;
LABEL_590:
                            v769 = 0LL;
                            v417 = v770;
                            if ( v770 )
                            {
                              v418 = GetProcessHeap();
                              HeapFree(v418, 0, v417);
                              v770 = 0LL;
                            }
                            v798 = 0LL;
                            v419 = v799;
                            if ( v799 )
                            {
                              v420 = GetProcessHeap();
                              HeapFree(v420, 0, v419);
                              v799 = 0LL;
                            }
                            if ( v5 )
                            {
                              v421 = GetProcessHeap();
                              HeapFree(v421, 0, v5);
                            }
                            if ( v6 )
                            {
                              v422 = GetProcessHeap();
                              HeapFree(v422, 0, v6);
                            }
                            if ( v3 < 0 )
                              goto LABEL_3;
                            if ( !v808 )
                            {
LABEL_991:
                              v4 = v825;
                              v892 = v823;
                              v850 = (int *)v864;
                              v802 = 0LL;
                              goto LABEL_4;
                            }
                            v806 = 0;
                            v782 = 0LL;
                            v833 = 0LL;
                            v834 = 0LL;
                            v423 = 0LL;
                            v783 = 0LL;
                            v887 = &unk_1805A6A50;
                            v861 = 160LL;
                            v424 = GetProcessHeap();
                            v425 = HeapAlloc(v424, 8u, 0xA0uLL);
                            v784 = (SIZE_T)v425;
                            v426 = v425;
                            if ( !v425 )
                              goto LABEL_982;
                            memcpy_0(v425, v887, v861);
                            v427 = (unsigned int)v861;
                            v423 = v426;
                            v768 = v426;
                            v888 = &unk_1805A69A8;
                            v862 = 8LL;
                            v428 = GetProcessHeap();
                            v429 = HeapAlloc(v428, 8u, 8uLL);
                            pcchLength = (size_t)v429;
                            v430 = v429;
                            if ( !v429 )
                            {
LABEL_982:
                              v430 = 0LL;
                              goto LABEL_983;
                            }
                            memcpy_0(v429, v888, v862);
                            v431 = v862;
                            v767 = v430;
                            v889 = __rdtsc();
                            LODWORD(dwBytes) = 0;
                            if ( (int)RtlUIntAdd(4u, 4, (int *)&v763) < 0
                              || (v807 = v763, (int)RtlUIntAdd(0, v763, (int *)&dwBytes) < 0)
                              || (int)RtlUIntAdd(v432, v427, (int *)&v763) < 0
                              || (v807 = v763, v433 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v435 | v433) < 0)
                              || (int)RtlUIntAdd(v434, v431, (int *)&v763) < 0
                              || (v807 = v763, v436 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v438 | v436) < 0)
                              || (int)RtlUIntAdd(v437, v437 + 4, (int *)&v763) < 0
                              || (v807 = v763, v439 = RtlUIntAdd(dwBytes, v763, (int *)&dwBytes), (v440 | v439) < 0) )
                            {
                              v423 = v768;
                              goto LABEL_983;
                            }
                            HIDWORD(v782) = dwBytes;
                            v441 = dwBytes;
                            v442 = GetProcessHeap();
                            v443 = HeapAlloc(v442, 8u, v441);
                            if ( !v443 )
                              goto LABEL_645;
                            v783 = v443;
                            LODWORD(v782) = 0;
                            v853 = 4;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v443, 4LL, (__int64 *)&v788) < 0
                              || v444 + 2 > (unsigned int *)((char *)v444 + HIDWORD(v782)) )
                            {
                              goto LABEL_645;
                            }
                            v446 = v788;
                            *v444 = v445;
                            *v446 = v853;
                            v447 = v782 + 1;
                            LODWORD(v782) = v782 + 1;
                            if ( (_DWORD)v427 )
                            {
                              if ( !v783 )
                              {
                                if ( (int)RtlUIntAdd(v445, v427, (int *)&v763) < 0 )
                                  goto LABEL_645;
                                v854 = v763;
                                if ( (int)RtlUIntAdd(HIDWORD(v782), v763, (int *)&v782 + 1) < 0 )
                                  goto LABEL_645;
                                v447 = v782 + 1;
                                LODWORD(v782) = v782 + 1;
                                goto LABEL_627;
                              }
                              v448 = (int *)v783;
                              v789 = v783;
                              if ( v447 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v448, (int *)&v763) >= 0 )
                                {
                                  v854 = v763;
                                  if ( (int)RtlULongLongAdd(v449, (unsigned int)v763, (__int64 *)&v789) < 0 )
                                    break;
                                  v448 = (int *)v789;
                                  if ( v451 + 1 >= v450 )
                                    goto LABEL_622;
                                }
                                goto LABEL_645;
                              }
LABEL_622:
                              v452 = RtlULongLongAdd((unsigned __int64)v448, 4LL, (__int64 *)&v788);
                              if ( v452 < 0 || (char *)v453 + v427 + 4 > (char *)v783 + HIDWORD(v782) )
                                goto LABEL_645;
                              v454 = (const void *)v784;
                              v455 = v788;
                              *v453 = v427;
                              memcpy_0(v455, v454, v427);
                              v445 = 4;
                              v447 = v782 + 1;
                              LODWORD(v782) = v782 + 1;
                            }
                            else
                            {
                              v452 = -1073741811;
                            }
                            if ( v452 < 0 )
                              goto LABEL_645;
LABEL_627:
                            if ( v431 )
                            {
                              if ( !v783 )
                              {
                                if ( (int)RtlUIntAdd(v445, v431, (int *)&v763) < 0 )
                                  goto LABEL_645;
                                v855 = v763;
                                if ( (int)RtlUIntAdd(HIDWORD(v782), v763, (int *)&v782 + 1) < 0 )
                                  goto LABEL_645;
                                v447 = v782 + 1;
                                LODWORD(v782) = v782 + 1;
                                goto LABEL_642;
                              }
                              v457 = (int *)v783;
                              v789 = v783;
                              if ( v447 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v457, (int *)&v763) >= 0 )
                                {
                                  v855 = v763;
                                  if ( (int)RtlULongLongAdd(v458, (unsigned int)v763, (__int64 *)&v789) < 0 )
                                    break;
                                  v457 = (int *)v789;
                                  if ( v460 + 1 >= v459 )
                                    goto LABEL_636;
                                }
                                goto LABEL_645;
                              }
LABEL_636:
                              v461 = RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&v788);
                              if ( v461 < 0 || (char *)v462 + v431 + 4 > (char *)v783 + HIDWORD(v782) )
                                goto LABEL_645;
                              v463 = (const void *)pcchLength;
                              v464 = v788;
                              *v462 = v431;
                              memcpy_0(v464, v463, v431);
                              v447 = v782 + 1;
                              LODWORD(v782) = v782 + 1;
                            }
                            else
                            {
                              v461 = -1073741811;
                            }
                            if ( v461 < 0 )
                              goto LABEL_645;
                            v456 = 4;
LABEL_642:
                            v890 = v889;
                            if ( v783 )
                            {
                              v466 = (int *)v783;
                              v789 = v783;
                              if ( v447 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v466, (int *)&v763) >= 0 )
                                {
                                  v856 = v763;
                                  if ( (int)RtlULongLongAdd(v467, (unsigned int)v763, (__int64 *)&v789) < 0 )
                                    break;
                                  v466 = (int *)v789;
                                  if ( v469 + 1 >= v468 )
                                    goto LABEL_650;
                                }
                                goto LABEL_645;
                              }
LABEL_650:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v788) < 0
                                || v470 + 3 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                              {
                                goto LABEL_645;
                              }
                              v471 = v788;
                              *v470 = 8;
                              *v471 = v890;
                            }
                            else
                            {
                              if ( (int)RtlUIntAdd(v456, 8, (int *)&v763) < 0 )
                                goto LABEL_645;
                              v856 = v763;
                              if ( (int)RtlUIntAdd(HIDWORD(v782), v763, (int *)&v782 + 1) < 0 )
                                goto LABEL_645;
                            }
                            LODWORD(v782) = v782 + 1;
                            if ( (int)RtlUIntAdd(v465, v465, (int *)&v763) >= 0 )
                            {
                              v857 = v763;
                              HIDWORD(dwBytes) = v763;
                              if ( (int)RtlUIntAdd(v472, 8, (int *)&v763) >= 0 )
                              {
                                v857 = v763;
                                if ( (int)RtlUIntAdd(v473, v763, (int *)&dwBytes + 1) >= 0 )
                                {
                                  LODWORD(v765) = HIDWORD(dwBytes);
                                  v474 = 0LL;
                                  v766 = 0LL;
                                  dwBytes = 0LL;
                                  v835 = 0LL;
                                  v812 = 0LL;
                                  pcchLength = 0LL;
                                  v791 = 0;
                                  v789 = 0LL;
                                  v802 = 0LL;
                                  v803 = 0;
                                  v863 = __rdtsc();
                                  v796 = 8;
                                  v475 = RtlUIntAdd(8u, SHIDWORD(v782), (int *)&v796);
                                  if ( v475 >= 0 )
                                  {
                                    v478 = (v796 + 7) & 0xFFFFFFF8;
                                    if ( v478 >= v796 )
                                    {
                                      v796 = (v796 + 7) & 0xFFFFFFF8;
                                      v479 = v478;
                                      v480 = GetProcessHeap();
                                      v481 = HeapAlloc(v480, 8u, v479);
                                      if ( v481 )
                                      {
                                        j = v481;
                                        *v481 = v782;
                                        v475 = RtlULongLongAdd((unsigned __int64)v481, 4LL, (__int64 *)&j);
                                        if ( v475 < 0
                                          || (v483 = j,
                                              *(_DWORD *)j = HIDWORD(v782),
                                              v475 = RtlULongLongAdd((unsigned __int64)v483, v482, (__int64 *)&j),
                                              v475 < 0) )
                                        {
                                          v477 = 0LL;
                                          v476 = 0;
                                        }
                                        else
                                        {
                                          *(_QWORD *)((char *)v481 + v796 - 8) = v863;
                                          memcpy_0(j, v783, HIDWORD(v782));
                                          v476 = v796;
                                          v477 = (size_t)v481;
                                          v766 = (size_t)v481;
                                          v481 = 0LL;
                                          LODWORD(dwBytes) = v796;
                                        }
                                        if ( v481 )
                                        {
                                          v484 = GetProcessHeap();
                                          HeapFree(v484, 0, v481);
                                          v476 = dwBytes;
                                          v477 = v766;
                                        }
                                      }
                                      else
                                      {
                                        v475 = -1073741801;
                                        v476 = 0;
                                        v477 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v475 = -1073741675;
                                    }
                                  }
                                  v485 = v475 | 0x10000000;
                                  if ( v485 < 0 )
                                    goto LABEL_938;
                                  v894 = 0LL;
                                  v486 = 0LL;
                                  v895 = 0LL;
                                  v896 = 0LL;
                                  v897 = 0LL;
                                  v849 = 0LL;
                                  v893 = 0LL;
                                  if ( v477 )
                                  {
                                    v488 = v476;
                                    v817 = v476;
                                    if ( v476
                                      && (v787 = v476 + 8LL,
                                          v489 = DirectUI::HAlloc((DirectUI *)v787),
                                          (v792 = v489) != 0LL) )
                                    {
                                      v490 = (unsigned __int8 *)v766;
                                      v491 = 0;
                                      v762 = 0;
                                      v492 = 0LL;
                                      if ( v488 )
                                      {
                                        do
                                        {
                                          v491 ^= *(_BYTE *)(v492 + v766);
                                          ++v492;
                                        }
                                        while ( v492 < v488 );
                                        v762 = v491;
                                      }
                                      v493 = v489;
                                      j = (void *)0xC81ECB17B1B54A58LL;
                                      v494 = -1;
                                      v779 = 0;
                                      v775 = -1;
                                      v785 = 0;
                                      v495 = 0;
                                      v780 = 0;
                                      v496 = v488 & 7;
                                      if ( (v488 & 7) != 0 )
                                      {
                                        v780 = 0;
                                        v785 = 0;
                                        v497 = 0;
                                        v498 = 56;
                                        v499 = 0;
                                        do
                                        {
                                          v500 = v490 + 1;
                                          v501 = *v490;
                                          v800 = v500;
                                          if ( v497 >= 4 )
                                          {
                                            v502 = (v501 << v498) | v785;
                                            v785 = v502;
                                          }
                                          else
                                          {
                                            v502 = v785;
                                            v499 |= v501 << (v498 - 32);
                                          }
                                          v490 = (unsigned __int8 *)v800;
                                          ++v497;
                                          v498 -= 8;
                                        }
                                        while ( v497 < (int)v496 );
                                        v780 = v499;
                                        v495 = v499 ^ 0xB17A307A;
                                        v503 = v502 ^ 0x42F6B18D;
                                        v779 = v499 ^ 0xB17A307A;
                                        v775 = v502 ^ 0x42F6B18D;
                                        v504 = 0;
                                        if ( (v488 & 7) != 0 )
                                        {
                                          do
                                          {
                                            v784 = (SIZE_T)(v493 + 1);
                                            if ( v504 >= 4 )
                                            {
                                              v503 = __ROL4__(v503, 8);
                                              v505 = v503;
                                            }
                                            else
                                            {
                                              v495 = __ROL4__(v495, 8);
                                              v505 = v495;
                                            }
                                            *v493 = v505;
                                            ++v504;
                                            v493 = (_BYTE *)v784;
                                          }
                                          while ( v504 < (int)v496 );
                                          v495 = v779;
                                          v503 = v775;
                                        }
                                        if ( v496 <= 4 )
                                        {
                                          v775 = 0;
                                          v494 = 0;
                                          if ( v496 < 4 )
                                          {
                                            v495 = v495 >> (8 * (4 - v496)) << (8 * (4 - v496));
                                            v779 = v495;
                                          }
                                        }
                                        else
                                        {
                                          v494 = v503 >> (8 * (8 - v496)) << (8 * (8 - v496));
                                          v775 = v494;
                                        }
                                      }
                                      v784 = v488 >> 3;
                                      if ( v488 >> 3 )
                                      {
                                        v506 = HIDWORD(j);
                                        v507 = v493 + 7;
                                        v508 = v784;
                                        v509 = v490 + 2;
                                        v510 = v785;
                                        v511 = v780;
                                        LODWORD(v763) = HIWORD(HIDWORD(j));
                                        v512 = HIWORD(HIDWORD(j));
                                        v771 = 19032;
                                        LODWORD(dwBytes) = 19032;
                                        LODWORD(v764) = WORD1(j);
                                        v513 = WORD2(j);
                                        do
                                        {
                                          v514 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
                                          v515 = v509[5];
                                          v516 = (v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8;
                                          v509 += 8;
                                          v517 = v515 | v516;
                                          v518 = v517 ^ v494;
                                          v519 = v514 ^ v506 ^ (v518 - dwBytes) ^ v495;
                                          v520 = (__ROR4__(v519, 7) + WORD1(j) * __ROR4__(v519 ^ v506, 15)) ^ v518;
                                          v521 = (v513 * __ROR4__(v520 - 1313519016, 9) - __ROR4__(v520, 10)) ^ v519;
                                          v522 = (__ROL4__(v521, 5) + v512 * __ROL4__(v521 ^ v513, 4)) ^ v520;
                                          v523 = (HIDWORD(j) - (v522 ^ 0xB1B54A58)) ^ v521;
                                          v524 = (WORD1(j) * (v523 - v771) - (v523 >> 6)) ^ v522;
                                          v525 = (v771 * (v513 ^ __ROR4__(v524, 15))) ^ v523;
                                          v526 = (v513 * (v512 + __ROR4__(~v525, 3))) ^ v524;
                                          v527 = (v526 - HIDWORD(j) - dwBytes) ^ v525;
                                          v528 = (v764 * (v512 ^ v527)) ^ __ROR4__(v527, 10) ^ v526;
                                          v529 = __ROR4__(v528, 3) ^ (v513 * __ROL4__(v528 ^ v771, 6)) ^ v527;
                                          v530 = (v771 * (__ROR4__(v529, 15) - v512)) ^ v528;
                                          v531 = (v530 >> 15) ^ (dwBytes * __ROL4__(v530 - v513, 3)) ^ (v530 >> 1) ^ (dwBytes * (v512 ^ v530)) ^ v529;
                                          v532 = (WORD1(j) * (v531 - v513) - (v531 >> 13)) ^ v530;
                                          v533 = __ROR4__(v532, 11) ^ (v513 * __ROR4__(-1313519016 - v532, 9)) ^ v531;
                                          v534 = (v533 + 1313519016 - v512) ^ v532;
                                          v535 = (dwBytes * (v534 ^ WORD1(j)) - __ROR4__(v534, 7)) ^ v533;
                                          v536 = (WORD1(j) * __ROL4__(v512 ^ v535, 4) - __ROR4__(v535, 16)) ^ v534;
                                          v537 = (__ROR4__(v536, 4) + v513 * __ROR4__(-1313519016 - v536, 10)) ^ v535;
                                          v538 = __ROR4__(v537, 9) ^ (v512 * __ROR4__(v537 + 1313519016, 4)) ^ v536;
                                          v539 = (dwBytes * __ROL4__(v538 ^ HIDWORD(j), 8) - __ROL4__(v538, 2)) ^ v537;
                                          v540 = (WORD1(j) * __ROR4__(HIDWORD(j) - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                                          v541 = (v540 >> 8) ^ (v513 * (WORD1(j) ^ v540)) ^ v539;
                                          v506 = HIDWORD(j);
                                          v779 = v511 ^ v541;
                                          v775 = v510 ^ v541 ^ v540 ^ HIDWORD(j) ^ 0xB1B54A58;
                                          v511 = v514;
                                          *(v507 - 4) = v779;
                                          v510 = v517;
                                          v779 = __ROR4__(v779, 8);
                                          *v507 = v775;
                                          v507 += 8;
                                          v775 = __ROR4__(v775, 8);
                                          *(v507 - 13) = v779;
                                          v779 = __ROR4__(v779, 8);
                                          *(v507 - 9) = v775;
                                          v775 = __ROR4__(v775, 8);
                                          *(v507 - 14) = v779;
                                          v779 = __ROR4__(v779, 8);
                                          *(v507 - 10) = v775;
                                          v775 = __ROR4__(v775, 8);
                                          *(v507 - 15) = v779;
                                          *(v507 - 11) = v775;
                                          v495 = __ROR4__(v779, 8);
                                          v494 = __ROR4__(v775, 8);
                                          v779 = v495;
                                          v775 = v494;
                                          --v508;
                                        }
                                        while ( v508 );
                                        v491 = v762;
                                        v1 = 0;
                                        v3 = v760;
                                        v474 = 0LL;
                                        v488 = v817;
                                        v486 = 0LL;
                                      }
                                      v542 = v792;
                                      *(_QWORD *)((char *)v792 + v488) = v491;
                                      v543 = v787;
                                      v893 = v787;
                                      v849 = v542;
                                      v894 = &qword_1805A69A0;
                                      v895 = 8LL;
                                      v897 = 160LL;
                                      v896 = xmmword_1805A69B0;
                                      v544 = GetProcessHeap();
                                      v545 = HeapAlloc(v544, 8u, 0x30uLL);
                                      v546 = v545;
                                      if ( v545 )
                                      {
                                        *v545 = v543;
                                        v547 = GetProcessHeap();
                                        v548 = HeapAlloc(v547, 8u, v543);
                                        if ( !v548 )
                                          goto LABEL_698;
                                        *((_QWORD *)v546 + 1) = v548;
                                        memcpy_0(v548, v792, v543);
                                        v546[4] = 160;
                                        v549 = GetProcessHeap();
                                        v550 = HeapAlloc(v549, 8u, 0xA0uLL);
                                        if ( !v550 )
                                          goto LABEL_698;
                                        *((_QWORD *)v546 + 3) = v550;
                                        *v550 = xmmword_1805A69B0[0];
                                        v550[1] = xmmword_1805A69B0[1];
                                        v550[2] = xmmword_1805A69B0[2];
                                        v550[3] = xmmword_1805A69B0[3];
                                        v550[4] = xmmword_1805A69B0[4];
                                        v550[5] = xmmword_1805A69B0[5];
                                        v550[6] = xmmword_1805A69B0[6];
                                        v550[7] = xmmword_1805A69B0[7];
                                        v550[8] = xmmword_1805A69B0[8];
                                        v550[9] = xmmword_1805A69B0[9];
                                        v546[8] = 8;
                                        v551 = GetProcessHeap();
                                        v552 = HeapAlloc(v551, 8u, 8uLL);
                                        if ( v552 )
                                        {
                                          *((_QWORD *)v546 + 5) = v552;
                                          v486 = v546;
                                          *v552 = qword_1805A69A0;
                                          v487 = 0;
                                          v546 = 0LL;
                                        }
                                        else
                                        {
LABEL_698:
                                          v487 = -1073741801;
                                        }
                                        if ( v546 )
                                        {
                                          v787 = *((_QWORD *)v546 + 1);
                                          if ( v787 )
                                          {
                                            v553 = GetProcessHeap();
                                            HeapFree(v553, 0, (LPVOID)v787);
                                            *((_QWORD *)v546 + 1) = 0LL;
                                          }
                                          v787 = *((_QWORD *)v546 + 3);
                                          if ( v787 )
                                          {
                                            v554 = GetProcessHeap();
                                            HeapFree(v554, 0, (LPVOID)v787);
                                            *((_QWORD *)v546 + 3) = 0LL;
                                          }
                                          v787 = *((_QWORD *)v546 + 5);
                                          if ( v787 )
                                          {
                                            v555 = GetProcessHeap();
                                            HeapFree(v555, 0, (LPVOID)v787);
                                            *((_QWORD *)v546 + 5) = 0LL;
                                          }
                                          v556 = GetProcessHeap();
                                          HeapFree(v556, 0, v546);
                                        }
                                      }
                                      else
                                      {
                                        v487 = -1073741801;
                                      }
                                      if ( v487 >= 0 )
                                      {
                                        v835 = v486;
                                        v486 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v487 = -1073741823;
                                    }
                                    v557 = v849;
                                    if ( v849 )
                                    {
                                      v558 = GetProcessHeap();
                                      HeapFree(v558, 0, v557);
                                      v849 = 0LL;
                                    }
                                    if ( v486 )
                                    {
                                      v559 = (void *)v486[1];
                                      if ( v559 )
                                      {
                                        v560 = GetProcessHeap();
                                        HeapFree(v560, 0, v559);
                                        v486[1] = 0LL;
                                      }
                                      v561 = (void *)v486[3];
                                      if ( v561 )
                                      {
                                        v562 = GetProcessHeap();
                                        HeapFree(v562, 0, v561);
                                        v486[3] = 0LL;
                                      }
                                      v563 = (void *)v486[5];
                                      if ( v563 )
                                      {
                                        v564 = GetProcessHeap();
                                        HeapFree(v564, 0, v563);
                                        v486[5] = 0LL;
                                      }
                                      v565 = GetProcessHeap();
                                      HeapFree(v565, 0, v486);
                                    }
                                  }
                                  else
                                  {
                                    v487 = -1073741811;
                                  }
                                  v485 = v487 | 0x10000000;
                                  if ( v485 < 0 )
                                    goto LABEL_938;
                                  v566 = (const void **)v835;
                                  LODWORD(dwBytes) = 4;
                                  v567 = RtlUIntAdd(4u, *(_DWORD *)v835, (int *)&dwBytes);
                                  if ( v567 < 0
                                    || (v567 = RtlUIntAdd(dwBytes, v568, (int *)&dwBytes), v567 < 0)
                                    || (v567 = RtlUIntAdd(dwBytes, *((_DWORD *)v566 + 4), (int *)&dwBytes), v567 < 0)
                                    || (v567 = RtlUIntAdd(dwBytes, v569, (int *)&dwBytes), v567 < 0) )
                                  {
                                    v570 = v805;
                                  }
                                  else
                                  {
                                    v567 = RtlUIntAdd(dwBytes, *((_DWORD *)v566 + 8), (int *)&dwBytes);
                                    v570 = v805;
                                    if ( v567 >= 0 )
                                      v570 = dwBytes;
                                    v805 = v570;
                                  }
                                  if ( v567 >= 0 )
                                  {
                                    v571 = v570;
                                    v572 = GetProcessHeap();
                                    v573 = HeapAlloc(v572, 8u, v571);
                                    if ( v573 )
                                    {
                                      *v573 = *(_DWORD *)v566;
                                      j = v573;
                                      v567 = RtlULongLongAdd((unsigned __int64)v573, 4LL, (__int64 *)&j);
                                      if ( v567 >= 0 )
                                      {
                                        memcpy_0(j, v566[1], *(unsigned int *)v566);
                                        v567 = RtlULongLongAdd(
                                                 (unsigned __int64)j,
                                                 *(unsigned int *)v566,
                                                 (__int64 *)&j);
                                        if ( v567 >= 0 )
                                        {
                                          v574 = j;
                                          *(_DWORD *)j = *((_DWORD *)v566 + 4);
                                          v567 = RtlULongLongAdd((unsigned __int64)v574, 4LL, (__int64 *)&j);
                                          if ( v567 >= 0 )
                                          {
                                            memcpy_0(j, v566[3], *((unsigned int *)v566 + 4));
                                            v567 = RtlULongLongAdd(
                                                     (unsigned __int64)j,
                                                     *((unsigned int *)v566 + 4),
                                                     (__int64 *)&j);
                                            if ( v567 >= 0 )
                                            {
                                              v575 = j;
                                              *(_DWORD *)j = *((_DWORD *)v566 + 8);
                                              v567 = RtlULongLongAdd((unsigned __int64)v575, 4LL, (__int64 *)&j);
                                              if ( v567 >= 0 )
                                              {
                                                memcpy_0(j, v566[5], *((unsigned int *)v566 + 8));
                                                v567 = RtlULongLongAdd(
                                                         (unsigned __int64)j,
                                                         *((unsigned int *)v566 + 8),
                                                         (__int64 *)&j);
                                                if ( v567 >= 0 )
                                                {
                                                  v812 = v573;
                                                  v573 = 0LL;
                                                  HIDWORD(dwBytes) = v805;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v573 )
                                      {
                                        v576 = GetProcessHeap();
                                        HeapFree(v576, 0, v573);
                                      }
                                    }
                                    else
                                    {
                                      v567 = -1073741801;
                                    }
                                  }
                                  v485 = v567 | 0x10000000;
                                  if ( v485 < 0 )
                                    goto LABEL_938;
                                  v898 = 0LL;
                                  v858 = 0;
                                  v899 = 0LL;
                                  v859 = 0;
                                  v810 = 8;
                                  v577 = RtlUIntAdd(8u, (int)v765, (int *)&v810);
                                  v485 = v577 | 0x10000000;
                                  if ( v577 >= 0 )
                                  {
                                    v579 = (v810 + 7) & 0xFFFFFFF8;
                                    if ( v579 >= v810 )
                                    {
                                      v829 = (v810 + 7) & 0xFFFFFFF8;
                                      v580 = RtlUIntAdd(v579, v578, (int *)&v829);
                                      v581 = v830;
                                      v485 = v580;
                                      if ( v580 >= 0 )
                                        v581 = v829;
                                      v830 = v581;
                                    }
                                    else
                                    {
                                      v485 = -1073741675;
                                    }
                                    if ( v485 < 0 )
                                      goto LABEL_938;
                                    if ( !v783 || (unsigned int)v782 <= 1 )
                                      goto LABEL_753;
                                    v582 = (unsigned int *)v783;
                                    v583 = 0;
                                    j = v783;
                                    while ( 1 )
                                    {
                                      v584 = *v582;
                                      v485 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&j);
                                      if ( v485 < 0 )
                                        break;
                                      v485 = RtlULongLongAdd((unsigned __int64)j, v584, (__int64 *)&j);
                                      if ( v485 < 0 )
                                        break;
                                      v582 = (unsigned int *)j;
                                      if ( ++v583 )
                                      {
                                        v585 = *(_DWORD *)j;
                                        v485 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                        if ( v485 >= 0 )
                                        {
                                          v586 = j;
                                          v858 = v585;
                                          if ( !v585 )
                                            v586 = 0LL;
                                          v898 = v586;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v485 < 0 )
                                      goto LABEL_938;
                                    if ( (unsigned int)v782 > 2 )
                                    {
                                      v587 = (unsigned int *)v783;
                                      v588 = 0;
                                      j = v783;
                                      while ( 1 )
                                      {
                                        v589 = *v587;
                                        v485 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&j);
                                        if ( v485 < 0 )
                                          break;
                                        v485 = RtlULongLongAdd((unsigned __int64)j, v589, (__int64 *)&j);
                                        if ( v485 < 0 )
                                          break;
                                        v587 = (unsigned int *)j;
                                        if ( (unsigned int)++v588 >= 2 )
                                        {
                                          v591 = *(_DWORD *)j;
                                          v485 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                          if ( v485 >= 0 )
                                          {
                                            v592 = j;
                                            v859 = v591;
                                            if ( !v591 )
                                              v592 = 0LL;
                                            v899 = v592;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v485 < 0 )
                                        goto LABEL_938;
                                      LODWORD(dwBytes) = 4;
                                      v485 = RtlUIntAdd(4u, v590, (int *)&dwBytes);
                                      if ( v485 < 0
                                        || (v485 = RtlUIntAdd(dwBytes, v593, (int *)&dwBytes), v485 < 0)
                                        || (v485 = RtlUIntAdd(dwBytes, v594, (int *)&dwBytes), v485 < 0)
                                        || (v485 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v485 < 0) )
                                      {
                                        v596 = v831;
                                      }
                                      else
                                      {
                                        v485 = RtlUIntAdd(dwBytes, v595, (int *)&dwBytes);
                                        v596 = v831;
                                        if ( v485 >= 0 )
                                          v596 = dwBytes;
                                        v831 = v596;
                                      }
                                      if ( v485 < 0 )
                                        goto LABEL_938;
                                      if ( v596 > 0x400000 )
                                      {
                                        v485 = -2147418113;
                                        goto LABEL_938;
                                      }
                                      v791 = v596;
                                    }
                                    else
                                    {
LABEL_753:
                                      v485 = -1073741811;
                                    }
                                  }
                                  if ( v485 < 0 )
                                    goto LABEL_938;
                                  v597 = v791;
                                  v598 = GetProcessHeap();
                                  v599 = HeapAlloc(v598, 8u, v597);
                                  if ( v599 )
                                  {
                                    v600 = v599;
                                    pcchLength = (size_t)v599;
                                    v485 = 0x10000000;
                                  }
                                  else
                                  {
                                    v485 = -805306345;
                                    v600 = 0LL;
                                  }
                                  if ( v485 < 0 )
                                    goto LABEL_938;
                                  if ( !v812 || !v600 )
                                  {
                                    v485 = -2147024809;
                                    goto LABEL_938;
                                  }
                                  v904[0] = v812;
                                  v905 = HIDWORD(dwBytes);
                                  v906 = v791;
                                  v904[1] = v600;
                                  v907 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v604 = ((__int64 (__fastcall *)(__int64, _QWORD *))v603)(134LL, v904);
                                    v602 = v791;
                                    v485 = v604 | 0x10000000;
                                    if ( v604 >= 0 )
                                      v602 = v906;
                                    v791 = v602;
                                  }
                                  else
                                  {
                                    v601 = GetLastError();
                                    v485 = v601;
                                    if ( v601 > 0 )
                                      v485 = (unsigned __int16)v601 | 0x80070000;
                                    if ( v485 >= 0 )
                                      v485 = -2147467259;
                                    v602 = v791;
                                  }
                                  if ( v485 == -805306333 )
                                  {
                                    v485 = -2147024774;
                                    goto LABEL_938;
                                  }
                                  if ( v485 < 0 )
                                  {
LABEL_938:
                                    v721 = (void *)v766;
                                    if ( v766 )
                                    {
                                      v722 = GetProcessHeap();
                                      HeapFree(v722, 0, v721);
                                    }
                                    v723 = v835;
                                    if ( v835 )
                                    {
                                      v724 = (void *)*((_QWORD *)v835 + 1);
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
                                      v835 = 0LL;
                                    }
                                    v731 = v812;
                                    if ( v812 )
                                    {
                                      v732 = GetProcessHeap();
                                      HeapFree(v732, 0, v731);
                                    }
                                    v733 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v734 = GetProcessHeap();
                                      HeapFree(v734, 0, v733);
                                    }
                                    if ( v474 )
                                    {
                                      v735 = (void *)*((_QWORD *)v474 + 1);
                                      if ( v735 )
                                      {
                                        v736 = GetProcessHeap();
                                        HeapFree(v736, 0, v735);
                                        *((_QWORD *)v474 + 1) = 0LL;
                                      }
                                      v737 = (void *)*((_QWORD *)v474 + 3);
                                      if ( v737 )
                                      {
                                        v738 = GetProcessHeap();
                                        HeapFree(v738, 0, v737);
                                        *((_QWORD *)v474 + 3) = 0LL;
                                      }
                                      v739 = (void *)*((_QWORD *)v474 + 5);
                                      if ( v739 )
                                      {
                                        v740 = GetProcessHeap();
                                        HeapFree(v740, 0, v739);
                                        *((_QWORD *)v474 + 5) = 0LL;
                                      }
                                      v741 = GetProcessHeap();
                                      HeapFree(v741, 0, v474);
                                    }
                                    v742 = v802;
                                    if ( v802 )
                                    {
                                      v743 = GetProcessHeap();
                                      HeapFree(v743, 0, v742);
                                    }
                                    if ( v485 >= 0 )
                                    {
                                      if ( (_DWORD)v833 )
                                      {
                                        v744 = (unsigned int *)v834;
                                        if ( v834 )
                                        {
                                          pcchLength = (size_t)v834;
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v834, 4LL, (__int64 *)&pcchLength) >= 0 )
                                          {
                                            v748 = (int *)pcchLength;
                                            v901 = v746;
                                            if ( !v746 )
                                              v748 = 0LL;
                                            v912 = v748;
                                            if ( v746 == (_DWORD)v747 )
                                            {
                                              v806 = *v748;
                                              if ( v806 >= 0 && v745 > 1 )
                                              {
                                                for ( j = v744;
                                                      (int)RtlULongLongAdd((unsigned __int64)v744, v747, (__int64 *)&j) >= 0
                                                   && (int)RtlULongLongAdd((unsigned __int64)j, *v744, (__int64 *)&j) >= 0;
                                                      v744 = (unsigned int *)j )
                                                {
                                                  if ( v749 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd((unsigned __int64)j, v747, (__int64 *)&j) >= 0 )
                                                    {
                                                      v751 = j;
                                                      v872 = v750;
                                                      if ( !v750 )
                                                        v751 = 0LL;
                                                      v913 = v751;
                                                      if ( v750 == 8 )
                                                        v914 = *v751;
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
                                  v792 = 0LL;
                                  LODWORD(dwBytes) = 0;
                                  j = v600;
                                  if ( v602 < 4 )
                                    goto LABEL_808;
                                  LODWORD(v765) = *v600;
                                  v605 = RtlULongLongAdd((unsigned __int64)v600, 4LL, (__int64 *)&j);
                                  if ( v605 < 0 || (v605 = RtlUIntAdd(0, 4, (int *)&dwBytes), v605 < 0) )
                                  {
LABEL_861:
                                    v485 = v605 | 0x10000000;
                                    if ( v485 < 0 )
                                      goto LABEL_938;
                                    v865 = 0LL;
                                    v647 = 0LL;
                                    v822 = 0LL;
                                    if ( !v474 || (v792 = (void *)*((_QWORD *)v474 + 1)) == 0LL || !*v474 )
                                    {
                                      v485 = -805306355;
                                      goto LABEL_938;
                                    }
                                    v648 = (unsigned int)*v474;
                                    LODWORD(v801) = 0;
                                    if ( !v648 )
                                      goto LABEL_899;
                                    v649 = v648 - 8;
                                    v817 = v649;
                                    v784 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v649);
                                    v651 = (DirectUI *)v784;
                                    if ( !v784 )
                                    {
                                      v647 = v822;
                                      goto LABEL_899;
                                    }
                                    v652 = (unsigned __int8 *)v792;
                                    j = (void *)0x7F1137FAB69605ELL;
                                    LOBYTE(v650) = 0;
                                    v762 = 0;
                                    v653 = (_BYTE *)v784;
                                    v777 = 0;
                                    v654 = 0;
                                    v771 = 0;
                                    v655 = v649 & 7;
                                    if ( (v649 & 7) != 0 )
                                    {
                                      v656 = 0;
                                      v773 = -1;
                                      v781 = 0;
                                      v657 = 56;
                                      do
                                      {
                                        v658 = v652 + 1;
                                        v659 = *v652;
                                        if ( v656 >= 4 )
                                        {
                                          v660 = (v659 << v657) | v781;
                                          v781 = v660;
                                        }
                                        else
                                        {
                                          v660 = v781;
                                          v654 |= v659 << (v657 - 32);
                                        }
                                        ++v656;
                                        v657 -= 8;
                                        v652 = v658;
                                      }
                                      while ( v656 < (int)v655 );
                                      v771 = v654;
                                      v654 ^= 0x92F65A5u;
                                      v661 = v660 ^ 0x699A899C;
                                      v777 = v654;
                                      v773 = v660 ^ 0x699A899C;
                                      v662 = 0;
                                      if ( (v649 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v787 = (SIZE_T)(v653 + 1);
                                          if ( v662 >= 4 )
                                          {
                                            v661 = __ROL4__(v661, 8);
                                            v663 = v661;
                                          }
                                          else
                                          {
                                            v654 = __ROL4__(v654, 8);
                                            v663 = v654;
                                          }
                                          *v653 = v663;
                                          ++v662;
                                          v653 = (_BYTE *)v787;
                                        }
                                        while ( v662 < (int)v655 );
                                        v654 = v777;
                                        v661 = v773;
                                      }
                                      if ( v655 <= 4 )
                                      {
                                        LODWORD(v647) = 0;
                                        v773 = 0;
                                        if ( v655 < 4 )
                                        {
                                          v654 = v654 >> (8 * (4 - v655)) << (8 * (4 - v655));
                                          v777 = v654;
                                        }
LABEL_883:
                                        v787 = v649 >> 3;
                                        if ( v649 >> 3 )
                                        {
                                          v650 = (void *)HIDWORD(j);
                                          v664 = v653 + 7;
                                          v665 = v771;
                                          v666 = v787;
                                          LODWORD(v765) = WORD2(j);
                                          LODWORD(dwBytes) = 24670;
                                          v667 = HIWORD(HIDWORD(j));
                                          LODWORD(v764) = WORD1(j);
                                          v668 = HIDWORD(j) ^ 0xAB69605E;
                                          v669 = v652 + 2;
                                          do
                                          {
                                            v670 = v669[1] | ((*v669 | ((*(v669 - 1) | (*(v669 - 2) << 8)) << 8)) << 8);
                                            v671 = v670 ^ v654;
                                            v672 = v669[4] | ((v669[3] | (v669[2] << 8)) << 8);
                                            v673 = v669[5];
                                            v787 = (SIZE_T)(v669 + 8);
                                            v674 = v673 | (v672 << 8);
                                            v675 = v671 ^ v674 ^ (unsigned int)v647 ^ v668;
                                            v676 = (__ROL4__(v675, 10) + (_DWORD)v765 * __ROL4__(v675 + 1419157410, 5)) ^ v671;
                                            v677 = (WORD1(j) * __ROR4__((_DWORD)v650 + v676, 9) - __ROL4__(v676, 2)) ^ v675;
                                            v678 = (dwBytes * (v677 - (_DWORD)v765) - (v677 >> 13)) ^ v676;
                                            v679 = (v667 * __ROL4__(v678 ^ WORD1(j), 6) - __ROL4__(v678, 2)) ^ v677;
                                            v680 = ((_DWORD)v650 - (v679 ^ 0xAB69605E)) ^ v678;
                                            v681 = (v764 * (v680 ^ (unsigned int)v765)) ^ __ROR4__(v680, 6) ^ v679;
                                            v682 = (__ROL4__(v681, 2) + dwBytes * __ROR4__((_DWORD)v650 + v681, 15)) ^ v680;
                                            v683 = (v667 * __ROR4__(v682 + 1419157410, 14) - __ROL4__(v682, 8)) ^ v681;
                                            v684 = __ROR4__(v683, 10) ^ ((_DWORD)v765 * __ROR4__(v683 ^ 0xAB69605E, 12)) ^ v682;
                                            v685 = (v684 >> 10) ^ (WORD1(j) * (v684 ^ v667)) ^ v683;
                                            v686 = (v667 * (dwBytes + __ROR4__(~v685, 5))) ^ v684;
                                            v687 = (v686 - v667) ^ 0xAB69605E ^ v685;
                                            v688 = ((v687 >> 2) + (_DWORD)v765 * __ROL4__(v687 ^ v667, 2)) ^ v686;
                                            v689 = (__ROL4__(v688, 7) + WORD1(j) * __ROR4__(v688 - (_DWORD)v650, 6)) ^ v687;
                                            v690 = (dwBytes * (v689 ^ (unsigned int)v765) + __ROR4__(v689, 9)) ^ v688;
                                            v691 = (__ROL4__(v690, 7) + v667 * __ROL4__(v690 ^ WORD1(j), 5)) ^ v689;
                                            v692 = v691 ^ v668 ^ v690;
                                            v693 = ((_DWORD)v765 * (__ROR4__(v692, 3) - WORD1(j))) ^ v691;
                                            v694 = (dwBytes * __ROR4__(v693 - (_DWORD)v650, 1) - __ROR4__(v693, 6)) ^ v692;
                                            v695 = (__ROL4__(v694, 14) + v667 * __ROL4__(v694 - 1419157410, 3)) ^ v693;
                                            v696 = ((_DWORD)v765 * __ROL4__(v695 - 1419157410, 15) - __ROR4__(v695, 14)) ^ v694;
                                            v697 = (v696 >> 3) ^ (WORD1(j) * (v696 ^ dwBytes)) ^ v695;
                                            v773 = v781 ^ v697;
                                            v781 = v674;
                                            v698 = v665 ^ __ROL4__(v697, 2) ^ (dwBytes
                                                                             * __ROL4__(v697 ^ (unsigned int)v650, 4));
                                            v665 = v670;
                                            v699 = v698 ^ v696;
                                            v669 = (unsigned __int8 *)v787;
                                            v777 = v699;
                                            *(v664 - 4) = v699;
                                            v777 = __ROR4__(v777, 8);
                                            *v664 = v773;
                                            v664 += 8;
                                            v773 = __ROR4__(v773, 8);
                                            *(v664 - 13) = v777;
                                            v777 = __ROR4__(v777, 8);
                                            *(v664 - 9) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v664 - 14) = v777;
                                            v777 = __ROR4__(v777, 8);
                                            *(v664 - 10) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v664 - 15) = v777;
                                            *(v664 - 11) = v773;
                                            v654 = __ROR4__(v777, 8);
                                            LODWORD(v647) = __ROR4__(v773, 8);
                                            v777 = v654;
                                            v773 = (int)v647;
                                            --v666;
                                          }
                                          while ( v666 );
                                          LOBYTE(v650) = v762;
                                          v1 = 0;
                                          v3 = v760;
                                          v474 = v789;
                                          v649 = v817;
                                          v651 = (DirectUI *)v784;
                                        }
                                        for ( k = 0LL; k < v649; ++k )
                                          LOBYTE(v650) = *((_BYTE *)v651 + k) ^ (unsigned __int8)v650;
                                        if ( (unsigned __int8)v650 == *(_QWORD *)((char *)v792 + v649) )
                                        {
                                          v701 = (int)v801;
                                          v647 = v651;
                                          v822 = v651;
                                          v651 = 0LL;
                                          v865 = v649;
                                        }
                                        else
                                        {
                                          v647 = v822;
                                          v701 = -1073425151;
                                        }
                                        if ( v651 )
                                        {
                                          DirectUI::HFree(v651, v650);
                                          v647 = v822;
                                        }
                                        if ( v701 >= 0 )
                                        {
                                          v702 = v865;
                                          v485 = 0x10000000;
                                          v802 = v647;
                                          v647 = 0LL;
                                          v822 = 0LL;
                                          v803 = v865;
                                          goto LABEL_900;
                                        }
LABEL_899:
                                        v702 = v803;
                                        v485 = -805306367;
LABEL_900:
                                        if ( v647 )
                                        {
                                          v703 = GetProcessHeap();
                                          HeapFree(v703, 0, v647);
                                          v702 = v803;
                                          v822 = 0LL;
                                        }
                                        if ( v485 >= 0 )
                                        {
                                          j = v802;
                                          v781 = 0;
                                          if ( v702 >= 4 )
                                          {
                                            LODWORD(v764) = *(_DWORD *)v802;
                                            v704 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&j);
                                            if ( v704 < 0 )
                                              goto LABEL_937;
                                            v704 = RtlUIntAdd(0, 4, (int *)&v781);
                                            if ( v704 < 0 )
                                              goto LABEL_937;
                                            if ( v705 - v781 >= 4 )
                                            {
                                              v706 = *(unsigned int *)j;
                                              v704 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                              if ( v704 < 0 )
                                                goto LABEL_937;
                                              v704 = RtlUIntAdd(v781, v707, (int *)&v781);
                                              if ( v704 < 0 )
                                                goto LABEL_937;
                                              if ( v708 - v781 >= (unsigned int)v706 )
                                              {
                                                v704 = RtlUIntAdd(v781, v706, (int *)&v781);
                                                if ( v704 < 0 )
                                                  goto LABEL_937;
                                                v711 = j;
                                                if ( (unsigned __int64)v709 + v710 >= (unsigned __int64)j + v706
                                                  && v710 + v709 - (_QWORD)j - v706 < 8 )
                                                {
                                                  v771 = 0;
                                                  v712 = 0LL;
                                                  v792 = 0LL;
                                                  v704 = 0;
                                                  if ( !j )
                                                  {
LABEL_926:
                                                    if ( (_DWORD)v706 )
                                                    {
                                                      v720 = GetProcessHeap();
                                                      v712 = HeapAlloc(v720, 8u, v706);
                                                      v792 = v712;
                                                      if ( !v712 )
                                                      {
                                                        v704 = -1073741801;
                                                        goto LABEL_934;
                                                      }
                                                      v704 = 0;
                                                    }
                                                    if ( v711 )
                                                    {
                                                      memcpy_0(v712, v711, v706);
                                                      v712 = v792;
                                                    }
                                                    v834 = v712;
                                                    v833 = __PAIR64__(v706, v771);
LABEL_934:
                                                    if ( v704 < 0 || (_DWORD)v764 == (_DWORD)v833 )
                                                      goto LABEL_937;
                                                    goto LABEL_936;
                                                  }
                                                  v704 = RtlULongLongAdd(
                                                           (unsigned __int64)j,
                                                           (unsigned int)v706,
                                                           (__int64 *)&v787);
                                                  if ( v704 < 0 )
                                                    goto LABEL_934;
                                                  v714 = v787;
                                                  if ( (unsigned __int64)v711 < v787 )
                                                  {
                                                    do
                                                    {
                                                      v704 = RtlULongLongAdd(v713, 4LL, (__int64 *)&v787);
                                                      if ( v704 < 0 )
                                                        goto LABEL_934;
                                                      if ( v787 > v716 )
                                                        goto LABEL_929;
                                                      v717 = RtlUIntAdd(4u, *v715, (int *)&v765);
                                                      v704 = v717;
                                                      if ( v717 >= 0 )
                                                        v719 = (unsigned int)v765;
                                                      v860 = v719;
                                                      if ( v717 < 0 )
                                                        goto LABEL_934;
                                                      v704 = RtlULongLongAdd(v718, v719, (__int64 *)&v817);
                                                      if ( v704 < 0 )
                                                        goto LABEL_934;
                                                      v713 = v817;
                                                      if ( v817 > v714 )
                                                        goto LABEL_929;
                                                      ++v771;
                                                    }
                                                    while ( v817 < v714 );
                                                  }
                                                  if ( v713 == v714 )
                                                  {
                                                    v712 = 0LL;
                                                    goto LABEL_926;
                                                  }
LABEL_929:
                                                  v704 = -1073741811;
LABEL_937:
                                                  v485 = v704 | 0x10000000;
                                                  goto LABEL_938;
                                                }
                                              }
                                            }
                                          }
LABEL_936:
                                          v704 = -1073741762;
                                          goto LABEL_937;
                                        }
                                        goto LABEL_938;
                                      }
                                      LODWORD(v647) = v661 >> (8 * (8 - v655)) << (8 * (8 - v655));
                                    }
                                    v773 = (int)v647;
                                    goto LABEL_883;
                                  }
                                  if ( v606 - (int)dwBytes < (unsigned int)v607 )
                                    goto LABEL_808;
                                  v787 = (SIZE_T)j;
                                  v817 = v607;
                                  v605 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v607, (__int64 *)&j);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  v605 = RtlUIntAdd(dwBytes, v608, (int *)&dwBytes);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  if ( (unsigned int)(v609 - dwBytes) < 4 )
                                    goto LABEL_808;
                                  v610 = *(unsigned int *)j;
                                  v605 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  v605 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  if ( v611 - (int)dwBytes < (unsigned int)v610 )
                                    goto LABEL_808;
                                  v784 = (SIZE_T)j;
                                  v605 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v610, (__int64 *)&j);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  v605 = RtlUIntAdd(dwBytes, v610, (int *)&dwBytes);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  if ( (unsigned int)(v612 - dwBytes) < 4 )
                                    goto LABEL_808;
                                  LODWORD(v764) = *(_DWORD *)j;
                                  v605 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  v605 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  if ( v613 - (int)dwBytes < v614 )
                                    goto LABEL_808;
                                  v605 = RtlUIntAdd(dwBytes, v614, (int *)&dwBytes);
                                  if ( v605 < 0 )
                                    goto LABEL_861;
                                  if ( v615 != (_DWORD)dwBytes || (unsigned int)(v616 + v610 + v617) + 12LL != v615 )
                                  {
LABEL_808:
                                    v605 = -1073741762;
                                    goto LABEL_861;
                                  }
                                  v618 = GetProcessHeap();
                                  v619 = HeapAlloc(v618, 8u, 0x30uLL);
                                  v620 = v619;
                                  if ( !v619 )
                                  {
                                    v605 = -1073741801;
LABEL_851:
                                    v474 = v792;
                                    v639 = 0LL;
                                    if ( v605 < 0 )
                                    {
                                      v639 = v792;
                                      v474 = 0LL;
                                    }
                                    v789 = v474;
                                    if ( v639 )
                                    {
                                      v640 = (void *)v639[1];
                                      if ( v640 )
                                      {
                                        v641 = GetProcessHeap();
                                        HeapFree(v641, 0, v640);
                                        v639[1] = 0LL;
                                      }
                                      v642 = (void *)v639[3];
                                      if ( v642 )
                                      {
                                        v643 = GetProcessHeap();
                                        HeapFree(v643, 0, v642);
                                        v639[3] = 0LL;
                                      }
                                      v644 = (void *)v639[5];
                                      if ( v644 )
                                      {
                                        v645 = GetProcessHeap();
                                        HeapFree(v645, 0, v644);
                                        v639[5] = 0LL;
                                      }
                                      v646 = GetProcessHeap();
                                      HeapFree(v646, 0, v639);
                                      v789 = v474;
                                    }
                                    goto LABEL_861;
                                  }
                                  v621 = (const void *)v787;
                                  if ( v787 )
                                  {
                                    *(_DWORD *)v619 = (_DWORD)v765;
                                    v622 = GetProcessHeap();
                                    v623 = v817;
                                    v624 = HeapAlloc(v622, 8u, v817);
                                    if ( !v624 )
                                    {
LABEL_831:
                                      v605 = -1073741801;
                                      goto LABEL_843;
                                    }
                                    v620[1] = v624;
                                    memcpy_0(v624, v621, v623);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v619 = 0;
                                    v619[1] = 0LL;
                                  }
                                  v625 = (const void *)v784;
                                  if ( v784 )
                                  {
                                    *((_DWORD *)v620 + 4) = v610;
                                    v626 = GetProcessHeap();
                                    v627 = HeapAlloc(v626, 8u, v610);
                                    if ( !v627 )
                                      goto LABEL_831;
                                    v620[3] = v627;
                                    memcpy_0(v627, v625, v610);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v620 + 4) = 0;
                                    v620[3] = 0LL;
                                  }
                                  if ( j )
                                  {
                                    v628 = v764;
                                    *((_DWORD *)v620 + 8) = v764;
                                    v629 = v628;
                                    v630 = GetProcessHeap();
                                    v631 = HeapAlloc(v630, 8u, v629);
                                    if ( !v631 )
                                      goto LABEL_831;
                                    v620[5] = v631;
                                    memcpy_0(v631, j, v629);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v620 + 8) = 0;
                                    v620[5] = 0LL;
                                  }
                                  v792 = v620;
                                  v605 = 0;
                                  v620 = 0LL;
LABEL_843:
                                  if ( v620 )
                                  {
                                    v632 = (void *)v620[1];
                                    if ( v632 )
                                    {
                                      v633 = GetProcessHeap();
                                      HeapFree(v633, 0, v632);
                                      v620[1] = 0LL;
                                    }
                                    v634 = (void *)v620[3];
                                    if ( v634 )
                                    {
                                      v635 = GetProcessHeap();
                                      HeapFree(v635, 0, v634);
                                      v620[3] = 0LL;
                                    }
                                    v636 = (void *)v620[5];
                                    if ( v636 )
                                    {
                                      v637 = GetProcessHeap();
                                      HeapFree(v637, 0, v636);
                                      v620[5] = 0LL;
                                    }
                                    v638 = GetProcessHeap();
                                    HeapFree(v638, 0, v620);
                                  }
                                  goto LABEL_851;
                                }
                              }
                            }
LABEL_645:
                            v423 = v768;
                            v430 = v767;
LABEL_983:
                            v782 = 0LL;
                            v752 = v783;
                            if ( v783 )
                            {
                              v753 = GetProcessHeap();
                              HeapFree(v753, 0, v752);
                              v783 = 0LL;
                            }
                            v833 = 0LL;
                            v754 = v834;
                            if ( v834 )
                            {
                              v755 = GetProcessHeap();
                              HeapFree(v755, 0, v754);
                              v834 = 0LL;
                            }
                            if ( v423 )
                            {
                              v756 = GetProcessHeap();
                              HeapFree(v756, 0, v423);
                            }
                            if ( v430 )
                            {
                              v757 = GetProcessHeap();
                              HeapFree(v757, 0, v430);
                            }
                            goto LABEL_991;
                          }
                          v287 = (const void *)v784;
                          if ( v784 )
                          {
                            *(_DWORD *)v285 = v763;
                            v288 = GetProcessHeap();
                            v289 = HeapAlloc(v288, 8u, v766);
                            if ( !v289 )
                            {
LABEL_390:
                              v270 = -1073741801;
                              goto LABEL_402;
                            }
                            v286[1] = v289;
                            memcpy_0(v289, v287, v766);
                          }
                          else
                          {
                            *(_DWORD *)v285 = 0;
                            v285[1] = 0LL;
                          }
                          v290 = (const void *)pcchLength;
                          if ( pcchLength )
                          {
                            *((_DWORD *)v286 + 4) = v276;
                            v291 = GetProcessHeap();
                            v292 = HeapAlloc(v291, 8u, v276);
                            if ( !v292 )
                              goto LABEL_390;
                            v286[3] = v292;
                            memcpy_0(v292, v290, v276);
                          }
                          else
                          {
                            *((_DWORD *)v286 + 4) = 0;
                            v286[3] = 0LL;
                          }
                          if ( j )
                          {
                            *((_DWORD *)v286 + 8) = v279;
                            v293 = GetProcessHeap();
                            v294 = HeapAlloc(v293, 8u, v279);
                            if ( !v294 )
                              goto LABEL_390;
                            v286[5] = v294;
                            memcpy_0(v294, j, v279);
                          }
                          else
                          {
                            *((_DWORD *)v286 + 8) = 0;
                            v286[5] = 0LL;
                          }
                          v767 = v286;
                          v270 = 0;
                          v286 = 0LL;
LABEL_402:
                          if ( v286 )
                          {
                            v295 = (void *)v286[1];
                            if ( v295 )
                            {
                              v296 = GetProcessHeap();
                              HeapFree(v296, 0, v295);
                              v286[1] = 0LL;
                            }
                            v297 = (void *)v286[3];
                            if ( v297 )
                            {
                              v298 = GetProcessHeap();
                              HeapFree(v298, 0, v297);
                              v286[3] = 0LL;
                            }
                            v299 = (void *)v286[5];
                            if ( v299 )
                            {
                              v300 = GetProcessHeap();
                              HeapFree(v300, 0, v299);
                              v286[5] = 0LL;
                            }
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v286);
                          }
                          goto LABEL_410;
                        }
                      }
                    }
                  }
                }
              }
            }
            v270 = -1073741762;
LABEL_363:
            v124 = 0LL;
            goto LABEL_364;
          }
          v100 = (int *)v770;
          v766 = (size_t)v770;
          if ( (_DWORD)v769 )
          {
            do
            {
              v101 = RtlUIntAdd(v45, *v100, (int *)&dwBytes + 1);
              v760 = v101;
              v3 = v101;
              if ( v101 >= 0 )
                v103 = HIDWORD(dwBytes);
              v814 = v103;
              if ( v101 < 0 )
                goto LABEL_153;
              v760 = RtlULongLongAdd(v102, v103, (__int64 *)&v766);
              v3 = v760;
              if ( v760 < 0 )
                goto LABEL_153;
              v100 = (int *)v766;
            }
            while ( v104 + 1 < (unsigned int)v769 );
          }
          v760 = RtlULongLongAdd((unsigned __int64)v100, v45, (__int64 *)&v788);
          v3 = v760;
          if ( v760 < 0 )
            goto LABEL_153;
          if ( v105 + 2 <= (_DWORD *)((char *)v770 + HIDWORD(v769)) )
          {
            v106 = v788;
            *v105 = v45;
            *v106 = v804;
            LODWORD(v769) = v769 + 1;
            goto LABEL_153;
          }
LABEL_135:
          v3 = -1073741789;
          v760 = -1073741789;
          goto LABEL_589;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_589;
    goto LABEL_138;
  }
  v3 = -2147024882;
LABEL_3:
  v4 = v806;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v802);
  if ( v3 >= 0 && v4 == 4 )
    v826 = *v850;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v850);
  if ( v826 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v758) )
    return 1;
  return v1;
}
