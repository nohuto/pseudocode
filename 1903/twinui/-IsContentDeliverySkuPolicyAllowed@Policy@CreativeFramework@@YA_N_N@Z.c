/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803C5D1C
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803CB960 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005001C (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803C5C30 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180421058 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180421094 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804210C4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804210E0 (StringCchLengthW.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(bool checkForMicrosoftDomain)
{
  char v1; // r14
  unsigned __int8 *v2; // rax
  signed int v3; // r15d
  int v4; // ebx
  void *v5; // r13
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rsi
  size_t v10; // r12
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rsi
  unsigned int v14; // r13d
  signed int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  signed int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // r9d
  signed int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r9d
  signed int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned __int64 v29; // rdx
  int v30; // r9d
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
  __int64 v45; // rsi
  _DWORD *v46; // r9
  _DWORD *v47; // rcx
  unsigned int v48; // eax
  signed int v49; // eax
  unsigned int v50; // edx
  unsigned int *v51; // r9
  signed int v52; // eax
  unsigned __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  void *v57; // rdx
  void *v58; // rcx
  signed int v59; // eax
  unsigned int v60; // edx
  unsigned int *v61; // r9
  signed int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rdx
  void *v68; // rcx
  signed int v69; // eax
  unsigned __int64 v70; // rdx
  unsigned int *v71; // r9
  signed int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  signed int v78; // eax
  unsigned int v79; // edx
  int v80; // esi
  unsigned int *v81; // r9
  signed int v82; // eax
  __int64 v83; // rcx
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  _DWORD *v86; // r9
  __int64 v87; // r11
  void *v88; // rcx
  signed int v89; // eax
  unsigned int v90; // edx
  unsigned int *v91; // r9
  signed int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rcx
  signed int v98; // eax
  unsigned int v99; // edx
  unsigned int *v100; // r9
  signed int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  _DWORD *v105; // r9
  _DWORD *v106; // rcx
  signed int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // r10d
  signed int v110; // eax
  unsigned int v111; // r10d
  unsigned int v112; // r9d
  signed int v113; // eax
  unsigned int v114; // r9d
  signed int v115; // eax
  unsigned int v116; // r9d
  signed int v117; // eax
  unsigned int v118; // r9d
  signed int v119; // eax
  unsigned int v120; // r9d
  unsigned int v121; // eax
  unsigned __int8 *v122; // rsi
  unsigned int v123; // r12d
  SIZE_T *v124; // r13
  int v125; // r15d
  unsigned int v126; // eax
  unsigned int v127; // esi
  HANDLE v128; // rax
  _DWORD *v129; // rsi
  unsigned int v130; // r9d
  SIZE_T v131; // rcx
  HANDLE v132; // rax
  int v133; // r15d
  SIZE_T v134; // r15
  _BYTE *v135; // rax
  char *v136; // r12
  unsigned __int8 v137; // dl
  SIZE_T v138; // rcx
  _BYTE *v139; // r10
  int v140; // r11d
  unsigned __int8 *v141; // r9
  signed int v142; // esi
  unsigned int v143; // eax
  char v144; // r11
  unsigned int v145; // edi
  int v146; // r8d
  unsigned int v147; // ecx
  unsigned int v148; // r11d
  int v149; // ecx
  char v150; // r8
  _BYTE *v151; // rdx
  unsigned __int64 v152; // rdi
  unsigned __int8 *v153; // rcx
  unsigned int v154; // r13d
  unsigned int v155; // r12d
  int v156; // r14d
  int v157; // r10d
  int v158; // r9d
  int v159; // r11d
  int v160; // r8d
  int v161; // r11d
  int v162; // r8d
  int v163; // r11d
  unsigned int v164; // r8d
  int v165; // r11d
  int v166; // r8d
  int v167; // r11d
  int v168; // r8d
  int v169; // r11d
  int v170; // r8d
  unsigned int v171; // r11d
  unsigned int v172; // r8d
  int v173; // r11d
  int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  unsigned int v181; // r11d
  int v182; // r8d
  unsigned int v183; // r15d
  HANDLE v184; // rax
  _DWORD *v185; // rax
  _DWORD *v186; // rsi
  HANDLE v187; // rax
  void *v188; // rax
  HANDLE v189; // rax
  _OWORD *v190; // rax
  HANDLE v191; // rax
  _QWORD *v192; // rax
  void *v193; // r12
  HANDLE v194; // rax
  void *v195; // r12
  HANDLE v196; // rax
  void *v197; // r12
  HANDLE v198; // rax
  HANDLE v199; // rax
  void *v200; // rsi
  HANDLE v201; // rax
  void *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rsi
  HANDLE v205; // rax
  void *v206; // rsi
  HANDLE v207; // rax
  HANDLE v208; // rax
  const void **v209; // r12
  int v210; // r15d
  unsigned int v211; // eax
  unsigned int v212; // esi
  HANDLE v213; // rax
  _DWORD *v214; // rsi
  void *v215; // rcx
  void *v216; // rcx
  HANDLE v217; // rax
  unsigned int v218; // esi
  int v219; // eax
  unsigned int v220; // ecx
  unsigned int v221; // eax
  signed int v222; // eax
  unsigned int v223; // r9d
  unsigned int *v224; // rcx
  unsigned int v225; // r12d
  int v226; // r10d
  int v227; // r10d
  void *v228; // rax
  unsigned int *v229; // rcx
  unsigned int v230; // r12d
  unsigned int v231; // r9d
  int v232; // r10d
  unsigned int v233; // r10d
  void *v234; // rax
  unsigned int v235; // r11d
  unsigned int v236; // eax
  void *v237; // r12
  HANDLE v238; // rax
  _QWORD *v239; // r12
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  void *v258; // rsi
  HANDLE v259; // rax
  unsigned int v260; // esi
  HANDLE v261; // rax
  int *v262; // rax
  int *v263; // rsi
  signed int LastError; // eax
  unsigned int v265; // r9d
  FARPROC ProcAddress; // rax
  int v267; // eax
  int v268; // r15d
  void *v269; // rsi
  int v270; // r9d
  SIZE_T v271; // r10
  unsigned int v272; // r10d
  int v273; // r9d
  SIZE_T v274; // r12
  int v275; // r9d
  int v276; // r9d
  SIZE_T v277; // r13
  unsigned int v278; // r11d
  int v279; // r9d
  int v280; // r9d
  int v281; // r10d
  HANDLE v282; // rax
  _QWORD *v283; // rax
  SIZE_T v284; // rsi
  const void *v285; // r15
  HANDLE v286; // rax
  void *v287; // rax
  const void *v288; // r15
  HANDLE v289; // rax
  void *v290; // rax
  HANDLE v291; // rax
  void *v292; // rax
  void *v293; // r12
  HANDLE v294; // rax
  void *v295; // r12
  HANDLE v296; // rax
  void *v297; // r12
  HANDLE v298; // rax
  HANDLE v299; // rax
  _QWORD *v300; // rsi
  void *v301; // r12
  HANDLE v302; // rax
  void *v303; // r12
  HANDLE v304; // rax
  void *v305; // r12
  HANDLE v306; // rax
  HANDLE v307; // rax
  __int64 v308; // r15
  unsigned __int64 v309; // r15
  _BYTE *v310; // rax
  _BYTE *v311; // r12
  unsigned __int8 *v312; // r10
  unsigned __int8 v313; // dl
  _BYTE *v314; // r11
  int v315; // r9d
  char v316; // r8
  unsigned int v317; // ebx
  int v318; // eax
  unsigned int v319; // ecx
  unsigned int v320; // r8d
  int v321; // eax
  char v322; // cl
  int v323; // r8d
  int v324; // r12d
  _BYTE *v325; // r15
  SIZE_T v326; // rbx
  unsigned __int8 *v327; // r14
  unsigned int v328; // r13d
  unsigned int v329; // edx
  int v330; // r11d
  int v331; // r10d
  int v332; // eax
  int v333; // r11d
  unsigned int v334; // esi
  int v335; // r10d
  unsigned int v336; // r9d
  unsigned int v337; // esi
  unsigned int v338; // r9d
  unsigned int v339; // esi
  int v340; // r9d
  unsigned int v341; // esi
  unsigned int v342; // r9d
  unsigned int v343; // esi
  int v344; // r9d
  unsigned int v345; // esi
  int v346; // r9d
  unsigned int v347; // esi
  unsigned int v348; // r9d
  unsigned int v349; // esi
  int v350; // r9d
  unsigned int v351; // esi
  int v352; // r9d
  unsigned int v353; // r8d
  unsigned int v354; // r9d
  unsigned int v355; // r8d
  int v356; // r9d
  unsigned int v357; // r8d
  unsigned int v358; // r9d
  int v359; // eax
  int v360; // ecx
  int v361; // r9d
  unsigned int v362; // ecx
  unsigned __int64 i; // rax
  int v364; // r15d
  unsigned int v365; // r9d
  HANDLE v366; // rax
  int v367; // r15d
  unsigned int v368; // r11d
  int v369; // r9d
  unsigned __int64 v370; // r11
  size_t v371; // r13
  unsigned int v372; // r11d
  int v373; // r9d
  unsigned int v374; // r9d
  __int64 v375; // r10
  const void *v376; // rsi
  void *v377; // rax
  SIZE_T v378; // r9
  SIZE_T v379; // r11
  unsigned int *v380; // r9
  SIZE_T v381; // r11
  int v382; // eax
  unsigned __int64 v383; // r9
  unsigned int v384; // r10d
  HANDLE v385; // rax
  int v386; // r9d
  signed int *v387; // rax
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
  unsigned int *v448; // r10
  unsigned __int64 v449; // r10
  unsigned int v450; // r9d
  int v451; // r11d
  int v452; // esi
  _DWORD *v453; // r10
  const void *v454; // rdx
  void *v455; // rcx
  unsigned int v456; // r11d
  unsigned int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  int v461; // esi
  unsigned int *v462; // r10
  const void *v463; // rdx
  void *v464; // rcx
  unsigned int v465; // r11d
  unsigned int *v466; // r10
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
  SIZE_T v477; // r10
  unsigned int v478; // eax
  unsigned int v479; // esi
  HANDLE v480; // rax
  _DWORD *v481; // r12
  unsigned int v482; // r11d
  LPVOID v483; // rcx
  HANDLE v484; // rax
  int v485; // esi
  _QWORD *v486; // r12
  int v487; // esi
  SIZE_T v488; // rsi
  void *v489; // rax
  unsigned __int8 *v490; // r9
  unsigned __int8 v491; // dl
  unsigned __int64 v492; // rcx
  _BYTE *v493; // rcx
  int v494; // r11d
  unsigned int v495; // r10d
  unsigned int v496; // eax
  int v497; // r11d
  char v498; // r10
  unsigned int v499; // edi
  unsigned int v500; // ebx
  int v501; // r8d
  unsigned int v502; // r11d
  int v503; // r8d
  char v504; // bl
  SIZE_T v505; // rdi
  _BYTE *v506; // r14
  unsigned int v507; // r13d
  unsigned __int8 *v508; // rdx
  unsigned int v509; // r12d
  int v510; // esi
  int v511; // r9d
  int v512; // eax
  int v513; // r8d
  int v514; // r8d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  unsigned int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  unsigned int v527; // r11d
  unsigned int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  int v538; // r10d
  unsigned int v539; // eax
  int v540; // r10d
  void *v541; // rcx
  unsigned int v542; // esi
  HANDLE v543; // rax
  _DWORD *v544; // rax
  _DWORD *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  _QWORD *v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r12
  int v566; // esi
  unsigned int v567; // r9d
  unsigned int v568; // r9d
  unsigned int v569; // eax
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rbx
  void *v573; // rcx
  void *v574; // rcx
  HANDLE v575; // rax
  int v576; // eax
  unsigned int v577; // ecx
  unsigned int v578; // eax
  int v579; // eax
  unsigned int v580; // r9d
  unsigned int *v581; // rcx
  int v582; // ebx
  unsigned int v583; // r12d
  int v584; // ebx
  void *v585; // rax
  unsigned int *v586; // rcx
  int v587; // ebx
  unsigned int v588; // r12d
  unsigned int v589; // r9d
  int v590; // ebx
  void *v591; // rax
  unsigned int v592; // ecx
  unsigned int v593; // r10d
  unsigned int v594; // r11d
  unsigned int v595; // eax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  unsigned int *v598; // rax
  unsigned int *v599; // rbx
  signed int v600; // eax
  unsigned int v601; // r9d
  FARPROC v602; // rax
  int v603; // eax
  int v604; // esi
  int v605; // r9d
  SIZE_T v606; // r11
  unsigned int v607; // r11d
  int v608; // r9d
  SIZE_T v609; // r12
  int v610; // r9d
  int v611; // r9d
  int v612; // r9d
  unsigned int v613; // r10d
  int v614; // r9d
  int v615; // r10d
  int v616; // r11d
  HANDLE v617; // rax
  _QWORD *v618; // rax
  _QWORD *v619; // rbx
  const void *v620; // rsi
  HANDLE v621; // rax
  size_t v622; // r13
  void *v623; // rax
  const void *v624; // rsi
  HANDLE v625; // rax
  void *v626; // rax
  unsigned int v627; // eax
  unsigned int v628; // esi
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // r12
  HANDLE v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  void *v635; // r12
  HANDLE v636; // rax
  HANDLE v637; // rax
  _QWORD *v638; // rbx
  void *v639; // r12
  HANDLE v640; // rax
  void *v641; // r12
  HANDLE v642; // rax
  void *v643; // r12
  HANDLE v644; // rax
  HANDLE v645; // rax
  unsigned __int8 *v646; // rbx
  __int64 v647; // rsi
  SIZE_T v648; // rsi
  unsigned __int8 *v649; // rax
  unsigned __int8 *v650; // r12
  unsigned __int8 *v651; // r9
  unsigned __int8 v652; // dl
  _BYTE *v653; // r10
  int v654; // r11d
  unsigned int v655; // r8d
  char v656; // di
  int v657; // eax
  unsigned int v658; // ecx
  int v659; // eax
  unsigned int v660; // ebx
  char v661; // cl
  int v662; // esi
  _BYTE *v663; // r13
  unsigned int v664; // edx
  unsigned __int8 *v665; // r15
  SIZE_T v666; // r12
  unsigned int v667; // r14d
  int v668; // r10d
  int v669; // r9d
  int v670; // eax
  int v671; // r10d
  int v672; // r11d
  unsigned int v673; // r9d
  unsigned int v674; // r8d
  unsigned int v675; // r11d
  unsigned int v676; // r8d
  unsigned int v677; // r11d
  int v678; // r8d
  unsigned int v679; // r11d
  int v680; // r8d
  unsigned int v681; // r11d
  int v682; // r8d
  unsigned int v683; // r11d
  int v684; // r8d
  unsigned int v685; // r11d
  unsigned int v686; // r8d
  unsigned int v687; // r11d
  int v688; // r8d
  unsigned int v689; // r11d
  int v690; // r8d
  int v691; // r11d
  unsigned int v692; // r8d
  unsigned int v693; // r11d
  int v694; // r8d
  unsigned int v695; // r11d
  unsigned int v696; // r8d
  unsigned int v697; // ecx
  SIZE_T k; // rax
  int v699; // edi
  unsigned int v700; // r9d
  HANDLE v701; // rax
  int v702; // esi
  int v703; // r9d
  SIZE_T v704; // r12
  unsigned int v705; // r11d
  int v706; // r9d
  unsigned int v707; // r9d
  __int64 v708; // r10
  const void *v709; // rbx
  void *v710; // rax
  SIZE_T v711; // r9
  SIZE_T v712; // r11
  unsigned int *v713; // r9
  SIZE_T v714; // r11
  int v715; // eax
  unsigned __int64 v716; // r9
  unsigned int v717; // r10d
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  _QWORD *v721; // r12
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  HANDLE v739; // rax
  unsigned __int8 *v740; // rbx
  HANDLE v741; // rax
  unsigned int *v742; // rbx
  unsigned int v743; // r9d
  int v744; // r10d
  unsigned __int64 v745; // r11
  int *v746; // rax
  int v747; // r9d
  int v748; // r9d
  _QWORD *v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  unsigned int v757; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v760; // [rsp+48h] [rbp-C0h]
  unsigned int v761[2]; // [rsp+50h] [rbp-B8h]
  unsigned int v762[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v763; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int uAddend[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+70h] [rbp-98h]
  LPVOID v766; // [rsp+78h] [rbp-90h]
  SIZE_T v767; // [rsp+80h] [rbp-88h] BYREF
  int v768; // [rsp+88h] [rbp-80h]
  unsigned int v769; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v770; // [rsp+90h] [rbp-78h]
  int v771; // [rsp+94h] [rbp-74h]
  int v772; // [rsp+98h] [rbp-70h]
  int v773; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v774; // [rsp+A0h] [rbp-68h]
  unsigned int v775; // [rsp+A4h] [rbp-64h]
  unsigned int v776; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v777; // [rsp+B0h] [rbp-58h] BYREF
  size_t v778; // [rsp+B8h] [rbp-50h] BYREF
  void *v779; // [rsp+C0h] [rbp-48h]
  int v780; // [rsp+C8h] [rbp-40h]
  void *v781; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v782; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 pullResult; // [rsp+E0h] [rbp-28h] BYREF
  void *v784; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v785; // [rsp+F0h] [rbp-18h]
  unsigned __int64 psz; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T dwBytes; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v788; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v789; // [rsp+110h] [rbp+8h]
  unsigned int v790; // [rsp+114h] [rbp+Ch]
  unsigned int v791; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v792; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v793; // [rsp+120h] [rbp+18h]
  signed int v794; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v795; // [rsp+128h] [rbp+20h]
  LPVOID v796; // [rsp+130h] [rbp+28h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v797; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v798; // [rsp+140h] [rbp+38h]
  unsigned int v799; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v800; // [rsp+148h] [rbp+40h]
  unsigned int v801; // [rsp+14Ch] [rbp+44h]
  int v802; // [rsp+150h] [rbp+48h]
  unsigned int v803; // [rsp+154h] [rbp+4Ch]
  unsigned int v804; // [rsp+158h] [rbp+50h]
  unsigned int v805; // [rsp+160h] [rbp+58h]
  unsigned int v806; // [rsp+164h] [rbp+5Ch]
  unsigned int v807; // [rsp+168h] [rbp+60h]
  unsigned int v808; // [rsp+16Ch] [rbp+64h]
  unsigned int v809; // [rsp+170h] [rbp+68h]
  LPVOID v810; // [rsp+178h] [rbp+70h]
  unsigned int v811; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v812; // [rsp+184h] [rbp+7Ch]
  int v813; // [rsp+188h] [rbp+80h]
  int v814; // [rsp+18Ch] [rbp+84h]
  void *v815; // [rsp+190h] [rbp+88h]
  unsigned __int8 *v816; // [rsp+198h] [rbp+90h]
  int v817; // [rsp+1A0h] [rbp+98h]
  unsigned int v818; // [rsp+1A4h] [rbp+9Ch] BYREF
  unsigned int v819; // [rsp+1A8h] [rbp+A0h]
  unsigned int v820; // [rsp+1ACh] [rbp+A4h]
  unsigned int v821; // [rsp+1B0h] [rbp+A8h]
  unsigned int v822; // [rsp+1B4h] [rbp+ACh]
  int v823; // [rsp+1B8h] [rbp+B0h]
  int v824; // [rsp+1BCh] [rbp+B4h]
  unsigned int v825; // [rsp+1C0h] [rbp+B8h]
  unsigned int v826; // [rsp+1C4h] [rbp+BCh] BYREF
  unsigned __int64 v827; // [rsp+1C8h] [rbp+C0h]
  LPVOID v828; // [rsp+1D0h] [rbp+C8h]
  LPVOID v829; // [rsp+1D8h] [rbp+D0h]
  LPVOID v830; // [rsp+1E0h] [rbp+D8h]
  unsigned int v831; // [rsp+1E8h] [rbp+E0h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v832; // [rsp+1F0h] [rbp+E8h] BYREF
  int v833; // [rsp+1F8h] [rbp+F0h]
  int v834; // [rsp+200h] [rbp+F8h]
  int v835; // [rsp+208h] [rbp+100h]
  unsigned int v836; // [rsp+20Ch] [rbp+104h]
  unsigned int v837; // [rsp+210h] [rbp+108h]
  int v838; // [rsp+214h] [rbp+10Ch]
  int v839; // [rsp+218h] [rbp+110h]
  int v840; // [rsp+21Ch] [rbp+114h]
  int v841; // [rsp+220h] [rbp+118h]
  LPVOID lpMem; // [rsp+228h] [rbp+120h]
  int v843; // [rsp+230h] [rbp+128h]
  unsigned int v844; // [rsp+234h] [rbp+12Ch]
  LPVOID v845; // [rsp+238h] [rbp+130h]
  int v846; // [rsp+240h] [rbp+138h]
  int v847; // [rsp+244h] [rbp+13Ch]
  int v848; // [rsp+248h] [rbp+140h]
  int v849; // [rsp+250h] [rbp+148h]
  int v850; // [rsp+254h] [rbp+14Ch]
  int v851; // [rsp+258h] [rbp+150h]
  int v852; // [rsp+25Ch] [rbp+154h]
  int v853; // [rsp+260h] [rbp+158h]
  int v854; // [rsp+264h] [rbp+15Ch]
  unsigned __int64 v855; // [rsp+268h] [rbp+160h]
  size_t v856; // [rsp+270h] [rbp+168h]
  size_t v857; // [rsp+278h] [rbp+170h]
  unsigned __int64 v858; // [rsp+280h] [rbp+178h]
  SIZE_T v859; // [rsp+288h] [rbp+180h]
  size_t Size; // [rsp+290h] [rbp+188h]
  void *m_p; // [rsp+298h] [rbp+190h]
  size_t v862; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v863; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v864; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v865; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v866; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v867; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v868; // [rsp+2D0h] [rbp+1C8h]
  __int64 v869; // [rsp+2D8h] [rbp+1D0h]
  int v870; // [rsp+2E0h] [rbp+1D8h]
  __int64 v871; // [rsp+2E8h] [rbp+1E0h]
  void *v872; // [rsp+2F0h] [rbp+1E8h]
  void *v873; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  signed int *v875; // [rsp+308h] [rbp+200h]
  _QWORD *v876; // [rsp+310h] [rbp+208h]
  _DWORD *v877; // [rsp+318h] [rbp+210h]
  void *v878; // [rsp+320h] [rbp+218h]
  unsigned int *v879; // [rsp+328h] [rbp+220h]
  _DWORD *v880; // [rsp+330h] [rbp+228h]
  __int64 v881; // [rsp+338h] [rbp+230h]
  void *v882; // [rsp+340h] [rbp+238h]
  void *v883; // [rsp+348h] [rbp+240h]
  unsigned __int64 v884; // [rsp+350h] [rbp+248h]
  unsigned __int64 v885; // [rsp+358h] [rbp+250h]
  _OWORD *v886; // [rsp+360h] [rbp+258h]
  SIZE_T v887; // [rsp+368h] [rbp+260h]
  __int64 *v888; // [rsp+370h] [rbp+268h]
  __int64 v889; // [rsp+378h] [rbp+270h]
  _OWORD *v890; // [rsp+380h] [rbp+278h]
  __int64 v891; // [rsp+388h] [rbp+280h]
  void *v892; // [rsp+390h] [rbp+288h]
  void *v893; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  int v895; // [rsp+3A8h] [rbp+2A0h]
  void *Src; // [rsp+3B0h] [rbp+2A8h]
  void *v897; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v898[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned int v899; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v900; // [rsp+3D4h] [rbp+2CCh]
  int v901; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v902[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  unsigned int v903; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v904; // [rsp+3F4h] [rbp+2ECh]
  int v905; // [rsp+3F8h] [rbp+2F0h]
  int *v906; // [rsp+400h] [rbp+2F8h]
  _QWORD *v907; // [rsp+408h] [rbp+300h]
  __int64 v908; // [rsp+410h] [rbp+308h]
  void *j; // [rsp+418h] [rbp+310h] BYREF

  v1 = 0;
  v824 = 0;
  v832.m_p = 0LL;
  v823 = 0;
  v797.m_p = 0LL;
  v813 = 0;
  v822 = 0;
  v2 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v797, v2);
  m_p = v797.m_p;
  if ( v797.m_p )
  {
    ullAugend = 0LL;
    v795 = 0LL;
    v796 = 0LL;
    v5 = 0LL;
    v817 = 0;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v6 = 0LL;
    v794 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v776 = -1;
    v784 = v8;
    v9 = v8;
    if ( !v8 )
    {
      v3 = -1073741801;
      v757 = -1073741801;
      goto LABEL_590;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    *(_QWORD *)v762 = v9;
    v862 = 8LL;
    v897 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v781 = v12;
    v13 = v12;
    if ( !v12 )
    {
      v3 = -1073741801;
      v6 = 0LL;
      v757 = -1073741801;
      goto LABEL_590;
    }
    memcpy_0(v12, v897, v862);
    v14 = v862;
    v760 = v13;
    v855 = __rdtsc();
    uAugend = 0;
    v15 = RtlUIntAdd(4u, 4u, puResult);
    v16 = v790;
    v3 = v15;
    v757 = v15;
    if ( v15 >= 0 )
      v16 = puResult[0];
    v790 = v16;
    if ( v15 < 0 )
      goto LABEL_589;
    v17 = RtlUIntAdd(0, v16, &uAugend);
    v3 = v17 | 0x10000000;
    v757 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_589;
    v18 = RtlUIntAdd(4u, v10, puResult);
    v757 = v18;
    v3 = v18;
    if ( v18 >= 0 )
      v19 = puResult[0];
    v790 = v19;
    if ( v18 < 0 )
      goto LABEL_589;
    v20 = RtlUIntAdd(uAugend, v19, &uAugend);
    v3 = v21 | v20;
    v757 = v21 | v20;
    if ( (v21 | v20) < 0 )
      goto LABEL_589;
    v22 = RtlUIntAdd(4u, v14, puResult);
    v757 = v22;
    v3 = v22;
    if ( v22 >= 0 )
      v23 = puResult[0];
    v790 = v23;
    if ( v22 < 0 )
      goto LABEL_589;
    v24 = RtlUIntAdd(uAugend, v23, &uAugend);
    v3 = v25 | v24;
    v757 = v25 | v24;
    if ( (v25 | v24) < 0 )
      goto LABEL_589;
    v26 = RtlUIntAdd(4u, 8u, puResult);
    v757 = v26;
    v3 = v26;
    if ( v26 >= 0 )
      v27 = puResult[0];
    v790 = v27;
    if ( v26 < 0 )
      goto LABEL_589;
    v28 = RtlUIntAdd(uAugend, v27, &uAugend);
    v3 = v30 | v28;
    v757 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_589;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v29, &psz) < 0 )
    {
LABEL_27:
      v3 = -1073741762;
LABEL_588:
      v757 = v3;
      goto LABEL_589;
    }
    v31 = RtlUIntAdd(4u, 2 * (psz + 1), puResult);
    v757 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = puResult[0];
    v790 = v32;
    if ( v31 < 0 )
      goto LABEL_589;
    v33 = RtlUIntAdd(uAugend, v32, &uAugend);
    v3 = v33 | 0x10000000;
    v757 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_589;
    v34 = RtlUIntAdd(4u, 4u, puResult);
    v757 = v34;
    v3 = v34;
    if ( v34 >= 0 )
      v35 = puResult[0];
    v790 = v35;
    if ( v34 < 0 )
      goto LABEL_589;
    v36 = RtlUIntAdd(uAugend, v35, &uAugend);
    v3 = v37 | v36;
    v757 = v37 | v36;
    if ( (v37 | v36) < 0 )
      goto LABEL_589;
    v38 = RtlUIntAdd(4u, 4u, puResult);
    v757 = v38;
    v3 = v38;
    if ( v38 >= 0 )
      v39 = puResult[0];
    v790 = v39;
    if ( v38 < 0 )
      goto LABEL_589;
    v40 = RtlUIntAdd(uAugend, v39, &uAugend);
    v3 = v41 | v40;
    v757 = v41 | v40;
    if ( (v41 | v40) < 0 )
      goto LABEL_589;
    uAddend[1] = uAugend;
    v42 = uAugend;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v3 = -1073741801;
      goto LABEL_588;
    }
    ullAugend = (unsigned __int64)v44;
    uAddend[0] = 0;
    v833 = 0;
    v45 = 4LL;
    v3 = RtlULongLongAdd((unsigned __int64)v44, 4uLL, &pullResult);
    v757 = v3;
    if ( v3 < 0 )
      goto LABEL_589;
    if ( v46 + 2 > (_DWORD *)((char *)v46 + uAddend[1]) )
    {
LABEL_44:
      v3 = -1073741789;
      goto LABEL_588;
    }
    v47 = (_DWORD *)pullResult;
    *v46 = 4;
    *v47 = v833;
    v48 = ++uAddend[0];
    if ( (_DWORD)v10 )
    {
      if ( ullAugend )
      {
        v51 = (unsigned int *)ullAugend;
        v763 = (LPVOID)ullAugend;
        if ( v48 )
        {
          while ( 1 )
          {
            v52 = RtlUIntAdd(4u, *v51, puResult);
            v757 = v52;
            v3 = v52;
            if ( v52 >= 0 )
              v54 = puResult[0];
            v809 = v54;
            if ( v52 < 0 )
              break;
            v757 = RtlULongLongAdd(v53, v54, (unsigned __int64 *)&v763);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              break;
            v51 = (unsigned int *)v763;
            if ( v55 + 1 >= uAddend[0] )
              goto LABEL_59;
          }
        }
        else
        {
LABEL_59:
          v757 = RtlULongLongAdd((unsigned __int64)v51, 4uLL, &pullResult);
          v3 = v757;
          if ( (v757 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v56 + v10 + 4 > ullAugend + uAddend[1] )
              goto LABEL_44;
            v57 = v784;
            v58 = (void *)pullResult;
            *v56 = v10;
            memcpy_0(v58, v57, v10);
            ++uAddend[0];
          }
        }
      }
      else
      {
        v49 = RtlUIntAdd(4u, v10, puResult);
        v50 = v809;
        v3 = v49;
        v757 = v49;
        if ( v49 >= 0 )
          v50 = puResult[0];
        v809 = v50;
        if ( v49 >= 0 )
        {
          v757 = RtlUIntAdd(uAddend[1], v50, &uAddend[1]);
          v3 = v757;
          if ( (v757 & 0x80000000) == 0 )
          {
            ++uAddend[0];
            goto LABEL_64;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v757 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_64:
    if ( v14 )
    {
      if ( ullAugend )
      {
        v61 = (unsigned int *)ullAugend;
        v763 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, puResult);
            v757 = v62;
            v3 = v62;
            if ( v62 >= 0 )
              v64 = puResult[0];
            v808 = v64;
            if ( v62 < 0 )
              break;
            v757 = RtlULongLongAdd(v63, v64, (unsigned __int64 *)&v763);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              break;
            v61 = (unsigned int *)v763;
            if ( v65 + 1 >= uAddend[0] )
              goto LABEL_77;
          }
        }
        else
        {
LABEL_77:
          v757 = RtlULongLongAdd((unsigned __int64)v61, 4uLL, &pullResult);
          v3 = v757;
          if ( (v757 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v66 + v14 + 4 > ullAugend + uAddend[1] )
              goto LABEL_44;
            v67 = v781;
            v68 = (void *)pullResult;
            *v66 = v14;
            memcpy_0(v68, v67, v14);
            ++uAddend[0];
          }
        }
      }
      else
      {
        v59 = RtlUIntAdd(4u, v14, puResult);
        v60 = v808;
        v3 = v59;
        v757 = v59;
        if ( v59 >= 0 )
          v60 = puResult[0];
        v808 = v60;
        if ( v59 >= 0 )
        {
          v757 = RtlUIntAdd(uAddend[1], v60, &uAddend[1]);
          v3 = v757;
          if ( (v757 & 0x80000000) == 0 )
          {
            ++uAddend[0];
            goto LABEL_82;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v757 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_82:
    v865 = v855;
    if ( ullAugend )
    {
      v71 = (unsigned int *)ullAugend;
      v763 = (LPVOID)ullAugend;
      if ( uAddend[0] )
      {
        while ( 1 )
        {
          v72 = RtlUIntAdd(4u, *v71, puResult);
          v757 = v72;
          v3 = v72;
          if ( v72 >= 0 )
            v74 = puResult[0];
          v807 = v74;
          if ( v72 < 0 )
            break;
          v757 = RtlULongLongAdd(v73, v74, (unsigned __int64 *)&v763);
          v3 = v757;
          if ( (v757 & 0x80000000) != 0 )
            break;
          v71 = (unsigned int *)v763;
          if ( v75 + 1 >= uAddend[0] )
            goto LABEL_94;
        }
      }
      else
      {
LABEL_94:
        v757 = RtlULongLongAdd((unsigned __int64)v71, 4uLL, &pullResult);
        v3 = v757;
        if ( (v757 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)(v76 + 3) > ullAugend + uAddend[1] )
            goto LABEL_44;
          v77 = (_QWORD *)pullResult;
          *v76 = 8;
          *v77 = v865;
          ++uAddend[0];
        }
      }
    }
    else
    {
      v69 = RtlUIntAdd(4u, 8u, puResult);
      v70 = v807;
      v3 = v69;
      v757 = v69;
      if ( v69 >= 0 )
        v70 = puResult[0];
      v807 = v70;
      if ( v69 >= 0 )
      {
        v757 = RtlUIntAdd(uAddend[1], v70, &uAddend[1]);
        v3 = v757;
        if ( (v757 & 0x80000000) == 0 )
        {
          ++uAddend[0];
          goto LABEL_98;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_589;
LABEL_98:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v70, (unsigned __int64 *)&v763) < 0 )
      goto LABEL_27;
    v757 = RtlULongLongAdd((unsigned __int64)v763, 1uLL, (unsigned __int64 *)&v763);
    v3 = v757;
    if ( (v757 & 0x80000000) == 0 )
    {
      if ( 2 * (_DWORD)v763 )
      {
        if ( ullAugend )
        {
          v80 = 0;
          v81 = (unsigned int *)ullAugend;
          v763 = (LPVOID)ullAugend;
          if ( uAddend[0] )
          {
            while ( 1 )
            {
              v82 = RtlUIntAdd(4u, *v81, puResult);
              v757 = v82;
              v3 = v82;
              if ( v82 >= 0 )
                v85 = puResult[0];
              v806 = v85;
              if ( v82 < 0 )
                break;
              v757 = RtlULongLongAdd(v84, v85, (unsigned __int64 *)&v763);
              v3 = v757;
              if ( (v757 & 0x80000000) != 0 )
              {
                v45 = 4LL;
                goto LABEL_120;
              }
              v81 = (unsigned int *)v763;
              if ( ++v80 >= uAddend[0] )
                goto LABEL_113;
            }
            v45 = v83;
          }
          else
          {
LABEL_113:
            v45 = 4LL;
            v757 = RtlULongLongAdd((unsigned __int64)v81, 4uLL, &pullResult);
            v3 = v757;
            if ( (v757 & 0x80000000) == 0 )
            {
              if ( (unsigned __int64)v86 + v87 + 4 <= ullAugend + uAddend[1] )
              {
                v88 = (void *)pullResult;
                *v86 = v87;
                memcpy_0(v88, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v87);
                ++uAddend[0];
              }
              else
              {
                v3 = -1073741789;
                v757 = -1073741789;
              }
            }
          }
        }
        else
        {
          v78 = RtlUIntAdd(4u, 2 * (_DWORD)v763, puResult);
          v79 = v806;
          v3 = v78;
          v757 = v78;
          if ( v78 >= 0 )
            v79 = puResult[0];
          v806 = v79;
          if ( v78 >= 0 )
          {
            v757 = RtlUIntAdd(uAddend[1], v79, &uAddend[1]);
            v3 = v757;
            if ( (v757 & 0x80000000) == 0 )
            {
              ++uAddend[0];
              v3 = 0;
              v757 = 0;
            }
          }
        }
      }
      else
      {
        v3 = -1073741811;
        v757 = -1073741811;
      }
    }
LABEL_120:
    if ( v3 < 0 )
      goto LABEL_589;
    v834 = v813;
    if ( ullAugend )
    {
      v91 = (unsigned int *)ullAugend;
      v763 = (LPVOID)ullAugend;
      if ( uAddend[0] )
      {
        while ( 1 )
        {
          v92 = RtlUIntAdd(v45, *v91, puResult);
          v757 = v92;
          v3 = v92;
          if ( v92 >= 0 )
            v94 = puResult[0];
          v805 = v94;
          if ( v92 < 0 )
            break;
          v757 = RtlULongLongAdd(v93, v94, (unsigned __int64 *)&v763);
          v3 = v757;
          if ( (v757 & 0x80000000) != 0 )
            break;
          v91 = (unsigned int *)v763;
          if ( v95 + 1 >= uAddend[0] )
            goto LABEL_133;
        }
      }
      else
      {
LABEL_133:
        v757 = RtlULongLongAdd((unsigned __int64)v91, v45, &pullResult);
        v3 = v757;
        if ( (v757 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)(v96 + 2) > ullAugend + uAddend[1] )
            goto LABEL_135;
          v97 = (_DWORD *)pullResult;
          *v96 = v45;
          *v97 = v834;
          ++uAddend[0];
        }
      }
    }
    else
    {
      v89 = RtlUIntAdd(v45, v45, puResult);
      v90 = v805;
      v3 = v89;
      v757 = v89;
      if ( v89 >= 0 )
        v90 = puResult[0];
      v805 = v90;
      if ( v89 >= 0 )
      {
        v757 = RtlUIntAdd(uAddend[1], v90, &uAddend[1]);
        v3 = v757;
        if ( (v757 & 0x80000000) == 0 )
        {
          ++uAddend[0];
LABEL_138:
          v804 = v45;
          if ( !ullAugend )
          {
            v98 = RtlUIntAdd(v45, v45, puResult);
            v99 = v803;
            v3 = v98;
            v757 = v98;
            if ( v98 >= 0 )
              v99 = puResult[0];
            v803 = v99;
            if ( v98 >= 0 )
            {
              v757 = RtlUIntAdd(uAddend[1], v99, &uAddend[1]);
              v3 = v757;
              if ( (v757 & 0x80000000) == 0 )
              {
                ++uAddend[0];
                goto LABEL_154;
              }
            }
LABEL_153:
            if ( v3 < 0 )
              goto LABEL_589;
LABEL_154:
            v107 = RtlUIntAdd(v45, v45, puResult);
            v109 = v793;
            v3 = v107;
            v757 = v107;
            if ( v107 >= 0 )
              v109 = puResult[0];
            v793 = v109;
            if ( v107 < 0 )
              goto LABEL_179;
            uAugend = v109;
            v110 = RtlUIntAdd(v108, 8u, puResult);
            v757 = v110;
            v112 = v111;
            v3 = v110;
            if ( v110 >= 0 )
              v112 = puResult[0];
            v793 = v112;
            if ( v110 < 0 )
              goto LABEL_179;
            v757 = RtlUIntAdd(v111, v112, &uAugend);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              goto LABEL_179;
            v113 = RtlUIntAdd(v45, v45, puResult);
            v757 = v113;
            v3 = v113;
            if ( v113 >= 0 )
              v114 = puResult[0];
            v793 = v114;
            if ( v113 < 0 )
              goto LABEL_179;
            v757 = RtlUIntAdd(uAugend, v114, &uAugend);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              goto LABEL_179;
            v115 = RtlUIntAdd(v45, v45, puResult);
            v757 = v115;
            v3 = v115;
            if ( v115 >= 0 )
              v116 = puResult[0];
            v793 = v116;
            if ( v115 < 0 )
              goto LABEL_179;
            v757 = RtlUIntAdd(uAugend, v116, &uAugend);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              goto LABEL_179;
            v117 = RtlUIntAdd(v45, v45, puResult);
            v757 = v117;
            v3 = v117;
            if ( v117 >= 0 )
              v118 = puResult[0];
            v793 = v118;
            if ( v117 < 0 )
              goto LABEL_179;
            v757 = RtlUIntAdd(uAugend, v118, &uAugend);
            v3 = v757;
            if ( (v757 & 0x80000000) != 0 )
              goto LABEL_179;
            v119 = RtlUIntAdd(v45, v45, puResult);
            v757 = v119;
            v3 = v119;
            if ( v119 >= 0 )
              v120 = puResult[0];
            v793 = v120;
            if ( v119 < 0 )
            {
LABEL_179:
              v121 = v804;
            }
            else
            {
              v3 = RtlUIntAdd(uAugend, v120, &uAugend);
              v757 = v3;
              v121 = v804;
              if ( v3 >= 0 )
                v121 = uAugend;
            }
            v761[1] = v121;
            if ( v3 < 0 )
              goto LABEL_589;
            v122 = 0LL;
            v763 = 0LL;
            v123 = 0;
            v830 = 0LL;
            v810 = 0LL;
            v124 = 0LL;
            puResult[0] = 0;
            v784 = 0LL;
            v789 = 0;
            v766 = 0LL;
            v781 = 0LL;
            v812 = 0;
            v863 = __rdtsc();
            v792 = 8;
            v125 = RtlUIntAdd(8u, uAddend[1], &v792);
            if ( v125 >= 0 )
            {
              v126 = (v792 + 7) & 0xFFFFFFF8;
              if ( v126 >= v792 )
              {
                v792 = (v792 + 7) & 0xFFFFFFF8;
                v127 = v126;
                v128 = GetProcessHeap();
                v129 = HeapAlloc(v128, 8u, v127);
                if ( v129 )
                {
                  v777 = (SIZE_T)v129;
                  *v129 = uAddend[0];
                  v125 = RtlULongLongAdd((unsigned __int64)v129, 4uLL, &v777);
                  if ( v125 >= 0 )
                  {
                    v131 = v777;
                    *(_DWORD *)v777 = uAddend[1];
                    v125 = RtlULongLongAdd(v131, v130, &v777);
                    if ( v125 >= 0 )
                    {
                      *(_QWORD *)((char *)v129 + v792 - 8) = v863;
                      memcpy_0((void *)v777, (const void *)ullAugend, uAddend[1]);
                      v123 = v792;
                      v763 = v129;
                      v129 = 0LL;
                    }
                  }
                  if ( v129 )
                  {
                    v132 = GetProcessHeap();
                    HeapFree(v132, 0, v129);
                  }
                  v122 = (unsigned __int8 *)v763;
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
            v757 = v3;
            if ( v3 < 0 )
              goto LABEL_312;
            v868 = 0LL;
            v869 = 0LL;
            v886 = 0LL;
            v871 = 0LL;
            lpMem = 0LL;
            v867 = 0LL;
            if ( v122 )
            {
              v134 = v123;
              v777 = v123;
              if ( v123
                && (dwBytes = v123 + 8LL, v135 = DirectUI::HAlloc(dwBytes), v767 = (SIZE_T)v135, (v136 = v135) != 0LL) )
              {
                v137 = 0;
                v138 = 0LL;
                LOBYTE(v761[0]) = 0;
                if ( v134 )
                {
                  do
                    v137 ^= v122[v138++];
                  while ( v138 < v134 );
                  LOBYTE(v761[0]) = v137;
                }
                v139 = v135;
                j = (void *)0xC81ECB17B1B54A58LL;
                v140 = -1;
                v774 = 0;
                v770 = -1;
                uAugend = 0;
                v141 = v122;
                v757 = 0;
                v142 = 0;
                v143 = v134 & 7;
                if ( (v134 & 7) != 0 )
                {
                  v757 = 0;
                  uAugend = 0;
                  v144 = 56;
                  v145 = 0;
                  do
                  {
                    v146 = *v141++;
                    if ( v142 >= 4 )
                    {
                      v147 = (v146 << v144) | uAugend;
                      uAugend = v147;
                    }
                    else
                    {
                      v147 = uAugend;
                      v145 |= v146 << (v144 - 32);
                    }
                    ++v142;
                    v144 -= 8;
                  }
                  while ( v142 < (int)v143 );
                  v757 = v145;
                  v142 = v145 ^ 0xB17A307A;
                  v148 = v147 ^ 0x42F6B18D;
                  v774 = v145 ^ 0xB17A307A;
                  v149 = 0;
                  v770 = v148;
                  if ( (v134 & 7) != 0 )
                  {
                    do
                    {
                      psz = (unsigned __int64)(v139 + 1);
                      if ( v149 >= 4 )
                      {
                        v148 = __ROL4__(v148, 8);
                        v150 = v148;
                      }
                      else
                      {
                        v142 = __ROL4__(v142, 8);
                        v150 = v142;
                      }
                      *v139 = v150;
                      ++v149;
                      v139 = (_BYTE *)psz;
                    }
                    while ( v149 < (int)v143 );
                    v142 = v774;
                    v148 = v770;
                  }
                  if ( v143 <= 4 )
                  {
                    v140 = 0;
                    v770 = 0;
                    if ( v143 < 4 )
                    {
                      v142 = (unsigned int)v142 >> (8 * (4 - v143)) << (8 * (4 - v143));
                      v774 = v142;
                    }
                  }
                  else
                  {
                    v140 = v148 >> (8 * (8 - v143)) << (8 * (8 - v143));
                    v770 = v140;
                  }
                }
                psz = v134 >> 3;
                if ( v134 >> 3 )
                {
                  v151 = v139 + 7;
                  v152 = psz;
                  v153 = v141 + 2;
                  v154 = uAugend;
                  v155 = v757;
                  v156 = WORD2(j);
                  v780 = WORD1(j);
                  do
                  {
                    v157 = v153[1] | ((*v153 | ((*(v153 - 1) | (*(v153 - 2) << 8)) << 8)) << 8);
                    v158 = v153[5] | ((v153[4] | ((v153[3] | (v153[2] << 8)) << 8)) << 8);
                    psz = (unsigned __int64)(v153 + 8);
                    v159 = v158 ^ v140;
                    v160 = HIDWORD(j) ^ v142 ^ v157 ^ (v159 - 19032);
                    v161 = (__ROR4__(v160, 7) + WORD1(j) * __ROR4__(v142 ^ v157 ^ (v159 - 19032), 15)) ^ v159;
                    v162 = (v156 * __ROR4__(v161 - 1313519016, 9) - __ROR4__(v161, 10)) ^ v160;
                    v163 = (__ROL4__(v162, 5) + HIWORD(j) * __ROL4__(v162 ^ v156, 4)) ^ v161;
                    v164 = (HIDWORD(j) - (v163 ^ 0xB1B54A58)) ^ v162;
                    v165 = (WORD1(j) * (v164 - 19032) - (v164 >> 6)) ^ v163;
                    v166 = (19032 * (v156 ^ __ROR4__(v165, 15))) ^ v164;
                    v167 = (v156 * (HIWORD(j) + __ROR4__(~v166, 3))) ^ v165;
                    v168 = (v167 - 19032 - HIDWORD(j)) ^ v166;
                    v169 = (v780 * (v168 ^ HIWORD(j))) ^ __ROR4__(v168, 10) ^ v167;
                    v170 = __ROR4__(v169, 3) ^ (v156 * __ROL4__(v169 ^ 0x4A58, 6)) ^ v168;
                    v171 = (19032 * (__ROR4__(v170, 15) - HIWORD(j))) ^ v169;
                    v172 = (v171 >> 15) ^ (19032 * __ROL4__(v171 - v156, 3)) ^ (v171 >> 1) ^ (19032 * (v171 ^ HIWORD(j))) ^ v170;
                    v173 = (WORD1(j) * (v172 - v156) - (v172 >> 13)) ^ v171;
                    v174 = __ROR4__(v173, 11) ^ (v156 * __ROR4__(-1313519016 - v173, 9)) ^ v172;
                    v175 = (v174 + 1313519016 - HIWORD(j)) ^ v173;
                    v176 = (19032 * (v175 ^ WORD1(j)) - __ROR4__(v175, 7)) ^ v174;
                    v177 = (WORD1(j) * __ROL4__(v176 ^ HIWORD(j), 4) - __ROR4__(v176, 16)) ^ v175;
                    v178 = (__ROR4__(v177, 4) + v156 * __ROR4__(-1313519016 - v177, 10)) ^ v176;
                    v179 = __ROR4__(v178, 9) ^ (HIWORD(j) * __ROR4__(v178 + 1313519016, 4)) ^ v177;
                    v180 = (19032 * __ROL4__(HIDWORD(j) ^ v179, 8) - __ROL4__(v179, 2)) ^ v178;
                    v181 = (WORD1(j) * __ROR4__(HIDWORD(j) - v180, 11) - __ROR4__(v180, 12)) ^ v179;
                    v182 = (v181 >> 8) ^ (v156 * (WORD1(j) ^ v181)) ^ v180;
                    v153 += 8;
                    v774 = v155 ^ v182;
                    v770 = v154 ^ HIDWORD(j) ^ v182 ^ v181 ^ 0xB1B54A58;
                    v155 = v157;
                    *(v151 - 4) = v774;
                    v154 = v158;
                    v774 = __ROR4__(v774, 8);
                    *v151 = v770;
                    v770 = __ROR4__(v770, 8);
                    *(v151 - 5) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v151 - 1) = v770;
                    v770 = __ROR4__(v770, 8);
                    *(v151 - 6) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v151 - 2) = v770;
                    v770 = __ROR4__(v770, 8);
                    *(v151 - 7) = v774;
                    *(v151 - 3) = v770;
                    v151 += 8;
                    v142 = __ROR4__(v774, 8);
                    v140 = __ROR4__(v770, 8);
                    v774 = v142;
                    v770 = v140;
                    --v152;
                  }
                  while ( v152 );
                  v137 = v761[0];
                  v1 = 0;
                  v134 = v777;
                  v124 = 0LL;
                  v136 = (char *)v767;
                }
                *(_QWORD *)&v136[v134] = v137;
                v183 = dwBytes;
                v867 = dwBytes;
                lpMem = v136;
                v869 = 8LL;
                v868 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v871 = 160LL;
                v886 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                v184 = GetProcessHeap();
                v185 = HeapAlloc(v184, 8u, 0x30uLL);
                v186 = v185;
                if ( v185 )
                {
                  *v185 = v183;
                  v187 = GetProcessHeap();
                  v188 = HeapAlloc(v187, 8u, v183);
                  if ( !v188 )
                    goto LABEL_223;
                  *((_QWORD *)v186 + 1) = v188;
                  memcpy_0(v188, v136, v183);
                  v186[4] = 160;
                  v189 = GetProcessHeap();
                  v190 = HeapAlloc(v189, 8u, 0xA0uLL);
                  if ( !v190 )
                    goto LABEL_223;
                  *((_QWORD *)v186 + 3) = v190;
                  *v190 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v190[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v190[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v190[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v190[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v190[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v190[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v190[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v190[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v190[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  v186[8] = 8;
                  v191 = GetProcessHeap();
                  v192 = HeapAlloc(v191, 8u, 8uLL);
                  if ( v192 )
                  {
                    *((_QWORD *)v186 + 5) = v192;
                    v124 = (SIZE_T *)v186;
                    *v192 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v133 = 0;
                    v186 = 0LL;
                  }
                  else
                  {
LABEL_223:
                    v133 = -1073741801;
                  }
                  if ( v186 )
                  {
                    v193 = (void *)*((_QWORD *)v186 + 1);
                    if ( v193 )
                    {
                      v194 = GetProcessHeap();
                      HeapFree(v194, 0, v193);
                      *((_QWORD *)v186 + 1) = 0LL;
                    }
                    v195 = (void *)*((_QWORD *)v186 + 3);
                    if ( v195 )
                    {
                      v196 = GetProcessHeap();
                      HeapFree(v196, 0, v195);
                      *((_QWORD *)v186 + 3) = 0LL;
                    }
                    v197 = (void *)*((_QWORD *)v186 + 5);
                    if ( v197 )
                    {
                      v198 = GetProcessHeap();
                      HeapFree(v198, 0, v197);
                      *((_QWORD *)v186 + 5) = 0LL;
                    }
                    v199 = GetProcessHeap();
                    HeapFree(v199, 0, v186);
                  }
                }
                else
                {
                  v133 = -1073741801;
                }
                if ( v133 >= 0 )
                {
                  v830 = v124;
                  v124 = 0LL;
                }
              }
              else
              {
                v133 = -1073741823;
              }
              v200 = lpMem;
              if ( lpMem )
              {
                v201 = GetProcessHeap();
                HeapFree(v201, 0, v200);
                lpMem = 0LL;
              }
              if ( v124 )
              {
                v202 = (void *)v124[1];
                if ( v202 )
                {
                  v203 = GetProcessHeap();
                  HeapFree(v203, 0, v202);
                  v124[1] = 0LL;
                }
                v204 = (void *)v124[3];
                if ( v204 )
                {
                  v205 = GetProcessHeap();
                  HeapFree(v205, 0, v204);
                  v124[3] = 0LL;
                }
                v206 = (void *)v124[5];
                if ( v206 )
                {
                  v207 = GetProcessHeap();
                  HeapFree(v207, 0, v206);
                  v124[5] = 0LL;
                }
                v208 = GetProcessHeap();
                HeapFree(v208, 0, v124);
              }
            }
            else
            {
              v133 = -1073741811;
            }
            v3 = v133 | 0x10000000;
            v757 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            v209 = (const void **)v830;
            uAugend = 4;
            v210 = RtlUIntAdd(4u, *(_DWORD *)v830, &uAugend);
            if ( v210 < 0
              || (v210 = RtlUIntAdd(uAugend, 4u, &uAugend), v210 < 0)
              || (v210 = RtlUIntAdd(uAugend, *((_DWORD *)v209 + 4), &uAugend), v210 < 0)
              || (v210 = RtlUIntAdd(uAugend, 4u, &uAugend), v210 < 0) )
            {
              v211 = v801;
            }
            else
            {
              v210 = RtlUIntAdd(uAugend, *((_DWORD *)v209 + 8), &uAugend);
              v211 = v801;
              if ( v210 >= 0 )
                v211 = uAugend;
              v801 = v211;
            }
            if ( v210 >= 0 )
            {
              v212 = v211;
              v213 = GetProcessHeap();
              v214 = HeapAlloc(v213, 8u, v212);
              if ( v214 )
              {
                *v214 = *(_DWORD *)v209;
                j = v214;
                v210 = RtlULongLongAdd((unsigned __int64)v214, 4uLL, (unsigned __int64 *)&j);
                if ( v210 >= 0 )
                {
                  memcpy_0(j, v209[1], *(unsigned int *)v209);
                  v210 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v209, (unsigned __int64 *)&j);
                  if ( v210 >= 0 )
                  {
                    v215 = j;
                    *(_DWORD *)j = *((_DWORD *)v209 + 4);
                    v210 = RtlULongLongAdd((unsigned __int64)v215, 4uLL, (unsigned __int64 *)&j);
                    if ( v210 >= 0 )
                    {
                      memcpy_0(j, v209[3], *((unsigned int *)v209 + 4));
                      v210 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v209 + 4), (unsigned __int64 *)&j);
                      if ( v210 >= 0 )
                      {
                        v216 = j;
                        *(_DWORD *)j = *((_DWORD *)v209 + 8);
                        v210 = RtlULongLongAdd((unsigned __int64)v216, 4uLL, (unsigned __int64 *)&j);
                        if ( v210 >= 0 )
                        {
                          memcpy_0(j, v209[5], *((unsigned int *)v209 + 8));
                          v210 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v209 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v210 >= 0 )
                          {
                            v810 = v214;
                            v214 = 0LL;
                            puResult[0] = v801;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v214 )
                {
                  v217 = GetProcessHeap();
                  HeapFree(v217, 0, v214);
                }
              }
              else
              {
                v210 = -1073741801;
              }
            }
            v3 = v210 | 0x10000000;
            v757 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            v872 = 0LL;
            v835 = 0;
            v218 = 0;
            v873 = 0LL;
            v836 = 0;
            v811 = 8;
            v219 = RtlUIntAdd(8u, v761[1], &v811);
            v3 = v219 | 0x10000000;
            v757 = v219 | 0x10000000;
            if ( v219 >= 0 )
            {
              v221 = (v811 + 7) & 0xFFFFFFF8;
              if ( v221 >= v811 )
              {
                v826 = (v811 + 7) & 0xFFFFFFF8;
                v222 = RtlUIntAdd(v221, v220, &v826);
                v223 = v820;
                v3 = v222;
                v757 = v222;
                if ( v222 >= 0 )
                  v223 = v826;
                v820 = v223;
              }
              else
              {
                v3 = -1073741675;
                v757 = -1073741675;
              }
              if ( v3 < 0 )
                goto LABEL_311;
              if ( !ullAugend || uAddend[0] <= 1 )
                goto LABEL_278;
              v224 = (unsigned int *)ullAugend;
              j = (void *)ullAugend;
              while ( 1 )
              {
                v225 = *v224;
                v757 = RtlULongLongAdd((unsigned __int64)v224, 4uLL, (unsigned __int64 *)&j);
                v3 = v757;
                if ( (v757 & 0x80000000) != 0 )
                  break;
                v757 = RtlULongLongAdd((unsigned __int64)j, v225, (unsigned __int64 *)&j);
                v3 = v757;
                if ( (v757 & 0x80000000) != 0 )
                  break;
                v224 = (unsigned int *)j;
                if ( v226 != -1 )
                {
                  v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                  v3 = v757;
                  if ( (v757 & 0x80000000) == 0 )
                  {
                    v228 = j;
                    v835 = v227;
                    if ( !v227 )
                      v228 = 0LL;
                    v872 = v228;
                  }
                  break;
                }
              }
              if ( v3 < 0 )
                goto LABEL_311;
              if ( uAddend[0] > 2 )
              {
                v229 = (unsigned int *)ullAugend;
                j = (void *)ullAugend;
                while ( 1 )
                {
                  v230 = *v229;
                  v757 = RtlULongLongAdd((unsigned __int64)v229, 4uLL, (unsigned __int64 *)&j);
                  v3 = v757;
                  if ( (v757 & 0x80000000) != 0 )
                    break;
                  v757 = RtlULongLongAdd((unsigned __int64)j, v230, (unsigned __int64 *)&j);
                  v3 = v757;
                  if ( (v757 & 0x80000000) != 0 )
                    break;
                  v229 = (unsigned int *)j;
                  if ( (unsigned int)(v232 + 1) >= 2 )
                  {
                    v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                    v3 = v757;
                    if ( (v757 & 0x80000000) == 0 )
                    {
                      v234 = j;
                      v218 = v233;
                      v836 = v233;
                      if ( !v233 )
                        v234 = 0LL;
                      v873 = v234;
                    }
                    break;
                  }
                }
                if ( v3 < 0 )
                  goto LABEL_311;
                uAugend = 4;
                v757 = RtlUIntAdd(4u, v231, &uAugend);
                v3 = v757;
                if ( (v757 & 0x80000000) != 0
                  || (v757 = RtlUIntAdd(uAugend, 4u, &uAugend), v3 = v757, (v757 & 0x80000000) != 0)
                  || (v757 = RtlUIntAdd(uAugend, v235, &uAugend), v3 = v757, (v757 & 0x80000000) != 0)
                  || (v757 = RtlUIntAdd(uAugend, 4u, &uAugend), v3 = v757, (v757 & 0x80000000) != 0) )
                {
                  v236 = v825;
                }
                else
                {
                  v3 = RtlUIntAdd(uAugend, v218, &uAugend);
                  v757 = v3;
                  v236 = v825;
                  if ( v3 >= 0 )
                    v236 = uAugend;
                  v825 = v236;
                }
                if ( v3 < 0 )
                  goto LABEL_311;
                if ( v236 > 0x400000 )
                {
                  v3 = -2147418113;
LABEL_310:
                  v757 = v3;
LABEL_311:
                  v124 = 0LL;
                  goto LABEL_312;
                }
                v789 = v236;
              }
              else
              {
LABEL_278:
                v3 = -1073741811;
                v757 = -1073741811;
              }
            }
            if ( v3 < 0 )
              goto LABEL_311;
            v260 = v789;
            v261 = GetProcessHeap();
            v262 = (int *)HeapAlloc(v261, 8u, v260);
            if ( v262 )
            {
              v263 = v262;
              v784 = v262;
              v3 = 0x10000000;
            }
            else
            {
              v3 = -805306345;
              v263 = 0LL;
            }
            v757 = v3;
            if ( v3 < 0 )
              goto LABEL_311;
            if ( !v810 || !v263 )
            {
              v3 = -2147024809;
              goto LABEL_310;
            }
            v902[0] = v810;
            v903 = puResult[0];
            v904 = v789;
            v902[1] = v263;
            v905 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v267 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v902);
              v265 = v789;
              v3 = v267 | 0x10000000;
              if ( v267 >= 0 )
                v265 = v904;
              v789 = v265;
            }
            else
            {
              LastError = GetLastError();
              v757 = LastError;
              v3 = LastError;
              if ( LastError > 0 )
              {
                v3 = (unsigned __int16)LastError | 0x80070000;
                v757 = v3;
              }
              v265 = v789;
              if ( v3 < 0 )
                goto LABEL_358;
              v3 = -2147467259;
            }
            v757 = v3;
LABEL_358:
            if ( v3 == -805306333 )
            {
              v3 = -2147024774;
              goto LABEL_310;
            }
            if ( v3 < 0 )
              goto LABEL_311;
            v767 = 0LL;
            v757 = 0;
            j = v263;
            if ( v265 >= 4 )
            {
              v780 = *v263;
              v268 = RtlULongLongAdd((unsigned __int64)v263, 4uLL, (unsigned __int64 *)&j);
              if ( v268 < 0 )
                goto LABEL_363;
              v268 = RtlUIntAdd(0, 4u, &v757);
              if ( v268 < 0 )
                goto LABEL_363;
              if ( v270 - v757 >= (unsigned int)v271 )
              {
                dwBytes = (SIZE_T)j;
                v777 = v271;
                v268 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v271, (unsigned __int64 *)&j);
                if ( v268 < 0 )
                  goto LABEL_363;
                v268 = RtlUIntAdd(v757, v272, &v757);
                if ( v268 < 0 )
                  goto LABEL_363;
                if ( v273 - v757 >= 4 )
                {
                  v274 = *(unsigned int *)j;
                  v268 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                  if ( v268 < 0 )
                    goto LABEL_363;
                  v268 = RtlUIntAdd(v757, 4u, &v757);
                  if ( v268 < 0 )
                    goto LABEL_363;
                  if ( v275 - v757 >= (unsigned int)v274 )
                  {
                    psz = (unsigned __int64)j;
                    v268 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v274, (unsigned __int64 *)&j);
                    if ( v268 < 0 )
                      goto LABEL_363;
                    v268 = RtlUIntAdd(v757, v274, &v757);
                    if ( v268 < 0 )
                      goto LABEL_363;
                    if ( v276 - v757 >= 4 )
                    {
                      v277 = *(unsigned int *)j;
                      v268 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                      if ( v268 < 0 )
                        goto LABEL_363;
                      v268 = RtlUIntAdd(v757, v278, &v757);
                      if ( v268 < 0 )
                        goto LABEL_363;
                      if ( v279 - v757 >= (unsigned int)v277 )
                      {
                        v268 = RtlUIntAdd(v757, v277, &v757);
                        if ( v268 < 0 )
                          goto LABEL_363;
                        if ( v280 == v757 && (unsigned int)(v281 + v274 + v277) + 12LL == v280 )
                        {
                          v282 = GetProcessHeap();
                          v283 = HeapAlloc(v282, 8u, 0x30uLL);
                          v284 = (SIZE_T)v283;
                          if ( !v283 )
                          {
                            v268 = -1073741801;
LABEL_410:
                            v124 = (SIZE_T *)v767;
                            v300 = 0LL;
                            if ( v268 < 0 )
                            {
                              v300 = (_QWORD *)v767;
                              v124 = 0LL;
                            }
                            v766 = v124;
                            if ( v300 )
                            {
                              v301 = (void *)v300[1];
                              if ( v301 )
                              {
                                v302 = GetProcessHeap();
                                HeapFree(v302, 0, v301);
                                v300[1] = 0LL;
                              }
                              v303 = (void *)v300[3];
                              if ( v303 )
                              {
                                v304 = GetProcessHeap();
                                HeapFree(v304, 0, v303);
                                v300[3] = 0LL;
                              }
                              v305 = (void *)v300[5];
                              if ( v305 )
                              {
                                v306 = GetProcessHeap();
                                HeapFree(v306, 0, v305);
                                v300[5] = 0LL;
                              }
                              v307 = GetProcessHeap();
                              HeapFree(v307, 0, v300);
                              v766 = v124;
                            }
LABEL_364:
                            v3 = v268 | 0x10000000;
                            v757 = v3;
                            if ( v3 < 0 )
                              goto LABEL_312;
                            v815 = 0LL;
                            v269 = 0LL;
                            v864 = 0LL;
                            if ( !v124 || (v777 = v124[1]) == 0 || !*(_DWORD *)v124 )
                            {
                              v3 = -805306355;
LABEL_367:
                              v757 = v3;
                              goto LABEL_312;
                            }
                            v308 = *(unsigned int *)v124;
                            LODWORD(v767) = 0;
                            if ( v308 )
                            {
                              v309 = v308 - 8;
                              psz = v309;
                              v310 = DirectUI::HAlloc(v309);
                              v788 = (SIZE_T)v310;
                              v311 = v310;
                              if ( v310 )
                              {
                                v312 = (unsigned __int8 *)v777;
                                j = (void *)0x7F1137FAB69605ELL;
                                v313 = 0;
                                LOBYTE(v761[0]) = 0;
                                v314 = v310;
                                v772 = 0;
                                v315 = v309 & 7;
                                if ( (v309 & 7) != 0 )
                                {
                                  v768 = -1;
                                  v757 = 0;
                                  v761[1] = 0;
                                  v316 = 56;
                                  v317 = 0;
                                  do
                                  {
                                    v318 = *v312++;
                                    if ( (int)v269 >= 4 )
                                    {
                                      v319 = (v318 << v316) | v757;
                                      v757 = v319;
                                    }
                                    else
                                    {
                                      v319 = v757;
                                      v317 |= v318 << (v316 - 32);
                                    }
                                    LODWORD(v269) = (_DWORD)v269 + 1;
                                    v316 -= 8;
                                  }
                                  while ( (int)v269 < v315 );
                                  v761[1] = v317;
                                  LODWORD(v269) = v317 ^ 0x92F65A5;
                                  v320 = v319 ^ 0x699A899C;
                                  v772 = v317 ^ 0x92F65A5;
                                  v321 = 0;
                                  v768 = v319 ^ 0x699A899C;
                                  if ( (v309 & 7) != 0 )
                                  {
                                    do
                                    {
                                      dwBytes = (SIZE_T)(v314 + 1);
                                      if ( v321 >= 4 )
                                      {
                                        v320 = __ROL4__(v320, 8);
                                        v322 = v320;
                                      }
                                      else
                                      {
                                        LODWORD(v269) = __ROL4__((_DWORD)v269, 8);
                                        v322 = (char)v269;
                                      }
                                      *v314 = v322;
                                      ++v321;
                                      v314 = (_BYTE *)dwBytes;
                                    }
                                    while ( v321 < v315 );
                                    LODWORD(v269) = v772;
                                    v320 = v768;
                                  }
                                  if ( (unsigned int)v315 <= 4 )
                                  {
                                    v323 = 0;
                                    v768 = 0;
                                    if ( (unsigned int)v315 < 4 )
                                    {
                                      LODWORD(v269) = (unsigned int)v269 >> (8 * (4 - v315)) << (8 * (4 - v315));
                                      v772 = (int)v269;
                                    }
                                  }
                                  else
                                  {
                                    v323 = v320 >> (8 * (8 - v315)) << (8 * (8 - v315));
                                    v768 = v323;
                                  }
                                }
                                else
                                {
                                  v757 = -1;
                                  v323 = 0;
                                  v761[1] = 0;
                                  v768 = 0;
                                }
                                dwBytes = v309 >> 3;
                                if ( v309 >> 3 )
                                {
                                  v324 = HIDWORD(j);
                                  v325 = v314 + 7;
                                  v326 = dwBytes;
                                  v327 = v312 + 2;
                                  v328 = v757;
                                  v329 = v761[1];
                                  puResult[0] = WORD2(j);
                                  v780 = WORD1(j);
                                  uAugend = 24670;
                                  do
                                  {
                                    v330 = *(v327 - 1) | (*(v327 - 2) << 8);
                                    v331 = v327[2] << 8;
                                    v332 = *v327;
                                    v327 += 8;
                                    v333 = *(v327 - 7) | ((v332 | (v330 << 8)) << 8);
                                    v334 = v333 ^ (unsigned int)v269;
                                    v335 = *(v327 - 3) | ((*(v327 - 4) | ((*(v327 - 5) | v331) << 8)) << 8);
                                    v336 = v324 ^ v334 ^ v335 ^ v323 ^ 0xAB69605E;
                                    v337 = (__ROL4__(v336, 10) + puResult[0] * __ROL4__(v336 + 1419157410, 5)) ^ v334;
                                    v338 = (WORD1(j) * __ROR4__(v337 + v324, 9) - __ROL4__(v337, 2)) ^ v336;
                                    v339 = (uAugend * (v338 - puResult[0]) - (v338 >> 13)) ^ v337;
                                    v340 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v339, 6) - __ROL4__(v339, 2)) ^ v338;
                                    v341 = (v324 - (v340 ^ 0xAB69605E)) ^ v339;
                                    v342 = (v780 * (puResult[0] ^ v341)) ^ __ROR4__(v341, 6) ^ v340;
                                    v343 = (__ROL4__(v342, 2) + uAugend * __ROR4__(v342 + v324, 15)) ^ v341;
                                    v344 = (HIWORD(j) * __ROR4__(v343 + 1419157410, 14) - __ROL4__(v343, 8)) ^ v342;
                                    v345 = __ROR4__(v344, 10) ^ (puResult[0] * __ROR4__(v344 ^ 0xAB69605E, 12)) ^ v343;
                                    v346 = (v345 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v345)) ^ v344;
                                    v347 = (HIWORD(j) * (uAugend + __ROR4__(~v346, 5))) ^ v345;
                                    v348 = (v347 - HIWORD(j)) ^ 0xAB69605E ^ v346;
                                    v349 = ((v348 >> 2) + puResult[0] * __ROL4__(HIWORD(j) ^ v348, 2)) ^ v347;
                                    v350 = (__ROL4__(v349, 7) + WORD1(j) * __ROR4__(v349 - v324, 6)) ^ v348;
                                    v351 = (uAugend * (puResult[0] ^ v350) + __ROR4__(v350, 9)) ^ v349;
                                    v352 = (__ROL4__(v351, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v351, 5)) ^ v350;
                                    v353 = v324 ^ v351 ^ v352 ^ 0xAB69605E;
                                    v354 = (puResult[0] * (__ROR4__(v353, 3) - WORD1(j))) ^ v352;
                                    v355 = (uAugend * __ROR4__(v354 - v324, 1) - __ROR4__(v354, 6)) ^ v353;
                                    v356 = (__ROL4__(v355, 14) + HIWORD(j) * __ROL4__(v355 - 1419157410, 3)) ^ v354;
                                    v357 = (puResult[0] * __ROL4__(v356 - 1419157410, 15) - __ROR4__(v356, 14)) ^ v355;
                                    v358 = (v357 >> 3) ^ (WORD1(j) * (uAugend ^ v357)) ^ v356;
                                    v359 = __ROL4__(v358, 2);
                                    v360 = __ROL4__(v324 ^ v358, 4);
                                    v361 = v328 ^ v358;
                                    v328 = v335;
                                    v768 = v361;
                                    v362 = v329 ^ v359 ^ (uAugend * v360);
                                    v329 = v333;
                                    v772 = v362 ^ v357;
                                    *(v325 - 4) = v362 ^ v357;
                                    v772 = __ROR4__(v772, 8);
                                    *v325 = v768;
                                    v325 += 8;
                                    v768 = __ROR4__(v768, 8);
                                    *(v325 - 13) = v772;
                                    v772 = __ROR4__(v772, 8);
                                    *(v325 - 9) = v768;
                                    v768 = __ROR4__(v768, 8);
                                    *(v325 - 14) = v772;
                                    v772 = __ROR4__(v772, 8);
                                    *(v325 - 10) = v768;
                                    v768 = __ROR4__(v768, 8);
                                    *(v325 - 15) = v772;
                                    *(v325 - 11) = v768;
                                    LODWORD(v269) = __ROR4__(v772, 8);
                                    v323 = __ROR4__(v768, 8);
                                    v772 = (int)v269;
                                    v768 = v323;
                                    --v326;
                                  }
                                  while ( v326 );
                                  v313 = v761[0];
                                  v309 = psz;
                                  v1 = 0;
                                  v311 = (_BYTE *)v788;
                                  v124 = (SIZE_T *)v766;
                                }
                                for ( i = 0LL; i < v309; ++i )
                                  v313 ^= v311[i];
                                if ( v313 == *(_QWORD *)(v309 + v777) )
                                {
                                  v269 = v311;
                                  v815 = v311;
                                  v864 = v309;
                                  v311 = 0LL;
                                  v364 = v767;
                                }
                                else
                                {
                                  v269 = v815;
                                  v364 = -1073425151;
                                }
                                if ( v311 )
                                {
                                  DirectUI::HFree(v311);
                                  v269 = v815;
                                }
                                if ( v364 >= 0 )
                                {
                                  v365 = v864;
                                  v3 = 0x10000000;
                                  v781 = v269;
                                  v269 = 0LL;
                                  v812 = v864;
                                  v815 = 0LL;
                                  goto LABEL_456;
                                }
                              }
                              else
                              {
                                v269 = v815;
                              }
                            }
                            v365 = v812;
                            v3 = -805306367;
LABEL_456:
                            v757 = v3;
                            if ( v269 )
                            {
                              v366 = GetProcessHeap();
                              HeapFree(v366, 0, v269);
                              v365 = v812;
                              v815 = 0LL;
                            }
                            if ( v3 >= 0 )
                            {
                              uAugend = 0;
                              v777 = (SIZE_T)v781;
                              if ( v365 < 4 )
                                goto LABEL_460;
                              v780 = *(_DWORD *)v781;
                              v367 = RtlULongLongAdd((unsigned __int64)v781, 4uLL, &v777);
                              if ( v367 < 0 )
                                goto LABEL_496;
                              v367 = RtlUIntAdd(0, v368, &uAugend);
                              if ( v367 < 0 )
                                goto LABEL_496;
                              if ( v369 - uAugend < (unsigned int)v370 )
                              {
LABEL_460:
                                v367 = -1073741762;
LABEL_496:
                                v3 = v367 | 0x10000000;
                                goto LABEL_367;
                              }
                              v371 = *(unsigned int *)v777;
                              v367 = RtlULongLongAdd(v777, v370, &v777);
                              if ( v367 < 0 || (v367 = RtlUIntAdd(uAugend, v372, &uAugend), v367 < 0) )
                              {
LABEL_495:
                                v124 = (SIZE_T *)v766;
                                goto LABEL_496;
                              }
                              if ( v373 - uAugend < (unsigned int)v371 )
                                goto LABEL_494;
                              v367 = RtlUIntAdd(uAugend, v371, &uAugend);
                              if ( v367 < 0 )
                                goto LABEL_495;
                              v376 = (const void *)v777;
                              if ( v375 + (unsigned __int64)v374 < v777 + v371 || v374 + v375 - v777 - v371 >= 8 )
                              {
LABEL_494:
                                v367 = -1073741762;
                                goto LABEL_495;
                              }
                              v761[1] = 0;
                              v377 = 0LL;
                              v777 = 0LL;
                              v367 = 0;
                              if ( v376 )
                              {
                                v367 = RtlULongLongAdd((unsigned __int64)v376, (unsigned int)v371, &v788);
                                if ( v367 < 0 )
                                  goto LABEL_491;
                                v379 = v788;
                                if ( (unsigned __int64)v376 < v788 )
                                {
                                  do
                                  {
                                    v367 = RtlULongLongAdd(v378, 4uLL, &v788);
                                    if ( v367 < 0 )
                                      goto LABEL_491;
                                    if ( v788 > v381 )
                                      goto LABEL_486;
                                    v382 = RtlUIntAdd(4u, *v380, (unsigned int *)&v767);
                                    v367 = v382;
                                    if ( v382 >= 0 )
                                      v384 = v767;
                                    v837 = v384;
                                    if ( v382 < 0 )
                                      goto LABEL_491;
                                    v367 = RtlULongLongAdd(v383, v384, &dwBytes);
                                    if ( v367 < 0 )
                                      goto LABEL_491;
                                    v378 = dwBytes;
                                    if ( dwBytes > v379 )
                                      goto LABEL_486;
                                    ++v761[1];
                                  }
                                  while ( dwBytes < v379 );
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
                                v777 = (SIZE_T)v377;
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
                                v377 = (void *)v777;
                              }
                              v796 = v377;
                              v795 = __PAIR64__(v371, v761[1]);
LABEL_491:
                              if ( v367 >= 0 )
                              {
                                v124 = (SIZE_T *)v766;
                                if ( v780 == (_DWORD)v795 )
                                  goto LABEL_496;
                                goto LABEL_460;
                              }
                              goto LABEL_495;
                            }
LABEL_312:
                            v237 = v763;
                            if ( v763 )
                            {
                              v238 = GetProcessHeap();
                              HeapFree(v238, 0, v237);
                            }
                            v239 = v830;
                            if ( v830 )
                            {
                              v240 = (void *)*((_QWORD *)v830 + 1);
                              if ( v240 )
                              {
                                v241 = GetProcessHeap();
                                HeapFree(v241, 0, v240);
                                v239[1] = 0LL;
                              }
                              v242 = (void *)v239[3];
                              if ( v242 )
                              {
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v242);
                                v239[3] = 0LL;
                              }
                              v244 = (void *)v239[5];
                              if ( v244 )
                              {
                                v245 = GetProcessHeap();
                                HeapFree(v245, 0, v244);
                                v239[5] = 0LL;
                              }
                              v246 = GetProcessHeap();
                              HeapFree(v246, 0, v239);
                              v830 = 0LL;
                            }
                            v247 = v810;
                            if ( v810 )
                            {
                              v248 = GetProcessHeap();
                              HeapFree(v248, 0, v247);
                            }
                            v249 = v784;
                            if ( v784 )
                            {
                              v250 = GetProcessHeap();
                              HeapFree(v250, 0, v249);
                            }
                            if ( v124 )
                            {
                              v251 = (void *)v124[1];
                              if ( v251 )
                              {
                                v252 = GetProcessHeap();
                                HeapFree(v252, 0, v251);
                                v124[1] = 0LL;
                              }
                              v253 = (void *)v124[3];
                              if ( v253 )
                              {
                                v254 = GetProcessHeap();
                                HeapFree(v254, 0, v253);
                                v124[3] = 0LL;
                              }
                              v255 = (void *)v124[5];
                              if ( v255 )
                              {
                                v256 = GetProcessHeap();
                                HeapFree(v256, 0, v255);
                                v124[5] = 0LL;
                              }
                              v257 = GetProcessHeap();
                              HeapFree(v257, 0, v124);
                            }
                            v258 = v781;
                            if ( v781 )
                            {
                              v259 = GetProcessHeap();
                              HeapFree(v259, 0, v258);
                            }
                            if ( v3 < 0 )
                              goto LABEL_589;
                            if ( !(_DWORD)v795 )
                              goto LABEL_338;
                            if ( v796 )
                            {
                              v784 = v796;
                              v757 = RtlULongLongAdd((unsigned __int64)v796, 4uLL, (unsigned __int64 *)&v784);
                              v3 = v757;
                              if ( (v757 & 0x80000000) != 0 )
                              {
                                v386 = v838;
                                v387 = v875;
                              }
                              else
                              {
                                v387 = (signed int *)v784;
                                v838 = v386;
                                if ( !v386 )
                                  v387 = 0LL;
                                v875 = v387;
                              }
                              if ( (v757 & 0x80000000) != 0 )
                                goto LABEL_589;
                              if ( v386 != 4 )
                                goto LABEL_44;
                              v794 = *v387;
                            }
                            else
                            {
                              v3 = -1073741811;
                              v757 = -1073741811;
                            }
                            if ( v3 < 0 )
                              goto LABEL_589;
                            v3 = v794;
                            if ( v794 == -805306333 )
                              v3 = -2147024774;
                            v757 = v3;
                            v794 = v3;
                            if ( v3 != -2147024774 && v3 < 0 )
                              goto LABEL_589;
                            if ( (_DWORD)v795 != 6 )
                            {
LABEL_338:
                              v3 = -1073425151;
                              goto LABEL_588;
                            }
                            if ( v796 )
                            {
                              v388 = v796;
                              j = v796;
                              do
                              {
                                v757 = RtlULongLongAdd((unsigned __int64)v388, 4uLL, (unsigned __int64 *)&j);
                                v3 = v757;
                                if ( (v757 & 0x80000000) != 0 )
                                  goto LABEL_523;
                                v757 = RtlULongLongAdd((unsigned __int64)j, v389, (unsigned __int64 *)&j);
                                v3 = v757;
                                if ( (v757 & 0x80000000) != 0 )
                                  goto LABEL_523;
                                v388 = j;
                              }
                              while ( v390 == -1 );
                              v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                              v3 = v757;
                              if ( (v757 & 0x80000000) != 0 )
                              {
LABEL_523:
                                v391 = v839;
                                v392 = v876;
                                goto LABEL_524;
                              }
                              v392 = j;
                              v839 = v391;
                              if ( !v391 )
                                v392 = 0LL;
                              v876 = v392;
LABEL_524:
                              if ( v3 < 0 )
                                goto LABEL_589;
                              if ( v391 != 8 )
                                goto LABEL_44;
                              v881 = *v392;
                            }
                            else
                            {
                              v3 = -1073741811;
                              v757 = -1073741811;
                            }
                            if ( v3 >= 0 )
                            {
                              if ( v796 )
                              {
                                v393 = v796;
                                j = v796;
                                do
                                {
                                  v757 = RtlULongLongAdd((unsigned __int64)v393, 4uLL, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    goto LABEL_538;
                                  v757 = RtlULongLongAdd((unsigned __int64)j, v394, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    goto LABEL_538;
                                  v393 = j;
                                }
                                while ( (unsigned int)(v395 + 1) < 2 );
                                v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                v3 = v757;
                                if ( (v757 & 0x80000000) != 0 )
                                {
LABEL_538:
                                  v396 = v840;
                                  v397 = v877;
                                  goto LABEL_539;
                                }
                                v397 = j;
                                v840 = v396;
                                if ( !v396 )
                                  v397 = 0LL;
                                v877 = v397;
LABEL_539:
                                if ( v3 < 0 )
                                  goto LABEL_589;
                                if ( v396 != 4 )
                                  goto LABEL_44;
                                v847 = *v397;
                              }
                              else
                              {
                                v3 = -1073741811;
                                v757 = -1073741811;
                              }
                              if ( v3 >= 0 )
                              {
                                if ( !v796 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_588;
                                }
                                v398 = v796;
                                j = v796;
                                while ( 1 )
                                {
                                  v757 = RtlULongLongAdd((unsigned __int64)v398, 4uLL, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    break;
                                  v757 = RtlULongLongAdd((unsigned __int64)j, v399, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    break;
                                  v398 = j;
                                  if ( (unsigned int)(v400 + 1) >= 3 )
                                  {
                                    v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                    v3 = v757;
                                    if ( (v757 & 0x80000000) == 0 )
                                    {
                                      v402 = j;
                                      v841 = v401;
                                      if ( !v401 )
                                        v402 = 0LL;
                                      v878 = v402;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_589;
                                v403 = (unsigned int *)v796;
                                j = v796;
                                do
                                {
                                  v404 = *v403;
                                  v757 = RtlULongLongAdd((unsigned __int64)v403, 4uLL, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    goto LABEL_562;
                                  v757 = RtlULongLongAdd((unsigned __int64)j, v404, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                    goto LABEL_562;
                                  v403 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v405 + 1) < 4 );
                                v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                v3 = v757;
                                if ( (v757 & 0x80000000) != 0 )
                                {
LABEL_562:
                                  v406 = v843;
                                  v407 = v879;
                                  goto LABEL_563;
                                }
                                v407 = (unsigned int *)j;
                                v843 = v406;
                                if ( !v406 )
                                  v407 = 0LL;
                                v879 = v407;
LABEL_563:
                                if ( v3 < 0 )
                                {
                                  v408 = v844;
                                }
                                else
                                {
                                  if ( v406 != 4 )
                                    goto LABEL_44;
                                  v408 = *v407;
                                  v844 = *v407;
                                }
                                if ( v3 >= 0 )
                                {
                                  v409 = (unsigned int *)v796;
                                  j = v796;
                                  do
                                  {
                                    v410 = *v409;
                                    v757 = RtlULongLongAdd((unsigned __int64)v409, 4uLL, (unsigned __int64 *)&j);
                                    v3 = v757;
                                    if ( (v757 & 0x80000000) != 0 )
                                      goto LABEL_576;
                                    v757 = RtlULongLongAdd((unsigned __int64)j, v410, (unsigned __int64 *)&j);
                                    v3 = v757;
                                    if ( (v757 & 0x80000000) != 0 )
                                      goto LABEL_576;
                                    v409 = (unsigned int *)j;
                                  }
                                  while ( (unsigned int)(v413 + 1) < 5 );
                                  v757 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                  v3 = v757;
                                  if ( (v757 & 0x80000000) != 0 )
                                  {
LABEL_576:
                                    v414 = v846;
                                    v415 = v880;
                                    goto LABEL_577;
                                  }
                                  v415 = j;
                                  v846 = v414;
                                  if ( !v414 )
                                    v415 = 0LL;
                                  v880 = v415;
LABEL_577:
                                  if ( v3 < 0 )
                                  {
                                    v416 = v817;
                                  }
                                  else
                                  {
                                    if ( v414 != 4 )
                                      goto LABEL_44;
                                    v416 = *v415;
                                    v817 = *v415;
                                  }
                                  if ( v3 >= 0 )
                                  {
                                    if ( v855 == v881 )
                                    {
                                      v823 = v847;
                                      v822 = v408;
                                      v813 = v416;
                                      if ( v408 > 4 || v411 > 4 )
                                      {
                                        v3 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(m_p, v412, v411);
                                        if ( v794 )
                                          v3 = v794;
                                      }
                                      goto LABEL_588;
                                    }
                                    goto LABEL_338;
                                  }
                                }
                              }
                            }
LABEL_589:
                            v5 = *(void **)v762;
                            v6 = v760;
LABEL_590:
                            *(_QWORD *)uAddend = 0LL;
                            v417 = (void *)ullAugend;
                            if ( ullAugend )
                            {
                              v418 = GetProcessHeap();
                              HeapFree(v418, 0, v417);
                              ullAugend = 0LL;
                            }
                            v795 = 0LL;
                            v419 = v796;
                            if ( v796 )
                            {
                              v420 = GetProcessHeap();
                              HeapFree(v420, 0, v419);
                              v796 = 0LL;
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
                            if ( !v813 )
                            {
LABEL_993:
                              v4 = v823;
                              v866 = v822;
                              v832.m_p = (unsigned __int8 *)m_p;
                              v797.m_p = 0LL;
                              goto LABEL_4;
                            }
                            v779 = 0LL;
                            v827 = 0LL;
                            v828 = 0LL;
                            v423 = 0LL;
                            v802 = 0;
                            v882 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                            v856 = 160LL;
                            v424 = GetProcessHeap();
                            v425 = HeapAlloc(v424, 8u, 0xA0uLL);
                            v788 = (SIZE_T)v425;
                            v426 = v425;
                            if ( !v425 )
                              goto LABEL_984;
                            memcpy_0(v425, v882, v856);
                            v427 = (unsigned int)v856;
                            v423 = v426;
                            v760 = v426;
                            v883 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                            v857 = 8LL;
                            v428 = GetProcessHeap();
                            v429 = HeapAlloc(v428, 8u, 8uLL);
                            dwBytes = (SIZE_T)v429;
                            v430 = v429;
                            if ( !v429 )
                            {
LABEL_984:
                              v430 = 0LL;
                              goto LABEL_985;
                            }
                            memcpy_0(v429, v883, v857);
                            v431 = v857;
                            v766 = v430;
                            v884 = __rdtsc();
                            uAugend = 0;
                            if ( RtlUIntAdd(4u, 4u, (unsigned int *)&v767) < 0
                              || (v814 = v767, RtlUIntAdd(0, v767, &uAugend) < 0)
                              || RtlUIntAdd(v432, v427, (unsigned int *)&v767) < 0
                              || (v814 = v767, v433 = RtlUIntAdd(uAugend, v767, &uAugend), (v435 | v433) < 0)
                              || RtlUIntAdd(v434, v431, (unsigned int *)&v767) < 0
                              || (v814 = v767, v436 = RtlUIntAdd(uAugend, v767, &uAugend), (v438 | v436) < 0)
                              || RtlUIntAdd(v437, v437 + 4, (unsigned int *)&v767) < 0
                              || (v814 = v767, v439 = RtlUIntAdd(uAugend, v767, &uAugend), (v440 | v439) < 0) )
                            {
                              v423 = v760;
                              goto LABEL_985;
                            }
                            HIDWORD(v778) = uAugend;
                            v441 = uAugend;
                            v442 = GetProcessHeap();
                            v443 = HeapAlloc(v442, 8u, v441);
                            if ( !v443 )
                              goto LABEL_645;
                            v779 = v443;
                            LODWORD(v778) = 0;
                            v848 = 4;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v443, 4uLL, &pullResult) < 0
                              || v444 + 2 > (unsigned int *)((char *)v444 + HIDWORD(v778)) )
                            {
                              goto LABEL_645;
                            }
                            v446 = (_DWORD *)pullResult;
                            *v444 = v445;
                            *v446 = v848;
                            v447 = v778 + 1;
                            LODWORD(v778) = v778 + 1;
                            if ( (_DWORD)v427 )
                            {
                              if ( !v779 )
                              {
                                if ( RtlUIntAdd(v445, v427, (unsigned int *)&v767) < 0 )
                                  goto LABEL_645;
                                v849 = v767;
                                if ( RtlUIntAdd(HIDWORD(v778), v767, (unsigned int *)&v778 + 1) < 0 )
                                  goto LABEL_645;
                                v447 = v778 + 1;
                                LODWORD(v778) = v778 + 1;
                                goto LABEL_627;
                              }
                              v448 = (unsigned int *)v779;
                              v781 = v779;
                              if ( v447 )
                              {
                                while ( RtlUIntAdd(4u, *v448, (unsigned int *)&v767) >= 0 )
                                {
                                  v849 = v767;
                                  if ( (int)RtlULongLongAdd(v449, (unsigned int)v767, (unsigned __int64 *)&v781) < 0 )
                                    break;
                                  v448 = (unsigned int *)v781;
                                  if ( v451 + 1 >= v450 )
                                    goto LABEL_622;
                                }
                                goto LABEL_645;
                              }
LABEL_622:
                              v452 = RtlULongLongAdd((unsigned __int64)v448, 4uLL, &pullResult);
                              if ( v452 < 0 || (char *)v453 + v427 + 4 > (char *)v779 + HIDWORD(v778) )
                                goto LABEL_645;
                              v454 = (const void *)v788;
                              v455 = (void *)pullResult;
                              *v453 = v427;
                              memcpy_0(v455, v454, v427);
                              v445 = 4;
                              v447 = v778 + 1;
                              LODWORD(v778) = v778 + 1;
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
                              if ( !v779 )
                              {
                                if ( RtlUIntAdd(v445, v431, (unsigned int *)&v767) < 0 )
                                  goto LABEL_645;
                                v850 = v767;
                                if ( RtlUIntAdd(HIDWORD(v778), v767, (unsigned int *)&v778 + 1) < 0 )
                                  goto LABEL_645;
                                v447 = v778 + 1;
                                LODWORD(v778) = v778 + 1;
                                goto LABEL_642;
                              }
                              v457 = (unsigned int *)v779;
                              v781 = v779;
                              if ( v447 )
                              {
                                while ( RtlUIntAdd(4u, *v457, (unsigned int *)&v767) >= 0 )
                                {
                                  v850 = v767;
                                  if ( (int)RtlULongLongAdd(v458, (unsigned int)v767, (unsigned __int64 *)&v781) < 0 )
                                    break;
                                  v457 = (unsigned int *)v781;
                                  if ( v460 + 1 >= v459 )
                                    goto LABEL_636;
                                }
                                goto LABEL_645;
                              }
LABEL_636:
                              v461 = RtlULongLongAdd((unsigned __int64)v457, 4uLL, &pullResult);
                              if ( v461 < 0 || (char *)v462 + v431 + 4 > (char *)v779 + HIDWORD(v778) )
                                goto LABEL_645;
                              v463 = (const void *)dwBytes;
                              v464 = (void *)pullResult;
                              *v462 = v431;
                              memcpy_0(v464, v463, v431);
                              v447 = v778 + 1;
                              LODWORD(v778) = v778 + 1;
                            }
                            else
                            {
                              v461 = -1073741811;
                            }
                            if ( v461 < 0 )
                              goto LABEL_645;
                            v456 = 4;
LABEL_642:
                            v885 = v884;
                            if ( v779 )
                            {
                              v466 = (unsigned int *)v779;
                              v781 = v779;
                              if ( v447 )
                              {
                                while ( RtlUIntAdd(4u, *v466, (unsigned int *)&v767) >= 0 )
                                {
                                  v851 = v767;
                                  if ( (int)RtlULongLongAdd(v467, (unsigned int)v767, (unsigned __int64 *)&v781) < 0 )
                                    break;
                                  v466 = (unsigned int *)v781;
                                  if ( v469 + 1 >= v468 )
                                    goto LABEL_650;
                                }
                                goto LABEL_645;
                              }
LABEL_650:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4uLL, &pullResult) < 0
                                || v470 + 3 > (_DWORD *)((char *)v779 + HIDWORD(v778)) )
                              {
                                goto LABEL_645;
                              }
                              v471 = (_QWORD *)pullResult;
                              *v470 = 8;
                              *v471 = v885;
                            }
                            else
                            {
                              if ( RtlUIntAdd(v456, 8u, (unsigned int *)&v767) < 0 )
                                goto LABEL_645;
                              v851 = v767;
                              if ( RtlUIntAdd(HIDWORD(v778), v767, (unsigned int *)&v778 + 1) < 0 )
                                goto LABEL_645;
                            }
                            LODWORD(v778) = v778 + 1;
                            if ( RtlUIntAdd(v465, v465, (unsigned int *)&v767) >= 0 )
                            {
                              v852 = v767;
                              puResult[0] = v767;
                              if ( RtlUIntAdd(v472, 8u, (unsigned int *)&v767) >= 0 )
                              {
                                v852 = v767;
                                if ( RtlUIntAdd(v473, v767, puResult) >= 0 )
                                {
                                  v762[0] = puResult[0];
                                  puResult[0] = 0;
                                  v474 = 0LL;
                                  v777 = 0LL;
                                  v761[1] = 0;
                                  v829 = 0LL;
                                  v810 = 0LL;
                                  psz = 0LL;
                                  LODWORD(v785) = 0;
                                  v781 = 0LL;
                                  v797.m_p = 0LL;
                                  v800 = 0;
                                  v858 = __rdtsc();
                                  v791 = 8;
                                  v475 = RtlUIntAdd(8u, HIDWORD(v778), &v791);
                                  if ( v475 >= 0 )
                                  {
                                    v478 = (v791 + 7) & 0xFFFFFFF8;
                                    if ( v478 >= v791 )
                                    {
                                      v791 = (v791 + 7) & 0xFFFFFFF8;
                                      v479 = v478;
                                      v480 = GetProcessHeap();
                                      v481 = HeapAlloc(v480, 8u, v479);
                                      if ( v481 )
                                      {
                                        v763 = v481;
                                        *v481 = v778;
                                        v475 = RtlULongLongAdd((unsigned __int64)v481, 4uLL, (unsigned __int64 *)&v763);
                                        if ( v475 < 0
                                          || (v483 = v763,
                                              *(_DWORD *)v763 = HIDWORD(v778),
                                              v475 = RtlULongLongAdd(
                                                       (unsigned __int64)v483,
                                                       v482,
                                                       (unsigned __int64 *)&v763),
                                              v475 < 0) )
                                        {
                                          v477 = 0LL;
                                          v476 = 0;
                                        }
                                        else
                                        {
                                          *(_QWORD *)((char *)v481 + v791 - 8) = v858;
                                          memcpy_0(v763, v779, HIDWORD(v778));
                                          v476 = v791;
                                          v477 = (SIZE_T)v481;
                                          v777 = (SIZE_T)v481;
                                          v481 = 0LL;
                                          v761[1] = v791;
                                        }
                                        if ( v481 )
                                        {
                                          v484 = GetProcessHeap();
                                          HeapFree(v484, 0, v481);
                                          v476 = v761[1];
                                          v477 = v777;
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
                                    goto LABEL_940;
                                  v888 = 0LL;
                                  v486 = 0LL;
                                  v889 = 0LL;
                                  v890 = 0LL;
                                  v891 = 0LL;
                                  v845 = 0LL;
                                  v887 = 0LL;
                                  if ( !v477 )
                                  {
                                    v487 = -1073741811;
LABEL_724:
                                    v485 = v487 | 0x10000000;
                                    if ( v485 < 0 )
                                      goto LABEL_940;
                                    v565 = (const void **)v829;
                                    uAugend = 4;
                                    v566 = RtlUIntAdd(4u, *(_DWORD *)v829, &uAugend);
                                    if ( v566 < 0
                                      || (v566 = RtlUIntAdd(uAugend, v567, &uAugend), v566 < 0)
                                      || (v566 = RtlUIntAdd(uAugend, *((_DWORD *)v565 + 4), &uAugend), v566 < 0)
                                      || (v566 = RtlUIntAdd(uAugend, v568, &uAugend), v566 < 0) )
                                    {
                                      v569 = v798;
                                    }
                                    else
                                    {
                                      v566 = RtlUIntAdd(uAugend, *((_DWORD *)v565 + 8), &uAugend);
                                      v569 = v798;
                                      if ( v566 >= 0 )
                                        v569 = uAugend;
                                      v798 = v569;
                                    }
                                    if ( v566 >= 0 )
                                    {
                                      v570 = v569;
                                      v571 = GetProcessHeap();
                                      v572 = HeapAlloc(v571, 8u, v570);
                                      if ( v572 )
                                      {
                                        *v572 = *(_DWORD *)v565;
                                        j = v572;
                                        v566 = RtlULongLongAdd((unsigned __int64)v572, 4uLL, (unsigned __int64 *)&j);
                                        if ( v566 >= 0 )
                                        {
                                          memcpy_0(j, v565[1], *(unsigned int *)v565);
                                          v566 = RtlULongLongAdd(
                                                   (unsigned __int64)j,
                                                   *(unsigned int *)v565,
                                                   (unsigned __int64 *)&j);
                                          if ( v566 >= 0 )
                                          {
                                            v573 = j;
                                            *(_DWORD *)j = *((_DWORD *)v565 + 4);
                                            v566 = RtlULongLongAdd((unsigned __int64)v573, 4uLL, (unsigned __int64 *)&j);
                                            if ( v566 >= 0 )
                                            {
                                              memcpy_0(j, v565[3], *((unsigned int *)v565 + 4));
                                              v566 = RtlULongLongAdd(
                                                       (unsigned __int64)j,
                                                       *((unsigned int *)v565 + 4),
                                                       (unsigned __int64 *)&j);
                                              if ( v566 >= 0 )
                                              {
                                                v574 = j;
                                                *(_DWORD *)j = *((_DWORD *)v565 + 8);
                                                v566 = RtlULongLongAdd(
                                                         (unsigned __int64)v574,
                                                         4uLL,
                                                         (unsigned __int64 *)&j);
                                                if ( v566 >= 0 )
                                                {
                                                  memcpy_0(j, v565[5], *((unsigned int *)v565 + 8));
                                                  v566 = RtlULongLongAdd(
                                                           (unsigned __int64)j,
                                                           *((unsigned int *)v565 + 8),
                                                           (unsigned __int64 *)&j);
                                                  if ( v566 >= 0 )
                                                  {
                                                    v810 = v572;
                                                    v572 = 0LL;
                                                    puResult[0] = v798;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        if ( v572 )
                                        {
                                          v575 = GetProcessHeap();
                                          HeapFree(v575, 0, v572);
                                        }
                                      }
                                      else
                                      {
                                        v566 = -1073741801;
                                      }
                                    }
                                    v485 = v566 | 0x10000000;
                                    if ( v485 < 0 )
                                      goto LABEL_940;
                                    v892 = 0LL;
                                    v853 = 0;
                                    v893 = 0LL;
                                    v854 = 0;
                                    v799 = 8;
                                    v576 = RtlUIntAdd(8u, v762[0], &v799);
                                    v485 = v576 | 0x10000000;
                                    if ( v576 >= 0 )
                                    {
                                      v578 = (v799 + 7) & 0xFFFFFFF8;
                                      if ( v578 >= v799 )
                                      {
                                        v818 = (v799 + 7) & 0xFFFFFFF8;
                                        v579 = RtlUIntAdd(v578, v577, &v818);
                                        v580 = v819;
                                        v485 = v579;
                                        if ( v579 >= 0 )
                                          v580 = v818;
                                        v819 = v580;
                                      }
                                      else
                                      {
                                        v485 = -1073741675;
                                      }
                                      if ( v485 < 0 )
                                        goto LABEL_940;
                                      if ( !v779 || (unsigned int)v778 <= 1 )
                                        goto LABEL_754;
                                      v581 = (unsigned int *)v779;
                                      v582 = 0;
                                      j = v779;
                                      while ( 1 )
                                      {
                                        v583 = *v581;
                                        v485 = RtlULongLongAdd((unsigned __int64)v581, 4uLL, (unsigned __int64 *)&j);
                                        if ( v485 < 0 )
                                          break;
                                        v485 = RtlULongLongAdd((unsigned __int64)j, v583, (unsigned __int64 *)&j);
                                        if ( v485 < 0 )
                                          break;
                                        v581 = (unsigned int *)j;
                                        if ( ++v582 )
                                        {
                                          v584 = *(_DWORD *)j;
                                          v485 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                          if ( v485 >= 0 )
                                          {
                                            v585 = j;
                                            v853 = v584;
                                            if ( !v584 )
                                              v585 = 0LL;
                                            v892 = v585;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v485 < 0 )
                                        goto LABEL_940;
                                      if ( (unsigned int)v778 > 2 )
                                      {
                                        v586 = (unsigned int *)v779;
                                        v587 = 0;
                                        j = v779;
                                        while ( 1 )
                                        {
                                          v588 = *v586;
                                          v485 = RtlULongLongAdd((unsigned __int64)v586, 4uLL, (unsigned __int64 *)&j);
                                          if ( v485 < 0 )
                                            break;
                                          v485 = RtlULongLongAdd((unsigned __int64)j, v588, (unsigned __int64 *)&j);
                                          if ( v485 < 0 )
                                            break;
                                          v586 = (unsigned int *)j;
                                          if ( (unsigned int)++v587 >= 2 )
                                          {
                                            v590 = *(_DWORD *)j;
                                            v485 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                            if ( v485 >= 0 )
                                            {
                                              v591 = j;
                                              v854 = v590;
                                              if ( !v590 )
                                                v591 = 0LL;
                                              v893 = v591;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v485 < 0 )
                                          goto LABEL_940;
                                        uAugend = 4;
                                        v485 = RtlUIntAdd(4u, v589, &uAugend);
                                        if ( v485 < 0
                                          || (v485 = RtlUIntAdd(uAugend, v592, &uAugend), v485 < 0)
                                          || (v485 = RtlUIntAdd(uAugend, v593, &uAugend), v485 < 0)
                                          || (v485 = RtlUIntAdd(uAugend, 4u, &uAugend), v485 < 0) )
                                        {
                                          v595 = v821;
                                        }
                                        else
                                        {
                                          v485 = RtlUIntAdd(uAugend, v594, &uAugend);
                                          v595 = v821;
                                          if ( v485 >= 0 )
                                            v595 = uAugend;
                                          v821 = v595;
                                        }
                                        if ( v485 < 0 )
                                          goto LABEL_940;
                                        if ( v595 > 0x400000 )
                                        {
                                          v485 = -2147418113;
                                          goto LABEL_940;
                                        }
                                        LODWORD(v785) = v595;
                                      }
                                      else
                                      {
LABEL_754:
                                        v485 = -1073741811;
                                      }
                                    }
                                    if ( v485 < 0 )
                                      goto LABEL_940;
                                    v596 = v785;
                                    v597 = GetProcessHeap();
                                    v598 = (unsigned int *)HeapAlloc(v597, 8u, v596);
                                    if ( v598 )
                                    {
                                      v599 = v598;
                                      psz = (unsigned __int64)v598;
                                      v485 = 0x10000000;
                                    }
                                    else
                                    {
                                      v485 = -805306345;
                                      v599 = 0LL;
                                    }
                                    if ( v485 < 0 )
                                      goto LABEL_940;
                                    if ( !v810 || !v599 )
                                    {
                                      v485 = -2147024809;
                                      goto LABEL_940;
                                    }
                                    v898[0] = v810;
                                    v899 = puResult[0];
                                    v900 = v785;
                                    v898[1] = v599;
                                    v901 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                      && (v602 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v603 = ((__int64 (__fastcall *)(__int64, _QWORD *))v602)(134LL, v898);
                                      v601 = v785;
                                      v485 = v603 | 0x10000000;
                                      if ( v603 >= 0 )
                                        v601 = v900;
                                      LODWORD(v785) = v601;
                                    }
                                    else
                                    {
                                      v600 = GetLastError();
                                      v485 = v600;
                                      if ( v600 > 0 )
                                        v485 = (unsigned __int16)v600 | 0x80070000;
                                      if ( v485 >= 0 )
                                        v485 = -2147467259;
                                      v601 = v785;
                                    }
                                    if ( v485 == -805306333 )
                                    {
                                      v485 = -2147024774;
                                      goto LABEL_940;
                                    }
                                    if ( v485 < 0 )
                                    {
LABEL_940:
                                      v719 = (void *)v777;
                                      if ( v777 )
                                      {
                                        v720 = GetProcessHeap();
                                        HeapFree(v720, 0, v719);
                                      }
                                      v721 = v829;
                                      if ( v829 )
                                      {
                                        v722 = (void *)*((_QWORD *)v829 + 1);
                                        if ( v722 )
                                        {
                                          v723 = GetProcessHeap();
                                          HeapFree(v723, 0, v722);
                                          v721[1] = 0LL;
                                        }
                                        v724 = (void *)v721[3];
                                        if ( v724 )
                                        {
                                          v725 = GetProcessHeap();
                                          HeapFree(v725, 0, v724);
                                          v721[3] = 0LL;
                                        }
                                        v726 = (void *)v721[5];
                                        if ( v726 )
                                        {
                                          v727 = GetProcessHeap();
                                          HeapFree(v727, 0, v726);
                                          v721[5] = 0LL;
                                        }
                                        v728 = GetProcessHeap();
                                        HeapFree(v728, 0, v721);
                                        v829 = 0LL;
                                      }
                                      v729 = v810;
                                      if ( v810 )
                                      {
                                        v730 = GetProcessHeap();
                                        HeapFree(v730, 0, v729);
                                      }
                                      v731 = (void *)psz;
                                      if ( psz )
                                      {
                                        v732 = GetProcessHeap();
                                        HeapFree(v732, 0, v731);
                                      }
                                      if ( v474 )
                                      {
                                        v733 = (void *)*((_QWORD *)v474 + 1);
                                        if ( v733 )
                                        {
                                          v734 = GetProcessHeap();
                                          HeapFree(v734, 0, v733);
                                          *((_QWORD *)v474 + 1) = 0LL;
                                        }
                                        v735 = (void *)*((_QWORD *)v474 + 3);
                                        if ( v735 )
                                        {
                                          v736 = GetProcessHeap();
                                          HeapFree(v736, 0, v735);
                                          *((_QWORD *)v474 + 3) = 0LL;
                                        }
                                        v737 = (void *)*((_QWORD *)v474 + 5);
                                        if ( v737 )
                                        {
                                          v738 = GetProcessHeap();
                                          HeapFree(v738, 0, v737);
                                          *((_QWORD *)v474 + 5) = 0LL;
                                        }
                                        v739 = GetProcessHeap();
                                        HeapFree(v739, 0, v474);
                                      }
                                      v740 = v797.m_p;
                                      if ( v797.m_p )
                                      {
                                        v741 = GetProcessHeap();
                                        HeapFree(v741, 0, v740);
                                      }
                                      if ( v485 >= 0 )
                                      {
                                        if ( (_DWORD)v827 )
                                        {
                                          v742 = (unsigned int *)v828;
                                          if ( v828 )
                                          {
                                            psz = (unsigned __int64)v828;
                                            if ( (int)RtlULongLongAdd((unsigned __int64)v828, 4uLL, &psz) >= 0 )
                                            {
                                              v746 = (int *)psz;
                                              v870 = v744;
                                              if ( !v744 )
                                                v746 = 0LL;
                                              v906 = v746;
                                              if ( v744 == (_DWORD)v745 )
                                              {
                                                v802 = *v746;
                                                if ( v802 >= 0 && v743 > 1 )
                                                {
                                                  for ( j = v742;
                                                        (int)RtlULongLongAdd(
                                                               (unsigned __int64)v742,
                                                               v745,
                                                               (unsigned __int64 *)&j) >= 0
                                                     && (int)RtlULongLongAdd(
                                                               (unsigned __int64)j,
                                                               *v742,
                                                               (unsigned __int64 *)&j) >= 0;
                                                        v742 = (unsigned int *)j )
                                                  {
                                                    if ( v747 != -1 )
                                                    {
                                                      if ( (int)RtlULongLongAdd(
                                                                  (unsigned __int64)j,
                                                                  v745,
                                                                  (unsigned __int64 *)&j) >= 0 )
                                                      {
                                                        v749 = j;
                                                        v895 = v748;
                                                        if ( !v748 )
                                                          v749 = 0LL;
                                                        v907 = v749;
                                                        if ( v748 == 8 )
                                                          v908 = *v749;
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
                                    v784 = 0LL;
                                    uAugend = 0;
                                    j = v599;
                                    if ( v601 < 4 )
                                      goto LABEL_809;
                                    v762[0] = *v599;
                                    v604 = RtlULongLongAdd((unsigned __int64)v599, 4uLL, (unsigned __int64 *)&j);
                                    if ( v604 < 0 || (v604 = RtlUIntAdd(0, 4u, &uAugend), v604 < 0) )
                                    {
LABEL_862:
                                      v485 = v604 | 0x10000000;
                                      if ( v485 < 0 )
                                        goto LABEL_940;
                                      v859 = 0LL;
                                      v646 = 0LL;
                                      v816 = 0LL;
                                      if ( !v474 || (v784 = (void *)*((_QWORD *)v474 + 1)) == 0LL || !*v474 )
                                      {
                                        v485 = -805306355;
                                        goto LABEL_940;
                                      }
                                      v647 = (unsigned int)*v474;
                                      v780 = 0;
                                      if ( !v647 )
                                        goto LABEL_901;
                                      v648 = v647 - 8;
                                      v788 = v648;
                                      v649 = (unsigned __int8 *)DirectUI::HAlloc(v648);
                                      dwBytes = (SIZE_T)v649;
                                      v650 = v649;
                                      if ( !v649 )
                                      {
                                        v646 = v816;
                                        goto LABEL_901;
                                      }
                                      v651 = (unsigned __int8 *)v784;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      v652 = 0;
                                      LOBYTE(v761[0]) = 0;
                                      v653 = v649;
                                      v773 = 0;
                                      v654 = 0;
                                      v655 = v648 & 7;
                                      if ( (v648 & 7) != 0 )
                                      {
                                        v761[1] = 0;
                                        v769 = -1;
                                        v776 = 0;
                                        v656 = 56;
                                        do
                                        {
                                          v657 = *v651++;
                                          if ( v654 >= 4 )
                                          {
                                            v658 = (v657 << v656) | v776;
                                            v776 = v658;
                                          }
                                          else
                                          {
                                            v658 = v776;
                                            LODWORD(v646) = (v657 << (v656 - 32)) | (unsigned int)v646;
                                          }
                                          ++v654;
                                          v656 -= 8;
                                        }
                                        while ( v654 < (int)v655 );
                                        v761[1] = (unsigned int)v646;
                                        v659 = 0;
                                        v654 = (unsigned int)v646 ^ 0x92F65A5;
                                        v660 = v658 ^ 0x699A899C;
                                        v773 = v654;
                                        v769 = v658 ^ 0x699A899C;
                                        if ( (v648 & 7) != 0 )
                                        {
                                          do
                                          {
                                            v782 = (SIZE_T)(v653 + 1);
                                            if ( v659 >= 4 )
                                            {
                                              v660 = __ROL4__(v660, 8);
                                              v661 = v660;
                                            }
                                            else
                                            {
                                              v654 = __ROL4__(v654, 8);
                                              v661 = v654;
                                            }
                                            *v653 = v661;
                                            ++v659;
                                            v653 = (_BYTE *)v782;
                                          }
                                          while ( v659 < (int)v655 );
                                          v654 = v773;
                                          v660 = v769;
                                        }
                                        if ( v655 <= 4 )
                                        {
                                          LODWORD(v646) = 0;
                                          v769 = 0;
                                          if ( v655 < 4 )
                                          {
                                            v654 = (unsigned int)v654 >> (8 * (4 - v655)) << (8 * (4 - v655));
                                            v773 = v654;
                                          }
LABEL_887:
                                          v782 = v648 >> 3;
                                          if ( v648 >> 3 )
                                          {
                                            v662 = HIDWORD(j);
                                            v663 = v653 + 7;
                                            v664 = v761[1];
                                            v665 = v651 + 2;
                                            v666 = v782;
                                            v667 = HIDWORD(j) ^ 0xAB69605E;
                                            v762[0] = WORD2(j);
                                            LODWORD(v767) = WORD1(j);
                                            uAugend = 24670;
                                            do
                                            {
                                              v668 = *(v665 - 1) | (*(v665 - 2) << 8);
                                              v669 = v665[2] << 8;
                                              v670 = *v665;
                                              v665 += 8;
                                              v671 = *(v665 - 7) | ((v670 | (v668 << 8)) << 8);
                                              v672 = v671 ^ v654;
                                              v673 = *(v665 - 3) | ((*(v665 - 4) | ((*(v665 - 5) | v669) << 8)) << 8);
                                              v674 = v672 ^ v673 ^ (unsigned int)v646 ^ v667;
                                              v675 = (__ROL4__(v674, 10) + v762[0] * __ROL4__(v674 + 1419157410, 5)) ^ v672;
                                              v676 = (WORD1(j) * __ROR4__(v662 + v675, 9) - __ROL4__(v675, 2)) ^ v674;
                                              v677 = (uAugend * (v676 - v762[0]) - (v676 >> 13)) ^ v675;
                                              v678 = (HIWORD(j) * __ROL4__(v677 ^ WORD1(j), 6) - __ROL4__(v677, 2)) ^ v676;
                                              v679 = (v662 - (v678 ^ 0xAB69605E)) ^ v677;
                                              v680 = (v767 * (v679 ^ v762[0])) ^ __ROR4__(v679, 6) ^ v678;
                                              v681 = (__ROL4__(v680, 2) + uAugend * __ROR4__(v662 + v680, 15)) ^ v679;
                                              v682 = (HIWORD(j) * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v680;
                                              v683 = __ROR4__(v682, 10) ^ (v762[0] * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
                                              v684 = (v683 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v683)) ^ v682;
                                              v685 = (HIWORD(j) * (uAugend + __ROR4__(~v684, 5))) ^ v683;
                                              v686 = (v685 - HIWORD(j)) ^ 0xAB69605E ^ v684;
                                              v687 = ((v686 >> 2) + v762[0] * __ROL4__(v686 ^ HIWORD(j), 2)) ^ v685;
                                              v688 = (__ROL4__(v687, 7) + WORD1(j) * __ROR4__(v687 - v662, 6)) ^ v686;
                                              v689 = (uAugend * (v688 ^ v762[0]) + __ROR4__(v688, 9)) ^ v687;
                                              v690 = (__ROL4__(v689, 7) + HIWORD(j) * __ROL4__(v689 ^ WORD1(j), 5)) ^ v688;
                                              v691 = v690 ^ v667 ^ v689;
                                              v692 = (v762[0] * (__ROR4__(v691, 3) - WORD1(j))) ^ v690;
                                              v693 = (uAugend * __ROR4__(v692 - v662, 1) - __ROR4__(v692, 6)) ^ v691;
                                              v694 = (__ROL4__(v693, 14) + HIWORD(j) * __ROL4__(v693 - 1419157410, 3)) ^ v692;
                                              v695 = (v762[0] * __ROL4__(v694 - 1419157410, 15) - __ROR4__(v694, 14)) ^ v693;
                                              v696 = (v695 >> 3) ^ (WORD1(j) * (v695 ^ uAugend)) ^ v694;
                                              v769 = v776 ^ v696;
                                              v776 = v673;
                                              v697 = v664 ^ __ROL4__(v696, 2) ^ (uAugend * __ROL4__(v696 ^ v662, 4));
                                              v664 = v671;
                                              v773 = v697 ^ v695;
                                              *(v663 - 4) = v697 ^ v695;
                                              v773 = __ROR4__(v773, 8);
                                              *v663 = v769;
                                              v663 += 8;
                                              v769 = __ROR4__(v769, 8);
                                              *(v663 - 13) = v773;
                                              v773 = __ROR4__(v773, 8);
                                              *(v663 - 9) = v769;
                                              v769 = __ROR4__(v769, 8);
                                              *(v663 - 14) = v773;
                                              v773 = __ROR4__(v773, 8);
                                              *(v663 - 10) = v769;
                                              v769 = __ROR4__(v769, 8);
                                              *(v663 - 15) = v773;
                                              *(v663 - 11) = v769;
                                              v654 = __ROR4__(v773, 8);
                                              LODWORD(v646) = __ROR4__(v769, 8);
                                              v773 = v654;
                                              v769 = (unsigned int)v646;
                                              --v666;
                                            }
                                            while ( v666 );
                                            v652 = v761[0];
                                            v1 = 0;
                                            v3 = v757;
                                            v474 = v781;
                                            v648 = v788;
                                            v650 = (unsigned __int8 *)dwBytes;
                                          }
                                          for ( k = 0LL; k < v648; ++k )
                                            v652 ^= v650[k];
                                          if ( v652 == *(_QWORD *)((char *)v784 + v648) )
                                          {
                                            v699 = v780;
                                            v646 = v650;
                                            v816 = v650;
                                            v650 = 0LL;
                                            v859 = v648;
                                          }
                                          else
                                          {
                                            v646 = v816;
                                            v699 = -1073425151;
                                          }
                                          if ( v650 )
                                          {
                                            DirectUI::HFree(v650);
                                            v646 = v816;
                                          }
                                          if ( v699 >= 0 )
                                          {
                                            v700 = v859;
                                            v485 = 0x10000000;
                                            v797.m_p = v646;
                                            v646 = 0LL;
                                            v816 = 0LL;
                                            v800 = v859;
                                            goto LABEL_902;
                                          }
LABEL_901:
                                          v700 = v800;
                                          v485 = -805306367;
LABEL_902:
                                          if ( v646 )
                                          {
                                            v701 = GetProcessHeap();
                                            HeapFree(v701, 0, v646);
                                            v700 = v800;
                                            v816 = 0LL;
                                          }
                                          if ( v485 >= 0 )
                                          {
                                            v763 = v797.m_p;
                                            v776 = 0;
                                            if ( v700 >= 4 )
                                            {
                                              LODWORD(v767) = *(_DWORD *)v797.m_p;
                                              v702 = RtlULongLongAdd(
                                                       (unsigned __int64)v797.m_p,
                                                       4uLL,
                                                       (unsigned __int64 *)&v763);
                                              if ( v702 < 0 )
                                                goto LABEL_939;
                                              v702 = RtlUIntAdd(0, 4u, &v776);
                                              if ( v702 < 0 )
                                                goto LABEL_939;
                                              if ( v703 - v776 >= 4 )
                                              {
                                                v704 = *(unsigned int *)v763;
                                                v702 = RtlULongLongAdd(
                                                         (unsigned __int64)v763,
                                                         4uLL,
                                                         (unsigned __int64 *)&v763);
                                                if ( v702 < 0 )
                                                  goto LABEL_939;
                                                v702 = RtlUIntAdd(v776, v705, &v776);
                                                if ( v702 < 0 )
                                                  goto LABEL_939;
                                                if ( v706 - v776 >= (unsigned int)v704 )
                                                {
                                                  v702 = RtlUIntAdd(v776, v704, &v776);
                                                  if ( v702 < 0 )
                                                    goto LABEL_939;
                                                  v709 = v763;
                                                  if ( (unsigned __int64)v707 + v708 >= (unsigned __int64)v763 + v704
                                                    && v708 + v707 - (_QWORD)v763 - v704 < 8 )
                                                  {
                                                    v761[1] = 0;
                                                    v710 = 0LL;
                                                    v784 = 0LL;
                                                    v702 = 0;
                                                    if ( !v763 )
                                                    {
LABEL_928:
                                                      if ( (_DWORD)v704 )
                                                      {
                                                        v718 = GetProcessHeap();
                                                        v710 = HeapAlloc(v718, 8u, v704);
                                                        v784 = v710;
                                                        if ( !v710 )
                                                        {
                                                          v702 = -1073741801;
                                                          goto LABEL_936;
                                                        }
                                                        v702 = 0;
                                                      }
                                                      if ( v709 )
                                                      {
                                                        memcpy_0(v710, v709, v704);
                                                        v710 = v784;
                                                      }
                                                      v828 = v710;
                                                      v827 = __PAIR64__(v704, v761[1]);
LABEL_936:
                                                      if ( v702 < 0 || (_DWORD)v767 == (_DWORD)v827 )
                                                        goto LABEL_939;
                                                      goto LABEL_938;
                                                    }
                                                    v702 = RtlULongLongAdd(
                                                             (unsigned __int64)v763,
                                                             (unsigned int)v704,
                                                             &v782);
                                                    if ( v702 < 0 )
                                                      goto LABEL_936;
                                                    v712 = v782;
                                                    if ( (unsigned __int64)v709 < v782 )
                                                    {
                                                      do
                                                      {
                                                        v702 = RtlULongLongAdd(v711, 4uLL, &v782);
                                                        if ( v702 < 0 )
                                                          goto LABEL_936;
                                                        if ( v782 > v714 )
                                                          goto LABEL_931;
                                                        v715 = RtlUIntAdd(4u, *v713, v762);
                                                        v702 = v715;
                                                        if ( v715 >= 0 )
                                                          v717 = v762[0];
                                                        v831 = v717;
                                                        if ( v715 < 0 )
                                                          goto LABEL_936;
                                                        v702 = RtlULongLongAdd(v716, v717, &v788);
                                                        if ( v702 < 0 )
                                                          goto LABEL_936;
                                                        v711 = v788;
                                                        if ( v788 > v712 )
                                                          goto LABEL_931;
                                                        ++v761[1];
                                                      }
                                                      while ( v788 < v712 );
                                                    }
                                                    if ( v711 == v712 )
                                                    {
                                                      v710 = 0LL;
                                                      goto LABEL_928;
                                                    }
LABEL_931:
                                                    v702 = -1073741811;
LABEL_939:
                                                    v485 = v702 | 0x10000000;
                                                    goto LABEL_940;
                                                  }
                                                }
                                              }
                                            }
LABEL_938:
                                            v702 = -1073741762;
                                            goto LABEL_939;
                                          }
                                          goto LABEL_940;
                                        }
                                        LODWORD(v646) = v660 >> (8 * (8 - v655)) << (8 * (8 - v655));
                                      }
                                      else
                                      {
                                        v761[1] = 0;
                                      }
                                      v769 = (unsigned int)v646;
                                      goto LABEL_887;
                                    }
                                    if ( v605 - uAugend < (unsigned int)v606 )
                                      goto LABEL_809;
                                    v782 = (SIZE_T)j;
                                    v788 = v606;
                                    v604 = RtlULongLongAdd(
                                             (unsigned __int64)j,
                                             (unsigned int)v606,
                                             (unsigned __int64 *)&j);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    v604 = RtlUIntAdd(uAugend, v607, &uAugend);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    if ( v608 - uAugend < 4 )
                                      goto LABEL_809;
                                    v609 = *(unsigned int *)j;
                                    v604 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    v604 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    if ( v610 - uAugend < (unsigned int)v609 )
                                      goto LABEL_809;
                                    dwBytes = (SIZE_T)j;
                                    v604 = RtlULongLongAdd(
                                             (unsigned __int64)j,
                                             (unsigned int)v609,
                                             (unsigned __int64 *)&j);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    v604 = RtlUIntAdd(uAugend, v609, &uAugend);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    if ( v611 - uAugend < 4 )
                                      goto LABEL_809;
                                    LODWORD(v767) = *(_DWORD *)j;
                                    v604 = RtlULongLongAdd((unsigned __int64)j, 4uLL, (unsigned __int64 *)&j);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    v604 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    if ( v612 - uAugend < v613 )
                                      goto LABEL_809;
                                    v604 = RtlUIntAdd(uAugend, v613, &uAugend);
                                    if ( v604 < 0 )
                                      goto LABEL_862;
                                    if ( v614 != uAugend || (unsigned int)(v615 + v609 + v616) + 12LL != v614 )
                                    {
LABEL_809:
                                      v604 = -1073741762;
                                      goto LABEL_862;
                                    }
                                    v617 = GetProcessHeap();
                                    v618 = HeapAlloc(v617, 8u, 0x30uLL);
                                    v619 = v618;
                                    if ( !v618 )
                                    {
                                      v604 = -1073741801;
LABEL_852:
                                      v474 = v784;
                                      v638 = 0LL;
                                      if ( v604 < 0 )
                                      {
                                        v638 = v784;
                                        v474 = 0LL;
                                      }
                                      v781 = v474;
                                      if ( v638 )
                                      {
                                        v639 = (void *)v638[1];
                                        if ( v639 )
                                        {
                                          v640 = GetProcessHeap();
                                          HeapFree(v640, 0, v639);
                                          v638[1] = 0LL;
                                        }
                                        v641 = (void *)v638[3];
                                        if ( v641 )
                                        {
                                          v642 = GetProcessHeap();
                                          HeapFree(v642, 0, v641);
                                          v638[3] = 0LL;
                                        }
                                        v643 = (void *)v638[5];
                                        if ( v643 )
                                        {
                                          v644 = GetProcessHeap();
                                          HeapFree(v644, 0, v643);
                                          v638[5] = 0LL;
                                        }
                                        v645 = GetProcessHeap();
                                        HeapFree(v645, 0, v638);
                                        v781 = v474;
                                      }
                                      goto LABEL_862;
                                    }
                                    v620 = (const void *)v782;
                                    if ( v782 )
                                    {
                                      *(_DWORD *)v618 = v762[0];
                                      v621 = GetProcessHeap();
                                      v622 = v788;
                                      v623 = HeapAlloc(v621, 8u, v788);
                                      if ( !v623 )
                                      {
LABEL_832:
                                        v604 = -1073741801;
                                        goto LABEL_844;
                                      }
                                      v619[1] = v623;
                                      memcpy_0(v623, v620, v622);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v618 = 0;
                                      v618[1] = 0LL;
                                    }
                                    v624 = (const void *)dwBytes;
                                    if ( dwBytes )
                                    {
                                      *((_DWORD *)v619 + 4) = v609;
                                      v625 = GetProcessHeap();
                                      v626 = HeapAlloc(v625, 8u, v609);
                                      if ( !v626 )
                                        goto LABEL_832;
                                      v619[3] = v626;
                                      memcpy_0(v626, v624, v609);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v619 + 4) = 0;
                                      v619[3] = 0LL;
                                    }
                                    if ( j )
                                    {
                                      v627 = v767;
                                      *((_DWORD *)v619 + 8) = v767;
                                      v628 = v627;
                                      v629 = GetProcessHeap();
                                      v630 = HeapAlloc(v629, 8u, v628);
                                      if ( !v630 )
                                        goto LABEL_832;
                                      v619[5] = v630;
                                      memcpy_0(v630, j, v628);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v619 + 8) = 0;
                                      v619[5] = 0LL;
                                    }
                                    v784 = v619;
                                    v604 = 0;
                                    v619 = 0LL;
LABEL_844:
                                    if ( v619 )
                                    {
                                      v631 = (void *)v619[1];
                                      if ( v631 )
                                      {
                                        v632 = GetProcessHeap();
                                        HeapFree(v632, 0, v631);
                                        v619[1] = 0LL;
                                      }
                                      v633 = (void *)v619[3];
                                      if ( v633 )
                                      {
                                        v634 = GetProcessHeap();
                                        HeapFree(v634, 0, v633);
                                        v619[3] = 0LL;
                                      }
                                      v635 = (void *)v619[5];
                                      if ( v635 )
                                      {
                                        v636 = GetProcessHeap();
                                        HeapFree(v636, 0, v635);
                                        v619[5] = 0LL;
                                      }
                                      v637 = GetProcessHeap();
                                      HeapFree(v637, 0, v619);
                                    }
                                    goto LABEL_852;
                                  }
                                  v488 = v476;
                                  dwBytes = v476;
                                  if ( !v476 || (v782 = v476 + 8LL, v489 = DirectUI::HAlloc(v782), (v784 = v489) == 0LL) )
                                  {
                                    v487 = -1073741823;
LABEL_714:
                                    v556 = v845;
                                    if ( v845 )
                                    {
                                      v557 = GetProcessHeap();
                                      HeapFree(v557, 0, v556);
                                      v845 = 0LL;
                                    }
                                    if ( v486 )
                                    {
                                      v558 = (void *)v486[1];
                                      if ( v558 )
                                      {
                                        v559 = GetProcessHeap();
                                        HeapFree(v559, 0, v558);
                                        v486[1] = 0LL;
                                      }
                                      v560 = (void *)v486[3];
                                      if ( v560 )
                                      {
                                        v561 = GetProcessHeap();
                                        HeapFree(v561, 0, v560);
                                        v486[3] = 0LL;
                                      }
                                      v562 = (void *)v486[5];
                                      if ( v562 )
                                      {
                                        v563 = GetProcessHeap();
                                        HeapFree(v563, 0, v562);
                                        v486[5] = 0LL;
                                      }
                                      v564 = GetProcessHeap();
                                      HeapFree(v564, 0, v486);
                                    }
                                    goto LABEL_724;
                                  }
                                  v490 = (unsigned __int8 *)v777;
                                  v491 = 0;
                                  LOBYTE(v761[0]) = 0;
                                  v492 = 0LL;
                                  if ( v488 )
                                  {
                                    do
                                    {
                                      v491 ^= *(_BYTE *)(v492 + v777);
                                      ++v492;
                                    }
                                    while ( v492 < v488 );
                                    LOBYTE(v761[0]) = v491;
                                  }
                                  v493 = v489;
                                  v763 = v489;
                                  v494 = -1;
                                  j = (void *)0xC81ECB17B1B54A58LL;
                                  v775 = 0;
                                  v771 = -1;
                                  v495 = 0;
                                  v761[1] = 0;
                                  uAugend = 0;
                                  v496 = v488 & 7;
                                  if ( (v488 & 7) != 0 )
                                  {
                                    v761[1] = 0;
                                    uAugend = 0;
                                    v497 = 0;
                                    v498 = 56;
                                    v499 = 0;
                                    v500 = 0;
                                    do
                                    {
                                      v501 = *v490++;
                                      if ( v497 >= 4 )
                                        v499 |= v501 << v498;
                                      else
                                        v500 |= v501 << (v498 - 32);
                                      ++v497;
                                      v498 -= 8;
                                    }
                                    while ( v497 < (int)v496 );
                                    v493 = v763;
                                    v761[1] = v499;
                                    uAugend = v500;
                                    v495 = v500 ^ 0xB17A307A;
                                    v502 = v499 ^ 0x42F6B18D;
                                    v775 = v500 ^ 0xB17A307A;
                                    v771 = v499 ^ 0x42F6B18D;
                                    v503 = 0;
                                    if ( (v488 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v788 = (SIZE_T)(v493 + 1);
                                        if ( v503 >= 4 )
                                        {
                                          v502 = __ROL4__(v502, 8);
                                          v504 = v502;
                                        }
                                        else
                                        {
                                          v495 = __ROL4__(v495, 8);
                                          v504 = v495;
                                        }
                                        *v493 = v504;
                                        ++v503;
                                        v493 = (_BYTE *)v788;
                                      }
                                      while ( v503 < (int)v496 );
                                      v495 = v775;
                                      v502 = v771;
                                      v763 = (LPVOID)v788;
                                    }
                                    if ( v496 > 4 )
                                    {
                                      v494 = v502 >> (8 * (8 - v496)) << (8 * (8 - v496));
                                      v771 = v494;
LABEL_691:
                                      v493 = v763;
                                      goto LABEL_692;
                                    }
                                    v494 = 0;
                                    v771 = 0;
                                    if ( v496 < 4 )
                                    {
                                      v495 = v495 >> (8 * (4 - v496)) << (8 * (4 - v496));
                                      v775 = v495;
                                      goto LABEL_691;
                                    }
                                  }
LABEL_692:
                                  v788 = v488 >> 3;
                                  if ( v488 >> 3 )
                                  {
                                    v505 = v788;
                                    v506 = v493 + 7;
                                    v507 = v761[1];
                                    v508 = v490 + 2;
                                    v509 = uAugend;
                                    v510 = WORD2(j);
                                    LODWORD(v767) = 19032;
                                    v780 = WORD1(j);
                                    do
                                    {
                                      v511 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
                                      v512 = v508[5];
                                      v513 = (v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8;
                                      v508 += 8;
                                      v514 = v512 | v513;
                                      v515 = v514 ^ v494;
                                      v516 = v511 ^ HIDWORD(j) ^ (v515 - 19032) ^ v495;
                                      v517 = (__ROR4__(v516, 7) + WORD1(j) * __ROR4__(v516 ^ HIDWORD(j), 15)) ^ v515;
                                      v518 = (v510 * __ROR4__(v517 - 1313519016, 9) - __ROR4__(v517, 10)) ^ v516;
                                      v519 = (__ROL4__(v518, 5) + HIWORD(j) * __ROL4__(v518 ^ v510, 4)) ^ v517;
                                      v520 = (HIDWORD(j) - (v519 ^ 0xB1B54A58)) ^ v518;
                                      v521 = (WORD1(j) * (v520 - 19032) - (v520 >> 6)) ^ v519;
                                      v522 = (19032 * (v510 ^ __ROR4__(v521, 15))) ^ v520;
                                      v523 = (v510 * (HIWORD(j) + __ROR4__(~v522, 3))) ^ v521;
                                      v524 = (v523 - HIDWORD(j) - 19032) ^ v522;
                                      v525 = (v780 * (v524 ^ HIWORD(j))) ^ __ROR4__(v524, 10) ^ v523;
                                      v526 = __ROR4__(v525, 3) ^ (v510 * __ROL4__(v525 ^ 0x4A58, 6)) ^ v524;
                                      v527 = (19032 * (__ROR4__(v526, 15) - HIWORD(j))) ^ v525;
                                      v528 = (v527 >> 15) ^ (19032 * __ROL4__(v527 - v510, 3)) ^ (v527 >> 1) ^ (19032 * (v527 ^ HIWORD(j))) ^ v526;
                                      v529 = (WORD1(j) * (v528 - v510) - (v528 >> 13)) ^ v527;
                                      v530 = __ROR4__(v529, 11) ^ (v510 * __ROR4__(-1313519016 - v529, 9)) ^ v528;
                                      v531 = (v530 - HIWORD(j) + 1313519016) ^ v529;
                                      v532 = (19032 * (v531 ^ WORD1(j)) - __ROR4__(v531, 7)) ^ v530;
                                      v533 = (WORD1(j) * __ROL4__(v532 ^ HIWORD(j), 4) - __ROR4__(v532, 16)) ^ v531;
                                      v534 = (__ROR4__(v533, 4) + v510 * __ROR4__(-1313519016 - v533, 10)) ^ v532;
                                      v535 = __ROR4__(v534, 9) ^ (HIWORD(j) * __ROR4__(v534 + 1313519016, 4)) ^ v533;
                                      v536 = (19032 * __ROL4__(v535 ^ HIDWORD(j), 8) - __ROL4__(v535, 2)) ^ v534;
                                      v537 = (WORD1(j) * __ROR4__(HIDWORD(j) - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                                      v538 = (v537 >> 8) ^ (v510 * (v537 ^ WORD1(j))) ^ v536;
                                      v539 = v538 ^ v537 ^ 0xB1B54A58;
                                      v540 = v509 ^ v538;
                                      v509 = v511;
                                      v775 = v540;
                                      v771 = v507 ^ HIDWORD(j) ^ v539;
                                      v507 = v514;
                                      *(v506 - 4) = v540;
                                      v775 = __ROR4__(v775, 8);
                                      *v506 = v771;
                                      v506 += 8;
                                      v771 = __ROR4__(v771, 8);
                                      *(v506 - 13) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v506 - 9) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v506 - 14) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v506 - 10) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v506 - 15) = v775;
                                      *(v506 - 11) = v771;
                                      v495 = __ROR4__(v775, 8);
                                      v494 = __ROR4__(v771, 8);
                                      v775 = v495;
                                      v771 = v494;
                                      --v505;
                                    }
                                    while ( v505 );
                                    v491 = v761[0];
                                    v1 = 0;
                                    v3 = v757;
                                    v474 = 0LL;
                                    v488 = dwBytes;
                                    v486 = 0LL;
                                  }
                                  v541 = v784;
                                  *(_QWORD *)((char *)v784 + v488) = v491;
                                  v542 = v782;
                                  v887 = v782;
                                  v845 = v541;
                                  v889 = 8LL;
                                  v888 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v891 = 160LL;
                                  v890 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                  v543 = GetProcessHeap();
                                  v544 = HeapAlloc(v543, 8u, 0x30uLL);
                                  v545 = v544;
                                  if ( v544 )
                                  {
                                    *v544 = v542;
                                    v546 = GetProcessHeap();
                                    v547 = HeapAlloc(v546, 8u, v542);
                                    if ( !v547 )
                                      goto LABEL_699;
                                    *((_QWORD *)v545 + 1) = v547;
                                    memcpy_0(v547, v784, v542);
                                    v545[4] = 160;
                                    v548 = GetProcessHeap();
                                    v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                                    if ( !v549 )
                                      goto LABEL_699;
                                    *((_QWORD *)v545 + 3) = v549;
                                    *v549 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v549[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v549[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v549[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v549[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v549[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v549[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v549[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v549[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v549[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    v545[8] = 8;
                                    v550 = GetProcessHeap();
                                    v551 = HeapAlloc(v550, 8u, 8uLL);
                                    if ( v551 )
                                    {
                                      *((_QWORD *)v545 + 5) = v551;
                                      v486 = v545;
                                      *v551 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v487 = 0;
                                      v545 = 0LL;
                                    }
                                    else
                                    {
LABEL_699:
                                      v487 = -1073741801;
                                    }
                                    if ( v545 )
                                    {
                                      v782 = *((_QWORD *)v545 + 1);
                                      if ( v782 )
                                      {
                                        v552 = GetProcessHeap();
                                        HeapFree(v552, 0, (LPVOID)v782);
                                        *((_QWORD *)v545 + 1) = 0LL;
                                      }
                                      v782 = *((_QWORD *)v545 + 3);
                                      if ( v782 )
                                      {
                                        v553 = GetProcessHeap();
                                        HeapFree(v553, 0, (LPVOID)v782);
                                        *((_QWORD *)v545 + 3) = 0LL;
                                      }
                                      v782 = *((_QWORD *)v545 + 5);
                                      if ( v782 )
                                      {
                                        v554 = GetProcessHeap();
                                        HeapFree(v554, 0, (LPVOID)v782);
                                        *((_QWORD *)v545 + 5) = 0LL;
                                      }
                                      v555 = GetProcessHeap();
                                      HeapFree(v555, 0, v545);
                                    }
                                  }
                                  else
                                  {
                                    v487 = -1073741801;
                                  }
                                  if ( v487 >= 0 )
                                  {
                                    v829 = v486;
                                    v486 = 0LL;
                                  }
                                  goto LABEL_714;
                                }
                              }
                            }
LABEL_645:
                            v423 = v760;
                            v430 = v766;
LABEL_985:
                            v778 = 0LL;
                            v750 = v779;
                            if ( v779 )
                            {
                              v751 = GetProcessHeap();
                              HeapFree(v751, 0, v750);
                              v779 = 0LL;
                            }
                            v827 = 0LL;
                            v752 = v828;
                            if ( v828 )
                            {
                              v753 = GetProcessHeap();
                              HeapFree(v753, 0, v752);
                              v828 = 0LL;
                            }
                            if ( v423 )
                            {
                              v754 = GetProcessHeap();
                              HeapFree(v754, 0, v423);
                            }
                            if ( v430 )
                            {
                              v755 = GetProcessHeap();
                              HeapFree(v755, 0, v430);
                            }
                            goto LABEL_993;
                          }
                          v285 = (const void *)dwBytes;
                          if ( dwBytes )
                          {
                            *(_DWORD *)v283 = v780;
                            v286 = GetProcessHeap();
                            v287 = HeapAlloc(v286, 8u, v777);
                            if ( !v287 )
                            {
LABEL_390:
                              v268 = -1073741801;
                              goto LABEL_402;
                            }
                            *(_QWORD *)(v284 + 8) = v287;
                            memcpy_0(v287, v285, v777);
                          }
                          else
                          {
                            *(_DWORD *)v283 = 0;
                            v283[1] = 0LL;
                          }
                          v288 = (const void *)psz;
                          if ( psz )
                          {
                            *(_DWORD *)(v284 + 16) = v274;
                            v289 = GetProcessHeap();
                            v290 = HeapAlloc(v289, 8u, v274);
                            if ( !v290 )
                              goto LABEL_390;
                            *(_QWORD *)(v284 + 24) = v290;
                            memcpy_0(v290, v288, v274);
                          }
                          else
                          {
                            *(_DWORD *)(v284 + 16) = 0;
                            *(_QWORD *)(v284 + 24) = 0LL;
                          }
                          if ( j )
                          {
                            *(_DWORD *)(v284 + 32) = v277;
                            v291 = GetProcessHeap();
                            v292 = HeapAlloc(v291, 8u, v277);
                            if ( !v292 )
                              goto LABEL_390;
                            *(_QWORD *)(v284 + 40) = v292;
                            memcpy_0(v292, j, v277);
                          }
                          else
                          {
                            *(_DWORD *)(v284 + 32) = 0;
                            *(_QWORD *)(v284 + 40) = 0LL;
                          }
                          v767 = v284;
                          v268 = 0;
                          v284 = 0LL;
LABEL_402:
                          if ( v284 )
                          {
                            v293 = *(void **)(v284 + 8);
                            if ( v293 )
                            {
                              v294 = GetProcessHeap();
                              HeapFree(v294, 0, v293);
                              *(_QWORD *)(v284 + 8) = 0LL;
                            }
                            v295 = *(void **)(v284 + 24);
                            if ( v295 )
                            {
                              v296 = GetProcessHeap();
                              HeapFree(v296, 0, v295);
                              *(_QWORD *)(v284 + 24) = 0LL;
                            }
                            v297 = *(void **)(v284 + 40);
                            if ( v297 )
                            {
                              v298 = GetProcessHeap();
                              HeapFree(v298, 0, v297);
                              *(_QWORD *)(v284 + 40) = 0LL;
                            }
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, (LPVOID)v284);
                          }
                          goto LABEL_410;
                        }
                      }
                    }
                  }
                }
              }
            }
            v268 = -1073741762;
LABEL_363:
            v124 = 0LL;
            goto LABEL_364;
          }
          v100 = (unsigned int *)ullAugend;
          v763 = (LPVOID)ullAugend;
          if ( uAddend[0] )
          {
            do
            {
              v101 = RtlUIntAdd(v45, *v100, puResult);
              v757 = v101;
              v3 = v101;
              if ( v101 >= 0 )
                v103 = puResult[0];
              v803 = v103;
              if ( v101 < 0 )
                goto LABEL_153;
              v757 = RtlULongLongAdd(v102, v103, (unsigned __int64 *)&v763);
              v3 = v757;
              if ( (v757 & 0x80000000) != 0 )
                goto LABEL_153;
              v100 = (unsigned int *)v763;
            }
            while ( v104 + 1 < uAddend[0] );
          }
          v757 = RtlULongLongAdd((unsigned __int64)v100, v45, &pullResult);
          v3 = v757;
          if ( (v757 & 0x80000000) != 0 )
            goto LABEL_153;
          if ( (unsigned __int64)(v105 + 2) <= ullAugend + uAddend[1] )
          {
            v106 = (_DWORD *)pullResult;
            *v105 = v45;
            *v106 = v804;
            ++uAddend[0];
            goto LABEL_153;
          }
LABEL_135:
          v3 = -1073741789;
          v757 = -1073741789;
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
  v4 = v802;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v3 >= 0 && v4 == 4 )
    v824 = *(_DWORD *)v832.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v824 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount() )
    return 1;
  return v1;
}
