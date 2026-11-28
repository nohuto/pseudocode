/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803435EC
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x180348978 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180065C84 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180065CA8 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x180065CC0 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x180065CDC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180343514 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1803BC018 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803BC044 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // di
  HLOCAL v2; // rax
  int v3; // esi
  int v4; // ebx
  void *v5; // r15
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  size_t v10; // r14
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r13
  unsigned int v14; // r15d
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  size_t v27; // rdx
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  unsigned int v37; // ebx
  HANDLE v38; // rax
  void *v39; // rax
  _DWORD *v40; // r9
  _DWORD *v41; // rcx
  int v42; // eax
  int v43; // eax
  int v44; // edx
  int *v45; // r9
  int v46; // eax
  unsigned __int64 v47; // r9
  unsigned int v48; // r10d
  int v49; // r11d
  _DWORD *v50; // r9
  void *v51; // rcx
  __int64 v52; // r13
  int v53; // eax
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  unsigned int *v61; // r9
  void *v62; // rcx
  int v63; // eax
  size_t v64; // rdx
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  void *v71; // rbx
  HANDLE v72; // rax
  void *v73; // rbx
  HANDLE v74; // rax
  HANDLE v75; // rax
  HANDLE v76; // rax
  void *v77; // r15
  void *v78; // r14
  HANDLE v79; // rax
  void *v80; // rax
  void *v81; // r12
  size_t v82; // r14
  HANDLE v83; // rax
  void *v84; // rax
  void *v85; // r13
  unsigned int v86; // r15d
  unsigned int v87; // r11d
  int v88; // eax
  unsigned int v89; // r11d
  int v90; // r9d
  int v91; // eax
  unsigned int v92; // r11d
  int v93; // r9d
  int v94; // eax
  int v95; // r9d
  unsigned int v96; // ebx
  HANDLE v97; // rax
  void *v98; // rax
  unsigned int *v99; // r9
  unsigned int v100; // r11d
  _DWORD *v101; // rcx
  int v102; // r9d
  _QWORD *v103; // rax
  int v104; // eax
  int v105; // edx
  int v106; // ebx
  int *v107; // r9
  int v108; // eax
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  _DWORD *v111; // r9
  __int64 v112; // r11
  void *v113; // rcx
  int v114; // eax
  int v115; // edx
  int *v116; // r9
  int v117; // eax
  unsigned __int64 v118; // r9
  unsigned int v119; // r10d
  int v120; // r11d
  _DWORD *v121; // r9
  _DWORD *v122; // rcx
  int v123; // eax
  int v124; // edx
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  unsigned int v133; // ecx
  int v134; // r10d
  int v135; // eax
  unsigned int v136; // r10d
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  unsigned __int8 *v147; // r13
  unsigned int v148; // r15d
  int v149; // r12d
  int v150; // esi
  unsigned int v151; // eax
  unsigned int v152; // ebx
  HANDLE v153; // rax
  _DWORD *v154; // rbx
  unsigned int v155; // r9d
  void *v156; // rcx
  HANDLE v157; // rax
  _QWORD *v158; // r14
  int v159; // esi
  unsigned __int64 v160; // rsi
  _BYTE *v161; // rax
  char *v162; // r15
  unsigned __int8 v163; // dl
  unsigned __int64 v164; // rcx
  int v165; // ebx
  unsigned __int8 *v166; // r10
  _BYTE *v167; // r9
  unsigned int v168; // r8d
  int v169; // r13d
  int v170; // eax
  int v171; // ebx
  char v172; // r11
  int v173; // r8d
  unsigned int v174; // ebx
  int v175; // ecx
  int v176; // eax
  unsigned __int64 v177; // r12
  _BYTE *v178; // rsi
  int v179; // r15d
  unsigned __int8 *v180; // rdi
  int v181; // r14d
  int v182; // edx
  int v183; // r11d
  int v184; // r10d
  int v185; // eax
  int v186; // r11d
  int v187; // r10d
  int v188; // ebx
  int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  int v192; // ebx
  unsigned int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  unsigned int v200; // ebx
  unsigned int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  unsigned int v210; // ebx
  int v211; // eax
  int v212; // r9d
  unsigned int v213; // esi
  HANDLE v214; // rax
  _DWORD *v215; // rax
  _DWORD *v216; // rbx
  HANDLE v217; // rax
  void *v218; // rax
  HANDLE v219; // rax
  _OWORD *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rax
  void *v223; // r15
  HANDLE v224; // rax
  void *v225; // r15
  HANDLE v226; // rax
  void *v227; // r15
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  HANDLE v238; // rax
  const void **v239; // r14
  int v240; // esi
  unsigned int v241; // eax
  unsigned int v242; // ebx
  HANDLE v243; // rax
  _DWORD *v244; // rbx
  void *v245; // rcx
  void *v246; // rcx
  HANDLE v247; // rax
  int v248; // ebx
  int v249; // eax
  int v250; // ecx
  unsigned int v251; // eax
  int v252; // eax
  unsigned int v253; // r9d
  unsigned int *v254; // rcx
  unsigned int v255; // r14d
  int v256; // r10d
  int v257; // r10d
  void *v258; // rax
  unsigned int *v259; // rcx
  unsigned int v260; // r14d
  int v261; // r9d
  int v262; // r10d
  int v263; // r10d
  void *v264; // rax
  int v265; // r11d
  unsigned int v266; // eax
  unsigned int v267; // ebx
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // r14
  signed int LastError; // eax
  unsigned int v272; // r9d
  FARPROC ProcAddress; // rax
  int v274; // eax
  int v275; // esi
  unsigned int *v276; // r14
  size_t v277; // rbx
  SIZE_T v278; // r12
  int v279; // r9d
  int v280; // r9d
  SIZE_T v281; // r14
  int v282; // r9d
  void *v283; // r13
  int v284; // r9d
  SIZE_T v285; // r15
  int v286; // r10d
  int v287; // r9d
  int v288; // r9d
  HANDLE v289; // rax
  _QWORD *v290; // rax
  _QWORD *v291; // rbx
  void *v292; // rsi
  HANDLE v293; // rax
  void *v294; // rax
  HANDLE v295; // rax
  void *v296; // rax
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r14
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  HANDLE v305; // rax
  _QWORD *v306; // rbx
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  HANDLE v313; // rax
  unsigned __int8 *v314; // r15
  __int64 v315; // rsi
  unsigned __int64 v316; // rsi
  void *v317; // rdx
  DirectUI *v318; // r14
  unsigned __int8 *v319; // r11
  _BYTE *v320; // r10
  int v321; // r8d
  int v322; // r13d
  int v323; // r12d
  char v324; // r9
  int v325; // eax
  unsigned int v326; // r9d
  int v327; // eax
  int v328; // eax
  int v329; // r9d
  unsigned __int64 v330; // r15
  int v331; // r12d
  _BYTE *v332; // rsi
  unsigned __int8 *v333; // rdi
  unsigned int v334; // r14d
  int v335; // r11d
  int v336; // r10d
  int v337; // eax
  unsigned int v338; // r11d
  int v339; // ebx
  int v340; // r10d
  int v341; // r8d
  int v342; // ebx
  unsigned int v343; // r8d
  int v344; // ebx
  int v345; // r8d
  unsigned int v346; // ebx
  int v347; // r8d
  int v348; // ebx
  int v349; // r8d
  unsigned int v350; // ebx
  int v351; // ecx
  int v352; // ebx
  unsigned int v353; // r9d
  int v354; // ebx
  int v355; // r9d
  int v356; // ebx
  int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  int v360; // ebx
  int v361; // r9d
  unsigned int v362; // ebx
  int v363; // r9d
  unsigned int v364; // ecx
  unsigned __int64 i; // rax
  int v366; // esi
  unsigned int v367; // r9d
  int *v368; // r12
  HANDLE v369; // rax
  int v370; // esi
  int v371; // r10d
  int v372; // r9d
  unsigned int v373; // r10d
  SIZE_T v374; // r15
  int v375; // r10d
  int v376; // r9d
  unsigned int v377; // r9d
  void *v378; // rbx
  void *v379; // r12
  unsigned int v380; // r13d
  void *v381; // r9
  void *v382; // r11
  int *v383; // r9
  unsigned __int64 v384; // r11
  int v385; // eax
  unsigned __int64 v386; // r9
  unsigned int v387; // r10d
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  _QWORD *v391; // r14
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  _QWORD *v403; // r14
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  int v413; // r9d
  int *v414; // rax
  LPVOID v415; // rcx
  unsigned int v416; // r10d
  int v417; // r9d
  int v418; // r9d
  _QWORD *v419; // rax
  LPVOID v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  LPVOID v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r10d
  void *v429; // r11
  unsigned int *v430; // rcx
  unsigned int v431; // ebx
  int v432; // r9d
  int v433; // r9d
  unsigned int *v434; // rax
  unsigned int v435; // ebx
  unsigned int *v436; // rcx
  unsigned int v437; // r14d
  unsigned int v438; // r10d
  const void *v439; // r11
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  int v443; // ecx
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  int v447; // r11d
  int v448; // ebx
  _DWORD *v449; // r10
  void *v450; // rcx
  unsigned int v451; // r11d
  int *v452; // r10
  unsigned __int64 v453; // r10
  unsigned int v454; // r9d
  int v455; // r11d
  int v456; // ebx
  unsigned int *v457; // r10
  void *v458; // rcx
  unsigned int v459; // r11d
  int *v460; // r10
  unsigned __int64 v461; // r10
  unsigned int v462; // r9d
  int v463; // r11d
  _DWORD *v464; // r10
  _QWORD *v465; // rax
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  unsigned int v468; // r12d
  _QWORD *v469; // r15
  int *v470; // r13
  int v471; // ebx
  void *v472; // r9
  unsigned int v473; // eax
  unsigned int v474; // ebx
  HANDLE v475; // rax
  _DWORD *v476; // r14
  unsigned int v477; // r11d
  size_t v478; // rcx
  HANDLE v479; // rax
  int v480; // ebx
  int v481; // ebx
  SIZE_T v482; // r14
  _BYTE *v483; // rax
  char *v484; // r12
  unsigned __int8 *v485; // r8
  unsigned __int8 v486; // dl
  SIZE_T v487; // rcx
  int v488; // ebx
  _BYTE *v489; // r9
  signed int v490; // r11d
  signed int v491; // eax
  int v492; // ebx
  char v493; // r10
  size_t v494; // rcx
  int v495; // r8d
  int v496; // ecx
  unsigned int v497; // ebx
  int v498; // ecx
  int v499; // eax
  SIZE_T v500; // rax
  _BYTE *v501; // r14
  int v502; // esi
  unsigned __int8 *v503; // rdi
  int v504; // r13d
  SIZE_T v505; // r15
  int v506; // r12d
  int v507; // edx
  int v508; // r10d
  int v509; // r9d
  int v510; // eax
  int v511; // r10d
  int v512; // r9d
  int v513; // ebx
  int v514; // r11d
  int v515; // ebx
  int v516; // r11d
  int v517; // ebx
  unsigned int v518; // r11d
  int v519; // ebx
  int v520; // r11d
  int v521; // ebx
  int v522; // r11d
  int v523; // ebx
  int v524; // r11d
  unsigned int v525; // ebx
  unsigned int v526; // r11d
  int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  unsigned int v535; // ebx
  int v536; // eax
  unsigned int v537; // ebx
  HANDLE v538; // rax
  _DWORD *v539; // rax
  _DWORD *v540; // r14
  HANDLE v541; // rax
  void *v542; // rax
  HANDLE v543; // rax
  _OWORD *v544; // rax
  HANDLE v545; // rax
  _QWORD *v546; // rax
  void *v547; // r12
  HANDLE v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  HANDLE v553; // rax
  void *v554; // r14
  HANDLE v555; // rax
  void *v556; // r14
  HANDLE v557; // rax
  void *v558; // r14
  HANDLE v559; // rax
  void *v560; // r14
  HANDLE v561; // rax
  HANDLE v562; // rax
  const void **v563; // r14
  int v564; // ebx
  unsigned int v565; // eax
  unsigned int v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // r12
  void *v569; // rcx
  void *v570; // rcx
  HANDLE v571; // rax
  int v572; // eax
  int v573; // ecx
  unsigned int v574; // eax
  int v575; // eax
  unsigned int v576; // r9d
  unsigned int *v577; // rcx
  int v578; // r14d
  unsigned int v579; // r12d
  int v580; // r14d
  void *v581; // rax
  unsigned int *v582; // rcx
  int v583; // r14d
  unsigned int v584; // r12d
  int v585; // r9d
  int v586; // r14d
  void *v587; // rax
  int v588; // r10d
  int v589; // r11d
  unsigned int v590; // eax
  void *v591; // r14
  HANDLE v592; // rax
  _QWORD *v593; // r14
  void *v594; // r12
  HANDLE v595; // rax
  void *v596; // r12
  HANDLE v597; // rax
  void *v598; // r12
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // r14
  HANDLE v602; // rax
  void *v603; // r14
  HANDLE v604; // rax
  void *v605; // r14
  HANDLE v606; // rax
  void *v607; // r14
  HANDLE v608; // rax
  void *v609; // r14
  HANDLE v610; // rax
  HANDLE v611; // rax
  HANDLE v612; // rax
  unsigned int *v613; // rbx
  unsigned int v614; // r9d
  int v615; // r10d
  __int64 v616; // r11
  int *v617; // rax
  int v618; // r9d
  unsigned int v619; // ebx
  HANDLE v620; // rax
  _DWORD *v621; // rax
  _DWORD *v622; // r14
  signed int v623; // eax
  unsigned int v624; // r9d
  FARPROC v625; // rax
  int v626; // eax
  int v627; // ebx
  int v628; // r9d
  SIZE_T v629; // r10
  int v630; // r10d
  int v631; // r9d
  SIZE_T v632; // r12
  int v633; // r9d
  int v634; // r9d
  SIZE_T v635; // r13
  int v636; // r11d
  int v637; // r9d
  int v638; // r9d
  int v639; // r10d
  HANDLE v640; // rax
  _QWORD *v641; // rax
  size_t v642; // r14
  void *v643; // rbx
  HANDLE v644; // rax
  SIZE_T v645; // r15
  void *v646; // rax
  const void *v647; // rbx
  HANDLE v648; // rax
  void *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  void *v652; // r15
  HANDLE v653; // rax
  void *v654; // r15
  HANDLE v655; // rax
  void *v656; // r15
  HANDLE v657; // rax
  HANDLE v658; // rax
  _QWORD *v659; // r14
  void *v660; // r12
  HANDLE v661; // rax
  void *v662; // r12
  HANDLE v663; // rax
  void *v664; // r12
  HANDLE v665; // rax
  HANDLE v666; // rax
  int *v667; // r14
  size_t v668; // rbx
  __int64 v669; // r12
  size_t v670; // r12
  void *v671; // rdx
  DirectUI *v672; // r13
  unsigned __int8 *v673; // r11
  _BYTE *v674; // r10
  int v675; // r9d
  int v676; // r8d
  char v677; // si
  int v678; // eax
  int v679; // ecx
  unsigned int v680; // ebx
  unsigned int v681; // r9d
  int v682; // eax
  int v683; // eax
  int v684; // r14d
  _BYTE *v685; // rdi
  unsigned __int8 *v686; // r15
  char *v687; // r13
  unsigned int v688; // r12d
  int v689; // esi
  int v690; // r11d
  int v691; // r10d
  int v692; // eax
  unsigned int v693; // r11d
  int v694; // ebx
  int v695; // r10d
  int v696; // r8d
  int v697; // ebx
  unsigned int v698; // r8d
  int v699; // ebx
  int v700; // r8d
  unsigned int v701; // ebx
  int v702; // r8d
  int v703; // ebx
  int v704; // r8d
  unsigned int v705; // ebx
  int v706; // ecx
  int v707; // ebx
  unsigned int v708; // r9d
  int v709; // ebx
  int v710; // r9d
  int v711; // ebx
  int v712; // r9d
  int v713; // ebx
  int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  unsigned int v717; // ebx
  int v718; // r9d
  unsigned int v719; // ecx
  size_t k; // rax
  int v721; // ebx
  unsigned int v722; // r9d
  HANDLE v723; // rax
  int v724; // ebx
  int v725; // r10d
  int v726; // r9d
  __int64 v727; // r10
  SIZE_T v728; // r13
  int v729; // r10d
  int v730; // r9d
  unsigned int v731; // r9d
  void *v732; // r14
  void *v733; // rax
  SIZE_T v734; // r9
  void *v735; // r11
  int *v736; // r9
  unsigned __int64 v737; // r11
  int v738; // eax
  unsigned __int64 v739; // r9
  unsigned int v740; // r10d
  HANDLE v741; // rax
  int v742; // r9d
  _QWORD *v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  HANDLE v749; // rax
  CreativeFramework::Policy *v750; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v753; // [rsp+40h] [rbp-C8h] BYREF
  void *v754; // [rsp+48h] [rbp-C0h] BYREF
  void *v755; // [rsp+50h] [rbp-B8h]
  void *v756; // [rsp+58h] [rbp-B0h]
  __int64 v757; // [rsp+60h] [rbp-A8h]
  size_t v758; // [rsp+68h] [rbp-A0h] BYREF
  size_t v759; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  int v761; // [rsp+80h] [rbp-88h]
  int v762; // [rsp+84h] [rbp-84h]
  unsigned int v763; // [rsp+88h] [rbp-80h]
  unsigned int v764; // [rsp+8Ch] [rbp-7Ch]
  int v765; // [rsp+90h] [rbp-78h]
  int v766; // [rsp+94h] [rbp-74h]
  void *v767; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v768; // [rsp+A0h] [rbp-68h]
  unsigned int v769; // [rsp+A4h] [rbp-64h]
  int v770; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v771; // [rsp+ACh] [rbp-5Ch] BYREF
  size_t v772; // [rsp+B0h] [rbp-58h] BYREF
  void *v773; // [rsp+B8h] [rbp-50h]
  void *v774; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v776; // [rsp+D0h] [rbp-38h] BYREF
  void *v777; // [rsp+D8h] [rbp-30h] BYREF
  void *v778; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v779; // [rsp+E8h] [rbp-20h]
  unsigned int v780; // [rsp+ECh] [rbp-1Ch]
  int v781; // [rsp+F0h] [rbp-18h]
  int v782; // [rsp+F4h] [rbp-14h]
  unsigned int v783; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v784; // [rsp+FCh] [rbp-Ch] BYREF
  int v785; // [rsp+100h] [rbp-8h]
  unsigned __int64 v786; // [rsp+108h] [rbp+0h]
  LPVOID v787; // [rsp+110h] [rbp+8h]
  SIZE_T v788; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v789; // [rsp+120h] [rbp+18h] BYREF
  int v790; // [rsp+128h] [rbp+20h]
  unsigned int v791; // [rsp+12Ch] [rbp+24h]
  int v792; // [rsp+130h] [rbp+28h]
  int v793; // [rsp+134h] [rbp+2Ch]
  unsigned int v794; // [rsp+138h] [rbp+30h]
  unsigned int v795; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v796; // [rsp+140h] [rbp+38h]
  int v797; // [rsp+144h] [rbp+3Ch]
  int v798; // [rsp+148h] [rbp+40h]
  int v799; // [rsp+150h] [rbp+48h]
  int v800; // [rsp+158h] [rbp+50h]
  int v801; // [rsp+15Ch] [rbp+54h]
  unsigned int v802; // [rsp+160h] [rbp+58h]
  int v803; // [rsp+164h] [rbp+5Ch]
  int v804; // [rsp+168h] [rbp+60h]
  unsigned int v805; // [rsp+16Ch] [rbp+64h] BYREF
  size_t v806; // [rsp+170h] [rbp+68h]
  DirectUI *v807; // [rsp+178h] [rbp+70h]
  unsigned int v808; // [rsp+180h] [rbp+78h]
  unsigned int v809; // [rsp+184h] [rbp+7Ch]
  unsigned int v810; // [rsp+188h] [rbp+80h]
  int v811; // [rsp+18Ch] [rbp+84h]
  int v812; // [rsp+190h] [rbp+88h]
  unsigned int v813; // [rsp+194h] [rbp+8Ch] BYREF
  LPVOID v814; // [rsp+198h] [rbp+90h]
  unsigned __int64 v815; // [rsp+1A0h] [rbp+98h]
  LPVOID v816; // [rsp+1A8h] [rbp+A0h]
  unsigned int v817; // [rsp+1B0h] [rbp+A8h]
  unsigned int v818; // [rsp+1B4h] [rbp+ACh]
  int v819; // [rsp+1B8h] [rbp+B0h]
  unsigned int v820; // [rsp+1BCh] [rbp+B4h] BYREF
  LPVOID v821; // [rsp+1C0h] [rbp+B8h]
  LPVOID v822; // [rsp+1C8h] [rbp+C0h]
  int v823; // [rsp+1D0h] [rbp+C8h]
  int v824; // [rsp+1D4h] [rbp+CCh]
  int v825; // [rsp+1D8h] [rbp+D0h]
  int v826; // [rsp+1E0h] [rbp+D8h]
  int v827; // [rsp+1E8h] [rbp+E0h]
  int v828; // [rsp+1F0h] [rbp+E8h]
  int v829; // [rsp+1F4h] [rbp+ECh]
  unsigned int v830; // [rsp+1F8h] [rbp+F0h]
  int v831; // [rsp+1FCh] [rbp+F4h]
  int v832; // [rsp+200h] [rbp+F8h]
  int v833; // [rsp+204h] [rbp+FCh]
  int v834; // [rsp+208h] [rbp+100h]
  unsigned int v835; // [rsp+20Ch] [rbp+104h]
  int v836; // [rsp+210h] [rbp+108h]
  LPVOID v837; // [rsp+218h] [rbp+110h]
  int *v838; // [rsp+220h] [rbp+118h] BYREF
  unsigned int v839; // [rsp+228h] [rbp+120h]
  int v840; // [rsp+22Ch] [rbp+124h]
  int v841; // [rsp+230h] [rbp+128h]
  int v842; // [rsp+238h] [rbp+130h]
  int v843; // [rsp+240h] [rbp+138h]
  int v844; // [rsp+244h] [rbp+13Ch]
  int v845; // [rsp+248h] [rbp+140h]
  LPVOID v846; // [rsp+250h] [rbp+148h]
  size_t v847; // [rsp+258h] [rbp+150h]
  size_t v848; // [rsp+260h] [rbp+158h]
  unsigned __int64 v849; // [rsp+268h] [rbp+160h]
  size_t v850; // [rsp+270h] [rbp+168h]
  void *v851; // [rsp+278h] [rbp+170h]
  unsigned __int64 v852; // [rsp+280h] [rbp+178h]
  size_t Size; // [rsp+288h] [rbp+180h]
  size_t v854; // [rsp+290h] [rbp+188h]
  unsigned __int64 v855; // [rsp+298h] [rbp+190h]
  unsigned __int64 v856; // [rsp+2A0h] [rbp+198h]
  void *Src; // [rsp+2A8h] [rbp+1A0h]
  void *v858; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v859; // [rsp+2B8h] [rbp+1B0h]
  SIZE_T v860; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v861; // [rsp+2C8h] [rbp+1C0h]
  __int64 v862; // [rsp+2D0h] [rbp+1C8h]
  _OWORD *v863; // [rsp+2D8h] [rbp+1D0h]
  __int64 v864; // [rsp+2E0h] [rbp+1D8h]
  void *v865; // [rsp+2E8h] [rbp+1E0h]
  void *v866; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  unsigned int v868; // [rsp+300h] [rbp+1F8h]
  int *v869; // [rsp+308h] [rbp+200h]
  _QWORD *v870; // [rsp+310h] [rbp+208h]
  _DWORD *v871; // [rsp+318h] [rbp+210h]
  void *v872; // [rsp+320h] [rbp+218h]
  unsigned int *v873; // [rsp+328h] [rbp+220h]
  _DWORD *v874; // [rsp+330h] [rbp+228h]
  __int64 v875; // [rsp+338h] [rbp+230h]
  void *v876; // [rsp+340h] [rbp+238h]
  void *v877; // [rsp+348h] [rbp+240h]
  unsigned __int64 v878; // [rsp+350h] [rbp+248h]
  unsigned __int64 v879; // [rsp+358h] [rbp+250h]
  SIZE_T v880; // [rsp+360h] [rbp+258h]
  __int64 *v881; // [rsp+368h] [rbp+260h]
  __int64 v882; // [rsp+370h] [rbp+268h]
  _OWORD *v883; // [rsp+378h] [rbp+270h]
  __int64 v884; // [rsp+380h] [rbp+278h]
  void *v885; // [rsp+388h] [rbp+280h]
  void *v886; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  int v888; // [rsp+3A0h] [rbp+298h]
  int v889; // [rsp+3A4h] [rbp+29Ch]
  _QWORD v890[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v891; // [rsp+3B8h] [rbp+2B0h]
  unsigned int v892; // [rsp+3BCh] [rbp+2B4h]
  int v893; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v894[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v895; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v896; // [rsp+3DCh] [rbp+2D4h]
  int v897; // [rsp+3E0h] [rbp+2D8h]
  __int64 v898; // [rsp+3E8h] [rbp+2E0h]
  int *v899; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v900; // [rsp+3F8h] [rbp+2F0h]
  void *j; // [rsp+400h] [rbp+2F8h] BYREF
  void *v902; // [rsp+408h] [rbp+300h]

  v1 = 0;
  v812 = 0;
  v838 = 0LL;
  v811 = 0;
  v789 = 0LL;
  v792 = 0;
  v810 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v789, v2);
  v851 = v789;
  if ( v789 )
  {
    v819 = 0;
    v759 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v786 = 0LL;
    v6 = 0LL;
    v787 = 0LL;
    Src = &unk_180554700;
    v785 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v771 = -1;
    v3 = -1073741801;
    v9 = v8;
    if ( !v8 )
    {
      LODWORD(v753) = -1073741801;
      goto LABEL_104;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v755 = v9;
    v854 = 8LL;
    v858 = &unk_180554658;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
      LODWORD(v753) = -1073741801;
      v6 = 0LL;
      goto LABEL_104;
    }
    memcpy_0(v12, v858, v854);
    v14 = v854;
    v756 = v13;
    v856 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, (int *)&v754);
    v16 = v781;
    v3 = v15;
    LODWORD(v753) = v15;
    if ( v15 >= 0 )
      v16 = (int)v754;
    v781 = v16;
    if ( v15 < 0 )
      goto LABEL_29;
    v17 = RtlUIntAdd(0, v16, (int *)&dwBytes);
    v3 = v17 | 0x10000000;
    LODWORD(v753) = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_29;
    v18 = RtlUIntAdd(4u, v10, (int *)&v754);
    LODWORD(v753) = v18;
    v3 = v18;
    if ( v18 >= 0 )
      v19 = (int)v754;
    v781 = v19;
    if ( v18 < 0 )
      goto LABEL_29;
    v20 = RtlUIntAdd(dwBytes, v19, (int *)&dwBytes);
    v3 = v20 | 0x10000000;
    LODWORD(v753) = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_29;
    v21 = RtlUIntAdd(4u, v14, (int *)&v754);
    LODWORD(v753) = v21;
    v3 = v21;
    if ( v21 >= 0 )
      v22 = (int)v754;
    v781 = v22;
    if ( v21 < 0 )
      goto LABEL_29;
    v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
    v3 = v23 | 0x10000000;
    LODWORD(v753) = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_29;
    v24 = RtlUIntAdd(4u, 8, (int *)&v754);
    LODWORD(v753) = v24;
    v3 = v24;
    if ( v24 >= 0 )
      v25 = (int)v754;
    v781 = v25;
    if ( v24 < 0 )
      goto LABEL_29;
    v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
    v3 = v26 | 0x10000000;
    LODWORD(v753) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_29;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v27, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_28:
      LODWORD(v753) = v3;
LABEL_29:
      v6 = v13;
LABEL_103:
      v5 = v9;
      goto LABEL_104;
    }
    v28 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v754);
    LODWORD(v753) = v28;
    v3 = v28;
    if ( v28 >= 0 )
      v29 = (int)v754;
    v781 = v29;
    if ( v28 < 0 )
      goto LABEL_29;
    v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes);
    v3 = v30 | 0x10000000;
    LODWORD(v753) = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_29;
    v31 = RtlUIntAdd(4u, 4, (int *)&v754);
    LODWORD(v753) = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = (int)v754;
    v781 = v32;
    if ( v31 < 0 )
      goto LABEL_29;
    v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
    v3 = v33 | 0x10000000;
    LODWORD(v753) = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_29;
    v34 = RtlUIntAdd(4u, 4, (int *)&v754);
    LODWORD(v753) = v34;
    v3 = v34;
    if ( v34 >= 0 )
      v35 = (int)v754;
    v781 = v35;
    if ( v34 < 0 )
      goto LABEL_29;
    v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
    v3 = v36 | 0x10000000;
    LODWORD(v753) = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_29;
    HIDWORD(v759) = dwBytes;
    v37 = dwBytes;
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 8u, v37);
    if ( !v39 )
    {
      v3 = -1073741801;
      goto LABEL_28;
    }
    lpMem = v39;
    LODWORD(v759) = 0;
    v827 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v778);
    LODWORD(v753) = v3;
    if ( v3 < 0 )
      goto LABEL_29;
    if ( v40 + 2 > (_DWORD *)((char *)v40 + HIDWORD(v759)) )
    {
LABEL_46:
      v3 = -1073741789;
      goto LABEL_28;
    }
    v41 = v778;
    *v40 = 4;
    *v41 = v827;
    v42 = v759 + 1;
    LODWORD(v759) = v759 + 1;
    if ( (_DWORD)v10 )
    {
      if ( lpMem )
      {
        v45 = (int *)lpMem;
        v758 = (size_t)lpMem;
        if ( v42 )
        {
          while ( 1 )
          {
            v46 = RtlUIntAdd(4u, *v45, (int *)&v754);
            LODWORD(v753) = v46;
            v3 = v46;
            if ( v46 >= 0 )
              v48 = (unsigned int)v754;
            v804 = v48;
            if ( v46 < 0 )
              break;
            LODWORD(v753) = RtlULongLongAdd(v47, v48, (__int64 *)&v758);
            v3 = v753;
            if ( (v753 & 0x80000000) != 0LL )
              break;
            v45 = (int *)v758;
            if ( v49 + 1 >= (unsigned int)v759 )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v45, 4LL, (__int64 *)&v778);
          v3 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            if ( (char *)v50 + v10 + 4 > (char *)lpMem + HIDWORD(v759) )
              goto LABEL_46;
            v51 = v778;
            *v50 = v10;
            memcpy_0(v51, v9, v10);
            LODWORD(v759) = v759 + 1;
          }
        }
      }
      else
      {
        v43 = RtlUIntAdd(4u, v10, (int *)&v754);
        v44 = v804;
        v3 = v43;
        LODWORD(v753) = v43;
        if ( v43 >= 0 )
          v44 = (int)v754;
        v804 = v44;
        if ( v43 >= 0 )
        {
          LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v44, (int *)&v759 + 1);
          v3 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            LODWORD(v759) = v759 + 1;
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v753) = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_29;
LABEL_66:
    if ( v14 )
    {
      if ( !lpMem )
      {
        v52 = 4LL;
        v53 = RtlUIntAdd(4u, v14, (int *)&v754);
        v54 = v803;
        v3 = v53;
        LODWORD(v753) = v53;
        if ( v53 >= 0 )
          v54 = (int)v754;
        v803 = v54;
        if ( v53 >= 0 )
        {
          LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v54, (int *)&v759 + 1);
          v3 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            LODWORD(v759) = v759 + 1;
            goto LABEL_84;
          }
        }
LABEL_83:
        if ( v3 < 0 )
        {
LABEL_102:
          v6 = v756;
          goto LABEL_103;
        }
LABEL_84:
        v859 = v856;
        if ( lpMem )
        {
          v65 = (int *)lpMem;
          v758 = (size_t)lpMem;
          if ( (_DWORD)v759 )
          {
            while ( 1 )
            {
              v66 = RtlUIntAdd(v52, *v65, (int *)&v754);
              LODWORD(v753) = v66;
              v3 = v66;
              if ( v66 >= 0 )
                v68 = (unsigned int)v754;
              v802 = v68;
              if ( v66 < 0 )
                break;
              LODWORD(v753) = RtlULongLongAdd(v67, v68, (__int64 *)&v758);
              v3 = v753;
              if ( (v753 & 0x80000000) != 0LL )
                break;
              v65 = (int *)v758;
              if ( v69 + 1 >= (unsigned int)v759 )
                goto LABEL_98;
            }
          }
          else
          {
LABEL_98:
            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v65, v52, (__int64 *)&v778);
            v3 = v753;
            if ( (v753 & 0x80000000) == 0LL )
            {
              if ( v70 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v759)) )
              {
                v3 = -1073741789;
LABEL_101:
                LODWORD(v753) = v3;
                goto LABEL_102;
              }
              v103 = v778;
              *v70 = 8;
              *v103 = v859;
              LODWORD(v759) = v759 + 1;
            }
          }
        }
        else
        {
          v63 = RtlUIntAdd(v52, 8, (int *)&v754);
          v64 = v802;
          v3 = v63;
          LODWORD(v753) = v63;
          if ( v63 >= 0 )
            v64 = (unsigned int)v754;
          v802 = v64;
          if ( v63 >= 0 )
          {
            LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v64, (int *)&v759 + 1);
            v3 = v753;
            if ( (v753 & 0x80000000) == 0LL )
            {
              LODWORD(v759) = v759 + 1;
              goto LABEL_134;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_102;
LABEL_134:
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v64, &v758) < 0 )
        {
          v3 = -1073741762;
          goto LABEL_101;
        }
        LODWORD(v753) = RtlULongLongAdd(v758, 1LL, (__int64 *)&v758);
        v3 = v753;
        if ( (v753 & 0x80000000) == 0LL )
        {
          if ( 2 * (_DWORD)v758 )
          {
            if ( lpMem )
            {
              v106 = 0;
              v107 = (int *)lpMem;
              v758 = (size_t)lpMem;
              if ( (_DWORD)v759 )
              {
                while ( 1 )
                {
                  v108 = RtlUIntAdd(v52, *v107, (int *)&v754);
                  LODWORD(v753) = v108;
                  v3 = v108;
                  if ( v108 >= 0 )
                    v110 = (unsigned int)v754;
                  v801 = v110;
                  if ( v108 < 0 )
                    break;
                  LODWORD(v753) = RtlULongLongAdd(v109, v110, (__int64 *)&v758);
                  v3 = v753;
                  if ( (v753 & 0x80000000) != 0LL )
                    break;
                  v107 = (int *)v758;
                  if ( ++v106 >= (unsigned int)v759 )
                    goto LABEL_150;
                }
              }
              else
              {
LABEL_150:
                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v107, v52, (__int64 *)&v778);
                v3 = v753;
                if ( (v753 & 0x80000000) == 0LL )
                {
                  if ( (char *)v111 + v112 + 4 <= (char *)lpMem + HIDWORD(v759) )
                  {
                    v113 = v778;
                    *v111 = v112;
                    memcpy_0(v113, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v112);
                    LODWORD(v759) = v759 + 1;
                  }
                  else
                  {
                    v3 = -1073741789;
                    LODWORD(v753) = -1073741789;
                  }
                }
              }
            }
            else
            {
              v104 = RtlUIntAdd(v52, 2 * (int)v758, (int *)&v754);
              v105 = v801;
              v3 = v104;
              LODWORD(v753) = v104;
              if ( v104 >= 0 )
                v105 = (int)v754;
              v801 = v105;
              if ( v104 >= 0 )
              {
                LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v105, (int *)&v759 + 1);
                v3 = v753;
                if ( (v753 & 0x80000000) == 0LL )
                {
                  LODWORD(v759) = v759 + 1;
                  v3 = 0;
                  LODWORD(v753) = 0;
                }
              }
            }
          }
          else
          {
            v3 = -1073741811;
            LODWORD(v753) = -1073741811;
          }
        }
        if ( v3 < 0 )
          goto LABEL_102;
        v826 = v792;
        if ( lpMem )
        {
          v116 = (int *)lpMem;
          v758 = (size_t)lpMem;
          if ( (_DWORD)v759 )
          {
            while ( 1 )
            {
              v117 = RtlUIntAdd(v52, *v116, (int *)&v754);
              LODWORD(v753) = v117;
              v3 = v117;
              if ( v117 >= 0 )
                v119 = (unsigned int)v754;
              v798 = v119;
              if ( v117 < 0 )
                break;
              LODWORD(v753) = RtlULongLongAdd(v118, v119, (__int64 *)&v758);
              v3 = v753;
              if ( (v753 & 0x80000000) != 0LL )
                break;
              v116 = (int *)v758;
              if ( v120 + 1 >= (unsigned int)v759 )
                goto LABEL_168;
            }
          }
          else
          {
LABEL_168:
            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v116, v52, (__int64 *)&v778);
            v3 = v753;
            if ( (v753 & 0x80000000) == 0LL )
            {
              if ( v121 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v759)) )
                goto LABEL_170;
              v122 = v778;
              *v121 = v52;
              *v122 = v826;
              LODWORD(v759) = v759 + 1;
            }
          }
        }
        else
        {
          v114 = RtlUIntAdd(v52, v52, (int *)&v754);
          v115 = v798;
          v3 = v114;
          LODWORD(v753) = v114;
          if ( v114 >= 0 )
            v115 = (int)v754;
          v798 = v115;
          if ( v114 >= 0 )
          {
            LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v115, (int *)&v759 + 1);
            v3 = v753;
            if ( (v753 & 0x80000000) == 0LL )
            {
              LODWORD(v759) = v759 + 1;
LABEL_173:
              v799 = v52;
              if ( !lpMem )
              {
                v123 = RtlUIntAdd(v52, v52, (int *)&v754);
                v124 = v797;
                v3 = v123;
                LODWORD(v753) = v123;
                if ( v123 >= 0 )
                  v124 = (int)v754;
                v797 = v124;
                if ( v123 >= 0 )
                {
                  LODWORD(v753) = RtlUIntAdd(HIDWORD(v759), v124, (int *)&v759 + 1);
                  v3 = v753;
                  if ( (v753 & 0x80000000) == 0LL )
                  {
                    LODWORD(v759) = v759 + 1;
                    goto LABEL_189;
                  }
                }
LABEL_188:
                if ( v3 < 0 )
                  goto LABEL_102;
LABEL_189:
                v132 = RtlUIntAdd(v52, v52, (int *)&v754);
                v134 = v782;
                v3 = v132;
                LODWORD(v753) = v132;
                if ( v132 >= 0 )
                  v134 = (int)v754;
                v782 = v134;
                if ( v132 < 0 )
                  goto LABEL_214;
                LODWORD(dwBytes) = v134;
                v135 = RtlUIntAdd(v133, 8, (int *)&v754);
                LODWORD(v753) = v135;
                v137 = v136;
                v3 = v135;
                if ( v135 >= 0 )
                  v137 = (int)v754;
                v782 = v137;
                if ( v135 < 0 )
                  goto LABEL_214;
                LODWORD(v753) = RtlUIntAdd(v136, v137, (int *)&dwBytes);
                v3 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                  goto LABEL_214;
                v138 = RtlUIntAdd(v52, v52, (int *)&v754);
                LODWORD(v753) = v138;
                v3 = v138;
                if ( v138 >= 0 )
                  v139 = (int)v754;
                v782 = v139;
                if ( v138 < 0 )
                  goto LABEL_214;
                LODWORD(v753) = RtlUIntAdd(dwBytes, v139, (int *)&dwBytes);
                v3 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                  goto LABEL_214;
                v140 = RtlUIntAdd(v52, v52, (int *)&v754);
                LODWORD(v753) = v140;
                v3 = v140;
                if ( v140 >= 0 )
                  v141 = (int)v754;
                v782 = v141;
                if ( v140 < 0 )
                  goto LABEL_214;
                LODWORD(v753) = RtlUIntAdd(dwBytes, v141, (int *)&dwBytes);
                v3 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                  goto LABEL_214;
                v142 = RtlUIntAdd(v52, v52, (int *)&v754);
                LODWORD(v753) = v142;
                v3 = v142;
                if ( v142 >= 0 )
                  v143 = (int)v754;
                v782 = v143;
                if ( v142 < 0 )
                  goto LABEL_214;
                LODWORD(v753) = RtlUIntAdd(dwBytes, v143, (int *)&dwBytes);
                v3 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                  goto LABEL_214;
                v144 = RtlUIntAdd(v52, v52, (int *)&v754);
                LODWORD(v753) = v144;
                v3 = v144;
                if ( v144 >= 0 )
                  v145 = (int)v754;
                v782 = v145;
                if ( v144 < 0 )
                {
LABEL_214:
                  v146 = v799;
                }
                else
                {
                  v3 = RtlUIntAdd(dwBytes, v145, (int *)&dwBytes);
                  LODWORD(v753) = v3;
                  v146 = v799;
                  if ( v3 >= 0 )
                    v146 = dwBytes;
                }
                v770 = v146;
                if ( v3 < 0 )
                  goto LABEL_102;
                v147 = 0LL;
                v788 = 0LL;
                v148 = 0;
                v821 = 0LL;
                v776 = 0LL;
                v149 = 0;
                LODWORD(v767) = 0;
                v814 = 0LL;
                v779 = 0;
                v758 = 0LL;
                pcchLength = 0LL;
                v791 = 0;
                v855 = __rdtsc();
                v784 = 8;
                v150 = RtlUIntAdd(8u, SHIDWORD(v759), (int *)&v784);
                if ( v150 >= 0 )
                {
                  v151 = (v784 + 7) & 0xFFFFFFF8;
                  if ( v151 >= v784 )
                  {
                    v784 = (v784 + 7) & 0xFFFFFFF8;
                    v152 = v151;
                    v153 = GetProcessHeap();
                    v154 = HeapAlloc(v153, 8u, v152);
                    if ( v154 )
                    {
                      v774 = v154;
                      *v154 = v759;
                      v150 = RtlULongLongAdd((unsigned __int64)v154, 4LL, (__int64 *)&v774);
                      if ( v150 >= 0 )
                      {
                        v156 = v774;
                        *(_DWORD *)v774 = HIDWORD(v759);
                        v150 = RtlULongLongAdd((unsigned __int64)v156, v155, (__int64 *)&v774);
                        if ( v150 >= 0 )
                        {
                          *(_QWORD *)((char *)v154 + v784 - 8) = v855;
                          memcpy_0(v774, lpMem, HIDWORD(v759));
                          v148 = v784;
                          v147 = (unsigned __int8 *)v154;
                          v788 = (SIZE_T)v154;
                          v154 = 0LL;
                        }
                      }
                      if ( v154 )
                      {
                        v157 = GetProcessHeap();
                        HeapFree(v157, 0, v154);
                      }
                    }
                    else
                    {
                      v150 = -1073741801;
                    }
                  }
                  else
                  {
                    v150 = -1073741675;
                  }
                }
                v3 = v150 | 0x10000000;
                LODWORD(v753) = v3;
                if ( v3 < 0 )
                  goto LABEL_499;
                v861 = 0LL;
                v158 = 0LL;
                v862 = 0LL;
                v863 = 0LL;
                v864 = 0LL;
                v846 = 0LL;
                v860 = 0LL;
                if ( v147 )
                {
                  v160 = v148;
                  j = (void *)v148;
                  if ( v148
                    && (v753 = v148 + 8LL, v161 = DirectUI::HAlloc((DirectUI *)v753), v754 = v161, (v162 = v161) != 0LL) )
                  {
                    v163 = 0;
                    v164 = 0LL;
                    LOBYTE(v757) = 0;
                    if ( v160 )
                    {
                      do
                        v163 ^= v147[v164++];
                      while ( v164 < v160 );
                      LOBYTE(v757) = v163;
                    }
                    v768 = 0;
                    v902 = (void *)0xC81ECB17B1B54A58LL;
                    v165 = -1;
                    v763 = -1;
                    LODWORD(dwBytes) = 0;
                    v166 = v147;
                    v167 = v161;
                    v168 = 0;
                    v169 = 0;
                    v170 = v160 & 7;
                    if ( (v160 & 7) != 0 )
                    {
                      LODWORD(dwBytes) = 0;
                      v171 = 0;
                      v172 = 56;
                      do
                      {
                        v173 = *v166;
                        v774 = v166 + 1;
                        if ( v171 >= 4 )
                          v169 |= v173 << v172;
                        else
                          v149 |= v173 << (v172 - 32);
                        ++v171;
                        v172 -= 8;
                        v166 = (unsigned __int8 *)v774;
                      }
                      while ( v171 < v170 );
                      LODWORD(dwBytes) = v149;
                      v168 = v149 ^ 0xB17A307A;
                      v174 = v169 ^ 0x42F6B18D;
                      v768 = v149 ^ 0xB17A307A;
                      v175 = 0;
                      v763 = v169 ^ 0x42F6B18D;
                      if ( (v160 & 7) != 0 )
                      {
                        do
                        {
                          if ( v175 >= 4 )
                          {
                            v174 = __ROL4__(v174, 8);
                            *v167 = v174;
                          }
                          else
                          {
                            v168 = __ROL4__(v168, 8);
                            *v167 = v168;
                          }
                          ++v175;
                          ++v167;
                        }
                        while ( v175 < v170 );
                        v168 = v768;
                        v174 = v763;
                      }
                      v176 = v170 - 4;
                      if ( v176 <= 0 )
                      {
                        v165 = 0;
                        v763 = 0;
                        if ( v176 < 0 )
                        {
                          v168 = v168 >> (-8 * v176) << (-8 * v176);
                          v768 = v168;
                        }
                      }
                      else
                      {
                        v165 = v174 >> (8 * (4 - v176)) << (8 * (4 - v176));
                        v763 = v165;
                      }
                    }
                    v177 = v160 >> 3;
                    if ( v160 >> 3 )
                    {
                      v178 = v167 + 7;
                      v179 = WORD2(v902);
                      v180 = v166 + 2;
                      v181 = dwBytes;
                      v182 = HIWORD(HIDWORD(v902));
                      do
                      {
                        v183 = *(v180 - 1) | (*(v180 - 2) << 8);
                        v184 = v180[2] << 8;
                        v185 = *v180;
                        v180 += 8;
                        v186 = *(v180 - 7) | ((v185 | (v183 << 8)) << 8);
                        v187 = *(v180 - 3) | ((*(v180 - 4) | ((*(v180 - 5) | v184) << 8)) << 8);
                        v188 = v187 ^ v165;
                        v189 = HIDWORD(v902) ^ v168 ^ v186 ^ (v188 - 19032);
                        v190 = (__ROR4__(v189, 7) + WORD1(v902) * __ROR4__(v168 ^ v186 ^ (v188 - 19032), 15)) ^ v188;
                        v191 = (v179 * __ROR4__(v190 - 1313519016, 9) - __ROR4__(v190, 10)) ^ v189;
                        v192 = (__ROL4__(v191, 5) + v182 * __ROL4__(v191 ^ v179, 4)) ^ v190;
                        v193 = (HIDWORD(v902) - (v192 ^ 0xB1B54A58)) ^ v191;
                        v194 = (WORD1(v902) * (v193 - 19032) - (v193 >> 6)) ^ v192;
                        v195 = (19032 * (v179 ^ __ROR4__(v194, 15))) ^ v193;
                        v196 = (v179 * (v182 + __ROR4__(~v195, 3))) ^ v194;
                        v197 = (v196 - HIDWORD(v902) - 19032) ^ v195;
                        v198 = (WORD1(v902) * (v197 ^ v182)) ^ __ROR4__(v197, 10) ^ v196;
                        v199 = __ROR4__(v198, 3) ^ (v179 * __ROL4__(v198 ^ 0x4A58, 6)) ^ v197;
                        v200 = (19032 * (__ROR4__(v199, 15) - v182)) ^ v198;
                        v201 = (v200 >> 15) ^ (19032 * __ROL4__(v200 - v179, 3)) ^ (v200 >> 1) ^ (19032 * (v200 ^ v182)) ^ v199;
                        v202 = (WORD1(v902) * (v201 - v179) - (v201 >> 13)) ^ v200;
                        v203 = __ROR4__(v202, 11) ^ (v179 * __ROR4__(-1313519016 - v202, 9)) ^ v201;
                        v204 = (v203 - v182 + 1313519016) ^ v202;
                        v205 = (19032 * (v204 ^ WORD1(v902)) - __ROR4__(v204, 7)) ^ v203;
                        v206 = (WORD1(v902) * __ROL4__(v205 ^ v182, 4) - __ROR4__(v205, 16)) ^ v204;
                        v207 = (__ROR4__(v206, 4) + v179 * __ROR4__(-1313519016 - v206, 10)) ^ v205;
                        v208 = __ROR4__(v207, 9) ^ (v182 * __ROR4__(v207 + 1313519016, 4)) ^ v206;
                        v209 = (19032 * __ROL4__(HIDWORD(v902) ^ v208, 8) - __ROL4__(v208, 2)) ^ v207;
                        v210 = (WORD1(v902) * __ROR4__(HIDWORD(v902) - v209, 11) - __ROR4__(v209, 12)) ^ v208;
                        v211 = v169 ^ HIDWORD(v902);
                        v212 = (v210 >> 8) ^ (v179 * (v210 ^ WORD1(v902))) ^ v209;
                        v169 = v187;
                        v768 = v181 ^ v212;
                        v763 = v212 ^ v210 ^ v211 ^ 0xB1B54A58;
                        v181 = v186;
                        *(v178 - 4) = v768;
                        v768 = __ROR4__(v768, 8);
                        *v178 = v763;
                        v178 += 8;
                        v763 = __ROR4__(v763, 8);
                        *(v178 - 13) = v768;
                        v768 = __ROR4__(v768, 8);
                        *(v178 - 9) = v763;
                        v763 = __ROR4__(v763, 8);
                        *(v178 - 14) = v768;
                        v768 = __ROR4__(v768, 8);
                        *(v178 - 10) = v763;
                        v763 = __ROR4__(v763, 8);
                        *(v178 - 15) = v768;
                        *(v178 - 11) = v763;
                        v168 = __ROR4__(v768, 8);
                        v165 = __ROR4__(v763, 8);
                        v768 = v168;
                        v763 = v165;
                        --v177;
                      }
                      while ( v177 );
                      v163 = v757;
                      v1 = 0;
                      v160 = (unsigned __int64)j;
                      v158 = 0LL;
                      v162 = (char *)v754;
                    }
                    *(_QWORD *)&v162[v160] = v163;
                    v213 = v753;
                    v860 = v753;
                    v846 = v162;
                    v861 = &qword_180554650;
                    v862 = 8LL;
                    v864 = 160LL;
                    v863 = xmmword_180554660;
                    v214 = GetProcessHeap();
                    v215 = HeapAlloc(v214, 8u, 0x30uLL);
                    v216 = v215;
                    if ( v215 )
                    {
                      *v215 = v213;
                      v217 = GetProcessHeap();
                      v218 = HeapAlloc(v217, 8u, v213);
                      if ( !v218 )
                        goto LABEL_257;
                      *((_QWORD *)v216 + 1) = v218;
                      memcpy_0(v218, v162, v213);
                      v216[4] = 160;
                      v219 = GetProcessHeap();
                      v220 = HeapAlloc(v219, 8u, 0xA0uLL);
                      if ( !v220 )
                        goto LABEL_257;
                      *((_QWORD *)v216 + 3) = v220;
                      *v220 = xmmword_180554660[0];
                      v220[1] = xmmword_180554660[1];
                      v220[2] = xmmword_180554660[2];
                      v220[3] = xmmword_180554660[3];
                      v220[4] = xmmword_180554660[4];
                      v220[5] = xmmword_180554660[5];
                      v220[6] = xmmword_180554660[6];
                      v220[7] = xmmword_180554660[7];
                      v220[8] = xmmword_180554660[8];
                      v220[9] = xmmword_180554660[9];
                      v216[8] = 8;
                      v221 = GetProcessHeap();
                      v222 = HeapAlloc(v221, 8u, 8uLL);
                      if ( v222 )
                      {
                        *((_QWORD *)v216 + 5) = v222;
                        v158 = v216;
                        *v222 = qword_180554650;
                        v159 = 0;
                        v216 = 0LL;
                      }
                      else
                      {
LABEL_257:
                        v159 = -1073741801;
                      }
                      if ( v216 )
                      {
                        v223 = (void *)*((_QWORD *)v216 + 1);
                        if ( v223 )
                        {
                          v224 = GetProcessHeap();
                          HeapFree(v224, 0, v223);
                          *((_QWORD *)v216 + 1) = 0LL;
                        }
                        v225 = (void *)*((_QWORD *)v216 + 3);
                        if ( v225 )
                        {
                          v226 = GetProcessHeap();
                          HeapFree(v226, 0, v225);
                          *((_QWORD *)v216 + 3) = 0LL;
                        }
                        v227 = (void *)*((_QWORD *)v216 + 5);
                        if ( v227 )
                        {
                          v228 = GetProcessHeap();
                          HeapFree(v228, 0, v227);
                          *((_QWORD *)v216 + 5) = 0LL;
                        }
                        v229 = GetProcessHeap();
                        HeapFree(v229, 0, v216);
                      }
                    }
                    else
                    {
                      v159 = -1073741801;
                    }
                    v149 = (int)v767;
                    if ( v159 >= 0 )
                    {
                      v821 = v158;
                      v158 = 0LL;
                    }
                  }
                  else
                  {
                    v159 = -1073741823;
                  }
                  v230 = v846;
                  if ( v846 )
                  {
                    v231 = GetProcessHeap();
                    HeapFree(v231, 0, v230);
                    v846 = 0LL;
                  }
                  if ( v158 )
                  {
                    v232 = (void *)v158[1];
                    if ( v232 )
                    {
                      v233 = GetProcessHeap();
                      HeapFree(v233, 0, v232);
                      v158[1] = 0LL;
                    }
                    v234 = (void *)v158[3];
                    if ( v234 )
                    {
                      v235 = GetProcessHeap();
                      HeapFree(v235, 0, v234);
                      v158[3] = 0LL;
                    }
                    v236 = (void *)v158[5];
                    if ( v236 )
                    {
                      v237 = GetProcessHeap();
                      HeapFree(v237, 0, v236);
                      v158[5] = 0LL;
                    }
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v158);
                  }
                }
                else
                {
                  v159 = -1073741811;
                }
                v3 = v159 | 0x10000000;
                LODWORD(v753) = v3;
                if ( v3 < 0 )
                  goto LABEL_499;
                v239 = (const void **)v821;
                LODWORD(dwBytes) = 4;
                v240 = RtlUIntAdd(4u, *(_DWORD *)v821, (int *)&dwBytes);
                if ( v240 < 0
                  || (v240 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v240 < 0)
                  || (v240 = RtlUIntAdd(dwBytes, *((_DWORD *)v239 + 4), (int *)&dwBytes), v240 < 0)
                  || (v240 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v240 < 0) )
                {
                  v241 = v790;
                }
                else
                {
                  v240 = RtlUIntAdd(dwBytes, *((_DWORD *)v239 + 8), (int *)&dwBytes);
                  v241 = v790;
                  if ( v240 >= 0 )
                    v241 = dwBytes;
                  v790 = v241;
                }
                if ( v240 >= 0 )
                {
                  v242 = v241;
                  v243 = GetProcessHeap();
                  v244 = HeapAlloc(v243, 8u, v242);
                  if ( v244 )
                  {
                    *v244 = *(_DWORD *)v239;
                    v754 = v244;
                    v240 = RtlULongLongAdd((unsigned __int64)v244, 4LL, (__int64 *)&v754);
                    if ( v240 >= 0 )
                    {
                      memcpy_0(v754, v239[1], *(unsigned int *)v239);
                      v240 = RtlULongLongAdd((unsigned __int64)v754, *(unsigned int *)v239, (__int64 *)&v754);
                      if ( v240 >= 0 )
                      {
                        v245 = v754;
                        *(_DWORD *)v754 = *((_DWORD *)v239 + 4);
                        v240 = RtlULongLongAdd((unsigned __int64)v245, 4LL, (__int64 *)&v754);
                        if ( v240 >= 0 )
                        {
                          memcpy_0(v754, v239[3], *((unsigned int *)v239 + 4));
                          v240 = RtlULongLongAdd((unsigned __int64)v754, *((unsigned int *)v239 + 4), (__int64 *)&v754);
                          if ( v240 >= 0 )
                          {
                            v246 = v754;
                            *(_DWORD *)v754 = *((_DWORD *)v239 + 8);
                            v240 = RtlULongLongAdd((unsigned __int64)v246, 4LL, (__int64 *)&v754);
                            if ( v240 >= 0 )
                            {
                              memcpy_0(v754, v239[5], *((unsigned int *)v239 + 8));
                              v240 = RtlULongLongAdd(
                                       (unsigned __int64)v754,
                                       *((unsigned int *)v239 + 8),
                                       (__int64 *)&v754);
                              if ( v240 >= 0 )
                              {
                                v149 = v790;
                                v776 = v244;
                                v244 = 0LL;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v244 )
                    {
                      v247 = GetProcessHeap();
                      HeapFree(v247, 0, v244);
                    }
                  }
                  else
                  {
                    v240 = -1073741801;
                  }
                }
                v3 = v240 | 0x10000000;
                LODWORD(v753) = v3;
                if ( v3 < 0 )
                  goto LABEL_499;
                v248 = 0;
                v865 = 0LL;
                v829 = 0;
                v828 = 0;
                v866 = 0LL;
                v805 = 8;
                v249 = RtlUIntAdd(8u, v770, (int *)&v805);
                v3 = v249 | 0x10000000;
                LODWORD(v753) = v249 | 0x10000000;
                if ( v249 >= 0 )
                {
                  v251 = (v805 + 7) & 0xFFFFFFF8;
                  if ( v251 >= v805 )
                  {
                    v813 = (v805 + 7) & 0xFFFFFFF8;
                    v252 = RtlUIntAdd(v251, v250, (int *)&v813);
                    v253 = v817;
                    v3 = v252;
                    LODWORD(v753) = v252;
                    if ( v252 >= 0 )
                      v253 = v813;
                    v817 = v253;
                  }
                  else
                  {
                    v3 = -1073741675;
                    LODWORD(v753) = -1073741675;
                  }
                  if ( v3 < 0 )
                    goto LABEL_499;
                  if ( !lpMem || (unsigned int)v759 <= 1 )
                    goto LABEL_312;
                  v254 = (unsigned int *)lpMem;
                  j = lpMem;
                  while ( 1 )
                  {
                    v255 = *v254;
                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v254, 4LL, (__int64 *)&j);
                    v3 = v753;
                    if ( (v753 & 0x80000000) != 0LL )
                      break;
                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v255, (__int64 *)&j);
                    v3 = v753;
                    if ( (v753 & 0x80000000) != 0LL )
                      break;
                    v254 = (unsigned int *)j;
                    if ( v256 != -1 )
                    {
                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                      v3 = v753;
                      if ( (v753 & 0x80000000) == 0LL )
                      {
                        v258 = j;
                        v828 = v257;
                        if ( !v257 )
                          v258 = 0LL;
                        v865 = v258;
                      }
                      break;
                    }
                  }
                  if ( v3 < 0 )
                    goto LABEL_499;
                  if ( (unsigned int)v759 > 2 )
                  {
                    v259 = (unsigned int *)lpMem;
                    j = lpMem;
                    while ( 1 )
                    {
                      v260 = *v259;
                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&j);
                      v3 = v753;
                      if ( (v753 & 0x80000000) != 0LL )
                        break;
                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v260, (__int64 *)&j);
                      v3 = v753;
                      if ( (v753 & 0x80000000) != 0LL )
                        break;
                      v259 = (unsigned int *)j;
                      if ( (unsigned int)(v262 + 1) >= 2 )
                      {
                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                        v3 = v753;
                        if ( (v753 & 0x80000000) == 0LL )
                        {
                          v264 = j;
                          v248 = v263;
                          if ( !v263 )
                            v264 = 0LL;
                          v829 = v263;
                          v866 = v264;
                        }
                        break;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_499;
                    LODWORD(dwBytes) = 4;
                    LODWORD(v753) = RtlUIntAdd(4u, v261, (int *)&dwBytes);
                    v3 = v753;
                    if ( (v753 & 0x80000000) != 0LL
                      || (LODWORD(v753) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v753, (v753 & 0x80000000) != 0LL)
                      || (LODWORD(v753) = RtlUIntAdd(dwBytes, v265, (int *)&dwBytes),
                          v3 = v753,
                          (v753 & 0x80000000) != 0LL)
                      || (LODWORD(v753) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v3 = v753, (v753 & 0x80000000) != 0LL) )
                    {
                      v266 = v818;
                    }
                    else
                    {
                      v3 = RtlUIntAdd(dwBytes, v248, (int *)&dwBytes);
                      LODWORD(v753) = v3;
                      v266 = v818;
                      if ( v3 >= 0 )
                        v266 = dwBytes;
                      v818 = v266;
                    }
                    if ( v3 < 0 )
                      goto LABEL_499;
                    if ( v266 > 0x400000 )
                    {
                      v3 = -2147418113;
LABEL_498:
                      LODWORD(v753) = v3;
                      goto LABEL_499;
                    }
                    v779 = v266;
                  }
                  else
                  {
LABEL_312:
                    v3 = -1073741811;
                    LODWORD(v753) = -1073741811;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_499;
                v267 = v779;
                v268 = GetProcessHeap();
                v269 = (unsigned int *)HeapAlloc(v268, 8u, v267);
                if ( v269 )
                {
                  v270 = v269;
                  v814 = v269;
                  v3 = 0x10000000;
                  LODWORD(v753) = 0x10000000;
                }
                else
                {
                  v3 = -805306345;
                  v270 = 0LL;
                  LODWORD(v753) = -805306345;
                }
                if ( v3 < 0 )
                  goto LABEL_499;
                if ( !v776 || !v270 )
                {
                  v3 = -2147024809;
                  goto LABEL_498;
                }
                v890[0] = v776;
                v892 = v779;
                v891 = v149;
                v890[1] = v270;
                v893 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v274 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v890);
                  v272 = v779;
                  v3 = v274 | 0x10000000;
                  if ( v274 >= 0 )
                    v272 = v892;
                  v779 = v272;
                }
                else
                {
                  LastError = GetLastError();
                  LODWORD(v753) = LastError;
                  v3 = LastError;
                  if ( LastError > 0 )
                  {
                    v3 = (unsigned __int16)LastError | 0x80070000;
                    LODWORD(v753) = v3;
                  }
                  v272 = v779;
                  if ( v3 < 0 )
                    goto LABEL_363;
                  v3 = -2147467259;
                }
                LODWORD(v753) = v3;
LABEL_363:
                if ( v3 == -805306333 )
                {
                  v3 = -2147024774;
                  LODWORD(v753) = -2147024774;
                  goto LABEL_499;
                }
                if ( v3 < 0 )
                  goto LABEL_499;
                v774 = 0LL;
                LODWORD(v753) = 0;
                j = v270;
                if ( v272 >= 4 )
                {
                  v278 = *v270;
                  v275 = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&j);
                  if ( v275 < 0 )
                    goto LABEL_368;
                  v275 = RtlUIntAdd(0, 4, (int *)&v753);
                  if ( v275 < 0 )
                    goto LABEL_368;
                  if ( v279 - (int)v753 >= (unsigned int)v278 )
                  {
                    v902 = j;
                    v275 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v278, (__int64 *)&j);
                    if ( v275 < 0 )
                      goto LABEL_368;
                    v275 = RtlUIntAdd(v753, v278, (int *)&v753);
                    if ( v275 < 0 )
                      goto LABEL_368;
                    if ( (unsigned int)(v280 - v753) >= 4 )
                    {
                      v281 = *(unsigned int *)j;
                      v275 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                      if ( v275 < 0 )
                        goto LABEL_368;
                      v275 = RtlUIntAdd(v753, 4, (int *)&v753);
                      if ( v275 < 0 )
                        goto LABEL_368;
                      if ( v282 - (int)v753 >= (unsigned int)v281 )
                      {
                        v283 = j;
                        v275 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v281, (__int64 *)&j);
                        if ( v275 < 0 )
                          goto LABEL_368;
                        v275 = RtlUIntAdd(v753, v281, (int *)&v753);
                        if ( v275 < 0 )
                          goto LABEL_368;
                        if ( (unsigned int)(v284 - v753) >= 4 )
                        {
                          v285 = *(unsigned int *)j;
                          v275 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                          if ( v275 < 0 )
                            goto LABEL_368;
                          v275 = RtlUIntAdd(v753, v286, (int *)&v753);
                          if ( v275 < 0 )
                            goto LABEL_368;
                          if ( v287 - (int)v753 >= (unsigned int)v285 )
                          {
                            v275 = RtlUIntAdd(v753, v285, (int *)&v753);
                            if ( v275 < 0 )
                              goto LABEL_368;
                            if ( v288 == (_DWORD)v753 && (unsigned int)(v278 + v285 + v281) + 12LL == v288 )
                            {
                              v289 = GetProcessHeap();
                              v290 = HeapAlloc(v289, 8u, 0x30uLL);
                              v291 = v290;
                              if ( !v290 )
                              {
                                v275 = -1073741801;
LABEL_414:
                                v276 = (unsigned int *)v774;
                                v306 = 0LL;
                                if ( v275 < 0 )
                                {
                                  v306 = v774;
                                  v276 = 0LL;
                                }
                                v758 = (size_t)v276;
                                if ( v306 )
                                {
                                  v307 = (void *)v306[1];
                                  if ( v307 )
                                  {
                                    v308 = GetProcessHeap();
                                    HeapFree(v308, 0, v307);
                                    v306[1] = 0LL;
                                  }
                                  v309 = (void *)v306[3];
                                  if ( v309 )
                                  {
                                    v310 = GetProcessHeap();
                                    HeapFree(v310, 0, v309);
                                    v306[3] = 0LL;
                                  }
                                  v311 = (void *)v306[5];
                                  if ( v311 )
                                  {
                                    v312 = GetProcessHeap();
                                    HeapFree(v312, 0, v311);
                                    v306[5] = 0LL;
                                  }
                                  v313 = GetProcessHeap();
                                  HeapFree(v313, 0, v306);
                                  v276 = (unsigned int *)v758;
                                }
LABEL_369:
                                v3 = v275 | 0x10000000;
                                LODWORD(v753) = v3;
                                if ( v3 < 0 )
                                  goto LABEL_499;
                                v852 = 0LL;
                                v277 = 0LL;
                                v806 = 0LL;
                                if ( !v276
                                  || (v314 = (unsigned __int8 *)*((_QWORD *)v276 + 1), (v777 = v314) == 0LL)
                                  || !*v276 )
                                {
                                  v3 = -805306355;
                                  goto LABEL_498;
                                }
                                v315 = *v276;
                                v770 = 0;
                                if ( !v315 )
                                  goto LABEL_460;
                                v316 = v315 - 8;
                                v774 = (void *)v316;
                                v902 = DirectUI::HAlloc((DirectUI *)v316);
                                v318 = (DirectUI *)v902;
                                if ( !v902 )
                                {
                                  v277 = v806;
                                  goto LABEL_460;
                                }
                                LOBYTE(v317) = 0;
                                LOBYTE(v757) = 0;
                                j = (void *)0x7F1137FAB69605ELL;
                                v319 = v314;
                                v320 = v902;
                                v321 = v316 & 7;
                                if ( (v316 & 7) != 0 )
                                {
                                  v761 = -1;
                                  v322 = 0;
                                  v765 = 0;
                                  v323 = 0;
                                  LODWORD(v767) = 0;
                                  v324 = 56;
                                  do
                                  {
                                    v325 = *v319;
                                    if ( (int)v277 >= 4 )
                                      v322 |= v325 << v324;
                                    else
                                      v323 |= v325 << (v324 - 32);
                                    LODWORD(v277) = v277 + 1;
                                    v324 -= 8;
                                    ++v319;
                                  }
                                  while ( (int)v277 < v321 );
                                  LODWORD(v767) = v323;
                                  LODWORD(v277) = v323 ^ 0x92F65A5;
                                  v326 = v322 ^ 0x699A899C;
                                  v765 = v323 ^ 0x92F65A5;
                                  v327 = 0;
                                  v761 = v322 ^ 0x699A899C;
                                  if ( (v316 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v327 >= 4 )
                                      {
                                        v326 = __ROL4__(v326, 8);
                                        *v320 = v326;
                                      }
                                      else
                                      {
                                        LODWORD(v277) = __ROL4__(v277, 8);
                                        *v320 = v277;
                                      }
                                      ++v327;
                                      ++v320;
                                    }
                                    while ( v327 < v321 );
                                    LODWORD(v277) = v765;
                                    v326 = v761;
                                  }
                                  v328 = v321 - 4;
                                  if ( v321 - 4 > 0 )
                                  {
                                    v329 = v326 >> (8 * (4 - v328)) << (8 * (4 - v328));
                                    v761 = v329;
                                    goto LABEL_446;
                                  }
                                  v761 = 0;
                                  v329 = 0;
                                  if ( v328 >= 0 )
                                  {
LABEL_446:
                                    v330 = v316 >> 3;
                                    if ( v316 >> 3 )
                                    {
                                      v331 = HIDWORD(j);
                                      v332 = v320 + 7;
                                      LODWORD(v317) = (_DWORD)v767;
                                      v333 = v319 + 2;
                                      LODWORD(dwBytes) = HIWORD(HIDWORD(j));
                                      v334 = HIDWORD(j) ^ 0xAB69605E;
                                      LODWORD(v754) = WORD1(j);
                                      LODWORD(v753) = WORD2(j);
                                      do
                                      {
                                        v335 = *(v333 - 1) | (*(v333 - 2) << 8);
                                        v336 = v333[2] << 8;
                                        v337 = *v333;
                                        v333 += 8;
                                        v338 = *(v333 - 7) | ((v337 | (v335 << 8)) << 8);
                                        v339 = v338 ^ v277;
                                        v340 = *(v333 - 3) | ((*(v333 - 4) | ((*(v333 - 5) | v336) << 8)) << 8);
                                        v341 = v339 ^ v340 ^ v329 ^ v334;
                                        v342 = (__ROL4__(v341, 10) + v753 * __ROL4__(v341 + 1419157410, 5)) ^ v339;
                                        v343 = (WORD1(j) * __ROR4__(v331 + v342, 9) - __ROL4__(v342, 2)) ^ v341;
                                        v344 = (24670 * (v343 - v753) - (v343 >> 13)) ^ v342;
                                        v345 = (dwBytes * __ROL4__(v344 ^ WORD1(j), 6) - __ROL4__(v344, 2)) ^ v343;
                                        v346 = (v331 - (v345 ^ 0xAB69605E)) ^ v344;
                                        v347 = ((_DWORD)v754 * (v346 ^ v753)) ^ __ROR4__(v346, 6) ^ v345;
                                        v348 = (__ROL4__(v347, 2) + 24670 * __ROR4__(v331 + v347, 15)) ^ v346;
                                        v349 = (dwBytes * __ROR4__(v348 + 1419157410, 14) - __ROL4__(v348, 8)) ^ v347;
                                        v350 = __ROR4__(v349, 10) ^ (v753 * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ v348;
                                        v351 = v349 ^ (v350 >> 10) ^ (WORD1(j) * (v350 ^ dwBytes));
                                        v352 = (dwBytes * (__ROR4__(~v351, 5) + 24670)) ^ v350;
                                        v353 = v351 ^ (v352 - dwBytes) ^ 0xAB69605E;
                                        v354 = ((v353 >> 2) + v753 * __ROL4__(v353 ^ dwBytes, 2)) ^ v352;
                                        v355 = (__ROL4__(v354, 7) + WORD1(j) * __ROR4__(v354 - v331, 6)) ^ v353;
                                        v356 = (24670 * (v355 ^ v753) + __ROR4__(v355, 9)) ^ v354;
                                        v357 = (__ROL4__(v356, 7) + dwBytes * __ROL4__(v356 ^ WORD1(j), 5)) ^ v355;
                                        v358 = v357 ^ v334 ^ v356;
                                        v359 = (v753 * (__ROR4__(v358, 3) - WORD1(j))) ^ v357;
                                        v360 = (24670 * __ROR4__(v359 - v331, 1) - __ROR4__(v359, 6)) ^ v358;
                                        v361 = (__ROL4__(v360, 14) + dwBytes * __ROL4__(v360 - 1419157410, 3)) ^ v359;
                                        v362 = (v753 * __ROL4__(v361 - 1419157410, 15) - __ROR4__(v361, 14)) ^ v360;
                                        v363 = (v362 >> 3) ^ (WORD1(j) * (v362 ^ 0x605E)) ^ v361;
                                        v761 = v322 ^ v363;
                                        v322 = v340;
                                        v364 = (unsigned int)v317 ^ __ROL4__(v363, 2) ^ (24670 * __ROL4__(
                                                                                                   v363 ^ v331,
                                                                                                   4));
                                        v317 = (void *)v338;
                                        v765 = v364 ^ v362;
                                        *(v332 - 4) = v364 ^ v362;
                                        v765 = __ROR4__(v765, 8);
                                        *v332 = v761;
                                        v332 += 8;
                                        v761 = __ROR4__(v761, 8);
                                        *(v332 - 13) = v765;
                                        v765 = __ROR4__(v765, 8);
                                        *(v332 - 9) = v761;
                                        v761 = __ROR4__(v761, 8);
                                        *(v332 - 14) = v765;
                                        v765 = __ROR4__(v765, 8);
                                        *(v332 - 10) = v761;
                                        v761 = __ROR4__(v761, 8);
                                        *(v332 - 15) = v765;
                                        *(v332 - 11) = v761;
                                        LODWORD(v277) = __ROR4__(v765, 8);
                                        v329 = __ROR4__(v761, 8);
                                        v765 = v277;
                                        v761 = v329;
                                        --v330;
                                      }
                                      while ( v330 );
                                      LOBYTE(v317) = v757;
                                      v1 = 0;
                                      v316 = (unsigned __int64)v774;
                                      v318 = (DirectUI *)v902;
                                    }
                                    for ( i = 0LL; i < v316; ++i )
                                      LOBYTE(v317) = *((_BYTE *)v318 + i) ^ (unsigned __int8)v317;
                                    if ( (unsigned __int8)v317 == *(_QWORD *)((char *)v777 + v316) )
                                    {
                                      v277 = (size_t)v318;
                                      v852 = v316;
                                      v366 = v770;
                                      v318 = 0LL;
                                      v806 = v277;
                                    }
                                    else
                                    {
                                      v277 = v806;
                                      v366 = -1073425151;
                                    }
                                    if ( v318 )
                                    {
                                      DirectUI::HFree(v318, v317);
                                      v277 = v806;
                                    }
                                    if ( v366 >= 0 )
                                    {
                                      v367 = v852;
                                      v368 = (int *)v277;
                                      pcchLength = v277;
                                      v3 = 0x10000000;
                                      v277 = 0LL;
                                      v791 = v852;
                                      v806 = 0LL;
                                      goto LABEL_461;
                                    }
LABEL_460:
                                    v367 = v791;
                                    v3 = -805306367;
                                    v368 = 0LL;
LABEL_461:
                                    LODWORD(v753) = v3;
                                    if ( v277 )
                                    {
                                      v369 = GetProcessHeap();
                                      HeapFree(v369, 0, (LPVOID)v277);
                                      v367 = v791;
                                      v806 = 0LL;
                                    }
                                    if ( v3 >= 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      v774 = v368;
                                      if ( v367 >= 4 )
                                      {
                                        v770 = *v368;
                                        v370 = RtlULongLongAdd((unsigned __int64)v368, 4LL, (__int64 *)&v774);
                                        if ( v370 < 0 )
                                          goto LABEL_497;
                                        v370 = RtlUIntAdd(0, v371, (int *)&dwBytes);
                                        if ( v370 < 0 )
                                          goto LABEL_497;
                                        if ( v372 - (int)dwBytes >= v373 )
                                        {
                                          v374 = *(unsigned int *)v774;
                                          v370 = RtlULongLongAdd((unsigned __int64)v774, v373, (__int64 *)&v774);
                                          if ( v370 < 0 )
                                            goto LABEL_497;
                                          v370 = RtlUIntAdd(dwBytes, v375, (int *)&dwBytes);
                                          if ( v370 < 0 )
                                            goto LABEL_497;
                                          if ( v376 - (int)dwBytes >= (unsigned int)v374 )
                                          {
                                            v370 = RtlUIntAdd(dwBytes, v374, (int *)&dwBytes);
                                            if ( v370 < 0 )
                                              goto LABEL_497;
                                            v378 = v774;
                                            if ( (char *)v368 + v377 >= (char *)v774 + v374
                                              && (unsigned __int64)v368 + v377 - v374 - (_QWORD)v774 < 8 )
                                            {
                                              v379 = 0LL;
                                              v370 = 0;
                                              v380 = 0;
                                              if ( !v774 )
                                                goto LABEL_486;
                                              v370 = RtlULongLongAdd(
                                                       (unsigned __int64)v774,
                                                       (unsigned int)v374,
                                                       (__int64 *)&v777);
                                              if ( v370 < 0 )
                                                goto LABEL_494;
                                              v382 = v777;
                                              if ( v378 < v777 )
                                              {
                                                do
                                                {
                                                  v370 = RtlULongLongAdd((unsigned __int64)v381, 4LL, (__int64 *)&v777);
                                                  if ( v370 < 0 )
                                                    goto LABEL_494;
                                                  if ( (unsigned __int64)v777 > v384 )
                                                    goto LABEL_489;
                                                  v385 = RtlUIntAdd(4u, *v383, (int *)&v754);
                                                  v370 = v385;
                                                  if ( v385 >= 0 )
                                                    v387 = (unsigned int)v754;
                                                  v830 = v387;
                                                  if ( v385 < 0 )
                                                    goto LABEL_494;
                                                  v370 = RtlULongLongAdd(v386, v387, (__int64 *)&v774);
                                                  if ( v370 < 0 )
                                                    goto LABEL_494;
                                                  v381 = v774;
                                                  if ( v774 > v382 )
                                                    goto LABEL_489;
                                                  ++v380;
                                                }
                                                while ( v774 < v382 );
                                              }
                                              if ( v381 == v382 )
                                              {
LABEL_486:
                                                if ( (_DWORD)v374 )
                                                {
                                                  v388 = GetProcessHeap();
                                                  v379 = HeapAlloc(v388, 8u, v374);
                                                  if ( !v379 )
                                                  {
                                                    v370 = -1073741801;
                                                    goto LABEL_494;
                                                  }
                                                  v370 = 0;
                                                }
                                                if ( v378 )
                                                  memcpy_0(v379, v378, v374);
                                                v787 = v379;
                                                v786 = __PAIR64__(v374, v380);
LABEL_494:
                                                if ( v370 < 0 || v770 == (_DWORD)v786 )
                                                  goto LABEL_497;
                                                goto LABEL_496;
                                              }
LABEL_489:
                                              v370 = -1073741811;
LABEL_497:
                                              v3 = v370 | 0x10000000;
                                              goto LABEL_498;
                                            }
                                          }
                                        }
                                      }
LABEL_496:
                                      v370 = -1073741762;
                                      goto LABEL_497;
                                    }
LABEL_499:
                                    v389 = (void *)v788;
                                    if ( v788 )
                                    {
                                      v390 = GetProcessHeap();
                                      HeapFree(v390, 0, v389);
                                    }
                                    v391 = v821;
                                    if ( v821 )
                                    {
                                      v392 = (void *)*((_QWORD *)v821 + 1);
                                      if ( v392 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                        v391[1] = 0LL;
                                      }
                                      v394 = (void *)v391[3];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v391[3] = 0LL;
                                      }
                                      v396 = (void *)v391[5];
                                      if ( v396 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v396);
                                        v391[5] = 0LL;
                                      }
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, v391);
                                      v821 = 0LL;
                                    }
                                    v399 = v776;
                                    if ( v776 )
                                    {
                                      v400 = GetProcessHeap();
                                      HeapFree(v400, 0, v399);
                                    }
                                    v401 = v814;
                                    if ( v814 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v401);
                                    }
                                    v403 = (_QWORD *)v758;
                                    if ( v758 )
                                    {
                                      v404 = *(void **)(v758 + 8);
                                      if ( v404 )
                                      {
                                        v405 = GetProcessHeap();
                                        HeapFree(v405, 0, v404);
                                        v403[1] = 0LL;
                                      }
                                      v406 = (void *)v403[3];
                                      if ( v406 )
                                      {
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v406);
                                        v403[3] = 0LL;
                                      }
                                      v408 = (void *)v403[5];
                                      if ( v408 )
                                      {
                                        v409 = GetProcessHeap();
                                        HeapFree(v409, 0, v408);
                                        v403[5] = 0LL;
                                      }
                                      v410 = GetProcessHeap();
                                      HeapFree(v410, 0, v403);
                                    }
                                    v411 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v411);
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    if ( !(_DWORD)v786 )
                                    {
LABEL_525:
                                      v3 = -1073425151;
LABEL_526:
                                      LODWORD(v753) = v3;
LABEL_527:
                                      v5 = v755;
                                      v6 = v756;
LABEL_104:
                                      v759 = 0LL;
                                      v71 = lpMem;
                                      if ( lpMem )
                                      {
                                        v72 = GetProcessHeap();
                                        HeapFree(v72, 0, v71);
                                        lpMem = 0LL;
                                      }
                                      v786 = 0LL;
                                      v73 = v787;
                                      if ( v787 )
                                      {
                                        v74 = GetProcessHeap();
                                        HeapFree(v74, 0, v73);
                                        v787 = 0LL;
                                      }
                                      if ( v5 )
                                      {
                                        v75 = GetProcessHeap();
                                        HeapFree(v75, 0, v5);
                                      }
                                      if ( v6 )
                                      {
                                        v76 = GetProcessHeap();
                                        HeapFree(v76, 0, v6);
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_3;
                                      if ( !v792 )
                                      {
LABEL_1000:
                                        v4 = v811;
                                        v868 = v810;
                                        v838 = (int *)v851;
                                        v789 = 0LL;
                                        goto LABEL_4;
                                      }
                                      v800 = 0;
                                      v772 = 0LL;
                                      v77 = 0LL;
                                      v773 = 0LL;
                                      v78 = 0LL;
                                      v815 = 0LL;
                                      v816 = 0LL;
                                      v876 = &unk_180554700;
                                      v847 = 160LL;
                                      v79 = GetProcessHeap();
                                      v80 = HeapAlloc(v79, 8u, 0xA0uLL);
                                      v81 = v80;
                                      if ( !v80 )
                                      {
LABEL_992:
                                        v772 = 0LL;
                                        v744 = v773;
                                        if ( v773 )
                                        {
                                          v745 = GetProcessHeap();
                                          HeapFree(v745, 0, v744);
                                          v773 = 0LL;
                                        }
                                        v815 = 0LL;
                                        v746 = v816;
                                        if ( v816 )
                                        {
                                          v747 = GetProcessHeap();
                                          HeapFree(v747, 0, v746);
                                          v816 = 0LL;
                                        }
                                        if ( v77 )
                                        {
                                          v748 = GetProcessHeap();
                                          HeapFree(v748, 0, v77);
                                        }
                                        if ( v78 )
                                        {
                                          v749 = GetProcessHeap();
                                          HeapFree(v749, 0, v78);
                                        }
                                        goto LABEL_1000;
                                      }
                                      memcpy_0(v80, v876, v847);
                                      v82 = (unsigned int)v847;
                                      v77 = v81;
                                      v756 = v81;
                                      v848 = 8LL;
                                      v877 = &unk_180554658;
                                      v83 = GetProcessHeap();
                                      v84 = HeapAlloc(v83, 8u, 8uLL);
                                      v85 = v84;
                                      if ( !v84 )
                                      {
                                        v78 = 0LL;
                                        goto LABEL_992;
                                      }
                                      memcpy_0(v84, v877, v848);
                                      v86 = v848;
                                      v755 = v85;
                                      v878 = __rdtsc();
                                      LODWORD(dwBytes) = 0;
                                      if ( (int)RtlUIntAdd(4u, 4, (int *)&v754) < 0 )
                                        goto LABEL_648;
                                      v793 = (int)v754;
                                      if ( (int)RtlUIntAdd(0, (int)v754, (int *)&dwBytes) < 0 )
                                        goto LABEL_648;
                                      if ( (int)RtlUIntAdd(v87, v82, (int *)&v754) < 0 )
                                        goto LABEL_648;
                                      v793 = (int)v754;
                                      v88 = RtlUIntAdd(dwBytes, (int)v754, (int *)&dwBytes);
                                      if ( (v90 | v88) < 0 )
                                        goto LABEL_648;
                                      if ( (int)RtlUIntAdd(v89, v86, (int *)&v754) < 0 )
                                        goto LABEL_648;
                                      v793 = (int)v754;
                                      v91 = RtlUIntAdd(dwBytes, (int)v754, (int *)&dwBytes);
                                      if ( (v93 | v91) < 0 )
                                        goto LABEL_648;
                                      if ( (int)RtlUIntAdd(v92, v92 + 4, (int *)&v754) < 0 )
                                        goto LABEL_648;
                                      v793 = (int)v754;
                                      v94 = RtlUIntAdd(dwBytes, (int)v754, (int *)&dwBytes);
                                      if ( (v95 | v94) < 0 )
                                        goto LABEL_648;
                                      HIDWORD(v772) = dwBytes;
                                      v96 = dwBytes;
                                      v97 = GetProcessHeap();
                                      v98 = HeapAlloc(v97, 8u, v96);
                                      if ( !v98 )
                                        goto LABEL_648;
                                      v773 = v98;
                                      LODWORD(v772) = 0;
                                      v842 = 4;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&v778) < 0
                                        || v99 + 2 > (unsigned int *)((char *)v99 + HIDWORD(v772)) )
                                      {
                                        goto LABEL_648;
                                      }
                                      v101 = v778;
                                      *v99 = v100;
                                      *v101 = v842;
                                      v102 = v772 + 1;
                                      LODWORD(v772) = v772 + 1;
                                      if ( (_DWORD)v82 )
                                      {
                                        if ( !v773 )
                                        {
                                          if ( (int)RtlUIntAdd(v100, v82, (int *)&v754) < 0 )
                                            goto LABEL_648;
                                          v843 = (int)v754;
                                          if ( (int)RtlUIntAdd(HIDWORD(v772), (int)v754, (int *)&v772 + 1) < 0 )
                                            goto LABEL_648;
                                          v102 = v772 + 1;
                                          LODWORD(v772) = v772 + 1;
                                          goto LABEL_630;
                                        }
                                        v444 = (int *)v773;
                                        v776 = v773;
                                        if ( v102 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v444, (int *)&v754) >= 0 )
                                          {
                                            v843 = (int)v754;
                                            if ( (int)RtlULongLongAdd(v445, (unsigned int)v754, (__int64 *)&v776) < 0 )
                                              break;
                                            v444 = (int *)v776;
                                            if ( v447 + 1 >= v446 )
                                              goto LABEL_625;
                                          }
                                          goto LABEL_648;
                                        }
LABEL_625:
                                        v448 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v778);
                                        if ( v448 < 0 || (char *)v449 + v82 + 4 > (char *)v773 + HIDWORD(v772) )
                                          goto LABEL_648;
                                        v450 = v778;
                                        *v449 = v82;
                                        memcpy_0(v450, v81, v82);
                                        v100 = 4;
                                        v102 = v772 + 1;
                                        LODWORD(v772) = v772 + 1;
                                      }
                                      else
                                      {
                                        v448 = -1073741811;
                                      }
                                      if ( v448 < 0 )
                                        goto LABEL_648;
LABEL_630:
                                      if ( v86 )
                                      {
                                        if ( !v773 )
                                        {
                                          if ( (int)RtlUIntAdd(v100, v86, (int *)&v754) < 0 )
                                            goto LABEL_648;
                                          v844 = (int)v754;
                                          if ( (int)RtlUIntAdd(HIDWORD(v772), (int)v754, (int *)&v772 + 1) < 0 )
                                            goto LABEL_648;
                                          v102 = v772 + 1;
                                          LODWORD(v772) = v772 + 1;
                                          goto LABEL_645;
                                        }
                                        v452 = (int *)v773;
                                        v776 = v773;
                                        if ( v102 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v452, (int *)&v754) >= 0 )
                                          {
                                            v844 = (int)v754;
                                            if ( (int)RtlULongLongAdd(v453, (unsigned int)v754, (__int64 *)&v776) < 0 )
                                              break;
                                            v452 = (int *)v776;
                                            if ( v455 + 1 >= v454 )
                                              goto LABEL_639;
                                          }
                                          goto LABEL_648;
                                        }
LABEL_639:
                                        v456 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&v778);
                                        if ( v456 < 0 || (char *)v457 + v86 + 4 > (char *)v773 + HIDWORD(v772) )
                                          goto LABEL_648;
                                        v458 = v778;
                                        *v457 = v86;
                                        memcpy_0(v458, v85, v86);
                                        v102 = v772 + 1;
                                        LODWORD(v772) = v772 + 1;
                                      }
                                      else
                                      {
                                        v456 = -1073741811;
                                      }
                                      if ( v456 < 0 )
                                        goto LABEL_648;
                                      v451 = 4;
LABEL_645:
                                      v879 = v878;
                                      if ( v773 )
                                      {
                                        v460 = (int *)v773;
                                        v776 = v773;
                                        if ( v102 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v460, (int *)&v754) >= 0 )
                                          {
                                            v845 = (int)v754;
                                            if ( (int)RtlULongLongAdd(v461, (unsigned int)v754, (__int64 *)&v776) < 0 )
                                              break;
                                            v460 = (int *)v776;
                                            if ( v463 + 1 >= v462 )
                                              goto LABEL_653;
                                          }
                                          goto LABEL_648;
                                        }
LABEL_653:
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v778) < 0
                                          || v464 + 3 > (_DWORD *)((char *)v773 + HIDWORD(v772)) )
                                        {
                                          goto LABEL_648;
                                        }
                                        v465 = v778;
                                        *v464 = 8;
                                        *v465 = v879;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(v451, 8, (int *)&v754) < 0 )
                                          goto LABEL_648;
                                        v845 = (int)v754;
                                        if ( (int)RtlUIntAdd(HIDWORD(v772), (int)v754, (int *)&v772 + 1) < 0 )
                                          goto LABEL_648;
                                      }
                                      LODWORD(v772) = v772 + 1;
                                      if ( (int)RtlUIntAdd(v459, v459, (int *)&v754) >= 0 )
                                      {
                                        v823 = (int)v754;
                                        v770 = (int)v754;
                                        if ( (int)RtlUIntAdd(v466, 8, (int *)&v754) >= 0 )
                                        {
                                          v823 = (int)v754;
                                          if ( (int)RtlUIntAdd(v467, (int)v754, &v770) >= 0 )
                                          {
                                            v774 = 0LL;
                                            v468 = 0;
                                            v822 = 0LL;
                                            v789 = 0LL;
                                            v469 = 0LL;
                                            LODWORD(v754) = 0;
                                            v470 = 0LL;
                                            v814 = 0LL;
                                            v780 = 0;
                                            v776 = 0LL;
                                            v902 = 0LL;
                                            v796 = 0;
                                            v849 = __rdtsc();
                                            v783 = 8;
                                            v471 = RtlUIntAdd(8u, SHIDWORD(v772), (int *)&v783);
                                            if ( v471 >= 0 )
                                            {
                                              v473 = (v783 + 7) & 0xFFFFFFF8;
                                              if ( v473 >= v783 )
                                              {
                                                v783 = (v783 + 7) & 0xFFFFFFF8;
                                                v474 = v473;
                                                v475 = GetProcessHeap();
                                                v476 = HeapAlloc(v475, 8u, v474);
                                                if ( v476 )
                                                {
                                                  v758 = (size_t)v476;
                                                  *v476 = v772;
                                                  v471 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&v758);
                                                  if ( v471 < 0
                                                    || (v478 = v758,
                                                        *(_DWORD *)v758 = HIDWORD(v772),
                                                        v471 = RtlULongLongAdd(v478, v477, (__int64 *)&v758),
                                                        v471 < 0) )
                                                  {
                                                    v472 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)((char *)v476 + v783 - 8) = v849;
                                                    memcpy_0((void *)v758, v773, HIDWORD(v772));
                                                    v468 = v783;
                                                    v472 = v476;
                                                    v774 = v476;
                                                    v476 = 0LL;
                                                  }
                                                  if ( v476 )
                                                  {
                                                    v479 = GetProcessHeap();
                                                    HeapFree(v479, 0, v476);
                                                    v472 = v774;
                                                  }
                                                }
                                                else
                                                {
                                                  v471 = -1073741801;
                                                  v472 = 0LL;
                                                }
                                              }
                                              else
                                              {
                                                v471 = -1073741675;
                                              }
                                            }
                                            v480 = v471 | 0x10000000;
                                            if ( v480 < 0 )
                                              goto LABEL_789;
                                            v881 = 0LL;
                                            v882 = 0LL;
                                            v883 = 0LL;
                                            v884 = 0LL;
                                            v837 = 0LL;
                                            v880 = 0LL;
                                            if ( v472 )
                                            {
                                              v482 = v468;
                                              v788 = v468;
                                              if ( v468
                                                && (v483 = DirectUI::HAlloc((DirectUI *)(v468 + 8LL)),
                                                    v758 = (size_t)v483,
                                                    (v484 = v483) != 0LL) )
                                              {
                                                v485 = (unsigned __int8 *)v774;
                                                v486 = 0;
                                                LOBYTE(v757) = 0;
                                                v487 = 0LL;
                                                if ( v482 )
                                                {
                                                  do
                                                    v486 ^= *((_BYTE *)v774 + v487++);
                                                  while ( v487 < v482 );
                                                  LOBYTE(v757) = v486;
                                                }
                                                v769 = 0;
                                                j = (void *)0xC81ECB17B1B54A58LL;
                                                v488 = -1;
                                                v764 = -1;
                                                LODWORD(v767) = 0;
                                                v489 = v483;
                                                LODWORD(dwBytes) = 0;
                                                v490 = 0;
                                                v491 = v482 & 7;
                                                if ( (v482 & 7) != 0 )
                                                {
                                                  v492 = 0;
                                                  LODWORD(v767) = 0;
                                                  LODWORD(dwBytes) = 0;
                                                  v493 = 56;
                                                  do
                                                  {
                                                    v494 = (size_t)(v485 + 1);
                                                    v495 = *v485;
                                                    pcchLength = v494;
                                                    if ( v490 >= 4 )
                                                    {
                                                      v496 = dwBytes;
                                                      v492 |= v495 << v493;
                                                    }
                                                    else
                                                    {
                                                      v496 = (v495 << (v493 - 32)) | dwBytes;
                                                      LODWORD(dwBytes) = v496;
                                                    }
                                                    v485 = (unsigned __int8 *)pcchLength;
                                                    ++v490;
                                                    v493 -= 8;
                                                  }
                                                  while ( v490 < v491 );
                                                  LODWORD(v767) = v492;
                                                  v497 = v492 ^ 0x42F6B18D;
                                                  v490 = v496 ^ 0xB17A307A;
                                                  v764 = v497;
                                                  v769 = v496 ^ 0xB17A307A;
                                                  v498 = 0;
                                                  if ( (v482 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v498 >= 4 )
                                                      {
                                                        v497 = __ROL4__(v497, 8);
                                                        *v489 = v497;
                                                      }
                                                      else
                                                      {
                                                        v490 = __ROL4__(v490, 8);
                                                        *v489 = v490;
                                                      }
                                                      ++v498;
                                                      ++v489;
                                                    }
                                                    while ( v498 < v491 );
                                                    v490 = v769;
                                                    v497 = v764;
                                                  }
                                                  v499 = v491 - 4;
                                                  if ( v499 <= 0 )
                                                  {
                                                    v488 = 0;
                                                    v764 = 0;
                                                    if ( v499 < 0 )
                                                    {
                                                      v490 = (unsigned int)v490 >> (-8 * v499) << (-8 * v499);
                                                      v769 = v490;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                                                    v764 = v488;
                                                  }
                                                }
                                                v500 = v482 >> 3;
                                                if ( v482 >> 3 )
                                                {
                                                  v501 = v489 + 7;
                                                  v502 = WORD2(j);
                                                  v503 = v485 + 2;
                                                  v504 = (int)v767;
                                                  v505 = v500;
                                                  v506 = dwBytes;
                                                  v507 = HIWORD(HIDWORD(j));
                                                  do
                                                  {
                                                    v508 = *(v503 - 1) | (*(v503 - 2) << 8);
                                                    v509 = v503[2] << 8;
                                                    v510 = *v503;
                                                    v503 += 8;
                                                    v511 = *(v503 - 7) | ((v510 | (v508 << 8)) << 8);
                                                    v512 = *(v503 - 3) | ((*(v503 - 4) | ((*(v503 - 5) | v509) << 8)) << 8);
                                                    v513 = v512 ^ v488;
                                                    v514 = v511 ^ HIDWORD(j) ^ (v513 - 19032) ^ v490;
                                                    v515 = (__ROR4__(v514, 7)
                                                          + WORD1(j) * __ROR4__(v514 ^ HIDWORD(j), 15)) ^ v513;
                                                    v516 = (v502 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514;
                                                    v517 = (__ROL4__(v516, 5) + v507 * __ROL4__(v516 ^ v502, 4)) ^ v515;
                                                    v518 = (HIDWORD(j) - (v517 ^ 0xB1B54A58)) ^ v516;
                                                    v519 = (WORD1(j) * (v518 - 19032) - (v518 >> 6)) ^ v517;
                                                    v520 = (19032 * (v502 ^ __ROR4__(v519, 15))) ^ v518;
                                                    v521 = (v502 * (v507 + __ROR4__(~v520, 3))) ^ v519;
                                                    v522 = (v521 - HIDWORD(j) - 19032) ^ v520;
                                                    v523 = (WORD1(j) * (v522 ^ v507)) ^ __ROR4__(v522, 10) ^ v521;
                                                    v524 = __ROR4__(v523, 3) ^ (v502 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
                                                    v525 = (19032 * (__ROR4__(v524, 15) - v507)) ^ v523;
                                                    v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - v502, 3)) ^ (v525 >> 1) ^ (19032 * (v525 ^ v507)) ^ v524;
                                                    v527 = (WORD1(j) * (v526 - v502) - (v526 >> 13)) ^ v525;
                                                    v528 = __ROR4__(v527, 11) ^ (v502 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
                                                    v529 = (v528 - v507 + 1313519016) ^ v527;
                                                    v530 = (19032 * (v529 ^ WORD1(j)) - __ROR4__(v529, 7)) ^ v528;
                                                    v531 = (WORD1(j) * __ROL4__(v530 ^ v507, 4) - __ROR4__(v530, 16)) ^ v529;
                                                    v532 = (__ROR4__(v531, 4) + v502 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
                                                    v533 = __ROR4__(v532, 9) ^ (v507 * __ROR4__(v532 + 1313519016, 4)) ^ v531;
                                                    v534 = (19032 * __ROL4__(v533 ^ HIDWORD(j), 8) - __ROL4__(v533, 2)) ^ v532;
                                                    v535 = (WORD1(j) * __ROR4__(HIDWORD(j) - v534, 11)
                                                          - __ROR4__(v534, 12)) ^ v533;
                                                    v536 = (v535 >> 8) ^ (v502 * (WORD1(j) ^ v535)) ^ v534;
                                                    v769 = v506 ^ v536;
                                                    v506 = v511;
                                                    v764 = v504 ^ v536 ^ v535 ^ HIDWORD(j) ^ 0xB1B54A58;
                                                    v504 = v512;
                                                    *(v501 - 4) = v769;
                                                    v769 = __ROR4__(v769, 8);
                                                    *v501 = v764;
                                                    v501 += 8;
                                                    v764 = __ROR4__(v764, 8);
                                                    *(v501 - 13) = v769;
                                                    v769 = __ROR4__(v769, 8);
                                                    *(v501 - 9) = v764;
                                                    v764 = __ROR4__(v764, 8);
                                                    *(v501 - 14) = v769;
                                                    v769 = __ROR4__(v769, 8);
                                                    *(v501 - 10) = v764;
                                                    v764 = __ROR4__(v764, 8);
                                                    *(v501 - 15) = v769;
                                                    *(v501 - 11) = v764;
                                                    v490 = __ROR4__(v769, 8);
                                                    v488 = __ROR4__(v764, 8);
                                                    v769 = v490;
                                                    v764 = v488;
                                                    --v505;
                                                  }
                                                  while ( v505 );
                                                  v486 = v757;
                                                  v1 = 0;
                                                  v3 = v753;
                                                  v469 = 0LL;
                                                  v482 = v788;
                                                  v470 = 0LL;
                                                  v484 = (char *)v758;
                                                }
                                                v537 = v482 + 8;
                                                *(_QWORD *)&v484[v482] = v486;
                                                v837 = v484;
                                                v880 = v482 + 8;
                                                v881 = &qword_180554650;
                                                v882 = 8LL;
                                                v884 = 160LL;
                                                v883 = xmmword_180554660;
                                                v538 = GetProcessHeap();
                                                v539 = HeapAlloc(v538, 8u, 0x30uLL);
                                                v540 = v539;
                                                if ( v539 )
                                                {
                                                  *v539 = v537;
                                                  v541 = GetProcessHeap();
                                                  v542 = HeapAlloc(v541, 8u, v537);
                                                  if ( !v542 )
                                                    goto LABEL_701;
                                                  *((_QWORD *)v540 + 1) = v542;
                                                  memcpy_0(v542, v484, v537);
                                                  v540[4] = 160;
                                                  v543 = GetProcessHeap();
                                                  v544 = HeapAlloc(v543, 8u, 0xA0uLL);
                                                  if ( !v544 )
                                                    goto LABEL_701;
                                                  *((_QWORD *)v540 + 3) = v544;
                                                  *v544 = xmmword_180554660[0];
                                                  v544[1] = xmmword_180554660[1];
                                                  v544[2] = xmmword_180554660[2];
                                                  v544[3] = xmmword_180554660[3];
                                                  v544[4] = xmmword_180554660[4];
                                                  v544[5] = xmmword_180554660[5];
                                                  v544[6] = xmmword_180554660[6];
                                                  v544[7] = xmmword_180554660[7];
                                                  v544[8] = xmmword_180554660[8];
                                                  v544[9] = xmmword_180554660[9];
                                                  v540[8] = 8;
                                                  v545 = GetProcessHeap();
                                                  v546 = HeapAlloc(v545, 8u, 8uLL);
                                                  if ( v546 )
                                                  {
                                                    *((_QWORD *)v540 + 5) = v546;
                                                    v470 = v540;
                                                    *v546 = qword_180554650;
                                                    v481 = 0;
                                                    v540 = 0LL;
                                                  }
                                                  else
                                                  {
LABEL_701:
                                                    v481 = -1073741801;
                                                  }
                                                  if ( v540 )
                                                  {
                                                    v547 = (void *)*((_QWORD *)v540 + 1);
                                                    if ( v547 )
                                                    {
                                                      v548 = GetProcessHeap();
                                                      HeapFree(v548, 0, v547);
                                                      *((_QWORD *)v540 + 1) = 0LL;
                                                    }
                                                    v549 = (void *)*((_QWORD *)v540 + 3);
                                                    if ( v549 )
                                                    {
                                                      v550 = GetProcessHeap();
                                                      HeapFree(v550, 0, v549);
                                                      *((_QWORD *)v540 + 3) = 0LL;
                                                    }
                                                    v551 = (void *)*((_QWORD *)v540 + 5);
                                                    if ( v551 )
                                                    {
                                                      v552 = GetProcessHeap();
                                                      HeapFree(v552, 0, v551);
                                                      *((_QWORD *)v540 + 5) = 0LL;
                                                    }
                                                    v553 = GetProcessHeap();
                                                    HeapFree(v553, 0, v540);
                                                  }
                                                }
                                                else
                                                {
                                                  v481 = -1073741801;
                                                }
                                                if ( v481 >= 0 )
                                                {
                                                  v822 = v470;
                                                  v470 = 0LL;
                                                }
                                              }
                                              else
                                              {
                                                v481 = -1073741823;
                                              }
                                              v554 = v837;
                                              if ( v837 )
                                              {
                                                v555 = GetProcessHeap();
                                                HeapFree(v555, 0, v554);
                                                v837 = 0LL;
                                              }
                                              if ( v470 )
                                              {
                                                v556 = (void *)*((_QWORD *)v470 + 1);
                                                if ( v556 )
                                                {
                                                  v557 = GetProcessHeap();
                                                  HeapFree(v557, 0, v556);
                                                  *((_QWORD *)v470 + 1) = 0LL;
                                                }
                                                v558 = (void *)*((_QWORD *)v470 + 3);
                                                if ( v558 )
                                                {
                                                  v559 = GetProcessHeap();
                                                  HeapFree(v559, 0, v558);
                                                  *((_QWORD *)v470 + 3) = 0LL;
                                                }
                                                v560 = (void *)*((_QWORD *)v470 + 5);
                                                if ( v560 )
                                                {
                                                  v561 = GetProcessHeap();
                                                  HeapFree(v561, 0, v560);
                                                  *((_QWORD *)v470 + 5) = 0LL;
                                                }
                                                v562 = GetProcessHeap();
                                                HeapFree(v562, 0, v470);
                                              }
                                            }
                                            else
                                            {
                                              v481 = -1073741811;
                                            }
                                            v480 = v481 | 0x10000000;
                                            if ( v480 < 0 )
                                              goto LABEL_788;
                                            v563 = (const void **)v822;
                                            LODWORD(dwBytes) = 4;
                                            v564 = RtlUIntAdd(4u, *(_DWORD *)v822, (int *)&dwBytes);
                                            if ( v564 < 0
                                              || (v564 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v564 < 0)
                                              || (v564 = RtlUIntAdd(dwBytes, *((_DWORD *)v563 + 4), (int *)&dwBytes),
                                                  v564 < 0)
                                              || (v564 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v564 < 0) )
                                            {
                                              v565 = v794;
                                            }
                                            else
                                            {
                                              v564 = RtlUIntAdd(dwBytes, *((_DWORD *)v563 + 8), (int *)&dwBytes);
                                              v565 = v794;
                                              if ( v564 >= 0 )
                                                v565 = dwBytes;
                                              v794 = v565;
                                            }
                                            if ( v564 >= 0 )
                                            {
                                              v566 = v565;
                                              v567 = GetProcessHeap();
                                              v568 = HeapAlloc(v567, 8u, v566);
                                              if ( v568 )
                                              {
                                                *v568 = *(_DWORD *)v563;
                                                v767 = v568;
                                                v564 = RtlULongLongAdd((unsigned __int64)v568, 4LL, (__int64 *)&v767);
                                                if ( v564 >= 0 )
                                                {
                                                  memcpy_0(v767, v563[1], *(unsigned int *)v563);
                                                  v564 = RtlULongLongAdd(
                                                           (unsigned __int64)v767,
                                                           *(unsigned int *)v563,
                                                           (__int64 *)&v767);
                                                  if ( v564 >= 0 )
                                                  {
                                                    v569 = v767;
                                                    *(_DWORD *)v767 = *((_DWORD *)v563 + 4);
                                                    v564 = RtlULongLongAdd(
                                                             (unsigned __int64)v569,
                                                             4LL,
                                                             (__int64 *)&v767);
                                                    if ( v564 >= 0 )
                                                    {
                                                      memcpy_0(v767, v563[3], *((unsigned int *)v563 + 4));
                                                      v564 = RtlULongLongAdd(
                                                               (unsigned __int64)v767,
                                                               *((unsigned int *)v563 + 4),
                                                               (__int64 *)&v767);
                                                      if ( v564 >= 0 )
                                                      {
                                                        v570 = v767;
                                                        *(_DWORD *)v767 = *((_DWORD *)v563 + 8);
                                                        v564 = RtlULongLongAdd(
                                                                 (unsigned __int64)v570,
                                                                 4LL,
                                                                 (__int64 *)&v767);
                                                        if ( v564 >= 0 )
                                                        {
                                                          memcpy_0(v767, v563[5], *((unsigned int *)v563 + 8));
                                                          v564 = RtlULongLongAdd(
                                                                   (unsigned __int64)v767,
                                                                   *((unsigned int *)v563 + 8),
                                                                   (__int64 *)&v767);
                                                          if ( v564 >= 0 )
                                                          {
                                                            v789 = v568;
                                                            v568 = 0LL;
                                                            LODWORD(v754) = v794;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                if ( v568 )
                                                {
                                                  v571 = GetProcessHeap();
                                                  HeapFree(v571, 0, v568);
                                                }
                                              }
                                              else
                                              {
                                                v564 = -1073741801;
                                              }
                                            }
                                            v480 = v564 | 0x10000000;
                                            if ( v480 < 0 )
                                              goto LABEL_788;
                                            v885 = 0LL;
                                            v824 = 0;
                                            v886 = 0LL;
                                            v825 = 0;
                                            v795 = 8;
                                            v572 = RtlUIntAdd(8u, v770, (int *)&v795);
                                            v480 = v572 | 0x10000000;
                                            if ( v572 >= 0 )
                                            {
                                              v574 = (v795 + 7) & 0xFFFFFFF8;
                                              if ( v574 >= v795 )
                                              {
                                                v820 = (v795 + 7) & 0xFFFFFFF8;
                                                v575 = RtlUIntAdd(v574, v573, (int *)&v820);
                                                v576 = v808;
                                                v480 = v575;
                                                if ( v575 >= 0 )
                                                  v576 = v820;
                                                v808 = v576;
                                              }
                                              else
                                              {
                                                v480 = -1073741675;
                                              }
                                              if ( v480 < 0 )
                                                goto LABEL_788;
                                              if ( !v773 || (unsigned int)v772 <= 1 )
                                                goto LABEL_756;
                                              v577 = (unsigned int *)v773;
                                              v578 = 0;
                                              j = v773;
                                              while ( 1 )
                                              {
                                                v579 = *v577;
                                                v480 = RtlULongLongAdd((unsigned __int64)v577, 4LL, (__int64 *)&j);
                                                if ( v480 < 0 )
                                                  break;
                                                v480 = RtlULongLongAdd((unsigned __int64)j, v579, (__int64 *)&j);
                                                if ( v480 < 0 )
                                                  break;
                                                v577 = (unsigned int *)j;
                                                if ( ++v578 )
                                                {
                                                  v580 = *(_DWORD *)j;
                                                  v480 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                                  if ( v480 >= 0 )
                                                  {
                                                    v581 = j;
                                                    v824 = v580;
                                                    if ( !v580 )
                                                      v581 = 0LL;
                                                    v885 = v581;
                                                  }
                                                  break;
                                                }
                                              }
                                              if ( v480 < 0 )
                                                goto LABEL_788;
                                              if ( (unsigned int)v772 > 2 )
                                              {
                                                v582 = (unsigned int *)v773;
                                                v583 = 0;
                                                j = v773;
                                                while ( 1 )
                                                {
                                                  v584 = *v582;
                                                  v480 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&j);
                                                  if ( v480 < 0 )
                                                    break;
                                                  v480 = RtlULongLongAdd((unsigned __int64)j, v584, (__int64 *)&j);
                                                  if ( v480 < 0 )
                                                    break;
                                                  v582 = (unsigned int *)j;
                                                  if ( (unsigned int)++v583 >= 2 )
                                                  {
                                                    v586 = *(_DWORD *)j;
                                                    v480 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                                    if ( v480 >= 0 )
                                                    {
                                                      v587 = j;
                                                      v825 = v586;
                                                      if ( !v586 )
                                                        v587 = 0LL;
                                                      v886 = v587;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v480 < 0 )
                                                  goto LABEL_788;
                                                LODWORD(dwBytes) = 4;
                                                v480 = RtlUIntAdd(4u, v585, (int *)&dwBytes);
                                                if ( v480 < 0
                                                  || (v480 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v480 < 0)
                                                  || (v480 = RtlUIntAdd(dwBytes, v588, (int *)&dwBytes), v480 < 0)
                                                  || (v480 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v480 < 0) )
                                                {
                                                  v590 = v809;
                                                }
                                                else
                                                {
                                                  v480 = RtlUIntAdd(dwBytes, v589, (int *)&dwBytes);
                                                  v590 = v809;
                                                  if ( v480 >= 0 )
                                                    v590 = dwBytes;
                                                  v809 = v590;
                                                }
                                                if ( v480 < 0 )
                                                  goto LABEL_788;
                                                if ( v590 > 0x400000 )
                                                {
                                                  v480 = -2147418113;
LABEL_788:
                                                  v470 = 0LL;
LABEL_789:
                                                  v591 = v774;
                                                  if ( v774 )
                                                  {
                                                    v592 = GetProcessHeap();
                                                    HeapFree(v592, 0, v591);
                                                  }
                                                  v593 = v822;
                                                  if ( v822 )
                                                  {
                                                    v594 = (void *)*((_QWORD *)v822 + 1);
                                                    if ( v594 )
                                                    {
                                                      v595 = GetProcessHeap();
                                                      HeapFree(v595, 0, v594);
                                                      v593[1] = 0LL;
                                                    }
                                                    v596 = (void *)v593[3];
                                                    if ( v596 )
                                                    {
                                                      v597 = GetProcessHeap();
                                                      HeapFree(v597, 0, v596);
                                                      v593[3] = 0LL;
                                                    }
                                                    v598 = (void *)v593[5];
                                                    if ( v598 )
                                                    {
                                                      v599 = GetProcessHeap();
                                                      HeapFree(v599, 0, v598);
                                                      v593[5] = 0LL;
                                                    }
                                                    v600 = GetProcessHeap();
                                                    HeapFree(v600, 0, v593);
                                                    v822 = 0LL;
                                                  }
                                                  v601 = v789;
                                                  if ( v789 )
                                                  {
                                                    v602 = GetProcessHeap();
                                                    HeapFree(v602, 0, v601);
                                                  }
                                                  v603 = v814;
                                                  if ( v814 )
                                                  {
                                                    v604 = GetProcessHeap();
                                                    HeapFree(v604, 0, v603);
                                                  }
                                                  if ( v469 )
                                                  {
                                                    v605 = (void *)v469[1];
                                                    if ( v605 )
                                                    {
                                                      v606 = GetProcessHeap();
                                                      HeapFree(v606, 0, v605);
                                                      v469[1] = 0LL;
                                                    }
                                                    v607 = (void *)v469[3];
                                                    if ( v607 )
                                                    {
                                                      v608 = GetProcessHeap();
                                                      HeapFree(v608, 0, v607);
                                                      v469[3] = 0LL;
                                                    }
                                                    v609 = (void *)v469[5];
                                                    if ( v609 )
                                                    {
                                                      v610 = GetProcessHeap();
                                                      HeapFree(v610, 0, v609);
                                                      v469[5] = 0LL;
                                                    }
                                                    v611 = GetProcessHeap();
                                                    HeapFree(v611, 0, v469);
                                                  }
                                                  if ( v470 )
                                                  {
                                                    v612 = GetProcessHeap();
                                                    HeapFree(v612, 0, v470);
                                                  }
                                                  if ( v480 >= 0 )
                                                  {
                                                    if ( (_DWORD)v815 )
                                                    {
                                                      v613 = (unsigned int *)v816;
                                                      if ( v816 )
                                                      {
                                                        pcchLength = (size_t)v816;
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v816,
                                                                    4LL,
                                                                    (__int64 *)&pcchLength) >= 0 )
                                                        {
                                                          v617 = (int *)pcchLength;
                                                          v889 = v615;
                                                          if ( !v615 )
                                                            v617 = 0LL;
                                                          v899 = v617;
                                                          if ( v615 == (_DWORD)v616 )
                                                          {
                                                            v800 = *v617;
                                                            if ( v800 >= 0 && v614 > 1 )
                                                            {
                                                              for ( j = v613;
                                                                    (int)RtlULongLongAdd(
                                                                           (unsigned __int64)v613,
                                                                           v616,
                                                                           (__int64 *)&j) >= 0
                                                                 && (int)RtlULongLongAdd(
                                                                           (unsigned __int64)j,
                                                                           *v613,
                                                                           (__int64 *)&j) >= 0;
                                                                    v613 = (unsigned int *)j )
                                                              {
                                                                if ( v618 != -1 )
                                                                {
                                                                  if ( (int)RtlULongLongAdd(
                                                                              (unsigned __int64)j,
                                                                              v616,
                                                                              (__int64 *)&j) >= 0 )
                                                                  {
                                                                    v743 = j;
                                                                    v888 = v742;
                                                                    if ( !v742 )
                                                                      v743 = 0LL;
                                                                    v900 = v743;
                                                                    if ( v742 == 8 )
                                                                      v898 = *v743;
                                                                  }
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v77 = v756;
                                                  v78 = v755;
                                                  goto LABEL_992;
                                                }
                                                v780 = v590;
                                              }
                                              else
                                              {
LABEL_756:
                                                v480 = -1073741811;
                                              }
                                            }
                                            if ( v480 < 0 )
                                              goto LABEL_788;
                                            v619 = v780;
                                            v620 = GetProcessHeap();
                                            v621 = HeapAlloc(v620, 8u, v619);
                                            if ( v621 )
                                            {
                                              v622 = v621;
                                              v814 = v621;
                                              v480 = 0x10000000;
                                            }
                                            else
                                            {
                                              v480 = -805306345;
                                              v622 = 0LL;
                                            }
                                            if ( v480 < 0 )
                                              goto LABEL_788;
                                            if ( !v789 || !v622 )
                                            {
                                              v480 = -2147024809;
                                              goto LABEL_788;
                                            }
                                            v894[0] = v789;
                                            v895 = (int)v754;
                                            v896 = v780;
                                            v894[1] = v622;
                                            v897 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v625 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v626 = ((__int64 (__fastcall *)(__int64, _QWORD *))v625)(134LL, v894);
                                              v624 = v780;
                                              v480 = v626 | 0x10000000;
                                              if ( v626 >= 0 )
                                                v624 = v896;
                                              v780 = v624;
                                            }
                                            else
                                            {
                                              v623 = GetLastError();
                                              v480 = v623;
                                              if ( v623 > 0 )
                                                v480 = (unsigned __int16)v623 | 0x80070000;
                                              if ( v480 >= 0 )
                                                v480 = -2147467259;
                                              v624 = v780;
                                            }
                                            if ( v480 == -805306333 )
                                            {
                                              v480 = -2147024774;
                                              goto LABEL_788;
                                            }
                                            if ( v480 < 0 )
                                              goto LABEL_788;
                                            pcchLength = 0LL;
                                            LODWORD(dwBytes) = 0;
                                            j = v622;
                                            if ( v624 < 4 )
                                              goto LABEL_850;
                                            LODWORD(v754) = *v622;
                                            v627 = RtlULongLongAdd((unsigned __int64)v622, 4LL, (__int64 *)&j);
                                            if ( v627 < 0 || (v627 = RtlUIntAdd(0, 4, (int *)&dwBytes), v627 < 0) )
                                            {
LABEL_903:
                                              v480 = v627 | 0x10000000;
                                              if ( v480 < 0 )
                                                goto LABEL_788;
                                              v807 = 0LL;
                                              v667 = 0LL;
                                              v850 = 0LL;
                                              if ( !v469 || (v668 = v469[1], (v758 = v668) == 0) || !*(_DWORD *)v469 )
                                              {
                                                v480 = -805306355;
                                                goto LABEL_788;
                                              }
                                              v669 = *(unsigned int *)v469;
                                              v770 = 0;
                                              if ( !v669 )
                                                goto LABEL_942;
                                              v670 = v669 - 8;
                                              pcchLength = v670;
                                              v788 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v670);
                                              v672 = (DirectUI *)v788;
                                              if ( !v788 )
                                              {
                                                v667 = (int *)v807;
                                                goto LABEL_942;
                                              }
                                              LOBYTE(v671) = 0;
                                              LOBYTE(v757) = 0;
                                              j = (void *)0x7F1137FAB69605ELL;
                                              v673 = (unsigned __int8 *)v668;
                                              v674 = (_BYTE *)v788;
                                              v675 = 0;
                                              v676 = v670 & 7;
                                              if ( (v670 & 7) != 0 )
                                              {
                                                v766 = 0;
                                                v762 = -1;
                                                v771 = 0;
                                                LODWORD(v767) = 0;
                                                v677 = 56;
                                                do
                                                {
                                                  v678 = *v673;
                                                  if ( v675 >= 4 )
                                                  {
                                                    v679 = (v678 << v677) | v771;
                                                    v771 = v679;
                                                  }
                                                  else
                                                  {
                                                    v679 = v771;
                                                    LODWORD(v667) = (v678 << (v677 - 32)) | (unsigned int)v667;
                                                  }
                                                  ++v675;
                                                  v677 -= 8;
                                                  ++v673;
                                                }
                                                while ( v675 < v676 );
                                                v3 = v753;
                                                LODWORD(v767) = (_DWORD)v667;
                                                v680 = (unsigned int)v667 ^ 0x92F65A5;
                                                v681 = v679 ^ 0x699A899C;
                                                v766 = (unsigned int)v667 ^ 0x92F65A5;
                                                v682 = 0;
                                                v762 = v679 ^ 0x699A899C;
                                                if ( (v670 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v682 >= 4 )
                                                    {
                                                      v681 = __ROL4__(v681, 8);
                                                      *v674 = v681;
                                                    }
                                                    else
                                                    {
                                                      v680 = __ROL4__(v680, 8);
                                                      *v674 = v680;
                                                    }
                                                    ++v682;
                                                    ++v674;
                                                  }
                                                  while ( v682 < v676 );
                                                  v680 = v766;
                                                  v681 = v762;
                                                }
                                                v683 = v676 - 4;
                                                if ( v676 - 4 > 0 )
                                                {
                                                  v675 = v681 >> (8 * (4 - v683)) << (8 * (4 - v683));
                                                  v762 = v675;
                                                  goto LABEL_928;
                                                }
                                                v762 = 0;
                                                v675 = 0;
                                                if ( v683 >= 0 )
                                                {
LABEL_928:
                                                  v777 = (void *)(v670 >> 3);
                                                  if ( v670 >> 3 )
                                                  {
                                                    v684 = HIDWORD(j);
                                                    v685 = v674 + 7;
                                                    LODWORD(v671) = (_DWORD)v767;
                                                    v686 = v673 + 2;
                                                    v687 = (char *)v777;
                                                    LODWORD(dwBytes) = HIWORD(HIDWORD(j));
                                                    v688 = HIDWORD(j) ^ 0xAB69605E;
                                                    LODWORD(v754) = WORD1(j);
                                                    v689 = WORD2(j);
                                                    do
                                                    {
                                                      v690 = *(v686 - 1) | (*(v686 - 2) << 8);
                                                      v691 = v686[2] << 8;
                                                      v692 = *v686;
                                                      v686 += 8;
                                                      v693 = *(v686 - 7) | ((v692 | (v690 << 8)) << 8);
                                                      v694 = v693 ^ v680;
                                                      v695 = *(v686 - 3) | ((*(v686 - 4) | ((*(v686 - 5) | v691) << 8)) << 8);
                                                      v696 = v694 ^ v695 ^ v675 ^ v688;
                                                      v697 = (__ROL4__(v696, 10) + v689 * __ROL4__(v696 + 1419157410, 5)) ^ v694;
                                                      v698 = (WORD1(j) * __ROR4__(v684 + v697, 9) - __ROL4__(v697, 2)) ^ v696;
                                                      v699 = (24670 * (v698 - v689) - (v698 >> 13)) ^ v697;
                                                      v700 = (dwBytes * __ROL4__(v699 ^ WORD1(j), 6) - __ROL4__(v699, 2)) ^ v698;
                                                      v701 = (v684 - (v700 ^ 0xAB69605E)) ^ v699;
                                                      v702 = ((_DWORD)v754 * (v701 ^ v689)) ^ __ROR4__(v701, 6) ^ v700;
                                                      v703 = (__ROL4__(v702, 2) + 24670 * __ROR4__(v684 + v702, 15)) ^ v701;
                                                      v704 = (dwBytes * __ROR4__(v703 + 1419157410, 14)
                                                            - __ROL4__(v703, 8)) ^ v702;
                                                      v705 = __ROR4__(v704, 10) ^ (v689 * __ROR4__(
                                                                                            v704 ^ 0xAB69605E,
                                                                                            12)) ^ v703;
                                                      v706 = v704 ^ (v705 >> 10) ^ (WORD1(j) * (v705 ^ dwBytes));
                                                      v707 = (dwBytes * (__ROR4__(~v706, 5) + 24670)) ^ v705;
                                                      v708 = v706 ^ (v707 - dwBytes) ^ 0xAB69605E;
                                                      v709 = ((v708 >> 2) + v689 * __ROL4__(v708 ^ dwBytes, 2)) ^ v707;
                                                      v710 = (__ROL4__(v709, 7) + WORD1(j) * __ROR4__(v709 - v684, 6)) ^ v708;
                                                      v711 = (24670 * (v710 ^ v689) + __ROR4__(v710, 9)) ^ v709;
                                                      v712 = (__ROL4__(v711, 7) + dwBytes * __ROL4__(v711 ^ WORD1(j), 5)) ^ v710;
                                                      v713 = v712 ^ v688 ^ v711;
                                                      v714 = (v689 * (__ROR4__(v713, 3) - WORD1(j))) ^ v712;
                                                      v715 = (24670 * __ROR4__(v714 - v684, 1) - __ROR4__(v714, 6)) ^ v713;
                                                      v716 = (__ROL4__(v715, 14)
                                                            + dwBytes * __ROL4__(v715 - 1419157410, 3)) ^ v714;
                                                      v717 = (v689 * __ROL4__(v716 - 1419157410, 15) - __ROR4__(v716, 14)) ^ v715;
                                                      v718 = (v717 >> 3) ^ (WORD1(j) * (v717 ^ 0x605E)) ^ v716;
                                                      v762 = v771 ^ v718;
                                                      v771 = v695;
                                                      v719 = (unsigned int)v671 ^ __ROL4__(v718, 2) ^ (24670 * __ROL4__(v718 ^ v684, 4));
                                                      v671 = (void *)v693;
                                                      v766 = v719 ^ v717;
                                                      *(v685 - 4) = v719 ^ v717;
                                                      v766 = __ROR4__(v766, 8);
                                                      *v685 = v762;
                                                      v685 += 8;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v685 - 13) = v766;
                                                      v766 = __ROR4__(v766, 8);
                                                      *(v685 - 9) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v685 - 14) = v766;
                                                      v766 = __ROR4__(v766, 8);
                                                      *(v685 - 10) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v685 - 15) = v766;
                                                      *(v685 - 11) = v762;
                                                      v680 = __ROR4__(v766, 8);
                                                      v675 = __ROR4__(v762, 8);
                                                      v766 = v680;
                                                      v762 = v675;
                                                      --v687;
                                                    }
                                                    while ( v687 );
                                                    LOBYTE(v671) = v757;
                                                    v1 = 0;
                                                    v3 = v753;
                                                    v469 = v776;
                                                    v670 = pcchLength;
                                                    v672 = (DirectUI *)v788;
                                                  }
                                                  for ( k = 0LL; k < v670; ++k )
                                                    LOBYTE(v671) = *((_BYTE *)v672 + k) ^ (unsigned __int8)v671;
                                                  if ( (unsigned __int8)v671 == *(_QWORD *)(v670 + v758) )
                                                  {
                                                    v721 = v770;
                                                    v667 = (int *)v672;
                                                    v807 = v672;
                                                    v672 = 0LL;
                                                    v850 = v670;
                                                  }
                                                  else
                                                  {
                                                    v667 = (int *)v807;
                                                    v721 = -1073425151;
                                                  }
                                                  if ( v672 )
                                                  {
                                                    DirectUI::HFree(v672, v671);
                                                    v667 = (int *)v807;
                                                  }
                                                  if ( v721 >= 0 )
                                                  {
                                                    v722 = v850;
                                                    v470 = v667;
                                                    v902 = v667;
                                                    v480 = 0x10000000;
                                                    v667 = 0LL;
                                                    v796 = v850;
                                                    v807 = 0LL;
LABEL_943:
                                                    if ( v667 )
                                                    {
                                                      v723 = GetProcessHeap();
                                                      HeapFree(v723, 0, v667);
                                                      v722 = v796;
                                                      v807 = 0LL;
                                                    }
                                                    if ( v480 < 0 )
                                                      goto LABEL_789;
                                                    v771 = 0;
                                                    v758 = (size_t)v470;
                                                    if ( v722 < 4 )
                                                      goto LABEL_947;
                                                    v770 = *v470;
                                                    v724 = RtlULongLongAdd(
                                                             (unsigned __int64)v470,
                                                             4LL,
                                                             (__int64 *)&v758);
                                                    if ( v724 < 0 )
                                                      goto LABEL_956;
                                                    v724 = RtlUIntAdd(0, v725, (int *)&v771);
                                                    if ( v724 < 0 )
                                                      goto LABEL_956;
                                                    if ( v726 - v771 < (unsigned int)v727 )
                                                      goto LABEL_947;
                                                    v728 = *(unsigned int *)v758;
                                                    v724 = RtlULongLongAdd(v758, v727, (__int64 *)&v758);
                                                    if ( v724 < 0 )
                                                      goto LABEL_955;
                                                    v724 = RtlUIntAdd(v771, v729, (int *)&v771);
                                                    if ( v724 < 0 )
                                                      goto LABEL_955;
                                                    if ( v730 - v771 < (unsigned int)v728 )
                                                    {
                                                      v724 = -1073741762;
LABEL_955:
                                                      v470 = (int *)v902;
                                                      goto LABEL_956;
                                                    }
                                                    v724 = RtlUIntAdd(v771, v728, (int *)&v771);
                                                    if ( v724 < 0 )
                                                      goto LABEL_955;
                                                    v732 = (void *)v758;
                                                    if ( (unsigned __int64)v902 + v731 < v758 + v728
                                                      || (unsigned __int64)v902 + v731 - v728 - v758 >= 8 )
                                                    {
                                                      v724 = -1073741762;
                                                      v470 = (int *)v902;
                                                      goto LABEL_956;
                                                    }
                                                    LODWORD(v767) = 0;
                                                    v733 = 0LL;
                                                    pcchLength = 0LL;
                                                    v724 = 0;
                                                    if ( v758 )
                                                    {
                                                      v724 = RtlULongLongAdd(v758, v728, (__int64 *)&v777);
                                                      if ( v724 < 0 )
                                                      {
LABEL_981:
                                                        if ( v724 < 0 )
                                                          goto LABEL_955;
                                                        v470 = (int *)v902;
                                                        if ( v770 == (_DWORD)v815 )
                                                          goto LABEL_956;
LABEL_947:
                                                        v724 = -1073741762;
LABEL_956:
                                                        v480 = v724 | 0x10000000;
                                                        goto LABEL_789;
                                                      }
                                                      v735 = v777;
                                                      if ( v732 < v777 )
                                                      {
                                                        do
                                                        {
                                                          v724 = RtlULongLongAdd(v734, 4LL, (__int64 *)&v777);
                                                          if ( v724 < 0 )
                                                            goto LABEL_981;
                                                          if ( (unsigned __int64)v777 > v737 )
                                                            goto LABEL_976;
                                                          v738 = RtlUIntAdd(4u, *v736, (int *)&v754);
                                                          v724 = v738;
                                                          if ( v738 >= 0 )
                                                            v740 = (unsigned int)v754;
                                                          v835 = v740;
                                                          if ( v738 < 0 )
                                                            goto LABEL_981;
                                                          v724 = RtlULongLongAdd(v739, v740, (__int64 *)&v788);
                                                          if ( v724 < 0 )
                                                            goto LABEL_981;
                                                          v734 = v788;
                                                          if ( v788 > (unsigned __int64)v735 )
                                                            goto LABEL_976;
                                                          LODWORD(v767) = (_DWORD)v767 + 1;
                                                        }
                                                        while ( v788 < (unsigned __int64)v735 );
                                                      }
                                                      if ( (void *)v734 != v735 )
                                                      {
LABEL_976:
                                                        v724 = -1073741811;
                                                        goto LABEL_955;
                                                      }
                                                      v733 = 0LL;
                                                    }
                                                    if ( (_DWORD)v728 )
                                                    {
                                                      v741 = GetProcessHeap();
                                                      v733 = HeapAlloc(v741, 8u, v728);
                                                      pcchLength = (size_t)v733;
                                                      if ( !v733 )
                                                      {
                                                        v724 = -1073741801;
                                                        goto LABEL_981;
                                                      }
                                                      v724 = 0;
                                                    }
                                                    if ( v732 )
                                                    {
                                                      memcpy_0(v733, v732, v728);
                                                      v733 = (void *)pcchLength;
                                                    }
                                                    v816 = v733;
                                                    v815 = __PAIR64__(v728, (unsigned int)v767);
                                                    goto LABEL_981;
                                                  }
LABEL_942:
                                                  v722 = v796;
                                                  v480 = -805306367;
                                                  v470 = 0LL;
                                                  goto LABEL_943;
                                                }
                                                v680 = v680 >> (-8 * v683) << (-8 * v683);
                                              }
                                              else
                                              {
                                                LODWORD(v767) = 0;
                                                v680 = 0;
                                                v762 = 0;
                                              }
                                              v766 = v680;
                                              goto LABEL_928;
                                            }
                                            if ( v628 - (int)dwBytes < (unsigned int)v629 )
                                              goto LABEL_850;
                                            v777 = j;
                                            v788 = v629;
                                            v627 = RtlULongLongAdd(
                                                     (unsigned __int64)j,
                                                     (unsigned int)v629,
                                                     (__int64 *)&j);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            v627 = RtlUIntAdd(dwBytes, v630, (int *)&dwBytes);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            if ( (unsigned int)(v631 - dwBytes) < 4 )
                                              goto LABEL_850;
                                            v632 = *(unsigned int *)j;
                                            v627 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            v627 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            if ( v633 - (int)dwBytes < (unsigned int)v632 )
                                              goto LABEL_850;
                                            v758 = (size_t)j;
                                            v627 = RtlULongLongAdd(
                                                     (unsigned __int64)j,
                                                     (unsigned int)v632,
                                                     (__int64 *)&j);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            v627 = RtlUIntAdd(dwBytes, v632, (int *)&dwBytes);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            if ( (unsigned int)(v634 - dwBytes) < 4 )
                                              goto LABEL_850;
                                            v635 = *(unsigned int *)j;
                                            v627 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            v627 = RtlUIntAdd(dwBytes, v636, (int *)&dwBytes);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            if ( v637 - (int)dwBytes < (unsigned int)v635 )
                                              goto LABEL_850;
                                            v627 = RtlUIntAdd(dwBytes, v635, (int *)&dwBytes);
                                            if ( v627 < 0 )
                                              goto LABEL_903;
                                            if ( v638 != (_DWORD)dwBytes
                                              || (unsigned int)(v635 + v632 + v639) + 12LL != v638 )
                                            {
LABEL_850:
                                              v627 = -1073741762;
                                              goto LABEL_903;
                                            }
                                            v640 = GetProcessHeap();
                                            v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                            v642 = (size_t)v641;
                                            if ( !v641 )
                                            {
                                              v627 = -1073741801;
LABEL_893:
                                              v469 = (_QWORD *)pcchLength;
                                              v659 = 0LL;
                                              if ( v627 < 0 )
                                              {
                                                v659 = (_QWORD *)pcchLength;
                                                v469 = 0LL;
                                              }
                                              v776 = v469;
                                              if ( v659 )
                                              {
                                                v660 = (void *)v659[1];
                                                if ( v660 )
                                                {
                                                  v661 = GetProcessHeap();
                                                  HeapFree(v661, 0, v660);
                                                  v659[1] = 0LL;
                                                }
                                                v662 = (void *)v659[3];
                                                if ( v662 )
                                                {
                                                  v663 = GetProcessHeap();
                                                  HeapFree(v663, 0, v662);
                                                  v659[3] = 0LL;
                                                }
                                                v664 = (void *)v659[5];
                                                if ( v664 )
                                                {
                                                  v665 = GetProcessHeap();
                                                  HeapFree(v665, 0, v664);
                                                  v659[5] = 0LL;
                                                }
                                                v666 = GetProcessHeap();
                                                HeapFree(v666, 0, v659);
                                                v776 = v469;
                                              }
                                              goto LABEL_903;
                                            }
                                            v643 = v777;
                                            if ( v777 )
                                            {
                                              *(_DWORD *)v641 = (_DWORD)v754;
                                              v644 = GetProcessHeap();
                                              v645 = v788;
                                              v646 = HeapAlloc(v644, 8u, v788);
                                              if ( !v646 )
                                              {
LABEL_873:
                                                v627 = -1073741801;
                                                goto LABEL_885;
                                              }
                                              *(_QWORD *)(v642 + 8) = v646;
                                              memcpy_0(v646, v643, v645);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v641 = 0;
                                              v641[1] = 0LL;
                                            }
                                            v647 = (const void *)v758;
                                            if ( v758 )
                                            {
                                              *(_DWORD *)(v642 + 16) = v632;
                                              v648 = GetProcessHeap();
                                              v649 = HeapAlloc(v648, 8u, v632);
                                              if ( !v649 )
                                                goto LABEL_873;
                                              *(_QWORD *)(v642 + 24) = v649;
                                              memcpy_0(v649, v647, v632);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v642 + 16) = 0;
                                              *(_QWORD *)(v642 + 24) = 0LL;
                                            }
                                            if ( j )
                                            {
                                              *(_DWORD *)(v642 + 32) = v635;
                                              v650 = GetProcessHeap();
                                              v651 = HeapAlloc(v650, 8u, v635);
                                              if ( !v651 )
                                                goto LABEL_873;
                                              *(_QWORD *)(v642 + 40) = v651;
                                              memcpy_0(v651, j, v635);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v642 + 32) = 0;
                                              *(_QWORD *)(v642 + 40) = 0LL;
                                            }
                                            pcchLength = v642;
                                            v627 = 0;
                                            v642 = 0LL;
LABEL_885:
                                            if ( v642 )
                                            {
                                              v652 = *(void **)(v642 + 8);
                                              if ( v652 )
                                              {
                                                v653 = GetProcessHeap();
                                                HeapFree(v653, 0, v652);
                                                *(_QWORD *)(v642 + 8) = 0LL;
                                              }
                                              v654 = *(void **)(v642 + 24);
                                              if ( v654 )
                                              {
                                                v655 = GetProcessHeap();
                                                HeapFree(v655, 0, v654);
                                                *(_QWORD *)(v642 + 24) = 0LL;
                                              }
                                              v656 = *(void **)(v642 + 40);
                                              if ( v656 )
                                              {
                                                v657 = GetProcessHeap();
                                                HeapFree(v657, 0, v656);
                                                *(_QWORD *)(v642 + 40) = 0LL;
                                              }
                                              v658 = GetProcessHeap();
                                              HeapFree(v658, 0, (LPVOID)v642);
                                            }
                                            goto LABEL_893;
                                          }
                                        }
                                      }
LABEL_648:
                                      v77 = v81;
                                      v78 = v85;
                                      goto LABEL_992;
                                    }
                                    if ( v787 )
                                    {
                                      pcchLength = (size_t)v787;
                                      LODWORD(v753) = RtlULongLongAdd(
                                                        (unsigned __int64)v787,
                                                        4LL,
                                                        (__int64 *)&pcchLength);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                      {
                                        v413 = v831;
                                        v414 = v869;
                                      }
                                      else
                                      {
                                        v414 = (int *)pcchLength;
                                        v831 = v413;
                                        if ( !v413 )
                                          v414 = 0LL;
                                        v869 = v414;
                                      }
                                      if ( (v753 & 0x80000000) != 0LL )
                                        goto LABEL_527;
                                      if ( v413 != 4 )
                                        goto LABEL_537;
                                      v785 = *v414;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                      LODWORD(v753) = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    v3 = v785;
                                    if ( v785 == -805306333 )
                                      v3 = -2147024774;
                                    LODWORD(v753) = v3;
                                    v785 = v3;
                                    if ( v3 != -2147024774 && v3 < 0 )
                                      goto LABEL_527;
                                    if ( (_DWORD)v786 != 6 )
                                      goto LABEL_525;
                                    if ( v787 )
                                    {
                                      v415 = v787;
                                      j = v787;
                                      do
                                      {
                                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v415, 4LL, (__int64 *)&j);
                                        v3 = v753;
                                        if ( (v753 & 0x80000000) != 0LL )
                                          goto LABEL_555;
                                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v416, (__int64 *)&j);
                                        v3 = v753;
                                        if ( (v753 & 0x80000000) != 0LL )
                                          goto LABEL_555;
                                        v415 = j;
                                      }
                                      while ( v417 == -1 );
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                      {
LABEL_555:
                                        v418 = v832;
                                        v419 = v870;
                                        goto LABEL_556;
                                      }
                                      v419 = j;
                                      v832 = v418;
                                      if ( !v418 )
                                        v419 = 0LL;
                                      v870 = v419;
LABEL_556:
                                      if ( v3 < 0 )
                                        goto LABEL_527;
                                      if ( v418 != 8 )
                                        goto LABEL_537;
                                      v875 = *v419;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                      LODWORD(v753) = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    if ( v787 )
                                    {
                                      v420 = v787;
                                      j = v787;
                                      do
                                      {
                                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v420, 4LL, (__int64 *)&j);
                                        v3 = v753;
                                        if ( (v753 & 0x80000000) != 0LL )
                                          goto LABEL_570;
                                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v421, (__int64 *)&j);
                                        v3 = v753;
                                        if ( (v753 & 0x80000000) != 0LL )
                                          goto LABEL_570;
                                        v420 = j;
                                      }
                                      while ( (unsigned int)(v422 + 1) < 2 );
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                      {
LABEL_570:
                                        v423 = v833;
                                        v424 = v871;
                                        goto LABEL_571;
                                      }
                                      v424 = j;
                                      v833 = v423;
                                      if ( !v423 )
                                        v424 = 0LL;
                                      v871 = v424;
LABEL_571:
                                      if ( v3 < 0 )
                                        goto LABEL_527;
                                      if ( v423 != 4 )
                                        goto LABEL_537;
                                      v841 = *v424;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                      LODWORD(v753) = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    if ( !v787 )
                                    {
                                      v3 = -1073741811;
                                      goto LABEL_526;
                                    }
                                    v425 = v787;
                                    j = v787;
                                    while ( 1 )
                                    {
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v426, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        break;
                                      v425 = j;
                                      if ( (unsigned int)(v427 + 1) >= 3 )
                                      {
                                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                        v3 = v753;
                                        if ( (v753 & 0x80000000) == 0LL )
                                        {
                                          v429 = j;
                                          v834 = v428;
                                          if ( !v428 )
                                            v429 = 0LL;
                                          v872 = v429;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    v430 = (unsigned int *)v787;
                                    j = v787;
                                    do
                                    {
                                      v431 = *v430;
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v430, 4LL, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        goto LABEL_594;
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v431, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        goto LABEL_594;
                                      v430 = (unsigned int *)j;
                                    }
                                    while ( (unsigned int)(v432 + 1) < 4 );
                                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                    v3 = v753;
                                    if ( (v753 & 0x80000000) != 0LL )
                                    {
LABEL_594:
                                      v433 = v836;
                                      v434 = v873;
                                      goto LABEL_595;
                                    }
                                    v434 = (unsigned int *)j;
                                    v836 = v433;
                                    if ( !v433 )
                                      v434 = 0LL;
                                    v873 = v434;
LABEL_595:
                                    if ( v3 < 0 )
                                    {
                                      v435 = v839;
                                    }
                                    else
                                    {
                                      if ( v433 != 4 )
                                        goto LABEL_537;
                                      v435 = *v434;
                                      v839 = *v434;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_527;
                                    v436 = (unsigned int *)v787;
                                    j = v787;
                                    do
                                    {
                                      v437 = *v436;
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v436, 4LL, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        goto LABEL_608;
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, v437, (__int64 *)&j);
                                      v3 = v753;
                                      if ( (v753 & 0x80000000) != 0LL )
                                        goto LABEL_608;
                                      v436 = (unsigned int *)j;
                                    }
                                    while ( (unsigned int)(v440 + 1) < 5 );
                                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                                    v3 = v753;
                                    if ( (v753 & 0x80000000) != 0LL )
                                    {
LABEL_608:
                                      v441 = v840;
                                      v442 = v874;
                                      goto LABEL_609;
                                    }
                                    v442 = j;
                                    v840 = v441;
                                    if ( !v441 )
                                      v442 = 0LL;
                                    v874 = v442;
LABEL_609:
                                    if ( v3 < 0 )
                                    {
                                      v443 = v819;
LABEL_613:
                                      if ( v3 < 0 )
                                        goto LABEL_527;
                                      if ( v856 == v875 )
                                      {
                                        v811 = v841;
                                        v810 = v435;
                                        v792 = v443;
                                        if ( v435 > 4 || v438 > 4 )
                                        {
                                          v3 = -2147024774;
                                          LODWORD(v753) = -2147024774;
                                          goto LABEL_527;
                                        }
                                        memcpy_0(v851, v439, v438);
                                        if ( v785 )
                                          v3 = v785;
                                        goto LABEL_526;
                                      }
                                      goto LABEL_525;
                                    }
                                    if ( v441 == 4 )
                                    {
                                      v443 = *v442;
                                      v819 = *v442;
                                      goto LABEL_613;
                                    }
LABEL_537:
                                    v3 = -1073741789;
                                    goto LABEL_526;
                                  }
                                  LODWORD(v277) = (unsigned int)v277 >> (-8 * v328) << (-8 * v328);
                                }
                                else
                                {
                                  LODWORD(v767) = 0;
                                  v322 = -1;
                                  v329 = 0;
                                  v761 = 0;
                                }
                                v765 = v277;
                                goto LABEL_446;
                              }
                              v292 = v902;
                              if ( v902 )
                              {
                                *(_DWORD *)v290 = v278;
                                v293 = GetProcessHeap();
                                v294 = HeapAlloc(v293, 8u, v278);
                                if ( !v294 )
                                {
LABEL_394:
                                  v275 = -1073741801;
                                  goto LABEL_406;
                                }
                                v291[1] = v294;
                                memcpy_0(v294, v292, v278);
                              }
                              else
                              {
                                *(_DWORD *)v290 = 0;
                                v290[1] = 0LL;
                              }
                              if ( v283 )
                              {
                                *((_DWORD *)v291 + 4) = v281;
                                v295 = GetProcessHeap();
                                v296 = HeapAlloc(v295, 8u, v281);
                                if ( !v296 )
                                  goto LABEL_394;
                                v291[3] = v296;
                                memcpy_0(v296, v283, v281);
                              }
                              else
                              {
                                *((_DWORD *)v291 + 4) = 0;
                                v291[3] = 0LL;
                              }
                              if ( j )
                              {
                                *((_DWORD *)v291 + 8) = v285;
                                v297 = GetProcessHeap();
                                v298 = HeapAlloc(v297, 8u, v285);
                                if ( !v298 )
                                  goto LABEL_394;
                                v291[5] = v298;
                                memcpy_0(v298, j, v285);
                              }
                              else
                              {
                                *((_DWORD *)v291 + 8) = 0;
                                v291[5] = 0LL;
                              }
                              v774 = v291;
                              v275 = 0;
                              v291 = 0LL;
LABEL_406:
                              if ( v291 )
                              {
                                v299 = (void *)v291[1];
                                if ( v299 )
                                {
                                  v300 = GetProcessHeap();
                                  HeapFree(v300, 0, v299);
                                  v291[1] = 0LL;
                                }
                                v301 = (void *)v291[3];
                                if ( v301 )
                                {
                                  v302 = GetProcessHeap();
                                  HeapFree(v302, 0, v301);
                                  v291[3] = 0LL;
                                }
                                v303 = (void *)v291[5];
                                if ( v303 )
                                {
                                  v304 = GetProcessHeap();
                                  HeapFree(v304, 0, v303);
                                  v291[5] = 0LL;
                                }
                                v305 = GetProcessHeap();
                                HeapFree(v305, 0, v291);
                              }
                              goto LABEL_414;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v275 = -1073741762;
LABEL_368:
                v276 = 0LL;
                goto LABEL_369;
              }
              v125 = (int *)lpMem;
              v758 = (size_t)lpMem;
              if ( (_DWORD)v759 )
              {
                do
                {
                  v126 = RtlUIntAdd(v52, *v125, (int *)&v754);
                  LODWORD(v753) = v126;
                  v3 = v126;
                  if ( v126 >= 0 )
                    v128 = (unsigned int)v754;
                  v797 = v128;
                  if ( v126 < 0 )
                    goto LABEL_188;
                  LODWORD(v753) = RtlULongLongAdd(v127, v128, (__int64 *)&v758);
                  v3 = v753;
                  if ( (v753 & 0x80000000) != 0LL )
                    goto LABEL_188;
                  v125 = (int *)v758;
                }
                while ( v129 + 1 < (unsigned int)v759 );
              }
              LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v125, v52, (__int64 *)&v778);
              v3 = v753;
              if ( (v753 & 0x80000000) != 0LL )
                goto LABEL_188;
              if ( v130 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v759)) )
              {
                v131 = v778;
                *v130 = v52;
                *v131 = v799;
                LODWORD(v759) = v759 + 1;
                goto LABEL_188;
              }
LABEL_170:
              v3 = -1073741789;
              LODWORD(v753) = -1073741789;
              goto LABEL_102;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_102;
        goto LABEL_173;
      }
      v55 = (int *)lpMem;
      v758 = (size_t)lpMem;
      if ( (_DWORD)v759 )
      {
        while ( 1 )
        {
          v56 = RtlUIntAdd(4u, *v55, (int *)&v754);
          LODWORD(v753) = v56;
          v3 = v56;
          if ( v56 >= 0 )
            v59 = (unsigned int)v754;
          v803 = v59;
          if ( v56 < 0 )
            break;
          LODWORD(v753) = RtlULongLongAdd(v58, v59, (__int64 *)&v758);
          v3 = v753;
          if ( (v753 & 0x80000000) != 0LL )
            goto LABEL_82;
          v55 = (int *)v758;
          if ( v60 + 1 >= (unsigned int)v759 )
            goto LABEL_79;
        }
        v52 = v57;
        goto LABEL_83;
      }
LABEL_79:
      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v778);
      v3 = v753;
      if ( (v753 & 0x80000000) == 0LL )
      {
        if ( (char *)v61 + v14 + 4 > (char *)lpMem + HIDWORD(v759) )
          goto LABEL_46;
        v62 = v778;
        *v61 = v14;
        memcpy_0(v62, v13, v14);
        LODWORD(v759) = v759 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v753) = -1073741811;
    }
LABEL_82:
    v52 = 4LL;
    goto LABEL_83;
  }
  v3 = -2147024882;
LABEL_3:
  v4 = v800;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v789);
  if ( v3 >= 0 && v4 == 4 )
    v812 = *v838;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( v812 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v750) )
    return 1;
  return v1;
}
