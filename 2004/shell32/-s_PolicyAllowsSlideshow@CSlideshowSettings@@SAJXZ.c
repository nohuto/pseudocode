/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800C6ACC
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C6A8C (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18056A30C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r15d
  void *v2; // rbx
  int v3; // r14d
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r12
  _OWORD *v7; // rax
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  int v12; // r10d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r9d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  void *v47; // rsi
  unsigned int *v48; // r9
  unsigned int v49; // r11d
  _DWORD *v50; // rax
  int v51; // eax
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  _OWORD *v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  unsigned int v64; // r11d
  int v65; // edx
  int *v66; // r9
  int v67; // eax
  unsigned int v68; // ecx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  int v74; // eax
  size_t v75; // rdx
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  _DWORD *v101; // rax
  void *v102; // rsi
  HANDLE v103; // rax
  void *v104; // rsi
  HANDLE v105; // rax
  HANDLE v106; // rax
  void *v107; // rsi
  HANDLE v108; // rax
  void *v109; // rsi
  void *v110; // r13
  HANDLE v111; // rax
  _OWORD *v112; // rax
  _OWORD *v113; // r12
  _OWORD *v114; // rcx
  HANDLE v115; // rax
  _QWORD *v116; // rax
  _QWORD *v117; // r13
  unsigned int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r11d
  int v122; // r9d
  int v123; // eax
  unsigned int v124; // r10d
  int v125; // r11d
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // esi
  HANDLE v130; // rax
  void *v131; // rax
  unsigned int *v132; // r9
  unsigned int v133; // r10d
  _DWORD *v134; // rax
  int v135; // r11d
  unsigned int v136; // r10d
  LPVOID v137; // r11
  int v138; // r9d
  int v139; // eax
  unsigned int v140; // r11d
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned int v144; // ecx
  unsigned __int64 v145; // r9
  unsigned int v146; // r10d
  int v147; // r11d
  unsigned int *v148; // r9
  _DWORD *v149; // rax
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // eax
  unsigned int v154; // r10d
  int v155; // r9d
  unsigned int v156; // r11d
  int v157; // eax
  int v158; // r9d
  unsigned int v159; // r11d
  int v160; // eax
  int v161; // r9d
  unsigned int v162; // r11d
  int v163; // eax
  int v164; // r9d
  unsigned int v165; // r11d
  int v166; // eax
  int v167; // r9d
  unsigned int v168; // eax
  unsigned int v169; // r12d
  _DWORD *v170; // r13
  LPVOID v171; // r9
  int v172; // r14d
  unsigned int v173; // eax
  unsigned int v174; // esi
  HANDLE v175; // rax
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  void *v178; // rcx
  HANDLE v179; // rax
  _QWORD *v180; // r13
  int v181; // r14d
  unsigned __int64 v182; // rsi
  char *v183; // r12
  unsigned __int8 *v184; // r9
  unsigned __int8 v185; // al
  unsigned __int64 v186; // rcx
  int v187; // r11d
  _BYTE *v188; // r14
  unsigned int v189; // r10d
  unsigned int v190; // edx
  int v191; // r12d
  int v192; // r11d
  char v193; // r10
  int v194; // r8d
  int v195; // ecx
  unsigned int v196; // r11d
  int v197; // r12d
  unsigned int v198; // ecx
  unsigned int v199; // r8d
  char v200; // di
  unsigned __int64 v201; // rcx
  unsigned __int8 *v202; // rdx
  int v203; // edi
  int v204; // r12d
  int v205; // esi
  _BYTE *v206; // rax
  unsigned __int64 v207; // r14
  int v208; // r9d
  int v209; // r8d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  unsigned int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  unsigned int v222; // r11d
  unsigned int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  unsigned int v232; // r11d
  int v233; // r10d
  unsigned int v234; // r11d
  int v235; // r10d
  int v236; // r11d
  int v237; // r11d
  int v238; // r10d
  int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  unsigned int v244; // r14d
  HANDLE v245; // rax
  _DWORD *v246; // rax
  _DWORD *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rax
  HANDLE v250; // rax
  _OWORD *v251; // rax
  HANDLE v252; // rax
  _QWORD *v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  const void **v268; // r12
  int v269; // r9d
  int v270; // r14d
  int v271; // r9d
  unsigned int v272; // eax
  unsigned int v273; // esi
  HANDLE v274; // rax
  _DWORD *v275; // rsi
  void *v276; // rcx
  void *v277; // rcx
  HANDLE v278; // rax
  int v279; // eax
  int v280; // ecx
  unsigned int v281; // eax
  int v282; // eax
  unsigned int v283; // r9d
  unsigned int *v284; // rcx
  unsigned int v285; // r12d
  int v286; // r10d
  int v287; // r10d
  void *v288; // rax
  unsigned int *v289; // rcx
  unsigned int v290; // r12d
  int v291; // r9d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  int v295; // ecx
  int v296; // r11d
  unsigned int v297; // eax
  unsigned int v298; // esi
  HANDLE v299; // rax
  unsigned int *v300; // rax
  unsigned int *v301; // rsi
  FARPROC ProcAddress; // rax
  int v303; // eax
  unsigned int v304; // edx
  signed int LastError; // eax
  int v306; // r14d
  HANDLE v307; // rax
  _QWORD *v308; // r12
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  __int64 v329; // r11
  int v330; // r9d
  int *v331; // rax
  SIZE_T v332; // r13
  unsigned int *v333; // rcx
  unsigned int *v334; // r9
  SIZE_T v335; // r14
  unsigned int *v336; // rcx
  unsigned int v337; // r9d
  unsigned int *v338; // r10
  unsigned int v339; // r8d
  SIZE_T v340; // r12
  unsigned int v341; // ecx
  HANDLE v342; // rax
  _QWORD *v343; // rsi
  int v344; // r14d
  HANDLE v345; // rax
  void *v346; // rax
  const void *v347; // r13
  HANDLE v348; // rax
  void *v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  void *v355; // r12
  HANDLE v356; // rax
  void *v357; // r12
  HANDLE v358; // rax
  HANDLE v359; // rax
  _QWORD *v360; // rsi
  void *v361; // r12
  HANDLE v362; // rax
  void *v363; // r12
  HANDLE v364; // rax
  void *v365; // r12
  HANDLE v366; // rax
  HANDLE v367; // rax
  unsigned int v368; // r12d
  unsigned int v369; // eax
  unsigned __int64 v370; // r14
  void *v371; // rax
  int v372; // r11d
  DirectUI *v373; // r13
  unsigned __int8 *v374; // r9
  unsigned __int8 v375; // al
  _BYTE *v376; // rsi
  unsigned __int8 *v377; // rdx
  char v378; // r10
  int v379; // ebx
  int v380; // r8d
  int v381; // ecx
  unsigned int v382; // r11d
  unsigned int v383; // r10d
  int v384; // ecx
  unsigned int v385; // r8d
  int v386; // ebx
  char v387; // di
  _BYTE *v388; // r14
  char *v389; // rsi
  unsigned int v390; // ebx
  int v391; // r12d
  unsigned int v392; // r13d
  int v393; // eax
  int v394; // r9d
  int v395; // r10d
  int v396; // r8d
  int v397; // ecx
  int v398; // r8d
  int v399; // r11d
  int v400; // r10d
  unsigned int v401; // r11d
  int v402; // r10d
  int v403; // r11d
  unsigned int v404; // r10d
  int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  unsigned int v408; // r10d
  int v409; // r11d
  int v410; // r10d
  unsigned int v411; // r11d
  int v412; // r10d
  int v413; // r11d
  int v414; // r10d
  int v415; // r11d
  int v416; // r10d
  int v417; // r11d
  int v418; // r10d
  int v419; // r11d
  unsigned int v420; // r10d
  int v421; // r11d
  int v422; // edx
  int v423; // ecx
  int v424; // r11d
  int v425; // edx
  int v426; // r10d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  int v430; // r11d
  int v431; // r10d
  int v432; // r11d
  unsigned __int64 i; // rcx
  DirectUI *v434; // rsi
  int v435; // r14d
  HANDLE v436; // rax
  unsigned int v437; // r10d
  __int64 v438; // r9
  __int64 v439; // r10
  void *v440; // r11
  void *v441; // rsi
  SIZE_T v442; // r13
  void *v443; // r12
  void *v444; // r9
  LPVOID v445; // r11
  int *v446; // r9
  unsigned __int64 v447; // r11
  int v448; // eax
  unsigned __int64 v449; // r9
  unsigned int v450; // r10d
  HANDLE v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r9d
  _QWORD *v456; // rax
  LPVOID v457; // rcx
  unsigned int v458; // r10d
  int v459; // r9d
  int v460; // r9d
  _DWORD *v461; // rax
  LPVOID v462; // rcx
  unsigned int v463; // r10d
  int v464; // r9d
  int v465; // r10d
  LPVOID v466; // r11
  unsigned int *v467; // rcx
  unsigned int v468; // esi
  int v469; // r9d
  int v470; // r9d
  unsigned int *v471; // rax
  unsigned int v472; // esi
  unsigned int *v473; // rcx
  unsigned int v474; // r12d
  unsigned int v475; // r10d
  const void *v476; // r11
  int v477; // r9d
  int v478; // r9d
  _DWORD *v479; // rax
  int v480; // ecx
  void *v481; // rbx
  HANDLE v482; // rax
  void *v483; // rbx
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  unsigned int v487; // ebx
  int *v488; // r9
  unsigned __int64 v489; // r9
  int v490; // r10d
  unsigned int v491; // r11d
  int v492; // eax
  _DWORD *v493; // r9
  int v494; // r8d
  _OWORD *v495; // rcx
  __int64 v496; // rax
  unsigned int v497; // r10d
  LPVOID v498; // r11
  int v499; // r9d
  int *v500; // r10
  unsigned __int64 v501; // r10
  unsigned int v502; // r9d
  int v503; // r11d
  int v504; // eax
  _DWORD *v505; // r10
  int v506; // r8d
  _QWORD *v507; // rax
  unsigned int v508; // r10d
  int *v509; // r10
  unsigned __int64 v510; // r10
  unsigned int v511; // r9d
  int v512; // r11d
  _DWORD *v513; // r10
  _QWORD *v514; // rax
  unsigned int v515; // ecx
  unsigned int v516; // r9d
  size_t *v517; // r11
  size_t *v518; // r13
  int v519; // esi
  unsigned int v520; // r9d
  LPVOID v521; // r10
  void *v522; // r11
  unsigned int v523; // eax
  unsigned int v524; // esi
  HANDLE v525; // rax
  char *v526; // rax
  char *v527; // r12
  unsigned int v528; // r9d
  SIZE_T v529; // rcx
  HANDLE v530; // rax
  int v531; // esi
  _QWORD *v532; // r12
  int v533; // esi
  unsigned __int64 v534; // rsi
  unsigned __int8 *v535; // r9
  unsigned __int8 v536; // al
  unsigned __int64 v537; // rcx
  SIZE_T v538; // rcx
  unsigned int v539; // r10d
  int v540; // r11d
  unsigned int v541; // edx
  int v542; // r11d
  char v543; // r10
  unsigned int v544; // edi
  int v545; // r8d
  int v546; // ecx
  unsigned int v547; // r11d
  unsigned int v548; // ecx
  unsigned int v549; // r8d
  _BYTE *v550; // rdi
  int v551; // ebx
  char v552; // r14
  unsigned __int8 *v553; // rdx
  int v554; // esi
  char *v555; // rdi
  int v556; // r13d
  unsigned int v557; // r12d
  _BYTE *v558; // rax
  int v559; // r9d
  int v560; // r8d
  int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  unsigned int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  unsigned int v573; // r11d
  unsigned int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  unsigned int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  __int64 v594; // rcx
  void *v595; // rax
  unsigned int v596; // esi
  HANDLE v597; // rax
  _DWORD *v598; // rax
  _DWORD *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rax
  HANDLE v602; // rax
  _OWORD *v603; // rax
  HANDLE v604; // rax
  _QWORD *v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  HANDLE v618; // rax
  const void **v619; // r12
  int v620; // esi
  int v621; // r9d
  unsigned __int64 v622; // r11
  int v623; // r9d
  unsigned int v624; // eax
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rax
  void *v628; // rbx
  int v629; // eax
  void *v630; // rcx
  int v631; // eax
  void *v632; // rcx
  int v633; // eax
  HANDLE v634; // rax
  int v635; // eax
  int v636; // ecx
  unsigned int v637; // eax
  int v638; // eax
  unsigned int v639; // r9d
  unsigned int *v640; // rcx
  int v641; // ebx
  unsigned int v642; // r12d
  int v643; // ebx
  unsigned __int64 v644; // rax
  unsigned int v645; // ebx
  HANDLE v646; // rax
  int *v647; // rax
  int *v648; // rbx
  unsigned int *v649; // rcx
  int v650; // ebx
  unsigned int v651; // r12d
  int v652; // r9d
  int v653; // ebx
  unsigned __int64 v654; // rax
  int v655; // r10d
  int v656; // r11d
  unsigned int v657; // eax
  FARPROC v658; // rax
  int v659; // eax
  unsigned int v660; // edx
  signed int v661; // eax
  SIZE_T v662; // rcx
  int *v663; // r8
  unsigned int *v664; // r10
  SIZE_T v665; // rsi
  unsigned int *v666; // r8
  unsigned int v667; // r10d
  unsigned int *v668; // r11
  unsigned int v669; // r9d
  SIZE_T v670; // r12
  unsigned int v671; // r8d
  HANDLE v672; // rax
  _QWORD *v673; // rax
  _QWORD *v674; // rbx
  int v675; // esi
  HANDLE v676; // rax
  HANDLE v677; // rax
  const void *v678; // r13
  HANDLE v679; // rax
  void *v680; // rax
  char *v681; // r13
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // rsi
  HANDLE v685; // rax
  void *v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  HANDLE v693; // rax
  _QWORD *v694; // rbx
  void *v695; // r12
  HANDLE v696; // rax
  void *v697; // r12
  HANDLE v698; // rax
  void *v699; // r12
  DirectUI *v700; // rbx
  unsigned int v701; // r12d
  __int64 v702; // rsi
  unsigned __int64 v703; // rsi
  void *v704; // rax
  int v705; // r11d
  DirectUI *v706; // r8
  unsigned __int8 *v707; // r10
  unsigned __int8 v708; // al
  SIZE_T v709; // rcx
  unsigned int v710; // ebx
  unsigned int v711; // edx
  char v712; // di
  int v713; // r9d
  unsigned int v714; // ecx
  unsigned int v715; // ebx
  int v716; // ecx
  unsigned int v717; // r9d
  int v718; // r12d
  _BYTE *v719; // rdi
  char v720; // al
  void *v721; // rdx
  _BYTE *v722; // r13
  int v723; // esi
  unsigned __int8 *v724; // r14
  int v725; // r12d
  char *v726; // rax
  int v727; // r10d
  int v728; // r9d
  int v729; // ecx
  int v730; // r10d
  int v731; // r11d
  int v732; // r9d
  unsigned int v733; // r8d
  int v734; // r11d
  unsigned int v735; // r8d
  int v736; // r11d
  int v737; // r8d
  unsigned int v738; // r11d
  int v739; // r8d
  int v740; // r11d
  int v741; // r8d
  unsigned int v742; // r11d
  int v743; // r8d
  int v744; // r11d
  unsigned int v745; // ebx
  int v746; // r11d
  int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  unsigned int v750; // r11d
  int v751; // ebx
  int v752; // r11d
  int v753; // ebx
  unsigned int v754; // r11d
  int v755; // ecx
  unsigned int v756; // ebx
  int v757; // edx
  int v758; // r11d
  int v759; // r11d
  int v760; // ebx
  int v761; // r11d
  int v762; // ebx
  int v763; // r11d
  int v764; // ebx
  unsigned __int64 j; // rcx
  int v766; // edi
  HANDLE v767; // rax
  int v768; // esi
  unsigned int v769; // r10d
  __int64 v770; // r9
  __int64 v771; // r10
  void *v772; // r11
  const void *v773; // rbx
  SIZE_T v774; // rdi
  void *v775; // r12
  void *v776; // r9
  LPVOID v777; // r11
  int *v778; // r9
  unsigned __int64 v779; // r11
  int v780; // eax
  unsigned __int64 v781; // r9
  unsigned int v782; // r10d
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  _QWORD *v786; // r12
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  HANDLE v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  unsigned int *v807; // rbx
  unsigned int v808; // r9d
  int v809; // r10d
  int *v810; // r11
  int *v811; // rax
  __int64 v812; // r10
  int v813; // r9d
  int v814; // r9d
  _QWORD *v815; // r11
  _QWORD *v816; // rax
  int v817; // [rsp+38h] [rbp-D0h]
  int v818; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v819; // [rsp+3Ch] [rbp-CCh]
  unsigned __int8 v820; // [rsp+3Ch] [rbp-CCh]
  int v821[2]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v822; // [rsp+48h] [rbp-C0h]
  __int64 v823; // [rsp+50h] [rbp-B8h]
  LPVOID v824; // [rsp+58h] [rbp-B0h] BYREF
  void *v825; // [rsp+60h] [rbp-A8h] BYREF
  size_t v826; // [rsp+68h] [rbp-A0h] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  unsigned int v829; // [rsp+80h] [rbp-88h]
  unsigned int v830; // [rsp+84h] [rbp-84h] BYREF
  size_t v831; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v832; // [rsp+90h] [rbp-78h]
  LPVOID v833; // [rsp+98h] [rbp-70h] BYREF
  void *v834; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v835; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v837; // [rsp+B8h] [rbp-50h]
  unsigned int v838; // [rsp+BCh] [rbp-4Ch]
  LPVOID v839; // [rsp+C0h] [rbp-48h]
  int v840; // [rsp+C8h] [rbp-40h]
  LPVOID v841; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v842; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v843; // [rsp+DCh] [rbp-2Ch] BYREF
  void *v844; // [rsp+E0h] [rbp-28h]
  LPVOID v845; // [rsp+E8h] [rbp-20h] BYREF
  int v846; // [rsp+F0h] [rbp-18h]
  void *v847; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v848[2]; // [rsp+100h] [rbp-8h]
  int v849; // [rsp+110h] [rbp+8h]
  int v850; // [rsp+114h] [rbp+Ch]
  unsigned int v851; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v852; // [rsp+11Ch] [rbp+14h]
  unsigned int v853; // [rsp+120h] [rbp+18h]
  unsigned int v854; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v855; // [rsp+128h] [rbp+20h]
  unsigned int v856; // [rsp+130h] [rbp+28h]
  int v857; // [rsp+138h] [rbp+30h]
  int v858; // [rsp+13Ch] [rbp+34h]
  int v859; // [rsp+140h] [rbp+38h]
  unsigned int v860; // [rsp+144h] [rbp+3Ch]
  int v861; // [rsp+148h] [rbp+40h]
  int v862; // [rsp+14Ch] [rbp+44h]
  int v863; // [rsp+150h] [rbp+48h]
  unsigned int v864; // [rsp+154h] [rbp+4Ch]
  unsigned int v865; // [rsp+158h] [rbp+50h]
  DirectUI *v866; // [rsp+160h] [rbp+58h]
  DirectUI *v867; // [rsp+168h] [rbp+60h]
  LPVOID v868; // [rsp+170h] [rbp+68h]
  unsigned int v869; // [rsp+178h] [rbp+70h]
  int v870; // [rsp+17Ch] [rbp+74h]
  unsigned int v871; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v872; // [rsp+184h] [rbp+7Ch]
  unsigned int v873; // [rsp+188h] [rbp+80h]
  unsigned int v874; // [rsp+18Ch] [rbp+84h]
  unsigned int v875; // [rsp+190h] [rbp+88h]
  unsigned int v876; // [rsp+194h] [rbp+8Ch]
  unsigned int v877; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v878; // [rsp+1A0h] [rbp+98h]
  LPVOID v879; // [rsp+1A8h] [rbp+A0h]
  LPVOID v880[2]; // [rsp+1B0h] [rbp+A8h]
  int v881; // [rsp+1C0h] [rbp+B8h]
  int v882; // [rsp+1C4h] [rbp+BCh]
  int v883; // [rsp+1C8h] [rbp+C0h]
  int v884; // [rsp+1CCh] [rbp+C4h]
  int v885; // [rsp+1D0h] [rbp+C8h]
  int v886; // [rsp+1D4h] [rbp+CCh]
  unsigned int v887; // [rsp+1D8h] [rbp+D0h]
  int v888; // [rsp+1E0h] [rbp+D8h]
  int v889; // [rsp+1E8h] [rbp+E0h]
  int v890; // [rsp+1F0h] [rbp+E8h]
  int v891; // [rsp+1F4h] [rbp+ECh]
  LPVOID v892; // [rsp+1F8h] [rbp+F0h]
  LPVOID v893; // [rsp+200h] [rbp+F8h]
  unsigned int v894; // [rsp+208h] [rbp+100h]
  int *v895; // [rsp+210h] [rbp+108h] BYREF
  int v896; // [rsp+218h] [rbp+110h]
  int v897; // [rsp+21Ch] [rbp+114h]
  int v898; // [rsp+220h] [rbp+118h]
  int v899; // [rsp+224h] [rbp+11Ch]
  int v900; // [rsp+228h] [rbp+120h]
  int v901; // [rsp+22Ch] [rbp+124h]
  unsigned int v902; // [rsp+230h] [rbp+128h]
  int v903; // [rsp+238h] [rbp+130h]
  unsigned __int64 v904; // [rsp+240h] [rbp+138h]
  void *v905; // [rsp+248h] [rbp+140h]
  unsigned __int64 v906; // [rsp+250h] [rbp+148h]
  unsigned int v907; // [rsp+258h] [rbp+150h]
  _OWORD *v908; // [rsp+260h] [rbp+158h]
  _QWORD *v909; // [rsp+268h] [rbp+160h]
  unsigned __int64 v910; // [rsp+270h] [rbp+168h]
  unsigned __int64 v911; // [rsp+278h] [rbp+170h]
  int v912; // [rsp+280h] [rbp+178h]
  void *v913; // [rsp+288h] [rbp+180h]
  void *v914; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v916; // [rsp+2A0h] [rbp+198h]
  int v917; // [rsp+2A8h] [rbp+1A0h]
  int *v918; // [rsp+2B0h] [rbp+1A8h]
  _QWORD *v919; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v920; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v921; // [rsp+2C8h] [rbp+1C0h]
  unsigned int *v922; // [rsp+2D0h] [rbp+1C8h]
  _DWORD *v923; // [rsp+2D8h] [rbp+1D0h]
  __int64 v924; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v925; // [rsp+2E8h] [rbp+1E0h]
  _QWORD *v926; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v927; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v928; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v929; // [rsp+308h] [rbp+200h]
  HMODULE hModule; // [rsp+310h] [rbp+208h] BYREF
  int v931; // [rsp+318h] [rbp+210h]
  int v932; // [rsp+31Ch] [rbp+214h]
  int v933; // [rsp+320h] [rbp+218h]
  _QWORD v934[2]; // [rsp+328h] [rbp+220h] BYREF
  int v935; // [rsp+338h] [rbp+230h]
  unsigned int v936; // [rsp+33Ch] [rbp+234h]
  int v937; // [rsp+340h] [rbp+238h]
  _QWORD v938[2]; // [rsp+348h] [rbp+240h] BYREF
  int v939; // [rsp+358h] [rbp+250h]
  unsigned int v940; // [rsp+35Ch] [rbp+254h]
  int v941; // [rsp+360h] [rbp+258h]
  __int64 v942; // [rsp+368h] [rbp+260h]
  size_t v943; // [rsp+370h] [rbp+268h]
  __int64 *v944; // [rsp+378h] [rbp+270h]
  __int64 v945; // [rsp+380h] [rbp+278h]
  _OWORD *v946; // [rsp+388h] [rbp+280h]
  __int64 v947; // [rsp+390h] [rbp+288h]
  int *v948; // [rsp+398h] [rbp+290h]
  _QWORD *v949; // [rsp+3A0h] [rbp+298h]
  char *v950; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v951; // [rsp+3B0h] [rbp+2A8h]
  __int64 v952; // [rsp+3B8h] [rbp+2B0h]
  _OWORD *v953; // [rsp+3C0h] [rbp+2B8h]
  __int64 v954; // [rsp+3C8h] [rbp+2C0h]
  SIZE_T dwBytes; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *Src; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v957; // [rsp+3E0h] [rbp+2D8h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v895 = 0LL;
  v849 = 0;
  v876 = 0;
  v835 = 0LL;
  v862 = 0;
  v875 = 0;
  v905 = LocalAlloc(0x40u, 4uLL);
  v2 = v905;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v835);
  if ( v2 )
  {
    v835 = (SIZE_T)v2;
    v868 = 0LL;
    *(_OWORD *)v848 = 0LL;
    v908 = &unk_1806D5960;
    v4 = 0LL;
    lpMem = 0LL;
    v870 = 0;
    v850 = 0;
    ProcessHeap = GetProcessHeap();
    v830 = -1;
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v6 )
    {
      v3 = -1073741801;
      v817 = -1073741801;
      goto LABEL_144;
    }
    v7 = v908;
    *(_QWORD *)v821 = v6;
    *v6 = *v908;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
    v6[5] = v7[5];
    v6[6] = v7[6];
    v6[7] = v7[7];
    v6[8] = v7[8];
    v6[9] = v7[9];
    v909 = &unk_1806D58B8;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
      goto LABEL_55;
    v868 = v9;
    *v9 = *v909;
    v904 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v11 = RtlUIntAdd(4u, 4, (unsigned int *)&v957);
    v12 = v840;
    v3 = v11;
    v817 = v11;
    if ( v11 >= 0 )
      v12 = v957;
    v840 = v12;
    if ( v11 < 0 )
      goto LABEL_113;
    v13 = RtlUIntAdd(0, v12, (unsigned int *)&dwBytes);
    v3 = v13 | 0x10000000;
    v817 = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_113;
    v15 = RtlUIntAdd(v14, 160, (unsigned int *)&v957);
    v817 = v15;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = v957;
    v840 = v16;
    if ( v15 < 0 )
      goto LABEL_113;
    v17 = RtlUIntAdd(dwBytes, v16, (unsigned int *)&dwBytes);
    v3 = v19 | v17;
    v817 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_113;
    v20 = RtlUIntAdd(v18, v18 + 4, (unsigned int *)&v957);
    v817 = v20;
    v3 = v20;
    if ( v20 >= 0 )
      v21 = v957;
    v840 = v21;
    if ( v20 < 0 )
      goto LABEL_113;
    v22 = RtlUIntAdd(dwBytes, v21, (unsigned int *)&dwBytes);
    v3 = v24 | v22;
    v817 = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_113;
    v25 = RtlUIntAdd(v23, v23 + 4, (unsigned int *)&v957);
    v817 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = v957;
    v840 = v26;
    if ( v25 < 0 )
      goto LABEL_113;
    v27 = RtlUIntAdd(dwBytes, v26, (unsigned int *)&dwBytes);
    v3 = v29 | v27;
    v817 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_113;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
      goto LABEL_111;
    v31 = RtlUIntAdd(v30, 2 * ((int)pcchLength + 1), (unsigned int *)&v957);
    v817 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = v957;
    v840 = v32;
    if ( v31 < 0 )
      goto LABEL_113;
    v33 = RtlUIntAdd(dwBytes, v32, (unsigned int *)&dwBytes);
    v3 = v33 | 0x10000000;
    v817 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_113;
    v35 = RtlUIntAdd(v34, v34, (unsigned int *)&v957);
    v817 = v35;
    v3 = v35;
    if ( v35 >= 0 )
      v36 = v957;
    v840 = v36;
    if ( v35 < 0 )
      goto LABEL_113;
    v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
    v3 = v39 | v37;
    v817 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_113;
    v40 = RtlUIntAdd(v38, v38, (unsigned int *)&v957);
    v817 = v40;
    v3 = v40;
    if ( v40 >= 0 )
      v41 = v957;
    v840 = v41;
    if ( v40 < 0 )
      goto LABEL_113;
    v42 = RtlUIntAdd(dwBytes, v41, (unsigned int *)&dwBytes);
    v3 = v43 | v42;
    v817 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_113;
    HIDWORD(Size) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    v47 = 0LL;
    if ( !v46 )
    {
LABEL_55:
      v3 = -1073741801;
LABEL_112:
      v817 = v3;
      goto LABEL_113;
    }
    lpMem = v46;
    LODWORD(Size) = 0;
    v888 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v834);
    v817 = v3;
    if ( v3 < 0 )
      goto LABEL_113;
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(Size)) )
      goto LABEL_110;
    v50 = v834;
    *v48 = v49;
    *v50 = v888;
    v51 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v55 = (int *)lpMem;
      v826 = (size_t)lpMem;
      if ( v51 )
      {
        while ( 1 )
        {
          v56 = RtlUIntAdd(4u, *v55, (unsigned int *)&v957);
          v817 = v56;
          v3 = v56;
          if ( v56 >= 0 )
            v58 = v957;
          v863 = v58;
          if ( v56 < 0 )
            break;
          v817 = RtlULongLongAdd(v57, v58, &v826);
          v3 = v817;
          if ( v817 < 0 )
            break;
          v55 = (int *)v826;
          if ( v59 + 1 >= (unsigned int)Size )
            goto LABEL_62;
        }
        v53 = 4;
      }
      else
      {
LABEL_62:
        v817 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v834);
        v3 = v817;
        if ( v817 >= 0 )
        {
          if ( v60 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_110;
          v61 = v834;
          v62 = v53 + 124;
          *v60 = 160;
          *v61 = *v6;
          v61[1] = v6[1];
          v61[2] = v6[2];
          v61[3] = v6[3];
          v61[4] = v6[4];
          v61[5] = v6[5];
          v61[6] = v6[6];
          *(_OWORD *)((char *)v61 + v62 - 16) = v6[7];
          *(_OWORD *)((char *)v61 + v62) = *(_OWORD *)((char *)v6 + v62);
          *(_OWORD *)((char *)v61 + v62 + 16) = *(_OWORD *)((char *)v6 + v62 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v52 = RtlUIntAdd(v49, 160, (unsigned int *)&v957);
      v54 = v863;
      v3 = v52;
      v817 = v52;
      if ( v52 >= 0 )
        v54 = v957;
      v863 = v54;
      if ( v52 >= 0 )
      {
        v817 = RtlUIntAdd(HIDWORD(Size), v54, (unsigned int *)&Size + 1);
        v3 = v817;
        if ( v817 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_67:
          if ( !lpMem )
          {
            v63 = RtlUIntAdd(v53, 8, (unsigned int *)&v957);
            v65 = v861;
            v3 = v63;
            v817 = v63;
            if ( v63 >= 0 )
              v65 = v957;
            v861 = v65;
            if ( v63 >= 0 )
            {
              v817 = RtlUIntAdd(HIDWORD(Size), v65, (unsigned int *)&Size + 1);
              v3 = v817;
              if ( v817 >= 0 )
              {
                LODWORD(Size) = Size + 1;
LABEL_85:
                v906 = v904;
                if ( !lpMem )
                {
                  v74 = RtlUIntAdd(v64, 8, (unsigned int *)&v957);
                  v75 = v860;
                  v3 = v74;
                  v817 = v74;
                  if ( v74 >= 0 )
                    v75 = (unsigned int)v957;
                  v860 = v75;
                  if ( v74 >= 0 )
                  {
                    v817 = RtlUIntAdd(HIDWORD(Size), v75, (unsigned int *)&Size + 1);
                    v3 = v817;
                    if ( v817 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_101;
                    }
                  }
                  goto LABEL_100;
                }
                v76 = (int *)lpMem;
                v826 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v77 = RtlUIntAdd(4u, *v76, (unsigned int *)&v957);
                    v817 = v77;
                    v3 = v77;
                    if ( v77 >= 0 )
                      v79 = v957;
                    v860 = v79;
                    if ( v77 < 0 )
                      break;
                    v817 = RtlULongLongAdd(v78, v79, &v826);
                    v3 = v817;
                    if ( v817 < 0 )
                      break;
                    v76 = (int *)v826;
                    if ( v80 + 1 >= (unsigned int)Size )
                      goto LABEL_97;
                  }
LABEL_100:
                  if ( v3 >= 0 )
                  {
LABEL_101:
                    if ( StringCchLengthW(L"Personalization-Enabled", v75, &v826) >= 0 )
                    {
                      v817 = RtlULongLongAdd(v826, 1LL, &v826);
                      v3 = v817;
                      if ( v817 >= 0 )
                      {
                        if ( 2 * (_DWORD)v826 )
                        {
                          if ( lpMem )
                          {
                            v85 = (int *)lpMem;
                            v826 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v86 = RtlUIntAdd(4u, *v85, (unsigned int *)&v957);
                                v817 = v86;
                                v3 = v86;
                                if ( v86 >= 0 )
                                  v88 = v957;
                                v859 = v88;
                                if ( v86 < 0 )
                                  break;
                                v817 = RtlULongLongAdd(v87, v88, &v826);
                                v3 = v817;
                                if ( v817 < 0 )
                                  break;
                                v85 = (int *)v826;
                                LODWORD(v47) = (_DWORD)v47 + 1;
                                if ( (unsigned int)v47 >= (unsigned int)Size )
                                  goto LABEL_120;
                              }
                              v47 = 0LL;
                            }
                            else
                            {
LABEL_120:
                              v47 = 0LL;
                              v817 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v834);
                              v3 = v817;
                              if ( v817 >= 0 )
                              {
                                if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v91 = v834;
                                  *v89 = v90;
                                  memcpy_0(v91, L"Personalization-Enabled", (unsigned int)v90);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v3 = -1073741789;
                                  v817 = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v83 = RtlUIntAdd(4u, 2 * (int)v826, (unsigned int *)&v957);
                            v84 = v859;
                            v3 = v83;
                            v817 = v83;
                            if ( v83 >= 0 )
                              v84 = v957;
                            v859 = v84;
                            if ( v83 >= 0 )
                            {
                              v817 = RtlUIntAdd(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
                              v3 = v817;
                              if ( v817 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                v3 = 0;
                                v817 = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v3 = -1073741811;
                          v817 = -1073741811;
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      v889 = v862;
                      if ( lpMem )
                      {
                        v95 = (int *)lpMem;
                        v826 = (size_t)lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&v957);
                            v817 = v96;
                            v3 = v96;
                            if ( v96 >= 0 )
                              v98 = v957;
                            v858 = v98;
                            if ( v96 < 0 )
                              break;
                            v817 = RtlULongLongAdd(v97, v98, &v826);
                            v3 = v817;
                            if ( v817 < 0 )
                              break;
                            v95 = (int *)v826;
                            if ( v99 + 1 >= (unsigned int)Size )
                              goto LABEL_139;
                          }
                          v93 = 4;
                        }
                        else
                        {
LABEL_139:
                          v817 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v834);
                          v3 = v817;
                          if ( v817 >= 0 )
                          {
                            if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_142;
                            v101 = v834;
                            *v100 = v93;
                            *v101 = v889;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v92 = RtlUIntAdd(4u, 4, (unsigned int *)&v957);
                        v94 = v858;
                        v3 = v92;
                        v817 = v92;
                        if ( v92 >= 0 )
                          v94 = v957;
                        v858 = v94;
                        if ( v92 >= 0 )
                        {
                          v817 = RtlUIntAdd(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
                          v3 = v817;
                          if ( v817 >= 0 )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_173:
                            v856 = v93;
                            if ( !lpMem )
                            {
                              v139 = RtlUIntAdd(v93, v93, (unsigned int *)&v957);
                              v141 = v857;
                              v3 = v139;
                              v817 = v139;
                              if ( v139 >= 0 )
                                v141 = v957;
                              v857 = v141;
                              if ( v139 >= 0 )
                              {
                                v817 = RtlUIntAdd(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
                                v3 = v817;
                                if ( v817 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_191;
                                }
                              }
                              goto LABEL_190;
                            }
                            v142 = (int *)lpMem;
                            v826 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v143 = RtlUIntAdd(4u, *v142, (unsigned int *)&v957);
                                v817 = v143;
                                v3 = v143;
                                if ( v143 >= 0 )
                                  v146 = v957;
                                v857 = v146;
                                if ( v143 < 0 )
                                  break;
                                v817 = RtlULongLongAdd(v145, v146, &v826);
                                v3 = v817;
                                if ( v817 < 0 )
                                {
                                  v140 = 4;
                                  goto LABEL_190;
                                }
                                v142 = (int *)v826;
                                if ( v147 + 1 >= (unsigned int)Size )
                                  goto LABEL_185;
                              }
                              v140 = v144;
LABEL_190:
                              if ( v3 >= 0 )
                              {
LABEL_191:
                                v150 = RtlUIntAdd(v140, v140, (unsigned int *)&v957);
                                v152 = v846;
                                v3 = v150;
                                v817 = v150;
                                if ( v150 >= 0 )
                                  v152 = v957;
                                v846 = v152;
                                if ( v150 < 0 )
                                  goto LABEL_216;
                                LODWORD(dwBytes) = v152;
                                v153 = RtlUIntAdd(v151, 8, (unsigned int *)&v957);
                                v817 = v153;
                                v155 = v154;
                                v3 = v153;
                                if ( v153 >= 0 )
                                  v155 = v957;
                                v846 = v155;
                                if ( v153 < 0 )
                                  goto LABEL_216;
                                v817 = RtlUIntAdd(v154, v155, (unsigned int *)&dwBytes);
                                v3 = v817;
                                if ( v817 < 0 )
                                  goto LABEL_216;
                                v157 = RtlUIntAdd(v156, v156, (unsigned int *)&v957);
                                v817 = v157;
                                v3 = v157;
                                if ( v157 >= 0 )
                                  v158 = v957;
                                v846 = v158;
                                if ( v157 < 0 )
                                  goto LABEL_216;
                                v817 = RtlUIntAdd(dwBytes, v158, (unsigned int *)&dwBytes);
                                v3 = v817;
                                if ( v817 < 0 )
                                  goto LABEL_216;
                                v160 = RtlUIntAdd(v159, v159, (unsigned int *)&v957);
                                v817 = v160;
                                v3 = v160;
                                if ( v160 >= 0 )
                                  v161 = v957;
                                v846 = v161;
                                if ( v160 < 0 )
                                  goto LABEL_216;
                                v817 = RtlUIntAdd(dwBytes, v161, (unsigned int *)&dwBytes);
                                v3 = v817;
                                if ( v817 < 0 )
                                  goto LABEL_216;
                                v163 = RtlUIntAdd(v162, v162, (unsigned int *)&v957);
                                v817 = v163;
                                v3 = v163;
                                if ( v163 >= 0 )
                                  v164 = v957;
                                v846 = v164;
                                if ( v163 < 0 )
                                  goto LABEL_216;
                                v817 = RtlUIntAdd(dwBytes, v164, (unsigned int *)&dwBytes);
                                v3 = v817;
                                if ( v817 < 0 )
                                  goto LABEL_216;
                                v166 = RtlUIntAdd(v165, v165, (unsigned int *)&v957);
                                v817 = v166;
                                v3 = v166;
                                if ( v166 >= 0 )
                                  v167 = v957;
                                v846 = v167;
                                if ( v166 < 0 )
                                {
LABEL_216:
                                  v168 = v856;
                                }
                                else
                                {
                                  v3 = RtlUIntAdd(dwBytes, v167, (unsigned int *)&dwBytes);
                                  v817 = v3;
                                  v168 = v856;
                                  if ( v3 >= 0 )
                                    v168 = dwBytes;
                                }
                                v829 = v168;
                                if ( v3 < 0 )
                                  goto LABEL_143;
                                v824 = 0LL;
                                v169 = 0;
                                v879 = 0LL;
                                v826 = 0LL;
                                v170 = 0LL;
                                LODWORD(v957) = 0;
                                v839 = 0LL;
                                v837 = 0;
                                v822 = 0LL;
                                v845 = 0LL;
                                v864 = 0;
                                v911 = __rdtsc();
                                v842 = 8;
                                v172 = RtlUIntAdd(8u, SHIDWORD(Size), &v842);
                                if ( v172 >= 0 )
                                {
                                  v173 = (v842 + 7) & 0xFFFFFFF8;
                                  if ( v173 >= v842 )
                                  {
                                    v842 = (v842 + 7) & 0xFFFFFFF8;
                                    v174 = v173;
                                    v175 = GetProcessHeap();
                                    v176 = HeapAlloc(v175, 8u, v174);
                                    if ( v176 )
                                    {
                                      Src = v176;
                                      *v176 = Size;
                                      v172 = RtlULongLongAdd((unsigned __int64)v176, 4LL, (unsigned __int64 *)&Src);
                                      if ( v172 < 0
                                        || (v178 = Src,
                                            *(_DWORD *)Src = HIDWORD(Size),
                                            v172 = RtlULongLongAdd(
                                                     (unsigned __int64)v178,
                                                     v177,
                                                     (unsigned __int64 *)&Src),
                                            v172 < 0) )
                                      {
                                        v171 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v176 + v842 - 8) = v911;
                                        memcpy_0(Src, lpMem, HIDWORD(Size));
                                        v824 = v176;
                                        v171 = v176;
                                        v176 = 0LL;
                                        v169 = v842;
                                      }
                                      if ( v176 )
                                      {
                                        v179 = GetProcessHeap();
                                        HeapFree(v179, 0, v176);
                                        v171 = v824;
                                      }
                                    }
                                    else
                                    {
                                      v172 = -1073741801;
                                      v171 = 0LL;
                                    }
                                    v47 = 0LL;
                                  }
                                  else
                                  {
                                    v172 = -1073741675;
                                  }
                                }
                                v3 = v172 | 0x10000000;
                                v817 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v892 = 0LL;
                                v180 = 0LL;
                                v841 = 0LL;
                                if ( v171 )
                                {
                                  v182 = v169;
                                  v844 = (void *)v169;
                                  if ( v169
                                    && (v825 = DirectUI::HAlloc((DirectUI *)(v169 + 8LL)), (v183 = (char *)v825) != 0LL) )
                                  {
                                    v184 = (unsigned __int8 *)v824;
                                    v185 = 0;
                                    v819 = 0;
                                    v186 = 0LL;
                                    if ( v182 )
                                    {
                                      do
                                        v185 ^= *((_BYTE *)v824 + v186++);
                                      while ( v186 < v182 );
                                      v819 = v185;
                                    }
                                    v187 = -1;
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    LODWORD(v823) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v188 = v825;
                                    v189 = 0;
                                    v190 = v182 & 7;
                                    if ( (v182 & 7) != 0 )
                                    {
                                      LODWORD(v823) = 0;
                                      LODWORD(dwBytes) = 0;
                                      v191 = 0;
                                      v192 = 0;
                                      v193 = 56;
                                      do
                                      {
                                        v194 = *v184++;
                                        if ( v192 >= 4 )
                                        {
                                          v195 = dwBytes;
                                          v191 |= v194 << v193;
                                        }
                                        else
                                        {
                                          v195 = (v194 << (v193 - 32)) | dwBytes;
                                          LODWORD(dwBytes) = v195;
                                        }
                                        ++v192;
                                        v193 -= 8;
                                      }
                                      while ( v192 < (int)v190 );
                                      LODWORD(v823) = v191;
                                      v189 = v195 ^ 0xB17A307A;
                                      v196 = v191 ^ 0x42F6B18D;
                                      v197 = 0;
                                      v198 = v195 ^ 0xB17A307A;
                                      v199 = v196;
                                      if ( (v182 & 7) != 0 )
                                      {
                                        do
                                        {
                                          pcchLength = (size_t)(v188 + 1);
                                          if ( v197 >= 4 )
                                          {
                                            v199 = __ROL4__(v199, 8);
                                            v200 = v199;
                                          }
                                          else
                                          {
                                            v198 = __ROL4__(v198, 8);
                                            v200 = v198;
                                          }
                                          *v188 = v200;
                                          ++v197;
                                          v188 = (_BYTE *)pcchLength;
                                        }
                                        while ( v197 < (int)v190 );
                                      }
                                      if ( v190 <= 4 )
                                      {
                                        v187 = 0;
                                        if ( v190 < 4 )
                                          v189 = v189 >> (8 * (4 - v190)) << (8 * (4 - v190));
                                      }
                                      else
                                      {
                                        v187 = v196 >> (8 * (8 - v190)) << (8 * (8 - v190));
                                      }
                                      v183 = (char *)v825;
                                    }
                                    v201 = v182 >> 3;
                                    if ( v182 >> 3 )
                                    {
                                      v202 = v184 + 2;
                                      v203 = v823;
                                      v204 = dwBytes;
                                      v205 = WORD2(Src);
                                      v818 = WORD1(Src);
                                      v206 = v188 + 7;
                                      v207 = v201;
                                      do
                                      {
                                        v208 = v202[1] | ((*v202 | ((*(v202 - 1) | (*(v202 - 2) << 8)) << 8)) << 8);
                                        v209 = v202[5] | ((v202[4] | ((v202[3] | (v202[2] << 8)) << 8)) << 8);
                                        pcchLength = (size_t)(v202 + 8);
                                        v210 = v209 ^ v187;
                                        v211 = HIDWORD(Src) ^ v208 ^ (v210 - 19032) ^ v189;
                                        v212 = (__ROR4__(v211, 7) + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v211, 15)) ^ v210;
                                        v213 = (v205 * __ROR4__(v212 - 1313519016, 9) - __ROR4__(v212, 10)) ^ v211;
                                        v214 = (__ROL4__(v213, 5) + HIWORD(Src) * __ROL4__(v213 ^ v205, 4)) ^ v212;
                                        v215 = (HIDWORD(Src) - (v214 ^ 0xB1B54A58)) ^ v213;
                                        v216 = (WORD1(Src) * (v215 - 19032) - (v215 >> 6)) ^ v214;
                                        v217 = (19032 * (v205 ^ __ROR4__(v216, 15))) ^ v215;
                                        v218 = (v205 * (HIWORD(Src) + __ROR4__(~v217, 3))) ^ v216;
                                        v219 = (v218 - 19032 - HIDWORD(Src)) ^ v217;
                                        v220 = (v818 * (v219 ^ HIWORD(Src))) ^ __ROR4__(v219, 10) ^ v218;
                                        v221 = __ROR4__(v220, 3) ^ (v205 * __ROL4__(v220 ^ 0x4A58, 6)) ^ v219;
                                        v222 = (19032 * (__ROR4__(v221, 15) - HIWORD(Src))) ^ v220;
                                        v223 = (v222 >> 15) ^ (19032 * __ROL4__(v222 - v205, 3)) ^ (v222 >> 1) ^ (19032 * (v222 ^ HIWORD(Src))) ^ v221;
                                        v224 = (WORD1(Src) * (v223 - v205) - (v223 >> 13)) ^ v222;
                                        v225 = __ROR4__(v224, 11) ^ (v205 * __ROR4__(-1313519016 - v224, 9)) ^ v223;
                                        v226 = (v225 + 1313519016 - HIWORD(Src)) ^ v224;
                                        v227 = (19032 * (v226 ^ WORD1(Src)) - __ROR4__(v226, 7)) ^ v225;
                                        v228 = (WORD1(Src) * __ROL4__(v227 ^ HIWORD(Src), 4) - __ROR4__(v227, 16)) ^ v226;
                                        v229 = (__ROR4__(v228, 4) + v205 * __ROR4__(-1313519016 - v228, 10)) ^ v227;
                                        v230 = __ROR4__(v229, 9) ^ (HIWORD(Src) * __ROR4__(v229 + 1313519016, 4)) ^ v228;
                                        v231 = (19032 * __ROL4__(HIDWORD(Src) ^ v230, 8) - __ROL4__(v230, 2)) ^ v229;
                                        v232 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v231, 11) - __ROR4__(v231, 12)) ^ v230;
                                        v233 = (v232 >> 8) ^ (v205 * (WORD1(Src) ^ v232)) ^ v231;
                                        v202 += 8;
                                        v234 = v233 ^ v232 ^ 0xB1B54A58;
                                        v235 = v204 ^ v233;
                                        v236 = HIDWORD(Src) ^ v234;
                                        v204 = v208;
                                        *(v206 - 4) = v235;
                                        v237 = v203 ^ v236;
                                        *v206 = v237;
                                        v203 = v209;
                                        v238 = __ROR4__(v235, 8);
                                        *(v206 - 5) = v238;
                                        v206 += 8;
                                        v239 = __ROR4__(v237, 8);
                                        *(v206 - 9) = v239;
                                        v240 = __ROR4__(v238, 8);
                                        *(v206 - 14) = v240;
                                        v241 = __ROR4__(v239, 8);
                                        *(v206 - 10) = v241;
                                        v242 = __ROR4__(v240, 8);
                                        v243 = __ROR4__(v241, 8);
                                        *(v206 - 15) = v242;
                                        *(v206 - 11) = v243;
                                        v187 = __ROR4__(v243, 8);
                                        v189 = __ROR4__(v242, 8);
                                        --v207;
                                      }
                                      while ( v207 );
                                      v185 = v819;
                                      v180 = v841;
                                      v182 = (unsigned __int64)v844;
                                      v183 = (char *)v825;
                                    }
                                    v244 = v182 + 8;
                                    *(_QWORD *)&v183[v182] = v185;
                                    v892 = v183;
                                    v950 = (char *)(v182 + 8);
                                    v951 = &qword_1806D58B0;
                                    v954 = 8LL;
                                    v942 = 160LL;
                                    v953 = xmmword_1806D58C0;
                                    v245 = GetProcessHeap();
                                    v246 = HeapAlloc(v245, 8u, 0x30uLL);
                                    v247 = v246;
                                    if ( v246 )
                                    {
                                      *v246 = v244;
                                      v248 = GetProcessHeap();
                                      v249 = HeapAlloc(v248, 8u, v244);
                                      if ( !v249 )
                                        goto LABEL_264;
                                      *((_QWORD *)v247 + 1) = v249;
                                      memcpy_0(v249, v183, v244);
                                      v247[4] = 160;
                                      v250 = GetProcessHeap();
                                      v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                                      if ( !v251 )
                                        goto LABEL_264;
                                      *((_QWORD *)v247 + 3) = v251;
                                      *v251 = xmmword_1806D58C0[0];
                                      v251[1] = xmmword_1806D58C0[1];
                                      v251[2] = xmmword_1806D58C0[2];
                                      v251[3] = xmmword_1806D58C0[3];
                                      v251[4] = xmmword_1806D58C0[4];
                                      v251[5] = xmmword_1806D58C0[5];
                                      v251[6] = xmmword_1806D58C0[6];
                                      v251[7] = xmmword_1806D58C0[7];
                                      v251[8] = xmmword_1806D58C0[8];
                                      v251[9] = xmmword_1806D58C0[9];
                                      v247[8] = 8;
                                      v252 = GetProcessHeap();
                                      v253 = HeapAlloc(v252, 8u, 8uLL);
                                      if ( v253 )
                                      {
                                        *((_QWORD *)v247 + 5) = v253;
                                        v180 = v247;
                                        *v253 = qword_1806D58B0;
                                        v181 = 0;
                                        v247 = 0LL;
                                      }
                                      else
                                      {
LABEL_264:
                                        v181 = -1073741801;
                                      }
                                      if ( v247 )
                                      {
                                        v254 = (void *)*((_QWORD *)v247 + 1);
                                        if ( v254 )
                                        {
                                          v255 = GetProcessHeap();
                                          HeapFree(v255, 0, v254);
                                          *((_QWORD *)v247 + 1) = 0LL;
                                        }
                                        v256 = (void *)*((_QWORD *)v247 + 3);
                                        if ( v256 )
                                        {
                                          v257 = GetProcessHeap();
                                          HeapFree(v257, 0, v256);
                                          *((_QWORD *)v247 + 3) = 0LL;
                                        }
                                        v258 = (void *)*((_QWORD *)v247 + 5);
                                        if ( v258 )
                                        {
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v258);
                                          *((_QWORD *)v247 + 5) = 0LL;
                                        }
                                        v260 = GetProcessHeap();
                                        HeapFree(v260, 0, v247);
                                      }
                                    }
                                    else
                                    {
                                      v181 = -1073741801;
                                    }
                                    if ( v181 >= 0 )
                                    {
                                      v879 = v180;
                                      v180 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v181 = -1073741823;
                                  }
                                  v47 = v892;
                                  if ( v892 )
                                  {
                                    v261 = GetProcessHeap();
                                    HeapFree(v261, 0, v47);
                                    v47 = 0LL;
                                    v892 = 0LL;
                                  }
                                  if ( v180 )
                                  {
                                    v262 = (void *)v180[1];
                                    if ( v262 )
                                    {
                                      v263 = GetProcessHeap();
                                      HeapFree(v263, 0, v262);
                                      v180[1] = 0LL;
                                    }
                                    v264 = (void *)v180[3];
                                    if ( v264 )
                                    {
                                      v265 = GetProcessHeap();
                                      HeapFree(v265, 0, v264);
                                      v180[3] = 0LL;
                                    }
                                    v47 = (void *)v180[5];
                                    if ( v47 )
                                    {
                                      v266 = GetProcessHeap();
                                      HeapFree(v266, 0, v47);
                                      v47 = 0LL;
                                      v180[5] = 0LL;
                                    }
                                    v267 = GetProcessHeap();
                                    HeapFree(v267, 0, v180);
                                  }
                                }
                                else
                                {
                                  v181 = -1073741811;
                                }
                                v3 = v181 | 0x10000000;
                                v817 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v268 = (const void **)v879;
                                LODWORD(dwBytes) = 4;
                                v270 = RtlUIntAdd(4u, *(_DWORD *)v879, (unsigned int *)&dwBytes);
                                if ( v270 < 0
                                  || (v270 = RtlUIntAdd(dwBytes, v269, (unsigned int *)&dwBytes), v270 < 0)
                                  || (v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v268 + 4), (unsigned int *)&dwBytes),
                                      v270 < 0)
                                  || (v270 = RtlUIntAdd(dwBytes, v271, (unsigned int *)&dwBytes), v270 < 0) )
                                {
                                  v272 = v855;
                                }
                                else
                                {
                                  v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v268 + 8), (unsigned int *)&dwBytes);
                                  v272 = v855;
                                  if ( v270 >= 0 )
                                    v272 = dwBytes;
                                  v855 = v272;
                                }
                                if ( v270 >= 0 )
                                {
                                  v273 = v272;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  if ( v275 )
                                  {
                                    *v275 = *(_DWORD *)v268;
                                    Src = v275;
                                    v270 = RtlULongLongAdd((unsigned __int64)v275, 4LL, (unsigned __int64 *)&Src);
                                    if ( v270 >= 0 )
                                    {
                                      memcpy_0(Src, v268[1], *(unsigned int *)v268);
                                      v270 = RtlULongLongAdd(
                                               (unsigned __int64)Src,
                                               *(unsigned int *)v268,
                                               (unsigned __int64 *)&Src);
                                      if ( v270 >= 0 )
                                      {
                                        v276 = Src;
                                        *(_DWORD *)Src = *((_DWORD *)v268 + 4);
                                        v270 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&Src);
                                        if ( v270 >= 0 )
                                        {
                                          memcpy_0(Src, v268[3], *((unsigned int *)v268 + 4));
                                          v270 = RtlULongLongAdd(
                                                   (unsigned __int64)Src,
                                                   *((unsigned int *)v268 + 4),
                                                   (unsigned __int64 *)&Src);
                                          if ( v270 >= 0 )
                                          {
                                            v277 = Src;
                                            *(_DWORD *)Src = *((_DWORD *)v268 + 8);
                                            v270 = RtlULongLongAdd(
                                                     (unsigned __int64)v277,
                                                     4LL,
                                                     (unsigned __int64 *)&Src);
                                            if ( v270 >= 0 )
                                            {
                                              memcpy_0(Src, v268[5], *((unsigned int *)v268 + 8));
                                              v270 = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       *((unsigned int *)v268 + 8),
                                                       (unsigned __int64 *)&Src);
                                              if ( v270 >= 0 )
                                              {
                                                v826 = (size_t)v275;
                                                v275 = 0LL;
                                                LODWORD(v957) = v855;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v275 )
                                    {
                                      v278 = GetProcessHeap();
                                      HeapFree(v278, 0, v275);
                                    }
                                  }
                                  else
                                  {
                                    v270 = -1073741801;
                                  }
                                  v47 = 0LL;
                                }
                                v3 = v270 | 0x10000000;
                                v817 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v913 = v47;
                                v890 = (int)v47;
                                v914 = v47;
                                v891 = (int)v47;
                                v854 = 8;
                                v279 = RtlUIntAdd(8u, v829, &v854);
                                v3 = v279 | 0x10000000;
                                v817 = v279 | 0x10000000;
                                if ( v279 >= 0 )
                                {
                                  v281 = (v854 + 7) & 0xFFFFFFF8;
                                  if ( v281 >= v854 )
                                  {
                                    v877 = (v854 + 7) & 0xFFFFFFF8;
                                    v282 = RtlUIntAdd(v281, v280, &v877);
                                    v283 = v869;
                                    v817 = v282;
                                    v3 = v282;
                                    if ( v282 >= 0 )
                                      v283 = v877;
                                    v869 = v283;
                                  }
                                  else
                                  {
                                    v3 = -1073741675;
                                    v817 = -1073741675;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_344;
                                  v284 = (unsigned int *)lpMem;
                                  Src = lpMem;
                                  while ( 1 )
                                  {
                                    v285 = *v284;
                                    v817 = RtlULongLongAdd((unsigned __int64)v284, 4LL, (unsigned __int64 *)&Src);
                                    v3 = v817;
                                    if ( v817 < 0 )
                                      break;
                                    v817 = RtlULongLongAdd((unsigned __int64)Src, v285, (unsigned __int64 *)&Src);
                                    v3 = v817;
                                    if ( v817 < 0 )
                                      break;
                                    v284 = (unsigned int *)Src;
                                    if ( v286 != -1 )
                                    {
                                      v817 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v817;
                                      if ( v817 >= 0 )
                                      {
                                        v288 = Src;
                                        v890 = v287;
                                        if ( !v287 )
                                          v288 = 0LL;
                                        v913 = v288;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v289 = (unsigned int *)lpMem;
                                    Src = lpMem;
                                    while ( 1 )
                                    {
                                      v290 = *v289;
                                      v817 = RtlULongLongAdd((unsigned __int64)v289, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v817;
                                      if ( v817 < 0 )
                                        break;
                                      v817 = RtlULongLongAdd((unsigned __int64)Src, v290, (unsigned __int64 *)&Src);
                                      v3 = v817;
                                      if ( v817 < 0 )
                                        break;
                                      v289 = (unsigned int *)Src;
                                      if ( (unsigned int)(v292 + 1) >= 2 )
                                      {
                                        v817 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                        v3 = v817;
                                        if ( v817 >= 0 )
                                        {
                                          v294 = Src;
                                          LODWORD(v47) = v293;
                                          v891 = v293;
                                          if ( !v293 )
                                            v294 = 0LL;
                                          v914 = v294;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    LODWORD(dwBytes) = 4;
                                    v817 = RtlUIntAdd(4u, v291, (unsigned int *)&dwBytes);
                                    v3 = v817;
                                    if ( v817 < 0
                                      || (v817 = RtlUIntAdd(dwBytes, v295, (unsigned int *)&dwBytes), v3 = v817, v817 < 0)
                                      || (v817 = RtlUIntAdd(dwBytes, v296, (unsigned int *)&dwBytes), v3 = v817, v817 < 0)
                                      || (v817 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v817, v817 < 0) )
                                    {
                                      v297 = v872;
                                    }
                                    else
                                    {
                                      v3 = RtlUIntAdd(dwBytes, (int)v47, (unsigned int *)&dwBytes);
                                      v817 = v3;
                                      v297 = v872;
                                      if ( v3 >= 0 )
                                        v297 = dwBytes;
                                      v872 = v297;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    if ( v297 > 0x400000 )
                                    {
                                      v3 = -2147418113;
LABEL_372:
                                      v817 = v3;
LABEL_373:
                                      v170 = v822;
LABEL_374:
                                      if ( v824 )
                                      {
                                        v307 = GetProcessHeap();
                                        HeapFree(v307, 0, v824);
                                      }
                                      v308 = v879;
                                      if ( v879 )
                                      {
                                        v309 = (void *)*((_QWORD *)v879 + 1);
                                        if ( v309 )
                                        {
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v309);
                                          v308[1] = 0LL;
                                        }
                                        v311 = (void *)v308[3];
                                        if ( v311 )
                                        {
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, v311);
                                          v308[3] = 0LL;
                                        }
                                        v313 = (void *)v308[5];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v308[5] = 0LL;
                                        }
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v308);
                                        v879 = 0LL;
                                      }
                                      v316 = (void *)v826;
                                      if ( v826 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                      }
                                      v318 = v839;
                                      if ( v839 )
                                      {
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v318);
                                      }
                                      if ( v170 )
                                      {
                                        v320 = (void *)*((_QWORD *)v170 + 1);
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          *((_QWORD *)v170 + 1) = 0LL;
                                        }
                                        v322 = (void *)*((_QWORD *)v170 + 3);
                                        if ( v322 )
                                        {
                                          v323 = GetProcessHeap();
                                          HeapFree(v323, 0, v322);
                                          *((_QWORD *)v170 + 3) = 0LL;
                                        }
                                        v324 = (void *)*((_QWORD *)v170 + 5);
                                        if ( v324 )
                                        {
                                          v325 = GetProcessHeap();
                                          HeapFree(v325, 0, v324);
                                          *((_QWORD *)v170 + 5) = 0LL;
                                        }
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v170);
                                      }
                                      v327 = v845;
                                      if ( v845 )
                                      {
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v327);
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !LODWORD(v848[0]) )
                                        goto LABEL_536;
                                      v329 = 4LL;
                                      if ( v848[1] )
                                      {
                                        v841 = v848[1];
                                        v817 = RtlULongLongAdd(
                                                 (unsigned __int64)v848[1],
                                                 4LL,
                                                 (unsigned __int64 *)&v841);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                        {
                                          v330 = v896;
                                          v331 = v918;
                                        }
                                        else
                                        {
                                          v331 = (int *)v841;
                                          v896 = v330;
                                          if ( !v330 )
                                            v331 = 0LL;
                                          v918 = v331;
                                        }
                                        if ( v817 < 0 )
                                          goto LABEL_143;
                                        if ( v330 != (_DWORD)v329 )
                                          goto LABEL_553;
                                        v850 = *v331;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v817 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v3 = v850;
                                      if ( v850 == -805306333 )
                                        v3 = -2147024774;
                                      v817 = v3;
                                      v850 = v3;
                                      if ( v3 != -2147024774 && v3 < 0 )
                                        goto LABEL_143;
                                      if ( LODWORD(v848[0]) != 6 )
                                      {
LABEL_536:
                                        v3 = -1073425151;
LABEL_539:
                                        v817 = v3;
                                        goto LABEL_143;
                                      }
                                      if ( v848[1] )
                                      {
                                        v452 = v848[1];
                                        v824 = v848[1];
                                        do
                                        {
                                          v817 = RtlULongLongAdd(
                                                   (unsigned __int64)v452,
                                                   v329,
                                                   (unsigned __int64 *)&v824);
                                          v3 = v817;
                                          if ( v817 < 0 )
                                            goto LABEL_562;
                                          v817 = RtlULongLongAdd(
                                                   (unsigned __int64)v824,
                                                   v453,
                                                   (unsigned __int64 *)&v824);
                                          v3 = v817;
                                          if ( v817 < 0 )
                                            goto LABEL_562;
                                          v452 = v824;
                                        }
                                        while ( v454 == -1 );
                                        v817 = RtlULongLongAdd((unsigned __int64)v824, v329, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                        {
LABEL_562:
                                          v455 = v897;
                                          v456 = v919;
                                          goto LABEL_563;
                                        }
                                        v456 = v824;
                                        v897 = v455;
                                        if ( !v455 )
                                          v456 = 0LL;
                                        v919 = v456;
LABEL_563:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v455 != 8 )
                                          goto LABEL_553;
                                        v924 = *v456;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v817 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( v848[1] )
                                      {
                                        v457 = v848[1];
                                        v824 = v848[1];
                                        do
                                        {
                                          v817 = RtlULongLongAdd(
                                                   (unsigned __int64)v457,
                                                   v329,
                                                   (unsigned __int64 *)&v824);
                                          v3 = v817;
                                          if ( v817 < 0 )
                                            goto LABEL_577;
                                          v817 = RtlULongLongAdd(
                                                   (unsigned __int64)v824,
                                                   v458,
                                                   (unsigned __int64 *)&v824);
                                          v3 = v817;
                                          if ( v817 < 0 )
                                            goto LABEL_577;
                                          v457 = v824;
                                        }
                                        while ( (unsigned int)(v459 + 1) < 2 );
                                        v817 = RtlULongLongAdd((unsigned __int64)v824, v329, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                        {
LABEL_577:
                                          v460 = v898;
                                          v461 = v920;
                                          goto LABEL_578;
                                        }
                                        v461 = v824;
                                        v898 = v460;
                                        if ( !v460 )
                                          v461 = 0LL;
                                        v920 = v461;
LABEL_578:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v460 != (_DWORD)v329 )
                                          goto LABEL_553;
                                        v902 = *v461;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v817 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !v848[1] )
                                      {
                                        v3 = -1073741811;
                                        goto LABEL_539;
                                      }
                                      v462 = v848[1];
                                      v824 = v848[1];
                                      while ( 1 )
                                      {
                                        v817 = RtlULongLongAdd((unsigned __int64)v462, v329, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          break;
                                        v817 = RtlULongLongAdd((unsigned __int64)v824, v463, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          break;
                                        v462 = v824;
                                        if ( (unsigned int)(v464 + 1) >= 3 )
                                        {
                                          v817 = RtlULongLongAdd(
                                                   (unsigned __int64)v824,
                                                   v329,
                                                   (unsigned __int64 *)&v824);
                                          v3 = v817;
                                          if ( v817 >= 0 )
                                          {
                                            v466 = v824;
                                            v899 = v465;
                                            if ( !v465 )
                                              v466 = 0LL;
                                            v921 = v466;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v467 = (unsigned int *)v848[1];
                                      v824 = v848[1];
                                      do
                                      {
                                        v468 = *v467;
                                        v817 = RtlULongLongAdd((unsigned __int64)v467, 4LL, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          goto LABEL_601;
                                        v817 = RtlULongLongAdd((unsigned __int64)v824, v468, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          goto LABEL_601;
                                        v467 = (unsigned int *)v824;
                                      }
                                      while ( (unsigned int)(v469 + 1) < 4 );
                                      v817 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                                      v3 = v817;
                                      if ( v817 < 0 )
                                      {
LABEL_601:
                                        v470 = v900;
                                        v471 = v922;
                                        goto LABEL_602;
                                      }
                                      v471 = (unsigned int *)v824;
                                      v900 = v470;
                                      if ( !v470 )
                                        v471 = 0LL;
                                      v922 = v471;
LABEL_602:
                                      if ( v3 < 0 )
                                      {
                                        v472 = v887;
                                      }
                                      else
                                      {
                                        if ( v470 != 4 )
                                          goto LABEL_553;
                                        v472 = *v471;
                                        v887 = *v471;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v473 = (unsigned int *)v848[1];
                                      v824 = v848[1];
                                      do
                                      {
                                        v474 = *v473;
                                        v817 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          goto LABEL_615;
                                        v817 = RtlULongLongAdd((unsigned __int64)v824, v474, (unsigned __int64 *)&v824);
                                        v3 = v817;
                                        if ( v817 < 0 )
                                          goto LABEL_615;
                                        v473 = (unsigned int *)v824;
                                      }
                                      while ( (unsigned int)(v477 + 1) < 5 );
                                      v817 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                                      v3 = v817;
                                      if ( v817 < 0 )
                                      {
LABEL_615:
                                        v478 = v901;
                                        v479 = v923;
                                        goto LABEL_616;
                                      }
                                      v479 = v824;
                                      v901 = v478;
                                      if ( !v478 )
                                        v479 = 0LL;
                                      v923 = v479;
LABEL_616:
                                      if ( v3 < 0 )
                                      {
                                        v480 = v870;
LABEL_620:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v904 == v924 )
                                        {
                                          v876 = v902;
                                          v875 = v472;
                                          v862 = v480;
                                          if ( v472 <= 4 && v475 <= 4 )
                                          {
                                            memcpy_0(v905, v476, v475);
                                            if ( v850 )
                                              v3 = v850;
                                          }
                                          else
                                          {
                                            v3 = -2147024774;
                                          }
                                          goto LABEL_539;
                                        }
                                        goto LABEL_536;
                                      }
                                      if ( v478 == 4 )
                                      {
                                        v480 = *v479;
                                        v870 = *v479;
                                        goto LABEL_620;
                                      }
LABEL_553:
                                      v3 = -1073741789;
                                      goto LABEL_539;
                                    }
                                    v837 = v297;
                                  }
                                  else
                                  {
LABEL_344:
                                    v3 = -1073741811;
                                    v817 = -1073741811;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v298 = v837;
                                v299 = GetProcessHeap();
                                v300 = (unsigned int *)HeapAlloc(v299, 8u, v298);
                                if ( v300 )
                                {
                                  v301 = v300;
                                  v839 = v300;
                                  v3 = 0x10000000;
                                }
                                else
                                {
                                  v301 = (unsigned int *)v839;
                                  v3 = -805306345;
                                }
                                v817 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                if ( !v826 || !v301 )
                                {
                                  v3 = -2147024809;
                                  goto LABEL_372;
                                }
                                v938[0] = v826;
                                v939 = v957;
                                v940 = v837;
                                v938[1] = v301;
                                v941 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v303 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v938);
                                  v304 = v837;
                                  v3 = v303 | 0x10000000;
                                  if ( v303 >= 0 )
                                    v304 = v940;
                                  v837 = v304;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v817 = LastError;
                                  v3 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                    v817 = v3;
                                  }
                                  v304 = v837;
                                  if ( v3 < 0 )
                                  {
LABEL_368:
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      goto LABEL_372;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    v841 = 0LL;
                                    if ( v304 >= 4 )
                                    {
                                      v332 = *v301;
                                      v333 = v301 + 1;
                                      if ( v301 + 1 < v301 )
                                        goto LABEL_459;
                                      if ( v304 - 4 >= (unsigned int)v332 )
                                      {
                                        v334 = (unsigned int *)((char *)v333 + v332);
                                        pcchLength = (size_t)v333 + v332;
                                        if ( (unsigned int *)((char *)v333 + v332) < v333
                                          || (unsigned int)v332 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_459;
                                        }
                                        if ( v304 - ((_DWORD)v332 + 4) >= 4 )
                                        {
                                          v335 = *v334;
                                          v336 = v334 + 1;
                                          if ( v334 + 1 < v334 )
                                            goto LABEL_459;
                                          v337 = v332 + 8;
                                          if ( (int)v332 + 8 < (unsigned int)(v332 + 4) )
                                            goto LABEL_459;
                                          if ( v304 - v337 >= (unsigned int)v335 )
                                          {
                                            v338 = (unsigned int *)((char *)v336 + v335);
                                            if ( (unsigned int *)((char *)v336 + v335) < v336 )
                                              goto LABEL_459;
                                            v339 = v337 + v335;
                                            if ( v337 + (unsigned int)v335 < v337 )
                                              goto LABEL_459;
                                            if ( v304 - v339 >= 4 )
                                            {
                                              v340 = *v338;
                                              Src = v338 + 1;
                                              if ( v338 + 1 < v338 )
                                                goto LABEL_459;
                                              v341 = v339 + 4;
                                              if ( v339 + 4 < v339 )
                                                goto LABEL_459;
                                              if ( v304 - v341 >= (unsigned int)v340 )
                                              {
                                                if ( v341 + (unsigned int)v340 >= v341 )
                                                {
                                                  if ( v304 == v341 + (_DWORD)v340
                                                    && (unsigned int)(v340 + v335 + v332) + 12LL == v304 )
                                                  {
                                                    v342 = GetProcessHeap();
                                                    v343 = HeapAlloc(v342, 8u, 0x30uLL);
                                                    if ( !v343 )
                                                    {
                                                      v344 = -1073741801;
LABEL_449:
                                                      v170 = v841;
                                                      v360 = 0LL;
                                                      if ( v344 < 0 )
                                                      {
                                                        v360 = v841;
                                                        v170 = 0LL;
                                                      }
                                                      v822 = v170;
                                                      if ( v360 )
                                                      {
                                                        v361 = (void *)v360[1];
                                                        if ( v361 )
                                                        {
                                                          v362 = GetProcessHeap();
                                                          HeapFree(v362, 0, v361);
                                                          v360[1] = 0LL;
                                                        }
                                                        v363 = (void *)v360[3];
                                                        if ( v363 )
                                                        {
                                                          v364 = GetProcessHeap();
                                                          HeapFree(v364, 0, v363);
                                                          v360[3] = 0LL;
                                                        }
                                                        v365 = (void *)v360[5];
                                                        if ( v365 )
                                                        {
                                                          v366 = GetProcessHeap();
                                                          HeapFree(v366, 0, v365);
                                                          v360[5] = 0LL;
                                                        }
                                                        v367 = GetProcessHeap();
                                                        HeapFree(v367, 0, v360);
                                                        v822 = v170;
                                                      }
LABEL_461:
                                                      v3 = v344 | 0x10000000;
                                                      v817 = v3;
                                                      if ( v3 < 0 )
                                                        goto LABEL_374;
                                                      v867 = 0LL;
                                                      pcchLength = 0LL;
                                                      v368 = 0;
                                                      if ( !v170
                                                        || (v841 = (LPVOID)*((_QWORD *)v170 + 1)) == 0LL
                                                        || (v369 = *v170) == 0 )
                                                      {
                                                        v3 = -805306355;
                                                        v817 = -805306355;
                                                        goto LABEL_374;
                                                      }
                                                      LODWORD(v825) = 0;
                                                      v370 = v369 - 8LL;
                                                      v847 = (void *)v370;
                                                      v371 = DirectUI::HAlloc((DirectUI *)v370);
                                                      v372 = 0;
                                                      v833 = v371;
                                                      v373 = (DirectUI *)v371;
                                                      if ( v371 )
                                                      {
                                                        v374 = (unsigned __int8 *)v841;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        v375 = 0;
                                                        v376 = v373;
                                                        LODWORD(v823) = 0;
                                                        v377 = (unsigned __int8 *)(v370 & 7);
                                                        if ( (v370 & 7) != 0 )
                                                        {
                                                          v829 = 0;
                                                          v378 = 56;
                                                          v379 = 0;
                                                          do
                                                          {
                                                            v380 = *v374++;
                                                            if ( v372 >= 4 )
                                                            {
                                                              v381 = (v380 << v378) | v829;
                                                              v829 = v381;
                                                            }
                                                            else
                                                            {
                                                              v381 = v829;
                                                              v379 |= v380 << (v378 - 32);
                                                            }
                                                            ++v372;
                                                            v378 -= 8;
                                                          }
                                                          while ( v372 < (int)v377 );
                                                          LODWORD(v823) = v379;
                                                          LODWORD(v957) = 0;
                                                          v382 = v381 ^ 0x699A899C;
                                                          v383 = v379 ^ 0x92F65A5;
                                                          v384 = v379 ^ 0x92F65A5;
                                                          v385 = v382;
                                                          if ( (v370 & 7) != 0 )
                                                          {
                                                            v386 = v957;
                                                            do
                                                            {
                                                              v844 = v376 + 1;
                                                              if ( v386 >= 4 )
                                                              {
                                                                v385 = __ROL4__(v385, 8);
                                                                v387 = v385;
                                                              }
                                                              else
                                                              {
                                                                v384 = __ROL4__(v384, 8);
                                                                v387 = v384;
                                                              }
                                                              *v376 = v387;
                                                              ++v386;
                                                              v376 = v844;
                                                            }
                                                            while ( v386 < (int)v377 );
                                                          }
                                                          if ( (unsigned int)v377 <= 4 )
                                                          {
                                                            v372 = 0;
                                                            if ( (unsigned int)v377 < 4 )
                                                              v383 = v383 >> (8 * (4 - (_BYTE)v377)) << (8 * (4 - (_BYTE)v377));
                                                          }
                                                          else
                                                          {
                                                            v372 = v382 >> (8 * (8 - (_BYTE)v377)) << (8 * (8 - (_BYTE)v377));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v829 = -1;
                                                          v383 = 0;
                                                        }
                                                        v844 = (void *)(v370 >> 3);
                                                        if ( v370 >> 3 )
                                                        {
                                                          v388 = v376 + 7;
                                                          v389 = (char *)v844;
                                                          v377 = v374 + 2;
                                                          v390 = v829;
                                                          v391 = v823;
                                                          v392 = HIDWORD(Src) ^ 0xAB69605E;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          LODWORD(v957) = WORD1(Src);
                                                          v393 = HIDWORD(Src);
                                                          do
                                                          {
                                                            v394 = v377[1] | ((*v377 | ((*(v377 - 1) | (*(v377 - 2) << 8)) << 8)) << 8);
                                                            v395 = v394 ^ v383;
                                                            v396 = v377[4] | ((v377[3] | (v377[2] << 8)) << 8);
                                                            v397 = v377[5];
                                                            v844 = v377 + 8;
                                                            v398 = v397 | (v396 << 8);
                                                            v399 = v392 ^ v395 ^ v398 ^ v372;
                                                            v400 = (__ROL4__(v399, 10)
                                                                  + dwBytes * __ROL4__(v399 + 1419157410, 5)) ^ v395;
                                                            v401 = (WORD1(Src) * __ROR4__(v393 + v400, 9)
                                                                  - __ROL4__(v400, 2)) ^ v399;
                                                            v402 = (24670 * (v401 - dwBytes) - (v401 >> 13)) ^ v400;
                                                            v403 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v402, 6)
                                                                  - __ROL4__(v402, 2)) ^ v401;
                                                            v404 = (v393 - (v403 ^ 0xAB69605E)) ^ v402;
                                                            v405 = (v957 * (dwBytes ^ v404)) ^ __ROR4__(v404, 6) ^ v403;
                                                            v406 = (__ROL4__(v405, 2) + 24670
                                                                                      * __ROR4__(v393 + v405, 15)) ^ v404;
                                                            v407 = (HIWORD(Src) * __ROR4__(v406 + 1419157410, 14)
                                                                  - __ROL4__(v406, 8)) ^ v405;
                                                            v408 = __ROR4__(v407, 10) ^ (dwBytes
                                                                                       * __ROR4__(v407 ^ 0xAB69605E, 12)) ^ v406;
                                                            v409 = (v408 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v408)) ^ v407;
                                                            v410 = (HIWORD(Src) * (__ROR4__(~v409, 5) + 24670)) ^ v408;
                                                            v411 = (v410 - HIWORD(Src)) ^ 0xAB69605E ^ v409;
                                                            v412 = ((v411 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(Src) ^ v411, 2)) ^ v410;
                                                            v413 = (__ROL4__(v412, 7)
                                                                  + WORD1(Src) * __ROR4__(v412 - v393, 6)) ^ v411;
                                                            v414 = (24670 * (dwBytes ^ v413) + __ROR4__(v413, 9)) ^ v412;
                                                            v415 = (__ROL4__(v414, 7)
                                                                  + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v414, 5)) ^ v413;
                                                            v416 = v392 ^ v415 ^ v414;
                                                            v417 = (dwBytes * (__ROR4__(v416, 3) - WORD1(Src))) ^ v415;
                                                            v418 = (24670 * __ROR4__(v417 - v393, 1) - __ROR4__(v417, 6)) ^ v416;
                                                            v419 = (__ROL4__(v418, 14)
                                                                  + HIWORD(Src) * __ROL4__(v418 - 1419157410, 3)) ^ v417;
                                                            v420 = (dwBytes * __ROL4__(v419 - 1419157410, 15)
                                                                  - __ROR4__(v419, 14)) ^ v418;
                                                            v421 = (v420 >> 3) ^ (WORD1(Src) * (v420 ^ 0x605E)) ^ v419;
                                                            v422 = v421 ^ v393;
                                                            v423 = v421;
                                                            v424 = v390 ^ v421;
                                                            v390 = v398;
                                                            v425 = v391 ^ __ROL4__(v423, 2) ^ (24670 * __ROL4__(v422, 4));
                                                            v391 = v394;
                                                            v426 = v425 ^ v420;
                                                            v377 = (unsigned __int8 *)v844;
                                                            *(v388 - 4) = v426;
                                                            *v388 = v424;
                                                            v388 += 8;
                                                            v427 = __ROR4__(v426, 8);
                                                            *(v388 - 13) = v427;
                                                            v428 = __ROR4__(v424, 8);
                                                            *(v388 - 9) = v428;
                                                            v429 = __ROR4__(v427, 8);
                                                            *(v388 - 14) = v429;
                                                            v430 = __ROR4__(v428, 8);
                                                            *(v388 - 10) = v430;
                                                            v431 = __ROR4__(v429, 8);
                                                            v432 = __ROR4__(v430, 8);
                                                            *(v388 - 15) = v431;
                                                            *(v388 - 11) = v432;
                                                            v372 = __ROR4__(v432, 8);
                                                            v383 = __ROR4__(v431, 8);
                                                            --v389;
                                                          }
                                                          while ( v389 );
                                                          v375 = 0;
                                                          v368 = pcchLength;
                                                          v370 = (unsigned __int64)v847;
                                                          v373 = (DirectUI *)v833;
                                                        }
                                                        for ( i = 0LL; i < v370; ++i )
                                                          v375 ^= *((_BYTE *)v373 + i);
                                                        if ( v375 == *(_QWORD *)((char *)v841 + v370) )
                                                        {
                                                          v434 = v373;
                                                          v867 = v373;
                                                          v368 = v370;
                                                          v373 = 0LL;
                                                          v435 = (int)v825;
                                                        }
                                                        else
                                                        {
                                                          v434 = v867;
                                                          v435 = -1073425151;
                                                        }
                                                        if ( v373 )
                                                        {
                                                          DirectUI::HFree(v373, v377);
                                                          v434 = v867;
                                                        }
                                                        if ( v435 >= 0 )
                                                        {
                                                          v845 = v434;
                                                          v3 = 0x10000000;
                                                          v434 = 0LL;
                                                          v867 = 0LL;
                                                          v864 = v368;
LABEL_499:
                                                          v817 = v3;
                                                          if ( v434 )
                                                          {
                                                            v436 = GetProcessHeap();
                                                            HeapFree(v436, 0, v434);
                                                            v368 = v864;
                                                            v867 = 0LL;
                                                          }
                                                          if ( v3 < 0 )
                                                            goto LABEL_373;
                                                          LODWORD(dwBytes) = 0;
                                                          Src = v845;
                                                          if ( v368 < 4 )
                                                            goto LABEL_370;
                                                          v829 = *(_DWORD *)v845;
                                                          v306 = RtlULongLongAdd(
                                                                   (unsigned __int64)v845,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v306 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          if ( v368 - (unsigned int)dwBytes < 4 )
                                                            goto LABEL_370;
                                                          v306 = RtlULongLongAdd(
                                                                   (unsigned __int64)Src,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v306 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          if ( v368 - (unsigned int)dwBytes < v437 )
                                                            goto LABEL_370;
                                                          v306 = RtlUIntAdd(dwBytes, v437, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v441 = Src;
                                                          v442 = (unsigned int)v439;
                                                          if ( (unsigned __int64)v368 + v438 < (unsigned __int64)Src
                                                                                             + v439
                                                            || v438 + v368 - (unsigned __int64)Src - v439 >= 8 )
                                                          {
LABEL_370:
                                                            v306 = -1073741762;
LABEL_371:
                                                            v3 = v306 | 0x10000000;
                                                            goto LABEL_372;
                                                          }
                                                          LODWORD(v823) = (_DWORD)v440;
                                                          v443 = v440;
                                                          v306 = (int)v440;
                                                          if ( Src )
                                                          {
                                                            v306 = RtlULongLongAdd(
                                                                     (unsigned __int64)Src,
                                                                     (unsigned int)v439,
                                                                     (unsigned __int64 *)&v833);
                                                            if ( v306 < 0 )
                                                              goto LABEL_533;
                                                            v445 = v833;
                                                            if ( v441 < v833 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v306 = RtlULongLongAdd(
                                                                         (unsigned __int64)v444,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v833);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_371;
                                                                if ( (unsigned __int64)v833 > v447 )
                                                                  goto LABEL_528;
                                                                v448 = RtlUIntAdd(4u, *v446, (unsigned int *)&v825);
                                                                v306 = v448;
                                                                if ( v448 >= 0 )
                                                                  v450 = (unsigned int)v825;
                                                                v894 = v450;
                                                                if ( v448 < 0 )
                                                                  goto LABEL_371;
                                                                v306 = RtlULongLongAdd(
                                                                         v449,
                                                                         v450,
                                                                         (unsigned __int64 *)&v847);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_371;
                                                                v444 = v847;
                                                                if ( v847 > v445 )
                                                                  goto LABEL_528;
                                                                LODWORD(v823) = v823 + 1;
                                                                if ( v847 >= v445 )
                                                                {
                                                                  LODWORD(v439) = v442;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v444 != v445 )
                                                            {
LABEL_528:
                                                              v306 = -1073741811;
                                                              goto LABEL_371;
                                                            }
                                                          }
                                                          if ( (_DWORD)v439 )
                                                          {
                                                            v451 = GetProcessHeap();
                                                            v443 = HeapAlloc(v451, 8u, v442);
                                                            if ( !v443 )
                                                            {
                                                              v306 = -1073741801;
                                                              goto LABEL_533;
                                                            }
                                                            v306 = 0;
                                                          }
                                                          if ( v441 )
                                                            memcpy_0(v443, v441, v442);
                                                          LODWORD(v848[0]) = v823;
                                                          v848[1] = v443;
LABEL_533:
                                                          if ( v306 < 0 || v829 == LODWORD(v848[0]) )
                                                            goto LABEL_371;
                                                          goto LABEL_370;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v434 = v867;
                                                      }
                                                      v368 = v864;
                                                      v3 = -805306367;
                                                      goto LABEL_499;
                                                    }
                                                    if ( v839 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v343 = 0;
                                                      v343[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v343 = v332;
                                                      v345 = GetProcessHeap();
                                                      v346 = HeapAlloc(v345, 8u, v332);
                                                      if ( !v346 )
                                                        goto LABEL_430;
                                                      v343[1] = v346;
                                                      memcpy_0(v346, (char *)v839 + 4, v332);
                                                    }
                                                    v347 = (const void *)(pcchLength + 4);
                                                    if ( pcchLength == -4LL )
                                                    {
                                                      *((_DWORD *)v343 + 4) = 0;
                                                      v343[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v343 + 4) = v335;
                                                      v348 = GetProcessHeap();
                                                      v349 = HeapAlloc(v348, 8u, v335);
                                                      if ( !v349 )
                                                        goto LABEL_430;
                                                      v343[3] = v349;
                                                      memcpy_0(v349, v347, v335);
                                                    }
                                                    v350 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v343 + 8) = 0;
                                                      v343[5] = 0LL;
                                                      goto LABEL_440;
                                                    }
                                                    *((_DWORD *)v343 + 8) = v340;
                                                    v351 = GetProcessHeap();
                                                    v352 = HeapAlloc(v351, 8u, v340);
                                                    if ( v352 )
                                                    {
                                                      v343[5] = v352;
                                                      memcpy_0(v352, v350, v340);
LABEL_440:
                                                      v841 = v343;
                                                      v344 = 0;
                                                      v343 = 0LL;
LABEL_441:
                                                      if ( v343 )
                                                      {
                                                        v353 = (void *)v343[1];
                                                        if ( v353 )
                                                        {
                                                          v354 = GetProcessHeap();
                                                          HeapFree(v354, 0, v353);
                                                          v343[1] = 0LL;
                                                        }
                                                        v355 = (void *)v343[3];
                                                        if ( v355 )
                                                        {
                                                          v356 = GetProcessHeap();
                                                          HeapFree(v356, 0, v355);
                                                          v343[3] = 0LL;
                                                        }
                                                        v357 = (void *)v343[5];
                                                        if ( v357 )
                                                        {
                                                          v358 = GetProcessHeap();
                                                          HeapFree(v358, 0, v357);
                                                          v343[5] = 0LL;
                                                        }
                                                        v359 = GetProcessHeap();
                                                        HeapFree(v359, 0, v343);
                                                      }
                                                      goto LABEL_449;
                                                    }
LABEL_430:
                                                    v344 = -1073741801;
                                                    goto LABEL_441;
                                                  }
                                                  goto LABEL_426;
                                                }
LABEL_459:
                                                v344 = -1073741675;
                                                goto LABEL_460;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_426:
                                    v344 = -1073741762;
LABEL_460:
                                    v170 = v822;
                                    goto LABEL_461;
                                  }
                                  v3 = -2147467259;
                                }
                                v817 = v3;
                                goto LABEL_368;
                              }
LABEL_143:
                              v4 = *(void **)v821;
LABEL_144:
                              Size = 0LL;
                              v102 = lpMem;
                              if ( lpMem )
                              {
                                v103 = GetProcessHeap();
                                HeapFree(v103, 0, v102);
                                lpMem = 0LL;
                              }
                              v104 = v848[1];
                              v848[0] = 0LL;
                              if ( v848[1] )
                              {
                                v105 = GetProcessHeap();
                                HeapFree(v105, 0, v104);
                                v848[1] = 0LL;
                              }
                              if ( v4 )
                              {
                                v106 = GetProcessHeap();
                                HeapFree(v106, 0, v4);
                              }
                              v107 = v868;
                              if ( v868 )
                              {
                                v108 = GetProcessHeap();
                                HeapFree(v108, 0, v107);
                              }
                              v109 = 0LL;
                              if ( v3 < 0 )
                                goto LABEL_1004;
                              if ( !v862 )
                              {
LABEL_635:
                                v487 = v876;
                                v907 = v875;
                                v895 = (int *)v905;
                                v835 = 0LL;
                                goto LABEL_1005;
                              }
                              v832 = 0LL;
                              v110 = 0LL;
                              v925 = &unk_1806D5960;
                              *(_OWORD *)v880 = 0LL;
                              v111 = GetProcessHeap();
                              v112 = HeapAlloc(v111, 8u, 0xA0uLL);
                              v113 = v112;
                              if ( !v112 )
                              {
LABEL_627:
                                v831 = 0LL;
                                v481 = v832;
                                if ( v832 )
                                {
                                  v482 = GetProcessHeap();
                                  HeapFree(v482, 0, v481);
                                  v832 = 0LL;
                                }
                                v880[0] = 0LL;
                                v483 = v880[1];
                                if ( v880[1] )
                                {
                                  v484 = GetProcessHeap();
                                  HeapFree(v484, 0, v483);
                                  v880[1] = 0LL;
                                }
                                if ( v110 )
                                {
                                  v485 = GetProcessHeap();
                                  HeapFree(v485, 0, v110);
                                }
                                if ( v109 )
                                {
                                  v486 = GetProcessHeap();
                                  HeapFree(v486, 0, v109);
                                }
                                goto LABEL_635;
                              }
                              v114 = v925;
                              v822 = v112;
                              *v112 = *v925;
                              v112[1] = v114[1];
                              v112[2] = v114[2];
                              v112[3] = v114[3];
                              v112[4] = v114[4];
                              v112[5] = v114[5];
                              v112[6] = v114[6];
                              v112[7] = v114[7];
                              v112[8] = v114[8];
                              v112[9] = v114[9];
                              v926 = &unk_1806D58B8;
                              v115 = GetProcessHeap();
                              v116 = HeapAlloc(v115, 8u, 8uLL);
                              v117 = v116;
                              if ( !v116 )
                                goto LABEL_626;
                              v109 = v116;
                              Src = v116;
                              *v116 = *v926;
                              v927 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v825) < 0
                                || (int)RtlUIntAdd(0, (int)v825, (unsigned int *)&dwBytes) < 0
                                || (int)RtlUIntAdd(v118, 160, (unsigned int *)&v825) < 0
                                || (v119 = RtlUIntAdd(dwBytes, (int)v825, (unsigned int *)&dwBytes), (v122 | v119) < 0)
                                || (int)RtlUIntAdd(v120, v121 + 8, (unsigned int *)&v825) < 0
                                || (v123 = RtlUIntAdd(dwBytes, (int)v825, (unsigned int *)&dwBytes), (v126 | v123) < 0)
                                || (int)RtlUIntAdd(v124, v125 + 8, (unsigned int *)&v825) < 0
                                || (v932 = (int)v825,
                                    v127 = RtlUIntAdd(dwBytes, (int)v825, (unsigned int *)&dwBytes),
                                    (v128 | v127) < 0) )
                              {
LABEL_626:
                                v110 = v113;
                                goto LABEL_627;
                              }
                              HIDWORD(v831) = dwBytes;
                              v129 = dwBytes;
                              v130 = GetProcessHeap();
                              v131 = HeapAlloc(v130, 8u, v129);
                              if ( v131 )
                              {
                                v832 = v131;
                                LODWORD(v831) = 0;
                                v903 = 4;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v834) >= 0
                                  && v132 + 2 <= (unsigned int *)((char *)v132 + HIDWORD(v831)) )
                                {
                                  v134 = v834;
                                  *v132 = v133;
                                  *v134 = v903;
                                  v135 = v831 + 1;
                                  LODWORD(v831) = v831 + 1;
                                  if ( v832 )
                                  {
                                    v488 = (int *)v832;
                                    v826 = (size_t)v832;
                                    if ( v135 )
                                    {
                                      while ( (int)RtlUIntAdd(4u, *v488, (unsigned int *)&v825) >= 0 )
                                      {
                                        v881 = (int)v825;
                                        if ( (int)RtlULongLongAdd(v489, (unsigned int)v825, &v826) < 0 )
                                          goto LABEL_625;
                                        v488 = (int *)v826;
                                        if ( v490 + 1 >= v491 )
                                          goto LABEL_640;
                                      }
                                      goto LABEL_658;
                                    }
LABEL_640:
                                    v492 = RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v834);
                                    v137 = 0LL;
                                    v494 = v492;
                                    if ( v492 >= 0 && v493 + 41 <= (_DWORD *)((char *)v832 + HIDWORD(v831)) )
                                    {
                                      v495 = v834;
                                      v496 = v136 + 124;
                                      *v493 = 160;
                                      *v495 = *v113;
                                      v495[1] = v113[1];
                                      v495[2] = v113[2];
                                      v495[3] = v113[3];
                                      v495[4] = v113[4];
                                      v495[5] = v113[5];
                                      v495[6] = v113[6];
                                      *(_OWORD *)((char *)v495 + v496 - 16) = v113[7];
                                      *(_OWORD *)((char *)v495 + v496) = *(_OWORD *)((char *)v113 + v496);
                                      *(_OWORD *)((char *)v495 + v496 + 16) = *(_OWORD *)((char *)v113 + v496 + 16);
                                      v138 = v831 + 1;
                                      LODWORD(v831) = v831 + 1;
                                      if ( v494 >= 0 )
                                        goto LABEL_643;
                                    }
                                  }
                                  else
                                  {
                                    if ( (int)RtlUIntAdd(v133, 160, (unsigned int *)&v825) < 0 )
                                      goto LABEL_658;
                                    v881 = (int)v825;
                                    if ( (int)RtlUIntAdd(HIDWORD(v831), (int)v825, (unsigned int *)&v831 + 1) >= 0 )
                                    {
                                      v138 = v831 + 1;
                                      LODWORD(v831) = v831 + 1;
LABEL_643:
                                      if ( v832 == v137 )
                                      {
                                        if ( (int)RtlUIntAdd(v136, 8, (unsigned int *)&v825) < 0 )
                                          goto LABEL_658;
                                        v882 = (int)v825;
                                        if ( (int)RtlUIntAdd(HIDWORD(v831), (int)v825, (unsigned int *)&v831 + 1) < 0 )
                                          goto LABEL_658;
                                        v499 = v831 + 1;
                                        LODWORD(v831) = v831 + 1;
                                        goto LABEL_655;
                                      }
                                      v500 = (int *)v832;
                                      v826 = (size_t)v832;
                                      if ( v138 )
                                      {
                                        while ( (int)RtlUIntAdd(4u, *v500, (unsigned int *)&v825) >= 0 )
                                        {
                                          v882 = (int)v825;
                                          if ( (int)RtlULongLongAdd(v501, (unsigned int)v825, &v826) < 0 )
                                            goto LABEL_625;
                                          v500 = (int *)v826;
                                          if ( v503 + 1 >= v502 )
                                            goto LABEL_651;
                                        }
                                        goto LABEL_658;
                                      }
LABEL_651:
                                      v504 = RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v834);
                                      v498 = 0LL;
                                      v506 = v504;
                                      if ( v504 >= 0 && v505 + 3 <= (_DWORD *)((char *)v832 + HIDWORD(v831)) )
                                      {
                                        v507 = v834;
                                        *v505 = 8;
                                        *v507 = *v117;
                                        v499 = v831 + 1;
                                        LODWORD(v831) = v831 + 1;
                                        if ( v506 < 0 )
                                          goto LABEL_658;
                                        v497 = 4;
LABEL_655:
                                        v910 = v927;
                                        if ( v832 == v498 )
                                        {
                                          if ( (int)RtlUIntAdd(v497, 8, (unsigned int *)&v825) < 0 )
                                            goto LABEL_658;
                                          v883 = (int)v825;
                                          if ( (int)RtlUIntAdd(HIDWORD(v831), (int)v825, (unsigned int *)&v831 + 1) < 0 )
                                            goto LABEL_658;
                                        }
                                        else
                                        {
                                          v509 = (int *)v832;
                                          v826 = (size_t)v832;
                                          if ( v499 )
                                          {
                                            while ( (int)RtlUIntAdd(4u, *v509, (unsigned int *)&v825) >= 0 )
                                            {
                                              v883 = (int)v825;
                                              if ( (int)RtlULongLongAdd(v510, (unsigned int)v825, &v826) < 0 )
                                                break;
                                              v509 = (int *)v826;
                                              if ( v512 + 1 >= v511 )
                                                goto LABEL_665;
                                            }
                                            goto LABEL_658;
                                          }
LABEL_665:
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v509,
                                                      4LL,
                                                      (unsigned __int64 *)&v834) < 0
                                            || v513 + 3 > (_DWORD *)((char *)v832 + HIDWORD(v831)) )
                                          {
                                            goto LABEL_658;
                                          }
                                          v514 = v834;
                                          *v513 = 8;
                                          v508 = 4;
                                          *v514 = v910;
                                        }
                                        LODWORD(v831) = v831 + 1;
                                        if ( (int)RtlUIntAdd(v508, v508, (unsigned int *)&v825) >= 0 )
                                        {
                                          LODWORD(v957) = (_DWORD)v825;
                                          if ( (int)RtlUIntAdd(v515, 8, (unsigned int *)&v825) >= 0 )
                                          {
                                            v931 = (int)v825;
                                            if ( (int)RtlUIntAdd(v516, (int)v825, (unsigned int *)&v957) >= 0 )
                                            {
                                              v821[0] = v957;
                                              LODWORD(v957) = (_DWORD)v517;
                                              v518 = v517;
                                              v824 = v517;
                                              LODWORD(v823) = (_DWORD)v517;
                                              v878 = v517;
                                              v868 = v517;
                                              v826 = (size_t)v517;
                                              v838 = (unsigned int)v517;
                                              v845 = v517;
                                              v841 = v517;
                                              v852 = (unsigned int)v517;
                                              v916 = __rdtsc();
                                              v843 = 8;
                                              v519 = RtlUIntAdd(8u, SHIDWORD(v831), &v843);
                                              if ( v519 >= 0 )
                                              {
                                                v523 = (v843 + 7) & 0xFFFFFFF8;
                                                if ( v523 >= v843 )
                                                {
                                                  v843 = (v843 + 7) & 0xFFFFFFF8;
                                                  v524 = v523;
                                                  v525 = GetProcessHeap();
                                                  v526 = (char *)HeapAlloc(v525, 8u, v524);
                                                  v522 = 0LL;
                                                  v527 = v526;
                                                  if ( v526 )
                                                  {
                                                    v835 = (SIZE_T)v526;
                                                    *(_DWORD *)v526 = v831;
                                                    v519 = RtlULongLongAdd((unsigned __int64)v526, 4LL, &v835);
                                                    if ( v519 < 0
                                                      || (v529 = v835,
                                                          *(_DWORD *)v835 = HIDWORD(v831),
                                                          v519 = RtlULongLongAdd(v529, v528, &v835),
                                                          v519 < 0) )
                                                    {
                                                      v521 = v518;
                                                      v520 = (unsigned int)v518;
                                                    }
                                                    else
                                                    {
                                                      *(_QWORD *)&v527[v843 - 8] = v916;
                                                      memcpy_0((void *)v835, v832, HIDWORD(v831));
                                                      v520 = v843;
                                                      v522 = 0LL;
                                                      v521 = v527;
                                                      v824 = v527;
                                                      v527 = 0LL;
                                                      LODWORD(v823) = v843;
                                                    }
                                                    if ( v527 )
                                                    {
                                                      v530 = GetProcessHeap();
                                                      HeapFree(v530, 0, v527);
                                                      v520 = v823;
                                                      v522 = 0LL;
                                                      v521 = v824;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v519 = -1073741801;
                                                    v520 = (unsigned int)v518;
                                                    v521 = v518;
                                                  }
                                                }
                                                else
                                                {
                                                  v519 = -1073741675;
                                                }
                                              }
                                              v531 = v519 | 0x10000000;
                                              if ( v531 < 0 )
                                                goto LABEL_961;
                                              v893 = v522;
                                              v532 = v522;
                                              v847 = v522;
                                              if ( !v521 )
                                              {
                                                v533 = -1073741811;
                                                goto LABEL_741;
                                              }
                                              v534 = v520;
                                              v844 = (void *)v520;
                                              if ( !v520
                                                || (pcchLength = v520 + 8LL,
                                                    (v835 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength)) == 0) )
                                              {
                                                v533 = -1073741823;
LABEL_731:
                                                v610 = v893;
                                                if ( v893 )
                                                {
                                                  v611 = GetProcessHeap();
                                                  HeapFree(v611, 0, v610);
                                                  v893 = 0LL;
                                                }
                                                if ( v532 )
                                                {
                                                  v612 = (void *)v532[1];
                                                  if ( v612 )
                                                  {
                                                    v613 = GetProcessHeap();
                                                    HeapFree(v613, 0, v612);
                                                    v532[1] = 0LL;
                                                  }
                                                  v614 = (void *)v532[3];
                                                  if ( v614 )
                                                  {
                                                    v615 = GetProcessHeap();
                                                    HeapFree(v615, 0, v614);
                                                    v532[3] = 0LL;
                                                  }
                                                  v616 = (void *)v532[5];
                                                  if ( v616 )
                                                  {
                                                    v617 = GetProcessHeap();
                                                    HeapFree(v617, 0, v616);
                                                    v532[5] = 0LL;
                                                  }
                                                  v618 = GetProcessHeap();
                                                  HeapFree(v618, 0, v532);
                                                }
LABEL_741:
                                                v531 = v533 | 0x10000000;
                                                if ( v531 < 0 )
                                                  goto LABEL_961;
                                                v619 = (const void **)v878;
                                                LODWORD(dwBytes) = 4;
                                                v620 = RtlUIntAdd(4u, *(_DWORD *)v878, (unsigned int *)&dwBytes);
                                                if ( v620 < 0
                                                  || (v620 = RtlUIntAdd(dwBytes, v621, (unsigned int *)&dwBytes),
                                                      v620 < 0)
                                                  || (v620 = RtlUIntAdd(
                                                               dwBytes,
                                                               *((_DWORD *)v619 + 4),
                                                               (unsigned int *)&dwBytes),
                                                      v620 < 0)
                                                  || (v620 = RtlUIntAdd(dwBytes, v623, (unsigned int *)&dwBytes),
                                                      v620 < 0) )
                                                {
                                                  v624 = v865;
                                                }
                                                else
                                                {
                                                  v620 = RtlUIntAdd(
                                                           dwBytes,
                                                           *((_DWORD *)v619 + 8),
                                                           (unsigned int *)&dwBytes);
                                                  v624 = v865;
                                                  if ( v620 >= 0 )
                                                    v624 = dwBytes;
                                                  v865 = v624;
                                                }
                                                if ( v620 >= 0 )
                                                {
                                                  v625 = v624;
                                                  v626 = GetProcessHeap();
                                                  v627 = HeapAlloc(v626, 8u, v625);
                                                  v622 = 0LL;
                                                  v628 = v627;
                                                  if ( v627 )
                                                  {
                                                    *v627 = *(_DWORD *)v619;
                                                    v825 = v627;
                                                    v620 = RtlULongLongAdd(
                                                             (unsigned __int64)v627,
                                                             4LL,
                                                             (unsigned __int64 *)&v825);
                                                    if ( v620 >= 0 )
                                                    {
                                                      memcpy_0(v825, v619[1], *(unsigned int *)v619);
                                                      v629 = RtlULongLongAdd(
                                                               (unsigned __int64)v825,
                                                               *(unsigned int *)v619,
                                                               (unsigned __int64 *)&v825);
                                                      v622 = 0LL;
                                                      v620 = v629;
                                                      if ( v629 >= 0 )
                                                      {
                                                        v630 = v825;
                                                        *(_DWORD *)v825 = *((_DWORD *)v619 + 4);
                                                        v620 = RtlULongLongAdd(
                                                                 (unsigned __int64)v630,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v825);
                                                        if ( v620 >= 0 )
                                                        {
                                                          memcpy_0(v825, v619[3], *((unsigned int *)v619 + 4));
                                                          v631 = RtlULongLongAdd(
                                                                   (unsigned __int64)v825,
                                                                   *((unsigned int *)v619 + 4),
                                                                   (unsigned __int64 *)&v825);
                                                          v622 = 0LL;
                                                          v620 = v631;
                                                          if ( v631 >= 0 )
                                                          {
                                                            v632 = v825;
                                                            *(_DWORD *)v825 = *((_DWORD *)v619 + 8);
                                                            v620 = RtlULongLongAdd(
                                                                     (unsigned __int64)v632,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v825);
                                                            if ( v620 >= 0 )
                                                            {
                                                              memcpy_0(v825, v619[5], *((unsigned int *)v619 + 8));
                                                              v633 = RtlULongLongAdd(
                                                                       (unsigned __int64)v825,
                                                                       *((unsigned int *)v619 + 8),
                                                                       (unsigned __int64 *)&v825);
                                                              v622 = 0LL;
                                                              v620 = v633;
                                                              if ( v633 >= 0 )
                                                              {
                                                                v868 = v628;
                                                                v628 = 0LL;
                                                                LODWORD(v957) = v865;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    if ( v628 )
                                                    {
                                                      v634 = GetProcessHeap();
                                                      HeapFree(v634, 0, v628);
                                                      v622 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v620 = -1073741801;
                                                  }
                                                }
                                                v531 = v620 | 0x10000000;
                                                if ( v531 < 0 )
                                                  goto LABEL_961;
                                                v928 = v622;
                                                v884 = v622;
                                                v929 = v622;
                                                v885 = v622;
                                                v851 = 8;
                                                v635 = RtlUIntAdd(8u, v821[0], &v851);
                                                v531 = v635 | 0x10000000;
                                                if ( v635 >= 0 )
                                                {
                                                  v637 = (v851 + 7) & 0xFFFFFFF8;
                                                  if ( v637 >= v851 )
                                                  {
                                                    v871 = (v851 + 7) & 0xFFFFFFF8;
                                                    v638 = RtlUIntAdd(v637, v636, &v871);
                                                    v639 = v873;
                                                    v531 = v638;
                                                    if ( v638 >= 0 )
                                                      v639 = v871;
                                                    v873 = v639;
                                                  }
                                                  else
                                                  {
                                                    v531 = -1073741675;
                                                  }
                                                  if ( v531 >= 0 )
                                                  {
                                                    if ( !v832 || (unsigned int)v831 <= 1 )
                                                      goto LABEL_780;
                                                    v640 = (unsigned int *)v832;
                                                    v641 = 0;
                                                    *(_QWORD *)v821 = v832;
                                                    while ( 1 )
                                                    {
                                                      v642 = *v640;
                                                      v531 = RtlULongLongAdd(
                                                               (unsigned __int64)v640,
                                                               4LL,
                                                               (unsigned __int64 *)v821);
                                                      if ( v531 < 0 )
                                                        break;
                                                      v531 = RtlULongLongAdd(
                                                               *(unsigned __int64 *)v821,
                                                               v642,
                                                               (unsigned __int64 *)v821);
                                                      if ( v531 < 0 )
                                                        break;
                                                      v640 = *(unsigned int **)v821;
                                                      if ( ++v641 )
                                                      {
                                                        v643 = **(_DWORD **)v821;
                                                        v531 = RtlULongLongAdd(
                                                                 *(unsigned __int64 *)v821,
                                                                 4LL,
                                                                 (unsigned __int64 *)v821);
                                                        if ( v531 >= 0 )
                                                        {
                                                          v644 = *(_QWORD *)v821;
                                                          v884 = v643;
                                                          if ( !v643 )
                                                            v644 = 0LL;
                                                          v928 = v644;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v531 >= 0 )
                                                    {
                                                      if ( (unsigned int)v831 > 2 )
                                                      {
                                                        v649 = (unsigned int *)v832;
                                                        v650 = 0;
                                                        *(_QWORD *)v821 = v832;
                                                        while ( 1 )
                                                        {
                                                          v651 = *v649;
                                                          v531 = RtlULongLongAdd(
                                                                   (unsigned __int64)v649,
                                                                   4LL,
                                                                   (unsigned __int64 *)v821);
                                                          if ( v531 < 0 )
                                                            goto LABEL_781;
                                                          v531 = RtlULongLongAdd(
                                                                   *(unsigned __int64 *)v821,
                                                                   v651,
                                                                   (unsigned __int64 *)v821);
                                                          if ( v531 < 0 )
                                                            goto LABEL_794;
                                                          v649 = *(unsigned int **)v821;
                                                          if ( (unsigned int)++v650 >= 2 )
                                                          {
                                                            v653 = **(_DWORD **)v821;
                                                            v531 = RtlULongLongAdd(
                                                                     *(unsigned __int64 *)v821,
                                                                     4LL,
                                                                     (unsigned __int64 *)v821);
                                                            if ( v531 >= 0 )
                                                            {
                                                              v654 = *(_QWORD *)v821;
                                                              v885 = v653;
                                                              if ( !v653 )
                                                                v654 = 0LL;
                                                              v929 = v654;
                                                            }
LABEL_794:
                                                            if ( v531 < 0 )
                                                              goto LABEL_781;
                                                            LODWORD(dwBytes) = 4;
                                                            v531 = RtlUIntAdd(4u, v652, (unsigned int *)&dwBytes);
                                                            if ( v531 < 0
                                                              || (v531 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v531 < 0)
                                                              || (v531 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           v655,
                                                                           (unsigned int *)&dwBytes),
                                                                  v531 < 0)
                                                              || (v531 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v531 < 0) )
                                                            {
                                                              v657 = v874;
                                                            }
                                                            else
                                                            {
                                                              v531 = RtlUIntAdd(dwBytes, v656, (unsigned int *)&dwBytes);
                                                              v657 = v874;
                                                              if ( v531 >= 0 )
                                                                v657 = dwBytes;
                                                              v874 = v657;
                                                            }
                                                            if ( v531 < 0 )
                                                              goto LABEL_961;
                                                            if ( v657 > 0x400000 )
                                                            {
                                                              v531 = -2147418113;
                                                              goto LABEL_961;
                                                            }
                                                            v838 = v657;
                                                            goto LABEL_781;
                                                          }
                                                        }
                                                      }
LABEL_780:
                                                      v531 = -1073741811;
                                                    }
                                                  }
                                                }
LABEL_781:
                                                if ( v531 < 0 )
                                                  goto LABEL_961;
                                                v645 = v838;
                                                v646 = GetProcessHeap();
                                                v647 = (int *)HeapAlloc(v646, 8u, v645);
                                                if ( v647 )
                                                {
                                                  v648 = v647;
                                                  v826 = (size_t)v647;
                                                  v531 = 0x10000000;
                                                }
                                                else
                                                {
                                                  v648 = (int *)v826;
                                                  v531 = -805306345;
                                                }
                                                if ( v531 < 0 )
                                                  goto LABEL_961;
                                                if ( !v868 || !v648 )
                                                {
                                                  v531 = -2147024809;
LABEL_961:
                                                  v784 = v824;
                                                  if ( v824 )
                                                  {
                                                    v785 = GetProcessHeap();
                                                    HeapFree(v785, 0, v784);
                                                  }
                                                  v786 = v878;
                                                  if ( v878 )
                                                  {
                                                    v787 = (void *)*((_QWORD *)v878 + 1);
                                                    if ( v787 )
                                                    {
                                                      v788 = GetProcessHeap();
                                                      HeapFree(v788, 0, v787);
                                                      v786[1] = 0LL;
                                                    }
                                                    v789 = (void *)v786[3];
                                                    if ( v789 )
                                                    {
                                                      v790 = GetProcessHeap();
                                                      HeapFree(v790, 0, v789);
                                                      v786[3] = 0LL;
                                                    }
                                                    v791 = (void *)v786[5];
                                                    if ( v791 )
                                                    {
                                                      v792 = GetProcessHeap();
                                                      HeapFree(v792, 0, v791);
                                                      v786[5] = 0LL;
                                                    }
                                                    v793 = GetProcessHeap();
                                                    HeapFree(v793, 0, v786);
                                                    v878 = 0LL;
                                                  }
                                                  v794 = v868;
                                                  if ( v868 )
                                                  {
                                                    v795 = GetProcessHeap();
                                                    HeapFree(v795, 0, v794);
                                                  }
                                                  v796 = (void *)v826;
                                                  if ( v826 )
                                                  {
                                                    v797 = GetProcessHeap();
                                                    HeapFree(v797, 0, v796);
                                                  }
                                                  if ( v518 )
                                                  {
                                                    v798 = (void *)v518[1];
                                                    if ( v798 )
                                                    {
                                                      v799 = GetProcessHeap();
                                                      HeapFree(v799, 0, v798);
                                                      v518[1] = 0LL;
                                                    }
                                                    v800 = (void *)v518[3];
                                                    if ( v800 )
                                                    {
                                                      v801 = GetProcessHeap();
                                                      HeapFree(v801, 0, v800);
                                                      v518[3] = 0LL;
                                                    }
                                                    v802 = (void *)v518[5];
                                                    if ( v802 )
                                                    {
                                                      v803 = GetProcessHeap();
                                                      HeapFree(v803, 0, v802);
                                                      v518[5] = 0LL;
                                                    }
                                                    v804 = GetProcessHeap();
                                                    HeapFree(v804, 0, v518);
                                                  }
                                                  v805 = v841;
                                                  if ( v841 )
                                                  {
                                                    v806 = GetProcessHeap();
                                                    HeapFree(v806, 0, v805);
                                                  }
                                                  if ( v531 >= 0 )
                                                  {
                                                    if ( LODWORD(v880[0]) )
                                                    {
                                                      v807 = (unsigned int *)v880[1];
                                                      if ( v880[1] )
                                                      {
                                                        pcchLength = (size_t)v880[1];
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v880[1],
                                                                    4LL,
                                                                    &pcchLength) >= 0 )
                                                        {
                                                          v811 = (int *)pcchLength;
                                                          v917 = v809;
                                                          if ( !v809 )
                                                            v811 = v810;
                                                          v948 = v811;
                                                          if ( v809 == 4 )
                                                          {
                                                            v912 = *v811;
                                                            if ( v912 >= 0 && v808 > 1 )
                                                            {
                                                              v824 = v807;
                                                              v812 = 4LL;
                                                              while ( (int)RtlULongLongAdd(
                                                                             (unsigned __int64)v807,
                                                                             v812,
                                                                             (unsigned __int64 *)&v824) >= 0
                                                                   && (int)RtlULongLongAdd(
                                                                             (unsigned __int64)v824,
                                                                             *v807,
                                                                             (unsigned __int64 *)&v824) >= 0 )
                                                              {
                                                                if ( v813 != -1 )
                                                                {
                                                                  if ( (int)RtlULongLongAdd(
                                                                              (unsigned __int64)v824,
                                                                              v812,
                                                                              (unsigned __int64 *)&v824) >= 0 )
                                                                  {
                                                                    v816 = v824;
                                                                    v933 = v814;
                                                                    if ( !v814 )
                                                                      v816 = v815;
                                                                    v949 = v816;
                                                                    if ( v814 == 8 )
                                                                      v952 = *v816;
                                                                  }
                                                                  break;
                                                                }
                                                                v807 = (unsigned int *)v824;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v109 = Src;
                                                  goto LABEL_660;
                                                }
                                                v934[0] = v868;
                                                v935 = v957;
                                                v936 = v838;
                                                v934[1] = v648;
                                                v937 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (v658 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v659 = ((__int64 (__fastcall *)(__int64, _QWORD *))v658)(134LL, v934);
                                                  v660 = v838;
                                                  v531 = v659 | 0x10000000;
                                                  if ( v659 >= 0 )
                                                    v660 = v936;
                                                  v838 = v660;
                                                }
                                                else
                                                {
                                                  v661 = GetLastError();
                                                  v531 = v661;
                                                  if ( v661 > 0 )
                                                    v531 = (unsigned __int16)v661 | 0x80070000;
                                                  if ( v531 >= 0 )
                                                    v531 = -2147467259;
                                                  v660 = v838;
                                                }
                                                if ( v531 == -805306333 )
                                                {
                                                  v531 = -2147024774;
                                                  goto LABEL_961;
                                                }
                                                if ( v531 < 0 )
                                                  goto LABEL_961;
                                                v839 = 0LL;
                                                if ( v660 >= 4 )
                                                {
                                                  v662 = (unsigned int)*v648;
                                                  v663 = v648 + 1;
                                                  v821[0] = *v648;
                                                  if ( v648 + 1 < v648 )
                                                    goto LABEL_879;
                                                  if ( v660 - 4 >= (unsigned int)v662 )
                                                  {
                                                    v664 = (unsigned int *)((char *)v663 + v662);
                                                    v835 = v662;
                                                    v833 = (char *)v663 + v662;
                                                    if ( (int *)((char *)v663 + v662) < v663
                                                      || (unsigned int)v662 >= 0xFFFFFFFC )
                                                    {
                                                      goto LABEL_879;
                                                    }
                                                    if ( v660 - ((_DWORD)v662 + 4) >= 4 )
                                                    {
                                                      v665 = *v664;
                                                      v666 = v664 + 1;
                                                      if ( v664 + 1 < v664 )
                                                        goto LABEL_879;
                                                      v667 = v662 + 8;
                                                      if ( (int)v662 + 8 < (unsigned int)(v662 + 4) )
                                                        goto LABEL_879;
                                                      if ( v660 - v667 >= (unsigned int)v665 )
                                                      {
                                                        v668 = (unsigned int *)((char *)v666 + v665);
                                                        if ( (unsigned int *)((char *)v666 + v665) >= v666 )
                                                        {
                                                          v669 = v667 + v665;
                                                          if ( v667 + (unsigned int)v665 >= v667 )
                                                          {
                                                            if ( v660 - v669 < 4 )
                                                              goto LABEL_846;
                                                            v670 = *v668;
                                                            v847 = v668 + 1;
                                                            if ( v668 + 1 >= v668 )
                                                            {
                                                              v671 = v669 + 4;
                                                              if ( v669 + 4 >= v669 )
                                                              {
                                                                if ( v660 - v671 < (unsigned int)v670 )
                                                                  goto LABEL_846;
                                                                if ( v671 + (unsigned int)v670 >= v671 )
                                                                {
                                                                  if ( v660 == v671 + (_DWORD)v670
                                                                    && (unsigned int)(v670 + v665 + v662) + 12LL == v660 )
                                                                  {
                                                                    v672 = GetProcessHeap();
                                                                    v673 = HeapAlloc(v672, 8u, 0x30uLL);
                                                                    v674 = v673;
                                                                    if ( !v673 )
                                                                    {
                                                                      v675 = -1073741801;
LABEL_870:
                                                                      v518 = (size_t *)v839;
                                                                      v694 = 0LL;
                                                                      if ( v675 < 0 )
                                                                      {
                                                                        v694 = v839;
                                                                        v518 = 0LL;
                                                                      }
                                                                      v845 = v518;
                                                                      if ( v694 )
                                                                      {
                                                                        v695 = (void *)v694[1];
                                                                        if ( v695 )
                                                                        {
                                                                          v696 = GetProcessHeap();
                                                                          HeapFree(v696, 0, v695);
                                                                          v694[1] = 0LL;
                                                                        }
                                                                        v697 = (void *)v694[3];
                                                                        if ( v697 )
                                                                        {
                                                                          v698 = GetProcessHeap();
                                                                          HeapFree(v698, 0, v697);
                                                                          v694[3] = 0LL;
                                                                        }
                                                                        v699 = (void *)v694[5];
                                                                        if ( v699 )
                                                                        {
                                                                          v676 = GetProcessHeap();
                                                                          HeapFree(v676, 0, v699);
                                                                          v694[5] = 0LL;
                                                                        }
                                                                        v677 = GetProcessHeap();
                                                                        HeapFree(v677, 0, v694);
                                                                        v845 = v518;
                                                                      }
LABEL_880:
                                                                      v531 = v675 | 0x10000000;
                                                                      if ( v531 < 0 )
                                                                        goto LABEL_961;
                                                                      v839 = 0LL;
                                                                      v700 = 0LL;
                                                                      v866 = 0LL;
                                                                      v701 = 0;
                                                                      if ( !v518
                                                                        || (pcchLength = v518[1]) == 0
                                                                        || !*(_DWORD *)v518 )
                                                                      {
                                                                        v531 = -805306355;
                                                                        goto LABEL_961;
                                                                      }
                                                                      v702 = *(unsigned int *)v518;
                                                                      LODWORD(v825) = 0;
                                                                      if ( !v702 )
                                                                        goto LABEL_921;
                                                                      v703 = v702 - 8;
                                                                      v847 = (void *)v703;
                                                                      v704 = DirectUI::HAlloc((DirectUI *)v703);
                                                                      v705 = 0;
                                                                      v844 = v704;
                                                                      v706 = (DirectUI *)v704;
                                                                      if ( !v704 )
                                                                      {
                                                                        v700 = v866;
                                                                        goto LABEL_921;
                                                                      }
                                                                      v707 = (unsigned __int8 *)pcchLength;
                                                                      v957 = 0x7F1137FAB69605ELL;
                                                                      v708 = 0;
                                                                      v709 = (SIZE_T)v706;
                                                                      v835 = (SIZE_T)v706;
                                                                      v710 = 0;
                                                                      v711 = v703 & 7;
                                                                      if ( (v703 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v823) = 0;
                                                                        v830 = 0;
                                                                        v712 = 56;
                                                                        do
                                                                        {
                                                                          v713 = *v707++;
                                                                          if ( v705 >= 4 )
                                                                          {
                                                                            v714 = (v713 << v712) | v830;
                                                                            v830 = v714;
                                                                          }
                                                                          else
                                                                          {
                                                                            v714 = v830;
                                                                            v710 |= v713 << (v712 - 32);
                                                                          }
                                                                          ++v705;
                                                                          v712 -= 8;
                                                                        }
                                                                        while ( v705 < (int)v711 );
                                                                        LODWORD(v823) = v710;
                                                                        v821[0] = 0;
                                                                        v705 = v710 ^ 0x92F65A5;
                                                                        v715 = v714 ^ 0x699A899C;
                                                                        v716 = v705;
                                                                        v717 = v715;
                                                                        if ( (v703 & 7) != 0 )
                                                                        {
                                                                          v718 = v821[0];
                                                                          v719 = v706;
                                                                          do
                                                                          {
                                                                            v833 = v719 + 1;
                                                                            if ( v718 >= 4 )
                                                                            {
                                                                              v717 = __ROL4__(v717, 8);
                                                                              v720 = v717;
                                                                            }
                                                                            else
                                                                            {
                                                                              v716 = __ROL4__(v716, 8);
                                                                              v720 = v716;
                                                                            }
                                                                            *v719 = v720;
                                                                            ++v718;
                                                                            v719 = v833;
                                                                          }
                                                                          while ( v718 < (int)v711 );
                                                                          v701 = (unsigned int)v839;
                                                                          v709 = (SIZE_T)v833;
                                                                          v835 = (SIZE_T)v833;
                                                                          v708 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v709 = (SIZE_T)v706;
                                                                        }
                                                                        if ( v711 <= 4 )
                                                                        {
                                                                          v710 = 0;
                                                                          if ( v711 >= 4 )
                                                                            goto LABEL_907;
                                                                          v705 = (unsigned int)v705 >> (8 * (4 - v711)) << (8 * (4 - v711));
                                                                        }
                                                                        else
                                                                        {
                                                                          v710 = v715 >> (8 * (8 - v711)) << (8 * (8 - v711));
                                                                        }
                                                                        v709 = v835;
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v823) = 0;
                                                                      }
LABEL_907:
                                                                      v721 = (void *)(v703 >> 3);
                                                                      v833 = (LPVOID)(v703 >> 3);
                                                                      if ( v703 >> 3 )
                                                                      {
                                                                        v722 = (_BYTE *)(v709 + 7);
                                                                        v723 = HIDWORD(v957);
                                                                        v724 = v707 + 2;
                                                                        v725 = v823;
                                                                        v821[0] = WORD1(v957);
                                                                        LODWORD(v721) = WORD2(v957);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        v726 = (char *)v833;
                                                                        v829 = WORD2(v957);
                                                                        do
                                                                        {
                                                                          v727 = *(v724 - 1) | (*(v724 - 2) << 8);
                                                                          v728 = v724[2] << 8;
                                                                          v729 = *v724;
                                                                          v724 += 8;
                                                                          v730 = *(v724 - 7) | ((v729 | (v727 << 8)) << 8);
                                                                          v731 = v730 ^ v705;
                                                                          v732 = *(v724 - 3) | ((*(v724 - 4) | ((*(v724 - 5) | v728) << 8)) << 8);
                                                                          v733 = v723 ^ v731 ^ v732 ^ v710 ^ 0xAB69605E;
                                                                          v734 = (__ROL4__(v733, 10)
                                                                                + (_DWORD)v721
                                                                                * __ROL4__(v733 + 1419157410, 5)) ^ v731;
                                                                          v735 = (WORD1(v957) * __ROR4__(v723 + v734, 9)
                                                                                - __ROL4__(v734, 2)) ^ v733;
                                                                          v736 = (dwBytes * (v735 - v829) - (v735 >> 13)) ^ v734;
                                                                          v737 = (HIWORD(v957)
                                                                                * __ROL4__(v736 ^ WORD1(v957), 6)
                                                                                - __ROL4__(v736, 2)) ^ v735;
                                                                          v738 = (v723 - (v737 ^ 0xAB69605E)) ^ v736;
                                                                          v739 = (v821[0] * (v738 ^ v829)) ^ __ROR4__(v738, 6) ^ v737;
                                                                          v740 = (__ROL4__(v739, 2)
                                                                                + dwBytes * __ROR4__(v723 + v739, 15)) ^ v738;
                                                                          v741 = (HIWORD(v957)
                                                                                * __ROR4__(v740 + 1419157410, 14)
                                                                                - __ROL4__(v740, 8)) ^ v739;
                                                                          v742 = __ROR4__(v741, 10) ^ (v829 * __ROR4__(v741 ^ 0xAB69605E, 12)) ^ v740;
                                                                          v743 = (v742 >> 10) ^ (WORD1(v957)
                                                                                               * (v742 ^ HIWORD(v957))) ^ v741;
                                                                          v744 = (HIWORD(v957)
                                                                                * (dwBytes + __ROR4__(~v743, 5))) ^ v742;
                                                                          v745 = v743 ^ (v744 - HIWORD(v957)) ^ 0xAB69605E;
                                                                          v746 = ((v745 >> 2)
                                                                                + v829
                                                                                * __ROL4__(HIWORD(v957) ^ v745, 2)) ^ v744;
                                                                          v747 = (__ROL4__(v746, 7)
                                                                                + WORD1(v957) * __ROR4__(v746 - v723, 6)) ^ v745;
                                                                          v748 = (dwBytes * (v829 ^ v747)
                                                                                + __ROR4__(v747, 9)) ^ v746;
                                                                          v749 = (__ROL4__(v748, 7)
                                                                                + HIWORD(v957)
                                                                                * __ROL4__(WORD1(v957) ^ v748, 5)) ^ v747;
                                                                          v750 = v723 ^ v749 ^ v748 ^ 0xAB69605E;
                                                                          v751 = (v829
                                                                                * (__ROR4__(v750, 3) - WORD1(v957))) ^ v749;
                                                                          v752 = (dwBytes * __ROR4__(v751 - v723, 1)
                                                                                - __ROR4__(v751, 6)) ^ v750;
                                                                          v753 = (__ROL4__(v752, 14)
                                                                                + HIWORD(v957)
                                                                                * __ROL4__(v752 - 1419157410, 3)) ^ v751;
                                                                          v754 = (v829 * __ROL4__(v753 - 1419157410, 15)
                                                                                - __ROR4__(v753, 14)) ^ v752;
                                                                          v755 = (v754 >> 3) ^ (WORD1(v957)
                                                                                              * (dwBytes ^ v754)) ^ v753;
                                                                          v756 = v830 ^ v755;
                                                                          v830 = v732;
                                                                          v757 = v725 ^ __ROL4__(v755, 2) ^ (dwBytes * __ROL4__(v723 ^ v755, 4));
                                                                          v725 = v730;
                                                                          v758 = v757 ^ v754;
                                                                          v721 = (void *)v829;
                                                                          *(v722 - 4) = v758;
                                                                          *v722 = v756;
                                                                          v722 += 8;
                                                                          v759 = __ROR4__(v758, 8);
                                                                          *(v722 - 13) = v759;
                                                                          v760 = __ROR4__(v756, 8);
                                                                          *(v722 - 9) = v760;
                                                                          v761 = __ROR4__(v759, 8);
                                                                          *(v722 - 14) = v761;
                                                                          v762 = __ROR4__(v760, 8);
                                                                          *(v722 - 10) = v762;
                                                                          v763 = __ROR4__(v761, 8);
                                                                          v764 = __ROR4__(v762, 8);
                                                                          *(v722 - 15) = v763;
                                                                          *(v722 - 11) = v764;
                                                                          v710 = __ROR4__(v764, 8);
                                                                          v705 = __ROR4__(v763, 8);
                                                                          --v726;
                                                                        }
                                                                        while ( v726 );
                                                                        v708 = 0;
                                                                        v3 = v817;
                                                                        v518 = (size_t *)v845;
                                                                        v701 = (unsigned int)v839;
                                                                        v703 = (unsigned __int64)v847;
                                                                        v706 = (DirectUI *)v844;
                                                                      }
                                                                      for ( j = 0LL; j < v703; ++j )
                                                                        v708 ^= *((_BYTE *)v706 + j);
                                                                      if ( v708 == *(_QWORD *)(v703 + pcchLength) )
                                                                      {
                                                                        v766 = (int)v825;
                                                                        v700 = v706;
                                                                        v866 = v706;
                                                                        v706 = 0LL;
                                                                        v701 = v703;
                                                                      }
                                                                      else
                                                                      {
                                                                        v700 = v866;
                                                                        v766 = -1073425151;
                                                                      }
                                                                      if ( v706 )
                                                                      {
                                                                        DirectUI::HFree(v706, v721);
                                                                        v700 = v866;
                                                                      }
                                                                      if ( v766 >= 0 )
                                                                      {
                                                                        v841 = v700;
                                                                        v531 = 0x10000000;
                                                                        v700 = 0LL;
                                                                        v852 = v701;
                                                                        v866 = 0LL;
                                                                        goto LABEL_922;
                                                                      }
LABEL_921:
                                                                      v701 = v852;
                                                                      v531 = -805306367;
LABEL_922:
                                                                      if ( v700 )
                                                                      {
                                                                        v767 = GetProcessHeap();
                                                                        HeapFree(v767, 0, v700);
                                                                        v701 = v852;
                                                                        v866 = 0LL;
                                                                      }
                                                                      if ( v531 < 0 )
                                                                        goto LABEL_961;
                                                                      v830 = 0;
                                                                      v845 = v841;
                                                                      if ( v701 >= 4 )
                                                                      {
                                                                        LODWORD(v957) = *(_DWORD *)v841;
                                                                        v768 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v841,
                                                                                 4LL,
                                                                                 (unsigned __int64 *)&v845);
                                                                        if ( v768 < 0 )
                                                                          goto LABEL_960;
                                                                        v768 = RtlUIntAdd(0, 4, &v830);
                                                                        if ( v768 < 0 )
                                                                          goto LABEL_960;
                                                                        if ( v701 - v830 >= 4 )
                                                                        {
                                                                          v768 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v845,
                                                                                   4LL,
                                                                                   (unsigned __int64 *)&v845);
                                                                          if ( v768 < 0 )
                                                                            goto LABEL_960;
                                                                          v768 = RtlUIntAdd(v830, 4, &v830);
                                                                          if ( v768 < 0 )
                                                                            goto LABEL_960;
                                                                          if ( v701 - v830 >= v769 )
                                                                          {
                                                                            v768 = RtlUIntAdd(v830, v769, &v830);
                                                                            if ( v768 < 0 )
                                                                              goto LABEL_960;
                                                                            v773 = v845;
                                                                            v774 = (unsigned int)v771;
                                                                            if ( v770 + (unsigned __int64)v701 >= (unsigned __int64)v845 + v771
                                                                              && (unsigned __int64)v701
                                                                               + v770
                                                                               - v771
                                                                               - (_QWORD)v845 < 8 )
                                                                            {
                                                                              LODWORD(v823) = (_DWORD)v772;
                                                                              v775 = v772;
                                                                              v768 = (int)v772;
                                                                              if ( !v845 )
                                                                                goto LABEL_948;
                                                                              v768 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v845,
                                                                                       (unsigned int)v771,
                                                                                       (unsigned __int64 *)&v833);
                                                                              if ( v768 < 0 )
                                                                                goto LABEL_957;
                                                                              v777 = v833;
                                                                              if ( v773 < v833 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v768 = RtlULongLongAdd(
                                                                                           (unsigned __int64)v776,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v833);
                                                                                  if ( v768 < 0 )
                                                                                    goto LABEL_957;
                                                                                  if ( (unsigned __int64)v833 > v779 )
                                                                                    goto LABEL_951;
                                                                                  v780 = RtlUIntAdd(
                                                                                           4u,
                                                                                           *v778,
                                                                                           (unsigned int *)v821);
                                                                                  v768 = v780;
                                                                                  if ( v780 >= 0 )
                                                                                    v782 = v821[0];
                                                                                  v853 = v782;
                                                                                  if ( v780 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v768 = RtlULongLongAdd(
                                                                                           v781,
                                                                                           v782,
                                                                                           (unsigned __int64 *)&v847);
                                                                                  if ( v768 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v776 = v847;
                                                                                  if ( v847 > v777 )
                                                                                    goto LABEL_951;
                                                                                  LODWORD(v823) = v823 + 1;
                                                                                  if ( v847 >= v777 )
                                                                                  {
                                                                                    LODWORD(v771) = v774;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( v776 == v777 )
                                                                              {
LABEL_948:
                                                                                if ( (_DWORD)v771 )
                                                                                {
                                                                                  v783 = GetProcessHeap();
                                                                                  v775 = HeapAlloc(v783, 8u, v774);
                                                                                  if ( !v775 )
                                                                                  {
                                                                                    v768 = -1073741801;
                                                                                    goto LABEL_957;
                                                                                  }
                                                                                  v768 = 0;
                                                                                }
                                                                                if ( v773 )
                                                                                  memcpy_0(v775, v773, v774);
                                                                                LODWORD(v880[0]) = v823;
                                                                                v880[1] = v775;
LABEL_957:
                                                                                if ( v768 < 0
                                                                                  || (_DWORD)v957 == LODWORD(v880[0]) )
                                                                                {
                                                                                  goto LABEL_960;
                                                                                }
                                                                                goto LABEL_959;
                                                                              }
LABEL_951:
                                                                              v768 = -1073741811;
LABEL_960:
                                                                              v531 = v768 | 0x10000000;
                                                                              goto LABEL_961;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_959:
                                                                      v768 = -1073741762;
                                                                      goto LABEL_960;
                                                                    }
                                                                    v678 = (const void *)(v826 + 4);
                                                                    if ( v826 == -4LL )
                                                                    {
                                                                      *(_DWORD *)v673 = 0;
                                                                      v673[1] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)v673 = v821[0];
                                                                      v679 = GetProcessHeap();
                                                                      v680 = HeapAlloc(v679, 8u, v835);
                                                                      if ( !v680 )
                                                                        goto LABEL_851;
                                                                      v674[1] = v680;
                                                                      memcpy_0(v680, v678, v835);
                                                                    }
                                                                    v681 = (char *)v833 + 4;
                                                                    if ( v833 == (LPVOID)-4LL )
                                                                    {
                                                                      *((_DWORD *)v674 + 4) = 0;
                                                                      v674[3] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v674 + 4) = v665;
                                                                      v682 = GetProcessHeap();
                                                                      v683 = HeapAlloc(v682, 8u, v665);
                                                                      if ( !v683 )
                                                                        goto LABEL_851;
                                                                      v674[3] = v683;
                                                                      memcpy_0(v683, v681, v665);
                                                                    }
                                                                    v684 = v847;
                                                                    if ( !v847 )
                                                                    {
                                                                      *((_DWORD *)v674 + 8) = 0;
                                                                      v674[5] = 0LL;
                                                                      goto LABEL_861;
                                                                    }
                                                                    *((_DWORD *)v674 + 8) = v670;
                                                                    v685 = GetProcessHeap();
                                                                    v686 = HeapAlloc(v685, 8u, v670);
                                                                    if ( v686 )
                                                                    {
                                                                      v674[5] = v686;
                                                                      memcpy_0(v686, v684, v670);
LABEL_861:
                                                                      v839 = v674;
                                                                      v675 = 0;
                                                                      v674 = 0LL;
LABEL_862:
                                                                      if ( v674 )
                                                                      {
                                                                        v687 = (void *)v674[1];
                                                                        if ( v687 )
                                                                        {
                                                                          v688 = GetProcessHeap();
                                                                          HeapFree(v688, 0, v687);
                                                                          v674[1] = 0LL;
                                                                        }
                                                                        v689 = (void *)v674[3];
                                                                        if ( v689 )
                                                                        {
                                                                          v690 = GetProcessHeap();
                                                                          HeapFree(v690, 0, v689);
                                                                          v674[3] = 0LL;
                                                                        }
                                                                        v691 = (void *)v674[5];
                                                                        if ( v691 )
                                                                        {
                                                                          v692 = GetProcessHeap();
                                                                          HeapFree(v692, 0, v691);
                                                                          v674[5] = 0LL;
                                                                        }
                                                                        v693 = GetProcessHeap();
                                                                        HeapFree(v693, 0, v674);
                                                                      }
                                                                      goto LABEL_870;
                                                                    }
LABEL_851:
                                                                    v675 = -1073741801;
                                                                    goto LABEL_862;
                                                                  }
LABEL_846:
                                                                  v675 = -1073741762;
                                                                  goto LABEL_880;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_879:
                                                        v675 = -1073741675;
                                                        goto LABEL_880;
                                                      }
                                                    }
                                                  }
                                                }
                                                v675 = -1073741762;
                                                goto LABEL_880;
                                              }
                                              v535 = (unsigned __int8 *)v824;
                                              v536 = 0;
                                              v820 = 0;
                                              v537 = 0LL;
                                              if ( v534 )
                                              {
                                                do
                                                  v536 ^= *((_BYTE *)v824 + v537++);
                                                while ( v537 < v534 );
                                                v820 = v536;
                                              }
                                              v538 = v835;
                                              v839 = (LPVOID)v835;
                                              dwBytes = 0xC81ECB17B1B54A58uLL;
                                              LODWORD(v823) = 0;
                                              v539 = 0;
                                              v829 = 0;
                                              v540 = -1;
                                              v541 = v534 & 7;
                                              if ( (v534 & 7) != 0 )
                                              {
                                                v829 = 0;
                                                LODWORD(v823) = 0;
                                                v542 = 0;
                                                v543 = 56;
                                                v544 = 0;
                                                do
                                                {
                                                  v545 = *v535++;
                                                  if ( v542 >= 4 )
                                                  {
                                                    v546 = (v545 << v543) | v823;
                                                    LODWORD(v823) = v546;
                                                  }
                                                  else
                                                  {
                                                    v546 = v823;
                                                    v544 |= v545 << (v543 - 32);
                                                  }
                                                  ++v542;
                                                  v543 -= 8;
                                                }
                                                while ( v542 < (int)v541 );
                                                v829 = v544;
                                                LODWORD(v825) = 0;
                                                v539 = v544 ^ 0xB17A307A;
                                                v547 = v546 ^ 0x42F6B18D;
                                                v548 = v544 ^ 0xB17A307A;
                                                v549 = v547;
                                                if ( (v534 & 7) != 0 )
                                                {
                                                  v550 = v839;
                                                  v551 = (int)v825;
                                                  do
                                                  {
                                                    v833 = v550 + 1;
                                                    if ( v551 >= 4 )
                                                    {
                                                      v549 = __ROL4__(v549, 8);
                                                      v552 = v549;
                                                    }
                                                    else
                                                    {
                                                      v548 = __ROL4__(v548, 8);
                                                      v552 = v548;
                                                    }
                                                    *v550 = v552;
                                                    ++v551;
                                                    v550 = v833;
                                                  }
                                                  while ( v551 < (int)v541 );
                                                  v538 = (SIZE_T)v833;
                                                  v3 = v817;
                                                  v839 = v833;
                                                }
                                                else
                                                {
                                                  v538 = (SIZE_T)v839;
                                                }
                                                if ( v541 > 4 )
                                                {
                                                  v540 = v547 >> (8 * (8 - v541)) << (8 * (8 - v541));
LABEL_708:
                                                  v538 = (SIZE_T)v839;
                                                  goto LABEL_709;
                                                }
                                                v540 = 0;
                                                if ( v541 < 4 )
                                                {
                                                  v539 = v539 >> (8 * (4 - v541)) << (8 * (4 - v541));
                                                  goto LABEL_708;
                                                }
                                              }
LABEL_709:
                                              v833 = (LPVOID)(v534 >> 3);
                                              if ( v534 >> 3 )
                                              {
                                                v553 = v535 + 2;
                                                v554 = WORD2(dwBytes);
                                                v555 = (char *)v833;
                                                v556 = v823;
                                                v557 = v829;
                                                LODWORD(v825) = WORD1(dwBytes);
                                                v558 = (_BYTE *)(v538 + 7);
                                                do
                                                {
                                                  v559 = v553[1] | ((*v553 | ((*(v553 - 1) | (*(v553 - 2) << 8)) << 8)) << 8);
                                                  v560 = v553[5] | ((v553[4] | ((v553[3] | (v553[2] << 8)) << 8)) << 8);
                                                  v833 = v553 + 8;
                                                  v561 = v560 ^ v540;
                                                  v562 = v559 ^ HIDWORD(dwBytes) ^ (v561 - 19032) ^ v539;
                                                  v563 = (__ROR4__(v562, 7)
                                                        + WORD1(dwBytes) * __ROR4__(v562 ^ HIDWORD(dwBytes), 15)) ^ v561;
                                                  v564 = (v554 * __ROR4__(v563 - 1313519016, 9) - __ROR4__(v563, 10)) ^ v562;
                                                  v565 = (__ROL4__(v564, 5) + HIWORD(dwBytes) * __ROL4__(v564 ^ v554, 4)) ^ v563;
                                                  v566 = (HIDWORD(dwBytes) - (v565 ^ 0xB1B54A58)) ^ v564;
                                                  v567 = (WORD1(dwBytes) * (v566 - 19032) - (v566 >> 6)) ^ v565;
                                                  v568 = (19032 * (v554 ^ __ROR4__(v567, 15))) ^ v566;
                                                  v569 = (v554 * (HIWORD(dwBytes) + __ROR4__(~v568, 3))) ^ v567;
                                                  v570 = (v569 - 19032 - HIDWORD(dwBytes)) ^ v568;
                                                  v571 = ((_DWORD)v825 * (v570 ^ HIWORD(dwBytes))) ^ __ROR4__(v570, 10) ^ v569;
                                                  v572 = __ROR4__(v571, 3) ^ (v554 * __ROL4__(v571 ^ 0x4A58, 6)) ^ v570;
                                                  v573 = (19032 * (__ROR4__(v572, 15) - HIWORD(dwBytes))) ^ v571;
                                                  v574 = (v573 >> 15) ^ (19032 * __ROL4__(v573 - v554, 3)) ^ (v573 >> 1) ^ (19032 * (v573 ^ HIWORD(dwBytes))) ^ v572;
                                                  v575 = (WORD1(dwBytes) * (v574 - v554) - (v574 >> 13)) ^ v573;
                                                  v576 = __ROR4__(v575, 11) ^ (v554 * __ROR4__(-1313519016 - v575, 9)) ^ v574;
                                                  v577 = (v576 + 1313519016 - HIWORD(dwBytes)) ^ v575;
                                                  v578 = (19032 * (v577 ^ WORD1(dwBytes)) - __ROR4__(v577, 7)) ^ v576;
                                                  v579 = (WORD1(dwBytes) * __ROL4__(v578 ^ HIWORD(dwBytes), 4)
                                                        - __ROR4__(v578, 16)) ^ v577;
                                                  v580 = (__ROR4__(v579, 4) + v554 * __ROR4__(-1313519016 - v579, 10)) ^ v578;
                                                  v581 = __ROR4__(v580, 9) ^ (HIWORD(dwBytes)
                                                                            * __ROR4__(v580 + 1313519016, 4)) ^ v579;
                                                  v582 = (19032 * __ROL4__(v581 ^ HIDWORD(dwBytes), 8)
                                                        - __ROL4__(v581, 2)) ^ v580;
                                                  v583 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v582, 11)
                                                        - __ROR4__(v582, 12)) ^ v581;
                                                  v584 = (v583 >> 8) ^ (v554 * (v583 ^ WORD1(dwBytes))) ^ v582;
                                                  v553 += 8;
                                                  v585 = v584 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v583;
                                                  v586 = v557 ^ v584;
                                                  *(v558 - 4) = v586;
                                                  v587 = v556 ^ v585;
                                                  *v558 = v587;
                                                  v557 = v559;
                                                  v588 = __ROR4__(v586, 8);
                                                  v556 = v560;
                                                  *(v558 - 5) = v588;
                                                  v558 += 8;
                                                  v589 = __ROR4__(v587, 8);
                                                  *(v558 - 9) = v589;
                                                  v590 = __ROR4__(v588, 8);
                                                  *(v558 - 14) = v590;
                                                  v591 = __ROR4__(v589, 8);
                                                  *(v558 - 10) = v591;
                                                  v592 = __ROR4__(v590, 8);
                                                  v593 = __ROR4__(v591, 8);
                                                  *(v558 - 15) = v592;
                                                  *(v558 - 11) = v593;
                                                  v540 = __ROR4__(v593, 8);
                                                  v539 = __ROR4__(v592, 8);
                                                  --v555;
                                                }
                                                while ( v555 );
                                                v536 = v820;
                                                v3 = v817;
                                                v518 = (size_t *)v845;
                                                v532 = v847;
                                                v534 = (unsigned __int64)v844;
                                              }
                                              v594 = v536;
                                              v595 = (void *)v835;
                                              *(_QWORD *)(v835 + v534) = v594;
                                              v596 = pcchLength;
                                              v943 = pcchLength;
                                              v893 = v595;
                                              v944 = &qword_1806D58B0;
                                              v945 = 8LL;
                                              v947 = 160LL;
                                              v946 = xmmword_1806D58C0;
                                              v597 = GetProcessHeap();
                                              v598 = HeapAlloc(v597, 8u, 0x30uLL);
                                              v599 = v598;
                                              if ( v598 )
                                              {
                                                *v598 = v596;
                                                v600 = GetProcessHeap();
                                                v601 = HeapAlloc(v600, 8u, v596);
                                                if ( !v601 )
                                                  goto LABEL_719;
                                                *((_QWORD *)v599 + 1) = v601;
                                                memcpy_0(v601, (const void *)v835, v596);
                                                v599[4] = 160;
                                                v602 = GetProcessHeap();
                                                v603 = HeapAlloc(v602, 8u, 0xA0uLL);
                                                if ( !v603 )
                                                  goto LABEL_719;
                                                *((_QWORD *)v599 + 3) = v603;
                                                *v603 = xmmword_1806D58C0[0];
                                                v603[1] = xmmword_1806D58C0[1];
                                                v603[2] = xmmword_1806D58C0[2];
                                                v603[3] = xmmword_1806D58C0[3];
                                                v603[4] = xmmword_1806D58C0[4];
                                                v603[5] = xmmword_1806D58C0[5];
                                                v603[6] = xmmword_1806D58C0[6];
                                                v603[7] = xmmword_1806D58C0[7];
                                                v603[8] = xmmword_1806D58C0[8];
                                                v603[9] = xmmword_1806D58C0[9];
                                                v599[8] = 8;
                                                v604 = GetProcessHeap();
                                                v605 = HeapAlloc(v604, 8u, 8uLL);
                                                if ( v605 )
                                                {
                                                  *((_QWORD *)v599 + 5) = v605;
                                                  v532 = v599;
                                                  *v605 = qword_1806D58B0;
                                                  v533 = 0;
                                                  v599 = 0LL;
                                                }
                                                else
                                                {
LABEL_719:
                                                  v533 = -1073741801;
                                                }
                                                if ( v599 )
                                                {
                                                  v833 = (LPVOID)*((_QWORD *)v599 + 1);
                                                  if ( v833 )
                                                  {
                                                    v606 = GetProcessHeap();
                                                    HeapFree(v606, 0, v833);
                                                    *((_QWORD *)v599 + 1) = 0LL;
                                                  }
                                                  v833 = (LPVOID)*((_QWORD *)v599 + 3);
                                                  if ( v833 )
                                                  {
                                                    v607 = GetProcessHeap();
                                                    HeapFree(v607, 0, v833);
                                                    *((_QWORD *)v599 + 3) = 0LL;
                                                  }
                                                  v833 = (LPVOID)*((_QWORD *)v599 + 5);
                                                  if ( v833 )
                                                  {
                                                    v608 = GetProcessHeap();
                                                    HeapFree(v608, 0, v833);
                                                    *((_QWORD *)v599 + 5) = 0LL;
                                                  }
                                                  v609 = GetProcessHeap();
                                                  HeapFree(v609, 0, v599);
                                                }
                                              }
                                              else
                                              {
                                                v533 = -1073741801;
                                              }
                                              if ( v533 >= 0 )
                                              {
                                                v878 = v532;
                                                v532 = 0LL;
                                              }
                                              goto LABEL_731;
                                            }
                                          }
                                        }
LABEL_658:
                                        v109 = v117;
LABEL_660:
                                        v110 = v822;
                                        goto LABEL_627;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_625:
                              v109 = v117;
                              goto LABEL_626;
                            }
LABEL_185:
                            v817 = RtlULongLongAdd((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v834);
                            v3 = v817;
                            if ( v817 < 0 )
                              goto LABEL_190;
                            if ( v148 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v149 = v834;
                              *v148 = v140;
                              *v149 = v856;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_190;
                            }
LABEL_142:
                            v3 = -1073741789;
                            v817 = -1073741789;
                            goto LABEL_143;
                          }
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      goto LABEL_173;
                    }
LABEL_111:
                    v3 = -1073741762;
                    goto LABEL_112;
                  }
LABEL_113:
                  v4 = v6;
                  goto LABEL_144;
                }
LABEL_97:
                v817 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v834);
                v3 = v817;
                if ( v817 < 0 )
                  goto LABEL_100;
                if ( v81 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v82 = v834;
                  *v81 = 8;
                  *v82 = v906;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_100;
                }
                goto LABEL_110;
              }
            }
LABEL_84:
            if ( v3 < 0 )
              goto LABEL_113;
            goto LABEL_85;
          }
          v66 = (int *)lpMem;
          v826 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v67 = RtlUIntAdd(4u, *v66, (unsigned int *)&v957);
              v817 = v67;
              v3 = v67;
              if ( v67 >= 0 )
                v70 = v957;
              v861 = v70;
              if ( v67 < 0 )
                break;
              v817 = RtlULongLongAdd(v69, v70, &v826);
              v3 = v817;
              if ( v817 < 0 )
              {
                v64 = 4;
                goto LABEL_84;
              }
              v66 = (int *)v826;
              if ( v71 + 1 >= (unsigned int)Size )
                goto LABEL_79;
            }
            v64 = v68;
            goto LABEL_84;
          }
LABEL_79:
          v817 = RtlULongLongAdd((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v834);
          v3 = v817;
          if ( v817 < 0 )
            goto LABEL_84;
          if ( v72 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v73 = v834;
            *v72 = 8;
            *v73 = *v10;
            LODWORD(Size) = Size + 1;
            goto LABEL_84;
          }
LABEL_110:
          v3 = -1073741789;
          goto LABEL_112;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_113;
    goto LABEL_67;
  }
  v835 = 0LL;
  v3 = -2147024882;
LABEL_1004:
  v487 = v853;
LABEL_1005:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v835);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1014:
        v849 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1014;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1014;
    goto LABEL_11;
  }
  if ( v487 != 4 )
  {
LABEL_11:
    v849 = -1073418210;
    goto LABEL_6;
  }
  v886 = *v895;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v895);
  if ( v849 >= 0
    && v886
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v821) >= 0
     && v821[0]) )
  {
    return 0;
  }
  return v0;
}
