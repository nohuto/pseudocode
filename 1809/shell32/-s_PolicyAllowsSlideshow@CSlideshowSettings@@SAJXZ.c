/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18007228C
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C0018 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18053DA48 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r15d
  HLOCAL v1; // rax
  void *v2; // r13
  void *v3; // r12
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  SIZE_T v6; // rsi
  size_t v7; // r12
  HANDLE v8; // rax
  void *v9; // rax
  SIZE_T v10; // rsi
  unsigned int v11; // r13d
  int v12; // eax
  int v13; // r10d
  int v14; // r14d
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r9d
  int v21; // r11d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r11d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r9d
  int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r9d
  int v41; // r11d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r11d
  unsigned int v46; // esi
  HANDLE v47; // rax
  void *v48; // rax
  void *v49; // rsi
  _DWORD *v50; // r9
  __int64 v51; // r10
  _DWORD *v52; // rcx
  int v53; // eax
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rdx
  void *v61; // rcx
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rdx
  void *v70; // rcx
  __int64 v71; // r13
  int *v72; // r9
  int v73; // eax
  size_t v74; // rdx
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  int *v80; // r9
  int v81; // eax
  __int64 v82; // rcx
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  _DWORD *v85; // r9
  __int64 v86; // r11
  void *v87; // rcx
  int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  _DWORD *v94; // rcx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  _DWORD *v100; // r9
  _DWORD *v101; // rcx
  int v102; // eax
  unsigned int v103; // ecx
  unsigned int v104; // r10d
  int v105; // eax
  unsigned int v106; // r10d
  int v107; // r9d
  int v108; // eax
  int v109; // r9d
  int v110; // eax
  int v111; // r9d
  int v112; // eax
  int v113; // r9d
  int v114; // eax
  int v115; // r9d
  unsigned int v116; // eax
  unsigned int v117; // r12d
  unsigned int *v118; // r13
  unsigned __int64 v119; // rdx
  LPVOID v120; // r9
  int v121; // r14d
  unsigned int v122; // eax
  unsigned int v123; // esi
  HANDLE v124; // rax
  char *v125; // rax
  char *v126; // rsi
  unsigned int v127; // r10d
  size_t v128; // rcx
  _QWORD *v129; // r13
  size_t v130; // rsi
  char *v131; // r12
  unsigned __int8 *v132; // r9
  unsigned __int8 v133; // al
  size_t v134; // rcx
  unsigned int v135; // edx
  int v136; // r11d
  _BYTE *v137; // r14
  unsigned int v138; // r8d
  unsigned __int8 *v139; // r8
  unsigned int v140; // edi
  int v141; // r13d
  int v142; // esi
  _BYTE *v143; // rax
  size_t v144; // r14
  int v145; // r12d
  int v146; // r10d
  int v147; // r9d
  int v148; // r11d
  unsigned int v149; // r8d
  int v150; // r11d
  int v151; // r8d
  int v152; // r11d
  unsigned int v153; // r8d
  int v154; // r11d
  int v155; // r8d
  int v156; // r11d
  unsigned int v157; // r8d
  int v158; // r11d
  int v159; // r8d
  unsigned int v160; // r11d
  unsigned int v161; // r8d
  int v162; // r11d
  int v163; // r8d
  int v164; // r11d
  unsigned int v165; // r8d
  int v166; // r11d
  int v167; // r8d
  int v168; // r11d
  unsigned int v169; // r8d
  unsigned int v170; // r11d
  int v171; // ecx
  unsigned int v172; // ecx
  unsigned int v173; // r14d
  HANDLE v174; // rax
  _DWORD *v175; // rax
  _DWORD *v176; // rsi
  HANDLE v177; // rax
  void *v178; // rax
  HANDLE v179; // rax
  _OWORD *v180; // rax
  HANDLE v181; // rax
  _QWORD *v182; // rax
  int v183; // r14d
  HANDLE v184; // rax
  const void **v185; // r12
  int v186; // r14d
  unsigned int v187; // eax
  unsigned int v188; // esi
  HANDLE v189; // rax
  _DWORD *v190; // rax
  void *v191; // rsi
  void *v192; // rcx
  void *v193; // rcx
  int v194; // eax
  int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned __int64 v199; // r12
  unsigned int *v200; // rcx
  unsigned int v201; // r12d
  int v202; // eax
  int v203; // r10d
  int v204; // r10d
  unsigned __int64 v205; // rax
  unsigned int *v206; // rcx
  unsigned int v207; // r12d
  int v208; // r9d
  int v209; // eax
  int v210; // r10d
  int v211; // r10d
  unsigned __int64 v212; // rax
  int v213; // r11d
  unsigned int v214; // eax
  unsigned int v215; // esi
  HANDLE v216; // rax
  _DWORD *v217; // rax
  _DWORD *v218; // rsi
  FARPROC ProcAddress; // rax
  int v220; // eax
  unsigned __int64 v221; // rdx
  __int64 v222; // r11
  signed int v223; // r14d
  unsigned __int64 v224; // r8
  unsigned int v225; // ecx
  __int64 v226; // rsi
  unsigned __int64 v227; // r13
  unsigned int v228; // eax
  unsigned int v229; // r9d
  unsigned __int64 v230; // r10
  unsigned int v231; // eax
  unsigned int v232; // r8d
  unsigned int v233; // r9d
  size_t v234; // rcx
  unsigned int v235; // eax
  unsigned int v236; // ecx
  unsigned int v237; // eax
  int v238; // r8d
  HANDLE v239; // rax
  _QWORD *v240; // rax
  _QWORD *v241; // rsi
  unsigned int v242; // eax
  unsigned int v243; // r14d
  HANDLE v244; // rax
  void *v245; // rax
  unsigned int v246; // eax
  unsigned int v247; // r14d
  HANDLE v248; // rax
  void *v249; // rax
  const void *v250; // r14
  unsigned int v251; // eax
  unsigned int v252; // r12d
  HANDLE v253; // rax
  void *v254; // rax
  _QWORD *v255; // rsi
  void *v256; // rsi
  unsigned __int64 v257; // r14
  DirectUI *v258; // r12
  unsigned __int8 *v259; // r8
  unsigned __int8 v260; // al
  _BYTE *v261; // r9
  unsigned int v262; // esi
  int v263; // r11d
  void *v264; // rdx
  size_t v265; // rbx
  unsigned int v266; // r12d
  unsigned __int8 *v267; // r8
  int v268; // r14d
  int v269; // r13d
  unsigned int v270; // eax
  int v271; // r10d
  int v272; // r11d
  int v273; // r9d
  unsigned int v274; // esi
  unsigned int v275; // r11d
  unsigned int v276; // esi
  unsigned int v277; // r11d
  int v278; // esi
  unsigned int v279; // r11d
  unsigned int v280; // esi
  unsigned int v281; // r11d
  int v282; // esi
  unsigned int v283; // r11d
  int v284; // esi
  unsigned int v285; // r11d
  unsigned int v286; // r8d
  unsigned int v287; // r11d
  int v288; // r8d
  unsigned int v289; // r11d
  int v290; // r8d
  int v291; // r11d
  unsigned int v292; // r8d
  unsigned int v293; // r11d
  int v294; // r8d
  unsigned int v295; // r11d
  unsigned int v296; // r8d
  int v297; // edx
  int v298; // ecx
  unsigned int v299; // edx
  int v300; // r11d
  _BYTE *v301; // rdx
  unsigned __int64 i; // rcx
  int v303; // r14d
  unsigned int v304; // r9d
  int v305; // r11d
  int v306; // r14d
  int v307; // r9d
  unsigned int v308; // r11d
  SIZE_T v309; // r13
  int v310; // r11d
  int v311; // r9d
  unsigned int v312; // r9d
  __int64 v313; // r10
  void *v314; // rsi
  void *v315; // rax
  size_t v316; // r9
  void *v317; // r11
  int *v318; // r9
  unsigned __int64 v319; // r11
  int v320; // eax
  unsigned __int64 v321; // r9
  unsigned int v322; // r10d
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  _QWORD *v326; // r12
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rsi
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  void *v338; // rsi
  HANDLE v339; // rax
  void *v340; // rsi
  HANDLE v341; // rax
  void *v342; // rsi
  HANDLE v343; // rax
  HANDLE v344; // rax
  void *v345; // rsi
  HANDLE v346; // rax
  int v347; // r9d
  int *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r9d
  _QWORD *v353; // rax
  LPVOID v354; // rcx
  unsigned int v355; // r10d
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  LPVOID v359; // rcx
  unsigned int v360; // r10d
  int v361; // r9d
  int v362; // r10d
  LPVOID v363; // r11
  unsigned int *v364; // rcx
  unsigned int v365; // esi
  int v366; // r9d
  int v367; // r9d
  unsigned int *v368; // rax
  unsigned int v369; // esi
  unsigned int *v370; // rcx
  unsigned int v371; // r12d
  unsigned int v372; // r10d
  const void *v373; // r11
  int v374; // r9d
  int v375; // r9d
  _DWORD *v376; // rax
  int v377; // ecx
  size_t v378; // r11
  void *v379; // rsi
  HANDLE v380; // rax
  void *v381; // rsi
  HANDLE v382; // rax
  HANDLE v383; // rax
  HANDLE v384; // rax
  int v385; // ebx
  int v387; // eax
  int v388; // edx
  int v389; // edx
  int v390; // eax
  int v391; // edx
  int v392; // eax
  int v393; // eax
  int v394; // edx
  int v395; // eax
  int v396; // edx
  int v397; // eax
  int v398; // edx
  HANDLE v399; // rax
  int v400; // r11d
  char v401; // r10
  int v402; // edi
  int v403; // edx
  unsigned int v404; // ecx
  unsigned int v405; // r11d
  int v406; // ecx
  char v407; // r10
  void *v408; // r12
  HANDLE v409; // rax
  void *v410; // r12
  HANDLE v411; // rax
  void *v412; // r12
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  HANDLE v419; // rax
  HANDLE v420; // rax
  HANDLE v421; // rax
  signed int LastError; // eax
  void *v423; // r12
  HANDLE v424; // rax
  void *v425; // r12
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // r12
  HANDLE v430; // rax
  void *v431; // r12
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  char v435; // r10
  void *v436; // rcx
  int v437; // r8d
  unsigned int v438; // ecx
  unsigned int v439; // esi
  int v440; // ecx
  char v441; // r10
  HANDLE v442; // rax
  void *v443; // r13
  HANDLE v444; // rax
  unsigned int *v445; // rax
  unsigned int *v446; // rsi
  size_t v447; // r12
  HANDLE v448; // rax
  void *v449; // rax
  void *v450; // rsi
  unsigned int v451; // r13d
  unsigned int v452; // r10d
  int v453; // eax
  unsigned int v454; // r10d
  int v455; // r9d
  int v456; // eax
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // eax
  int v460; // r9d
  unsigned int v461; // esi
  HANDLE v462; // rax
  void *v463; // rax
  unsigned int *v464; // r9
  unsigned int v465; // r10d
  _DWORD *v466; // rcx
  int v467; // r9d
  void *v468; // rbx
  HANDLE v469; // rax
  void *v470; // rbx
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // eax
  _DWORD *v479; // r10
  int v480; // esi
  void *v481; // rdx
  void *v482; // rcx
  unsigned int v483; // r10d
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // eax
  unsigned int *v489; // r10
  int v490; // esi
  const void *v491; // rdx
  void *v492; // rcx
  unsigned int v493; // r10d
  int *v494; // r10
  unsigned __int64 v495; // r10
  unsigned int v496; // r9d
  int v497; // r11d
  int v498; // eax
  _DWORD *v499; // r10
  _QWORD *v500; // rax
  unsigned int v501; // ecx
  unsigned int v502; // r9d
  void **v503; // r13
  unsigned __int64 v504; // rdx
  int v505; // esi
  unsigned int v506; // r9d
  LPVOID v507; // r10
  unsigned int v508; // eax
  unsigned int v509; // esi
  HANDLE v510; // rax
  char *v511; // rax
  char *v512; // r12
  unsigned int v513; // r9d
  size_t v514; // rcx
  HANDLE v515; // rax
  int v516; // esi
  _QWORD *v517; // r12
  int v518; // esi
  unsigned __int64 v519; // rsi
  void *v520; // rax
  _BYTE *v521; // rdx
  unsigned __int8 *v522; // r8
  unsigned __int8 v523; // al
  unsigned __int64 v524; // rcx
  _BYTE *v525; // r9
  unsigned int v526; // r10d
  int v527; // r11d
  unsigned int v528; // edx
  int v529; // r11d
  char v530; // r10
  unsigned int v531; // edi
  void *v532; // rcx
  int v533; // r8d
  unsigned int v534; // ecx
  unsigned int v535; // r11d
  int v536; // ecx
  char v537; // bl
  int v538; // edx
  char *v539; // rdi
  unsigned int v540; // r13d
  unsigned int v541; // r12d
  unsigned __int8 *v542; // r8
  int v543; // r14d
  int v544; // esi
  _BYTE *v545; // rax
  int v546; // r9d
  int v547; // r8d
  size_t v548; // rcx
  int v549; // r8d
  int v550; // r11d
  unsigned int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  unsigned int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  unsigned int v559; // r10d
  unsigned int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  unsigned int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  unsigned int v571; // r10d
  unsigned int v572; // r11d
  int v573; // r10d
  __int64 v574; // rcx
  void *v575; // rax
  unsigned int v576; // esi
  HANDLE v577; // rax
  _DWORD *v578; // rax
  _DWORD *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rax
  HANDLE v582; // rax
  _OWORD *v583; // rax
  HANDLE v584; // rax
  _QWORD *v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  HANDLE v598; // rax
  const void **v599; // r12
  int v600; // esi
  int v601; // r9d
  int v602; // r9d
  unsigned int v603; // eax
  unsigned int v604; // ebx
  HANDLE v605; // rax
  _DWORD *v606; // rax
  void *v607; // rbx
  int v608; // eax
  SIZE_T v609; // rcx
  int v610; // eax
  SIZE_T v611; // rcx
  int v612; // eax
  HANDLE v613; // rax
  int v614; // eax
  int v615; // ecx
  int v616; // r9d
  unsigned int v617; // eax
  int v618; // eax
  unsigned int v619; // r9d
  unsigned int *v620; // rcx
  int v621; // ebx
  unsigned int v622; // r12d
  int v623; // ebx
  unsigned __int64 v624; // rax
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rax
  _DWORD *v628; // rbx
  unsigned int *v629; // rcx
  int v630; // ebx
  unsigned int v631; // r12d
  int v632; // r9d
  int v633; // ebx
  unsigned __int64 v634; // rax
  int v635; // r10d
  int v636; // r11d
  unsigned int v637; // eax
  FARPROC v638; // rax
  int v639; // eax
  unsigned __int64 v640; // rdx
  signed int v641; // eax
  signed int v642; // esi
  __int64 v643; // r11
  SIZE_T v644; // r8
  unsigned __int64 v645; // r12
  unsigned __int64 v646; // r9
  unsigned int v647; // ecx
  __int64 v648; // rbx
  unsigned int v649; // eax
  unsigned int v650; // r9d
  unsigned __int64 v651; // r10
  unsigned int v652; // eax
  unsigned int v653; // r8d
  unsigned int v654; // r9d
  __int64 v655; // rcx
  unsigned int v656; // eax
  unsigned int v657; // ecx
  unsigned int v658; // eax
  int v659; // r8d
  HANDLE v660; // rax
  _QWORD *v661; // rax
  _QWORD *v662; // rbx
  unsigned int v663; // eax
  unsigned int v664; // esi
  HANDLE v665; // rax
  void *v666; // rax
  const void *v667; // rsi
  unsigned int v668; // eax
  unsigned int v669; // r12d
  HANDLE v670; // rax
  void *v671; // rax
  void *v672; // r12
  unsigned int v673; // eax
  unsigned int v674; // esi
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  HANDLE v683; // rax
  _QWORD *v684; // rbx
  void *v685; // r12
  HANDLE v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  HANDLE v691; // rax
  DirectUI *v692; // rbx
  __int64 v693; // rsi
  unsigned __int64 v694; // rsi
  DirectUI *v695; // rax
  DirectUI *v696; // r12
  unsigned __int8 *v697; // r9
  unsigned __int8 v698; // al
  _BYTE *v699; // r10
  int v700; // r8d
  unsigned int v701; // ebx
  unsigned int v702; // edi
  char v703; // r14
  int v704; // edx
  unsigned int v705; // edx
  int v706; // ecx
  char v707; // bl
  unsigned __int64 v708; // rdx
  int v709; // ebx
  _BYTE *v710; // r13
  unsigned __int8 *v711; // r14
  unsigned __int64 v712; // rsi
  int v713; // r12d
  unsigned int v714; // eax
  int v715; // r10d
  int v716; // r9d
  int v717; // ecx
  int v718; // r10d
  int v719; // r11d
  int v720; // r9d
  unsigned int v721; // r8d
  unsigned int v722; // r11d
  unsigned int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  int v727; // r8d
  unsigned int v728; // r11d
  int v729; // r8d
  unsigned int v730; // r11d
  int v731; // r8d
  unsigned int v732; // r11d
  unsigned int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  unsigned int v736; // r11d
  int v737; // r8d
  int v738; // r11d
  unsigned int v739; // r8d
  unsigned int v740; // r11d
  int v741; // r8d
  unsigned int v742; // r11d
  unsigned int v743; // r8d
  unsigned int v744; // edx
  unsigned __int64 j; // rcx
  int v746; // edi
  unsigned int v747; // r9d
  HANDLE v748; // rax
  int v749; // esi
  int v750; // r9d
  SIZE_T v751; // r12
  int v752; // r9d
  unsigned int v753; // r9d
  __int64 v754; // r10
  void *v755; // rbx
  void *v756; // rax
  void *v757; // r9
  SIZE_T v758; // r11
  int *v759; // r9
  SIZE_T v760; // r11
  int v761; // eax
  unsigned __int64 v762; // r9
  unsigned int v763; // r10d
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  _QWORD *v767; // r12
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  unsigned int *v788; // rbx
  unsigned int v789; // r9d
  int v790; // r10d
  int *v791; // rax
  __int64 v792; // r10
  int v793; // r9d
  int v794; // r9d
  _QWORD *v795; // rax
  int v796; // [rsp+38h] [rbp-D0h]
  int v797; // [rsp+38h] [rbp-D0h]
  int v798; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v801; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v802; // [rsp+48h] [rbp-C0h]
  unsigned int *v803; // [rsp+50h] [rbp-B8h]
  SIZE_T v804; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v805; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v806; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v807; // [rsp+70h] [rbp-98h] BYREF
  size_t v808; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v809; // [rsp+80h] [rbp-88h]
  size_t v810; // [rsp+88h] [rbp-80h] BYREF
  void *v811; // [rsp+90h] [rbp-78h]
  int v812; // [rsp+98h] [rbp-70h]
  unsigned int v813; // [rsp+9Ch] [rbp-6Ch]
  int v814; // [rsp+A0h] [rbp-68h]
  int v815; // [rsp+A4h] [rbp-64h]
  int v816; // [rsp+A8h] [rbp-60h]
  int v817; // [rsp+ACh] [rbp-5Ch]
  unsigned int v818; // [rsp+B0h] [rbp-58h]
  unsigned int v819; // [rsp+B4h] [rbp-54h]
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v821; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v822; // [rsp+C4h] [rbp-44h]
  unsigned int v823; // [rsp+C8h] [rbp-40h] BYREF
  size_t v824; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v825; // [rsp+D8h] [rbp-30h]
  LPVOID v826; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v827; // [rsp+E8h] [rbp-20h] BYREF
  void *v828; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v829; // [rsp+F8h] [rbp-10h]
  unsigned int v830; // [rsp+FCh] [rbp-Ch]
  void *v831; // [rsp+100h] [rbp-8h] BYREF
  void *v832; // [rsp+108h] [rbp+0h]
  int v833; // [rsp+110h] [rbp+8h]
  void *v834; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v835; // [rsp+120h] [rbp+18h]
  unsigned int v836; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v837; // [rsp+128h] [rbp+20h] BYREF
  void *v838; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v839; // [rsp+138h] [rbp+30h]
  LPVOID v840; // [rsp+140h] [rbp+38h]
  int v841; // [rsp+148h] [rbp+40h]
  int v842; // [rsp+14Ch] [rbp+44h]
  int v843; // [rsp+150h] [rbp+48h]
  int v844; // [rsp+154h] [rbp+4Ch]
  LPVOID v845; // [rsp+158h] [rbp+50h]
  int v846; // [rsp+160h] [rbp+58h]
  unsigned int v847; // [rsp+164h] [rbp+5Ch]
  unsigned int v848; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v849; // [rsp+16Ch] [rbp+64h]
  int v850; // [rsp+170h] [rbp+68h]
  unsigned int v851; // [rsp+174h] [rbp+6Ch]
  unsigned int v852; // [rsp+178h] [rbp+70h]
  int v853; // [rsp+180h] [rbp+78h]
  int v854; // [rsp+184h] [rbp+7Ch]
  unsigned int v855; // [rsp+188h] [rbp+80h]
  unsigned int v856; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v857; // [rsp+190h] [rbp+88h]
  int v858; // [rsp+194h] [rbp+8Ch]
  int v859; // [rsp+198h] [rbp+90h]
  void *v860; // [rsp+1A0h] [rbp+98h] BYREF
  void *v861; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v862; // [rsp+1B0h] [rbp+A8h]
  unsigned int v863; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v864; // [rsp+1BCh] [rbp+B4h]
  unsigned int v865; // [rsp+1C0h] [rbp+B8h]
  unsigned int v866; // [rsp+1C4h] [rbp+BCh]
  unsigned int v867; // [rsp+1C8h] [rbp+C0h]
  int v868; // [rsp+1CCh] [rbp+C4h]
  unsigned int v869; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v870; // [rsp+1D4h] [rbp+CCh]
  int v871; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v872; // [rsp+1E0h] [rbp+D8h]
  LPVOID v873; // [rsp+1E8h] [rbp+E0h]
  LPVOID v874; // [rsp+1F0h] [rbp+E8h]
  LPVOID v875; // [rsp+1F8h] [rbp+F0h]
  unsigned int v876; // [rsp+200h] [rbp+F8h]
  int v877; // [rsp+204h] [rbp+FCh]
  int v878; // [rsp+208h] [rbp+100h]
  int v879; // [rsp+210h] [rbp+108h]
  int v880; // [rsp+218h] [rbp+110h]
  int v881; // [rsp+21Ch] [rbp+114h]
  unsigned int v882; // [rsp+220h] [rbp+118h]
  int v883; // [rsp+224h] [rbp+11Ch]
  int v884; // [rsp+228h] [rbp+120h]
  int v885; // [rsp+22Ch] [rbp+124h]
  LPVOID lpMem; // [rsp+230h] [rbp+128h]
  int v887; // [rsp+238h] [rbp+130h]
  unsigned int v888; // [rsp+23Ch] [rbp+134h]
  LPVOID v889; // [rsp+240h] [rbp+138h]
  int v890; // [rsp+248h] [rbp+140h]
  int *v891; // [rsp+250h] [rbp+148h] BYREF
  int v892; // [rsp+258h] [rbp+150h]
  int v893; // [rsp+25Ch] [rbp+154h]
  int v894; // [rsp+260h] [rbp+158h]
  int v895; // [rsp+268h] [rbp+160h]
  _QWORD *v896; // [rsp+270h] [rbp+168h]
  int v897; // [rsp+278h] [rbp+170h]
  int v898; // [rsp+27Ch] [rbp+174h]
  int v899; // [rsp+280h] [rbp+178h]
  int v900; // [rsp+284h] [rbp+17Ch]
  int v901; // [rsp+288h] [rbp+180h]
  unsigned __int64 v902; // [rsp+290h] [rbp+188h]
  size_t v903; // [rsp+298h] [rbp+190h]
  size_t v904; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v905; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v906; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  void *v908; // [rsp+2C0h] [rbp+1B8h]
  size_t v909; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v910; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v911; // [rsp+2D8h] [rbp+1D0h]
  size_t v912; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v913; // [rsp+2E8h] [rbp+1E0h]
  __int64 v914; // [rsp+2F0h] [rbp+1E8h]
  int v915; // [rsp+2F8h] [rbp+1F0h]
  __int64 v916; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v917; // [rsp+308h] [rbp+200h]
  unsigned __int64 v918; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  unsigned int v920; // [rsp+320h] [rbp+218h]
  int *v921; // [rsp+328h] [rbp+220h]
  _QWORD *v922; // [rsp+330h] [rbp+228h]
  _DWORD *v923; // [rsp+338h] [rbp+230h]
  LPVOID v924; // [rsp+340h] [rbp+238h]
  unsigned int *v925; // [rsp+348h] [rbp+240h]
  _DWORD *v926; // [rsp+350h] [rbp+248h]
  __int64 v927; // [rsp+358h] [rbp+250h]
  void *v928; // [rsp+360h] [rbp+258h]
  void *v929; // [rsp+368h] [rbp+260h]
  unsigned __int64 v930; // [rsp+370h] [rbp+268h]
  unsigned __int64 v931; // [rsp+378h] [rbp+270h]
  int v932; // [rsp+380h] [rbp+278h]
  _OWORD *v933; // [rsp+388h] [rbp+280h]
  SIZE_T v934; // [rsp+390h] [rbp+288h]
  __int64 *v935; // [rsp+398h] [rbp+290h]
  __int64 v936; // [rsp+3A0h] [rbp+298h]
  _OWORD *v937; // [rsp+3A8h] [rbp+2A0h]
  __int64 v938; // [rsp+3B0h] [rbp+2A8h]
  size_t v939; // [rsp+3B8h] [rbp+2B0h]
  size_t v940; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  void *Src; // [rsp+3D0h] [rbp+2C8h]
  void *v943; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v944; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v945[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v946; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v947; // [rsp+3FCh] [rbp+2F4h]
  int v948; // [rsp+400h] [rbp+2F8h]
  _QWORD v949[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v950; // [rsp+418h] [rbp+310h]
  unsigned int v951; // [rsp+41Ch] [rbp+314h]
  int v952; // [rsp+420h] [rbp+318h]
  int *v953; // [rsp+428h] [rbp+320h]
  _QWORD *v954; // [rsp+430h] [rbp+328h]
  __int64 v955; // [rsp+438h] [rbp+330h]
  unsigned __int64 v956; // [rsp+440h] [rbp+338h] BYREF
  void *v957; // [rsp+448h] [rbp+340h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v891 = 0LL;
  v842 = 0;
  v868 = 0;
  v834 = 0LL;
  v854 = 0;
  v870 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v834, v1);
  v908 = v834;
  if ( !v834 )
  {
    v14 = -2147024882;
    goto LABEL_1050;
  }
  v807 = 0LL;
  v810 = 0LL;
  v811 = 0LL;
  v2 = 0LL;
  v839 = 0LL;
  v3 = 0LL;
  v840 = 0LL;
  Src = &unk_180678880;
  v871 = 0;
  v841 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v821 = -1;
  v831 = v5;
  v6 = (SIZE_T)v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v7 = (unsigned int)Size;
    v2 = (void *)v6;
    v805 = v6;
    v943 = &unk_1806787D0;
    v909 = 8LL;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v832 = v9;
    v10 = (SIZE_T)v9;
    if ( !v9 )
    {
      v14 = -1073741801;
      v796 = -1073741801;
      goto LABEL_452;
    }
    memcpy_0(v9, v943, v909);
    v11 = v909;
    v807 = v10;
    v902 = __rdtsc();
    dwBytes = 0;
    v12 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v13 = v833;
    v14 = v12;
    v796 = v12;
    if ( v12 >= 0 )
      v13 = dwBytes_4;
    v833 = v13;
    if ( v12 < 0 )
      goto LABEL_451;
    v15 = RtlUIntAdd(0, v13, &dwBytes);
    v14 = v15 | 0x10000000;
    v796 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_451;
    v17 = RtlUIntAdd(v16, v7, &dwBytes_4);
    v796 = v17;
    v14 = v17;
    if ( v17 >= 0 )
      v18 = dwBytes_4;
    v833 = v18;
    if ( v17 < 0 )
      goto LABEL_451;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v14 = v21 | v19;
    v796 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_451;
    v22 = RtlUIntAdd(v20, v11, &dwBytes_4);
    v796 = v22;
    v14 = v22;
    if ( v22 >= 0 )
      v23 = dwBytes_4;
    v833 = v23;
    if ( v22 < 0 )
      goto LABEL_451;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v14 = v26 | v24;
    v796 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_451;
    v27 = RtlUIntAdd(v25, 8, &dwBytes_4);
    v796 = v27;
    v14 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v833 = v28;
    if ( v27 < 0 )
      goto LABEL_451;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v14 = v31 | v29;
    v796 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_451;
    if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
    {
LABEL_476:
      v14 = -1073741762;
LABEL_450:
      v796 = v14;
      goto LABEL_451;
    }
    v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v796 = v32;
    v14 = v32;
    if ( v32 >= 0 )
      v33 = dwBytes_4;
    v833 = v33;
    if ( v32 < 0 )
      goto LABEL_451;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v14 = v36 | v34;
    v796 = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_451;
    v37 = RtlUIntAdd(v35, v35, &dwBytes_4);
    v796 = v37;
    v14 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v833 = v38;
    if ( v37 < 0 )
      goto LABEL_451;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v14 = v41 | v39;
    v796 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_451;
    v42 = RtlUIntAdd(v40, v40, &dwBytes_4);
    v796 = v42;
    v14 = v42;
    if ( v42 >= 0 )
      v43 = dwBytes_4;
    v833 = v43;
    if ( v42 < 0 )
      goto LABEL_451;
    v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
    v14 = v45 | v44;
    v796 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_451;
    HIDWORD(v810) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    v49 = 0LL;
    if ( !v48 )
    {
      v14 = -1073741801;
      goto LABEL_450;
    }
    v811 = v48;
    LODWORD(v810) = 0;
    v878 = 0;
    v14 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v828);
    v796 = v14;
    if ( v14 < 0 )
      goto LABEL_451;
    if ( v50 + 2 > (_DWORD *)((char *)v50 + HIDWORD(v810)) )
      goto LABEL_478;
    v52 = v828;
    *v50 = v51;
    *v52 = v878;
    v53 = v810 + 1;
    LODWORD(v810) = v810 + 1;
    if ( (_DWORD)v7 )
    {
      if ( v811 )
      {
        v54 = (int *)v811;
        v808 = (size_t)v811;
        if ( v53 )
        {
          while ( 1 )
          {
            v55 = RtlUIntAdd(4u, *v54, &dwBytes_4);
            v796 = v55;
            v14 = v55;
            if ( v55 >= 0 )
              v57 = dwBytes_4;
            v843 = v57;
            if ( v55 < 0 )
              break;
            v796 = RtlULongLongAdd(v56, v57, &v808);
            v14 = v796;
            if ( v796 < 0 )
              break;
            v54 = (int *)v808;
            if ( v58 + 1 >= (unsigned int)v810 )
            {
              v51 = 4LL;
              goto LABEL_46;
            }
          }
        }
        else
        {
LABEL_46:
          v796 = RtlULongLongAdd((unsigned __int64)v54, v51, (unsigned __int64 *)&v828);
          v14 = v796;
          if ( v796 >= 0 )
          {
            if ( (char *)v59 + v7 + 4 > (char *)v811 + HIDWORD(v810) )
              goto LABEL_478;
            v60 = v831;
            v61 = v828;
            *v59 = v7;
            memcpy_0(v61, v60, v7);
            LODWORD(v810) = v810 + 1;
          }
        }
      }
      else
      {
        v387 = RtlUIntAdd(v51, v7, &dwBytes_4);
        v388 = v843;
        v14 = v387;
        v796 = v387;
        if ( v387 >= 0 )
          v388 = dwBytes_4;
        v843 = v388;
        if ( v387 >= 0 )
        {
          v796 = RtlUIntAdd(HIDWORD(v810), v388, (unsigned int *)&v810 + 1);
          v14 = v796;
          if ( v796 >= 0 )
          {
            LODWORD(v810) = v810 + 1;
            goto LABEL_50;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
      v796 = -1073741811;
    }
    if ( v14 < 0 )
      goto LABEL_451;
LABEL_50:
    if ( v11 )
    {
      if ( !v811 )
      {
        v389 = v11;
        v71 = 4LL;
        v390 = RtlUIntAdd(4u, v389, &dwBytes_4);
        v391 = v844;
        v14 = v390;
        v796 = v390;
        if ( v390 >= 0 )
          v391 = dwBytes_4;
        v844 = v391;
        if ( v390 >= 0 )
        {
          v796 = RtlUIntAdd(HIDWORD(v810), v391, (unsigned int *)&v810 + 1);
          v14 = v796;
          if ( v796 >= 0 )
          {
            LODWORD(v810) = v810 + 1;
            goto LABEL_63;
          }
        }
LABEL_62:
        if ( v14 < 0 )
          goto LABEL_451;
LABEL_63:
        v944 = v902;
        if ( v811 )
        {
          v72 = (int *)v811;
          v808 = (size_t)v811;
          if ( (_DWORD)v810 )
          {
            while ( 1 )
            {
              v73 = RtlUIntAdd(v71, *v72, &dwBytes_4);
              v796 = v73;
              v14 = v73;
              if ( v73 >= 0 )
                v76 = dwBytes_4;
              v847 = v76;
              if ( v73 < 0 )
                break;
              v796 = RtlULongLongAdd(v75, v76, &v808);
              v14 = v796;
              if ( v796 < 0 )
                break;
              v72 = (int *)v808;
              if ( v77 + 1 >= (unsigned int)v810 )
                goto LABEL_70;
            }
          }
          else
          {
LABEL_70:
            v796 = RtlULongLongAdd((unsigned __int64)v72, v71, (unsigned __int64 *)&v828);
            v14 = v796;
            if ( v796 >= 0 )
            {
              if ( v78 + 3 > (_DWORD *)((char *)v811 + HIDWORD(v810)) )
                goto LABEL_478;
              v79 = v828;
              *v78 = 8;
              *v79 = v944;
              LODWORD(v810) = v810 + 1;
            }
          }
        }
        else
        {
          v392 = RtlUIntAdd(v71, 8, &dwBytes_4);
          v74 = v847;
          v14 = v392;
          v796 = v392;
          if ( v392 >= 0 )
            v74 = dwBytes_4;
          v847 = v74;
          if ( v392 >= 0 )
          {
            v796 = RtlUIntAdd(HIDWORD(v810), v74, (unsigned int *)&v810 + 1);
            v14 = v796;
            if ( v796 >= 0 )
            {
              LODWORD(v810) = v810 + 1;
              goto LABEL_74;
            }
          }
        }
        if ( v14 < 0 )
          goto LABEL_451;
LABEL_74:
        if ( StringCchLengthW(L"Personalization-Enabled", v74, &v808) >= 0 )
        {
          v796 = RtlULongLongAdd(v808, 1LL, &v808);
          v14 = v796;
          if ( v796 >= 0 )
          {
            if ( 2 * (_DWORD)v808 )
            {
              if ( v811 )
              {
                v80 = (int *)v811;
                v808 = (size_t)v811;
                if ( (_DWORD)v810 )
                {
                  while ( 1 )
                  {
                    v81 = RtlUIntAdd(4u, *v80, &dwBytes_4);
                    v796 = v81;
                    v14 = v81;
                    if ( v81 >= 0 )
                      v84 = dwBytes_4;
                    v846 = v84;
                    if ( v81 < 0 )
                      break;
                    v796 = RtlULongLongAdd(v83, v84, &v808);
                    v14 = v796;
                    if ( v796 < 0 )
                    {
                      v49 = 0LL;
                      v71 = 4LL;
                      goto LABEL_87;
                    }
                    v80 = (int *)v808;
                    LODWORD(v49) = (_DWORD)v49 + 1;
                    if ( (unsigned int)v49 >= (unsigned int)v810 )
                      goto LABEL_84;
                  }
                  v49 = 0LL;
                  v71 = v82;
                }
                else
                {
LABEL_84:
                  v71 = 4LL;
                  v49 = 0LL;
                  v796 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v828);
                  v14 = v796;
                  if ( v796 >= 0 )
                  {
                    if ( (char *)v85 + v86 + 4 > (char *)v811 + HIDWORD(v810) )
                    {
                      v14 = -1073741789;
                      v796 = -1073741789;
                    }
                    else
                    {
                      v87 = v828;
                      *v85 = v86;
                      memcpy_0(v87, L"Personalization-Enabled", (unsigned int)v86);
                      LODWORD(v810) = v810 + 1;
                    }
                  }
                }
              }
              else
              {
                v393 = RtlUIntAdd(v71, 2 * (int)v808, &dwBytes_4);
                v394 = v846;
                v14 = v393;
                v796 = v393;
                if ( v393 >= 0 )
                  v394 = dwBytes_4;
                v846 = v394;
                if ( v393 >= 0 )
                {
                  v796 = RtlUIntAdd(HIDWORD(v810), v394, (unsigned int *)&v810 + 1);
                  v14 = v796;
                  if ( v796 >= 0 )
                  {
                    LODWORD(v810) = v810 + 1;
                    v14 = 0;
                    v796 = 0;
                  }
                }
              }
            }
            else
            {
              v14 = -1073741811;
              v796 = -1073741811;
            }
          }
LABEL_87:
          if ( v14 < 0 )
            goto LABEL_451;
          v879 = v854;
          if ( v811 )
          {
            v88 = (int *)v811;
            v808 = (size_t)v811;
            if ( (_DWORD)v810 )
            {
              while ( 1 )
              {
                v89 = RtlUIntAdd(v71, *v88, &dwBytes_4);
                v796 = v89;
                v14 = v89;
                if ( v89 >= 0 )
                  v91 = dwBytes_4;
                v858 = v91;
                if ( v89 < 0 )
                  break;
                v796 = RtlULongLongAdd(v90, v91, &v808);
                v14 = v796;
                if ( v796 < 0 )
                  break;
                v88 = (int *)v808;
                if ( v92 + 1 >= (unsigned int)v810 )
                  goto LABEL_95;
              }
            }
            else
            {
LABEL_95:
              v796 = RtlULongLongAdd((unsigned __int64)v88, v71, (unsigned __int64 *)&v828);
              v14 = v796;
              if ( v796 >= 0 )
              {
                if ( v93 + 2 > (_DWORD *)((char *)v811 + HIDWORD(v810)) )
                  goto LABEL_511;
                v94 = v828;
                *v93 = v71;
                *v94 = v879;
                LODWORD(v810) = v810 + 1;
              }
            }
          }
          else
          {
            v395 = RtlUIntAdd(v71, v71, &dwBytes_4);
            v396 = v858;
            v14 = v395;
            v796 = v395;
            if ( v395 >= 0 )
              v396 = dwBytes_4;
            v858 = v396;
            if ( v395 >= 0 )
            {
              v796 = RtlUIntAdd(HIDWORD(v810), v396, (unsigned int *)&v810 + 1);
              v14 = v796;
              if ( v796 >= 0 )
              {
                LODWORD(v810) = v810 + 1;
LABEL_99:
                v852 = v71;
                if ( !v811 )
                {
                  v397 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v398 = v859;
                  v14 = v397;
                  v796 = v397;
                  if ( v397 >= 0 )
                    v398 = dwBytes_4;
                  v859 = v398;
                  if ( v397 >= 0 )
                  {
                    v796 = RtlUIntAdd(HIDWORD(v810), v398, (unsigned int *)&v810 + 1);
                    v14 = v796;
                    if ( v796 >= 0 )
                    {
                      LODWORD(v810) = v810 + 1;
                      goto LABEL_110;
                    }
                  }
LABEL_109:
                  if ( v14 < 0 )
                    goto LABEL_451;
LABEL_110:
                  v102 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v104 = v835;
                  v14 = v102;
                  v796 = v102;
                  if ( v102 >= 0 )
                    v104 = dwBytes_4;
                  v835 = v104;
                  if ( v102 < 0 )
                    goto LABEL_517;
                  dwBytes = v104;
                  v105 = RtlUIntAdd(v103, 8, &dwBytes_4);
                  v796 = v105;
                  v107 = v106;
                  v14 = v105;
                  if ( v105 >= 0 )
                    v107 = dwBytes_4;
                  v835 = v107;
                  if ( v105 < 0 )
                    goto LABEL_517;
                  v796 = RtlUIntAdd(v106, v107, &dwBytes);
                  v14 = v796;
                  if ( v796 < 0 )
                    goto LABEL_517;
                  v108 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v796 = v108;
                  v14 = v108;
                  if ( v108 >= 0 )
                    v109 = dwBytes_4;
                  v835 = v109;
                  if ( v108 < 0 )
                    goto LABEL_517;
                  v796 = RtlUIntAdd(dwBytes, v109, &dwBytes);
                  v14 = v796;
                  if ( v796 < 0 )
                    goto LABEL_517;
                  v110 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v796 = v110;
                  v14 = v110;
                  if ( v110 >= 0 )
                    v111 = dwBytes_4;
                  v835 = v111;
                  if ( v110 < 0 )
                    goto LABEL_517;
                  v796 = RtlUIntAdd(dwBytes, v111, &dwBytes);
                  v14 = v796;
                  if ( v796 < 0 )
                    goto LABEL_517;
                  v112 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v796 = v112;
                  v14 = v112;
                  if ( v112 >= 0 )
                    v113 = dwBytes_4;
                  v835 = v113;
                  if ( v112 < 0 )
                    goto LABEL_517;
                  v796 = RtlUIntAdd(dwBytes, v113, &dwBytes);
                  v14 = v796;
                  if ( v796 < 0 )
                    goto LABEL_517;
                  v114 = RtlUIntAdd(v71, v71, &dwBytes_4);
                  v796 = v114;
                  v14 = v114;
                  if ( v114 >= 0 )
                    v115 = dwBytes_4;
                  v835 = v115;
                  if ( v114 < 0 )
                  {
LABEL_517:
                    v116 = v852;
                  }
                  else
                  {
                    v14 = RtlUIntAdd(dwBytes, v115, &dwBytes);
                    v796 = v14;
                    v116 = v852;
                    if ( v14 >= 0 )
                      v116 = dwBytes;
                  }
                  v809 = v116;
                  if ( v14 < 0 )
                    goto LABEL_451;
                  v806 = 0LL;
                  v117 = 0;
                  v874 = 0LL;
                  v845 = 0LL;
                  v118 = 0LL;
                  v823 = 0;
                  v831 = 0LL;
                  v829 = 0;
                  v803 = 0LL;
                  v826 = 0LL;
                  v855 = 0;
                  v910 = __rdtsc();
                  v836 = 8;
                  v121 = RtlUIntAdd(8u, SHIDWORD(v810), &v836);
                  if ( v121 >= 0 )
                  {
                    v122 = (v836 + 7) & 0xFFFFFFF8;
                    if ( v122 < v836 )
                    {
                      v121 = -1073741675;
                    }
                    else
                    {
                      v836 = (v836 + 7) & 0xFFFFFFF8;
                      v123 = v122;
                      v124 = GetProcessHeap();
                      v125 = (char *)HeapAlloc(v124, 8u, v123);
                      v126 = v125;
                      if ( v125 )
                      {
                        v808 = (size_t)v125;
                        *(_DWORD *)v125 = v810;
                        v121 = RtlULongLongAdd((unsigned __int64)v125, 4LL, &v808);
                        if ( v121 < 0
                          || (v128 = v808,
                              *(_DWORD *)v808 = HIDWORD(v810),
                              v121 = RtlULongLongAdd(v128, v127, &v808),
                              v121 < 0) )
                        {
                          v120 = 0LL;
                        }
                        else
                        {
                          *(_QWORD *)&v126[v836 - 8] = v910;
                          memcpy_0((void *)v808, v811, HIDWORD(v810));
                          v806 = v126;
                          v120 = v126;
                          v126 = 0LL;
                          v117 = v836;
                        }
                        if ( v126 )
                        {
                          v399 = GetProcessHeap();
                          HeapFree(v399, 0, v126);
                          v120 = v806;
                        }
                      }
                      else
                      {
                        v121 = -1073741801;
                        v120 = 0LL;
                      }
                      v49 = 0LL;
                    }
                  }
                  v14 = v121 | 0x10000000;
                  v796 = v14;
                  if ( v14 < 0 )
                    goto LABEL_345;
                  v913 = 0LL;
                  v129 = 0LL;
                  v914 = 0LL;
                  v933 = 0LL;
                  v916 = 0LL;
                  lpMem = 0LL;
                  v912 = 0LL;
                  v832 = 0LL;
                  if ( v120 )
                  {
                    v130 = v117;
                    v808 = v117;
                    if ( v117
                      && (v956 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)(v117 + 8LL), v119),
                          (v131 = (char *)v956) != 0LL) )
                    {
                      v132 = (unsigned __int8 *)v806;
                      v133 = 0;
                      LOBYTE(v802) = 0;
                      v134 = 0LL;
                      if ( v130 )
                      {
                        do
                          v133 ^= *((_BYTE *)v806 + v134++);
                        while ( v134 < v130 );
                        LOBYTE(v802) = v133;
                      }
                      v135 = 0;
                      dwBytes = 0;
                      v797 = 0;
                      v136 = -1;
                      v957 = (void *)0xC81ECB17B1B54A58LL;
                      v818 = 0;
                      v137 = (_BYTE *)v956;
                      v814 = -1;
                      v138 = v130 & 7;
                      if ( (v130 & 7) != 0 )
                      {
                        dwBytes = 0;
                        v400 = 0;
                        v401 = 56;
                        v402 = 0;
                        do
                        {
                          v403 = *v132;
                          pcchLength = (size_t)(v132 + 1);
                          if ( v400 >= 4 )
                          {
                            v404 = (v403 << v401) | dwBytes;
                            dwBytes = v404;
                          }
                          else
                          {
                            v404 = dwBytes;
                            v402 |= v403 << (v401 - 32);
                          }
                          ++v400;
                          v401 -= 8;
                          v132 = (unsigned __int8 *)pcchLength;
                        }
                        while ( v400 < (int)v138 );
                        v797 = v402;
                        v135 = v402 ^ 0xB17A307A;
                        v405 = v404 ^ 0x42F6B18D;
                        v818 = v402 ^ 0xB17A307A;
                        v814 = v404 ^ 0x42F6B18D;
                        v406 = 0;
                        if ( (v130 & 7) != 0 )
                        {
                          do
                          {
                            pcchLength = (size_t)(v137 + 1);
                            if ( v406 >= 4 )
                            {
                              v405 = __ROL4__(v405, 8);
                              v407 = v405;
                            }
                            else
                            {
                              v135 = __ROL4__(v135, 8);
                              v407 = v135;
                            }
                            *v137 = v407;
                            ++v406;
                            v137 = (_BYTE *)pcchLength;
                          }
                          while ( v406 < (int)v138 );
                          v135 = v818;
                          v405 = v814;
                        }
                        if ( v138 <= 4 )
                        {
                          v814 = 0;
                          v136 = 0;
                          if ( v138 < 4 )
                          {
                            v135 = v135 >> (8 * (4 - v138)) << (8 * (4 - v138));
                            v818 = v135;
                          }
                        }
                        else
                        {
                          v136 = v405 >> (8 * (8 - v138)) << (8 * (8 - v138));
                          v814 = v136;
                        }
                      }
                      pcchLength = v130 >> 3;
                      if ( v130 >> 3 )
                      {
                        v139 = v132 + 2;
                        v140 = dwBytes;
                        v141 = v797;
                        v142 = WORD2(v957);
                        v822 = 19032;
                        v801 = 19032;
                        LODWORD(v804) = WORD1(v957);
                        v143 = v137 + 7;
                        v144 = pcchLength;
                        v145 = HIWORD(HIDWORD(v957));
                        do
                        {
                          v146 = v139[1] | ((*v139 | ((*(v139 - 1) | (*(v139 - 2) << 8)) << 8)) << 8);
                          v147 = v139[5] | ((v139[4] | ((v139[3] | (v139[2] << 8)) << 8)) << 8);
                          pcchLength = (size_t)(v139 + 8);
                          v148 = v147 ^ v136;
                          v149 = HIDWORD(v957) ^ v135 ^ v146 ^ (v148 - v801);
                          v150 = (__ROR4__(v149, 7) + WORD1(v957) * __ROR4__(v135 ^ v146 ^ (v148 - v801), 15)) ^ v148;
                          v151 = (v142 * __ROR4__(v150 - 1313519016, 9) - __ROR4__(v150, 10)) ^ v149;
                          v152 = (__ROL4__(v151, 5) + v145 * __ROL4__(v151 ^ v142, 4)) ^ v150;
                          v153 = (HIDWORD(v957) - (v152 ^ 0xB1B54A58)) ^ v151;
                          v154 = (WORD1(v957) * (v153 - v822) - (v153 >> 6)) ^ v152;
                          v155 = (v822 * (v142 ^ __ROR4__(v154, 15))) ^ v153;
                          v156 = (v142 * (v145 + __ROR4__(~v155, 3))) ^ v154;
                          v157 = (v156 - v801 - HIDWORD(v957)) ^ v155;
                          v158 = (v804 * (v157 ^ v145)) ^ __ROR4__(v157, 10) ^ v156;
                          v159 = __ROR4__(v158, 3) ^ (v142 * __ROL4__(v822 ^ v158, 6)) ^ v157;
                          v160 = (v822 * (__ROR4__(v159, 15) - v145)) ^ v158;
                          v161 = (v160 >> 15) ^ (v801 * __ROL4__(v160 - v142, 3)) ^ (v160 >> 1) ^ (v801 * (v160 ^ v145)) ^ v159;
                          v162 = (WORD1(v957) * (v161 - v142) - (v161 >> 13)) ^ v160;
                          v163 = __ROR4__(v162, 11) ^ (v142 * __ROR4__(-1313519016 - v162, 9)) ^ v161;
                          v164 = (v163 - v145 + 1313519016) ^ v162;
                          v165 = (v801 * (v164 ^ WORD1(v957)) - __ROR4__(v164, 7)) ^ v163;
                          v166 = (WORD1(v957) * __ROL4__(v165 ^ v145, 4) - __ROR4__(v165, 16)) ^ v164;
                          v167 = (__ROR4__(v166, 4) + v142 * __ROR4__(-1313519016 - v166, 10)) ^ v165;
                          v168 = __ROR4__(v167, 9) ^ (v145 * __ROR4__(v167 + 1313519016, 4)) ^ v166;
                          v169 = (v801 * __ROL4__(HIDWORD(v957) ^ v168, 8) - __ROL4__(v168, 2)) ^ v167;
                          v170 = (WORD1(v957) * __ROR4__(HIDWORD(v957) - v169, 11) - __ROR4__(v169, 12)) ^ v168;
                          v171 = (v170 >> 8) ^ (v142 * (v170 ^ WORD1(v957))) ^ v169;
                          v818 = v141 ^ v171;
                          v141 = v146;
                          v172 = v140 ^ HIDWORD(v957) ^ v170 ^ v171 ^ 0xB1B54A58;
                          v140 = v147;
                          v814 = v172;
                          *(v143 - 4) = v818;
                          v818 = __ROR4__(v818, 8);
                          v139 = (unsigned __int8 *)pcchLength;
                          *v143 = v814;
                          v814 = __ROR4__(v814, 8);
                          *(v143 - 5) = v818;
                          v818 = __ROR4__(v818, 8);
                          *(v143 - 1) = v814;
                          v814 = __ROR4__(v814, 8);
                          *(v143 - 6) = v818;
                          v818 = __ROR4__(v818, 8);
                          *(v143 - 2) = v814;
                          v814 = __ROR4__(v814, 8);
                          *(v143 - 7) = v818;
                          *(v143 - 3) = v814;
                          v143 += 8;
                          v135 = __ROR4__(v818, 8);
                          v136 = __ROR4__(v814, 8);
                          v818 = v135;
                          v814 = v136;
                          --v144;
                        }
                        while ( v144 );
                        v133 = v802;
                        v129 = v832;
                        v130 = v808;
                        v131 = (char *)v956;
                      }
                      v173 = v130 + 8;
                      *(_QWORD *)&v131[v130] = v133;
                      lpMem = v131;
                      v912 = v130 + 8;
                      v914 = 8LL;
                      v913 = &qword_180678920;
                      v916 = 160LL;
                      v933 = xmmword_1806787E0;
                      v174 = GetProcessHeap();
                      v175 = HeapAlloc(v174, 8u, 0x30uLL);
                      v176 = v175;
                      if ( v175 )
                      {
                        *v175 = v173;
                        v177 = GetProcessHeap();
                        v178 = HeapAlloc(v177, 8u, v173);
                        if ( !v178 )
                          goto LABEL_538;
                        *((_QWORD *)v176 + 1) = v178;
                        memcpy_0(v178, v131, v173);
                        v176[4] = 160;
                        v179 = GetProcessHeap();
                        v180 = HeapAlloc(v179, 8u, 0xA0uLL);
                        if ( !v180 )
                          goto LABEL_538;
                        *((_QWORD *)v176 + 3) = v180;
                        *v180 = xmmword_1806787E0[0];
                        v180[1] = xmmword_1806787E0[1];
                        v180[2] = xmmword_1806787E0[2];
                        v180[3] = xmmword_1806787E0[3];
                        v180[4] = xmmword_1806787E0[4];
                        v180[5] = xmmword_1806787E0[5];
                        v180[6] = xmmword_1806787E0[6];
                        v180[7] = xmmword_1806787E0[7];
                        v180[8] = xmmword_1806787E0[8];
                        v180[9] = xmmword_1806787E0[9];
                        v176[8] = 8;
                        v181 = GetProcessHeap();
                        v182 = HeapAlloc(v181, 8u, 8uLL);
                        if ( v182 )
                        {
                          *((_QWORD *)v176 + 5) = v182;
                          v129 = v176;
                          *v182 = qword_180678920;
                          v183 = 0;
                          v176 = 0LL;
                        }
                        else
                        {
LABEL_538:
                          v183 = -1073741801;
                        }
                        if ( v176 )
                        {
                          v408 = (void *)*((_QWORD *)v176 + 1);
                          if ( v408 )
                          {
                            v409 = GetProcessHeap();
                            HeapFree(v409, 0, v408);
                            *((_QWORD *)v176 + 1) = 0LL;
                          }
                          v410 = (void *)*((_QWORD *)v176 + 3);
                          if ( v410 )
                          {
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v410);
                            *((_QWORD *)v176 + 3) = 0LL;
                          }
                          v412 = (void *)*((_QWORD *)v176 + 5);
                          if ( v412 )
                          {
                            v413 = GetProcessHeap();
                            HeapFree(v413, 0, v412);
                            *((_QWORD *)v176 + 5) = 0LL;
                          }
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v176);
                        }
                      }
                      else
                      {
                        v183 = -1073741801;
                      }
                      if ( v183 >= 0 )
                      {
                        v874 = v129;
                        v129 = 0LL;
                      }
                    }
                    else
                    {
                      v183 = -1073741823;
                    }
                    v49 = lpMem;
                    if ( lpMem )
                    {
                      v184 = GetProcessHeap();
                      HeapFree(v184, 0, v49);
                      v49 = 0LL;
                      lpMem = 0LL;
                    }
                    if ( v129 )
                    {
                      v415 = (void *)v129[1];
                      if ( v415 )
                      {
                        v416 = GetProcessHeap();
                        HeapFree(v416, 0, v415);
                        v129[1] = 0LL;
                      }
                      v417 = (void *)v129[3];
                      if ( v417 )
                      {
                        v418 = GetProcessHeap();
                        HeapFree(v418, 0, v417);
                        v129[3] = 0LL;
                      }
                      v49 = (void *)v129[5];
                      if ( v49 )
                      {
                        v419 = GetProcessHeap();
                        HeapFree(v419, 0, v49);
                        v49 = 0LL;
                        v129[5] = 0LL;
                      }
                      v420 = GetProcessHeap();
                      HeapFree(v420, 0, v129);
                    }
                  }
                  else
                  {
                    v183 = -1073741811;
                  }
                  v14 = v183 | 0x10000000;
                  v796 = v14;
                  if ( v14 < 0 )
                    goto LABEL_564;
                  v185 = (const void **)v874;
                  dwBytes = 4;
                  v186 = RtlUIntAdd(4u, *(_DWORD *)v874, &dwBytes);
                  if ( v186 < 0
                    || (v186 = RtlUIntAdd(dwBytes, 4, &dwBytes), v186 < 0)
                    || (v186 = RtlUIntAdd(dwBytes, *((_DWORD *)v185 + 4), &dwBytes), v186 < 0)
                    || (v186 = RtlUIntAdd(dwBytes, 4, &dwBytes), v186 < 0) )
                  {
                    v187 = v857;
                  }
                  else
                  {
                    v186 = RtlUIntAdd(dwBytes, *((_DWORD *)v185 + 8), &dwBytes);
                    v187 = v857;
                    if ( v186 >= 0 )
                      v187 = dwBytes;
                    v857 = v187;
                  }
                  if ( v186 >= 0 )
                  {
                    v188 = v187;
                    v189 = GetProcessHeap();
                    v190 = HeapAlloc(v189, 8u, v188);
                    v191 = v190;
                    if ( v190 )
                    {
                      v957 = v190;
                      *v190 = *(_DWORD *)v185;
                      v186 = RtlULongLongAdd((unsigned __int64)v190, 4LL, (unsigned __int64 *)&v957);
                      if ( v186 >= 0 )
                      {
                        memcpy_0(v957, v185[1], *(unsigned int *)v185);
                        v186 = RtlULongLongAdd((unsigned __int64)v957, *(unsigned int *)v185, (unsigned __int64 *)&v957);
                        if ( v186 >= 0 )
                        {
                          v192 = v957;
                          *(_DWORD *)v957 = *((_DWORD *)v185 + 4);
                          v186 = RtlULongLongAdd((unsigned __int64)v192, 4LL, (unsigned __int64 *)&v957);
                          if ( v186 >= 0 )
                          {
                            memcpy_0(v957, v185[3], *((unsigned int *)v185 + 4));
                            v186 = RtlULongLongAdd(
                                     (unsigned __int64)v957,
                                     *((unsigned int *)v185 + 4),
                                     (unsigned __int64 *)&v957);
                            if ( v186 >= 0 )
                            {
                              v193 = v957;
                              *(_DWORD *)v957 = *((_DWORD *)v185 + 8);
                              v186 = RtlULongLongAdd((unsigned __int64)v193, 4LL, (unsigned __int64 *)&v957);
                              if ( v186 >= 0 )
                              {
                                memcpy_0(v957, v185[5], *((unsigned int *)v185 + 8));
                                v186 = RtlULongLongAdd(
                                         (unsigned __int64)v957,
                                         *((unsigned int *)v185 + 8),
                                         (unsigned __int64 *)&v957);
                                if ( v186 >= 0 )
                                {
                                  v845 = v191;
                                  v191 = 0LL;
                                  v823 = v857;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v191 )
                      {
                        v421 = GetProcessHeap();
                        HeapFree(v421, 0, v191);
                      }
                    }
                    else
                    {
                      v186 = -1073741801;
                    }
                    v49 = 0LL;
                  }
                  v14 = v186 | 0x10000000;
                  v796 = v14;
                  if ( v14 < 0 )
                    goto LABEL_564;
                  v917 = (unsigned __int64)v49;
                  v880 = (int)v49;
                  v918 = (unsigned __int64)v49;
                  v881 = (int)v49;
                  v856 = 8;
                  v194 = RtlUIntAdd(8u, v809, &v856);
                  v14 = v194 | 0x10000000;
                  v796 = v194 | 0x10000000;
                  if ( v194 < 0 )
                  {
                    v199 = 0LL;
                  }
                  else
                  {
                    v196 = (v856 + 7) & 0xFFFFFFF8;
                    if ( v196 < v856 )
                    {
                      v14 = -1073741675;
                      v796 = -1073741675;
                      v199 = 0LL;
                    }
                    else
                    {
                      v863 = (v856 + 7) & 0xFFFFFFF8;
                      v197 = RtlUIntAdd(v196, v195, &v863);
                      v198 = v864;
                      v199 = 0LL;
                      v796 = v197;
                      v14 = v197;
                      if ( v197 >= 0 )
                        v198 = v863;
                      v864 = v198;
                    }
                    if ( v14 < 0 )
                      goto LABEL_564;
                    if ( !v811 || (unsigned int)v810 <= 1 )
                      goto LABEL_557;
                    v200 = (unsigned int *)v811;
                    v956 = (unsigned __int64)v811;
                    do
                    {
                      v201 = *v200;
                      v796 = RtlULongLongAdd((unsigned __int64)v200, 4LL, &v956);
                      v14 = v796;
                      if ( v796 < 0 )
                      {
                        v199 = 0LL;
                        goto LABEL_204;
                      }
                      v202 = RtlULongLongAdd(v956, v201, &v956);
                      v199 = 0LL;
                      v796 = v202;
                      v14 = v202;
                      if ( v202 < 0 )
                        goto LABEL_204;
                      v200 = (unsigned int *)v956;
                    }
                    while ( v203 == -1 );
                    v796 = RtlULongLongAdd(v956, 4LL, &v956);
                    v14 = v796;
                    if ( v796 >= 0 )
                    {
                      v205 = v956;
                      v880 = v204;
                      if ( !v204 )
                        v205 = 0LL;
                      v917 = v205;
                    }
LABEL_204:
                    if ( v14 < 0 )
                      goto LABEL_564;
                    if ( (unsigned int)v810 > 2 )
                    {
                      v206 = (unsigned int *)v811;
                      v956 = (unsigned __int64)v811;
                      do
                      {
                        v207 = *v206;
                        v796 = RtlULongLongAdd((unsigned __int64)v206, 4LL, &v956);
                        v14 = v796;
                        if ( v796 < 0 )
                        {
                          v199 = 0LL;
                          goto LABEL_214;
                        }
                        v209 = RtlULongLongAdd(v956, v207, &v956);
                        v199 = 0LL;
                        v796 = v209;
                        v14 = v209;
                        if ( v209 < 0 )
                          goto LABEL_214;
                        v206 = (unsigned int *)v956;
                      }
                      while ( (unsigned int)(v210 + 1) < 2 );
                      v796 = RtlULongLongAdd(v956, 4LL, &v956);
                      v14 = v796;
                      if ( v796 >= 0 )
                      {
                        v212 = v956;
                        LODWORD(v49) = v211;
                        v881 = v211;
                        if ( !v211 )
                          v212 = 0LL;
                        v918 = v212;
                      }
LABEL_214:
                      if ( v14 < 0 )
                        goto LABEL_564;
                      dwBytes = 4;
                      v796 = RtlUIntAdd(4u, v208, &dwBytes);
                      v14 = v796;
                      if ( v796 < 0
                        || (v796 = RtlUIntAdd(dwBytes, 4, &dwBytes), v14 = v796, v796 < 0)
                        || (v796 = RtlUIntAdd(dwBytes, v213, &dwBytes), v14 = v796, v796 < 0)
                        || (v796 = RtlUIntAdd(dwBytes, 4, &dwBytes), v14 = v796, v796 < 0) )
                      {
                        v214 = v865;
                      }
                      else
                      {
                        v14 = RtlUIntAdd(dwBytes, (int)v49, &dwBytes);
                        v796 = v14;
                        v214 = v865;
                        if ( v14 >= 0 )
                          v214 = dwBytes;
                        v865 = v214;
                      }
                      if ( v14 < 0 )
                        goto LABEL_564;
                      if ( v214 > 0x400000 )
                      {
                        v14 = -2147418113;
                        goto LABEL_563;
                      }
                      v829 = v214;
                    }
                    else
                    {
LABEL_557:
                      v14 = -1073741811;
                      v796 = -1073741811;
                    }
                  }
                  if ( v14 < 0 )
                    goto LABEL_564;
                  v215 = v829;
                  v216 = GetProcessHeap();
                  v217 = HeapAlloc(v216, 8u, v215);
                  v218 = v217;
                  if ( !v217 )
                  {
                    v14 = -805306345;
                    goto LABEL_563;
                  }
                  v831 = v217;
                  if ( !v845 )
                  {
                    v14 = -2147024809;
                    goto LABEL_563;
                  }
                  v949[0] = v845;
                  v950 = v823;
                  v951 = v829;
                  v949[1] = v217;
                  v952 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v220 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v949);
                    v221 = v829;
                    v14 = v220 | 0x10000000;
                    if ( v220 >= 0 )
                      v221 = v951;
                    v829 = v221;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v796 = LastError;
                    v14 = LastError;
                    if ( LastError > 0 )
                    {
                      v14 = (unsigned __int16)LastError | 0x80070000;
                      v796 = v14;
                    }
                    v221 = v829;
                    if ( v14 < 0 )
                      goto LABEL_234;
                    v14 = -2147467259;
                  }
                  v796 = v14;
LABEL_234:
                  if ( v14 != -805306333 )
                  {
                    if ( v14 >= 0 )
                    {
                      v832 = 0LL;
                      if ( (unsigned int)v221 < 4 )
                      {
                        v223 = -1073741762;
LABEL_575:
                        v118 = v803;
                        goto LABEL_289;
                      }
                      v222 = (unsigned int)*v218;
                      LODWORD(v804) = *v218;
                      v199 = -1LL;
                      if ( v218 + 1 >= v218 )
                        v199 = (unsigned __int64)(v218 + 1);
                      v223 = v218 + 1 < v218 ? 0xC0000095 : 0;
                      if ( v218 + 1 >= v218 )
                      {
                        if ( (int)v221 - 4 >= (unsigned int)v222 )
                        {
                          v224 = -1LL;
                          if ( v199 + v222 >= v199 )
                            v224 = v199 + v222;
                          v223 = v199 + v222 < v199 ? 0xC0000095 : 0;
                          if ( v199 + v222 < v199 )
                            goto LABEL_574;
                          v225 = -1;
                          if ( (unsigned int)(v222 + 4) >= 4 )
                            v225 = v222 + 4;
                          v223 = (unsigned int)v222 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( (unsigned int)(v222 + 4) < 4 )
                            goto LABEL_574;
                          if ( (unsigned int)v221 - v225 >= 4 )
                          {
                            v226 = *(unsigned int *)v224;
                            dwBytes_4 = *(_DWORD *)v224;
                            v227 = -1LL;
                            if ( v224 + 4 >= v224 )
                              v227 = v224 + 4;
                            v223 = v224 + 4 < v224 ? 0xC0000095 : 0;
                            if ( v224 + 4 < v224 )
                              goto LABEL_574;
                            v228 = v225 + 4;
                            v229 = -1;
                            if ( v225 + 4 >= v225 )
                              v229 = v225 + 4;
                            v223 = v228 < v225 ? 0xC0000095 : 0;
                            if ( v228 < v225 )
                              goto LABEL_574;
                            if ( (unsigned int)v221 - v229 >= (unsigned int)v226 )
                            {
                              v230 = -1LL;
                              if ( v226 + v227 >= v227 )
                                v230 = v226 + v227;
                              v223 = v226 + v227 < v227 ? 0xC0000095 : 0;
                              if ( v226 + v227 < v227 )
                                goto LABEL_574;
                              v231 = v226 + v229;
                              v232 = -1;
                              if ( (unsigned int)v226 + v229 >= v229 )
                                v232 = v226 + v229;
                              v223 = v231 < v229 ? 0xC0000095 : 0;
                              if ( v231 < v229 )
                                goto LABEL_574;
                              if ( (unsigned int)v221 - v232 >= 4 )
                              {
                                v233 = *(_DWORD *)v230;
                                v234 = -1LL;
                                v823 = *(_DWORD *)v230;
                                if ( v230 + 4 >= v230 )
                                  v234 = v230 + 4;
                                v223 = v230 + 4 < v230 ? 0xC0000095 : 0;
                                pcchLength = v234;
                                if ( v230 + 4 < v230 )
                                  goto LABEL_574;
                                v235 = v232 + 4;
                                v236 = -1;
                                if ( v232 + 4 >= v232 )
                                  v236 = v232 + 4;
                                v223 = v235 < v232 ? 0xC0000095 : 0;
                                if ( v235 < v232 )
                                  goto LABEL_574;
                                if ( (unsigned int)v221 - v236 >= v233 )
                                {
                                  v237 = v233 + v236;
                                  v238 = -1;
                                  if ( v233 + v236 >= v236 )
                                    v238 = v233 + v236;
                                  v223 = v237 < v236 ? 0xC0000095 : 0;
                                  if ( v237 < v236 )
                                    goto LABEL_574;
                                  if ( (_DWORD)v221 == v238
                                    && (unsigned int)v222 + v233 + (_DWORD)v226 + 12LL == (unsigned int)v221 )
                                  {
                                    v239 = GetProcessHeap();
                                    v240 = HeapAlloc(v239, 8u, 0x30uLL);
                                    v241 = v240;
                                    if ( !v240 )
                                    {
                                      v223 = -1073741801;
                                      v199 = 0LL;
LABEL_286:
                                      v118 = (unsigned int *)v832;
                                      v255 = (_QWORD *)v199;
                                      if ( v223 < 0 )
                                      {
                                        v255 = v832;
                                        v118 = (unsigned int *)v199;
                                      }
                                      v803 = v118;
                                      if ( v255 )
                                      {
                                        v429 = (void *)v255[1];
                                        if ( v429 )
                                        {
                                          v430 = GetProcessHeap();
                                          HeapFree(v430, 0, v429);
                                          v255[1] = 0LL;
                                        }
                                        v431 = (void *)v255[3];
                                        if ( v431 )
                                        {
                                          v432 = GetProcessHeap();
                                          HeapFree(v432, 0, v431);
                                          v255[3] = 0LL;
                                        }
                                        v199 = v255[5];
                                        if ( v199 )
                                        {
                                          v433 = GetProcessHeap();
                                          HeapFree(v433, 0, (LPVOID)v199);
                                          v199 = 0LL;
                                          v255[5] = 0LL;
                                        }
                                        v434 = GetProcessHeap();
                                        HeapFree(v434, 0, v255);
                                        v803 = v118;
                                      }
LABEL_289:
                                      v14 = v223 | 0x10000000;
                                      v796 = v14;
                                      if ( v14 < 0 )
                                        goto LABEL_345;
                                      v861 = (void *)v199;
                                      v256 = (void *)v199;
                                      v911 = v199;
                                      if ( !v118 || (v808 = *((_QWORD *)v118 + 1)) == 0 || *v118 == (_DWORD)v199 )
                                      {
                                        v14 = -805306355;
                                        goto LABEL_344;
                                      }
                                      v798 = v199;
                                      if ( *v118 )
                                      {
                                        v257 = *v118 - 8LL;
                                        v957 = (void *)v257;
                                        v838 = DirectUI::HAlloc((DirectUI *)v257, v221);
                                        v258 = (DirectUI *)v838;
                                        if ( v838 )
                                        {
                                          v259 = (unsigned __int8 *)v808;
                                          v956 = 0x7F1137FAB69605ELL;
                                          v260 = 0;
                                          LOBYTE(v802) = 0;
                                          v261 = v838;
                                          v816 = 0;
                                          v262 = 0;
                                          v263 = 0;
                                          v264 = (void *)(v257 & 7);
                                          if ( (v257 & 7) != 0 )
                                          {
                                            v812 = -1;
                                            v809 = 0;
                                            dwBytes = 0;
                                            v435 = 56;
                                            do
                                            {
                                              v436 = v259 + 1;
                                              v437 = *v259;
                                              v832 = v436;
                                              if ( v263 >= 4 )
                                              {
                                                v438 = dwBytes;
                                                v262 |= v437 << v435;
                                              }
                                              else
                                              {
                                                v438 = (v437 << (v435 - 32)) | dwBytes;
                                                dwBytes = v438;
                                              }
                                              v259 = (unsigned __int8 *)v832;
                                              ++v263;
                                              v435 -= 8;
                                            }
                                            while ( v263 < (int)v264 );
                                            v809 = v262;
                                            v439 = v262 ^ 0x699A899C;
                                            v263 = v438 ^ 0x92F65A5;
                                            v812 = v439;
                                            v816 = v438 ^ 0x92F65A5;
                                            v440 = 0;
                                            if ( (v257 & 7) != 0 )
                                            {
                                              do
                                              {
                                                pcchLength = (size_t)(v261 + 1);
                                                if ( v440 >= 4 )
                                                {
                                                  v439 = __ROL4__(v439, 8);
                                                  v441 = v439;
                                                }
                                                else
                                                {
                                                  v263 = __ROL4__(v263, 8);
                                                  v441 = v263;
                                                }
                                                *v261 = v441;
                                                ++v440;
                                                v261 = (_BYTE *)pcchLength;
                                              }
                                              while ( v440 < (int)v264 );
                                              v263 = v816;
                                              v439 = v812;
                                            }
                                            if ( (unsigned int)v264 <= 4 )
                                            {
                                              v812 = 0;
                                              v262 = 0;
                                              if ( (unsigned int)v264 < 4 )
                                              {
                                                v263 = (unsigned int)v263 >> (8 * (4 - (_BYTE)v264)) << (8 * (4 - (_BYTE)v264));
                                                v816 = v263;
                                              }
                                            }
                                            else
                                            {
                                              v262 = v439 >> (8 * (8 - (_BYTE)v264)) << (8 * (8 - (_BYTE)v264));
                                              v812 = v262;
                                            }
                                          }
                                          else
                                          {
                                            v809 = -1;
                                            dwBytes = 0;
                                            v812 = 0;
                                          }
                                          pcchLength = v257 >> 3;
                                          if ( v257 >> 3 )
                                          {
                                            v265 = pcchLength;
                                            v266 = dwBytes;
                                            LODWORD(v264) = HIDWORD(v956) ^ 0xAB69605E;
                                            LODWORD(v804) = HIWORD(HIDWORD(v956));
                                            v267 = v259 + 2;
                                            v268 = HIWORD(HIDWORD(v956));
                                            v269 = HIDWORD(v956);
                                            v823 = WORD2(v956);
                                            v801 = 24670;
                                            dwBytes_4 = WORD1(v956);
                                            v270 = v809;
                                            v822 = HIDWORD(v956) ^ 0xAB69605E;
                                            v832 = v261 + 7;
                                            do
                                            {
                                              v271 = v267[1] | ((*v267 | ((*(v267 - 1) | (*(v267 - 2) << 8)) << 8)) << 8);
                                              v272 = v271 ^ v263;
                                              v273 = v267[5] | ((v267[4] | ((v267[3] | (v267[2] << 8)) << 8)) << 8);
                                              pcchLength = (size_t)(v267 + 8);
                                              v274 = (unsigned int)v264 ^ v272 ^ v273 ^ v262;
                                              v275 = (__ROL4__(v274, 10) + v823 * __ROL4__(v274 + 1419157410, 5)) ^ v272;
                                              v276 = (WORD1(v956) * __ROR4__(v275 + v269, 9) - __ROL4__(v275, 2)) ^ v274;
                                              v277 = (v801 * (v276 - v823) - (v276 >> 13)) ^ v275;
                                              v278 = (v268 * __ROL4__(v277 ^ WORD1(v956), 6) - __ROL4__(v277, 2)) ^ v276;
                                              v279 = (v269 - (v278 ^ 0xAB69605E)) ^ v277;
                                              v280 = (dwBytes_4 * (v279 ^ v823)) ^ __ROR4__(v279, 6) ^ v278;
                                              v281 = (__ROL4__(v280, 2) + v801 * __ROR4__(v280 + v269, 15)) ^ v279;
                                              v282 = (v268 * __ROR4__(v281 + 1419157410, 14) - __ROL4__(v281, 8)) ^ v280;
                                              v283 = __ROR4__(v282, 10) ^ (v823 * __ROR4__(v282 ^ 0xAB69605E, 12)) ^ v281;
                                              v284 = (v283 >> 10) ^ (WORD1(v956) * (v283 ^ v268)) ^ v282;
                                              v285 = (v268 * (v801 + __ROR4__(~v284, 5))) ^ v283;
                                              v286 = v284 ^ (v285 - v268) ^ 0xAB69605E;
                                              v287 = ((v286 >> 2) + v823 * __ROL4__(v286 ^ v268, 2)) ^ v285;
                                              v288 = (__ROL4__(v287, 7) + WORD1(v956) * __ROR4__(v287 - v269, 6)) ^ v286;
                                              v289 = (v801 * (v288 ^ v823) + __ROR4__(v288, 9)) ^ v287;
                                              v290 = (__ROL4__(v289, 7) + v268 * __ROL4__(v289 ^ WORD1(v956), 5)) ^ v288;
                                              v291 = v290 ^ v822 ^ v289;
                                              v292 = (v823 * (__ROR4__(v291, 3) - WORD1(v956))) ^ v290;
                                              v293 = (v801 * __ROR4__(v292 - v269, 1) - __ROR4__(v292, 6)) ^ v291;
                                              v294 = (__ROL4__(v293, 14) + v268 * __ROL4__(v293 - 1419157410, 3)) ^ v292;
                                              v295 = (v823 * __ROL4__(v294 - 1419157410, 15) - __ROR4__(v294, 14)) ^ v293;
                                              v296 = (v295 >> 3) ^ (WORD1(v956) * (v295 ^ v801)) ^ v294;
                                              v297 = v296 ^ v269;
                                              v298 = __ROL4__(v296, 2);
                                              v812 = v270 ^ v296;
                                              v270 = v273;
                                              v267 = (unsigned __int8 *)pcchLength;
                                              v299 = v266 ^ v298 ^ (v801 * __ROL4__(v297, 4));
                                              v266 = v271;
                                              v300 = v299 ^ v295;
                                              v301 = v832;
                                              v816 = v300;
                                              *((char *)v832 - 4) = v300;
                                              v816 = __ROR4__(v816, 8);
                                              *v301 = v812;
                                              v812 = __ROR4__(v812, 8);
                                              *(v301 - 5) = v816;
                                              v816 = __ROR4__(v816, 8);
                                              *(v301 - 1) = v812;
                                              v812 = __ROR4__(v812, 8);
                                              *(v301 - 6) = v816;
                                              v816 = __ROR4__(v816, 8);
                                              *(v301 - 2) = v812;
                                              v812 = __ROR4__(v812, 8);
                                              *(v301 - 7) = v816;
                                              *(v301 - 3) = v812;
                                              v263 = __ROR4__(v816, 8);
                                              v262 = __ROR4__(v812, 8);
                                              v832 = v301 + 8;
                                              v264 = (void *)v822;
                                              v816 = v263;
                                              v812 = v262;
                                              --v265;
                                            }
                                            while ( v265 );
                                            v260 = v802;
                                            v257 = (unsigned __int64)v957;
                                            v258 = (DirectUI *)v838;
                                            v118 = v803;
                                          }
                                          for ( i = 0LL; i < v257; ++i )
                                            v260 ^= *((_BYTE *)v258 + i);
                                          if ( v260 == *(_QWORD *)(v257 + v808) )
                                          {
                                            v256 = v258;
                                            v861 = v258;
                                            v911 = v257;
                                            v258 = 0LL;
                                            v303 = v798;
                                          }
                                          else
                                          {
                                            v256 = v861;
                                            v303 = -1073425151;
                                          }
                                          if ( v258 )
                                          {
                                            DirectUI::HFree(v258, v264);
                                            v256 = v861;
                                          }
                                          v199 = 0LL;
                                          if ( v303 >= 0 )
                                          {
                                            v304 = v911;
                                            v14 = 0x10000000;
                                            v826 = v256;
                                            v256 = 0LL;
                                            v855 = v911;
                                            v861 = 0LL;
                                            goto LABEL_309;
                                          }
                                        }
                                        else
                                        {
                                          v256 = v861;
                                          v199 = 0LL;
                                        }
                                      }
                                      v304 = v855;
                                      v14 = -805306367;
LABEL_309:
                                      v796 = v14;
                                      if ( v256 )
                                      {
                                        v442 = GetProcessHeap();
                                        HeapFree(v442, 0, v256);
                                        v304 = v855;
                                        v861 = (void *)v199;
                                      }
                                      if ( v14 >= 0 )
                                      {
                                        v801 = v199;
                                        v808 = (size_t)v826;
                                        if ( v304 < 4 )
                                          goto LABEL_615;
                                        dwBytes_4 = *(_DWORD *)v826;
                                        v306 = RtlULongLongAdd((unsigned __int64)v826, 4LL, &v808);
                                        if ( v306 < 0 )
                                          goto LABEL_343;
                                        v306 = RtlUIntAdd(0, v305, &v801);
                                        if ( v306 < 0 )
                                          goto LABEL_343;
                                        if ( v307 - v801 < v308 )
                                          goto LABEL_615;
                                        v309 = *(unsigned int *)v808;
                                        v306 = RtlULongLongAdd(v808, v308, &v808);
                                        if ( v306 < 0 || (v306 = RtlUIntAdd(v801, v310, &v801), v306 < 0) )
                                        {
LABEL_619:
                                          v118 = v803;
                                          goto LABEL_343;
                                        }
                                        if ( v311 - v801 < (unsigned int)v309 )
                                          goto LABEL_618;
                                        v306 = RtlUIntAdd(v801, v309, &v801);
                                        if ( v306 < 0 )
                                          goto LABEL_619;
                                        v314 = (void *)v808;
                                        if ( (unsigned __int64)v312 + v313 < v808 + v309
                                          || v313 + v312 - v309 - v808 >= 8 )
                                        {
LABEL_618:
                                          v306 = -1073741762;
                                          goto LABEL_619;
                                        }
                                        v809 = 0;
                                        v315 = 0LL;
                                        v808 = 0LL;
                                        v306 = 0;
                                        if ( v314 )
                                        {
                                          v306 = RtlULongLongAdd(
                                                   (unsigned __int64)v314,
                                                   (unsigned int)v309,
                                                   (unsigned __int64 *)&v838);
                                          if ( v306 < 0 )
                                            goto LABEL_341;
                                          v317 = v838;
                                          if ( v314 < v838 )
                                          {
                                            do
                                            {
                                              v306 = RtlULongLongAdd(v316, 4LL, (unsigned __int64 *)&v838);
                                              if ( v306 < 0 )
                                                goto LABEL_619;
                                              if ( (unsigned __int64)v838 > v319 )
                                                goto LABEL_616;
                                              v320 = RtlUIntAdd(4u, *v318, (unsigned int *)&v804);
                                              v306 = v320;
                                              if ( v320 >= 0 )
                                                v322 = v804;
                                              v882 = v322;
                                              if ( v320 < 0 )
                                                goto LABEL_619;
                                              v306 = RtlULongLongAdd(v321, v322, &pcchLength);
                                              if ( v306 < 0 )
                                                goto LABEL_619;
                                              v316 = pcchLength;
                                              if ( pcchLength > (unsigned __int64)v317 )
                                                goto LABEL_616;
                                              ++v809;
                                            }
                                            while ( pcchLength < (unsigned __int64)v317 );
                                          }
                                          if ( (void *)v316 != v317 )
                                          {
LABEL_616:
                                            v306 = -1073741811;
                                            goto LABEL_619;
                                          }
                                          v315 = (void *)v808;
                                        }
                                        if ( (_DWORD)v309 )
                                        {
                                          v323 = GetProcessHeap();
                                          v315 = HeapAlloc(v323, 8u, v309);
                                          v808 = (size_t)v315;
                                          if ( !v315 )
                                          {
                                            v306 = -1073741801;
                                            goto LABEL_341;
                                          }
                                          v306 = 0;
                                        }
                                        if ( v314 )
                                        {
                                          memcpy_0(v315, v314, v309);
                                          v315 = (void *)v808;
                                        }
                                        v840 = v315;
                                        v839 = __PAIR64__(v309, v809);
LABEL_341:
                                        if ( v306 >= 0 )
                                        {
                                          v118 = v803;
                                          if ( dwBytes_4 == (_DWORD)v839 )
                                          {
LABEL_343:
                                            v14 = v306 | 0x10000000;
LABEL_344:
                                            v796 = v14;
                                            goto LABEL_345;
                                          }
LABEL_615:
                                          v306 = -1073741762;
                                          goto LABEL_343;
                                        }
                                        goto LABEL_619;
                                      }
LABEL_345:
                                      v324 = v806;
                                      if ( v806 )
                                      {
                                        v325 = GetProcessHeap();
                                        HeapFree(v325, 0, v324);
                                      }
                                      v326 = v874;
                                      if ( v874 )
                                      {
                                        v327 = (void *)*((_QWORD *)v874 + 1);
                                        if ( v327 )
                                        {
                                          v328 = GetProcessHeap();
                                          HeapFree(v328, 0, v327);
                                          v326[1] = 0LL;
                                        }
                                        v329 = (void *)v326[3];
                                        if ( v329 )
                                        {
                                          v330 = GetProcessHeap();
                                          HeapFree(v330, 0, v329);
                                          v326[3] = 0LL;
                                        }
                                        v331 = (void *)v326[5];
                                        if ( v331 )
                                        {
                                          v332 = GetProcessHeap();
                                          HeapFree(v332, 0, v331);
                                          v326[5] = 0LL;
                                        }
                                        v333 = GetProcessHeap();
                                        HeapFree(v333, 0, v326);
                                        v326 = 0LL;
                                        v874 = 0LL;
                                      }
                                      v334 = v845;
                                      if ( v845 )
                                      {
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v334);
                                      }
                                      v336 = v831;
                                      if ( v831 )
                                      {
                                        v337 = GetProcessHeap();
                                        HeapFree(v337, 0, v336);
                                      }
                                      if ( v118 )
                                      {
                                        v338 = (void *)*((_QWORD *)v118 + 1);
                                        if ( v338 )
                                        {
                                          v339 = GetProcessHeap();
                                          HeapFree(v339, 0, v338);
                                          *((_QWORD *)v118 + 1) = v326;
                                        }
                                        v340 = (void *)*((_QWORD *)v118 + 3);
                                        if ( v340 )
                                        {
                                          v341 = GetProcessHeap();
                                          HeapFree(v341, 0, v340);
                                          *((_QWORD *)v118 + 3) = v326;
                                        }
                                        v342 = (void *)*((_QWORD *)v118 + 5);
                                        if ( v342 )
                                        {
                                          v343 = GetProcessHeap();
                                          HeapFree(v343, 0, v342);
                                          *((_QWORD *)v118 + 5) = v326;
                                        }
                                        v344 = GetProcessHeap();
                                        HeapFree(v344, 0, v118);
                                      }
                                      v345 = v826;
                                      if ( v826 )
                                      {
                                        v346 = GetProcessHeap();
                                        HeapFree(v346, 0, v345);
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_451;
                                      if ( !(_DWORD)v839 )
                                        goto LABEL_620;
                                      if ( v840 )
                                      {
                                        v831 = v840;
                                        v796 = RtlULongLongAdd((unsigned __int64)v840, 4LL, (unsigned __int64 *)&v831);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                        {
                                          v347 = v883;
                                          v348 = v921;
                                        }
                                        else
                                        {
                                          v348 = (int *)v831;
                                          v883 = v347;
                                          if ( !v347 )
                                            v348 = 0LL;
                                          v921 = v348;
                                        }
                                        if ( v796 < 0 )
                                          goto LABEL_451;
                                        if ( v347 != 4 )
                                          goto LABEL_478;
                                        v841 = *v348;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        v796 = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_451;
                                      v14 = v841;
                                      if ( v841 == -805306333 )
                                        v14 = -2147024774;
                                      v796 = v14;
                                      v841 = v14;
                                      if ( v14 != -2147024774 && v14 < 0 )
                                        goto LABEL_451;
                                      if ( (_DWORD)v839 != 6 )
                                      {
LABEL_620:
                                        v14 = -1073425151;
                                        goto LABEL_450;
                                      }
                                      if ( v840 )
                                      {
                                        v349 = v840;
                                        v806 = v840;
                                        do
                                        {
                                          v796 = RtlULongLongAdd((unsigned __int64)v349, 4LL, (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_624;
                                          v796 = RtlULongLongAdd(
                                                   (unsigned __int64)v806,
                                                   v350,
                                                   (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_624;
                                          v349 = v806;
                                        }
                                        while ( v351 == -1 );
                                        v796 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                        {
LABEL_624:
                                          v352 = v877;
                                          v353 = v922;
                                          goto LABEL_394;
                                        }
                                        v353 = v806;
                                        v877 = v352;
                                        if ( !v352 )
                                          v353 = 0LL;
                                        v922 = v353;
LABEL_394:
                                        if ( v14 < 0 )
                                          goto LABEL_451;
                                        if ( v352 != 8 )
                                          goto LABEL_478;
                                        v927 = *v353;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        v796 = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_451;
                                      if ( v840 )
                                      {
                                        v354 = v840;
                                        v806 = v840;
                                        do
                                        {
                                          v796 = RtlULongLongAdd((unsigned __int64)v354, 4LL, (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_626;
                                          v796 = RtlULongLongAdd(
                                                   (unsigned __int64)v806,
                                                   v355,
                                                   (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_626;
                                          v354 = v806;
                                        }
                                        while ( (unsigned int)(v356 + 1) < 2 );
                                        v796 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                        {
LABEL_626:
                                          v357 = v884;
                                          v358 = v923;
                                          goto LABEL_407;
                                        }
                                        v358 = v806;
                                        v884 = v357;
                                        if ( !v357 )
                                          v358 = 0LL;
                                        v923 = v358;
LABEL_407:
                                        if ( v14 < 0 )
                                          goto LABEL_451;
                                        if ( v357 != 4 )
                                          goto LABEL_478;
                                        v893 = *v358;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        v796 = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_451;
                                      if ( !v840 )
                                      {
                                        v14 = -1073741811;
                                        goto LABEL_450;
                                      }
                                      v359 = v840;
                                      v806 = v840;
                                      while ( 1 )
                                      {
                                        v796 = RtlULongLongAdd((unsigned __int64)v359, 4LL, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                          break;
                                        v796 = RtlULongLongAdd((unsigned __int64)v806, v360, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                          break;
                                        v359 = v806;
                                        if ( (unsigned int)(v361 + 1) >= 3 )
                                        {
                                          v796 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 >= 0 )
                                          {
                                            v363 = v806;
                                            v885 = v362;
                                            if ( !v362 )
                                              v363 = 0LL;
                                            v924 = v363;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_451;
                                      v364 = (unsigned int *)v840;
                                      v806 = v840;
                                      do
                                      {
                                        v365 = *v364;
                                        v796 = RtlULongLongAdd((unsigned __int64)v364, 4LL, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                          goto LABEL_629;
                                        v796 = RtlULongLongAdd((unsigned __int64)v806, v365, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                          goto LABEL_629;
                                        v364 = (unsigned int *)v806;
                                      }
                                      while ( (unsigned int)(v366 + 1) < 4 );
                                      v796 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                      v14 = v796;
                                      if ( v796 < 0 )
                                      {
LABEL_629:
                                        v367 = v887;
                                        v368 = v925;
                                        goto LABEL_429;
                                      }
                                      v368 = (unsigned int *)v806;
                                      v887 = v367;
                                      if ( !v367 )
                                        v368 = 0LL;
                                      v925 = v368;
LABEL_429:
                                      if ( v14 < 0 )
                                      {
                                        v369 = v888;
                                        goto LABEL_432;
                                      }
                                      if ( v367 == 4 )
                                      {
                                        v369 = *v368;
                                        v888 = *v368;
LABEL_432:
                                        if ( v14 < 0 )
                                          goto LABEL_451;
                                        v370 = (unsigned int *)v840;
                                        v806 = v840;
                                        do
                                        {
                                          v371 = *v370;
                                          v796 = RtlULongLongAdd((unsigned __int64)v370, 4LL, (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_631;
                                          v796 = RtlULongLongAdd(
                                                   (unsigned __int64)v806,
                                                   v371,
                                                   (unsigned __int64 *)&v806);
                                          v14 = v796;
                                          if ( v796 < 0 )
                                            goto LABEL_631;
                                          v370 = (unsigned int *)v806;
                                        }
                                        while ( (unsigned int)(v374 + 1) < 5 );
                                        v796 = RtlULongLongAdd((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v806);
                                        v14 = v796;
                                        if ( v796 < 0 )
                                        {
LABEL_631:
                                          v375 = v892;
                                          v376 = v926;
                                          goto LABEL_441;
                                        }
                                        v376 = v806;
                                        v892 = v375;
                                        if ( !v375 )
                                          v376 = 0LL;
                                        v926 = v376;
LABEL_441:
                                        if ( v14 < 0 )
                                        {
                                          v377 = v871;
LABEL_444:
                                          if ( v14 >= 0 )
                                          {
                                            if ( v902 == v927 )
                                            {
                                              v870 = v369;
                                              v854 = v377;
                                              v868 = v893;
                                              if ( v369 > 4 || v372 > 4 )
                                              {
                                                v14 = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v908, v373, v372);
                                                if ( v841 )
                                                  v14 = v841;
                                              }
                                              goto LABEL_450;
                                            }
                                            goto LABEL_620;
                                          }
LABEL_451:
                                          v2 = (void *)v805;
LABEL_452:
                                          v3 = (void *)v807;
                                          goto LABEL_453;
                                        }
                                        if ( v375 == 4 )
                                        {
                                          v377 = *v376;
                                          v871 = *v376;
                                          goto LABEL_444;
                                        }
                                      }
LABEL_478:
                                      v14 = -1073741789;
                                      goto LABEL_450;
                                    }
                                    if ( v199 )
                                    {
                                      v242 = v804;
                                      *(_DWORD *)v241 = v804;
                                      v243 = v242;
                                      v244 = GetProcessHeap();
                                      v245 = HeapAlloc(v244, 8u, v243);
                                      if ( !v245 )
                                        goto LABEL_577;
                                      v241[1] = v245;
                                      memcpy_0(v245, (const void *)v199, v243);
                                      v199 = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v240 = 0;
                                      v240[1] = 0LL;
                                    }
                                    if ( v227 )
                                    {
                                      v246 = dwBytes_4;
                                      *((_DWORD *)v241 + 4) = dwBytes_4;
                                      v247 = v246;
                                      v248 = GetProcessHeap();
                                      v249 = HeapAlloc(v248, 8u, v247);
                                      if ( !v249 )
                                      {
                                        v223 = -1073741801;
LABEL_285:
                                        if ( v241 )
                                        {
                                          v423 = (void *)v241[1];
                                          if ( v423 )
                                          {
                                            v424 = GetProcessHeap();
                                            HeapFree(v424, 0, v423);
                                            v241[1] = 0LL;
                                          }
                                          v425 = (void *)v241[3];
                                          if ( v425 )
                                          {
                                            v426 = GetProcessHeap();
                                            HeapFree(v426, 0, v425);
                                            v241[3] = 0LL;
                                          }
                                          v199 = v241[5];
                                          if ( v199 )
                                          {
                                            v427 = GetProcessHeap();
                                            HeapFree(v427, 0, (LPVOID)v199);
                                            v199 = 0LL;
                                            v241[5] = 0LL;
                                          }
                                          v428 = GetProcessHeap();
                                          HeapFree(v428, 0, v241);
                                        }
                                        goto LABEL_286;
                                      }
                                      v241[3] = v249;
                                      memcpy_0(v249, (const void *)v227, v247);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v241 + 4) = 0;
                                      v241[3] = 0LL;
                                    }
                                    v250 = (const void *)pcchLength;
                                    if ( !pcchLength )
                                    {
                                      *((_DWORD *)v241 + 8) = 0;
                                      v241[5] = 0LL;
                                      goto LABEL_284;
                                    }
                                    v251 = v823;
                                    *((_DWORD *)v241 + 8) = v823;
                                    v252 = v251;
                                    v253 = GetProcessHeap();
                                    v254 = HeapAlloc(v253, 8u, v252);
                                    if ( v254 )
                                    {
                                      v241[5] = v254;
                                      memcpy_0(v254, v250, v252);
                                      v199 = 0LL;
LABEL_284:
                                      v832 = v241;
                                      v223 = 0;
                                      v241 = 0LL;
                                      goto LABEL_285;
                                    }
LABEL_577:
                                    v223 = -1073741801;
                                    v199 = 0LL;
                                    goto LABEL_285;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v223 = -1073741762;
                      }
LABEL_574:
                      v199 = 0LL;
                      goto LABEL_575;
                    }
LABEL_564:
                    v118 = v803;
                    goto LABEL_345;
                  }
                  v14 = -2147024774;
LABEL_563:
                  v796 = v14;
                  goto LABEL_564;
                }
                v95 = (int *)v811;
                v808 = (size_t)v811;
                if ( (_DWORD)v810 )
                {
                  do
                  {
                    v96 = RtlUIntAdd(v71, *v95, &dwBytes_4);
                    v796 = v96;
                    v14 = v96;
                    if ( v96 >= 0 )
                      v98 = dwBytes_4;
                    v859 = v98;
                    if ( v96 < 0 )
                      goto LABEL_109;
                    v796 = RtlULongLongAdd(v97, v98, &v808);
                    v14 = v796;
                    if ( v796 < 0 )
                      goto LABEL_109;
                    v95 = (int *)v808;
                  }
                  while ( v99 + 1 < (unsigned int)v810 );
                }
                v796 = RtlULongLongAdd((unsigned __int64)v95, v71, (unsigned __int64 *)&v828);
                v14 = v796;
                if ( v796 < 0 )
                  goto LABEL_109;
                if ( v100 + 2 <= (_DWORD *)((char *)v811 + HIDWORD(v810)) )
                {
                  v101 = v828;
                  *v100 = v71;
                  *v101 = v852;
                  LODWORD(v810) = v810 + 1;
                  goto LABEL_109;
                }
LABEL_511:
                v14 = -1073741789;
                v796 = -1073741789;
                goto LABEL_451;
              }
            }
          }
          if ( v14 < 0 )
            goto LABEL_451;
          goto LABEL_99;
        }
        goto LABEL_476;
      }
      v62 = (int *)v811;
      v808 = (size_t)v811;
      if ( (_DWORD)v810 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &dwBytes_4);
          v796 = v63;
          v14 = v63;
          if ( v63 >= 0 )
            v66 = dwBytes_4;
          v844 = v66;
          if ( v63 < 0 )
            break;
          v796 = RtlULongLongAdd(v65, v66, &v808);
          v14 = v796;
          if ( v796 < 0 )
            goto LABEL_61;
          v62 = (int *)v808;
          if ( v67 + 1 >= (unsigned int)v810 )
            goto LABEL_58;
        }
        v71 = v64;
        goto LABEL_62;
      }
LABEL_58:
      v796 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v828);
      v14 = v796;
      if ( v796 >= 0 )
      {
        if ( (char *)v68 + v11 + 4 > (char *)v811 + HIDWORD(v810) )
          goto LABEL_478;
        v69 = v832;
        v70 = v828;
        *v68 = v11;
        memcpy_0(v70, v69, v11);
        LODWORD(v810) = v810 + 1;
      }
    }
    else
    {
      v14 = -1073741811;
      v796 = -1073741811;
    }
LABEL_61:
    v71 = 4LL;
    goto LABEL_62;
  }
  v14 = -1073741801;
  v796 = -1073741801;
LABEL_453:
  v810 = 0LL;
  v378 = 0LL;
  v379 = v811;
  if ( v811 )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v379);
    v378 = 0LL;
    v811 = 0LL;
  }
  v839 = 0LL;
  v381 = v840;
  if ( v840 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v381);
    v378 = 0LL;
    v840 = 0LL;
  }
  if ( v2 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v2);
    v378 = 0LL;
  }
  if ( v3 )
  {
    v384 = GetProcessHeap();
    HeapFree(v384, 0, v3);
    v378 = 0LL;
  }
  if ( v14 >= 0 )
  {
    if ( !v854 )
    {
LABEL_463:
      v385 = v868;
      v920 = v870;
      v891 = (int *)v908;
      v834 = (void *)v378;
      goto LABEL_464;
    }
    v957 = 0LL;
    v824 = 0LL;
    v825 = 0LL;
    v443 = 0LL;
    v872 = 0LL;
    v873 = 0LL;
    v928 = &unk_180678880;
    v850 = 0;
    v903 = 160LL;
    v444 = GetProcessHeap();
    v445 = (unsigned int *)HeapAlloc(v444, 8u, 0xA0uLL);
    v378 = 0LL;
    v838 = v445;
    v446 = v445;
    if ( !v445 )
    {
      v450 = 0LL;
      goto LABEL_654;
    }
    memcpy_0(v445, v928, v903);
    v447 = (unsigned int)v903;
    v443 = v446;
    v803 = v446;
    v929 = &unk_1806787D0;
    v904 = 8LL;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, 8uLL);
    v378 = 0LL;
    pcchLength = (size_t)v449;
    v450 = v449;
    if ( !v449 )
      goto LABEL_653;
    memcpy_0(v449, v929, v904);
    v451 = v904;
    v957 = v450;
    v930 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v804) < 0
      || (v853 = v804, (int)RtlUIntAdd(0, v804, &dwBytes) < 0)
      || (int)RtlUIntAdd(v452, v447, (unsigned int *)&v804) < 0
      || (v853 = v804, v453 = RtlUIntAdd(dwBytes, v804, &dwBytes), (v455 | v453) < 0)
      || (int)RtlUIntAdd(v454, v451, (unsigned int *)&v804) < 0
      || (v853 = v804, v456 = RtlUIntAdd(dwBytes, v804, &dwBytes), (v458 | v456) < 0)
      || (int)RtlUIntAdd(v457, (int)v378 + 8, (unsigned int *)&v804) < 0
      || (v853 = v804, v459 = RtlUIntAdd(dwBytes, v804, &dwBytes), (v460 | v459) < 0) )
    {
      v443 = v803;
      goto LABEL_654;
    }
    HIDWORD(v824) = dwBytes;
    v461 = dwBytes;
    v462 = GetProcessHeap();
    v463 = HeapAlloc(v462, 8u, v461);
    v378 = 0LL;
    if ( !v463 )
      goto LABEL_652;
    v825 = v463;
    LODWORD(v824) = 0;
    v894 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v828) < 0
      || v464 + 2 > (unsigned int *)((char *)v464 + HIDWORD(v824)) )
    {
      goto LABEL_652;
    }
    v466 = v828;
    *v464 = v465;
    *v466 = v894;
    v467 = v824 + 1;
    LODWORD(v824) = v824 + 1;
    if ( (_DWORD)v447 )
    {
      if ( v825 == (LPVOID)v378 )
      {
        if ( (int)RtlUIntAdd(v465, v447, (unsigned int *)&v804) < 0 )
          goto LABEL_652;
        v895 = v804;
        if ( (int)RtlUIntAdd(HIDWORD(v824), v804, (unsigned int *)&v824 + 1) < 0 )
          goto LABEL_652;
        v467 = v824 + 1;
        LODWORD(v824) = v824 + 1;
        goto LABEL_672;
      }
      v474 = (int *)v825;
      v826 = v825;
      if ( v467 )
      {
        while ( (int)RtlUIntAdd(4u, *v474, (unsigned int *)&v804) >= 0 )
        {
          v895 = v804;
          if ( (int)RtlULongLongAdd(v475, (unsigned int)v804, (unsigned __int64 *)&v826) < 0 )
            break;
          v474 = (int *)v826;
          if ( v477 + 1 >= v476 )
            goto LABEL_666;
        }
        goto LABEL_669;
      }
LABEL_666:
      v478 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v828);
      v378 = 0LL;
      v480 = v478;
      if ( v478 < 0 || (char *)v479 + v447 + 4 > (char *)v825 + HIDWORD(v824) )
        goto LABEL_652;
      v481 = v838;
      v482 = v828;
      *v479 = v447;
      memcpy_0(v482, v481, v447);
      v467 = v824 + 1;
      v378 = 0LL;
      LODWORD(v824) = v824 + 1;
      v465 = 4;
    }
    else
    {
      v480 = -1073741811;
    }
    if ( v480 < 0 )
      goto LABEL_652;
LABEL_672:
    if ( v451 )
    {
      if ( v825 == (LPVOID)v378 )
      {
        if ( (int)RtlUIntAdd(v465, v451, (unsigned int *)&v804) < 0 )
          goto LABEL_652;
        v897 = v804;
        if ( (int)RtlUIntAdd(HIDWORD(v824), v804, (unsigned int *)&v824 + 1) < 0 )
          goto LABEL_652;
        v467 = v824 + 1;
        LODWORD(v824) = v824 + 1;
LABEL_687:
        v931 = v930;
        if ( v825 == (LPVOID)v378 )
        {
          if ( (int)RtlUIntAdd(v483, 8, (unsigned int *)&v804) < 0 )
            goto LABEL_652;
          v898 = v804;
          if ( (int)RtlUIntAdd(HIDWORD(v824), v804, (unsigned int *)&v824 + 1) < 0 )
            goto LABEL_652;
LABEL_698:
          LODWORD(v824) = v824 + 1;
          if ( (int)RtlUIntAdd(v493, v493, (unsigned int *)&v804) >= 0 )
          {
            v899 = v804;
            v823 = v804;
            if ( (int)RtlUIntAdd(v501, 8, (unsigned int *)&v804) >= 0 )
            {
              v899 = v804;
              if ( (int)RtlUIntAdd(v502, v804, &v823) >= 0 )
              {
                LODWORD(v807) = v823;
                v806 = (LPVOID)v378;
                v503 = (void **)v378;
                v801 = v378;
                v875 = (LPVOID)v378;
                v845 = (LPVOID)v378;
                dwBytes_4 = v378;
                pcchLength = v378;
                v830 = v378;
                v834 = (void *)v378;
                v832 = (void *)v378;
                v849 = v378;
                v905 = __rdtsc();
                v837 = 8;
                v505 = RtlUIntAdd(8u, SHIDWORD(v824), &v837);
                if ( v505 >= 0 )
                {
                  v508 = (v837 + 7) & 0xFFFFFFF8;
                  if ( v508 >= v837 )
                  {
                    v837 = (v837 + 7) & 0xFFFFFFF8;
                    v509 = v508;
                    v510 = GetProcessHeap();
                    v511 = (char *)HeapAlloc(v510, 8u, v509);
                    v378 = 0LL;
                    v512 = v511;
                    if ( v511 )
                    {
                      v808 = (size_t)v511;
                      *(_DWORD *)v511 = v824;
                      v505 = RtlULongLongAdd((unsigned __int64)v511, 4LL, &v808);
                      if ( v505 < 0
                        || (v514 = v808,
                            *(_DWORD *)v808 = HIDWORD(v824),
                            v505 = RtlULongLongAdd(v514, v513, &v808),
                            v505 < 0) )
                      {
                        v507 = v503;
                        v506 = (unsigned int)v503;
                      }
                      else
                      {
                        *(_QWORD *)&v512[v837 - 8] = v905;
                        memcpy_0((void *)v808, v825, HIDWORD(v824));
                        v506 = v837;
                        v378 = 0LL;
                        v507 = v512;
                        v806 = v512;
                        v512 = 0LL;
                        v801 = v837;
                      }
                      if ( v512 )
                      {
                        v515 = GetProcessHeap();
                        HeapFree(v515, 0, v512);
                        v506 = v801;
                        v378 = 0LL;
                        v507 = v806;
                      }
                    }
                    else
                    {
                      v505 = -1073741801;
                      v506 = (unsigned int)v503;
                      v507 = v503;
                    }
                  }
                  else
                  {
                    v505 = -1073741675;
                  }
                }
                v516 = v505 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1004;
                v935 = (__int64 *)v378;
                v517 = (_QWORD *)v378;
                v936 = v378;
                v937 = (_OWORD *)v378;
                v938 = v378;
                v889 = (LPVOID)v378;
                v934 = v378;
                v896 = (_QWORD *)v378;
                if ( v507 )
                {
                  v519 = v506;
                  v860 = (void *)v506;
                  if ( v506
                    && (v827 = v506 + 8LL,
                        v520 = DirectUI::HAlloc((DirectUI *)v827, v504),
                        v378 = 0LL,
                        v826 = v520,
                        (v521 = v520) != 0LL) )
                  {
                    v522 = (unsigned __int8 *)v806;
                    v523 = 0;
                    LOBYTE(v802) = 0;
                    v524 = 0LL;
                    if ( v519 )
                    {
                      do
                        v523 ^= *((_BYTE *)v806 + v524++);
                      while ( v524 < v519 );
                      LOBYTE(v802) = v523;
                    }
                    v819 = 0;
                    v525 = v521;
                    v956 = 0xC81ECB17B1B54A58uLL;
                    v526 = 0;
                    dwBytes = 0;
                    v527 = -1;
                    v822 = 0;
                    v815 = -1;
                    v528 = v519 & 7;
                    if ( (v519 & 7) != 0 )
                    {
                      v529 = 0;
                      dwBytes = 0;
                      v822 = 0;
                      v530 = 56;
                      v531 = 0;
                      do
                      {
                        v532 = v522 + 1;
                        v533 = *v522;
                        v831 = v532;
                        if ( v529 >= 4 )
                        {
                          v534 = (v533 << v530) | dwBytes;
                          dwBytes = v534;
                        }
                        else
                        {
                          v534 = dwBytes;
                          v531 |= v533 << (v530 - 32);
                        }
                        v522 = (unsigned __int8 *)v831;
                        ++v529;
                        v530 -= 8;
                      }
                      while ( v529 < (int)v528 );
                      v822 = v531;
                      v526 = v531 ^ 0xB17A307A;
                      v535 = v534 ^ 0x42F6B18D;
                      v819 = v531 ^ 0xB17A307A;
                      v536 = 0;
                      v815 = v535;
                      if ( (v519 & 7) != 0 )
                      {
                        do
                        {
                          v838 = v525 + 1;
                          if ( v536 >= 4 )
                          {
                            v535 = __ROL4__(v535, 8);
                            v537 = v535;
                          }
                          else
                          {
                            v526 = __ROL4__(v526, 8);
                            v537 = v526;
                          }
                          *v525 = v537;
                          ++v536;
                          v525 = v838;
                        }
                        while ( v536 < (int)v528 );
                        v526 = v819;
                        v535 = v815;
                      }
                      if ( v528 <= 4 )
                      {
                        v815 = 0;
                        v527 = 0;
                        if ( v528 < 4 )
                        {
                          v526 = v526 >> (8 * (4 - v528)) << (8 * (4 - v528));
                          v819 = v526;
                        }
                      }
                      else
                      {
                        v527 = v535 >> (8 * (8 - v528)) << (8 * (8 - v528));
                        v815 = v527;
                      }
                    }
                    v838 = (void *)(v519 >> 3);
                    if ( v519 >> 3 )
                    {
                      v538 = HIDWORD(v956);
                      v539 = (char *)v838;
                      v540 = dwBytes;
                      v541 = v822;
                      v809 = 19032;
                      v801 = 19032;
                      v542 = v522 + 2;
                      LODWORD(v804) = HIWORD(HIDWORD(v956));
                      v543 = HIWORD(HIDWORD(v956));
                      v823 = WORD1(v956);
                      v544 = WORD2(v956);
                      v545 = v525 + 7;
                      v808 = (size_t)v542;
                      do
                      {
                        v546 = v542[1] | ((*v542 | ((*(v542 - 1) | (*(v542 - 2) << 8)) << 8)) << 8);
                        v547 = *(unsigned __int8 *)(v808 + 4) | ((*(unsigned __int8 *)(v808 + 3) | (v542[2] << 8)) << 8);
                        v548 = v808;
                        v808 += 8LL;
                        v549 = *(unsigned __int8 *)(v548 + 5) | (v547 << 8);
                        v550 = v549 ^ v527;
                        v551 = v546 ^ v538 ^ (v550 - v801) ^ v526;
                        v552 = (__ROR4__(v551, 7) + WORD1(v956) * __ROR4__(v551 ^ v538, 15)) ^ v550;
                        v553 = (v544 * __ROR4__(v552 - 1313519016, 9) - __ROR4__(v552, 10)) ^ v551;
                        v554 = (__ROL4__(v553, 5) + v543 * __ROL4__(v544 ^ v553, 4)) ^ v552;
                        v555 = (HIDWORD(v956) - (v554 ^ 0xB1B54A58)) ^ v553;
                        v556 = (WORD1(v956) * (v555 - v809) - (v555 >> 6)) ^ v554;
                        v557 = (v809 * (v544 ^ __ROR4__(v556, 15))) ^ v555;
                        v558 = (v544 * (v543 + __ROR4__(~v557, 3))) ^ v556;
                        v559 = (v558 - v801 - HIDWORD(v956)) ^ v557;
                        v560 = (v823 * (v559 ^ v543)) ^ __ROR4__(v559, 10) ^ v558;
                        v561 = __ROR4__(v560, 3) ^ (v544 * __ROL4__(v809 ^ v560, 6)) ^ v559;
                        v562 = (v809 * (__ROR4__(v561, 15) - v543)) ^ v560;
                        v563 = (v562 >> 15) ^ (v801 * __ROL4__(v562 - v544, 3)) ^ (v562 >> 1) ^ (v801 * (v562 ^ v543)) ^ v561;
                        v564 = (WORD1(v956) * (v563 - v544) - (v563 >> 13)) ^ v562;
                        v565 = __ROR4__(v564, 11) ^ (v544 * __ROR4__(-1313519016 - v564, 9)) ^ v563;
                        v566 = (v565 - v543 + 1313519016) ^ v564;
                        v567 = (v801 * (v823 ^ v566) - __ROR4__(v566, 7)) ^ v565;
                        v568 = (WORD1(v956) * __ROL4__(v567 ^ v543, 4) - __ROR4__(v567, 16)) ^ v566;
                        v569 = (__ROR4__(v568, 4) + v544 * __ROR4__(-1313519016 - v568, 10)) ^ v567;
                        v570 = __ROR4__(v569, 9) ^ (v543 * __ROR4__(v569 + 1313519016, 4)) ^ v568;
                        v571 = (v801 * __ROL4__(v570 ^ HIDWORD(v956), 8) - __ROL4__(v570, 2)) ^ v569;
                        v572 = (WORD1(v956) * __ROR4__(HIDWORD(v956) - v571, 11) - __ROR4__(v571, 12)) ^ v570;
                        v573 = (v572 >> 8) ^ (v544 * (v572 ^ WORD1(v956))) ^ v571;
                        v538 = HIDWORD(v956);
                        v819 = v541 ^ v573;
                        v541 = v546;
                        LODWORD(v548) = v540 ^ v572 ^ v573 ^ HIDWORD(v956) ^ 0xB1B54A58;
                        v540 = v549;
                        v542 = (unsigned __int8 *)v808;
                        v815 = v548;
                        *(v545 - 4) = v819;
                        v819 = __ROR4__(v819, 8);
                        *v545 = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v545 - 5) = v819;
                        v819 = __ROR4__(v819, 8);
                        *(v545 - 1) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v545 - 6) = v819;
                        v819 = __ROR4__(v819, 8);
                        *(v545 - 2) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v545 - 7) = v819;
                        *(v545 - 3) = v815;
                        v545 += 8;
                        v526 = __ROR4__(v819, 8);
                        v527 = __ROR4__(v815, 8);
                        v819 = v526;
                        v815 = v527;
                        --v539;
                      }
                      while ( v539 );
                      v523 = v802;
                      v14 = v796;
                      v503 = (void **)v834;
                      v517 = v896;
                      v519 = (unsigned __int64)v860;
                    }
                    v574 = v523;
                    v575 = v826;
                    *(_QWORD *)((char *)v826 + v519) = v574;
                    v576 = v827;
                    v934 = v827;
                    v889 = v575;
                    v935 = &qword_180678920;
                    v936 = 8LL;
                    v938 = 160LL;
                    v937 = xmmword_1806787E0;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, 0x30uLL);
                    v378 = 0LL;
                    v579 = v578;
                    if ( v578 )
                    {
                      *v578 = v576;
                      v580 = GetProcessHeap();
                      v581 = HeapAlloc(v580, 8u, v576);
                      v378 = 0LL;
                      if ( !v581 )
                        goto LABEL_746;
                      *((_QWORD *)v579 + 1) = v581;
                      memcpy_0(v581, v826, v576);
                      v579[4] = 160;
                      v582 = GetProcessHeap();
                      v583 = HeapAlloc(v582, 8u, 0xA0uLL);
                      v378 = 0LL;
                      if ( !v583 )
                        goto LABEL_746;
                      *((_QWORD *)v579 + 3) = v583;
                      *v583 = xmmword_1806787E0[0];
                      v583[1] = xmmword_1806787E0[1];
                      v583[2] = xmmword_1806787E0[2];
                      v583[3] = xmmword_1806787E0[3];
                      v583[4] = xmmword_1806787E0[4];
                      v583[5] = xmmword_1806787E0[5];
                      v583[6] = xmmword_1806787E0[6];
                      v583[7] = xmmword_1806787E0[7];
                      v583[8] = xmmword_1806787E0[8];
                      v583[9] = xmmword_1806787E0[9];
                      v579[8] = 8;
                      v584 = GetProcessHeap();
                      v585 = HeapAlloc(v584, 8u, 8uLL);
                      v378 = 0LL;
                      if ( v585 )
                      {
                        *((_QWORD *)v579 + 5) = v585;
                        v517 = v579;
                        *v585 = qword_180678920;
                        v518 = 0;
                        v579 = 0LL;
                      }
                      else
                      {
LABEL_746:
                        v518 = -1073741801;
                      }
                      if ( v579 )
                      {
                        v827 = *((_QWORD *)v579 + 1);
                        if ( v827 )
                        {
                          v586 = GetProcessHeap();
                          HeapFree(v586, 0, (LPVOID)v827);
                          *((_QWORD *)v579 + 1) = 0LL;
                        }
                        v827 = *((_QWORD *)v579 + 3);
                        if ( v827 )
                        {
                          v587 = GetProcessHeap();
                          HeapFree(v587, 0, (LPVOID)v827);
                          *((_QWORD *)v579 + 3) = 0LL;
                        }
                        v827 = *((_QWORD *)v579 + 5);
                        if ( v827 )
                        {
                          v588 = GetProcessHeap();
                          HeapFree(v588, 0, (LPVOID)v827);
                          *((_QWORD *)v579 + 5) = 0LL;
                        }
                        v589 = GetProcessHeap();
                        HeapFree(v589, 0, v579);
                        v378 = 0LL;
                      }
                    }
                    else
                    {
                      v518 = -1073741801;
                    }
                    if ( v518 >= 0 )
                    {
                      v875 = v517;
                      v517 = 0LL;
                    }
                  }
                  else
                  {
                    v518 = -1073741823;
                  }
                  v590 = v889;
                  if ( v889 )
                  {
                    v591 = GetProcessHeap();
                    HeapFree(v591, 0, v590);
                    v378 = 0LL;
                    v889 = 0LL;
                  }
                  if ( v517 )
                  {
                    v592 = (void *)v517[1];
                    if ( v592 )
                    {
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, v592);
                      v517[1] = 0LL;
                    }
                    v594 = (void *)v517[3];
                    if ( v594 )
                    {
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, v594);
                      v517[3] = 0LL;
                    }
                    v596 = (void *)v517[5];
                    if ( v596 )
                    {
                      v597 = GetProcessHeap();
                      HeapFree(v597, 0, v596);
                      v517[5] = 0LL;
                    }
                    v598 = GetProcessHeap();
                    HeapFree(v598, 0, v517);
                    v378 = 0LL;
                  }
                }
                else
                {
                  v518 = -1073741811;
                }
                v516 = v518 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1004;
                v599 = (const void **)v875;
                dwBytes = 4;
                v600 = RtlUIntAdd(4u, *(_DWORD *)v875, &dwBytes);
                if ( v600 < 0
                  || (v600 = RtlUIntAdd(dwBytes, v601, &dwBytes), v600 < 0)
                  || (v600 = RtlUIntAdd(dwBytes, *((_DWORD *)v599 + 4), &dwBytes), v600 < 0)
                  || (v600 = RtlUIntAdd(dwBytes, v602, &dwBytes), v600 < 0) )
                {
                  v603 = v851;
                }
                else
                {
                  v600 = RtlUIntAdd(dwBytes, *((_DWORD *)v599 + 8), &dwBytes);
                  v603 = v851;
                  if ( v600 >= 0 )
                    v603 = dwBytes;
                  v851 = v603;
                }
                if ( v600 >= 0 )
                {
                  v604 = v603;
                  v605 = GetProcessHeap();
                  v606 = HeapAlloc(v605, 8u, v604);
                  v378 = 0LL;
                  v607 = v606;
                  if ( v606 )
                  {
                    *v606 = *(_DWORD *)v599;
                    v805 = (SIZE_T)v606;
                    v600 = RtlULongLongAdd((unsigned __int64)v606, 4LL, &v805);
                    if ( v600 >= 0 )
                    {
                      memcpy_0((void *)v805, v599[1], *(unsigned int *)v599);
                      v608 = RtlULongLongAdd(v805, *(unsigned int *)v599, &v805);
                      v378 = 0LL;
                      v600 = v608;
                      if ( v608 >= 0 )
                      {
                        v609 = v805;
                        *(_DWORD *)v805 = *((_DWORD *)v599 + 4);
                        v600 = RtlULongLongAdd(v609, 4LL, &v805);
                        if ( v600 >= 0 )
                        {
                          memcpy_0((void *)v805, v599[3], *((unsigned int *)v599 + 4));
                          v610 = RtlULongLongAdd(v805, *((unsigned int *)v599 + 4), &v805);
                          v378 = 0LL;
                          v600 = v610;
                          if ( v610 >= 0 )
                          {
                            v611 = v805;
                            *(_DWORD *)v805 = *((_DWORD *)v599 + 8);
                            v600 = RtlULongLongAdd(v611, 4LL, &v805);
                            if ( v600 >= 0 )
                            {
                              memcpy_0((void *)v805, v599[5], *((unsigned int *)v599 + 8));
                              v612 = RtlULongLongAdd(v805, *((unsigned int *)v599 + 8), &v805);
                              v378 = 0LL;
                              v600 = v612;
                              if ( v612 >= 0 )
                              {
                                v845 = v607;
                                v607 = 0LL;
                                dwBytes_4 = v851;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v607 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v607);
                      v378 = 0LL;
                    }
                  }
                  else
                  {
                    v600 = -1073741801;
                  }
                }
                v516 = v600 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1004;
                v939 = v378;
                v900 = v378;
                v940 = v378;
                v901 = v378;
                v848 = 8;
                v614 = RtlUIntAdd(8u, v807, &v848);
                v516 = v616 | v614;
                if ( (v616 | v614) < 0 )
                  goto LABEL_808;
                v617 = (v848 + 7) & 0xFFFFFFF8;
                if ( v617 >= v848 )
                {
                  v869 = (v848 + 7) & 0xFFFFFFF8;
                  v618 = RtlUIntAdd(v617, v615, &v869);
                  v619 = v867;
                  v516 = v618;
                  if ( v618 >= 0 )
                    v619 = v869;
                  v867 = v619;
                }
                else
                {
                  v516 = -1073741675;
                }
                if ( v516 < 0 )
                  goto LABEL_808;
                if ( !v825 || (unsigned int)v824 <= 1 )
                  goto LABEL_807;
                v620 = (unsigned int *)v825;
                v621 = 0;
                v956 = (unsigned __int64)v825;
                while ( 1 )
                {
                  v622 = *v620;
                  v516 = RtlULongLongAdd((unsigned __int64)v620, 4LL, &v956);
                  if ( v516 < 0 )
                    break;
                  v516 = RtlULongLongAdd(v956, v622, &v956);
                  if ( v516 < 0 )
                    break;
                  v620 = (unsigned int *)v956;
                  if ( ++v621 )
                  {
                    v623 = *(_DWORD *)v956;
                    v516 = RtlULongLongAdd(v956, 4LL, &v956);
                    if ( v516 >= 0 )
                    {
                      v624 = v956;
                      v900 = v623;
                      if ( !v623 )
                        v624 = 0LL;
                      v939 = v624;
                    }
                    break;
                  }
                }
                if ( v516 < 0 )
                  goto LABEL_808;
                if ( (unsigned int)v824 > 2 )
                {
                  v629 = (unsigned int *)v825;
                  v630 = 0;
                  v956 = (unsigned __int64)v825;
                  while ( 1 )
                  {
                    v631 = *v629;
                    v516 = RtlULongLongAdd((unsigned __int64)v629, 4LL, &v956);
                    if ( v516 < 0 )
                      break;
                    v516 = RtlULongLongAdd(v956, v631, &v956);
                    if ( v516 < 0 )
                      goto LABEL_822;
                    v629 = (unsigned int *)v956;
                    if ( (unsigned int)++v630 >= 2 )
                    {
                      v633 = *(_DWORD *)v956;
                      v516 = RtlULongLongAdd(v956, 4LL, &v956);
                      if ( v516 >= 0 )
                      {
                        v634 = v956;
                        v901 = v633;
                        if ( !v633 )
                          v634 = 0LL;
                        v940 = v634;
                      }
LABEL_822:
                      if ( v516 < 0 )
                        break;
                      dwBytes = 4;
                      v516 = RtlUIntAdd(4u, v632, &dwBytes);
                      if ( v516 < 0
                        || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0)
                        || (v516 = RtlUIntAdd(dwBytes, v635, &dwBytes), v516 < 0)
                        || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0) )
                      {
                        v637 = v866;
                        v378 = 0LL;
                      }
                      else
                      {
                        v516 = RtlUIntAdd(dwBytes, v636, &dwBytes);
                        v378 = 0LL;
                        v637 = v866;
                        if ( v516 >= 0 )
                          v637 = dwBytes;
                        v866 = v637;
                      }
                      if ( v516 < 0 )
                        goto LABEL_1004;
                      if ( v637 > 0x400000 )
                      {
                        v516 = -2147418113;
                        goto LABEL_1004;
                      }
                      v830 = v637;
                      goto LABEL_809;
                    }
                  }
                }
                else
                {
LABEL_807:
                  v516 = -1073741811;
                }
LABEL_808:
                v378 = 0LL;
LABEL_809:
                if ( v516 < 0 )
                  goto LABEL_1004;
                v625 = v830;
                v626 = GetProcessHeap();
                v627 = HeapAlloc(v626, 8u, v625);
                v378 = 0LL;
                v628 = v627;
                if ( !v627 )
                {
                  v516 = -805306345;
                  goto LABEL_1004;
                }
                pcchLength = (size_t)v627;
                if ( !v845 )
                {
                  v516 = -2147024809;
                  goto LABEL_1004;
                }
                v945[0] = v845;
                v946 = dwBytes_4;
                v947 = v830;
                v945[1] = v627;
                v948 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v638 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v639 = ((__int64 (__fastcall *)(__int64, _QWORD *))v638)(134LL, v945);
                  v640 = v830;
                  v516 = v639 | 0x10000000;
                  if ( v639 >= 0 )
                    v640 = v947;
                  v830 = v640;
                }
                else
                {
                  v641 = GetLastError();
                  v516 = v641;
                  if ( v641 > 0 )
                    v516 = (unsigned __int16)v641 | 0x80070000;
                  if ( v516 >= 0 )
                    v516 = -2147467259;
                  v640 = v830;
                }
                v378 = 0LL;
                if ( v516 == -805306333 )
                {
                  v516 = -2147024774;
                  goto LABEL_1004;
                }
                if ( v516 < 0 )
                  goto LABEL_1004;
                v831 = 0LL;
                if ( (unsigned int)v640 < 4 )
                {
                  v642 = -1073741762;
                  goto LABEL_925;
                }
                v643 = (unsigned int)*v628;
                v644 = -1LL;
                LODWORD(v807) = *v628;
                v645 = -1LL;
                if ( v628 + 1 >= v628 )
                  v645 = (unsigned __int64)(v628 + 1);
                v642 = v628 + 1 < v628 ? 0xC0000095 : 0;
                if ( v628 + 1 < v628 )
                  goto LABEL_924;
                if ( (int)v640 - 4 < (unsigned int)v643 )
                  goto LABEL_891;
                v646 = -1LL;
                if ( v645 + v643 >= v645 )
                  v646 = v645 + v643;
                v642 = v645 + v643 < v645 ? 0xC0000095 : 0;
                if ( v645 + v643 < v645 )
                  goto LABEL_924;
                v647 = -1;
                if ( (unsigned int)v643 < 0xFFFFFFFC )
                  v647 = v643 + 4;
                v642 = (unsigned int)v643 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v643 + 4) < 4 )
                  goto LABEL_924;
                if ( (unsigned int)v640 - v647 < 4 )
                  goto LABEL_891;
                v648 = *(unsigned int *)v646;
                LODWORD(v805) = *(_DWORD *)v646;
                if ( v646 + 4 >= v646 )
                  v644 = v646 + 4;
                v642 = v646 + 4 < v646 ? 0xC0000095 : 0;
                v827 = v644;
                if ( v646 + 4 < v646 )
                  goto LABEL_924;
                v649 = v647 + 4;
                v650 = -1;
                if ( v647 + 4 >= v647 )
                  v650 = v647 + 4;
                v642 = v649 < v647 ? 0xC0000095 : 0;
                if ( v649 < v647 )
                  goto LABEL_924;
                if ( (unsigned int)v640 - v650 < (unsigned int)v648 )
                  goto LABEL_891;
                v651 = -1LL;
                if ( v644 + v648 >= v644 )
                  v651 = v644 + v648;
                v642 = v644 + v648 < v644 ? 0xC0000095 : 0;
                if ( v644 + v648 < v644 )
                  goto LABEL_924;
                v652 = v648 + v650;
                v653 = -1;
                if ( (unsigned int)v648 + v650 >= v650 )
                  v653 = v648 + v650;
                v642 = v652 < v650 ? 0xC0000095 : 0;
                if ( v652 < v650 )
                  goto LABEL_924;
                if ( (unsigned int)v640 - v653 < 4 )
                  goto LABEL_891;
                v654 = *(_DWORD *)v651;
                LODWORD(v804) = *(_DWORD *)v651;
                v655 = -1LL;
                if ( v651 + 4 >= v651 )
                  v655 = v651 + 4;
                v642 = v651 + 4 < v651 ? 0xC0000095 : 0;
                v860 = (void *)v655;
                if ( v651 + 4 < v651 )
                  goto LABEL_924;
                v656 = v653 + 4;
                v657 = -1;
                if ( v653 + 4 >= v653 )
                  v657 = v653 + 4;
                v642 = v656 < v653 ? 0xC0000095 : 0;
                if ( v656 < v653 )
                  goto LABEL_924;
                if ( (unsigned int)v640 - v657 < v654 )
                  goto LABEL_891;
                v658 = v657 + v654;
                v659 = -1;
                if ( v657 + v654 >= v657 )
                  v659 = v657 + v654;
                v642 = v658 < v657 ? 0xC0000095 : 0;
                if ( v658 < v657 )
                  goto LABEL_924;
                if ( (_DWORD)v640 != v659 || v654 + (_DWORD)v648 + (_DWORD)v643 + 12LL != (unsigned int)v640 )
                {
LABEL_891:
                  v642 = -1073741762;
                  goto LABEL_924;
                }
                v660 = GetProcessHeap();
                v661 = HeapAlloc(v660, 8u, 0x30uLL);
                v378 = 0LL;
                v662 = v661;
                if ( !v661 )
                {
                  v642 = -1073741801;
LABEL_914:
                  v503 = (void **)v831;
                  v684 = 0LL;
                  if ( v642 < 0 )
                  {
                    v684 = v831;
                    v503 = 0LL;
                  }
                  v834 = v503;
                  if ( !v684 )
                  {
LABEL_925:
                    v516 = v642 | 0x10000000;
                    if ( v516 < 0 )
                      goto LABEL_1004;
                    v906 = 0LL;
                    v692 = 0LL;
                    v862 = 0LL;
                    if ( !v503 || (v831 = v503[1]) == 0LL || !*(_DWORD *)v503 )
                    {
                      v516 = -805306355;
                      goto LABEL_1004;
                    }
                    v693 = *(unsigned int *)v503;
                    dwBytes_4 = 0;
                    if ( !v693 )
                      goto LABEL_964;
                    v694 = v693 - 8;
                    v860 = (void *)v694;
                    v695 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v694, v640);
                    v378 = 0LL;
                    v896 = v695;
                    v696 = v695;
                    if ( !v695 )
                    {
                      v692 = v862;
                      goto LABEL_964;
                    }
                    v697 = (unsigned __int8 *)v831;
                    v956 = 0x7F1137FAB69605ELL;
                    v698 = 0;
                    LOBYTE(v802) = 0;
                    v699 = v696;
                    v817 = 0;
                    v700 = v694 & 7;
                    if ( (v694 & 7) != 0 )
                    {
                      v701 = 0;
                      v813 = -1;
                      v821 = 0;
                      v809 = 0;
                      v702 = 0;
                      v703 = 56;
                      do
                      {
                        v704 = *v697;
                        v827 = (SIZE_T)(v697 + 1);
                        if ( (int)v378 >= 4 )
                          v702 |= v704 << v703;
                        else
                          v701 |= v704 << (v703 - 32);
                        LODWORD(v378) = v378 + 1;
                        v703 -= 8;
                        v697 = (unsigned __int8 *)v827;
                      }
                      while ( (int)v378 < v700 );
                      v14 = v796;
                      v821 = v702;
                      v809 = v701;
                      LODWORD(v378) = v701 ^ 0x92F65A5;
                      v705 = v702 ^ 0x699A899C;
                      v817 = v701 ^ 0x92F65A5;
                      v813 = v702 ^ 0x699A899C;
                      v706 = 0;
                      if ( (v694 & 7) != 0 )
                      {
                        do
                        {
                          v827 = (SIZE_T)(v699 + 1);
                          if ( v706 >= 4 )
                          {
                            v705 = __ROL4__(v705, 8);
                            v707 = v705;
                          }
                          else
                          {
                            LODWORD(v378) = __ROL4__(v378, 8);
                            v707 = v378;
                          }
                          *v699 = v707;
                          ++v706;
                          v699 = (_BYTE *)v827;
                        }
                        while ( v706 < v700 );
                        LODWORD(v378) = v817;
                        v705 = v813;
                      }
                      if ( (unsigned int)v700 <= 4 )
                      {
                        v813 = 0;
                        v708 = 0LL;
                        if ( (unsigned int)v700 < 4 )
                        {
                          LODWORD(v378) = (unsigned int)v378 >> (8 * (4 - v700)) << (8 * (4 - v700));
                          v817 = v378;
                        }
LABEL_950:
                        if ( v694 >> 3 )
                        {
                          v709 = HIDWORD(v956);
                          v710 = v699 + 7;
                          v711 = v697 + 2;
                          v712 = v694 >> 3;
                          LODWORD(v807) = HIWORD(HIDWORD(v956));
                          v713 = HIWORD(HIDWORD(v956));
                          dwBytes = WORD2(v956);
                          LODWORD(v804) = HIDWORD(v956) ^ 0xAB69605E;
                          v801 = 24670;
                          LODWORD(v805) = WORD1(v956);
                          v714 = v809;
                          do
                          {
                            v715 = *(v711 - 1) | (*(v711 - 2) << 8);
                            v716 = v711[2] << 8;
                            v717 = *v711;
                            v711 += 8;
                            v718 = *(v711 - 7) | ((v717 | (v715 << 8)) << 8);
                            v719 = v718 ^ v378;
                            v720 = *(v711 - 3) | ((*(v711 - 4) | ((*(v711 - 5) | v716) << 8)) << 8);
                            v721 = v719 ^ v720 ^ v708 ^ v709 ^ 0xAB69605E;
                            v722 = (__ROL4__(v721, 10) + dwBytes * __ROL4__(v721 + 1419157410, 5)) ^ v719;
                            v723 = (WORD1(v956) * __ROR4__(v722 + v709, 9) - __ROL4__(v722, 2)) ^ v721;
                            v724 = (v801 * (v723 - dwBytes) - (v723 >> 13)) ^ v722;
                            v725 = (v713 * __ROL4__(v724 ^ WORD1(v956), 6) - __ROL4__(v724, 2)) ^ v723;
                            v726 = (v709 - (v725 ^ 0xAB69605E)) ^ v724;
                            v727 = (v805 * (v726 ^ dwBytes)) ^ __ROR4__(v726, 6) ^ v725;
                            v728 = (__ROL4__(v727, 2) + v801 * __ROR4__(v727 + v709, 15)) ^ v726;
                            v729 = (v713 * __ROR4__(v728 + 1419157410, 14) - __ROL4__(v728, 8)) ^ v727;
                            v730 = __ROR4__(v729, 10) ^ (dwBytes * __ROR4__(v729 ^ 0xAB69605E, 12)) ^ v728;
                            v731 = (v730 >> 10) ^ (WORD1(v956) * (v730 ^ v713)) ^ v729;
                            v732 = (v713 * (v801 + __ROR4__(~v731, 5))) ^ v730;
                            v733 = (v732 - v713) ^ 0xAB69605E ^ v731;
                            v734 = ((v733 >> 2) + dwBytes * __ROL4__(v733 ^ v713, 2)) ^ v732;
                            v735 = (__ROL4__(v734, 7) + WORD1(v956) * __ROR4__(v734 - v709, 6)) ^ v733;
                            v736 = (v801 * (v735 ^ dwBytes) + __ROR4__(v735, 9)) ^ v734;
                            v737 = (__ROL4__(v736, 7) + v713 * __ROL4__(v736 ^ WORD1(v956), 5)) ^ v735;
                            v738 = v737 ^ v804 ^ v736;
                            v739 = (dwBytes * (__ROR4__(v738, 3) - WORD1(v956))) ^ v737;
                            v740 = (v801 * __ROR4__(v739 - v709, 1) - __ROR4__(v739, 6)) ^ v738;
                            v741 = (__ROL4__(v740, 14) + v713 * __ROL4__(v740 - 1419157410, 3)) ^ v739;
                            v742 = (dwBytes * __ROL4__(v741 - 1419157410, 15) - __ROR4__(v741, 14)) ^ v740;
                            v743 = (v742 >> 3) ^ (WORD1(v956) * (v742 ^ v801)) ^ v741;
                            v813 = v821 ^ v743;
                            v821 = v720;
                            v744 = v714 ^ __ROL4__(v743, 2) ^ (v801 * __ROL4__(v743 ^ v709, 4));
                            v714 = v718;
                            v817 = v744 ^ v742;
                            *(v710 - 4) = v744 ^ v742;
                            v817 = __ROR4__(v817, 8);
                            *v710 = v813;
                            v710 += 8;
                            v813 = __ROR4__(v813, 8);
                            *(v710 - 13) = v817;
                            v817 = __ROR4__(v817, 8);
                            *(v710 - 9) = v813;
                            v813 = __ROR4__(v813, 8);
                            *(v710 - 14) = v817;
                            v817 = __ROR4__(v817, 8);
                            *(v710 - 10) = v813;
                            v813 = __ROR4__(v813, 8);
                            *(v710 - 15) = v817;
                            *(v710 - 11) = v813;
                            LODWORD(v378) = __ROR4__(v817, 8);
                            v708 = (unsigned int)__ROR4__(v813, 8);
                            v817 = v378;
                            v813 = v708;
                            --v712;
                          }
                          while ( v712 );
                          v698 = v802;
                          v14 = v796;
                          v503 = (void **)v834;
                          v694 = (unsigned __int64)v860;
                          v696 = (DirectUI *)v896;
                        }
                        v378 = 0LL;
                        for ( j = 0LL; j < v694; ++j )
                          v698 ^= *((_BYTE *)v696 + j);
                        if ( v698 == *(_QWORD *)((char *)v831 + v694) )
                        {
                          v746 = dwBytes_4;
                          v692 = v696;
                          v862 = v696;
                          v696 = 0LL;
                          v906 = v694;
                        }
                        else
                        {
                          v692 = v862;
                          v746 = -1073425151;
                        }
                        if ( v696 )
                        {
                          DirectUI::HFree(v696, (void *)v708);
                          v692 = v862;
                          v378 = 0LL;
                        }
                        if ( v746 >= 0 )
                        {
                          v747 = v906;
                          v516 = 0x10000000;
                          v832 = v692;
                          v692 = 0LL;
                          v862 = 0LL;
                          v849 = v906;
                          goto LABEL_965;
                        }
LABEL_964:
                        v747 = v849;
                        v516 = -805306367;
LABEL_965:
                        if ( v692 )
                        {
                          v748 = GetProcessHeap();
                          HeapFree(v748, 0, v692);
                          v747 = v849;
                          v378 = 0LL;
                          v862 = 0LL;
                        }
                        if ( v516 >= 0 )
                        {
                          v821 = 0;
                          v834 = v832;
                          if ( v747 >= 4 )
                          {
                            LODWORD(v805) = *(_DWORD *)v832;
                            v749 = RtlULongLongAdd((unsigned __int64)v832, 4LL, (unsigned __int64 *)&v834);
                            if ( v749 < 0 )
                              goto LABEL_1003;
                            v749 = RtlUIntAdd(0, 4, &v821);
                            if ( v749 < 0 )
                              goto LABEL_1003;
                            if ( v750 - v821 >= 4 )
                            {
                              v751 = *(unsigned int *)v834;
                              v749 = RtlULongLongAdd((unsigned __int64)v834, 4LL, (unsigned __int64 *)&v834);
                              if ( v749 < 0 )
                                goto LABEL_1003;
                              v749 = RtlUIntAdd(v821, 4, &v821);
                              if ( v749 < 0 )
                                goto LABEL_1003;
                              if ( v752 - v821 >= (unsigned int)v751 )
                              {
                                v749 = RtlUIntAdd(v821, v751, &v821);
                                if ( v749 < 0 )
                                  goto LABEL_1003;
                                v755 = v834;
                                if ( (unsigned __int64)v753 + v754 >= (unsigned __int64)v834 + v751
                                  && v754 + v753 - v751 - (unsigned __int64)v834 < 8 )
                                {
                                  v809 = v378;
                                  v756 = (void *)v378;
                                  v826 = (LPVOID)v378;
                                  v749 = v378;
                                  if ( !v834 )
                                  {
LABEL_991:
                                    if ( (_DWORD)v751 )
                                    {
                                      v764 = GetProcessHeap();
                                      v756 = HeapAlloc(v764, 8u, v751);
                                      v378 = 0LL;
                                      v826 = v756;
                                      if ( !v756 )
                                      {
                                        v749 = -1073741801;
                                        goto LABEL_1000;
                                      }
                                      v749 = 0;
                                    }
                                    if ( v755 )
                                    {
                                      memcpy_0(v756, v755, v751);
                                      v756 = v826;
                                      v378 = 0LL;
                                    }
                                    v873 = v756;
                                    v872 = __PAIR64__(v751, v809);
LABEL_1000:
                                    if ( v749 < 0 || (_DWORD)v805 == (_DWORD)v872 )
                                      goto LABEL_1003;
                                    goto LABEL_1002;
                                  }
                                  v749 = RtlULongLongAdd((unsigned __int64)v834, (unsigned int)v751, &v827);
                                  if ( v749 < 0 )
                                    goto LABEL_1000;
                                  v758 = v827;
                                  if ( (unsigned __int64)v755 < v827 )
                                  {
                                    while ( 1 )
                                    {
                                      v749 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v827);
                                      if ( v749 < 0 )
                                        break;
                                      if ( v827 > v760 )
                                        goto LABEL_994;
                                      v761 = RtlUIntAdd(4u, *v759, (unsigned int *)&v807);
                                      v749 = v761;
                                      if ( v761 >= 0 )
                                        v763 = v807;
                                      v876 = v763;
                                      if ( v761 < 0 )
                                        break;
                                      v749 = RtlULongLongAdd(v762, v763, (unsigned __int64 *)&v860);
                                      if ( v749 < 0 )
                                        break;
                                      v757 = v860;
                                      if ( (unsigned __int64)v860 > v758 )
                                        goto LABEL_994;
                                      ++v809;
                                      if ( (unsigned __int64)v860 >= v758 )
                                        goto LABEL_989;
                                    }
                                    v378 = 0LL;
                                    goto LABEL_1000;
                                  }
LABEL_989:
                                  if ( v757 == (void *)v758 )
                                  {
                                    v756 = v826;
                                    v378 = 0LL;
                                    goto LABEL_991;
                                  }
LABEL_994:
                                  v749 = -1073741811;
                                  v378 = 0LL;
LABEL_1003:
                                  v516 = v749 | 0x10000000;
                                  goto LABEL_1004;
                                }
                              }
                            }
                          }
LABEL_1002:
                          v749 = -1073741762;
                          goto LABEL_1003;
                        }
LABEL_1004:
                        v765 = v806;
                        if ( v806 )
                        {
                          v766 = GetProcessHeap();
                          HeapFree(v766, 0, v765);
                          v378 = 0LL;
                        }
                        v767 = v875;
                        if ( v875 )
                        {
                          v768 = (void *)*((_QWORD *)v875 + 1);
                          if ( v768 )
                          {
                            v769 = GetProcessHeap();
                            HeapFree(v769, 0, v768);
                            v767[1] = 0LL;
                          }
                          v770 = (void *)v767[3];
                          if ( v770 )
                          {
                            v771 = GetProcessHeap();
                            HeapFree(v771, 0, v770);
                            v767[3] = 0LL;
                          }
                          v772 = (void *)v767[5];
                          if ( v772 )
                          {
                            v773 = GetProcessHeap();
                            HeapFree(v773, 0, v772);
                            v767[5] = 0LL;
                          }
                          v774 = GetProcessHeap();
                          HeapFree(v774, 0, v767);
                          v378 = 0LL;
                          v875 = 0LL;
                        }
                        v775 = v845;
                        if ( v845 )
                        {
                          v776 = GetProcessHeap();
                          HeapFree(v776, 0, v775);
                          v378 = 0LL;
                        }
                        v777 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v778 = GetProcessHeap();
                          HeapFree(v778, 0, v777);
                          v378 = 0LL;
                        }
                        if ( v503 )
                        {
                          v779 = v503[1];
                          if ( v779 )
                          {
                            v780 = GetProcessHeap();
                            HeapFree(v780, 0, v779);
                            v503[1] = 0LL;
                          }
                          v781 = v503[3];
                          if ( v781 )
                          {
                            v782 = GetProcessHeap();
                            HeapFree(v782, 0, v781);
                            v503[3] = 0LL;
                          }
                          v783 = v503[5];
                          if ( v783 )
                          {
                            v784 = GetProcessHeap();
                            HeapFree(v784, 0, v783);
                            v503[5] = 0LL;
                          }
                          v785 = GetProcessHeap();
                          HeapFree(v785, 0, v503);
                          v378 = 0LL;
                        }
                        v786 = v832;
                        if ( v832 )
                        {
                          v787 = GetProcessHeap();
                          HeapFree(v787, 0, v786);
                          v378 = 0LL;
                        }
                        if ( v516 >= 0 )
                        {
                          if ( (_DWORD)v872 )
                          {
                            v788 = (unsigned int *)v873;
                            if ( v873 )
                            {
                              pcchLength = (size_t)v873;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v873, 4LL, &pcchLength) >= 0 )
                              {
                                v791 = (int *)pcchLength;
                                v932 = v790;
                                if ( !v790 )
                                  v791 = (int *)v378;
                                v953 = v791;
                                if ( v790 == 4 )
                                {
                                  v850 = *v791;
                                  if ( v850 >= 0 && v789 > 1 )
                                  {
                                    v806 = v788;
                                    v792 = 4LL;
                                    while ( (int)RtlULongLongAdd(
                                                   (unsigned __int64)v788,
                                                   v792,
                                                   (unsigned __int64 *)&v806) >= 0
                                         && (int)RtlULongLongAdd(
                                                   (unsigned __int64)v806,
                                                   *v788,
                                                   (unsigned __int64 *)&v806) >= 0 )
                                    {
                                      if ( v793 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v806,
                                                    v792,
                                                    (unsigned __int64 *)&v806) >= 0 )
                                        {
                                          v795 = v806;
                                          v915 = v794;
                                          if ( !v794 )
                                            v795 = (_QWORD *)v378;
                                          v954 = v795;
                                          if ( v794 == 8 )
                                            v955 = *v795;
                                        }
                                        goto LABEL_652;
                                      }
                                      v788 = (unsigned int *)v806;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_652;
                      }
                      v708 = v705 >> (8 * (8 - v700)) << (8 * (8 - v700));
                    }
                    else
                    {
                      v809 = 0;
                      v708 = 0LL;
                    }
                    v813 = v708;
                    goto LABEL_950;
                  }
                  v685 = (void *)v684[1];
                  if ( v685 )
                  {
                    v686 = GetProcessHeap();
                    HeapFree(v686, 0, v685);
                    v684[1] = 0LL;
                  }
                  v687 = (void *)v684[3];
                  if ( v687 )
                  {
                    v688 = GetProcessHeap();
                    HeapFree(v688, 0, v687);
                    v684[3] = 0LL;
                  }
                  v689 = (void *)v684[5];
                  if ( v689 )
                  {
                    v690 = GetProcessHeap();
                    HeapFree(v690, 0, v689);
                    v684[5] = 0LL;
                  }
                  v691 = GetProcessHeap();
                  HeapFree(v691, 0, v684);
                  v834 = v503;
LABEL_924:
                  v378 = 0LL;
                  goto LABEL_925;
                }
                if ( v645 )
                {
                  v663 = v807;
                  *(_DWORD *)v662 = v807;
                  v664 = v663;
                  v665 = GetProcessHeap();
                  v666 = HeapAlloc(v665, 8u, v664);
                  v378 = 0LL;
                  if ( !v666 )
                    goto LABEL_895;
                  v662[1] = v666;
                  memcpy_0(v666, (const void *)v645, v664);
                  v378 = 0LL;
                }
                else
                {
                  *(_DWORD *)v661 = 0;
                  v661[1] = 0LL;
                }
                v667 = (const void *)v827;
                if ( v827 )
                {
                  v668 = v805;
                  *((_DWORD *)v662 + 4) = v805;
                  v669 = v668;
                  v670 = GetProcessHeap();
                  v671 = HeapAlloc(v670, 8u, v669);
                  v378 = 0LL;
                  if ( !v671 )
                    goto LABEL_895;
                  v662[3] = v671;
                  memcpy_0(v671, v667, v669);
                  v378 = 0LL;
                }
                else
                {
                  *((_DWORD *)v662 + 4) = 0;
                  v662[3] = 0LL;
                }
                v672 = v860;
                if ( !v860 )
                {
                  *((_DWORD *)v662 + 8) = 0;
                  v662[5] = 0LL;
                  goto LABEL_905;
                }
                v673 = v804;
                *((_DWORD *)v662 + 8) = v804;
                v674 = v673;
                v675 = GetProcessHeap();
                v676 = HeapAlloc(v675, 8u, v674);
                v378 = 0LL;
                if ( v676 )
                {
                  v662[5] = v676;
                  memcpy_0(v676, v672, v674);
                  v378 = 0LL;
LABEL_905:
                  v831 = v662;
                  v642 = 0;
                  v662 = 0LL;
LABEL_906:
                  if ( v662 )
                  {
                    v677 = (void *)v662[1];
                    if ( v677 )
                    {
                      v678 = GetProcessHeap();
                      HeapFree(v678, 0, v677);
                      v662[1] = 0LL;
                    }
                    v679 = (void *)v662[3];
                    if ( v679 )
                    {
                      v680 = GetProcessHeap();
                      HeapFree(v680, 0, v679);
                      v662[3] = 0LL;
                    }
                    v681 = (void *)v662[5];
                    if ( v681 )
                    {
                      v682 = GetProcessHeap();
                      HeapFree(v682, 0, v681);
                      v662[5] = 0LL;
                    }
                    v683 = GetProcessHeap();
                    HeapFree(v683, 0, v662);
                    v378 = 0LL;
                  }
                  goto LABEL_914;
                }
LABEL_895:
                v642 = -1073741801;
                goto LABEL_906;
              }
            }
          }
LABEL_652:
          v443 = v803;
LABEL_653:
          v450 = v957;
LABEL_654:
          v824 = 0LL;
          v468 = v825;
          if ( v825 )
          {
            v469 = GetProcessHeap();
            HeapFree(v469, 0, v468);
            v378 = 0LL;
            v825 = 0LL;
          }
          v872 = 0LL;
          v470 = v873;
          if ( v873 )
          {
            v471 = GetProcessHeap();
            HeapFree(v471, 0, v470);
            v378 = 0LL;
            v873 = 0LL;
          }
          if ( v443 )
          {
            v472 = GetProcessHeap();
            HeapFree(v472, 0, v443);
            v378 = 0LL;
          }
          if ( v450 )
          {
            v473 = GetProcessHeap();
            HeapFree(v473, 0, v450);
            v378 = 0LL;
          }
          goto LABEL_463;
        }
        v494 = (int *)v825;
        v826 = v825;
        if ( !v467 )
        {
LABEL_695:
          v498 = RtlULongLongAdd((unsigned __int64)v494, 4LL, (unsigned __int64 *)&v828);
          v378 = 0LL;
          if ( v498 < 0 || v499 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
            goto LABEL_652;
          v500 = v828;
          *v499 = 8;
          v493 = 4;
          *v500 = v931;
          goto LABEL_698;
        }
        while ( (int)RtlUIntAdd(4u, *v494, (unsigned int *)&v804) >= 0 )
        {
          v898 = v804;
          if ( (int)RtlULongLongAdd(v495, (unsigned int)v804, (unsigned __int64 *)&v826) < 0 )
          {
            v443 = v803;
            v378 = 0LL;
            goto LABEL_653;
          }
          v494 = (int *)v826;
          if ( v497 + 1 >= v496 )
            goto LABEL_695;
        }
LABEL_669:
        v378 = 0LL;
        goto LABEL_652;
      }
      v484 = (int *)v825;
      v826 = v825;
      if ( v467 )
      {
        while ( (int)RtlUIntAdd(4u, *v484, (unsigned int *)&v804) >= 0 )
        {
          v897 = v804;
          if ( (int)RtlULongLongAdd(v485, (unsigned int)v804, (unsigned __int64 *)&v826) < 0 )
            break;
          v484 = (int *)v826;
          if ( v487 + 1 >= v486 )
            goto LABEL_681;
        }
        goto LABEL_669;
      }
LABEL_681:
      v488 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v828);
      v378 = 0LL;
      v490 = v488;
      if ( v488 < 0 || (char *)v489 + v451 + 4 > (char *)v825 + HIDWORD(v824) )
        goto LABEL_652;
      v491 = (const void *)pcchLength;
      v492 = v828;
      *v489 = v451;
      memcpy_0(v492, v491, v451);
      v467 = v824 + 1;
      LODWORD(v824) = v824 + 1;
      v378 = 0LL;
    }
    else
    {
      v490 = -1073741811;
    }
    if ( v490 < 0 )
      goto LABEL_652;
    v483 = 4;
    goto LABEL_687;
  }
LABEL_1050:
  v385 = v850;
LABEL_464:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v834);
  if ( v14 < 0 )
  {
    switch ( v14 )
    {
      case -805306316:
        v14 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v14 = -1073418201;
        break;
      case -805306306:
        v14 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_472;
    }
    v842 = v14;
    goto LABEL_467;
  }
  if ( v385 != 4 )
  {
LABEL_472:
    v842 = -1073418210;
    goto LABEL_467;
  }
  v890 = *v891;
LABEL_467:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v891);
  if ( v842 >= 0
    && v890
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v807) >= 0
     && (_DWORD)v807) )
  {
    return 0;
  }
  return v0;
}
