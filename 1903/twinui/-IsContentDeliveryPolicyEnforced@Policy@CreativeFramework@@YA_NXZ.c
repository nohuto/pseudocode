/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18043FB78
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005001C (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180421058 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180421094 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804210C4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804210E0 (StringCchLengthW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804458DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced()
{
  unsigned __int8 *v0; // rax
  signed int v1; // r14d
  int v2; // ebx
  unsigned int *v3; // r12
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  unsigned int *v6; // rax
  unsigned int *v7; // r10
  unsigned int *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
  signed int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  signed int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r9d
  signed int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r9d
  signed int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned __int64 v28; // rdx
  int v29; // r9d
  int v30; // eax
  signed int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  signed int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r9d
  signed int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  LPVOID v44; // rax
  _DWORD *v45; // r9
  __int64 v46; // r11
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // r13
  signed int v50; // eax
  unsigned int v51; // edx
  unsigned int *v52; // r9
  signed int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  signed int v60; // eax
  unsigned int v61; // edx
  unsigned int *v62; // r9
  signed int v63; // eax
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rsi
  HANDLE v69; // rax
  void *v70; // rsi
  HANDLE v71; // rax
  HANDLE v72; // rax
  HANDLE v73; // rax
  unsigned int *v74; // r12
  unsigned int *v75; // rsi
  HANDLE v76; // rax
  unsigned int *v77; // rax
  unsigned int *v78; // r13
  size_t v79; // r15
  HANDLE v80; // rax
  unsigned int *v81; // rax
  unsigned int v82; // r12d
  unsigned int v83; // r11d
  int v84; // eax
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  int v91; // r9d
  unsigned int v92; // esi
  HANDLE v93; // rax
  void *v94; // rax
  unsigned int *v95; // r9
  unsigned int v96; // r11d
  _DWORD *v97; // rcx
  int v98; // r9d
  void *v99; // rdx
  void *v100; // rcx
  signed int v101; // eax
  unsigned __int64 v102; // rdx
  unsigned int *v103; // r9
  signed int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  int v110; // eax
  signed int v111; // eax
  unsigned int v112; // edx
  unsigned int v113; // r10d
  int v114; // esi
  unsigned int *v115; // r9
  signed int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  signed int v122; // eax
  unsigned int v123; // edx
  unsigned int *v124; // r9
  signed int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  signed int v131; // eax
  unsigned int v132; // edx
  unsigned int *v133; // r9
  signed int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  signed int v140; // eax
  unsigned int v141; // ecx
  unsigned int v142; // r10d
  signed int v143; // eax
  unsigned int v144; // r10d
  unsigned int v145; // r9d
  signed int v146; // eax
  signed int v147; // eax
  unsigned int v148; // r9d
  signed int v149; // eax
  unsigned int v150; // r9d
  signed int v151; // eax
  unsigned int v152; // r9d
  signed int v153; // eax
  unsigned int v154; // r9d
  unsigned int v155; // eax
  unsigned __int8 *v156; // rsi
  unsigned int v157; // r12d
  unsigned __int8 *v158; // r13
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
  unsigned __int8 v172; // dl
  unsigned __int64 v173; // rcx
  _BYTE *v174; // r12
  int v175; // r11d
  unsigned __int8 *v176; // r9
  unsigned int v177; // esi
  unsigned int v178; // eax
  int v179; // r11d
  char v180; // r10
  int v181; // r8d
  unsigned int v182; // ecx
  unsigned int v183; // r11d
  int v184; // ecx
  char v185; // r8
  unsigned __int8 *v186; // rcx
  int v187; // edi
  unsigned int v188; // r13d
  int v189; // edx
  unsigned int v190; // r15d
  SIZE_T v191; // r12
  int v192; // r10d
  int v193; // r9d
  int v194; // r11d
  int v195; // r8d
  int v196; // r11d
  int v197; // r8d
  int v198; // r11d
  unsigned int v199; // r8d
  int v200; // r11d
  int v201; // r8d
  int v202; // r11d
  int v203; // r8d
  unsigned int v204; // r11d
  int v205; // r8d
  unsigned int v206; // r11d
  unsigned int v207; // r8d
  int v208; // r11d
  int v209; // r8d
  int v210; // r11d
  int v211; // r8d
  int v212; // r11d
  int v213; // r8d
  int v214; // r11d
  int v215; // r8d
  unsigned int v216; // r11d
  int v217; // r8d
  _BYTE *v218; // rcx
  void *v219; // r12
  unsigned int v220; // r14d
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rsi
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  void *v232; // r12
  HANDLE v233; // rax
  void *v234; // r12
  HANDLE v235; // rax
  HANDLE v236; // rax
  void *v237; // rsi
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // r15
  int v247; // r14d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rsi
  int v253; // eax
  void *v254; // rcx
  int v255; // eax
  void *v256; // rcx
  int v257; // eax
  HANDLE v258; // rax
  unsigned int v259; // esi
  int v260; // eax
  unsigned int v261; // ecx
  unsigned int v262; // eax
  signed int v263; // eax
  unsigned int v264; // r9d
  unsigned int *v265; // rcx
  unsigned int v266; // r15d
  int v267; // r10d
  int v268; // r10d
  unsigned int *v269; // rax
  unsigned int v270; // esi
  HANDLE v271; // rax
  unsigned int *v272; // rax
  unsigned int *v273; // r15
  unsigned int *v274; // rcx
  unsigned int v275; // r15d
  unsigned int v276; // r9d
  int v277; // r10d
  unsigned int v278; // r10d
  unsigned int *v279; // rax
  unsigned int v280; // r11d
  unsigned int v281; // eax
  signed int LastError; // eax
  unsigned int v283; // r9d
  FARPROC ProcAddress; // rax
  int v285; // eax
  int v286; // r14d
  unsigned __int64 v287; // r13
  int v288; // r9d
  unsigned int *v289; // rsi
  int v290; // r9d
  SIZE_T v291; // r15
  int v292; // r9d
  int v293; // r9d
  SIZE_T v294; // r12
  unsigned int v295; // r11d
  int v296; // r9d
  int v297; // r9d
  HANDLE v298; // rax
  _QWORD *v299; // rax
  _QWORD *v300; // rsi
  const void *v301; // r14
  HANDLE v302; // rax
  void *v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // rsi
  void *v318; // r15
  HANDLE v319; // rax
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  HANDLE v324; // rax
  unsigned __int8 *v325; // r12
  __int64 v326; // r14
  SIZE_T v327; // r14
  unsigned int *v328; // rax
  unsigned int *v329; // r15
  unsigned __int8 v330; // dl
  unsigned __int8 *v331; // r10
  unsigned int *v332; // r11
  unsigned int v333; // r9d
  int v334; // r12d
  int v335; // esi
  char v336; // r8
  int v337; // eax
  unsigned int v338; // ecx
  int v339; // eax
  unsigned int v340; // esi
  unsigned int v341; // r8d
  char v342; // cl
  int v343; // r8d
  SIZE_T v344; // r12
  int v345; // edx
  _BYTE *v346; // r15
  int v347; // ebx
  unsigned __int8 *v348; // r14
  unsigned int v349; // r13d
  int v350; // r11d
  int v351; // r10d
  int v352; // eax
  int v353; // r11d
  int v354; // esi
  int v355; // r10d
  unsigned int v356; // r9d
  unsigned int v357; // esi
  unsigned int v358; // r9d
  unsigned int v359; // esi
  int v360; // r9d
  unsigned int v361; // esi
  unsigned int v362; // r9d
  unsigned int v363; // esi
  int v364; // r9d
  unsigned int v365; // esi
  int v366; // r9d
  unsigned int v367; // esi
  unsigned int v368; // r9d
  unsigned int v369; // esi
  int v370; // r9d
  unsigned int v371; // esi
  int v372; // r9d
  unsigned int v373; // r8d
  unsigned int v374; // r9d
  unsigned int v375; // r8d
  int v376; // r9d
  unsigned int v377; // r8d
  unsigned int v378; // r9d
  int v379; // eax
  int v380; // ecx
  int v381; // r9d
  unsigned int v382; // ecx
  SIZE_T i; // rax
  signed int v384; // r14d
  unsigned int v385; // r9d
  unsigned int *v386; // r15
  HANDLE v387; // rax
  int v388; // r14d
  unsigned int v389; // r11d
  int v390; // r9d
  unsigned __int64 v391; // r11
  SIZE_T v392; // r12
  unsigned int v393; // r11d
  int v394; // r9d
  unsigned int v395; // r9d
  void *v396; // r10
  void *v397; // rsi
  void *v398; // r13
  SIZE_T v399; // r9
  SIZE_T v400; // r11
  unsigned int *v401; // r9
  SIZE_T v402; // r11
  int v403; // eax
  unsigned __int64 v404; // r9
  unsigned int v405; // r10d
  HANDLE v406; // rax
  void *v407; // r15
  HANDLE v408; // rax
  _QWORD *v409; // r15
  void *v410; // rsi
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  int v430; // r9d
  signed int *v431; // rax
  LPVOID v432; // rcx
  unsigned int v433; // r10d
  signed int v434; // eax
  int v435; // r9d
  int v436; // r9d
  _QWORD *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  signed int v440; // eax
  int v441; // r9d
  int v442; // r9d
  _DWORD *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r10d
  void *v448; // r11
  unsigned int *v449; // rcx
  unsigned int v450; // esi
  int v451; // r9d
  int v452; // r9d
  unsigned int *v453; // rax
  unsigned int v454; // esi
  unsigned int *v455; // rcx
  unsigned int v456; // r15d
  unsigned int v457; // r10d
  const void *v458; // r11
  int v459; // r9d
  int v460; // r9d
  _DWORD *v461; // rax
  int v462; // ecx
  unsigned int *v463; // r10
  unsigned __int64 v464; // r10
  int v465; // eax
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // esi
  _DWORD *v469; // r10
  void *v470; // rcx
  void *v471; // rbx
  HANDLE v472; // rax
  void *v473; // rbx
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  unsigned int v477; // r11d
  unsigned int *v478; // r10
  unsigned __int64 v479; // r10
  int v480; // eax
  unsigned int v481; // r9d
  int v482; // r11d
  int v483; // esi
  unsigned int *v484; // r10
  const void *v485; // rdx
  void *v486; // rcx
  unsigned int v487; // r11d
  unsigned int *v488; // r10
  unsigned __int64 v489; // r10
  int v490; // eax
  unsigned int v491; // r9d
  int v492; // r11d
  _DWORD *v493; // r10
  _QWORD *v494; // rax
  unsigned int v495; // ecx
  unsigned int v496; // r9d
  unsigned int v497; // r13d
  _QWORD *v498; // r12
  int v499; // esi
  void *v500; // r9
  unsigned int v501; // eax
  unsigned int v502; // esi
  HANDLE v503; // rax
  char *v504; // rax
  char *v505; // r15
  unsigned int v506; // r11d
  LPVOID v507; // rcx
  HANDLE v508; // rax
  int v509; // esi
  _QWORD *v510; // r15
  int v511; // esi
  unsigned __int64 v512; // rsi
  _BYTE *v513; // rax
  unsigned __int8 *v514; // r9
  unsigned __int8 v515; // dl
  unsigned __int64 j; // rcx
  _BYTE *v517; // r13
  signed int v518; // r11d
  int v519; // r10d
  unsigned int v520; // eax
  char v521; // r10
  int v522; // edi
  int v523; // r8d
  unsigned int v524; // ecx
  unsigned int v525; // r10d
  int v526; // ecx
  char v527; // r8
  _BYTE *v528; // rdx
  SIZE_T v529; // r13
  unsigned __int8 *v530; // rcx
  unsigned int v531; // edi
  int v532; // r12d
  int v533; // esi
  unsigned int v534; // r14d
  int v535; // r9d
  int v536; // r8d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  unsigned int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  unsigned int v547; // r10d
  int v548; // r11d
  unsigned int v549; // r10d
  unsigned int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  unsigned int v559; // r10d
  int v560; // r11d
  void *v561; // r13
  unsigned int v562; // esi
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  void *v572; // r13
  HANDLE v573; // rax
  void *v574; // r13
  HANDLE v575; // rax
  void *v576; // r13
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // r15
  unsigned int v589; // ecx
  int v590; // esi
  unsigned int v591; // eax
  unsigned int v592; // ebx
  HANDLE v593; // rax
  _DWORD *v594; // rax
  void *v595; // rbx
  int v596; // eax
  void *v597; // rcx
  int v598; // eax
  void *v599; // rcx
  int v600; // eax
  HANDLE v601; // rax
  int v602; // eax
  unsigned int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int v607; // ebx
  HANDLE v608; // rax
  unsigned int *v609; // rax
  unsigned int *v610; // rbx
  unsigned int *v611; // rcx
  int v612; // ebx
  unsigned int v613; // r15d
  int v614; // ebx
  unsigned int *v615; // rax
  unsigned int *v616; // rcx
  int v617; // ebx
  unsigned int v618; // r15d
  unsigned int v619; // r9d
  int v620; // ebx
  void *v621; // rax
  unsigned int v622; // ecx
  unsigned int v623; // r10d
  int v624; // eax
  unsigned int v625; // r11d
  unsigned int v626; // eax
  signed int v627; // eax
  unsigned int v628; // r9d
  FARPROC v629; // rax
  int v630; // eax
  int v631; // esi
  int v632; // r9d
  SIZE_T v633; // r10
  unsigned int v634; // r10d
  int v635; // r9d
  SIZE_T v636; // r15
  int v637; // r9d
  int v638; // r9d
  SIZE_T v639; // r13
  int v640; // r9d
  int v641; // r9d
  int v642; // r10d
  HANDLE v643; // rax
  _QWORD *v644; // rax
  _QWORD *v645; // rbx
  const void *v646; // rsi
  HANDLE v647; // rax
  size_t v648; // r12
  void *v649; // rax
  void *v650; // rsi
  HANDLE v651; // rax
  void *v652; // rax
  void *v653; // rsi
  HANDLE v654; // rax
  void *v655; // rax
  void *v656; // r15
  HANDLE v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  HANDLE v662; // rax
  _QWORD *v663; // rbx
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  HANDLE v670; // rax
  unsigned __int8 *v671; // rbx
  unsigned __int8 *v672; // r13
  __int64 v673; // rsi
  SIZE_T v674; // rsi
  void *v675; // rax
  unsigned __int8 *v676; // r15
  unsigned __int8 v677; // dl
  unsigned __int8 *v678; // r9
  _BYTE *v679; // r10
  unsigned int v680; // r8d
  int v681; // ebx
  int v682; // r13d
  int v683; // r11d
  char v684; // di
  int v685; // eax
  unsigned int v686; // ebx
  unsigned int v687; // r11d
  int v688; // eax
  char v689; // cl
  int v690; // ebx
  int v691; // r15d
  _BYTE *v692; // r12
  SIZE_T v693; // rdx
  unsigned __int8 *v694; // r14
  unsigned int v695; // esi
  int v696; // r10d
  int v697; // r9d
  int v698; // eax
  int v699; // r10d
  int v700; // r11d
  int v701; // r9d
  int v702; // r8d
  unsigned int v703; // r11d
  unsigned int v704; // r8d
  unsigned int v705; // r11d
  int v706; // r8d
  unsigned int v707; // r11d
  unsigned int v708; // r8d
  unsigned int v709; // r11d
  int v710; // r8d
  unsigned int v711; // r11d
  int v712; // r8d
  unsigned int v713; // r11d
  unsigned int v714; // r8d
  unsigned int v715; // r11d
  int v716; // r8d
  unsigned int v717; // r11d
  int v718; // r8d
  int v719; // r11d
  unsigned int v720; // r8d
  unsigned int v721; // r11d
  int v722; // r8d
  unsigned int v723; // r11d
  unsigned int v724; // r8d
  unsigned int v725; // ecx
  SIZE_T m; // rax
  int v727; // edi
  unsigned int v728; // r9d
  unsigned __int8 *v729; // r13
  HANDLE v730; // rax
  int v731; // esi
  unsigned int v732; // r11d
  int v733; // r9d
  unsigned int v734; // r11d
  SIZE_T v735; // r15
  unsigned int v736; // r11d
  int v737; // r9d
  unsigned int v738; // r9d
  void *v739; // r10
  const void *v740; // rbx
  void *v741; // r13
  SIZE_T v742; // r9
  SIZE_T v743; // r11
  unsigned int *v744; // r9
  SIZE_T v745; // r11
  int v746; // eax
  unsigned __int64 v747; // r9
  unsigned int v748; // r10d
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  _QWORD *v752; // r15
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  HANDLE v770; // rax
  unsigned __int8 *v771; // rbx
  HANDLE v772; // rax
  unsigned int *v773; // rbx
  unsigned int v774; // r9d
  int v775; // r10d
  int *v776; // rax
  int v777; // r9d
  int v778; // r9d
  _QWORD *v779; // rax
  int v780; // ebx
  wil::ReportingKind v781; // edx
  bool v782; // cl
  unsigned __int64 v783; // r8
  unsigned int v785; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *k; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v789; // [rsp+50h] [rbp-B8h]
  unsigned int uAddend[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v791[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 *v792; // [rsp+68h] [rbp-A0h]
  size_t v793; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 ullAugend; // [rsp+78h] [rbp-90h]
  LPVOID v795; // [rsp+80h] [rbp-88h] BYREF
  int v796; // [rsp+88h] [rbp-80h]
  int v797; // [rsp+8Ch] [rbp-7Ch]
  int v798; // [rsp+90h] [rbp-78h]
  int v799; // [rsp+94h] [rbp-74h]
  int v800; // [rsp+98h] [rbp-70h]
  int v801; // [rsp+9Ch] [rbp-6Ch]
  int v802; // [rsp+A0h] [rbp-68h]
  unsigned int v803; // [rsp+A4h] [rbp-64h]
  unsigned int v804; // [rsp+A8h] [rbp-60h]
  unsigned __int64 psz; // [rsp+B0h] [rbp-58h] BYREF
  size_t v806; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v807; // [rsp+C0h] [rbp-48h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 pullResult; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v810; // [rsp+D8h] [rbp-30h]
  unsigned int v811; // [rsp+DCh] [rbp-2Ch]
  int v812; // [rsp+E0h] [rbp-28h]
  unsigned int v813; // [rsp+E4h] [rbp-24h]
  unsigned int v814; // [rsp+E8h] [rbp-20h]
  unsigned int v815; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v816; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v817; // [rsp+F4h] [rbp-14h]
  void *v818; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v819; // [rsp+100h] [rbp-8h]
  LPVOID lpMem; // [rsp+108h] [rbp+0h]
  LPVOID v821; // [rsp+110h] [rbp+8h]
  SIZE_T v822; // [rsp+118h] [rbp+10h] BYREF
  void *v823; // [rsp+120h] [rbp+18h] BYREF
  signed int v824; // [rsp+128h] [rbp+20h]
  void *v825; // [rsp+130h] [rbp+28h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v826; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v827; // [rsp+140h] [rbp+38h]
  unsigned int v828; // [rsp+144h] [rbp+3Ch]
  unsigned int v829; // [rsp+148h] [rbp+40h]
  unsigned int v830; // [rsp+14Ch] [rbp+44h]
  unsigned int v831; // [rsp+150h] [rbp+48h]
  unsigned int v832; // [rsp+154h] [rbp+4Ch]
  unsigned int v833; // [rsp+158h] [rbp+50h]
  unsigned int v834; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v835; // [rsp+160h] [rbp+58h]
  int v836; // [rsp+164h] [rbp+5Ch]
  unsigned int v837; // [rsp+168h] [rbp+60h]
  unsigned int v838; // [rsp+16Ch] [rbp+64h]
  unsigned int v839; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v840; // [rsp+174h] [rbp+6Ch]
  unsigned int v841; // [rsp+178h] [rbp+70h]
  int v842; // [rsp+180h] [rbp+78h]
  unsigned __int64 v843; // [rsp+188h] [rbp+80h]
  unsigned __int64 v844; // [rsp+190h] [rbp+88h]
  unsigned int v845; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v846; // [rsp+19Ch] [rbp+94h]
  unsigned int v847; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v848; // [rsp+1A8h] [rbp+A0h]
  LPVOID v849; // [rsp+1B0h] [rbp+A8h]
  SIZE_T v850; // [rsp+1B8h] [rbp+B0h]
  int v851; // [rsp+1C0h] [rbp+B8h]
  int v852; // [rsp+1C4h] [rbp+BCh]
  unsigned int v853; // [rsp+1C8h] [rbp+C0h]
  unsigned int v854; // [rsp+1CCh] [rbp+C4h]
  unsigned int v855; // [rsp+1D0h] [rbp+C8h]
  void *v856; // [rsp+1D8h] [rbp+D0h]
  unsigned int v857; // [rsp+1E0h] [rbp+D8h] BYREF
  int v858; // [rsp+1E4h] [rbp+DCh]
  LPVOID v859; // [rsp+1E8h] [rbp+E0h]
  LPVOID v860; // [rsp+1F0h] [rbp+E8h]
  int v861; // [rsp+1F8h] [rbp+F0h]
  int v862; // [rsp+200h] [rbp+F8h]
  unsigned int v863; // [rsp+204h] [rbp+FCh]
  unsigned int v864; // [rsp+208h] [rbp+100h]
  unsigned int v865; // [rsp+20Ch] [rbp+104h]
  unsigned int v866; // [rsp+210h] [rbp+108h]
  int v867; // [rsp+214h] [rbp+10Ch]
  int v868; // [rsp+218h] [rbp+110h]
  unsigned int v869; // [rsp+21Ch] [rbp+114h]
  int v870; // [rsp+220h] [rbp+118h]
  LPVOID v871; // [rsp+228h] [rbp+120h]
  int v872; // [rsp+230h] [rbp+128h]
  int v873; // [rsp+238h] [rbp+130h]
  LPVOID v874; // [rsp+240h] [rbp+138h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v875; // [rsp+248h] [rbp+140h] BYREF
  int v876; // [rsp+250h] [rbp+148h]
  int v877; // [rsp+258h] [rbp+150h]
  int v878; // [rsp+260h] [rbp+158h]
  unsigned int v879; // [rsp+264h] [rbp+15Ch]
  int v880; // [rsp+268h] [rbp+160h]
  int v881; // [rsp+26Ch] [rbp+164h]
  unsigned int v882; // [rsp+270h] [rbp+168h]
  unsigned int v883; // [rsp+274h] [rbp+16Ch]
  int v884; // [rsp+278h] [rbp+170h]
  void *m_p; // [rsp+280h] [rbp+178h]
  size_t Size; // [rsp+288h] [rbp+180h]
  size_t v887; // [rsp+290h] [rbp+188h]
  unsigned __int64 v888; // [rsp+298h] [rbp+190h]
  unsigned int *v889; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v890; // [rsp+2A8h] [rbp+1A0h]
  size_t v891; // [rsp+2B0h] [rbp+1A8h]
  size_t v892; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v893; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v894; // [rsp+2C8h] [rbp+1C0h]
  int v895; // [rsp+2D0h] [rbp+1C8h]
  unsigned int v896; // [rsp+2D4h] [rbp+1CCh]
  void *Src; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v898; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v899; // [rsp+2E8h] [rbp+1E0h]
  __int64 v900; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v901; // [rsp+2F8h] [rbp+1F0h]
  __int64 v902; // [rsp+300h] [rbp+1F8h]
  unsigned int *v903; // [rsp+308h] [rbp+200h]
  unsigned int *v904; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  signed int *v906; // [rsp+320h] [rbp+218h]
  _QWORD *v907; // [rsp+328h] [rbp+220h]
  _DWORD *v908; // [rsp+330h] [rbp+228h]
  void *v909; // [rsp+338h] [rbp+230h]
  unsigned int *v910; // [rsp+340h] [rbp+238h]
  _DWORD *v911; // [rsp+348h] [rbp+240h]
  __int64 v912; // [rsp+350h] [rbp+248h]
  void *v913; // [rsp+358h] [rbp+250h]
  void *v914; // [rsp+360h] [rbp+258h]
  unsigned __int64 v915; // [rsp+368h] [rbp+260h]
  unsigned __int64 v916; // [rsp+370h] [rbp+268h]
  SIZE_T v917; // [rsp+378h] [rbp+270h]
  __int64 *v918; // [rsp+380h] [rbp+278h]
  __int64 v919; // [rsp+388h] [rbp+280h]
  unsigned int *v920; // [rsp+390h] [rbp+288h]
  __int64 v921; // [rsp+398h] [rbp+290h]
  unsigned int *v922; // [rsp+3A0h] [rbp+298h]
  void *v923; // [rsp+3A8h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2A8h] BYREF
  void *v925; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v926; // [rsp+3C0h] [rbp+2B8h]
  int v927; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v928[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v929; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v930; // [rsp+3E4h] [rbp+2DCh]
  int v931; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v932[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  unsigned int v933; // [rsp+400h] [rbp+2F8h]
  unsigned int v934; // [rsp+404h] [rbp+2FCh]
  int v935; // [rsp+408h] [rbp+300h]
  int *v936; // [rsp+410h] [rbp+308h]
  _QWORD *v937; // [rsp+418h] [rbp+310h]
  __int64 v938; // [rsp+420h] [rbp+318h]
  void *v939; // [rsp+428h] [rbp+320h] BYREF

  v851 = 0;
  v875.m_p = 0LL;
  v852 = 0;
  v826.m_p = 0LL;
  v836 = 0;
  v853 = 0;
  v0 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v826, v0);
  m_p = v826.m_p;
  if ( !v826.m_p )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = v842;
    goto LABEL_4;
  }
  ullAugend = 0LL;
  v819 = 0LL;
  v3 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v858 = 0;
  v824 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v812 = -1;
  v7 = 0LL;
  v8 = v6;
  v1 = -1073741801;
  if ( !v6 )
  {
    v785 = -1073741801;
    goto LABEL_88;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v789 = v8;
  v887 = 8LL;
  v925 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v825 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v785 = -1073741801;
    v4 = 0LL;
    goto LABEL_88;
  }
  memcpy_0(v11, v925, v887);
  v13 = v887;
  *(_QWORD *)v791 = v12;
  v890 = __rdtsc();
  uAugend = 0;
  v14 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v813;
  v1 = v14;
  v785 = v14;
  if ( v14 >= 0 )
    v15 = puResult[0];
  v813 = v15;
  if ( v14 < 0 )
    goto LABEL_29;
  v16 = RtlUIntAdd(0, v15, &uAugend);
  v1 = v16 | 0x10000000;
  v785 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_29;
  v17 = RtlUIntAdd(4u, v9, puResult);
  v785 = v17;
  v1 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v813 = v18;
  if ( v17 < 0 )
    goto LABEL_29;
  v19 = RtlUIntAdd(uAugend, v18, &uAugend);
  v1 = v20 | v19;
  v785 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4u, v13, puResult);
  v785 = v21;
  v1 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v813 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v1 = v24 | v23;
  v785 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4u, 8u, puResult);
  v785 = v25;
  v1 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v813 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(uAugend, v26, &uAugend), v1 = v29 | v27, v785 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_29:
    v3 = v8;
    goto LABEL_87;
  }
  v30 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v28, &psz);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v1 = -1073741762;
LABEL_28:
    v785 = v1;
    goto LABEL_29;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v785 = v31;
  v1 = v31;
  if ( v31 >= 0 )
    v32 = puResult[0];
  v813 = v32;
  if ( v31 < 0 )
    goto LABEL_29;
  v33 = RtlUIntAdd(uAugend, v32, &uAugend);
  v1 = v33 | 0x10000000;
  v785 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_29;
  v34 = RtlUIntAdd(4u, 4u, puResult);
  v785 = v34;
  v1 = v34;
  if ( v34 >= 0 )
    v35 = puResult[0];
  v813 = v35;
  if ( v34 < 0 )
    goto LABEL_29;
  v36 = RtlUIntAdd(uAugend, v35, &uAugend);
  v1 = v37 | v36;
  v785 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_29;
  v38 = RtlUIntAdd(4u, 4u, puResult);
  v785 = v38;
  v1 = v38;
  if ( v38 >= 0 )
    v39 = puResult[0];
  v813 = v39;
  if ( v38 < 0 )
    goto LABEL_29;
  v40 = RtlUIntAdd(uAugend, v39, &uAugend);
  v1 = v41 | v40;
  v785 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_29;
  HIDWORD(v793) = uAugend;
  v42 = uAugend;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v1 = -1073741801;
    goto LABEL_28;
  }
  ullAugend = (unsigned __int64)v44;
  LODWORD(v793) = 0;
  v861 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v44, 4uLL, &pullResult);
  v785 = v1;
  if ( v1 < 0 )
    goto LABEL_29;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v793)) )
  {
LABEL_46:
    v1 = -1073741789;
    goto LABEL_28;
  }
  v47 = (_DWORD *)pullResult;
  *v45 = v46;
  *v47 = v861;
  v48 = v793 + 1;
  LODWORD(v793) = v793 + 1;
  if ( (_DWORD)v9 )
  {
    if ( (unsigned int *)ullAugend == v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd(v46, v9, puResult);
      v51 = v827;
      v1 = v50;
      v785 = v50;
      if ( v50 >= 0 )
        v51 = puResult[0];
      v827 = v51;
      if ( v50 >= 0 )
      {
        v785 = RtlUIntAdd(HIDWORD(v793), v51, (unsigned int *)&v793 + 1);
        v1 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          LODWORD(v793) = v793 + 1;
          goto LABEL_67;
        }
      }
    }
    else
    {
      v52 = (unsigned int *)ullAugend;
      v795 = (LPVOID)ullAugend;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, puResult);
          v785 = v53;
          v1 = v53;
          if ( v53 >= 0 )
            v56 = puResult[0];
          v827 = v56;
          if ( v53 < 0 )
            break;
          v785 = RtlULongLongAdd(v55, v56, (unsigned __int64 *)&v795);
          v1 = v785;
          if ( (v785 & 0x80000000) != 0 )
            goto LABEL_64;
          v52 = (unsigned int *)v795;
          if ( v57 + 1 >= (unsigned int)v793 )
            goto LABEL_61;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_61:
        v785 = RtlULongLongAdd((unsigned __int64)v52, 4uLL, &pullResult);
        v1 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)v58 + v9 + 4 > ullAugend + HIDWORD(v793) )
            goto LABEL_46;
          v59 = (void *)pullResult;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v793) = v793 + 1;
LABEL_64:
          v7 = 0LL;
        }
        v49 = 4LL;
      }
    }
  }
  else
  {
    v1 = -1073741811;
    v49 = v46;
    v785 = -1073741811;
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_67:
  if ( v13 )
  {
    if ( (unsigned int *)ullAugend == v7 )
    {
      v60 = RtlUIntAdd(v49, v13, puResult);
      v61 = v828;
      v1 = v60;
      v785 = v60;
      if ( v60 >= 0 )
        v61 = puResult[0];
      v828 = v61;
      if ( v60 >= 0 )
      {
        v785 = RtlUIntAdd(HIDWORD(v793), v61, (unsigned int *)&v793 + 1);
        v1 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          LODWORD(v793) = v793 + 1;
          goto LABEL_119;
        }
      }
    }
    else
    {
      v62 = (unsigned int *)ullAugend;
      v795 = (LPVOID)ullAugend;
      if ( (unsigned int)v793 <= (unsigned int)v7 )
      {
LABEL_82:
        v785 = RtlULongLongAdd((unsigned __int64)v62, v49, &pullResult);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_118;
        if ( (unsigned __int64)v67 + v13 + 4 > ullAugend + HIDWORD(v793) )
          goto LABEL_84;
        v99 = v825;
        v100 = (void *)pullResult;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v793) = v793 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, puResult);
          v785 = v63;
          v1 = v63;
          if ( v63 >= 0 )
            v65 = puResult[0];
          v828 = v65;
          if ( v63 < 0 )
            break;
          v785 = RtlULongLongAdd(v64, v65, (unsigned __int64 *)&v795);
          v1 = v785;
          if ( (v785 & 0x80000000) != 0 )
            break;
          v62 = (unsigned int *)v795;
          if ( v66 + 1 >= (unsigned int)v793 )
            goto LABEL_82;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
    v785 = -1073741811;
  }
LABEL_118:
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_119:
  v926 = v890;
  if ( (unsigned int *)ullAugend == v7 )
  {
    v101 = RtlUIntAdd(v49, 8u, puResult);
    v102 = v829;
    v1 = v101;
    v785 = v101;
    if ( v101 >= 0 )
      v102 = puResult[0];
    v829 = v102;
    if ( v101 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v793), v102, (unsigned int *)&v793 + 1);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_137;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)ullAugend;
    v795 = (LPVOID)ullAugend;
    if ( (unsigned int)v793 <= (unsigned int)v7 )
    {
LABEL_132:
      v785 = RtlULongLongAdd((unsigned __int64)v103, v49, &pullResult);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v108 + 3) > ullAugend + HIDWORD(v793) )
          goto LABEL_84;
        v109 = (_QWORD *)pullResult;
        *v108 = 8;
        *v109 = v926;
        LODWORD(v793) = v793 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, puResult);
        v785 = v104;
        v1 = v104;
        if ( v104 >= 0 )
          v106 = puResult[0];
        v829 = v106;
        if ( v104 < 0 )
          break;
        v785 = RtlULongLongAdd(v105, v106, (unsigned __int64 *)&v795);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0 )
          break;
        v103 = (unsigned int *)v795;
        if ( v107 + 1 >= (unsigned int)v793 )
          goto LABEL_132;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_137:
  v110 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v102, (unsigned __int64 *)&v795);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v1 = -1073741762;
    goto LABEL_85;
  }
  v785 = RtlULongLongAdd((unsigned __int64)v795, 1uLL, (unsigned __int64 *)&v795);
  v1 = v785;
  if ( (v785 & 0x80000000) == 0 )
  {
    if ( 2 * (_DWORD)v795 )
    {
      if ( (unsigned int *)ullAugend == v7 )
      {
        v111 = RtlUIntAdd(v49, 2 * (int)v795, puResult);
        v112 = v830;
        v1 = v111;
        v785 = v111;
        if ( v111 >= 0 )
          v112 = puResult[0];
        v830 = v112;
        if ( v111 >= 0 )
        {
          v785 = RtlUIntAdd(HIDWORD(v793), v112, (unsigned int *)&v793 + 1);
          v1 = v785;
          if ( (v785 & 0x80000000) == 0 )
          {
            LODWORD(v793) = v793 + 1;
            v1 = v113;
            v785 = v113;
          }
        }
      }
      else
      {
        v114 = (int)v7;
        v115 = (unsigned int *)ullAugend;
        v795 = (LPVOID)ullAugend;
        if ( (unsigned int)v793 <= (unsigned int)v7 )
        {
LABEL_153:
          v785 = RtlULongLongAdd((unsigned __int64)v115, v49, &pullResult);
          v1 = v785;
          if ( (v785 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v119 + v120 + 4 <= ullAugend + HIDWORD(v793) )
            {
              v121 = (void *)pullResult;
              *v119 = v120;
              memcpy_0(v121, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v120);
              LODWORD(v793) = v793 + 1;
            }
            else
            {
              v1 = -1073741789;
              v785 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v116 = RtlUIntAdd(v49, *v115, puResult);
            v785 = v116;
            v1 = v116;
            if ( v116 >= 0 )
              v118 = puResult[0];
            v830 = v118;
            if ( v116 < 0 )
              break;
            v785 = RtlULongLongAdd(v117, v118, (unsigned __int64 *)&v795);
            v1 = v785;
            if ( (v785 & 0x80000000) != 0 )
              break;
            v115 = (unsigned int *)v795;
            if ( ++v114 >= (unsigned int)v793 )
              goto LABEL_153;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
      v785 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  v873 = v836;
  if ( (unsigned int *)ullAugend == v7 )
  {
    v122 = RtlUIntAdd(v49, v49, puResult);
    v123 = v831;
    v1 = v122;
    v785 = v122;
    if ( v122 >= 0 )
      v123 = puResult[0];
    v831 = v123;
    if ( v122 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v793), v123, (unsigned int *)&v793 + 1);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_178;
      }
    }
  }
  else
  {
    v124 = (unsigned int *)ullAugend;
    v795 = (LPVOID)ullAugend;
    if ( (unsigned int)v793 <= (unsigned int)v7 )
    {
LABEL_172:
      v785 = RtlULongLongAdd((unsigned __int64)v124, v49, &pullResult);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v129 + 2) > ullAugend + HIDWORD(v793) )
          goto LABEL_174;
        v130 = (_DWORD *)pullResult;
        *v129 = v49;
        *v130 = v873;
        LODWORD(v793) = v793 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd(v49, *v124, puResult);
        v785 = v125;
        v1 = v125;
        if ( v125 >= 0 )
          v127 = puResult[0];
        v831 = v127;
        if ( v125 < 0 )
          break;
        v785 = RtlULongLongAdd(v126, v127, (unsigned __int64 *)&v795);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0 )
          break;
        v124 = (unsigned int *)v795;
        if ( v128 + 1 >= (unsigned int)v793 )
          goto LABEL_172;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_178:
  v841 = v49;
  if ( (unsigned int *)ullAugend == v7 )
  {
    v131 = RtlUIntAdd(v49, v49, puResult);
    v132 = v832;
    v1 = v131;
    v785 = v131;
    if ( v131 >= 0 )
      v132 = puResult[0];
    v832 = v132;
    if ( v131 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v793), v132, (unsigned int *)&v793 + 1);
      v1 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_195;
      }
    }
    goto LABEL_194;
  }
  v133 = (unsigned int *)ullAugend;
  v795 = (LPVOID)ullAugend;
  if ( (unsigned int)v793 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd(v49, *v133, puResult);
      v785 = v134;
      v1 = v134;
      if ( v134 >= 0 )
        v136 = puResult[0];
      v832 = v136;
      if ( v134 < 0 )
        break;
      v785 = RtlULongLongAdd(v135, v136, (unsigned __int64 *)&v795);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v133 = (unsigned int *)v795;
      if ( v137 + 1 >= (unsigned int)v793 )
        goto LABEL_190;
    }
    v7 = 0LL;
    goto LABEL_194;
  }
LABEL_190:
  v785 = RtlULongLongAdd((unsigned __int64)v133, v49, &pullResult);
  v1 = v785;
  if ( (v785 & 0x80000000) == 0 )
  {
    if ( (unsigned __int64)(v138 + 2) <= ullAugend + HIDWORD(v793) )
    {
      v139 = (_DWORD *)pullResult;
      *v138 = v49;
      *v139 = v841;
      LODWORD(v793) = v793 + 1;
      goto LABEL_194;
    }
LABEL_174:
    v1 = -1073741789;
    v785 = -1073741789;
    goto LABEL_86;
  }
LABEL_194:
  if ( v1 < 0 )
    goto LABEL_86;
LABEL_195:
  v140 = RtlUIntAdd(v49, v49, puResult);
  v142 = v814;
  v1 = v140;
  v785 = v140;
  if ( v140 >= 0 )
    v142 = puResult[0];
  v814 = v142;
  if ( v140 < 0 )
    goto LABEL_220;
  uAugend = v142;
  v143 = RtlUIntAdd(v141, 8u, puResult);
  v785 = v143;
  v145 = v144;
  v1 = v143;
  if ( v143 >= 0 )
    v145 = puResult[0];
  v814 = v145;
  if ( v143 < 0 )
  {
LABEL_220:
    v7 = 0LL;
LABEL_221:
    v155 = v841;
    goto LABEL_222;
  }
  v146 = RtlUIntAdd(v144, v145, &uAugend);
  v7 = 0LL;
  v785 = v146;
  v1 = v146;
  if ( v146 < 0 )
    goto LABEL_221;
  v147 = RtlUIntAdd(v49, v49, puResult);
  v785 = v147;
  v1 = v147;
  if ( v147 >= 0 )
    v148 = puResult[0];
  v814 = v148;
  if ( v147 < 0 )
    goto LABEL_221;
  v785 = RtlUIntAdd(uAugend, v148, &uAugend);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_221;
  v149 = RtlUIntAdd(v49, v49, puResult);
  v785 = v149;
  v1 = v149;
  if ( v149 >= 0 )
    v150 = puResult[0];
  v814 = v150;
  if ( v149 < 0 )
    goto LABEL_221;
  v785 = RtlUIntAdd(uAugend, v150, &uAugend);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_221;
  v151 = RtlUIntAdd(v49, v49, puResult);
  v785 = v151;
  v1 = v151;
  if ( v151 >= 0 )
    v152 = puResult[0];
  v814 = v152;
  if ( v151 < 0 )
    goto LABEL_221;
  v785 = RtlUIntAdd(uAugend, v152, &uAugend);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_221;
  v153 = RtlUIntAdd(v49, v49, puResult);
  v785 = v153;
  v1 = v153;
  if ( v153 >= 0 )
    v154 = puResult[0];
  v814 = v154;
  if ( v153 < 0 )
    goto LABEL_221;
  v1 = RtlUIntAdd(uAugend, v154, &uAugend);
  v785 = v1;
  v155 = v841;
  if ( v1 >= 0 )
    v155 = uAugend;
LABEL_222:
  v817 = v155;
  if ( v1 < 0 )
    goto LABEL_86;
  v156 = (unsigned __int8 *)v7;
  v821 = v7;
  v157 = (unsigned int)v7;
  v859 = v7;
  v825 = v7;
  v158 = (unsigned __int8 *)v7;
  puResult[0] = (unsigned int)v7;
  psz = (unsigned __int64)v7;
  v811 = (unsigned int)v7;
  v792 = (unsigned __int8 *)v7;
  v795 = v7;
  v835 = (unsigned int)v7;
  v888 = __rdtsc();
  v815 = 8;
  v159 = RtlUIntAdd(8u, HIDWORD(v793), &v815);
  if ( v159 >= 0 )
  {
    v160 = (v815 + 7) & 0xFFFFFFF8;
    if ( v160 >= v815 )
    {
      v815 = (v815 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v7 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        k = v163;
        *(_DWORD *)v163 = v793;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4uLL, (unsigned __int64 *)&k);
        if ( v159 >= 0 )
        {
          v166 = k;
          *(_DWORD *)k = HIDWORD(v793);
          v159 = RtlULongLongAdd((unsigned __int64)v166, v165, (unsigned __int64 *)&k);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v815 - 8] = v888;
            memcpy_0(k, (const void *)ullAugend, HIDWORD(v793));
            v157 = v815;
            v7 = 0LL;
            v821 = v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v7 = 0LL;
        }
        v156 = (unsigned __int8 *)v821;
      }
      else
      {
        v159 = -1073741801;
        v156 = v158;
      }
    }
    else
    {
      v159 = -1073741675;
    }
  }
  v1 = v159 | 0x10000000;
  v785 = v1;
  if ( v1 < 0 )
    goto LABEL_512;
  v899 = (__int64 *)v7;
  v168 = v7;
  v900 = (__int64)v7;
  v901 = v7;
  v902 = (__int64)v7;
  v871 = v7;
  v898 = (SIZE_T)v7;
  v856 = v7;
  if ( v156 )
  {
    v170 = v157;
    v818 = (void *)v157;
    if ( v157 && (dwBytes = v157 + 8LL, v171 = DirectUI::HAlloc(dwBytes), v7 = 0LL, (v822 = (SIZE_T)v171) != 0) )
    {
      v172 = 0;
      v173 = 0LL;
      LOBYTE(uAddend[0]) = 0;
      do
        v172 ^= v156[v173++];
      while ( v173 < v157 );
      LOBYTE(uAddend[0]) = v172;
      v174 = v171;
      v939 = (void *)0xC81ECB17B1B54A58LL;
      v175 = -1;
      v803 = 0;
      v799 = -1;
      v798 = 0;
      v176 = v156;
      uAugend = 0;
      v177 = 0;
      v178 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v798 = 0;
        uAugend = 0;
        v179 = 0;
        v180 = 56;
        do
        {
          v181 = *v176++;
          if ( v179 >= 4 )
          {
            v182 = uAugend;
            v177 |= v181 << v180;
          }
          else
          {
            v182 = (v181 << (v180 - 32)) | uAugend;
            uAugend = v182;
          }
          ++v179;
          v180 -= 8;
        }
        while ( v179 < (int)v178 );
        v798 = v177;
        v177 = v182 ^ 0xB17A307A;
        v183 = v798 ^ 0x42F6B18D;
        v803 = v182 ^ 0xB17A307A;
        v184 = 0;
        v799 = v798 ^ 0x42F6B18D;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            if ( v184 >= 4 )
            {
              v183 = __ROL4__(v183, 8);
              v185 = v183;
            }
            else
            {
              v177 = __ROL4__(v177, 8);
              v185 = v177;
            }
            ++v184;
            *v174++ = v185;
          }
          while ( v184 < (int)v178 );
          v177 = v803;
          v183 = v799;
        }
        if ( v178 <= 4 )
        {
          v175 = 0;
          v799 = 0;
          if ( v178 < 4 )
          {
            v177 = v177 >> (8 * (4 - v178)) << (8 * (4 - v178));
            v803 = v177;
          }
        }
        else
        {
          v175 = v183 >> (8 * (8 - v178)) << (8 * (8 - v178));
          v799 = v175;
        }
      }
      v850 = v170 >> 3;
      if ( v170 >> 3 )
      {
        v186 = v176 + 2;
        v187 = v798;
        v188 = uAugend;
        v189 = WORD2(v939);
        uAddend[1] = WORD1(v939);
        k = v174 + 7;
        v190 = HIDWORD(v939) ^ 0xB1B54A58;
        v191 = v850;
        do
        {
          v192 = v186[1] | ((*v186 | ((*(v186 - 1) | (*(v186 - 2) << 8)) << 8)) << 8);
          v193 = v186[5] | ((v186[4] | ((v186[3] | (v186[2] << 8)) << 8)) << 8);
          v850 = (SIZE_T)(v186 + 8);
          v194 = v193 ^ v175;
          v195 = HIDWORD(v939) ^ v177 ^ v192 ^ (v194 - 19032);
          v196 = (__ROR4__(v195, 7) + WORD1(v939) * __ROR4__(v177 ^ v192 ^ (v194 - 19032), 15)) ^ v194;
          v197 = (v189 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
          v198 = (__ROL4__(v197, 5) + HIWORD(v939) * __ROL4__(v197 ^ v189, 4)) ^ v196;
          v199 = (HIDWORD(v939) - (v198 ^ 0xB1B54A58)) ^ v197;
          v200 = (WORD1(v939) * (v199 - 19032) - (v199 >> 6)) ^ v198;
          v201 = (19032 * (v189 ^ __ROR4__(v200, 15))) ^ v199;
          v202 = (v189 * (HIWORD(v939) + __ROR4__(~v201, 3))) ^ v200;
          v203 = (v202 - 19032 - HIDWORD(v939)) ^ v201;
          v204 = (uAddend[1] * (v203 ^ HIWORD(v939))) ^ __ROR4__(v203, 10) ^ v202;
          v205 = __ROR4__(v204, 3) ^ (v189 * __ROL4__(v204 ^ 0x4A58, 6)) ^ v203;
          v206 = (19032 * (__ROR4__(v205, 15) - HIWORD(v939))) ^ v204;
          v207 = (v206 >> 15) ^ (19032 * __ROL4__(v206 - v189, 3)) ^ (v206 >> 1) ^ (19032 * (v206 ^ HIWORD(v939))) ^ v205;
          v208 = (WORD1(v939) * (v207 - v189) - (v207 >> 13)) ^ v206;
          v209 = __ROR4__(v208, 11) ^ (v189 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
          v210 = (v209 + 1313519016 - HIWORD(v939)) ^ v208;
          v211 = (19032 * (v210 ^ WORD1(v939)) - __ROR4__(v210, 7)) ^ v209;
          v212 = (WORD1(v939) * __ROL4__(v211 ^ HIWORD(v939), 4) - __ROR4__(v211, 16)) ^ v210;
          v213 = (__ROR4__(v212, 4) + v189 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
          v214 = __ROR4__(v213, 9) ^ (HIWORD(v939) * __ROR4__(v213 + 1313519016, 4)) ^ v212;
          v215 = (19032 * __ROL4__(HIDWORD(v939) ^ v214, 8) - __ROL4__(v214, 2)) ^ v213;
          v216 = (WORD1(v939) * __ROR4__(HIDWORD(v939) - v215, 11) - __ROR4__(v215, 12)) ^ v214;
          v217 = (v216 >> 8) ^ (v189 * (v216 ^ WORD1(v939))) ^ v215;
          v218 = k;
          v803 = v188 ^ v217;
          v188 = v192;
          v799 = v187 ^ v190 ^ v217 ^ v216;
          v187 = v193;
          *((char *)k - 4) = v803;
          v803 = __ROR4__(v803, 8);
          *v218 = v799;
          v799 = __ROR4__(v799, 8);
          *(v218 - 5) = v803;
          v803 = __ROR4__(v803, 8);
          *(v218 - 1) = v799;
          v799 = __ROR4__(v799, 8);
          *(v218 - 6) = v803;
          v803 = __ROR4__(v803, 8);
          *(v218 - 2) = v799;
          v799 = __ROR4__(v799, 8);
          *(v218 - 7) = v803;
          *(v218 - 3) = v799;
          v177 = __ROR4__(v803, 8);
          v175 = __ROR4__(v799, 8);
          k = v218 + 8;
          v186 = (unsigned __int8 *)v850;
          v803 = v177;
          v799 = v175;
          --v191;
        }
        while ( v191 );
        v172 = uAddend[0];
        v168 = v856;
        v170 = (unsigned __int64)v818;
        v158 = v792;
      }
      v219 = (void *)v822;
      *(_QWORD *)(v822 + v170) = v172;
      v220 = dwBytes;
      v898 = dwBytes;
      v871 = v219;
      v900 = 8LL;
      v899 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v902 = 160LL;
      v901 = (unsigned int *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v221 = GetProcessHeap();
      v222 = HeapAlloc(v221, 8u, 0x30uLL);
      v7 = 0LL;
      v223 = v222;
      if ( v222 )
      {
        *v222 = v220;
        v224 = GetProcessHeap();
        v225 = HeapAlloc(v224, 8u, v220);
        v7 = 0LL;
        if ( !v225 )
          goto LABEL_264;
        *((_QWORD *)v223 + 1) = v225;
        memcpy_0(v225, v219, v220);
        v223[4] = 160;
        v226 = GetProcessHeap();
        v227 = HeapAlloc(v226, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v227 )
          goto LABEL_264;
        *((_QWORD *)v223 + 3) = v227;
        *v227 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v227[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v227[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v227[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v227[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v227[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v227[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v227[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v227[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v227[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v223[8] = 8;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, 8uLL);
        v7 = 0LL;
        if ( v229 )
        {
          *((_QWORD *)v223 + 5) = v229;
          v168 = v223;
          *v229 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v169 = 0;
          v223 = 0LL;
        }
        else
        {
LABEL_264:
          v169 = -1073741801;
        }
        if ( v223 )
        {
          v230 = (void *)*((_QWORD *)v223 + 1);
          if ( v230 )
          {
            v231 = GetProcessHeap();
            HeapFree(v231, 0, v230);
            *((_QWORD *)v223 + 1) = 0LL;
          }
          v232 = (void *)*((_QWORD *)v223 + 3);
          if ( v232 )
          {
            v233 = GetProcessHeap();
            HeapFree(v233, 0, v232);
            *((_QWORD *)v223 + 3) = 0LL;
          }
          v234 = (void *)*((_QWORD *)v223 + 5);
          if ( v234 )
          {
            v235 = GetProcessHeap();
            HeapFree(v235, 0, v234);
            *((_QWORD *)v223 + 5) = 0LL;
          }
          v236 = GetProcessHeap();
          HeapFree(v236, 0, v223);
          v7 = 0LL;
        }
      }
      else
      {
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v859 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v237 = v871;
    if ( v871 )
    {
      v238 = GetProcessHeap();
      HeapFree(v238, 0, v237);
      v7 = 0LL;
      v871 = 0LL;
    }
    if ( v168 )
    {
      v239 = (void *)v168[1];
      if ( v239 )
      {
        v240 = GetProcessHeap();
        HeapFree(v240, 0, v239);
        v168[1] = 0LL;
      }
      v241 = (void *)v168[3];
      if ( v241 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v168[3] = 0LL;
      }
      v243 = (void *)v168[5];
      if ( v243 )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, v243);
        v168[5] = 0LL;
      }
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v168);
      v7 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v1 = v169 | 0x10000000;
  v785 = v1;
  if ( v1 < 0 )
    goto LABEL_512;
  v246 = (const void **)v859;
  uAugend = 4;
  v247 = RtlUIntAdd(4u, *(_DWORD *)v859, &uAugend);
  if ( v247 < 0
    || (v247 = RtlUIntAdd(uAugend, 4u, &uAugend), v247 < 0)
    || (v247 = RtlUIntAdd(uAugend, *((_DWORD *)v246 + 4), &uAugend), v247 < 0)
    || (v247 = RtlUIntAdd(uAugend, 4u, &uAugend), v247 < 0) )
  {
    v248 = v833;
  }
  else
  {
    v247 = RtlUIntAdd(uAugend, *((_DWORD *)v246 + 8), &uAugend);
    v248 = v833;
    if ( v247 >= 0 )
      v248 = uAugend;
    v833 = v248;
  }
  if ( v247 >= 0 )
  {
    v249 = v248;
    v250 = GetProcessHeap();
    v251 = HeapAlloc(v250, 8u, v249);
    v7 = 0LL;
    v252 = v251;
    if ( v251 )
    {
      *v251 = *(_DWORD *)v246;
      v939 = v251;
      v247 = RtlULongLongAdd((unsigned __int64)v251, 4uLL, (unsigned __int64 *)&v939);
      if ( v247 >= 0 )
      {
        memcpy_0(v939, v246[1], *(unsigned int *)v246);
        v253 = RtlULongLongAdd((unsigned __int64)v939, *(unsigned int *)v246, (unsigned __int64 *)&v939);
        v7 = 0LL;
        v247 = v253;
        if ( v253 >= 0 )
        {
          v254 = v939;
          *(_DWORD *)v939 = *((_DWORD *)v246 + 4);
          v247 = RtlULongLongAdd((unsigned __int64)v254, 4uLL, (unsigned __int64 *)&v939);
          if ( v247 >= 0 )
          {
            memcpy_0(v939, v246[3], *((unsigned int *)v246 + 4));
            v255 = RtlULongLongAdd((unsigned __int64)v939, *((unsigned int *)v246 + 4), (unsigned __int64 *)&v939);
            v7 = 0LL;
            v247 = v255;
            if ( v255 >= 0 )
            {
              v256 = v939;
              *(_DWORD *)v939 = *((_DWORD *)v246 + 8);
              v247 = RtlULongLongAdd((unsigned __int64)v256, 4uLL, (unsigned __int64 *)&v939);
              if ( v247 >= 0 )
              {
                memcpy_0(v939, v246[5], *((unsigned int *)v246 + 8));
                v257 = RtlULongLongAdd((unsigned __int64)v939, *((unsigned int *)v246 + 8), (unsigned __int64 *)&v939);
                v7 = 0LL;
                v247 = v257;
                if ( v257 >= 0 )
                {
                  v825 = v252;
                  v252 = 0LL;
                  puResult[0] = v833;
                }
              }
            }
          }
        }
      }
      if ( v252 )
      {
        v258 = GetProcessHeap();
        HeapFree(v258, 0, v252);
        v7 = 0LL;
      }
    }
    else
    {
      v247 = -1073741801;
    }
  }
  v1 = v247 | 0x10000000;
  v785 = v1;
  if ( v1 < 0 )
    goto LABEL_512;
  v903 = v7;
  v862 = (int)v7;
  v259 = (unsigned int)v7;
  v904 = v7;
  v883 = (unsigned int)v7;
  v834 = 8;
  v260 = RtlUIntAdd(8u, v817, &v834);
  v1 = v260 | 0x10000000;
  v785 = v260 | 0x10000000;
  if ( v260 >= 0 )
  {
    v262 = (v834 + 7) & 0xFFFFFFF8;
    if ( v262 >= v834 )
    {
      v845 = (v834 + 7) & 0xFFFFFFF8;
      v263 = RtlUIntAdd(v262, v261, &v845);
      v264 = v846;
      v1 = v263;
      v785 = v263;
      if ( v263 >= 0 )
        v264 = v845;
      v846 = v264;
    }
    else
    {
      v1 = -1073741675;
      v785 = -1073741675;
    }
    if ( v1 < 0 )
      goto LABEL_512;
    if ( (unsigned int *)ullAugend == v7 || (unsigned int)v793 <= 1 )
    {
      v1 = -1073741811;
      v785 = -1073741811;
    }
    else
    {
      v265 = (unsigned int *)ullAugend;
      k = (void *)ullAugend;
      do
      {
        v266 = *v265;
        v785 = RtlULongLongAdd((unsigned __int64)v265, 4uLL, (unsigned __int64 *)&k);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_329;
        v785 = RtlULongLongAdd((unsigned __int64)k, v266, (unsigned __int64 *)&k);
        v1 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_329;
        v265 = (unsigned int *)k;
      }
      while ( v267 == -1 );
      v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
      {
LABEL_329:
        v7 = 0LL;
        goto LABEL_330;
      }
      v269 = (unsigned int *)k;
      v862 = v268;
      if ( !v268 )
        v269 = 0LL;
      v7 = 0LL;
      v903 = v269;
LABEL_330:
      if ( v1 >= 0 )
      {
        if ( (unsigned int)v793 > 2 )
        {
          v274 = (unsigned int *)ullAugend;
          k = (void *)ullAugend;
          do
          {
            v275 = *v274;
            v785 = RtlULongLongAdd((unsigned __int64)v274, 4uLL, (unsigned __int64 *)&k);
            v1 = v785;
            if ( (v785 & 0x80000000) != 0 )
              goto LABEL_344;
            v785 = RtlULongLongAdd((unsigned __int64)k, v275, (unsigned __int64 *)&k);
            v1 = v785;
            if ( (v785 & 0x80000000) != 0 )
              goto LABEL_344;
            v274 = (unsigned int *)k;
          }
          while ( (unsigned int)(v277 + 1) < 2 );
          v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
          v1 = v785;
          if ( (v785 & 0x80000000) != 0 )
          {
LABEL_344:
            v7 = 0LL;
            goto LABEL_345;
          }
          v279 = (unsigned int *)k;
          v259 = v278;
          v883 = v278;
          if ( !v278 )
            v279 = 0LL;
          v7 = 0LL;
          v904 = v279;
LABEL_345:
          if ( v1 < 0 )
            goto LABEL_512;
          uAugend = 4;
          v785 = RtlUIntAdd(4u, v276, &uAugend);
          v1 = v785;
          if ( (v785 & 0x80000000) != 0
            || (v785 = RtlUIntAdd(uAugend, 4u, &uAugend), v1 = v785, (v785 & 0x80000000) != 0)
            || (v785 = RtlUIntAdd(uAugend, v280, &uAugend), v1 = v785, (v785 & 0x80000000) != 0)
            || (v785 = RtlUIntAdd(uAugend, 4u, &uAugend), v1 = v785, (v785 & 0x80000000) != 0) )
          {
            v281 = v847;
          }
          else
          {
            v1 = RtlUIntAdd(uAugend, v259, &uAugend);
            v785 = v1;
            v281 = v847;
            if ( v1 >= 0 )
              v281 = uAugend;
            v847 = v281;
          }
          if ( v1 < 0 )
            goto LABEL_512;
          if ( v281 > 0x400000 )
          {
            v1 = -2147418113;
LABEL_511:
            v785 = v1;
            goto LABEL_512;
          }
          v811 = v281;
        }
        else
        {
          v1 = -1073741811;
          v785 = -1073741811;
        }
      }
    }
  }
  if ( v1 < 0 )
    goto LABEL_512;
  v270 = v811;
  v271 = GetProcessHeap();
  v272 = (unsigned int *)HeapAlloc(v271, 8u, v270);
  v7 = 0LL;
  if ( v272 )
  {
    v273 = v272;
    psz = (unsigned __int64)v272;
    v1 = 0x10000000;
  }
  else
  {
    v273 = (unsigned int *)psz;
    v1 = -805306345;
  }
  v785 = v1;
  if ( v1 < 0 )
    goto LABEL_512;
  if ( !v825 || !v273 )
  {
    v1 = -2147024809;
    goto LABEL_511;
  }
  v928[0] = v825;
  v929 = puResult[0];
  v930 = v811;
  v928[1] = v273;
  v931 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v928);
    v283 = v811;
    v1 = v285 | 0x10000000;
    if ( v285 >= 0 )
      v283 = v930;
    v811 = v283;
  }
  else
  {
    LastError = GetLastError();
    v785 = LastError;
    v1 = LastError;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v785 = v1;
    }
    v283 = v811;
    if ( v1 < 0 )
      goto LABEL_373;
    v1 = -2147467259;
  }
  v785 = v1;
LABEL_373:
  v7 = 0LL;
  if ( v1 == -805306333 )
  {
    v1 = -2147024774;
    goto LABEL_511;
  }
  if ( v1 < 0 )
    goto LABEL_512;
  k = 0LL;
  v785 = 0;
  v939 = v273;
  if ( v283 < 4 )
  {
    v286 = -1073741762;
    goto LABEL_383;
  }
  v287 = *v273;
  v286 = RtlULongLongAdd((unsigned __int64)v273, 4uLL, (unsigned __int64 *)&v939);
  if ( v286 < 0 )
    goto LABEL_382;
  v286 = RtlUIntAdd(0, 4u, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v288 - v785 < (unsigned int)v287 )
    goto LABEL_381;
  dwBytes = (SIZE_T)v939;
  v286 = RtlULongLongAdd((unsigned __int64)v939, v287, (unsigned __int64 *)&v939);
  if ( v286 < 0 )
    goto LABEL_382;
  v286 = RtlUIntAdd(v785, v287, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v290 - v785 < 4 )
    goto LABEL_381;
  v291 = *(unsigned int *)v939;
  v286 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
  if ( v286 < 0 )
    goto LABEL_382;
  v286 = RtlUIntAdd(v785, 4u, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v292 - v785 < (unsigned int)v291 )
    goto LABEL_381;
  v818 = v939;
  v286 = RtlULongLongAdd((unsigned __int64)v939, (unsigned int)v291, (unsigned __int64 *)&v939);
  if ( v286 < 0 )
    goto LABEL_382;
  v286 = RtlUIntAdd(v785, v291, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v293 - v785 < 4 )
    goto LABEL_381;
  v294 = *(unsigned int *)v939;
  v286 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
  if ( v286 < 0 )
    goto LABEL_382;
  v286 = RtlUIntAdd(v785, v295, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v296 - v785 < (unsigned int)v294 )
    goto LABEL_381;
  v286 = RtlUIntAdd(v785, v294, &v785);
  if ( v286 < 0 )
    goto LABEL_382;
  if ( v297 != v785 || (unsigned int)(v287 + v294 + v291) + 12LL != v297 )
  {
LABEL_381:
    v286 = -1073741762;
LABEL_382:
    v158 = v792;
    goto LABEL_383;
  }
  v298 = GetProcessHeap();
  v299 = HeapAlloc(v298, 8u, 0x30uLL);
  v7 = 0LL;
  v300 = v299;
  if ( v299 )
  {
    v301 = (const void *)dwBytes;
    if ( dwBytes )
    {
      *(_DWORD *)v299 = v287;
      v302 = GetProcessHeap();
      v303 = HeapAlloc(v302, 8u, v287);
      v7 = 0LL;
      if ( !v303 )
      {
LABEL_405:
        v286 = -1073741801;
        goto LABEL_417;
      }
      v300[1] = v303;
      memcpy_0(v303, v301, v287);
      v7 = 0LL;
    }
    else
    {
      *(_DWORD *)v299 = 0;
      v299[1] = 0LL;
    }
    v304 = v818;
    if ( v818 )
    {
      *((_DWORD *)v300 + 4) = v291;
      v305 = GetProcessHeap();
      v306 = HeapAlloc(v305, 8u, v291);
      v7 = 0LL;
      if ( !v306 )
        goto LABEL_405;
      v300[3] = v306;
      memcpy_0(v306, v304, v291);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v300 + 4) = 0;
      v300[3] = 0LL;
    }
    v307 = v939;
    if ( v939 )
    {
      *((_DWORD *)v300 + 8) = v294;
      v308 = GetProcessHeap();
      v309 = HeapAlloc(v308, 8u, v294);
      v7 = 0LL;
      if ( !v309 )
        goto LABEL_405;
      v300[5] = v309;
      memcpy_0(v309, v307, v294);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v300 + 8) = 0;
      v300[5] = 0LL;
    }
    k = v300;
    v286 = 0;
    v300 = 0LL;
LABEL_417:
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
      v7 = 0LL;
    }
    goto LABEL_425;
  }
  v286 = -1073741801;
LABEL_425:
  v158 = (unsigned __int8 *)k;
  v317 = 0LL;
  if ( v286 < 0 )
  {
    v317 = k;
    v158 = 0LL;
  }
  v792 = v158;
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
    v7 = 0LL;
    v792 = v158;
  }
LABEL_383:
  v1 = v286 | 0x10000000;
  v785 = v1;
  if ( v1 >= 0 )
  {
    v844 = (unsigned __int64)v7;
    v289 = v7;
    v889 = v7;
    if ( !v158
      || (v325 = (unsigned __int8 *)*((_QWORD *)v158 + 1), (v818 = v325) == 0LL)
      || *(_DWORD *)v158 == (_DWORD)v7 )
    {
      v1 = -805306355;
      goto LABEL_511;
    }
    v326 = *(unsigned int *)v158;
    v817 = (unsigned int)v7;
    if ( !v326 )
      goto LABEL_471;
    v327 = v326 - 8;
    dwBytes = v327;
    v328 = (unsigned int *)DirectUI::HAlloc(v327);
    v7 = 0LL;
    v822 = (SIZE_T)v328;
    v329 = v328;
    if ( !v328 )
    {
      v289 = (unsigned int *)v844;
      goto LABEL_471;
    }
    v330 = 0;
    v939 = (void *)0x7F1137FAB69605ELL;
    LOBYTE(uAddend[0]) = 0;
    v331 = v325;
    v332 = v328;
    v333 = v327 & 7;
    if ( (v327 & 7) != 0 )
    {
      v796 = -1;
      v801 = 0;
      v334 = 0;
      v798 = 0;
      v785 = 0;
      v335 = 0;
      v336 = 56;
      do
      {
        v337 = *v331++;
        if ( v335 >= 4 )
        {
          v338 = v785;
          v334 |= v337 << v336;
        }
        else
        {
          v338 = (v337 << (v336 - 32)) | v785;
          v785 = v338;
        }
        ++v335;
        v336 -= 8;
      }
      while ( v335 < (int)v333 );
      v798 = v334;
      v339 = 0;
      v340 = v338 ^ 0x92F65A5;
      v341 = v334 ^ 0x699A899C;
      v801 = v338 ^ 0x92F65A5;
      v796 = v334 ^ 0x699A899C;
      if ( (v327 & 7) != 0 )
      {
        do
        {
          if ( v339 >= 4 )
          {
            v341 = __ROL4__(v341, 8);
            v342 = v341;
          }
          else
          {
            v340 = __ROL4__(v340, 8);
            v342 = v340;
          }
          ++v339;
          *(_BYTE *)v332 = v342;
          v332 = (unsigned int *)((char *)v332 + 1);
        }
        while ( v339 < (int)v333 );
        v340 = v801;
        v341 = v796;
      }
      if ( v333 > 4 )
      {
        v343 = v341 >> (8 * (8 - v333)) << (8 * (8 - v333));
        v796 = v343;
        goto LABEL_457;
      }
      v343 = 0;
      v796 = 0;
      if ( v333 >= 4 )
      {
LABEL_457:
        v344 = v327 >> 3;
        if ( v327 >> 3 )
        {
          v345 = HIDWORD(v939);
          v346 = (char *)v332 + 7;
          v347 = v798;
          v348 = v331 + 2;
          v349 = v785;
          puResult[0] = WORD2(v939);
          uAddend[1] = WORD1(v939);
          uAugend = 24670;
          do
          {
            v350 = *(v348 - 1) | (*(v348 - 2) << 8);
            v351 = v348[2] << 8;
            v352 = *v348;
            v348 += 8;
            v353 = *(v348 - 7) | ((v352 | (v350 << 8)) << 8);
            v354 = v353 ^ v340;
            v355 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v351) << 8)) << 8);
            v356 = v345 ^ v354 ^ v355 ^ v343 ^ 0xAB69605E;
            v357 = (__ROL4__(v356, 10) + puResult[0] * __ROL4__(v356 + 1419157410, 5)) ^ v354;
            v358 = (WORD1(v939) * __ROR4__(v345 + v357, 9) - __ROL4__(v357, 2)) ^ v356;
            v359 = (uAugend * (v358 - puResult[0]) - (v358 >> 13)) ^ v357;
            v360 = (HIWORD(v939) * __ROL4__(v359 ^ WORD1(v939), 6) - __ROL4__(v359, 2)) ^ v358;
            v361 = (v345 - (v360 ^ 0xAB69605E)) ^ v359;
            v362 = (uAddend[1] * (puResult[0] ^ v361)) ^ __ROR4__(v361, 6) ^ v360;
            v363 = (__ROL4__(v362, 2) + uAugend * __ROR4__(v362 + v345, 15)) ^ v361;
            v364 = (HIWORD(v939) * __ROR4__(v363 + 1419157410, 14) - __ROL4__(v363, 8)) ^ v362;
            v365 = __ROR4__(v364, 10) ^ (puResult[0] * __ROR4__(v364 ^ 0xAB69605E, 12)) ^ v363;
            v366 = (v365 >> 10) ^ (WORD1(v939) * (v365 ^ HIWORD(v939))) ^ v364;
            v367 = (HIWORD(v939) * (uAugend + __ROR4__(~v366, 5))) ^ v365;
            v368 = (v367 - HIWORD(v939)) ^ 0xAB69605E ^ v366;
            v369 = ((v368 >> 2) + puResult[0] * __ROL4__(HIWORD(v939) ^ v368, 2)) ^ v367;
            v370 = (__ROL4__(v369, 7) + WORD1(v939) * __ROR4__(v369 - v345, 6)) ^ v368;
            v371 = (uAugend * (puResult[0] ^ v370) + __ROR4__(v370, 9)) ^ v369;
            v372 = (__ROL4__(v371, 7) + HIWORD(v939) * __ROL4__(WORD1(v939) ^ v371, 5)) ^ v370;
            v373 = v345 ^ v371 ^ v372 ^ 0xAB69605E;
            v374 = (puResult[0] * (__ROR4__(v373, 3) - WORD1(v939))) ^ v372;
            v375 = (uAugend * __ROR4__(v374 - v345, 1) - __ROR4__(v374, 6)) ^ v373;
            v376 = (__ROL4__(v375, 14) + HIWORD(v939) * __ROL4__(v375 - 1419157410, 3)) ^ v374;
            v377 = (puResult[0] * __ROL4__(v376 - 1419157410, 15) - __ROR4__(v376, 14)) ^ v375;
            v378 = (v377 >> 3) ^ (WORD1(v939) * (uAugend ^ v377)) ^ v376;
            v379 = __ROL4__(v378, 2);
            v380 = __ROL4__(v345 ^ v378, 4);
            v381 = v347 ^ v378;
            v347 = v355;
            v796 = v381;
            v382 = v349 ^ v379 ^ (uAugend * v380);
            v349 = v353;
            v801 = v382 ^ v377;
            *(v346 - 4) = v382 ^ v377;
            v801 = __ROR4__(v801, 8);
            *v346 = v796;
            v346 += 8;
            v796 = __ROR4__(v796, 8);
            *(v346 - 13) = v801;
            v801 = __ROR4__(v801, 8);
            *(v346 - 9) = v796;
            v796 = __ROR4__(v796, 8);
            *(v346 - 14) = v801;
            v801 = __ROR4__(v801, 8);
            *(v346 - 10) = v796;
            v796 = __ROR4__(v796, 8);
            *(v346 - 15) = v801;
            *(v346 - 11) = v796;
            v340 = __ROR4__(v801, 8);
            v343 = __ROR4__(v796, 8);
            v801 = v340;
            v796 = v343;
            --v344;
          }
          while ( v344 );
          v330 = uAddend[0];
          v327 = dwBytes;
          v329 = (unsigned int *)v822;
          v158 = v792;
        }
        v7 = 0LL;
        for ( i = 0LL; i < v327; ++i )
          v330 ^= *((_BYTE *)v329 + i);
        if ( v330 == *(_QWORD *)((char *)v818 + v327) )
        {
          v289 = v329;
          v844 = (unsigned __int64)v329;
          v889 = (unsigned int *)v327;
          v329 = 0LL;
          v384 = v817;
        }
        else
        {
          v289 = (unsigned int *)v844;
          v384 = -1073425151;
        }
        if ( v329 )
        {
          DirectUI::HFree(v329);
          v289 = (unsigned int *)v844;
          v7 = 0LL;
        }
        if ( v384 >= 0 )
        {
          v385 = (unsigned int)v889;
          v386 = v289;
          v795 = v289;
          v1 = 0x10000000;
          v289 = 0LL;
          v835 = (unsigned int)v889;
          v844 = 0LL;
          goto LABEL_472;
        }
LABEL_471:
        v385 = v835;
        v1 = -805306367;
        v386 = (unsigned int *)v795;
LABEL_472:
        v785 = v1;
        if ( v289 )
        {
          v387 = GetProcessHeap();
          HeapFree(v387, 0, v289);
          v385 = v835;
          v7 = 0LL;
          v844 = 0LL;
        }
        if ( v1 < 0 )
          goto LABEL_512;
        uAugend = (unsigned int)v7;
        k = v386;
        if ( v385 >= 4 )
        {
          puResult[0] = *v386;
          v388 = RtlULongLongAdd((unsigned __int64)v386, 4uLL, (unsigned __int64 *)&k);
          if ( v388 < 0 )
            goto LABEL_510;
          v388 = RtlUIntAdd(0, v389, &uAugend);
          if ( v388 < 0 )
            goto LABEL_510;
          if ( v390 - uAugend >= (unsigned int)v391 )
          {
            v392 = *(unsigned int *)k;
            v388 = RtlULongLongAdd((unsigned __int64)k, v391, (unsigned __int64 *)&k);
            if ( v388 < 0 )
              goto LABEL_510;
            v388 = RtlUIntAdd(uAugend, v393, &uAugend);
            if ( v388 < 0 )
              goto LABEL_510;
            if ( v394 - uAugend >= (unsigned int)v392 )
            {
              v388 = RtlUIntAdd(uAugend, v392, &uAugend);
              if ( v388 < 0 )
                goto LABEL_510;
              v397 = k;
              if ( (char *)v795 + v395 >= (char *)k + v392
                && (unsigned __int64)v395 + (char *)v795 - v392 - (_BYTE *)k < 8 )
              {
                v798 = (int)v396;
                v398 = v396;
                v388 = (int)v396;
                if ( k )
                {
                  v388 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v392, &dwBytes);
                  if ( v388 < 0 )
                  {
LABEL_506:
                    if ( v388 >= 0 && puResult[0] != (_DWORD)v819 )
                      v388 = -1073741762;
                    goto LABEL_509;
                  }
                  v400 = dwBytes;
                  if ( (unsigned __int64)v397 < dwBytes )
                  {
                    do
                    {
                      v388 = RtlULongLongAdd(v399, 4uLL, &dwBytes);
                      if ( v388 < 0 )
                        goto LABEL_506;
                      if ( dwBytes > v402 )
                        goto LABEL_501;
                      v403 = RtlUIntAdd(4u, *v401, &uAddend[1]);
                      v388 = v403;
                      if ( v403 >= 0 )
                        v405 = uAddend[1];
                      v879 = v405;
                      if ( v403 < 0 )
                        goto LABEL_509;
                      v388 = RtlULongLongAdd(v404, v405, &v822);
                      if ( v388 < 0 )
                        goto LABEL_509;
                      v399 = v822;
                      if ( v822 > v400 )
                        goto LABEL_501;
                      ++v798;
                    }
                    while ( v822 < v400 );
                  }
                  if ( v399 != v400 )
                  {
LABEL_501:
                    v388 = -1073741811;
LABEL_509:
                    v158 = v792;
                    goto LABEL_510;
                  }
                }
                if ( (_DWORD)v392 )
                {
                  v406 = GetProcessHeap();
                  v398 = HeapAlloc(v406, 8u, v392);
                  if ( !v398 )
                  {
                    v388 = -1073741801;
                    goto LABEL_506;
                  }
                  v388 = 0;
                }
                if ( v397 )
                  memcpy_0(v398, v397, v392);
                v819 = __PAIR64__(v392, v798);
                lpMem = v398;
                goto LABEL_506;
              }
            }
          }
        }
        v388 = -1073741762;
LABEL_510:
        v1 = v388 | 0x10000000;
        v7 = 0LL;
        goto LABEL_511;
      }
      v340 = v340 >> (8 * (4 - v333)) << (8 * (4 - v333));
    }
    else
    {
      v340 = 0;
      v798 = -1;
      v343 = 0;
      v785 = 0;
      v796 = 0;
    }
    v801 = v340;
    goto LABEL_457;
  }
LABEL_512:
  v407 = v821;
  if ( v821 )
  {
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v407);
    v7 = 0LL;
  }
  v409 = v859;
  if ( v859 )
  {
    v410 = (void *)*((_QWORD *)v859 + 1);
    if ( v410 )
    {
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v410);
      v409[1] = 0LL;
    }
    v412 = (void *)v409[3];
    if ( v412 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
      v409[3] = 0LL;
    }
    v414 = (void *)v409[5];
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v409[5] = 0LL;
    }
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v409);
    v7 = 0LL;
    v859 = 0LL;
  }
  v417 = v825;
  if ( v825 )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v417);
    v7 = 0LL;
  }
  v419 = (void *)psz;
  if ( psz )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v421 = (void *)*((_QWORD *)v158 + 1);
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    v423 = (void *)*((_QWORD *)v158 + 3);
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    v425 = (void *)*((_QWORD *)v158 + 5);
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v158);
    v7 = 0LL;
  }
  v428 = v795;
  if ( v795 )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v428);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  if ( !(_DWORD)v819 )
  {
LABEL_538:
    v1 = -1073425151;
    goto LABEL_85;
  }
  if ( lpMem == v7 || (unsigned int)v819 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
    v785 = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)lpMem;
    v785 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &psz);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v430 = v878;
      v431 = v906;
    }
    else
    {
      v431 = (signed int *)psz;
      v878 = v430;
      if ( !v430 )
        v431 = (signed int *)v7;
      v906 = v431;
    }
    if ( (v785 & 0x80000000) != 0 )
      goto LABEL_86;
    if ( v430 != 4 )
      goto LABEL_84;
    v824 = *v431;
  }
  if ( v1 < 0 )
    goto LABEL_86;
  v1 = v824;
  if ( v824 == -805306333 )
    v1 = -2147024774;
  v785 = v1;
  v824 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
    goto LABEL_86;
  if ( (_DWORD)v819 != 6 )
    goto LABEL_538;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    v785 = -1073741811;
    goto LABEL_571;
  }
  v432 = lpMem;
  k = lpMem;
  do
  {
    v785 = RtlULongLongAdd((unsigned __int64)v432, 4uLL, (unsigned __int64 *)&k);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_567;
    }
    v434 = RtlULongLongAdd((unsigned __int64)k, v433, (unsigned __int64 *)&k);
    v7 = 0LL;
    v785 = v434;
    v1 = v434;
    if ( v434 < 0 )
      goto LABEL_567;
    v432 = k;
  }
  while ( v435 == -1 );
  v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0 )
  {
LABEL_567:
    v436 = v872;
    v437 = v907;
    goto LABEL_568;
  }
  v437 = k;
  v872 = v436;
  if ( !v436 )
    v437 = v7;
  v907 = v437;
LABEL_568:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( v436 != 8 )
  {
LABEL_84:
    v1 = -1073741789;
    goto LABEL_85;
  }
  v912 = *v437;
LABEL_571:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    v785 = -1073741811;
    goto LABEL_587;
  }
  v438 = lpMem;
  k = lpMem;
  while ( 2 )
  {
    v785 = RtlULongLongAdd((unsigned __int64)v438, 4uLL, (unsigned __int64 *)&k);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_583;
    }
    v440 = RtlULongLongAdd((unsigned __int64)k, v439, (unsigned __int64 *)&k);
    v7 = 0LL;
    v785 = v440;
    v1 = v440;
    if ( v440 < 0 )
      goto LABEL_583;
    v438 = k;
    if ( (unsigned int)(v441 + 1) < 2 )
      continue;
    break;
  }
  v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v1 = v785;
  if ( (v785 & 0x80000000) != 0 )
  {
LABEL_583:
    v442 = v870;
    v443 = v908;
    goto LABEL_584;
  }
  v443 = k;
  v870 = v442;
  if ( !v442 )
    v443 = v7;
  v908 = v443;
LABEL_584:
  if ( v1 < 0 )
    goto LABEL_86;
  if ( v442 != 4 )
    goto LABEL_84;
  v876 = *v443;
LABEL_587:
  if ( v1 >= 0 )
  {
    if ( lpMem == v7 )
    {
      v1 = -1073741811;
      goto LABEL_85;
    }
    v444 = lpMem;
    k = lpMem;
    while ( 1 )
    {
      v785 = RtlULongLongAdd((unsigned __int64)v444, 4uLL, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v785 = RtlULongLongAdd((unsigned __int64)k, v445, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v444 = k;
      if ( (unsigned int)(v446 + 1) >= 3 )
      {
        v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
        v1 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          v448 = k;
          v868 = v447;
          if ( !v447 )
            v448 = 0LL;
          v909 = v448;
        }
        break;
      }
    }
    if ( v1 < 0 )
      goto LABEL_612;
    v449 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v450 = *v449;
      v785 = RtlULongLongAdd((unsigned __int64)v449, 4uLL, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_607;
      v785 = RtlULongLongAdd((unsigned __int64)k, v450, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_607;
      v449 = (unsigned int *)k;
    }
    while ( (unsigned int)(v451 + 1) < 4 );
    v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
LABEL_607:
      v452 = v867;
      v453 = v910;
      goto LABEL_608;
    }
    v453 = (unsigned int *)k;
    v867 = v452;
    if ( !v452 )
      v453 = 0LL;
    v910 = v453;
LABEL_608:
    if ( v1 < 0 )
    {
      v454 = v866;
    }
    else
    {
      if ( v452 != 4 )
        goto LABEL_610;
      v454 = *v453;
      v866 = *v453;
    }
    if ( v1 < 0 )
      goto LABEL_612;
    v455 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v456 = *v455;
      v785 = RtlULongLongAdd((unsigned __int64)v455, 4uLL, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_624;
      v785 = RtlULongLongAdd((unsigned __int64)k, v456, (unsigned __int64 *)&k);
      v1 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_624;
      v455 = (unsigned int *)k;
    }
    while ( (unsigned int)(v459 + 1) < 5 );
    v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v1 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
LABEL_624:
      v460 = v884;
      v461 = v911;
      goto LABEL_625;
    }
    v461 = k;
    v884 = v460;
    if ( !v460 )
      v461 = 0LL;
    v911 = v461;
LABEL_625:
    if ( v1 < 0 )
    {
      v462 = v858;
LABEL_629:
      if ( v1 < 0 )
        goto LABEL_612;
      if ( v890 != v912 )
      {
        v1 = -1073425151;
        goto LABEL_611;
      }
      v852 = v876;
      v853 = v454;
      v836 = v462;
      if ( v454 > 4 || v457 > 4 )
      {
        v1 = -2147024774;
        goto LABEL_611;
      }
      memcpy_0(m_p, v458, v457);
      v7 = 0LL;
      if ( v824 )
        v1 = v824;
LABEL_85:
      v785 = v1;
    }
    else
    {
      if ( v460 == 4 )
      {
        v462 = *v461;
        v858 = *v461;
        goto LABEL_629;
      }
LABEL_610:
      v1 = -1073741789;
LABEL_611:
      v785 = v1;
LABEL_612:
      v7 = 0LL;
    }
  }
LABEL_86:
  v3 = v789;
LABEL_87:
  v4 = *(void **)v791;
LABEL_88:
  v793 = 0LL;
  v68 = (void *)ullAugend;
  if ( ullAugend )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    ullAugend = 0LL;
  }
  v819 = 0LL;
  v70 = lpMem;
  if ( lpMem )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    v7 = 0LL;
    lpMem = 0LL;
  }
  if ( v3 )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v4);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( v836 == (_DWORD)v7 )
    goto LABEL_656;
  v792 = (unsigned __int8 *)v7;
  v848 = 0LL;
  v849 = 0LL;
  v74 = v7;
  v807 = v7;
  v913 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v75 = v7;
  v842 = (int)v7;
  v891 = 160LL;
  v76 = GetProcessHeap();
  v77 = (unsigned int *)HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_648;
  memcpy_0(v77, v913, v891);
  v79 = (unsigned int)v891;
  v74 = v78;
  v789 = v78;
  v914 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v892 = 8LL;
  v80 = GetProcessHeap();
  v81 = (unsigned int *)HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  dwBytes = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_647;
  memcpy_0(v81, v914, v892);
  v82 = v892;
  v792 = (unsigned __int8 *)v75;
  v915 = __rdtsc();
  uAugend = 0;
  if ( (int)RtlUIntAdd(4u, 4u, &uAddend[1]) < 0
    || (v837 = uAddend[1], (int)RtlUIntAdd(0, uAddend[1], &uAugend) < 0)
    || (int)RtlUIntAdd(v83, v79, &uAddend[1]) < 0
    || (v837 = uAddend[1], v84 = RtlUIntAdd(uAugend, uAddend[1], &uAugend), (v86 | v84) < 0)
    || (int)RtlUIntAdd(v85, v82, &uAddend[1]) < 0
    || (v837 = uAddend[1], v87 = RtlUIntAdd(uAugend, uAddend[1], &uAugend), (v89 | v87) < 0)
    || (int)RtlUIntAdd(v88, (int)v7 + 8, &uAddend[1]) < 0
    || (v837 = uAddend[1], v90 = RtlUIntAdd(uAugend, uAddend[1], &uAugend), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_648;
  }
  HIDWORD(v806) = uAugend;
  v92 = uAugend;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_646;
  v807 = v94;
  LODWORD(v806) = 0;
  v877 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4uLL, (unsigned __int64 *)&v823) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v806)) )
  {
    goto LABEL_646;
  }
  v97 = v823;
  *v95 = v96;
  *v97 = v877;
  v98 = v806 + 1;
  LODWORD(v806) = v806 + 1;
  if ( !(_DWORD)v79 )
  {
    v468 = -1073741811;
    goto LABEL_658;
  }
  if ( v807 != v7 )
  {
    v463 = (unsigned int *)v807;
    psz = (unsigned __int64)v807;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v463, &uAddend[1]) >= 0 )
      {
        v863 = uAddend[1];
        v465 = RtlULongLongAdd(v464, uAddend[1], &psz);
        v7 = 0LL;
        if ( v465 < 0 )
          goto LABEL_646;
        v463 = (unsigned int *)psz;
        if ( v467 + 1 >= v466 )
          goto LABEL_642;
      }
      goto LABEL_645;
    }
LABEL_642:
    v468 = RtlULongLongAdd((unsigned __int64)v463, 4uLL, (unsigned __int64 *)&v823);
    if ( v468 < 0 )
      goto LABEL_645;
    if ( (char *)v469 + v79 + 4 > (char *)v807 + HIDWORD(v806) )
      goto LABEL_1019;
    v470 = v823;
    *v469 = v79;
    memcpy_0(v470, v78, v79);
    v98 = v806 + 1;
    v7 = 0LL;
    LODWORD(v806) = v806 + 1;
    v96 = 4;
LABEL_658:
    if ( v468 < 0 )
      goto LABEL_646;
LABEL_659:
    if ( !v82 )
    {
      v483 = -1073741811;
LABEL_672:
      if ( v483 < 0 )
        goto LABEL_646;
      v477 = 4;
LABEL_674:
      v916 = v915;
      if ( v807 == v7 )
      {
        if ( (int)RtlUIntAdd(v477, 8u, &uAddend[1]) < 0 )
          goto LABEL_646;
        v865 = uAddend[1];
        if ( (int)RtlUIntAdd(HIDWORD(v806), uAddend[1], (unsigned int *)&v806 + 1) < 0 )
          goto LABEL_646;
        LODWORD(v806) = v806 + 1;
        goto LABEL_685;
      }
      v488 = (unsigned int *)v807;
      psz = (unsigned __int64)v807;
      if ( v98 )
      {
        while ( (int)RtlUIntAdd(4u, *v488, &uAddend[1]) >= 0 )
        {
          v865 = uAddend[1];
          v490 = RtlULongLongAdd(v489, uAddend[1], &psz);
          v7 = 0LL;
          if ( v490 < 0 )
            goto LABEL_646;
          v488 = (unsigned int *)psz;
          if ( v492 + 1 >= v491 )
            goto LABEL_682;
        }
        goto LABEL_645;
      }
LABEL_682:
      if ( (int)RtlULongLongAdd((unsigned __int64)v488, 4uLL, &pullResult) >= 0
        && v493 + 3 <= (_DWORD *)((char *)v807 + HIDWORD(v806)) )
      {
        v494 = (_QWORD *)pullResult;
        *v493 = 8;
        *v494 = v916;
        LODWORD(v806) = v806 + 1;
LABEL_685:
        if ( (int)RtlUIntAdd(v487, v487, &uAddend[1]) < 0 )
          goto LABEL_646;
        v869 = uAddend[1];
        puResult[0] = uAddend[1];
        if ( (int)RtlUIntAdd(v495, 8u, &uAddend[1]) < 0 )
          goto LABEL_646;
        v869 = uAddend[1];
        if ( (int)RtlUIntAdd(v496, uAddend[1], puResult) < 0 )
          goto LABEL_646;
        v791[0] = puResult[0];
        v497 = (unsigned int)v7;
        puResult[0] = (unsigned int)v7;
        v498 = v7;
        k = v7;
        v860 = v7;
        psz = (unsigned __int64)v7;
        v825 = v7;
        v810 = (unsigned int)v7;
        v821 = v7;
        v826.m_p = (unsigned __int8 *)v7;
        v840 = (unsigned int)v7;
        v893 = __rdtsc();
        v816 = 8;
        v499 = RtlUIntAdd(8u, HIDWORD(v806), &v816);
        if ( v499 >= 0 )
        {
          v501 = (v816 + 7) & 0xFFFFFFF8;
          if ( v501 >= v816 )
          {
            v816 = (v816 + 7) & 0xFFFFFFF8;
            v502 = v501;
            v503 = GetProcessHeap();
            v504 = (char *)HeapAlloc(v503, 8u, v502);
            v7 = 0LL;
            v505 = v504;
            if ( v504 )
            {
              v795 = v504;
              *(_DWORD *)v504 = v806;
              v499 = RtlULongLongAdd((unsigned __int64)v504, 4uLL, (unsigned __int64 *)&v795);
              if ( v499 < 0
                || (v507 = v795,
                    *(_DWORD *)v795 = HIDWORD(v806),
                    v499 = RtlULongLongAdd((unsigned __int64)v507, v506, (unsigned __int64 *)&v795),
                    v499 < 0) )
              {
                v500 = v498;
              }
              else
              {
                *(_QWORD *)&v505[v816 - 8] = v893;
                memcpy_0(v795, v807, HIDWORD(v806));
                v497 = v816;
                v7 = 0LL;
                v500 = v505;
                k = v505;
                v505 = 0LL;
              }
              if ( v505 )
              {
                v508 = GetProcessHeap();
                HeapFree(v508, 0, v505);
                v500 = k;
                v7 = 0LL;
              }
            }
            else
            {
              v499 = -1073741801;
              v500 = v498;
            }
          }
          else
          {
            v499 = -1073741675;
          }
        }
        v509 = v499 | 0x10000000;
        if ( v509 < 0 )
          goto LABEL_972;
        v918 = (__int64 *)v7;
        v510 = v7;
        v919 = (__int64)v7;
        v920 = v7;
        v921 = (__int64)v7;
        v874 = v7;
        v917 = (SIZE_T)v7;
        v822 = (SIZE_T)v7;
        if ( v500 )
        {
          v512 = v497;
          v818 = (void *)v497;
          if ( v497 && (v850 = v497 + 8LL, v513 = DirectUI::HAlloc(v850), v7 = 0LL, (v856 = v513) != 0LL) )
          {
            v514 = (unsigned __int8 *)k;
            v515 = 0;
            LOBYTE(uAddend[0]) = 0;
            for ( j = 0LL; j < v497; ++j )
              v515 ^= *((_BYTE *)k + j);
            LOBYTE(uAddend[0]) = v515;
            v517 = v513;
            v804 = 0;
            v939 = (void *)0xC81ECB17B1B54A58LL;
            uAugend = 0;
            v518 = 0;
            v798 = 0;
            v519 = -1;
            v800 = -1;
            v520 = v512 & 7;
            if ( (v512 & 7) != 0 )
            {
              v798 = 0;
              uAugend = 0;
              v521 = 56;
              v522 = 0;
              do
              {
                v523 = *v514++;
                if ( v518 >= 4 )
                {
                  v524 = (v523 << v521) | uAugend;
                  uAugend = v524;
                }
                else
                {
                  v524 = uAugend;
                  v522 |= v523 << (v521 - 32);
                }
                ++v518;
                v521 -= 8;
              }
              while ( v518 < (int)v520 );
              v798 = v522;
              v518 = v522 ^ 0xB17A307A;
              v525 = v524 ^ 0x42F6B18D;
              v804 = v522 ^ 0xB17A307A;
              v800 = v524 ^ 0x42F6B18D;
              v526 = 0;
              if ( (v512 & 7) != 0 )
              {
                do
                {
                  dwBytes = (SIZE_T)(v517 + 1);
                  if ( v526 >= 4 )
                  {
                    v525 = __ROL4__(v525, 8);
                    v527 = v525;
                  }
                  else
                  {
                    v518 = __ROL4__(v518, 8);
                    v527 = v518;
                  }
                  *v517 = v527;
                  ++v526;
                  v517 = (_BYTE *)dwBytes;
                }
                while ( v526 < (int)v520 );
                v518 = v804;
                v525 = v800;
              }
              if ( v520 <= 4 )
              {
                v519 = 0;
                v800 = 0;
                if ( v520 < 4 )
                {
                  v518 = (unsigned int)v518 >> (8 * (4 - v520)) << (8 * (4 - v520));
                  v804 = v518;
                }
              }
              else
              {
                v519 = v525 >> (8 * (8 - v520)) << (8 * (8 - v520));
                v800 = v519;
              }
            }
            dwBytes = v512 >> 3;
            if ( v512 >> 3 )
            {
              v528 = v517 + 7;
              v529 = dwBytes;
              v530 = v514 + 2;
              v531 = uAugend;
              v532 = v798;
              v533 = WORD2(v939);
              v817 = WORD1(v939);
              v534 = HIDWORD(v939) ^ 0xB1B54A58;
              do
              {
                v535 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
                v536 = v530[5] | ((v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8);
                dwBytes = (SIZE_T)(v530 + 8);
                v537 = v536 ^ v519;
                v538 = v535 ^ HIDWORD(v939) ^ (v537 - 19032) ^ v518;
                v539 = (__ROR4__(v538, 7) + WORD1(v939) * __ROR4__(v538 ^ HIDWORD(v939), 15)) ^ v537;
                v540 = (v533 * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                v541 = (__ROL4__(v540, 5) + HIWORD(v939) * __ROL4__(v540 ^ v533, 4)) ^ v539;
                v542 = (HIDWORD(v939) - (v541 ^ 0xB1B54A58)) ^ v540;
                v543 = (WORD1(v939) * (v542 - 19032) - (v542 >> 6)) ^ v541;
                v544 = (19032 * (v533 ^ __ROR4__(v543, 15))) ^ v542;
                v545 = (v533 * (HIWORD(v939) + __ROR4__(~v544, 3))) ^ v543;
                v546 = (v545 - HIDWORD(v939) - 19032) ^ v544;
                v547 = (v817 * (v546 ^ HIWORD(v939))) ^ __ROR4__(v546, 10) ^ v545;
                v548 = __ROR4__(v547, 3) ^ (v533 * __ROL4__(v547 ^ 0x4A58, 6)) ^ v546;
                v549 = (19032 * (__ROR4__(v548, 15) - HIWORD(v939))) ^ v547;
                v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - v533, 3)) ^ (v549 >> 1) ^ (19032 * (v549 ^ HIWORD(v939))) ^ v548;
                v551 = (WORD1(v939) * (v550 - v533) - (v550 >> 13)) ^ v549;
                v552 = __ROR4__(v551, 11) ^ (v533 * __ROR4__(-1313519016 - v551, 9)) ^ v550;
                v553 = (v552 - HIWORD(v939) + 1313519016) ^ v551;
                v554 = (19032 * (v553 ^ WORD1(v939)) - __ROR4__(v553, 7)) ^ v552;
                v555 = (WORD1(v939) * __ROL4__(v554 ^ HIWORD(v939), 4) - __ROR4__(v554, 16)) ^ v553;
                v556 = (__ROR4__(v555, 4) + v533 * __ROR4__(-1313519016 - v555, 10)) ^ v554;
                v557 = __ROR4__(v556, 9) ^ (HIWORD(v939) * __ROR4__(v556 + 1313519016, 4)) ^ v555;
                v558 = (19032 * __ROL4__(v557 ^ HIDWORD(v939), 8) - __ROL4__(v557, 2)) ^ v556;
                v559 = (WORD1(v939) * __ROR4__(HIDWORD(v939) - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                v560 = (v559 >> 8) ^ (v533 * (v559 ^ WORD1(v939))) ^ v558;
                v530 += 8;
                v804 = v532 ^ v560;
                v532 = v535;
                v800 = v531 ^ v534 ^ v560 ^ v559;
                v531 = v536;
                *(v528 - 4) = v804;
                v804 = __ROR4__(v804, 8);
                *v528 = v800;
                v800 = __ROR4__(v800, 8);
                *(v528 - 5) = v804;
                v804 = __ROR4__(v804, 8);
                *(v528 - 1) = v800;
                v800 = __ROR4__(v800, 8);
                *(v528 - 6) = v804;
                v804 = __ROR4__(v804, 8);
                *(v528 - 2) = v800;
                v800 = __ROR4__(v800, 8);
                *(v528 - 7) = v804;
                *(v528 - 3) = v800;
                v528 += 8;
                v518 = __ROR4__(v804, 8);
                v519 = __ROR4__(v800, 8);
                v804 = v518;
                v800 = v519;
                --v529;
              }
              while ( v529 );
              v515 = uAddend[0];
              v1 = v785;
              v498 = v821;
              v510 = (_QWORD *)v822;
              v512 = (unsigned __int64)v818;
            }
            v561 = v856;
            *(_QWORD *)((char *)v856 + v512) = v515;
            v562 = v850;
            v917 = v850;
            v874 = v561;
            v919 = 8LL;
            v918 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v921 = 160LL;
            v920 = (unsigned int *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0x30uLL);
            v7 = 0LL;
            v565 = v564;
            if ( v564 )
            {
              *v564 = v562;
              v566 = GetProcessHeap();
              v567 = HeapAlloc(v566, 8u, v562);
              v7 = 0LL;
              if ( !v567 )
                goto LABEL_729;
              *((_QWORD *)v565 + 1) = v567;
              memcpy_0(v567, v561, v562);
              v565[4] = 160;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v569 )
                goto LABEL_729;
              *((_QWORD *)v565 + 3) = v569;
              *v569 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v569[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v569[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v569[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v569[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v569[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v569[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v569[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v569[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v569[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v565[8] = 8;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 8uLL);
              v7 = 0LL;
              if ( v571 )
              {
                *((_QWORD *)v565 + 5) = v571;
                v510 = v565;
                *v571 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v511 = 0;
                v565 = 0LL;
              }
              else
              {
LABEL_729:
                v511 = -1073741801;
              }
              if ( v565 )
              {
                v572 = (void *)*((_QWORD *)v565 + 1);
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  *((_QWORD *)v565 + 1) = 0LL;
                }
                v574 = (void *)*((_QWORD *)v565 + 3);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v565 + 3) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v565 + 5);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v565 + 5) = 0LL;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v565);
                v7 = 0LL;
              }
            }
            else
            {
              v511 = -1073741801;
            }
            if ( v511 >= 0 )
            {
              v860 = v510;
              v510 = 0LL;
            }
          }
          else
          {
            v511 = -1073741823;
          }
          v579 = v874;
          if ( v874 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v7 = 0LL;
            v874 = 0LL;
          }
          if ( v510 )
          {
            v581 = (void *)v510[1];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v510[1] = 0LL;
            }
            v583 = (void *)v510[3];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v510[3] = 0LL;
            }
            v585 = (void *)v510[5];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v510[5] = 0LL;
            }
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v510);
            v7 = 0LL;
          }
        }
        else
        {
          v511 = -1073741811;
        }
        v509 = v511 | 0x10000000;
        if ( v509 < 0 )
          goto LABEL_972;
        v588 = (const void **)v860;
        uAugend = 4;
        v590 = RtlUIntAdd(4u, *(_DWORD *)v860, &uAugend);
        if ( v590 < 0
          || (v590 = RtlUIntAdd(uAugend, v589, &uAugend), v590 < 0)
          || (v590 = RtlUIntAdd(uAugend, *((_DWORD *)v588 + 4), &uAugend), v590 < 0)
          || (v590 = RtlUIntAdd(uAugend, 4u, &uAugend), v590 < 0) )
        {
          v591 = v838;
        }
        else
        {
          v590 = RtlUIntAdd(uAugend, *((_DWORD *)v588 + 8), &uAugend);
          v591 = v838;
          if ( v590 >= 0 )
            v591 = uAugend;
          v838 = v591;
        }
        if ( v590 >= 0 )
        {
          v592 = v591;
          v593 = GetProcessHeap();
          v594 = HeapAlloc(v593, 8u, v592);
          v7 = 0LL;
          v595 = v594;
          if ( v594 )
          {
            *v594 = *(_DWORD *)v588;
            v939 = v594;
            v590 = RtlULongLongAdd((unsigned __int64)v594, 4uLL, (unsigned __int64 *)&v939);
            if ( v590 >= 0 )
            {
              memcpy_0(v939, v588[1], *(unsigned int *)v588);
              v596 = RtlULongLongAdd((unsigned __int64)v939, *(unsigned int *)v588, (unsigned __int64 *)&v939);
              v7 = 0LL;
              v590 = v596;
              if ( v596 >= 0 )
              {
                v597 = v939;
                *(_DWORD *)v939 = *((_DWORD *)v588 + 4);
                v590 = RtlULongLongAdd((unsigned __int64)v597, 4uLL, (unsigned __int64 *)&v939);
                if ( v590 >= 0 )
                {
                  memcpy_0(v939, v588[3], *((unsigned int *)v588 + 4));
                  v598 = RtlULongLongAdd((unsigned __int64)v939, *((unsigned int *)v588 + 4), (unsigned __int64 *)&v939);
                  v7 = 0LL;
                  v590 = v598;
                  if ( v598 >= 0 )
                  {
                    v599 = v939;
                    *(_DWORD *)v939 = *((_DWORD *)v588 + 8);
                    v590 = RtlULongLongAdd((unsigned __int64)v599, 4uLL, (unsigned __int64 *)&v939);
                    if ( v590 >= 0 )
                    {
                      memcpy_0(v939, v588[5], *((unsigned int *)v588 + 8));
                      v600 = RtlULongLongAdd(
                               (unsigned __int64)v939,
                               *((unsigned int *)v588 + 8),
                               (unsigned __int64 *)&v939);
                      v7 = 0LL;
                      v590 = v600;
                      if ( v600 >= 0 )
                      {
                        psz = (unsigned __int64)v595;
                        v595 = 0LL;
                        puResult[0] = v838;
                      }
                    }
                  }
                }
              }
            }
            if ( v595 )
            {
              v601 = GetProcessHeap();
              HeapFree(v601, 0, v595);
              v7 = 0LL;
            }
          }
          else
          {
            v590 = -1073741801;
          }
        }
        v509 = v590 | 0x10000000;
        if ( v509 < 0 )
          goto LABEL_972;
        v922 = v7;
        v923 = 0LL;
        v881 = 0;
        v880 = (int)v7;
        v839 = 8;
        v602 = RtlUIntAdd(8u, v791[0], &v839);
        v509 = v602 | 0x10000000;
        if ( v602 < 0 )
          goto LABEL_785;
        v604 = (v839 + 7) & 0xFFFFFFF8;
        if ( v604 >= v839 )
        {
          v857 = (v839 + 7) & 0xFFFFFFF8;
          v605 = RtlUIntAdd(v604, v603, &v857);
          v606 = v855;
          v509 = v605;
          if ( v605 >= 0 )
            v606 = v857;
          v855 = v606;
        }
        else
        {
          v509 = -1073741675;
        }
        if ( v509 < 0 )
          goto LABEL_785;
        if ( !v807 || (unsigned int)v806 <= 1 )
          goto LABEL_784;
        v611 = (unsigned int *)v807;
        v612 = 0;
        v939 = v807;
        while ( 1 )
        {
          v613 = *v611;
          v509 = RtlULongLongAdd((unsigned __int64)v611, 4uLL, (unsigned __int64 *)&v939);
          if ( v509 < 0 )
            break;
          v509 = RtlULongLongAdd((unsigned __int64)v939, v613, (unsigned __int64 *)&v939);
          if ( v509 < 0 )
            break;
          v611 = (unsigned int *)v939;
          if ( ++v612 )
          {
            v614 = *(_DWORD *)v939;
            v509 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
            if ( v509 >= 0 )
            {
              v615 = (unsigned int *)v939;
              v880 = v614;
              if ( !v614 )
                v615 = 0LL;
              v922 = v615;
            }
            break;
          }
        }
        if ( v509 < 0 )
          goto LABEL_785;
        if ( (unsigned int)v806 > 2 )
        {
          v616 = (unsigned int *)v807;
          v617 = 0;
          v939 = v807;
          while ( 1 )
          {
            v618 = *v616;
            v509 = RtlULongLongAdd((unsigned __int64)v616, 4uLL, (unsigned __int64 *)&v939);
            if ( v509 < 0 )
              break;
            v509 = RtlULongLongAdd((unsigned __int64)v939, v618, (unsigned __int64 *)&v939);
            if ( v509 < 0 )
              break;
            v616 = (unsigned int *)v939;
            if ( (unsigned int)++v617 >= 2 )
            {
              v620 = *(_DWORD *)v939;
              v509 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
              if ( v509 >= 0 )
              {
                v621 = v939;
                v881 = v620;
                if ( !v620 )
                  v621 = 0LL;
                v923 = v621;
              }
              break;
            }
          }
          if ( v509 >= 0 )
          {
            uAugend = 4;
            v509 = RtlUIntAdd(4u, v619, &uAugend);
            if ( v509 < 0 || (v509 = RtlUIntAdd(uAugend, v622, &uAugend), v509 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v624 = RtlUIntAdd(uAugend, v623, &uAugend);
              v7 = 0LL;
              v509 = v624;
              if ( v624 >= 0 )
              {
                v509 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v509 >= 0 )
                {
                  v509 = RtlUIntAdd(uAugend, v625, &uAugend);
                  v626 = v854;
                  if ( v509 >= 0 )
                    v626 = uAugend;
                  v854 = v626;
                  goto LABEL_818;
                }
              }
            }
            v626 = v854;
LABEL_818:
            if ( v509 < 0 )
            {
LABEL_972:
              v750 = k;
              if ( k )
              {
                v751 = GetProcessHeap();
                HeapFree(v751, 0, v750);
                v7 = 0LL;
              }
              v752 = v860;
              if ( v860 )
              {
                v753 = (void *)*((_QWORD *)v860 + 1);
                if ( v753 )
                {
                  v754 = GetProcessHeap();
                  HeapFree(v754, 0, v753);
                  v752[1] = 0LL;
                }
                v755 = (void *)v752[3];
                if ( v755 )
                {
                  v756 = GetProcessHeap();
                  HeapFree(v756, 0, v755);
                  v752[3] = 0LL;
                }
                v757 = (void *)v752[5];
                if ( v757 )
                {
                  v758 = GetProcessHeap();
                  HeapFree(v758, 0, v757);
                  v752[5] = 0LL;
                }
                v759 = GetProcessHeap();
                HeapFree(v759, 0, v752);
                v7 = 0LL;
                v860 = 0LL;
              }
              v760 = (void *)psz;
              if ( psz )
              {
                v761 = GetProcessHeap();
                HeapFree(v761, 0, v760);
                v7 = 0LL;
              }
              v762 = v825;
              if ( v825 )
              {
                v763 = GetProcessHeap();
                HeapFree(v763, 0, v762);
                v7 = 0LL;
              }
              if ( v498 )
              {
                v764 = (void *)v498[1];
                if ( v764 )
                {
                  v765 = GetProcessHeap();
                  HeapFree(v765, 0, v764);
                  v498[1] = 0LL;
                }
                v766 = (void *)v498[3];
                if ( v766 )
                {
                  v767 = GetProcessHeap();
                  HeapFree(v767, 0, v766);
                  v498[3] = 0LL;
                }
                v768 = (void *)v498[5];
                if ( v768 )
                {
                  v769 = GetProcessHeap();
                  HeapFree(v769, 0, v768);
                  v498[5] = 0LL;
                }
                v770 = GetProcessHeap();
                HeapFree(v770, 0, v498);
                v7 = 0LL;
              }
              v771 = v826.m_p;
              if ( v826.m_p )
              {
                v772 = GetProcessHeap();
                HeapFree(v772, 0, v771);
                v7 = 0LL;
              }
              if ( v509 < 0 || !(_DWORD)v848 || (v773 = (unsigned int *)v849) == 0LL )
              {
LABEL_1015:
                v74 = v789;
                goto LABEL_647;
              }
              psz = (unsigned __int64)v849;
              if ( (int)RtlULongLongAdd((unsigned __int64)v849, 4uLL, &psz) >= 0 )
              {
                v776 = (int *)psz;
                v927 = v775;
                if ( !v775 )
                  v776 = 0LL;
                v936 = v776;
                if ( v775 == 4 )
                {
                  v842 = *v776;
                  v7 = 0LL;
                  if ( v842 >= 0 && v774 > 1 )
                  {
                    for ( k = v773;
                          (int)RtlULongLongAdd((unsigned __int64)v773, 4uLL, (unsigned __int64 *)&k) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)k, *v773, (unsigned __int64 *)&k) >= 0;
                          v773 = (unsigned int *)k )
                    {
                      if ( v777 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k) >= 0 )
                        {
                          v779 = k;
                          v895 = v778;
                          if ( !v778 )
                            v779 = v7;
                          v937 = v779;
                          if ( v778 == 8 )
                            v938 = *v779;
                        }
                        goto LABEL_1015;
                      }
                    }
                  }
                  goto LABEL_1015;
                }
              }
              v74 = v789;
LABEL_1017:
              v7 = 0LL;
              goto LABEL_647;
            }
            if ( v626 > 0x400000 )
            {
              v509 = -2147418113;
              goto LABEL_972;
            }
            v810 = v626;
            goto LABEL_786;
          }
        }
        else
        {
LABEL_784:
          v509 = -1073741811;
        }
LABEL_785:
        v7 = 0LL;
LABEL_786:
        if ( v509 < 0 )
          goto LABEL_972;
        v607 = v810;
        v608 = GetProcessHeap();
        v609 = (unsigned int *)HeapAlloc(v608, 8u, v607);
        v7 = 0LL;
        if ( v609 )
        {
          v610 = v609;
          v825 = v609;
          v509 = 0x10000000;
        }
        else
        {
          v610 = (unsigned int *)v825;
          v509 = -805306345;
        }
        if ( v509 < 0 )
          goto LABEL_972;
        if ( !psz || !v610 )
        {
          v509 = -2147024809;
          goto LABEL_972;
        }
        v932[0] = psz;
        v933 = puResult[0];
        v934 = v810;
        v932[1] = v610;
        v935 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v629 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))v629)(134LL, v932);
          v628 = v810;
          v509 = v630 | 0x10000000;
          if ( v630 >= 0 )
            v628 = v934;
          v810 = v628;
        }
        else
        {
          v627 = GetLastError();
          v509 = v627;
          if ( v627 > 0 )
            v509 = (unsigned __int16)v627 | 0x80070000;
          if ( v509 >= 0 )
            v509 = -2147467259;
          v628 = v810;
        }
        v7 = 0LL;
        if ( v509 == -805306333 )
        {
          v509 = -2147024774;
          goto LABEL_972;
        }
        if ( v509 < 0 )
          goto LABEL_972;
        v795 = 0LL;
        uAugend = 0;
        v939 = v610;
        if ( v628 < 4 )
        {
          v631 = -1073741762;
          goto LABEL_896;
        }
        v791[0] = *v610;
        v631 = RtlULongLongAdd((unsigned __int64)v610, 4uLL, (unsigned __int64 *)&v939);
        if ( v631 < 0 )
          goto LABEL_895;
        v631 = RtlUIntAdd(0, 4u, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v632 - uAugend < (unsigned int)v633 )
          goto LABEL_845;
        dwBytes = (SIZE_T)v939;
        v822 = v633;
        v631 = RtlULongLongAdd((unsigned __int64)v939, v633, (unsigned __int64 *)&v939);
        if ( v631 < 0 )
          goto LABEL_895;
        v631 = RtlUIntAdd(uAugend, v634, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v635 - uAugend < 4 )
          goto LABEL_845;
        v636 = *(unsigned int *)v939;
        v631 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
        if ( v631 < 0 )
          goto LABEL_895;
        v631 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v637 - uAugend < (unsigned int)v636 )
          goto LABEL_845;
        v818 = v939;
        v631 = RtlULongLongAdd((unsigned __int64)v939, (unsigned int)v636, (unsigned __int64 *)&v939);
        if ( v631 < 0 )
          goto LABEL_895;
        v631 = RtlUIntAdd(uAugend, v636, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v638 - uAugend < 4 )
          goto LABEL_845;
        v639 = *(unsigned int *)v939;
        v631 = RtlULongLongAdd((unsigned __int64)v939, 4uLL, (unsigned __int64 *)&v939);
        if ( v631 < 0 )
          goto LABEL_895;
        v631 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v640 - uAugend < (unsigned int)v639 )
          goto LABEL_845;
        v631 = RtlUIntAdd(uAugend, v639, &uAugend);
        if ( v631 < 0 )
          goto LABEL_895;
        if ( v641 != uAugend || (unsigned int)(v639 + v636 + v642) + 12LL != v641 )
        {
LABEL_845:
          v631 = -1073741762;
          goto LABEL_895;
        }
        v643 = GetProcessHeap();
        v644 = HeapAlloc(v643, 8u, 0x30uLL);
        v7 = 0LL;
        v645 = v644;
        if ( !v644 )
        {
          v631 = -1073741801;
LABEL_885:
          v498 = v795;
          v663 = 0LL;
          if ( v631 < 0 )
          {
            v663 = v795;
            v498 = 0LL;
          }
          v821 = v498;
          if ( !v663 )
          {
LABEL_896:
            v509 = v631 | 0x10000000;
            if ( v509 < 0 )
              goto LABEL_972;
            v894 = 0LL;
            v671 = 0LL;
            v843 = 0LL;
            if ( !v498 || (v672 = (unsigned __int8 *)v498[1], (v856 = v672) == 0LL) || !*(_DWORD *)v498 )
            {
              v509 = -805306355;
              goto LABEL_972;
            }
            v673 = *(unsigned int *)v498;
            puResult[0] = 0;
            if ( v673 )
            {
              v674 = v673 - 8;
              v822 = v674;
              v675 = DirectUI::HAlloc(v674);
              v7 = 0LL;
              v818 = v675;
              v676 = (unsigned __int8 *)v675;
              if ( v675 )
              {
                v677 = 0;
                v939 = (void *)0x7F1137FAB69605ELL;
                LOBYTE(uAddend[0]) = 0;
                v678 = v672;
                v679 = v675;
                v680 = v674 & 7;
                if ( (v674 & 7) != 0 )
                {
                  v797 = -1;
                  v681 = 0;
                  v802 = 0;
                  v682 = 0;
                  v812 = 0;
                  v683 = 0;
                  v684 = 56;
                  do
                  {
                    v685 = *v678++;
                    if ( v683 >= 4 )
                      v681 |= v685 << v684;
                    else
                      v682 |= v685 << (v684 - 32);
                    ++v683;
                    v684 -= 8;
                  }
                  while ( v683 < (int)v680 );
                  v812 = v681;
                  v686 = v681 ^ 0x699A899C;
                  v687 = v682 ^ 0x92F65A5;
                  v797 = v686;
                  v802 = v682 ^ 0x92F65A5;
                  v688 = 0;
                  if ( (v674 & 7) != 0 )
                  {
                    do
                    {
                      dwBytes = (SIZE_T)(v679 + 1);
                      if ( v688 >= 4 )
                      {
                        v686 = __ROL4__(v686, 8);
                        v689 = v686;
                      }
                      else
                      {
                        v687 = __ROL4__(v687, 8);
                        v689 = v687;
                      }
                      *v679 = v689;
                      ++v688;
                      v679 = (_BYTE *)dwBytes;
                    }
                    while ( v688 < (int)v680 );
                    v687 = v802;
                    v686 = v797;
                  }
                  if ( v680 <= 4 )
                  {
                    v690 = 0;
                    v797 = 0;
                    if ( v680 < 4 )
                    {
                      v687 = v687 >> (8 * (4 - v680)) << (8 * (4 - v680));
                      v802 = v687;
                    }
                  }
                  else
                  {
                    v690 = v686 >> (8 * (8 - v680)) << (8 * (8 - v680));
                    v797 = v690;
                  }
                }
                else
                {
                  v682 = 0;
                  v797 = 0;
                  v690 = 0;
                  v802 = 0;
                  v687 = 0;
                }
                dwBytes = v674 >> 3;
                if ( v674 >> 3 )
                {
                  v691 = HIDWORD(v939);
                  v692 = v679 + 7;
                  v693 = dwBytes;
                  v694 = v678 + 2;
                  v791[0] = WORD2(v939);
                  v695 = HIDWORD(v939) ^ 0xAB69605E;
                  uAddend[1] = WORD1(v939);
                  uAugend = 24670;
                  do
                  {
                    v696 = *(v694 - 1) | (*(v694 - 2) << 8);
                    v697 = v694[2] << 8;
                    v698 = *v694;
                    v694 += 8;
                    v699 = *(v694 - 7) | ((v698 | (v696 << 8)) << 8);
                    v700 = v699 ^ v687;
                    v701 = *(v694 - 3) | ((*(v694 - 4) | ((*(v694 - 5) | v697) << 8)) << 8);
                    v702 = v700 ^ v701 ^ v690 ^ v695;
                    v703 = (__ROL4__(v702, 10) + v791[0] * __ROL4__(v702 + 1419157410, 5)) ^ v700;
                    v704 = (WORD1(v939) * __ROR4__(v691 + v703, 9) - __ROL4__(v703, 2)) ^ v702;
                    v705 = (uAugend * (v704 - v791[0]) - (v704 >> 13)) ^ v703;
                    v706 = (HIWORD(v939) * __ROL4__(v705 ^ WORD1(v939), 6) - __ROL4__(v705, 2)) ^ v704;
                    v707 = (v691 - (v706 ^ 0xAB69605E)) ^ v705;
                    v708 = (uAddend[1] * (v707 ^ v791[0])) ^ __ROR4__(v707, 6) ^ v706;
                    v709 = (__ROL4__(v708, 2) + uAugend * __ROR4__(v691 + v708, 15)) ^ v707;
                    v710 = (HIWORD(v939) * __ROR4__(v709 + 1419157410, 14) - __ROL4__(v709, 8)) ^ v708;
                    v711 = __ROR4__(v710, 10) ^ (v791[0] * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
                    v712 = (v711 >> 10) ^ (WORD1(v939) * (HIWORD(v939) ^ v711)) ^ v710;
                    v713 = (HIWORD(v939) * (uAugend + __ROR4__(~v712, 5))) ^ v711;
                    v714 = (v713 - HIWORD(v939)) ^ 0xAB69605E ^ v712;
                    v715 = ((v714 >> 2) + v791[0] * __ROL4__(v714 ^ HIWORD(v939), 2)) ^ v713;
                    v716 = (__ROL4__(v715, 7) + WORD1(v939) * __ROR4__(v715 - v691, 6)) ^ v714;
                    v717 = (uAugend * (v716 ^ v791[0]) + __ROR4__(v716, 9)) ^ v715;
                    v718 = (__ROL4__(v717, 7) + HIWORD(v939) * __ROL4__(v717 ^ WORD1(v939), 5)) ^ v716;
                    v719 = v718 ^ v695 ^ v717;
                    v720 = (v791[0] * (__ROR4__(v719, 3) - WORD1(v939))) ^ v718;
                    v721 = (uAugend * __ROR4__(v720 - v691, 1) - __ROR4__(v720, 6)) ^ v719;
                    v722 = (__ROL4__(v721, 14) + HIWORD(v939) * __ROL4__(v721 - 1419157410, 3)) ^ v720;
                    v723 = (v791[0] * __ROL4__(v722 - 1419157410, 15) - __ROR4__(v722, 14)) ^ v721;
                    v724 = (v723 >> 3) ^ (WORD1(v939) * (v723 ^ uAugend)) ^ v722;
                    v797 = v812 ^ v724;
                    v812 = v701;
                    v725 = v682 ^ __ROL4__(v724, 2) ^ (uAugend * __ROL4__(v724 ^ v691, 4));
                    v682 = v699;
                    v802 = v725 ^ v723;
                    *(v692 - 4) = v725 ^ v723;
                    v802 = __ROR4__(v802, 8);
                    *v692 = v797;
                    v692 += 8;
                    v797 = __ROR4__(v797, 8);
                    *(v692 - 13) = v802;
                    v802 = __ROR4__(v802, 8);
                    *(v692 - 9) = v797;
                    v797 = __ROR4__(v797, 8);
                    *(v692 - 14) = v802;
                    v802 = __ROR4__(v802, 8);
                    *(v692 - 10) = v797;
                    v797 = __ROR4__(v797, 8);
                    *(v692 - 15) = v802;
                    *(v692 - 11) = v797;
                    v687 = __ROR4__(v802, 8);
                    v690 = __ROR4__(v797, 8);
                    v802 = v687;
                    v797 = v690;
                    --v693;
                  }
                  while ( v693 );
                  v677 = uAddend[0];
                  v1 = v785;
                  v498 = v821;
                  v674 = v822;
                  v676 = (unsigned __int8 *)v818;
                }
                v7 = 0LL;
                for ( m = 0LL; m < v674; ++m )
                  v677 ^= v676[m];
                if ( v677 == *(_QWORD *)((char *)v856 + v674) )
                {
                  v727 = puResult[0];
                  v671 = v676;
                  v843 = (unsigned __int64)v676;
                  v676 = 0LL;
                  v894 = v674;
                }
                else
                {
                  v671 = (unsigned __int8 *)v843;
                  v727 = -1073425151;
                }
                if ( v676 )
                {
                  DirectUI::HFree(v676);
                  v671 = (unsigned __int8 *)v843;
                  v7 = 0LL;
                }
                if ( v727 >= 0 )
                {
                  v728 = v894;
                  v729 = v671;
                  v826.m_p = v671;
                  v509 = 0x10000000;
                  v671 = 0LL;
                  v840 = v894;
                  v843 = 0LL;
                  goto LABEL_935;
                }
              }
              else
              {
                v671 = (unsigned __int8 *)v843;
              }
            }
            v728 = v840;
            v509 = -805306367;
            v729 = v826.m_p;
LABEL_935:
            if ( v671 )
            {
              v730 = GetProcessHeap();
              HeapFree(v730, 0, v671);
              v728 = v840;
              v7 = 0LL;
              v843 = 0LL;
            }
            if ( v509 < 0 )
              goto LABEL_972;
            uAugend = 0;
            v795 = v729;
            if ( v728 >= 4 )
            {
              uAddend[1] = *(_DWORD *)v729;
              v731 = RtlULongLongAdd((unsigned __int64)v729, 4uLL, (unsigned __int64 *)&v795);
              if ( v731 < 0 )
                goto LABEL_971;
              v731 = RtlUIntAdd(0, v732, &uAugend);
              if ( v731 < 0 )
                goto LABEL_971;
              if ( v733 - uAugend >= v734 )
              {
                v735 = *(unsigned int *)v795;
                v731 = RtlULongLongAdd((unsigned __int64)v795, v734, (unsigned __int64 *)&v795);
                if ( v731 < 0 )
                  goto LABEL_971;
                v731 = RtlUIntAdd(uAugend, v736, &uAugend);
                if ( v731 < 0 )
                  goto LABEL_971;
                if ( v737 - uAugend >= (unsigned int)v735 )
                {
                  v731 = RtlUIntAdd(uAugend, v735, &uAugend);
                  if ( v731 < 0 )
                    goto LABEL_971;
                  v740 = v795;
                  if ( &v729[v738] >= (unsigned __int8 *)((char *)v795 + v735)
                    && (unsigned __int64)&v729[v738 - (_QWORD)v795 - v735] < 8 )
                  {
                    v812 = (int)v739;
                    v741 = v739;
                    v731 = (int)v739;
                    if ( !v795 )
                      goto LABEL_960;
                    v731 = RtlULongLongAdd((unsigned __int64)v795, (unsigned int)v735, &dwBytes);
                    if ( v731 < 0 )
                      goto LABEL_968;
                    v743 = dwBytes;
                    if ( (unsigned __int64)v740 < dwBytes )
                    {
                      do
                      {
                        v731 = RtlULongLongAdd(v742, 4uLL, &dwBytes);
                        if ( v731 < 0 )
                          goto LABEL_971;
                        if ( dwBytes > v745 )
                          goto LABEL_963;
                        v746 = RtlUIntAdd(4u, *v744, v791);
                        v731 = v746;
                        if ( v746 >= 0 )
                          v748 = v791[0];
                        v882 = v748;
                        if ( v746 < 0 )
                          goto LABEL_971;
                        v731 = RtlULongLongAdd(v747, v748, &v822);
                        if ( v731 < 0 )
                          goto LABEL_971;
                        v742 = v822;
                        if ( v822 > v743 )
                          goto LABEL_963;
                        ++v812;
                      }
                      while ( v822 < v743 );
                    }
                    if ( v742 == v743 )
                    {
LABEL_960:
                      if ( (_DWORD)v735 )
                      {
                        v749 = GetProcessHeap();
                        v741 = HeapAlloc(v749, 8u, v735);
                        if ( !v741 )
                        {
                          v731 = -1073741801;
                          goto LABEL_968;
                        }
                        v731 = 0;
                      }
                      if ( v740 )
                        memcpy_0(v741, v740, v735);
                      v848 = __PAIR64__(v735, v812);
                      v849 = v741;
LABEL_968:
                      if ( v731 < 0 || uAddend[1] == (_DWORD)v848 )
                        goto LABEL_971;
                      goto LABEL_970;
                    }
LABEL_963:
                    v731 = -1073741811;
LABEL_971:
                    v509 = v731 | 0x10000000;
                    v7 = 0LL;
                    goto LABEL_972;
                  }
                }
              }
            }
LABEL_970:
            v731 = -1073741762;
            goto LABEL_971;
          }
          v664 = (void *)v663[1];
          if ( v664 )
          {
            v665 = GetProcessHeap();
            HeapFree(v665, 0, v664);
            v663[1] = 0LL;
          }
          v666 = (void *)v663[3];
          if ( v666 )
          {
            v667 = GetProcessHeap();
            HeapFree(v667, 0, v666);
            v663[3] = 0LL;
          }
          v668 = (void *)v663[5];
          if ( v668 )
          {
            v669 = GetProcessHeap();
            HeapFree(v669, 0, v668);
            v663[5] = 0LL;
          }
          v670 = GetProcessHeap();
          HeapFree(v670, 0, v663);
          v821 = v498;
LABEL_895:
          v7 = 0LL;
          goto LABEL_896;
        }
        v646 = (const void *)dwBytes;
        if ( dwBytes )
        {
          *(_DWORD *)v644 = v791[0];
          v647 = GetProcessHeap();
          v648 = v822;
          v649 = HeapAlloc(v647, 8u, v822);
          v7 = 0LL;
          if ( !v649 )
          {
LABEL_865:
            v631 = -1073741801;
            goto LABEL_877;
          }
          v645[1] = v649;
          memcpy_0(v649, v646, v648);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v644 = 0;
          v644[1] = 0LL;
        }
        v650 = v818;
        if ( v818 )
        {
          *((_DWORD *)v645 + 4) = v636;
          v651 = GetProcessHeap();
          v652 = HeapAlloc(v651, 8u, v636);
          v7 = 0LL;
          if ( !v652 )
            goto LABEL_865;
          v645[3] = v652;
          memcpy_0(v652, v650, v636);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v645 + 4) = 0;
          v645[3] = 0LL;
        }
        v653 = v939;
        if ( v939 )
        {
          *((_DWORD *)v645 + 8) = v639;
          v654 = GetProcessHeap();
          v655 = HeapAlloc(v654, 8u, v639);
          v7 = 0LL;
          if ( !v655 )
            goto LABEL_865;
          v645[5] = v655;
          memcpy_0(v655, v653, v639);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v645 + 8) = 0;
          v645[5] = 0LL;
        }
        v795 = v645;
        v631 = 0;
        v645 = 0LL;
LABEL_877:
        if ( v645 )
        {
          v656 = (void *)v645[1];
          if ( v656 )
          {
            v657 = GetProcessHeap();
            HeapFree(v657, 0, v656);
            v645[1] = 0LL;
          }
          v658 = (void *)v645[3];
          if ( v658 )
          {
            v659 = GetProcessHeap();
            HeapFree(v659, 0, v658);
            v645[3] = 0LL;
          }
          v660 = (void *)v645[5];
          if ( v660 )
          {
            v661 = GetProcessHeap();
            HeapFree(v661, 0, v660);
            v645[5] = 0LL;
          }
          v662 = GetProcessHeap();
          HeapFree(v662, 0, v645);
          v7 = 0LL;
        }
        goto LABEL_885;
      }
LABEL_1019:
      v74 = v78;
      goto LABEL_1017;
    }
    if ( v807 == v7 )
    {
      if ( (int)RtlUIntAdd(v96, v82, &uAddend[1]) < 0 )
        goto LABEL_646;
      v864 = uAddend[1];
      if ( (int)RtlUIntAdd(HIDWORD(v806), uAddend[1], (unsigned int *)&v806 + 1) < 0 )
        goto LABEL_646;
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      goto LABEL_674;
    }
    v478 = (unsigned int *)v807;
    psz = (unsigned __int64)v807;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v478, &uAddend[1]) >= 0 )
      {
        v864 = uAddend[1];
        v480 = RtlULongLongAdd(v479, uAddend[1], &psz);
        v7 = 0LL;
        if ( v480 < 0 )
          goto LABEL_646;
        v478 = (unsigned int *)psz;
        if ( v482 + 1 >= v481 )
          goto LABEL_668;
      }
      goto LABEL_645;
    }
LABEL_668:
    v483 = RtlULongLongAdd((unsigned __int64)v478, 4uLL, (unsigned __int64 *)&v823);
    if ( v483 >= 0 )
    {
      if ( (char *)v484 + v82 + 4 > (char *)v807 + HIDWORD(v806) )
        goto LABEL_1019;
      v485 = (const void *)dwBytes;
      v486 = v823;
      *v484 = v82;
      memcpy_0(v486, v485, v82);
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      v7 = 0LL;
      goto LABEL_672;
    }
LABEL_645:
    v7 = 0LL;
    goto LABEL_646;
  }
  if ( (int)RtlUIntAdd(v96, v79, &uAddend[1]) >= 0 )
  {
    v863 = uAddend[1];
    if ( (int)RtlUIntAdd(HIDWORD(v806), uAddend[1], (unsigned int *)&v806 + 1) >= 0 )
    {
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      goto LABEL_659;
    }
  }
LABEL_646:
  v74 = v78;
LABEL_647:
  v75 = (unsigned int *)v792;
LABEL_648:
  v806 = 0LL;
  v471 = v807;
  if ( v807 )
  {
    v472 = GetProcessHeap();
    HeapFree(v472, 0, v471);
    v7 = 0LL;
    v807 = 0LL;
  }
  v848 = 0LL;
  v473 = v849;
  if ( v849 )
  {
    v474 = GetProcessHeap();
    HeapFree(v474, 0, v473);
    v7 = 0LL;
    v849 = 0LL;
  }
  if ( v74 )
  {
    v475 = GetProcessHeap();
    HeapFree(v475, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v476 = GetProcessHeap();
    HeapFree(v476, 0, v75);
    v7 = 0LL;
  }
LABEL_656:
  v2 = v852;
  v896 = v853;
  v875.m_p = (unsigned __int8 *)m_p;
  v826.m_p = (unsigned __int8 *)v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
  if ( v1 >= 0 && v2 == 4 )
    v851 = *(_DWORD *)v875.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v875);
  v780 = v851;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService(v782, v781, v783);
  return (unsigned int)(v780 - 3) > 2;
}
