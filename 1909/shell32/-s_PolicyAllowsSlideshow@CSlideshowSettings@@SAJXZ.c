/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18004201C
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180041FDC (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18053F838 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  LPVOID v132; // r9
  int v133; // r14d
  unsigned int v134; // eax
  unsigned int v135; // esi
  HANDLE v136; // rax
  _DWORD *v137; // rsi
  unsigned int v138; // r10d
  void *v139; // rcx
  HANDLE v140; // rax
  _QWORD *v141; // r13
  int v142; // r14d
  size_t v143; // rsi
  char *v144; // r12
  unsigned __int8 *v145; // r9
  unsigned __int8 v146; // al
  size_t v147; // rcx
  unsigned int v148; // edx
  int v149; // r11d
  _BYTE *v150; // r14
  unsigned int v151; // r8d
  int v152; // r11d
  char v153; // r10
  unsigned int v154; // edi
  int v155; // edx
  int v156; // ecx
  unsigned int v157; // r11d
  int v158; // ecx
  char v159; // r10
  unsigned __int8 *v160; // r8
  unsigned int v161; // edi
  unsigned int v162; // r13d
  int v163; // esi
  _BYTE *v164; // rax
  size_t v165; // r14
  int v166; // r10d
  int v167; // r9d
  int v168; // r11d
  int v169; // r8d
  int v170; // r11d
  int v171; // r8d
  int v172; // r11d
  unsigned int v173; // r8d
  int v174; // r11d
  int v175; // r8d
  int v176; // r11d
  int v177; // r8d
  int v178; // r11d
  int v179; // r8d
  unsigned int v180; // r11d
  unsigned int v181; // r8d
  int v182; // r11d
  int v183; // r8d
  int v184; // r11d
  int v185; // r8d
  int v186; // r11d
  int v187; // r8d
  int v188; // r11d
  int v189; // r8d
  unsigned int v190; // r11d
  int v191; // r8d
  unsigned int v192; // ecx
  int v193; // r8d
  unsigned int v194; // r14d
  HANDLE v195; // rax
  _DWORD *v196; // rax
  _DWORD *v197; // rsi
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  _OWORD *v201; // rax
  HANDLE v202; // rax
  _QWORD *v203; // rax
  void *v204; // r12
  HANDLE v205; // rax
  void *v206; // r12
  HANDLE v207; // rax
  void *v208; // r12
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  void *v214; // rsi
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  const void **v218; // r12
  int v219; // r14d
  unsigned int v220; // eax
  unsigned int v221; // esi
  HANDLE v222; // rax
  _DWORD *v223; // rsi
  void *v224; // rcx
  void *v225; // rcx
  HANDLE v226; // rax
  int v227; // eax
  unsigned int v228; // ecx
  unsigned int v229; // eax
  _QWORD *v230; // r12
  int v231; // eax
  unsigned int v232; // r9d
  unsigned int *v233; // rcx
  unsigned int v234; // r12d
  int v235; // eax
  int v236; // r10d
  int v237; // r10d
  void *v238; // rax
  unsigned int *v239; // rcx
  unsigned int v240; // r12d
  unsigned int v241; // r9d
  int v242; // eax
  int v243; // r10d
  int v244; // r10d
  void *v245; // rax
  unsigned int v246; // r11d
  unsigned int v247; // eax
  unsigned int v248; // esi
  HANDLE v249; // rax
  unsigned int *v250; // rax
  unsigned int *v251; // rsi
  FARPROC v252; // rax
  int v253; // eax
  unsigned int v254; // edx
  signed int v255; // eax
  SIZE_T v256; // r13
  unsigned int *v257; // rcx
  unsigned int *v258; // r9
  SIZE_T v259; // r14
  unsigned int *v260; // rcx
  unsigned int v261; // r9d
  unsigned int *v262; // r10
  unsigned int v263; // r8d
  SIZE_T v264; // r12
  unsigned int v265; // ecx
  HANDLE v266; // rax
  _QWORD *v267; // rsi
  int v268; // r14d
  HANDLE v269; // rax
  void *v270; // rax
  const void *v271; // r13
  HANDLE v272; // rax
  void *v273; // rax
  const void *v274; // r14
  HANDLE v275; // rax
  void *v276; // rax
  void *v277; // r12
  HANDLE v278; // rax
  void *v279; // r12
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  _QWORD *v283; // rsi
  void *v284; // r12
  HANDLE v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  unsigned int v290; // eax
  unsigned __int64 v291; // r14
  DirectUI *v292; // r12
  unsigned __int8 *v293; // r9
  unsigned __int8 v294; // al
  _BYTE *v295; // r11
  int v296; // esi
  unsigned int v297; // r8d
  int v298; // r13d
  char v299; // r10
  int v300; // edx
  int v301; // ecx
  unsigned int v302; // edx
  int v303; // ecx
  char v304; // r10
  unsigned __int64 v305; // rdx
  unsigned __int64 v306; // r13
  int v307; // r12d
  _BYTE *v308; // r14
  int v309; // ebx
  unsigned __int8 *v310; // r8
  unsigned int v311; // eax
  int v312; // r11d
  int v313; // esi
  int v314; // r10d
  unsigned int v315; // r9d
  int v316; // esi
  unsigned int v317; // r9d
  int v318; // esi
  int v319; // r9d
  unsigned int v320; // esi
  int v321; // r9d
  int v322; // esi
  int v323; // r9d
  unsigned int v324; // esi
  int v325; // r9d
  int v326; // esi
  unsigned int v327; // r9d
  int v328; // esi
  int v329; // r9d
  int v330; // esi
  int v331; // r9d
  unsigned int v332; // r8d
  int v333; // r9d
  int v334; // r8d
  int v335; // r9d
  unsigned int v336; // r8d
  int v337; // r9d
  int v338; // ecx
  int v339; // edx
  int v340; // r9d
  int v341; // edx
  unsigned __int64 j; // rcx
  DirectUI *v343; // rsi
  int v344; // r14d
  unsigned int v345; // r9d
  HANDLE v346; // rax
  unsigned int v347; // r11d
  int v348; // r14d
  int v349; // r9d
  unsigned int v350; // r11d
  SIZE_T v351; // r13
  unsigned int v352; // r11d
  int v353; // r9d
  unsigned int v354; // r9d
  __int64 v355; // r10
  void *v356; // rsi
  void *v357; // rax
  size_t v358; // r9
  void *v359; // r11
  unsigned int *v360; // r9
  unsigned __int64 v361; // r11
  int v362; // eax
  __int64 v363; // r9
  unsigned int v364; // r10d
  HANDLE v365; // rax
  void *v366; // rsi
  HANDLE v367; // rax
  _QWORD *v368; // r12
  void *v369; // rsi
  HANDLE v370; // rax
  void *v371; // rsi
  HANDLE v372; // rax
  void *v373; // rsi
  HANDLE v374; // rax
  HANDLE v375; // rax
  void *v376; // rsi
  HANDLE v377; // rax
  void *v378; // rsi
  HANDLE v379; // rax
  void *v380; // rsi
  HANDLE v381; // rax
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  int v389; // r9d
  int *v390; // rax
  LPVOID v391; // rcx
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  _QWORD *v395; // rax
  LPVOID v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  int v399; // r9d
  _DWORD *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r10d
  LPVOID v405; // r11
  unsigned int *v406; // rcx
  unsigned int v407; // esi
  int v408; // r9d
  int v409; // r9d
  unsigned int *v410; // rax
  unsigned int v411; // esi
  unsigned int *v412; // rcx
  unsigned int v413; // r12d
  unsigned int v414; // r10d
  const void *v415; // r11
  int v416; // r9d
  int v417; // r9d
  _DWORD *v418; // rax
  int v419; // ecx
  size_t v420; // r11
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r13
  HANDLE v428; // rax
  void *v429; // rax
  void *v430; // rsi
  size_t v431; // r12
  HANDLE v432; // rax
  void *v433; // rax
  void *v434; // rsi
  unsigned int v435; // r13d
  unsigned int v436; // r10d
  int v437; // eax
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // eax
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // eax
  int v444; // r9d
  unsigned int v445; // esi
  HANDLE v446; // rax
  void *v447; // rax
  unsigned int *v448; // r9
  unsigned int v449; // r10d
  _DWORD *v450; // rcx
  int v451; // r9d
  void *v452; // rbx
  HANDLE v453; // rax
  void *v454; // rbx
  HANDLE v455; // rax
  HANDLE v456; // rax
  HANDLE v457; // rax
  int v458; // ebx
  unsigned int *v459; // r10
  __int64 v460; // r10
  unsigned int v461; // r9d
  int v462; // r11d
  int v463; // eax
  _DWORD *v464; // r10
  int v465; // esi
  void *v466; // rdx
  void *v467; // rcx
  unsigned int v468; // r10d
  unsigned int *v469; // r10
  __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // eax
  unsigned int *v474; // r10
  int v475; // esi
  const void *v476; // rdx
  void *v477; // rcx
  unsigned int v478; // r10d
  unsigned int *v479; // r10
  __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  int v483; // eax
  _DWORD *v484; // r10
  _QWORD *v485; // rax
  __int64 v486; // rcx
  unsigned int v487; // r9d
  size_t *v488; // r13
  int v489; // esi
  unsigned int v490; // r9d
  LPVOID v491; // r10
  unsigned int v492; // eax
  unsigned int v493; // esi
  HANDLE v494; // rax
  char *v495; // rax
  char *v496; // r12
  unsigned int v497; // r9d
  LPVOID v498; // rcx
  HANDLE v499; // rax
  int v500; // esi
  _QWORD *v501; // r12
  int v502; // esi
  unsigned __int64 v503; // rsi
  _BYTE *v504; // rax
  _BYTE *v505; // rdx
  unsigned __int8 *v506; // r9
  unsigned __int8 v507; // al
  unsigned __int64 v508; // rcx
  _BYTE *v509; // rcx
  int v510; // r10d
  int v511; // edx
  char v512; // r10
  unsigned int v513; // edi
  unsigned int v514; // ebx
  int v515; // r8d
  unsigned int v516; // r10d
  int v517; // r8d
  char v518; // bl
  char *v519; // rdi
  unsigned int v520; // r13d
  unsigned int v521; // r12d
  unsigned __int8 *v522; // rdx
  unsigned int v523; // r14d
  int v524; // eax
  int v525; // r9d
  int v526; // r8d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  unsigned int v539; // r10d
  unsigned int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  unsigned int v549; // r10d
  int v550; // r11d
  _BYTE *v551; // rdx
  __int64 v552; // rcx
  void *v553; // rax
  unsigned int v554; // esi
  HANDLE v555; // rax
  _DWORD *v556; // rax
  _DWORD *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rax
  HANDLE v560; // rax
  _OWORD *v561; // rax
  HANDLE v562; // rax
  _QWORD *v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  HANDLE v576; // rax
  const void **v577; // r12
  int v578; // esi
  unsigned int v579; // r9d
  unsigned int v580; // r9d
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  void *v585; // rbx
  int v586; // eax
  void *v587; // rcx
  int v588; // eax
  void *v589; // rcx
  int v590; // eax
  HANDLE v591; // rax
  int v592; // eax
  unsigned int v593; // ecx
  unsigned int v594; // eax
  int v595; // eax
  unsigned int v596; // r9d
  unsigned int *v597; // rcx
  int v598; // ebx
  unsigned int v599; // r12d
  int v600; // ebx
  void *v601; // rax
  unsigned int v602; // ebx
  HANDLE v603; // rax
  int *v604; // rax
  int *v605; // rbx
  unsigned int *v606; // rcx
  int v607; // ebx
  unsigned int v608; // r12d
  unsigned int v609; // r9d
  int v610; // ebx
  void *v611; // rax
  unsigned int v612; // r10d
  unsigned int v613; // r11d
  unsigned int v614; // eax
  FARPROC ProcAddress; // rax
  int v616; // eax
  unsigned int v617; // edx
  signed int LastError; // eax
  size_t v619; // rcx
  int *v620; // r8
  unsigned int *v621; // r10
  SIZE_T v622; // rsi
  unsigned int *v623; // r8
  unsigned int v624; // r10d
  unsigned int *v625; // r11
  unsigned int v626; // r9d
  SIZE_T v627; // r12
  unsigned int v628; // r8d
  HANDLE v629; // rax
  _QWORD *v630; // rax
  _QWORD *v631; // rbx
  int v632; // esi
  HANDLE v633; // rax
  HANDLE v634; // rax
  char *v635; // r13
  HANDLE v636; // rax
  void *v637; // rax
  const void *v638; // r13
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // rsi
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  HANDLE v650; // rax
  _QWORD *v651; // rbx
  void *v652; // r12
  HANDLE v653; // rax
  void *v654; // r12
  HANDLE v655; // rax
  void *v656; // r12
  DirectUI *v657; // rbx
  __int64 v658; // rsi
  unsigned __int64 v659; // rsi
  DirectUI *v660; // rax
  DirectUI *v661; // r12
  unsigned __int8 *v662; // r9
  unsigned __int8 v663; // al
  _BYTE *v664; // r10
  int v665; // ebx
  int v666; // r8d
  char v667; // di
  int v668; // edx
  int v669; // ecx
  unsigned int v670; // edx
  int v671; // ecx
  char v672; // di
  unsigned __int64 v673; // rdx
  unsigned __int64 v674; // rcx
  int v675; // r12d
  _BYTE *v676; // r13
  unsigned __int8 *v677; // r14
  unsigned int v678; // esi
  unsigned __int64 v679; // rax
  int v680; // r10d
  int v681; // r9d
  int v682; // ecx
  int v683; // r10d
  int v684; // r11d
  int v685; // r9d
  unsigned int v686; // r8d
  int v687; // r11d
  unsigned int v688; // r8d
  int v689; // r11d
  int v690; // r8d
  unsigned int v691; // r11d
  int v692; // r8d
  int v693; // r11d
  int v694; // r8d
  unsigned int v695; // r11d
  int v696; // r8d
  int v697; // r11d
  unsigned int v698; // r8d
  int v699; // r11d
  int v700; // r8d
  int v701; // r11d
  int v702; // r8d
  int v703; // r11d
  int v704; // r8d
  int v705; // r11d
  int v706; // r8d
  unsigned int v707; // r11d
  int v708; // r8d
  int v709; // edx
  unsigned __int64 i; // rcx
  int v711; // edi
  unsigned int v712; // r9d
  HANDLE v713; // rax
  int v714; // esi
  int v715; // r9d
  SIZE_T v716; // r12
  int v717; // r9d
  unsigned int v718; // r9d
  __int64 v719; // r10
  const void *v720; // rbx
  void *v721; // rax
  void *v722; // r9
  SIZE_T v723; // r11
  unsigned int *v724; // r9
  SIZE_T v725; // r11
  int v726; // eax
  __int64 v727; // r9
  unsigned int v728; // r10d
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  _QWORD *v732; // r12
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  unsigned int *v753; // rbx
  unsigned int v754; // r9d
  int v755; // r10d
  int *v756; // rax
  __int64 v757; // r10
  int v758; // r9d
  int v759; // r9d
  _QWORD *v760; // rax
  int v761; // [rsp+38h] [rbp-D0h]
  int v762; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v765; // [rsp+48h] [rbp-C0h]
  unsigned int v766; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 v767; // [rsp+54h] [rbp-B4h]
  __int64 v768; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v769; // [rsp+60h] [rbp-A8h] BYREF
  int v770[2]; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v771; // [rsp+70h] [rbp-98h]
  size_t v772; // [rsp+78h] [rbp-90h] BYREF
  size_t v773; // [rsp+80h] [rbp-88h] BYREF
  void *v774; // [rsp+88h] [rbp-80h]
  int v775; // [rsp+90h] [rbp-78h]
  int v776; // [rsp+94h] [rbp-74h]
  int v777; // [rsp+98h] [rbp-70h]
  int v778; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v779; // [rsp+A0h] [rbp-68h] BYREF
  int v780; // [rsp+A4h] [rbp-64h]
  int v781; // [rsp+A8h] [rbp-60h]
  unsigned int v782; // [rsp+ACh] [rbp-5Ch]
  unsigned int v783; // [rsp+B0h] [rbp-58h]
  void *v784; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  size_t v786; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v787; // [rsp+D0h] [rbp-38h]
  SIZE_T v788; // [rsp+D8h] [rbp-30h] BYREF
  void *v789; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v790; // [rsp+E8h] [rbp-20h]
  void *v791; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v792; // [rsp+F8h] [rbp-10h]
  void *v793; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v794; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v795; // [rsp+110h] [rbp+8h]
  unsigned int v796; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v797; // [rsp+118h] [rbp+10h]
  unsigned int v798; // [rsp+11Ch] [rbp+14h]
  unsigned int v799; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v800; // [rsp+128h] [rbp+20h]
  LPVOID v801; // [rsp+130h] [rbp+28h]
  int v802; // [rsp+138h] [rbp+30h]
  LPVOID v803; // [rsp+140h] [rbp+38h] BYREF
  int v804; // [rsp+148h] [rbp+40h]
  unsigned int v805; // [rsp+150h] [rbp+48h]
  unsigned int v806; // [rsp+158h] [rbp+50h]
  int v807; // [rsp+15Ch] [rbp+54h]
  unsigned int v808; // [rsp+160h] [rbp+58h]
  unsigned int v809; // [rsp+164h] [rbp+5Ch]
  unsigned int v810; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v811; // [rsp+16Ch] [rbp+64h]
  int v812; // [rsp+170h] [rbp+68h]
  int v813; // [rsp+174h] [rbp+6Ch]
  LPVOID v814; // [rsp+178h] [rbp+70h]
  unsigned int v815; // [rsp+180h] [rbp+78h]
  unsigned int v816; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v817; // [rsp+188h] [rbp+80h]
  void *v818; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v819; // [rsp+198h] [rbp+90h]
  unsigned int v820; // [rsp+19Ch] [rbp+94h]
  unsigned int v821; // [rsp+1A0h] [rbp+98h]
  unsigned int v822; // [rsp+1A4h] [rbp+9Ch]
  DirectUI *v823; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v824; // [rsp+1B0h] [rbp+A8h]
  unsigned int v825; // [rsp+1B8h] [rbp+B0h]
  unsigned int v826; // [rsp+1BCh] [rbp+B4h]
  unsigned int v827; // [rsp+1C0h] [rbp+B8h] BYREF
  int v828; // [rsp+1C4h] [rbp+BCh]
  unsigned int v829; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v830; // [rsp+1CCh] [rbp+C4h]
  unsigned int v831; // [rsp+1D0h] [rbp+C8h]
  unsigned int v832; // [rsp+1D4h] [rbp+CCh]
  int v833; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v834; // [rsp+1E0h] [rbp+D8h]
  LPVOID v835; // [rsp+1E8h] [rbp+E0h]
  LPVOID v836; // [rsp+1F0h] [rbp+E8h]
  LPVOID v837; // [rsp+1F8h] [rbp+F0h]
  unsigned int v838; // [rsp+200h] [rbp+F8h]
  int v839; // [rsp+204h] [rbp+FCh]
  int *v840; // [rsp+208h] [rbp+100h] BYREF
  int v841; // [rsp+210h] [rbp+108h]
  int v842; // [rsp+218h] [rbp+110h]
  int v843; // [rsp+220h] [rbp+118h]
  int v844; // [rsp+224h] [rbp+11Ch]
  unsigned int v845; // [rsp+228h] [rbp+120h]
  int v846; // [rsp+22Ch] [rbp+124h]
  int v847; // [rsp+230h] [rbp+128h]
  int v848; // [rsp+234h] [rbp+12Ch]
  int v849; // [rsp+238h] [rbp+130h]
  LPVOID lpMem; // [rsp+240h] [rbp+138h]
  int v851; // [rsp+248h] [rbp+140h]
  unsigned int v852; // [rsp+24Ch] [rbp+144h]
  LPVOID v853; // [rsp+250h] [rbp+148h]
  int v854; // [rsp+258h] [rbp+150h]
  int v855; // [rsp+25Ch] [rbp+154h]
  int v856; // [rsp+260h] [rbp+158h]
  int v857; // [rsp+268h] [rbp+160h]
  DirectUI *v858; // [rsp+270h] [rbp+168h]
  int v859; // [rsp+278h] [rbp+170h]
  int v860; // [rsp+27Ch] [rbp+174h]
  int v861; // [rsp+280h] [rbp+178h]
  int v862; // [rsp+284h] [rbp+17Ch]
  int v863; // [rsp+288h] [rbp+180h]
  size_t v864; // [rsp+290h] [rbp+188h]
  size_t v865; // [rsp+298h] [rbp+190h]
  unsigned __int64 v866; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v868; // [rsp+2B0h] [rbp+1A8h]
  void *v869; // [rsp+2B8h] [rbp+1B0h]
  size_t v870; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v871; // [rsp+2C8h] [rbp+1C0h]
  _QWORD *v872; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v873; // [rsp+2D8h] [rbp+1D0h]
  size_t v874; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v875; // [rsp+2E8h] [rbp+1E0h]
  int v876; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v877; // [rsp+2F8h] [rbp+1F0h]
  __int64 v878; // [rsp+300h] [rbp+1F8h]
  void *v879; // [rsp+308h] [rbp+200h]
  void *v880; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v882; // [rsp+320h] [rbp+218h]
  _QWORD *v883; // [rsp+328h] [rbp+220h]
  _DWORD *v884; // [rsp+330h] [rbp+228h]
  LPVOID v885; // [rsp+338h] [rbp+230h]
  unsigned int *v886; // [rsp+340h] [rbp+238h]
  _DWORD *v887; // [rsp+348h] [rbp+240h]
  __int64 v888; // [rsp+350h] [rbp+248h]
  void *v889; // [rsp+358h] [rbp+250h]
  void *v890; // [rsp+360h] [rbp+258h]
  unsigned __int64 v891; // [rsp+368h] [rbp+260h]
  unsigned __int64 v892; // [rsp+370h] [rbp+268h]
  int v893; // [rsp+378h] [rbp+270h]
  __int64 v894; // [rsp+380h] [rbp+278h]
  SIZE_T v895; // [rsp+388h] [rbp+280h]
  __int64 *v896; // [rsp+390h] [rbp+288h]
  __int64 v897; // [rsp+398h] [rbp+290h]
  _OWORD *v898; // [rsp+3A0h] [rbp+298h]
  __int64 v899; // [rsp+3A8h] [rbp+2A0h]
  size_t v900; // [rsp+3B0h] [rbp+2A8h]
  size_t v901; // [rsp+3B8h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned int v903; // [rsp+3C8h] [rbp+2C0h]
  void *Src; // [rsp+3D0h] [rbp+2C8h]
  void *v905; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v906; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v907[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v908; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v909; // [rsp+3FCh] [rbp+2F4h]
  int v910; // [rsp+400h] [rbp+2F8h]
  _QWORD v911[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v912; // [rsp+418h] [rbp+310h]
  unsigned int v913; // [rsp+41Ch] [rbp+314h]
  int v914; // [rsp+420h] [rbp+318h]
  int *v915; // [rsp+428h] [rbp+320h]
  _QWORD *v916; // [rsp+430h] [rbp+328h]
  __int64 v917; // [rsp+438h] [rbp+330h]
  void *v918; // [rsp+440h] [rbp+338h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v840 = 0LL;
  v802 = 0;
  v833 = 0;
  v803 = 0LL;
  v812 = 0;
  v832 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v803, v2);
  v869 = v803;
  if ( v803 )
  {
    *(_QWORD *)v770 = 0LL;
    v800 = 0LL;
    v801 = 0LL;
    v4 = 0LL;
    v774 = 0LL;
    Src = &unk_18067BBC0;
    v5 = 0LL;
    v828 = 0;
    v804 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v779 = -1;
    v793 = v7;
    v8 = v7;
    if ( !v7 )
    {
      v3 = -1073741801;
      v761 = -1073741801;
      goto LABEL_606;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v765 = v8;
    v905 = &unk_18067BB00;
    v870 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v784 = v11;
    v12 = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      v761 = -1073741801;
LABEL_605:
      v5 = *(void **)v770;
LABEL_606:
      v773 = 0LL;
      v420 = 0LL;
      v421 = v774;
      if ( v774 )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        v420 = 0LL;
        v774 = 0LL;
      }
      v800 = 0LL;
      v423 = v801;
      if ( v801 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        v420 = 0LL;
        v801 = 0LL;
      }
      if ( v4 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v4);
        v420 = 0LL;
      }
      if ( v5 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v5);
        v420 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_1019;
      if ( !v812 )
      {
LABEL_644:
        v458 = v833;
        v903 = v832;
        v840 = (int *)v869;
        v803 = (LPVOID)v420;
        goto LABEL_1020;
      }
      v771 = 0LL;
      v834 = 0LL;
      v835 = 0LL;
      v427 = 0LL;
      v787 = 0LL;
      v889 = &unk_18067BBC0;
      v807 = 0;
      v864 = 160LL;
      v428 = GetProcessHeap();
      v429 = HeapAlloc(v428, 8u, 0xA0uLL);
      v420 = 0LL;
      v791 = v429;
      v430 = v429;
      if ( !v429 )
      {
        v434 = 0LL;
        goto LABEL_636;
      }
      memcpy_0(v429, v889, v864);
      v431 = (unsigned int)v864;
      v427 = v430;
      v765 = v430;
      v890 = &unk_18067BB00;
      v865 = 8LL;
      v432 = GetProcessHeap();
      v433 = HeapAlloc(v432, 8u, 8uLL);
      v420 = 0LL;
      pcchLength = (size_t)v433;
      v434 = v433;
      if ( !v433 )
        goto LABEL_635;
      memcpy_0(v433, v890, v865);
      v435 = v865;
      v771 = v434;
      v891 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v768) < 0
        || (v813 = v768, (int)RtlUIntAdd(0LL, (unsigned int)v768, &dwBytes) < 0)
        || (int)RtlUIntAdd(v436, (unsigned int)v431, &v768) < 0
        || (v813 = v768, v437 = RtlUIntAdd(dwBytes, (unsigned int)v768, &dwBytes), (v439 | v437) < 0)
        || (int)RtlUIntAdd(v438, v435, &v768) < 0
        || (v813 = v768, v440 = RtlUIntAdd(dwBytes, (unsigned int)v768, &dwBytes), (v442 | v440) < 0)
        || (int)RtlUIntAdd(v441, (unsigned int)(v420 + 8), &v768) < 0
        || (v813 = v768, v443 = RtlUIntAdd(dwBytes, (unsigned int)v768, &dwBytes), (v444 | v443) < 0) )
      {
        v427 = v765;
        goto LABEL_636;
      }
      HIDWORD(v786) = dwBytes;
      v445 = dwBytes;
      v446 = GetProcessHeap();
      v447 = HeapAlloc(v446, 8u, v445);
      v420 = 0LL;
      if ( !v447 )
        goto LABEL_634;
      v787 = v447;
      LODWORD(v786) = 0;
      v856 = 4;
      if ( (int)RtlULongLongAdd(v447, 4LL, &v789) < 0 || v448 + 2 > (unsigned int *)((char *)v448 + HIDWORD(v786)) )
        goto LABEL_634;
      v450 = v789;
      *v448 = v449;
      *v450 = v856;
      v451 = v786 + 1;
      LODWORD(v786) = v786 + 1;
      if ( (_DWORD)v431 )
      {
        if ( v787 == (LPVOID)v420 )
        {
          if ( (int)RtlUIntAdd(v449, (unsigned int)v431, &v768) < 0 )
            goto LABEL_634;
          v857 = v768;
          if ( (int)RtlUIntAdd(HIDWORD(v786), (unsigned int)v768, (char *)&v786 + 4) < 0 )
            goto LABEL_634;
          v451 = v786 + 1;
          LODWORD(v786) = v786 + 1;
          goto LABEL_655;
        }
        v459 = (unsigned int *)v787;
        v784 = v787;
        if ( v451 )
        {
          while ( (int)RtlUIntAdd(4LL, *v459, &v768) >= 0 )
          {
            v857 = v768;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)v768, &v784) < 0 )
              break;
            v459 = (unsigned int *)v784;
            if ( v462 + 1 >= v461 )
              goto LABEL_649;
          }
          goto LABEL_652;
        }
LABEL_649:
        v463 = RtlULongLongAdd(v459, 4LL, &v789);
        v420 = 0LL;
        v465 = v463;
        if ( v463 < 0 || (char *)v464 + v431 + 4 > (char *)v787 + HIDWORD(v786) )
          goto LABEL_634;
        v466 = v791;
        v467 = v789;
        *v464 = v431;
        memcpy_0(v467, v466, v431);
        v451 = v786 + 1;
        v420 = 0LL;
        LODWORD(v786) = v786 + 1;
        v449 = 4;
      }
      else
      {
        v465 = -1073741811;
      }
      if ( v465 < 0 )
        goto LABEL_634;
LABEL_655:
      if ( v435 )
      {
        if ( v787 == (LPVOID)v420 )
        {
          if ( (int)RtlUIntAdd(v449, v435, &v768) < 0 )
            goto LABEL_634;
          v859 = v768;
          if ( (int)RtlUIntAdd(HIDWORD(v786), (unsigned int)v768, (char *)&v786 + 4) < 0 )
            goto LABEL_634;
          v451 = v786 + 1;
          LODWORD(v786) = v786 + 1;
LABEL_670:
          v892 = v891;
          if ( v787 == (LPVOID)v420 )
          {
            if ( (int)RtlUIntAdd(v468, 8LL, &v768) < 0 )
              goto LABEL_634;
            v860 = v768;
            if ( (int)RtlUIntAdd(HIDWORD(v786), (unsigned int)v768, (char *)&v786 + 4) < 0 )
              goto LABEL_634;
LABEL_681:
            LODWORD(v786) = v786 + 1;
            if ( (int)RtlUIntAdd(v478, v478, &v768) >= 0 )
            {
              v861 = v768;
              dwBytes_4 = v768;
              if ( (int)RtlUIntAdd(v486, 8LL, &v768) >= 0 )
              {
                v861 = v768;
                if ( (int)RtlUIntAdd(v487, (unsigned int)v768, &dwBytes_4) >= 0 )
                {
                  v770[0] = dwBytes_4;
                  dwBytes_4 = v420;
                  v488 = (size_t *)v420;
                  v769 = (LPVOID)v420;
                  v766 = v420;
                  v836 = (LPVOID)v420;
                  v814 = (LPVOID)v420;
                  v803 = (LPVOID)v420;
                  LODWORD(v790) = v420;
                  v772 = v420;
                  v793 = (void *)v420;
                  v817 = v420;
                  v866 = __rdtsc();
                  v799 = 8;
                  v489 = RtlUIntAdd(8LL, HIDWORD(v786), &v799);
                  if ( v489 >= 0 )
                  {
                    v492 = (v799 + 7) & 0xFFFFFFF8;
                    if ( v492 >= v799 )
                    {
                      v799 = (v799 + 7) & 0xFFFFFFF8;
                      v493 = v492;
                      v494 = GetProcessHeap();
                      v495 = (char *)HeapAlloc(v494, 8u, v493);
                      v420 = 0LL;
                      v496 = v495;
                      if ( v495 )
                      {
                        v794 = v495;
                        *(_DWORD *)v495 = v786;
                        v489 = RtlULongLongAdd(v495, 4LL, &v794);
                        if ( v489 < 0
                          || (v498 = v794,
                              *(_DWORD *)v794 = HIDWORD(v786),
                              v489 = RtlULongLongAdd(v498, v497, &v794),
                              v489 < 0) )
                        {
                          v491 = v488;
                          v490 = (unsigned int)v488;
                        }
                        else
                        {
                          *(_QWORD *)&v496[v799 - 8] = v866;
                          memcpy_0(v794, v787, HIDWORD(v786));
                          v490 = v799;
                          v420 = 0LL;
                          v491 = v496;
                          v769 = v496;
                          v496 = 0LL;
                          v766 = v799;
                        }
                        if ( v496 )
                        {
                          v499 = GetProcessHeap();
                          HeapFree(v499, 0, v496);
                          v490 = v766;
                          v420 = 0LL;
                          v491 = v769;
                        }
                      }
                      else
                      {
                        v489 = -1073741801;
                        v490 = (unsigned int)v488;
                        v491 = v488;
                      }
                    }
                    else
                    {
                      v489 = -1073741675;
                    }
                  }
                  v500 = v489 | 0x10000000;
                  if ( v500 < 0 )
                    goto LABEL_973;
                  v896 = (__int64 *)v420;
                  v501 = (_QWORD *)v420;
                  v897 = v420;
                  v898 = (_OWORD *)v420;
                  v899 = v420;
                  v853 = (LPVOID)v420;
                  v895 = v420;
                  v858 = (DirectUI *)v420;
                  if ( !v491 )
                  {
                    v502 = -1073741811;
                    goto LABEL_752;
                  }
                  v503 = v490;
                  v818 = (void *)v490;
                  if ( !v490
                    || (v788 = v490 + 8LL,
                        v504 = DirectUI::HAlloc((DirectUI *)v788),
                        v420 = 0LL,
                        pcchLength = (size_t)v504,
                        (v505 = v504) == 0LL) )
                  {
                    v502 = -1073741823;
LABEL_742:
                    v568 = v853;
                    if ( v853 )
                    {
                      v569 = GetProcessHeap();
                      HeapFree(v569, 0, v568);
                      v420 = 0LL;
                      v853 = 0LL;
                    }
                    if ( v501 )
                    {
                      v570 = (void *)v501[1];
                      if ( v570 )
                      {
                        v571 = GetProcessHeap();
                        HeapFree(v571, 0, v570);
                        v501[1] = 0LL;
                      }
                      v572 = (void *)v501[3];
                      if ( v572 )
                      {
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, v572);
                        v501[3] = 0LL;
                      }
                      v574 = (void *)v501[5];
                      if ( v574 )
                      {
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, v574);
                        v501[5] = 0LL;
                      }
                      v576 = GetProcessHeap();
                      HeapFree(v576, 0, v501);
                      v420 = 0LL;
                    }
LABEL_752:
                    v500 = v502 | 0x10000000;
                    if ( v500 < 0 )
                      goto LABEL_973;
                    v577 = (const void **)v836;
                    dwBytes = 4;
                    v578 = RtlUIntAdd(4LL, *(unsigned int *)v836, &dwBytes);
                    if ( v578 < 0
                      || (v578 = RtlUIntAdd(dwBytes, v579, &dwBytes), v578 < 0)
                      || (v578 = RtlUIntAdd(dwBytes, *((unsigned int *)v577 + 4), &dwBytes), v578 < 0)
                      || (v578 = RtlUIntAdd(dwBytes, v580, &dwBytes), v578 < 0) )
                    {
                      v581 = v815;
                    }
                    else
                    {
                      v578 = RtlUIntAdd(dwBytes, *((unsigned int *)v577 + 8), &dwBytes);
                      v581 = v815;
                      if ( v578 >= 0 )
                        v581 = dwBytes;
                      v815 = v581;
                    }
                    if ( v578 >= 0 )
                    {
                      v582 = v581;
                      v583 = GetProcessHeap();
                      v584 = HeapAlloc(v583, 8u, v582);
                      v420 = 0LL;
                      v585 = v584;
                      if ( v584 )
                      {
                        *v584 = *(_DWORD *)v577;
                        v918 = v584;
                        v578 = RtlULongLongAdd(v584, 4LL, &v918);
                        if ( v578 >= 0 )
                        {
                          memcpy_0(v918, v577[1], *(unsigned int *)v577);
                          v586 = RtlULongLongAdd(v918, *(unsigned int *)v577, &v918);
                          v420 = 0LL;
                          v578 = v586;
                          if ( v586 >= 0 )
                          {
                            v587 = v918;
                            *(_DWORD *)v918 = *((_DWORD *)v577 + 4);
                            v578 = RtlULongLongAdd(v587, 4LL, &v918);
                            if ( v578 >= 0 )
                            {
                              memcpy_0(v918, v577[3], *((unsigned int *)v577 + 4));
                              v588 = RtlULongLongAdd(v918, *((unsigned int *)v577 + 4), &v918);
                              v420 = 0LL;
                              v578 = v588;
                              if ( v588 >= 0 )
                              {
                                v589 = v918;
                                *(_DWORD *)v918 = *((_DWORD *)v577 + 8);
                                v578 = RtlULongLongAdd(v589, 4LL, &v918);
                                if ( v578 >= 0 )
                                {
                                  memcpy_0(v918, v577[5], *((unsigned int *)v577 + 8));
                                  v590 = RtlULongLongAdd(v918, *((unsigned int *)v577 + 8), &v918);
                                  v420 = 0LL;
                                  v578 = v590;
                                  if ( v590 >= 0 )
                                  {
                                    v814 = v585;
                                    v585 = 0LL;
                                    dwBytes_4 = v815;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v585 )
                        {
                          v591 = GetProcessHeap();
                          HeapFree(v591, 0, v585);
                          v420 = 0LL;
                        }
                      }
                      else
                      {
                        v578 = -1073741801;
                      }
                    }
                    v500 = v578 | 0x10000000;
                    if ( v500 < 0 )
                      goto LABEL_973;
                    v900 = v420;
                    v862 = v420;
                    v901 = v420;
                    v863 = v420;
                    v816 = 8;
                    v592 = RtlUIntAdd(8LL, (unsigned int)v770[0], &v816);
                    v500 = v592 | 0x10000000;
                    if ( v592 >= 0 )
                    {
                      v594 = (v816 + 7) & 0xFFFFFFF8;
                      if ( v594 >= v816 )
                      {
                        v829 = (v816 + 7) & 0xFFFFFFF8;
                        v595 = RtlUIntAdd(v594, v593, &v829);
                        v596 = v830;
                        v500 = v595;
                        if ( v595 >= 0 )
                          v596 = v829;
                        v830 = v596;
                      }
                      else
                      {
                        v500 = -1073741675;
                      }
                      if ( v500 >= 0 )
                      {
                        if ( !v787 || (unsigned int)v786 <= 1 )
                          goto LABEL_791;
                        v597 = (unsigned int *)v787;
                        v598 = 0;
                        v918 = v787;
                        while ( 1 )
                        {
                          v599 = *v597;
                          v500 = RtlULongLongAdd(v597, 4LL, &v918);
                          if ( v500 < 0 )
                            break;
                          v500 = RtlULongLongAdd(v918, v599, &v918);
                          if ( v500 < 0 )
                            break;
                          v597 = (unsigned int *)v918;
                          if ( ++v598 )
                          {
                            v600 = *(_DWORD *)v918;
                            v500 = RtlULongLongAdd(v918, 4LL, &v918);
                            if ( v500 >= 0 )
                            {
                              v601 = v918;
                              v862 = v600;
                              if ( !v600 )
                                v601 = 0LL;
                              v900 = (size_t)v601;
                            }
                            break;
                          }
                        }
                        if ( v500 >= 0 )
                        {
                          if ( (unsigned int)v786 > 2 )
                          {
                            v606 = (unsigned int *)v787;
                            v607 = 0;
                            v918 = v787;
                            while ( 1 )
                            {
                              v608 = *v606;
                              v500 = RtlULongLongAdd(v606, 4LL, &v918);
                              if ( v500 < 0 )
                                goto LABEL_792;
                              v500 = RtlULongLongAdd(v918, v608, &v918);
                              if ( v500 < 0 )
                                goto LABEL_806;
                              v606 = (unsigned int *)v918;
                              if ( (unsigned int)++v607 >= 2 )
                              {
                                v610 = *(_DWORD *)v918;
                                v500 = RtlULongLongAdd(v918, 4LL, &v918);
                                if ( v500 >= 0 )
                                {
                                  v611 = v918;
                                  v863 = v610;
                                  if ( !v610 )
                                    v611 = 0LL;
                                  v901 = (size_t)v611;
                                }
LABEL_806:
                                if ( v500 < 0 )
                                  goto LABEL_792;
                                dwBytes = 4;
                                v500 = RtlUIntAdd(4LL, v609, &dwBytes);
                                if ( v500 < 0
                                  || (v500 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v500 < 0)
                                  || (v500 = RtlUIntAdd(dwBytes, v612, &dwBytes), v500 < 0)
                                  || (v500 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v500 < 0) )
                                {
                                  v614 = v831;
                                  v420 = 0LL;
                                }
                                else
                                {
                                  v500 = RtlUIntAdd(dwBytes, v613, &dwBytes);
                                  v420 = 0LL;
                                  v614 = v831;
                                  if ( v500 >= 0 )
                                    v614 = dwBytes;
                                  v831 = v614;
                                }
                                if ( v500 < 0 )
                                  goto LABEL_973;
                                if ( v614 > 0x400000 )
                                {
                                  v500 = -2147418113;
                                  goto LABEL_973;
                                }
                                LODWORD(v790) = v614;
                                goto LABEL_793;
                              }
                            }
                          }
LABEL_791:
                          v500 = -1073741811;
                        }
                      }
                    }
LABEL_792:
                    v420 = 0LL;
LABEL_793:
                    if ( v500 < 0 )
                      goto LABEL_973;
                    v602 = v790;
                    v603 = GetProcessHeap();
                    v604 = (int *)HeapAlloc(v603, 8u, v602);
                    v420 = 0LL;
                    if ( v604 )
                    {
                      v605 = v604;
                      v803 = v604;
                      v500 = 0x10000000;
                    }
                    else
                    {
                      v605 = (int *)v803;
                      v500 = -805306345;
                    }
                    if ( v500 < 0 )
                      goto LABEL_973;
                    if ( !v814 || !v605 )
                    {
                      v500 = -2147024809;
                      goto LABEL_973;
                    }
                    v907[0] = v814;
                    v908 = dwBytes_4;
                    v909 = v790;
                    v907[1] = v605;
                    v910 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v616 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v907);
                      v617 = v790;
                      v500 = v616 | 0x10000000;
                      if ( v616 >= 0 )
                        v617 = v909;
                      LODWORD(v790) = v617;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v500 = LastError;
                      if ( LastError > 0 )
                        v500 = (unsigned __int16)LastError | 0x80070000;
                      if ( v500 >= 0 )
                        v500 = -2147467259;
                      v617 = v790;
                    }
                    v420 = 0LL;
                    if ( v500 == -805306333 )
                    {
                      v500 = -2147024774;
                      goto LABEL_973;
                    }
                    if ( v500 < 0 )
                      goto LABEL_973;
                    v784 = 0LL;
                    if ( v617 >= 4 )
                    {
                      v619 = (unsigned int)*v605;
                      v620 = v605 + 1;
                      v770[0] = *v605;
                      if ( v605 + 1 < v605 )
                        goto LABEL_893;
                      if ( v617 - 4 >= (unsigned int)v619 )
                      {
                        v621 = (unsigned int *)((char *)v620 + v619);
                        pcchLength = v619;
                        v788 = (SIZE_T)v620 + v619;
                        if ( (int *)((char *)v620 + v619) < v620 || (unsigned int)v619 >= 0xFFFFFFFC )
                          goto LABEL_893;
                        if ( v617 - ((_DWORD)v619 + 4) >= 4 )
                        {
                          v622 = *v621;
                          v623 = v621 + 1;
                          if ( v621 + 1 < v621 )
                            goto LABEL_893;
                          v624 = v619 + 8;
                          if ( (int)v619 + 8 < (unsigned int)(v619 + 4) )
                            goto LABEL_893;
                          if ( v617 - v624 >= (unsigned int)v622 )
                          {
                            v625 = (unsigned int *)((char *)v623 + v622);
                            if ( (unsigned int *)((char *)v623 + v622) >= v623 )
                            {
                              v626 = v624 + v622;
                              if ( v624 + (unsigned int)v622 >= v624 )
                              {
                                if ( v617 - v626 < 4 )
                                  goto LABEL_858;
                                v627 = *v625;
                                v818 = v625 + 1;
                                if ( v625 + 1 >= v625 )
                                {
                                  v628 = v626 + 4;
                                  if ( v626 + 4 >= v626 )
                                  {
                                    if ( v617 - v628 < (unsigned int)v627 )
                                      goto LABEL_858;
                                    if ( v628 + (unsigned int)v627 >= v628 )
                                    {
                                      if ( v617 == v628 + (_DWORD)v627
                                        && (unsigned int)(v627 + v622 + v619) + 12LL == v617 )
                                      {
                                        v629 = GetProcessHeap();
                                        v630 = HeapAlloc(v629, 8u, 0x30uLL);
                                        v420 = 0LL;
                                        v631 = v630;
                                        if ( !v630 )
                                        {
                                          v632 = -1073741801;
                                          goto LABEL_883;
                                        }
                                        v635 = (char *)v803 + 4;
                                        if ( v803 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v630 = 0;
                                          v630[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v630 = v770[0];
                                          v636 = GetProcessHeap();
                                          v637 = HeapAlloc(v636, 8u, pcchLength);
                                          v420 = 0LL;
                                          if ( !v637 )
                                            goto LABEL_864;
                                          v631[1] = v637;
                                          memcpy_0(v637, v635, pcchLength);
                                          v420 = 0LL;
                                        }
                                        v638 = (const void *)(v788 + 4);
                                        if ( v788 == -4LL )
                                        {
                                          *((_DWORD *)v631 + 4) = 0;
                                          v631[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v631 + 4) = v622;
                                          v639 = GetProcessHeap();
                                          v640 = HeapAlloc(v639, 8u, v622);
                                          v420 = 0LL;
                                          if ( !v640 )
                                            goto LABEL_864;
                                          v631[3] = v640;
                                          memcpy_0(v640, v638, v622);
                                          v420 = 0LL;
                                        }
                                        v641 = v818;
                                        if ( !v818 )
                                        {
                                          *((_DWORD *)v631 + 8) = 0;
                                          v631[5] = 0LL;
                                          goto LABEL_874;
                                        }
                                        *((_DWORD *)v631 + 8) = v627;
                                        v642 = GetProcessHeap();
                                        v643 = HeapAlloc(v642, 8u, v627);
                                        v420 = 0LL;
                                        if ( v643 )
                                        {
                                          v631[5] = v643;
                                          memcpy_0(v643, v641, v627);
                                          v420 = 0LL;
LABEL_874:
                                          v784 = v631;
                                          v632 = 0;
                                          v631 = 0LL;
LABEL_875:
                                          if ( v631 )
                                          {
                                            v644 = (void *)v631[1];
                                            if ( v644 )
                                            {
                                              v645 = GetProcessHeap();
                                              HeapFree(v645, 0, v644);
                                              v631[1] = 0LL;
                                            }
                                            v646 = (void *)v631[3];
                                            if ( v646 )
                                            {
                                              v647 = GetProcessHeap();
                                              HeapFree(v647, 0, v646);
                                              v631[3] = 0LL;
                                            }
                                            v648 = (void *)v631[5];
                                            if ( v648 )
                                            {
                                              v649 = GetProcessHeap();
                                              HeapFree(v649, 0, v648);
                                              v631[5] = 0LL;
                                            }
                                            v650 = GetProcessHeap();
                                            HeapFree(v650, 0, v631);
                                            v420 = 0LL;
                                          }
LABEL_883:
                                          v488 = (size_t *)v784;
                                          v651 = 0LL;
                                          if ( v632 < 0 )
                                          {
                                            v651 = v784;
                                            v488 = 0LL;
                                          }
                                          v772 = (size_t)v488;
                                          if ( v651 )
                                          {
                                            v652 = (void *)v651[1];
                                            if ( v652 )
                                            {
                                              v653 = GetProcessHeap();
                                              HeapFree(v653, 0, v652);
                                              v651[1] = 0LL;
                                            }
                                            v654 = (void *)v651[3];
                                            if ( v654 )
                                            {
                                              v655 = GetProcessHeap();
                                              HeapFree(v655, 0, v654);
                                              v651[3] = 0LL;
                                            }
                                            v656 = (void *)v651[5];
                                            if ( v656 )
                                            {
                                              v633 = GetProcessHeap();
                                              HeapFree(v633, 0, v656);
                                              v651[5] = 0LL;
                                            }
                                            v634 = GetProcessHeap();
                                            HeapFree(v634, 0, v651);
                                            v772 = (size_t)v488;
                                            goto LABEL_860;
                                          }
LABEL_894:
                                          v500 = v632 | 0x10000000;
                                          if ( v500 < 0 )
                                            goto LABEL_973;
                                          v868 = 0LL;
                                          v657 = 0LL;
                                          v823 = 0LL;
                                          if ( !v488 || (pcchLength = v488[1]) == 0 || !*(_DWORD *)v488 )
                                          {
                                            v500 = -805306355;
                                            goto LABEL_973;
                                          }
                                          v658 = *(unsigned int *)v488;
                                          dwBytes_4 = 0;
                                          if ( !v658 )
                                            goto LABEL_933;
                                          v659 = v658 - 8;
                                          v818 = (void *)v659;
                                          v660 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v659);
                                          v420 = 0LL;
                                          v858 = v660;
                                          v661 = v660;
                                          if ( !v660 )
                                          {
                                            v657 = v823;
                                            goto LABEL_933;
                                          }
                                          v662 = (unsigned __int8 *)pcchLength;
                                          v918 = (void *)0x7F1137FAB69605ELL;
                                          v663 = 0;
                                          v767 = 0;
                                          v664 = v661;
                                          v781 = 0;
                                          v665 = 0;
                                          v666 = v659 & 7;
                                          if ( (v659 & 7) != 0 )
                                          {
                                            v776 = -1;
                                            v779 = 0;
                                            v667 = 56;
                                            do
                                            {
                                              v668 = *v662++;
                                              if ( (int)v420 >= 4 )
                                              {
                                                v669 = (v668 << v667) | v779;
                                                v779 = v669;
                                              }
                                              else
                                              {
                                                v669 = v779;
                                                v665 |= v668 << (v667 - 32);
                                              }
                                              LODWORD(v420) = v420 + 1;
                                              v667 -= 8;
                                            }
                                            while ( (int)v420 < v666 );
                                            LODWORD(v420) = v665 ^ 0x92F65A5;
                                            v670 = v669 ^ 0x699A899C;
                                            v671 = 0;
                                            v781 = v665 ^ 0x92F65A5;
                                            v776 = v670;
                                            if ( (v659 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v788 = (SIZE_T)(v664 + 1);
                                                if ( v671 >= 4 )
                                                {
                                                  v670 = __ROL4__(v670, 8);
                                                  v672 = v670;
                                                }
                                                else
                                                {
                                                  LODWORD(v420) = __ROL4__(v420, 8);
                                                  v672 = v420;
                                                }
                                                *v664 = v672;
                                                ++v671;
                                                v664 = (_BYTE *)v788;
                                              }
                                              while ( v671 < v666 );
                                              LODWORD(v420) = v781;
                                              v670 = v776;
                                            }
                                            if ( (unsigned int)v666 <= 4 )
                                            {
                                              v776 = 0;
                                              v673 = 0LL;
                                              if ( (unsigned int)v666 < 4 )
                                              {
                                                LODWORD(v420) = (unsigned int)v420 >> (8 * (4 - v666)) << (8 * (4 - v666));
                                                v781 = v420;
                                              }
LABEL_919:
                                              v674 = v659 >> 3;
                                              if ( v659 >> 3 )
                                              {
                                                v675 = HIDWORD(v918);
                                                v676 = v664 + 7;
                                                v677 = v662 + 2;
                                                dwBytes = WORD2(v918);
                                                v770[0] = HIDWORD(v918) ^ 0xAB69605E;
                                                v678 = HIDWORD(v918) ^ 0xAB69605E;
                                                LODWORD(v768) = WORD1(v918);
                                                v766 = 24670;
                                                v679 = v674;
                                                do
                                                {
                                                  v680 = *(v677 - 1) | (*(v677 - 2) << 8);
                                                  v681 = v677[2] << 8;
                                                  v682 = *v677;
                                                  v677 += 8;
                                                  v683 = *(v677 - 7) | ((v682 | (v680 << 8)) << 8);
                                                  v684 = v683 ^ v420;
                                                  v685 = *(v677 - 3) | ((*(v677 - 4) | ((*(v677 - 5) | v681) << 8)) << 8);
                                                  v686 = v684 ^ v685 ^ v673 ^ v675 ^ 0xAB69605E;
                                                  v687 = (__ROL4__(v686, 10) + dwBytes * __ROL4__(v686 + 1419157410, 5)) ^ v684;
                                                  v688 = (WORD1(v918) * __ROR4__(v675 + v687, 9) - __ROL4__(v687, 2)) ^ v686;
                                                  v689 = (v766 * (v688 - dwBytes) - (v688 >> 13)) ^ v687;
                                                  v690 = (HIWORD(v918) * __ROL4__(WORD1(v918) ^ v689, 6)
                                                        - __ROL4__(v689, 2)) ^ v688;
                                                  v691 = (v675 - (v690 ^ 0xAB69605E)) ^ v689;
                                                  v692 = (v768 * (v691 ^ dwBytes)) ^ __ROR4__(v691, 6) ^ v690;
                                                  v693 = (__ROL4__(v692, 2) + v766 * __ROR4__(v675 + v692, 15)) ^ v691;
                                                  v694 = (HIWORD(v918) * __ROR4__(v693 + 1419157410, 14)
                                                        - __ROL4__(v693, 8)) ^ v692;
                                                  v695 = __ROR4__(v694, 10) ^ (dwBytes * __ROR4__(v694 ^ 0xAB69605E, 12)) ^ v693;
                                                  v696 = (v695 >> 10) ^ (WORD1(v918) * (HIWORD(v918) ^ v695)) ^ v694;
                                                  v697 = (HIWORD(v918) * (v766 + __ROR4__(~v696, 5))) ^ v695;
                                                  v698 = (v697 - HIWORD(v918)) ^ 0xAB69605E ^ v696;
                                                  v699 = ((v698 >> 2) + dwBytes * __ROL4__(v698 ^ HIWORD(v918), 2)) ^ v697;
                                                  v700 = (__ROL4__(v699, 7) + WORD1(v918) * __ROR4__(v699 - v675, 6)) ^ v698;
                                                  v701 = (v766 * (v700 ^ dwBytes) + __ROR4__(v700, 9)) ^ v699;
                                                  v702 = (__ROL4__(v701, 7)
                                                        + HIWORD(v918) * __ROL4__(v701 ^ WORD1(v918), 5)) ^ v700;
                                                  v703 = v702 ^ v678 ^ v701;
                                                  v704 = (dwBytes * (__ROR4__(v703, 3) - WORD1(v918))) ^ v702;
                                                  v705 = (v766 * __ROR4__(v704 - v675, 1) - __ROR4__(v704, 6)) ^ v703;
                                                  v706 = (__ROL4__(v705, 14)
                                                        + HIWORD(v918) * __ROL4__(v705 - 1419157410, 3)) ^ v704;
                                                  v707 = (dwBytes * __ROL4__(v706 - 1419157410, 15) - __ROR4__(v706, 14)) ^ v705;
                                                  v708 = (v707 >> 3) ^ (WORD1(v918) * (v707 ^ v766)) ^ v706;
                                                  v776 = v779 ^ v708;
                                                  v779 = v685;
                                                  v709 = v665 ^ __ROL4__(v708, 2) ^ (v766 * __ROL4__(v708 ^ v675, 4));
                                                  v665 = v683;
                                                  v781 = v709 ^ v707;
                                                  *(v676 - 4) = v709 ^ v707;
                                                  v781 = __ROR4__(v781, 8);
                                                  *v676 = v776;
                                                  v676 += 8;
                                                  v776 = __ROR4__(v776, 8);
                                                  *(v676 - 13) = v781;
                                                  v781 = __ROR4__(v781, 8);
                                                  *(v676 - 9) = v776;
                                                  v776 = __ROR4__(v776, 8);
                                                  *(v676 - 14) = v781;
                                                  v781 = __ROR4__(v781, 8);
                                                  *(v676 - 10) = v776;
                                                  v776 = __ROR4__(v776, 8);
                                                  *(v676 - 15) = v781;
                                                  *(v676 - 11) = v776;
                                                  LODWORD(v420) = __ROR4__(v781, 8);
                                                  v673 = (unsigned int)__ROR4__(v776, 8);
                                                  v781 = v420;
                                                  v776 = v673;
                                                  --v679;
                                                }
                                                while ( v679 );
                                                v663 = v767;
                                                v3 = v761;
                                                v488 = (size_t *)v772;
                                                v659 = (unsigned __int64)v818;
                                                v661 = v858;
                                              }
                                              v420 = 0LL;
                                              for ( i = 0LL; i < v659; ++i )
                                                v663 ^= *((_BYTE *)v661 + i);
                                              if ( v663 == *(_QWORD *)(v659 + pcchLength) )
                                              {
                                                v711 = dwBytes_4;
                                                v657 = v661;
                                                v823 = v661;
                                                v661 = 0LL;
                                                v868 = v659;
                                              }
                                              else
                                              {
                                                v657 = v823;
                                                v711 = -1073425151;
                                              }
                                              if ( v661 )
                                              {
                                                DirectUI::HFree(v661, (void *)v673);
                                                v657 = v823;
                                                v420 = 0LL;
                                              }
                                              if ( v711 >= 0 )
                                              {
                                                v712 = v868;
                                                v500 = 0x10000000;
                                                v793 = v657;
                                                v657 = 0LL;
                                                v823 = 0LL;
                                                v817 = v868;
                                                goto LABEL_934;
                                              }
LABEL_933:
                                              v712 = v817;
                                              v500 = -805306367;
LABEL_934:
                                              if ( v657 )
                                              {
                                                v713 = GetProcessHeap();
                                                HeapFree(v713, 0, v657);
                                                v712 = v817;
                                                v420 = 0LL;
                                                v823 = 0LL;
                                              }
                                              if ( v500 >= 0 )
                                              {
                                                v779 = 0;
                                                v772 = (size_t)v793;
                                                if ( v712 >= 4 )
                                                {
                                                  LODWORD(v768) = *(_DWORD *)v793;
                                                  v714 = RtlULongLongAdd(v793, 4LL, &v772);
                                                  if ( v714 < 0 )
                                                    goto LABEL_972;
                                                  v714 = RtlUIntAdd(0LL, 4LL, &v779);
                                                  if ( v714 < 0 )
                                                    goto LABEL_972;
                                                  if ( v715 - v779 >= 4 )
                                                  {
                                                    v716 = *(unsigned int *)v772;
                                                    v714 = RtlULongLongAdd(v772, 4LL, &v772);
                                                    if ( v714 < 0 )
                                                      goto LABEL_972;
                                                    v714 = RtlUIntAdd(v779, 4LL, &v779);
                                                    if ( v714 < 0 )
                                                      goto LABEL_972;
                                                    if ( v717 - v779 >= (unsigned int)v716 )
                                                    {
                                                      v714 = RtlUIntAdd(v779, (unsigned int)v716, &v779);
                                                      if ( v714 < 0 )
                                                        goto LABEL_972;
                                                      v720 = (const void *)v772;
                                                      if ( v719 + (unsigned __int64)v718 >= v716 + v772
                                                        && v718 + v719 - v716 - v772 < 8 )
                                                      {
                                                        v779 = v420;
                                                        v721 = (void *)v420;
                                                        v784 = (void *)v420;
                                                        v714 = v420;
                                                        if ( !v772 )
                                                        {
LABEL_960:
                                                          if ( (_DWORD)v716 )
                                                          {
                                                            v729 = GetProcessHeap();
                                                            v721 = HeapAlloc(v729, 8u, v716);
                                                            v420 = 0LL;
                                                            v784 = v721;
                                                            if ( !v721 )
                                                            {
                                                              v714 = -1073741801;
                                                              goto LABEL_969;
                                                            }
                                                            v714 = 0;
                                                          }
                                                          if ( v720 )
                                                          {
                                                            memcpy_0(v721, v720, v716);
                                                            v721 = v784;
                                                            v420 = 0LL;
                                                          }
                                                          v835 = v721;
                                                          v834 = __PAIR64__(v716, v779);
LABEL_969:
                                                          if ( v714 < 0 || (_DWORD)v768 == (_DWORD)v834 )
                                                            goto LABEL_972;
                                                          goto LABEL_971;
                                                        }
                                                        v714 = RtlULongLongAdd(v772, (unsigned int)v716, &v788);
                                                        if ( v714 < 0 )
                                                          goto LABEL_969;
                                                        v723 = v788;
                                                        if ( (unsigned __int64)v720 < v788 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v714 = RtlULongLongAdd(v722, 4LL, &v788);
                                                            if ( v714 < 0 )
                                                              break;
                                                            if ( v788 > v725 )
                                                              goto LABEL_963;
                                                            v726 = RtlUIntAdd(4LL, *v724, v770);
                                                            v714 = v726;
                                                            if ( v726 >= 0 )
                                                              v728 = v770[0];
                                                            v838 = v728;
                                                            if ( v726 < 0 )
                                                              break;
                                                            v714 = RtlULongLongAdd(v727, v728, &v818);
                                                            if ( v714 < 0 )
                                                              break;
                                                            v722 = v818;
                                                            if ( (unsigned __int64)v818 > v723 )
                                                              goto LABEL_963;
                                                            ++v779;
                                                            if ( (unsigned __int64)v818 >= v723 )
                                                              goto LABEL_958;
                                                          }
                                                          v420 = 0LL;
                                                          goto LABEL_969;
                                                        }
LABEL_958:
                                                        if ( v722 == (void *)v723 )
                                                        {
                                                          v721 = v784;
                                                          v420 = 0LL;
                                                          goto LABEL_960;
                                                        }
LABEL_963:
                                                        v714 = -1073741811;
                                                        v420 = 0LL;
LABEL_972:
                                                        v500 = v714 | 0x10000000;
                                                        goto LABEL_973;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_971:
                                                v714 = -1073741762;
                                                goto LABEL_972;
                                              }
LABEL_973:
                                              v730 = v769;
                                              if ( v769 )
                                              {
                                                v731 = GetProcessHeap();
                                                HeapFree(v731, 0, v730);
                                                v420 = 0LL;
                                              }
                                              v732 = v836;
                                              if ( v836 )
                                              {
                                                v733 = (void *)*((_QWORD *)v836 + 1);
                                                if ( v733 )
                                                {
                                                  v734 = GetProcessHeap();
                                                  HeapFree(v734, 0, v733);
                                                  v732[1] = 0LL;
                                                }
                                                v735 = (void *)v732[3];
                                                if ( v735 )
                                                {
                                                  v736 = GetProcessHeap();
                                                  HeapFree(v736, 0, v735);
                                                  v732[3] = 0LL;
                                                }
                                                v737 = (void *)v732[5];
                                                if ( v737 )
                                                {
                                                  v738 = GetProcessHeap();
                                                  HeapFree(v738, 0, v737);
                                                  v732[5] = 0LL;
                                                }
                                                v739 = GetProcessHeap();
                                                HeapFree(v739, 0, v732);
                                                v420 = 0LL;
                                                v836 = 0LL;
                                              }
                                              v740 = v814;
                                              if ( v814 )
                                              {
                                                v741 = GetProcessHeap();
                                                HeapFree(v741, 0, v740);
                                                v420 = 0LL;
                                              }
                                              v742 = v803;
                                              if ( v803 )
                                              {
                                                v743 = GetProcessHeap();
                                                HeapFree(v743, 0, v742);
                                                v420 = 0LL;
                                              }
                                              if ( v488 )
                                              {
                                                v744 = (void *)v488[1];
                                                if ( v744 )
                                                {
                                                  v745 = GetProcessHeap();
                                                  HeapFree(v745, 0, v744);
                                                  v488[1] = 0LL;
                                                }
                                                v746 = (void *)v488[3];
                                                if ( v746 )
                                                {
                                                  v747 = GetProcessHeap();
                                                  HeapFree(v747, 0, v746);
                                                  v488[3] = 0LL;
                                                }
                                                v748 = (void *)v488[5];
                                                if ( v748 )
                                                {
                                                  v749 = GetProcessHeap();
                                                  HeapFree(v749, 0, v748);
                                                  v488[5] = 0LL;
                                                }
                                                v750 = GetProcessHeap();
                                                HeapFree(v750, 0, v488);
                                                v420 = 0LL;
                                              }
                                              v751 = v793;
                                              if ( v793 )
                                              {
                                                v752 = GetProcessHeap();
                                                HeapFree(v752, 0, v751);
                                                v420 = 0LL;
                                              }
                                              if ( v500 >= 0 )
                                              {
                                                if ( (_DWORD)v834 )
                                                {
                                                  v753 = (unsigned int *)v835;
                                                  if ( v835 )
                                                  {
                                                    pcchLength = (size_t)v835;
                                                    if ( (int)RtlULongLongAdd(v835, 4LL, &pcchLength) >= 0 )
                                                    {
                                                      v756 = (int *)pcchLength;
                                                      v876 = v755;
                                                      if ( !v755 )
                                                        v756 = (int *)v420;
                                                      v915 = v756;
                                                      if ( v755 == 4 )
                                                      {
                                                        v807 = *v756;
                                                        if ( v807 >= 0 && v754 > 1 )
                                                        {
                                                          v769 = v753;
                                                          v757 = 4LL;
                                                          while ( (int)RtlULongLongAdd(v753, v757, &v769) >= 0
                                                               && (int)RtlULongLongAdd(v769, *v753, &v769) >= 0 )
                                                          {
                                                            if ( v758 != -1 )
                                                            {
                                                              if ( (int)RtlULongLongAdd(v769, v757, &v769) >= 0 )
                                                              {
                                                                v760 = v769;
                                                                v893 = v759;
                                                                if ( !v759 )
                                                                  v760 = (_QWORD *)v420;
                                                                v916 = v760;
                                                                if ( v759 == 8 )
                                                                  v917 = *v760;
                                                              }
                                                              goto LABEL_634;
                                                            }
                                                            v753 = (unsigned int *)v769;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_634;
                                            }
                                            v673 = v670 >> (8 * (8 - v666)) << (8 * (8 - v666));
                                          }
                                          else
                                          {
                                            v673 = 0LL;
                                          }
                                          v776 = v673;
                                          goto LABEL_919;
                                        }
LABEL_864:
                                        v632 = -1073741801;
                                        goto LABEL_875;
                                      }
LABEL_858:
                                      v632 = -1073741762;
LABEL_860:
                                      v420 = 0LL;
                                      goto LABEL_894;
                                    }
                                  }
                                }
                              }
                            }
                            v420 = 0LL;
LABEL_893:
                            v632 = -1073741675;
                            goto LABEL_894;
                          }
                        }
                      }
                    }
                    v632 = -1073741762;
                    goto LABEL_894;
                  }
                  v506 = (unsigned __int8 *)v769;
                  v507 = 0;
                  v767 = 0;
                  v508 = 0LL;
                  if ( v503 )
                  {
                    do
                      v507 ^= *((_BYTE *)v769 + v508++);
                    while ( v508 < v503 );
                    v767 = v507;
                  }
                  v509 = v505;
                  v794 = v505;
                  v918 = (void *)0xC81ECB17B1B54A58LL;
                  v766 = 0;
                  v510 = -1;
                  dwBytes = 0;
                  v783 = 0;
                  v778 = -1;
                  v511 = v503 & 7;
                  if ( (v503 & 7) != 0 )
                  {
                    v766 = 0;
                    dwBytes = 0;
                    v512 = 56;
                    v513 = 0;
                    v514 = 0;
                    do
                    {
                      v515 = *v506++;
                      if ( (int)v420 >= 4 )
                        v513 |= v515 << v512;
                      else
                        v514 |= v515 << (v512 - 32);
                      LODWORD(v420) = v420 + 1;
                      v512 -= 8;
                    }
                    while ( (int)v420 < v511 );
                    v509 = v794;
                    dwBytes = v514;
                    v766 = v513;
                    v516 = v513 ^ 0x42F6B18D;
                    LODWORD(v420) = v514 ^ 0xB17A307A;
                    v517 = 0;
                    v783 = v514 ^ 0xB17A307A;
                    v778 = v513 ^ 0x42F6B18D;
                    if ( (v503 & 7) != 0 )
                    {
                      do
                      {
                        v791 = v509 + 1;
                        if ( v517 >= 4 )
                        {
                          v516 = __ROL4__(v516, 8);
                          v518 = v516;
                        }
                        else
                        {
                          LODWORD(v420) = __ROL4__(v420, 8);
                          v518 = v420;
                        }
                        *v509 = v518;
                        ++v517;
                        v509 = v791;
                      }
                      while ( v517 < v511 );
                      LODWORD(v420) = v783;
                      v516 = v778;
                      v794 = v791;
                    }
                    if ( (unsigned int)v511 > 4 )
                    {
                      v510 = v516 >> (8 * (8 - v511)) << (8 * (8 - v511));
                      v778 = v510;
LABEL_719:
                      v509 = v794;
                      goto LABEL_720;
                    }
                    v510 = 0;
                    v778 = 0;
                    if ( (unsigned int)v511 < 4 )
                    {
                      LODWORD(v420) = (unsigned int)v420 >> (8 * (4 - v511)) << (8 * (4 - v511));
                      v783 = v420;
                      goto LABEL_719;
                    }
                  }
LABEL_720:
                  v791 = (void *)(v503 >> 3);
                  if ( v503 >> 3 )
                  {
                    v519 = (char *)v791;
                    v520 = v766;
                    v521 = dwBytes;
                    LODWORD(v768) = HIDWORD(v918) ^ 0xB1B54A58;
                    v522 = v506 + 2;
                    v523 = HIDWORD(v918) ^ 0xB1B54A58;
                    v797 = WORD1(v918);
                    v524 = WORD2(v918);
                    v784 = v509 + 7;
                    do
                    {
                      v525 = v522[1] | ((*v522 | ((*(v522 - 1) | (*(v522 - 2) << 8)) << 8)) << 8);
                      v526 = v522[5] | ((v522[4] | ((v522[3] | (v522[2] << 8)) << 8)) << 8);
                      v791 = v522 + 8;
                      v527 = v526 ^ v510;
                      v528 = v525 ^ HIDWORD(v918) ^ (v527 - 19032) ^ v420;
                      v529 = (__ROR4__(v528, 7) + WORD1(v918) * __ROR4__(v528 ^ HIDWORD(v918), 15)) ^ v527;
                      v530 = (v524 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
                      v531 = (__ROL4__(v530, 5) + HIWORD(v918) * __ROL4__(v530 ^ v524, 4)) ^ v529;
                      v532 = (HIDWORD(v918) - (v531 ^ 0xB1B54A58)) ^ v530;
                      v533 = (WORD1(v918) * (v532 - 19032) - (v532 >> 6)) ^ v531;
                      v534 = (19032 * (v524 ^ __ROR4__(v533, 15))) ^ v532;
                      v535 = (v524 * (HIWORD(v918) + __ROR4__(~v534, 3))) ^ v533;
                      v536 = (v535 - HIDWORD(v918) - 19032) ^ v534;
                      v537 = (v797 * (v536 ^ HIWORD(v918))) ^ __ROR4__(v536, 10) ^ v535;
                      v538 = __ROR4__(v537, 3) ^ (v524 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
                      v539 = (19032 * (__ROR4__(v538, 15) - HIWORD(v918))) ^ v537;
                      v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v524, 3)) ^ (v539 >> 1) ^ (19032
                                                                                              * (v539 ^ HIWORD(v918))) ^ v538;
                      v541 = (WORD1(v918) * (v540 - v524) - (v540 >> 13)) ^ v539;
                      v542 = __ROR4__(v541, 11) ^ (v524 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
                      v543 = (v542 + 1313519016 - HIWORD(v918)) ^ v541;
                      v544 = (19032 * (v543 ^ WORD1(v918)) - __ROR4__(v543, 7)) ^ v542;
                      v545 = (WORD1(v918) * __ROL4__(v544 ^ HIWORD(v918), 4) - __ROR4__(v544, 16)) ^ v543;
                      v546 = (__ROR4__(v545, 4) + v524 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
                      v547 = __ROR4__(v546, 9) ^ (HIWORD(v918) * __ROR4__(v546 + 1313519016, 4)) ^ v545;
                      v548 = (19032 * __ROL4__(v547 ^ HIDWORD(v918), 8) - __ROL4__(v547, 2)) ^ v546;
                      v549 = (WORD1(v918) * __ROR4__(HIDWORD(v918) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
                      v550 = (v549 >> 8) ^ (v524 * (v549 ^ WORD1(v918))) ^ v548;
                      v551 = v784;
                      v783 = v521 ^ v550;
                      v521 = v525;
                      v778 = v520 ^ v523 ^ v550 ^ v549;
                      v520 = v526;
                      *((char *)v784 - 4) = v783;
                      v783 = __ROR4__(v783, 8);
                      *v551 = v778;
                      v778 = __ROR4__(v778, 8);
                      *(v551 - 5) = v783;
                      v783 = __ROR4__(v783, 8);
                      *(v551 - 1) = v778;
                      v778 = __ROR4__(v778, 8);
                      *(v551 - 6) = v783;
                      v783 = __ROR4__(v783, 8);
                      *(v551 - 2) = v778;
                      v778 = __ROR4__(v778, 8);
                      *(v551 - 7) = v783;
                      *(v551 - 3) = v778;
                      LODWORD(v420) = __ROR4__(v783, 8);
                      v510 = __ROR4__(v778, 8);
                      v784 = v551 + 8;
                      v522 = (unsigned __int8 *)v791;
                      v783 = v420;
                      v778 = v510;
                      --v519;
                    }
                    while ( v519 );
                    v507 = v767;
                    v3 = v761;
                    v488 = (size_t *)v772;
                    v501 = v858;
                    v503 = (unsigned __int64)v818;
                  }
                  v552 = v507;
                  v553 = (void *)pcchLength;
                  *(_QWORD *)(pcchLength + v503) = v552;
                  v554 = v788;
                  v895 = v788;
                  v853 = v553;
                  v896 = &qword_18067BBB0;
                  v897 = 8LL;
                  v899 = 160LL;
                  v898 = xmmword_18067BB10;
                  v555 = GetProcessHeap();
                  v556 = HeapAlloc(v555, 8u, 0x30uLL);
                  v420 = 0LL;
                  v557 = v556;
                  if ( v556 )
                  {
                    *v556 = v554;
                    v558 = GetProcessHeap();
                    v559 = HeapAlloc(v558, 8u, v554);
                    v420 = 0LL;
                    if ( !v559 )
                      goto LABEL_730;
                    *((_QWORD *)v557 + 1) = v559;
                    memcpy_0(v559, (const void *)pcchLength, v554);
                    v557[4] = 160;
                    v560 = GetProcessHeap();
                    v561 = HeapAlloc(v560, 8u, 0xA0uLL);
                    v420 = 0LL;
                    if ( !v561 )
                      goto LABEL_730;
                    *((_QWORD *)v557 + 3) = v561;
                    *v561 = xmmword_18067BB10[0];
                    v561[1] = xmmword_18067BB10[1];
                    v561[2] = xmmword_18067BB10[2];
                    v561[3] = xmmword_18067BB10[3];
                    v561[4] = xmmword_18067BB10[4];
                    v561[5] = xmmword_18067BB10[5];
                    v561[6] = xmmword_18067BB10[6];
                    v561[7] = xmmword_18067BB10[7];
                    v561[8] = xmmword_18067BB10[8];
                    v561[9] = xmmword_18067BB10[9];
                    v557[8] = 8;
                    v562 = GetProcessHeap();
                    v563 = HeapAlloc(v562, 8u, 8uLL);
                    v420 = 0LL;
                    if ( v563 )
                    {
                      *((_QWORD *)v557 + 5) = v563;
                      v501 = v557;
                      *v563 = qword_18067BBB0;
                      v502 = 0;
                      v557 = 0LL;
                    }
                    else
                    {
LABEL_730:
                      v502 = -1073741801;
                    }
                    if ( v557 )
                    {
                      v788 = *((_QWORD *)v557 + 1);
                      if ( v788 )
                      {
                        v564 = GetProcessHeap();
                        HeapFree(v564, 0, (LPVOID)v788);
                        *((_QWORD *)v557 + 1) = 0LL;
                      }
                      v788 = *((_QWORD *)v557 + 3);
                      if ( v788 )
                      {
                        v565 = GetProcessHeap();
                        HeapFree(v565, 0, (LPVOID)v788);
                        *((_QWORD *)v557 + 3) = 0LL;
                      }
                      v788 = *((_QWORD *)v557 + 5);
                      if ( v788 )
                      {
                        v566 = GetProcessHeap();
                        HeapFree(v566, 0, (LPVOID)v788);
                        *((_QWORD *)v557 + 5) = 0LL;
                      }
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v557);
                      v420 = 0LL;
                    }
                  }
                  else
                  {
                    v502 = -1073741801;
                  }
                  if ( v502 >= 0 )
                  {
                    v836 = v501;
                    v501 = 0LL;
                  }
                  goto LABEL_742;
                }
              }
            }
LABEL_634:
            v427 = v765;
LABEL_635:
            v434 = v771;
LABEL_636:
            v786 = 0LL;
            v452 = v787;
            if ( v787 )
            {
              v453 = GetProcessHeap();
              HeapFree(v453, 0, v452);
              v420 = 0LL;
              v787 = 0LL;
            }
            v834 = 0LL;
            v454 = v835;
            if ( v835 )
            {
              v455 = GetProcessHeap();
              HeapFree(v455, 0, v454);
              v420 = 0LL;
              v835 = 0LL;
            }
            if ( v427 )
            {
              v456 = GetProcessHeap();
              HeapFree(v456, 0, v427);
              v420 = 0LL;
            }
            if ( v434 )
            {
              v457 = GetProcessHeap();
              HeapFree(v457, 0, v434);
              v420 = 0LL;
            }
            goto LABEL_644;
          }
          v479 = (unsigned int *)v787;
          v784 = v787;
          if ( !v451 )
          {
LABEL_678:
            v483 = RtlULongLongAdd(v479, 4LL, &v789);
            v420 = 0LL;
            if ( v483 < 0 || v484 + 3 > (_DWORD *)((char *)v787 + HIDWORD(v786)) )
              goto LABEL_634;
            v485 = v789;
            *v484 = 8;
            v478 = 4;
            *v485 = v892;
            goto LABEL_681;
          }
          while ( (int)RtlUIntAdd(4LL, *v479, &v768) >= 0 )
          {
            v860 = v768;
            if ( (int)RtlULongLongAdd(v480, (unsigned int)v768, &v784) < 0 )
            {
              v427 = v765;
              v420 = 0LL;
              goto LABEL_635;
            }
            v479 = (unsigned int *)v784;
            if ( v482 + 1 >= v481 )
              goto LABEL_678;
          }
LABEL_652:
          v420 = 0LL;
          goto LABEL_634;
        }
        v469 = (unsigned int *)v787;
        v784 = v787;
        if ( v451 )
        {
          while ( (int)RtlUIntAdd(4LL, *v469, &v768) >= 0 )
          {
            v859 = v768;
            if ( (int)RtlULongLongAdd(v470, (unsigned int)v768, &v784) < 0 )
              break;
            v469 = (unsigned int *)v784;
            if ( v472 + 1 >= v471 )
              goto LABEL_664;
          }
          goto LABEL_652;
        }
LABEL_664:
        v473 = RtlULongLongAdd(v469, 4LL, &v789);
        v420 = 0LL;
        v475 = v473;
        if ( v473 < 0 || (char *)v474 + v435 + 4 > (char *)v787 + HIDWORD(v786) )
          goto LABEL_634;
        v476 = (const void *)pcchLength;
        v477 = v789;
        *v474 = v435;
        memcpy_0(v477, v476, v435);
        v451 = v786 + 1;
        LODWORD(v786) = v786 + 1;
        v420 = 0LL;
      }
      else
      {
        v475 = -1073741811;
      }
      if ( v475 < 0 )
        goto LABEL_634;
      v468 = 4;
      goto LABEL_670;
    }
    memcpy_0(v11, v905, v870);
    v13 = v870;
    *(_QWORD *)v770 = v12;
    v873 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v15 = v795;
    v3 = v14;
    v761 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v795 = v15;
    if ( v14 < 0 )
      goto LABEL_604;
    v16 = RtlUIntAdd(0LL, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    v761 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_604;
    v18 = RtlUIntAdd(v17, (unsigned int)v9, &dwBytes_4);
    v761 = v18;
    v3 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v795 = v19;
    if ( v18 < 0 )
      goto LABEL_604;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v3 = v22 | v20;
    v761 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_604;
    v23 = RtlUIntAdd(v21, v13, &dwBytes_4);
    v761 = v23;
    v3 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v795 = v24;
    if ( v23 < 0 )
      goto LABEL_604;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v3 = v27 | v25;
    v761 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_604;
    v28 = RtlUIntAdd(v26, 8LL, &dwBytes_4);
    v761 = v28;
    v3 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v795 = v29;
    if ( v28 < 0 )
      goto LABEL_604;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v3 = v32 | v30;
    v761 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_604;
    if ( StringCchLengthW(L"Personalization-Enabled", v31, &pcchLength) < 0 )
      goto LABEL_49;
    v33 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v761 = v33;
    v3 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v795 = v34;
    if ( v33 < 0 )
      goto LABEL_604;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v3 = v37 | v35;
    v761 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_604;
    v38 = RtlUIntAdd(v36, v36, &dwBytes_4);
    v761 = v38;
    v3 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v795 = v39;
    if ( v38 < 0 )
      goto LABEL_604;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v3 = v42 | v40;
    v761 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_604;
    v43 = RtlUIntAdd(v41, v41, &dwBytes_4);
    v761 = v43;
    v3 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v795 = v44;
    if ( v43 < 0 )
      goto LABEL_604;
    v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
    v3 = v46 | v45;
    v761 = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_604;
    HIDWORD(v773) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
    {
      v3 = -1073741801;
LABEL_603:
      v761 = v3;
      goto LABEL_604;
    }
    v774 = v49;
    LODWORD(v773) = 0;
    v841 = 0;
    v3 = RtlULongLongAdd(v49, 4LL, &v789);
    v761 = v3;
    if ( v3 < 0 )
      goto LABEL_604;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(v773)) )
      goto LABEL_60;
    v53 = v789;
    *v51 = v52;
    *v53 = v841;
    v54 = v773 + 1;
    LODWORD(v773) = v773 + 1;
    if ( (_DWORD)v9 )
    {
      if ( v774 )
      {
        v57 = (unsigned int *)v774;
        v772 = (size_t)v774;
        if ( v54 )
        {
          while ( 1 )
          {
            v58 = RtlUIntAdd(4LL, *v57, &dwBytes_4);
            v761 = v58;
            v3 = v58;
            if ( v58 >= 0 )
              v60 = dwBytes_4;
            v820 = v60;
            if ( v58 < 0 )
              break;
            v761 = RtlULongLongAdd(v59, v60, &v772);
            v3 = v761;
            if ( v761 < 0 )
              break;
            v57 = (unsigned int *)v772;
            if ( v61 + 1 >= (unsigned int)v773 )
            {
              v52 = 4LL;
              goto LABEL_68;
            }
          }
        }
        else
        {
LABEL_68:
          v761 = RtlULongLongAdd(v57, v52, &v789);
          v3 = v761;
          if ( v761 >= 0 )
          {
            if ( (char *)v62 + v9 + 4 > (char *)v774 + HIDWORD(v773) )
              goto LABEL_60;
            v63 = v793;
            v64 = v789;
            *v62 = v9;
            memcpy_0(v64, v63, v9);
            LODWORD(v773) = v773 + 1;
          }
        }
      }
      else
      {
        v55 = RtlUIntAdd((unsigned int)v52, (unsigned int)v9, &dwBytes_4);
        v56 = v820;
        v3 = v55;
        v761 = v55;
        if ( v55 >= 0 )
          v56 = dwBytes_4;
        v820 = v56;
        if ( v55 >= 0 )
        {
          v761 = RtlUIntAdd(HIDWORD(v773), v56, (char *)&v773 + 4);
          v3 = v761;
          if ( v761 >= 0 )
          {
            LODWORD(v773) = v773 + 1;
            goto LABEL_73;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v761 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_604;
LABEL_73:
    if ( v13 )
    {
      if ( !v774 )
      {
        v65 = v13;
        v66 = 4LL;
        v67 = RtlUIntAdd(4LL, v65, &dwBytes_4);
        v68 = v821;
        v3 = v67;
        v761 = v67;
        if ( v67 >= 0 )
          v68 = dwBytes_4;
        v821 = v68;
        if ( v67 >= 0 )
        {
          v761 = RtlUIntAdd(HIDWORD(v773), v68, (char *)&v773 + 4);
          v3 = v761;
          if ( v761 >= 0 )
          {
            LODWORD(v773) = v773 + 1;
            goto LABEL_91;
          }
        }
LABEL_90:
        if ( v3 < 0 )
          goto LABEL_604;
LABEL_91:
        v906 = v873;
        if ( v774 )
        {
          v80 = (unsigned int *)v774;
          v772 = (size_t)v774;
          if ( (_DWORD)v773 )
          {
            while ( 1 )
            {
              v81 = RtlUIntAdd((unsigned int)v66, *v80, &dwBytes_4);
              v761 = v81;
              v3 = v81;
              if ( v81 >= 0 )
                v83 = dwBytes_4;
              v822 = v83;
              if ( v81 < 0 )
                break;
              v761 = RtlULongLongAdd(v82, v83, &v772);
              v3 = v761;
              if ( v761 < 0 )
                break;
              v80 = (unsigned int *)v772;
              if ( v84 + 1 >= (unsigned int)v773 )
                goto LABEL_105;
            }
          }
          else
          {
LABEL_105:
            v761 = RtlULongLongAdd(v80, v66, &v789);
            v3 = v761;
            if ( v761 >= 0 )
            {
              if ( v85 + 3 > (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                goto LABEL_60;
              v86 = v789;
              *v85 = 8;
              *v86 = v906;
              LODWORD(v773) = v773 + 1;
            }
          }
        }
        else
        {
          v78 = RtlUIntAdd((unsigned int)v66, 8LL, &dwBytes_4);
          v79 = v822;
          v3 = v78;
          v761 = v78;
          if ( v78 >= 0 )
            v79 = dwBytes_4;
          v822 = v79;
          if ( v78 >= 0 )
          {
            v761 = RtlUIntAdd(HIDWORD(v773), v79, (char *)&v773 + 4);
            v3 = v761;
            if ( v761 >= 0 )
            {
              LODWORD(v773) = v773 + 1;
              goto LABEL_109;
            }
          }
        }
        if ( v3 < 0 )
          goto LABEL_604;
LABEL_109:
        if ( StringCchLengthW(L"Personalization-Enabled", v79, &v772) >= 0 )
        {
          v761 = RtlULongLongAdd(v772, 1LL, &v772);
          v3 = v761;
          if ( v761 >= 0 )
          {
            if ( 2 * (_DWORD)v772 )
            {
              if ( v774 )
              {
                v89 = (unsigned int *)v774;
                v772 = (size_t)v774;
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v90 = RtlUIntAdd(4LL, *v89, &dwBytes_4);
                    v761 = v90;
                    v3 = v90;
                    if ( v90 >= 0 )
                      v93 = dwBytes_4;
                    v806 = v93;
                    if ( v90 < 0 )
                      break;
                    v761 = RtlULongLongAdd(v92, v93, &v772);
                    v3 = v761;
                    if ( v761 < 0 )
                    {
                      v50 = 0LL;
                      v66 = 4LL;
                      goto LABEL_131;
                    }
                    v89 = (unsigned int *)v772;
                    LODWORD(v50) = (_DWORD)v50 + 1;
                    if ( (unsigned int)v50 >= (unsigned int)v773 )
                      goto LABEL_124;
                  }
                  v50 = 0LL;
                  v66 = v91;
                }
                else
                {
LABEL_124:
                  v66 = 4LL;
                  v50 = 0LL;
                  v761 = RtlULongLongAdd(v89, 4LL, &v789);
                  v3 = v761;
                  if ( v761 >= 0 )
                  {
                    if ( (char *)v94 + v95 + 4 <= (char *)v774 + HIDWORD(v773) )
                    {
                      v96 = v789;
                      *v94 = v95;
                      memcpy_0(v96, L"Personalization-Enabled", (unsigned int)v95);
                      LODWORD(v773) = v773 + 1;
                    }
                    else
                    {
                      v3 = -1073741789;
                      v761 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v87 = RtlUIntAdd((unsigned int)v66, (unsigned int)(2 * v772), &dwBytes_4);
                v88 = v806;
                v3 = v87;
                v761 = v87;
                if ( v87 >= 0 )
                  v88 = dwBytes_4;
                v806 = v88;
                if ( v87 >= 0 )
                {
                  v761 = RtlUIntAdd(HIDWORD(v773), v88, (char *)&v773 + 4);
                  v3 = v761;
                  if ( v761 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
                    v3 = 0;
                    v761 = 0;
                  }
                }
              }
            }
            else
            {
              v3 = -1073741811;
              v761 = -1073741811;
            }
          }
LABEL_131:
          if ( v3 < 0 )
            goto LABEL_604;
          v842 = v812;
          if ( v774 )
          {
            v99 = (unsigned int *)v774;
            v772 = (size_t)v774;
            if ( (_DWORD)v773 )
            {
              while ( 1 )
              {
                v100 = RtlUIntAdd((unsigned int)v66, *v99, &dwBytes_4);
                v761 = v100;
                v3 = v100;
                if ( v100 >= 0 )
                  v102 = dwBytes_4;
                v808 = v102;
                if ( v100 < 0 )
                  break;
                v761 = RtlULongLongAdd(v101, v102, &v772);
                v3 = v761;
                if ( v761 < 0 )
                  break;
                v99 = (unsigned int *)v772;
                if ( v103 + 1 >= (unsigned int)v773 )
                  goto LABEL_144;
              }
            }
            else
            {
LABEL_144:
              v761 = RtlULongLongAdd(v99, v66, &v789);
              v3 = v761;
              if ( v761 >= 0 )
              {
                if ( v104 + 2 > (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                  goto LABEL_154;
                v105 = v789;
                *v104 = v66;
                *v105 = v842;
                LODWORD(v773) = v773 + 1;
              }
            }
          }
          else
          {
            v97 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
            v98 = v808;
            v3 = v97;
            v761 = v97;
            if ( v97 >= 0 )
              v98 = dwBytes_4;
            v808 = v98;
            if ( v97 >= 0 )
            {
              v761 = RtlUIntAdd(HIDWORD(v773), v98, (char *)&v773 + 4);
              v3 = v761;
              if ( v761 >= 0 )
              {
                LODWORD(v773) = v773 + 1;
LABEL_148:
                v805 = v66;
                if ( !v774 )
                {
                  v106 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v107 = v809;
                  v3 = v106;
                  v761 = v106;
                  if ( v106 >= 0 )
                    v107 = dwBytes_4;
                  v809 = v107;
                  if ( v106 >= 0 )
                  {
                    v761 = RtlUIntAdd(HIDWORD(v773), v107, (char *)&v773 + 4);
                    v3 = v761;
                    if ( v761 >= 0 )
                    {
                      LODWORD(v773) = v773 + 1;
                      goto LABEL_165;
                    }
                  }
LABEL_164:
                  if ( v3 < 0 )
                    goto LABEL_604;
LABEL_165:
                  v115 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v117 = v798;
                  v3 = v115;
                  v761 = v115;
                  if ( v115 >= 0 )
                    v117 = dwBytes_4;
                  v798 = v117;
                  if ( v115 < 0 )
                    goto LABEL_190;
                  dwBytes = v117;
                  v118 = RtlUIntAdd(v116, 8LL, &dwBytes_4);
                  v761 = v118;
                  v120 = v119;
                  v3 = v118;
                  if ( v118 >= 0 )
                    v120 = dwBytes_4;
                  v798 = v120;
                  if ( v118 < 0 )
                    goto LABEL_190;
                  v761 = RtlUIntAdd(v119, v120, &dwBytes);
                  v3 = v761;
                  if ( v761 < 0 )
                    goto LABEL_190;
                  v121 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v761 = v121;
                  v3 = v121;
                  if ( v121 >= 0 )
                    v122 = dwBytes_4;
                  v798 = v122;
                  if ( v121 < 0 )
                    goto LABEL_190;
                  v761 = RtlUIntAdd(dwBytes, v122, &dwBytes);
                  v3 = v761;
                  if ( v761 < 0 )
                    goto LABEL_190;
                  v123 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v761 = v123;
                  v3 = v123;
                  if ( v123 >= 0 )
                    v124 = dwBytes_4;
                  v798 = v124;
                  if ( v123 < 0 )
                    goto LABEL_190;
                  v761 = RtlUIntAdd(dwBytes, v124, &dwBytes);
                  v3 = v761;
                  if ( v761 < 0 )
                    goto LABEL_190;
                  v125 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v761 = v125;
                  v3 = v125;
                  if ( v125 >= 0 )
                    v126 = dwBytes_4;
                  v798 = v126;
                  if ( v125 < 0 )
                    goto LABEL_190;
                  v761 = RtlUIntAdd(dwBytes, v126, &dwBytes);
                  v3 = v761;
                  if ( v761 < 0 )
                    goto LABEL_190;
                  v127 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &dwBytes_4);
                  v761 = v127;
                  v3 = v127;
                  if ( v127 >= 0 )
                    v128 = dwBytes_4;
                  v798 = v128;
                  if ( v127 < 0 )
                  {
LABEL_190:
                    v129 = v805;
                  }
                  else
                  {
                    v3 = RtlUIntAdd(dwBytes, v128, &dwBytes);
                    v761 = v3;
                    v129 = v805;
                    if ( v3 >= 0 )
                      v129 = dwBytes;
                  }
                  v797 = v129;
                  if ( v3 < 0 )
                    goto LABEL_604;
                  v769 = 0LL;
                  v130 = 0;
                  v837 = 0LL;
                  v814 = 0LL;
                  v131 = 0LL;
                  dwBytes_4 = 0;
                  v794 = 0LL;
                  LODWORD(v792) = 0;
                  v771 = 0LL;
                  v784 = 0LL;
                  v811 = 0;
                  v871 = __rdtsc();
                  v796 = 8;
                  v133 = RtlUIntAdd(8LL, HIDWORD(v773), &v796);
                  if ( v133 >= 0 )
                  {
                    v134 = (v796 + 7) & 0xFFFFFFF8;
                    if ( v134 >= v796 )
                    {
                      v796 = (v796 + 7) & 0xFFFFFFF8;
                      v135 = v134;
                      v136 = GetProcessHeap();
                      v137 = HeapAlloc(v136, 8u, v135);
                      if ( v137 )
                      {
                        v918 = v137;
                        *v137 = v773;
                        v133 = RtlULongLongAdd(v137, 4LL, &v918);
                        if ( v133 < 0
                          || (v139 = v918,
                              *(_DWORD *)v918 = HIDWORD(v773),
                              v133 = RtlULongLongAdd(v139, v138, &v918),
                              v133 < 0) )
                        {
                          v132 = 0LL;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v137 + v796 - 8) = v871;
                          memcpy_0(v918, v774, HIDWORD(v773));
                          v769 = v137;
                          v132 = v137;
                          v137 = 0LL;
                          v130 = v796;
                        }
                        if ( v137 )
                        {
                          v140 = GetProcessHeap();
                          HeapFree(v140, 0, v137);
                          v132 = v769;
                        }
                      }
                      else
                      {
                        v133 = -1073741801;
                        v132 = 0LL;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
                      v133 = -1073741675;
                    }
                  }
                  v3 = v133 | 0x10000000;
                  v761 = v3;
                  if ( v3 < 0 )
                  {
LABEL_484:
                    v366 = v769;
                    if ( v769 )
                    {
                      v367 = GetProcessHeap();
                      HeapFree(v367, 0, v366);
                    }
                    v368 = v837;
                    if ( v837 )
                    {
                      v369 = (void *)*((_QWORD *)v837 + 1);
                      if ( v369 )
                      {
                        v370 = GetProcessHeap();
                        HeapFree(v370, 0, v369);
                        v368[1] = 0LL;
                      }
                      v371 = (void *)v368[3];
                      if ( v371 )
                      {
                        v372 = GetProcessHeap();
                        HeapFree(v372, 0, v371);
                        v368[3] = 0LL;
                      }
                      v373 = (void *)v368[5];
                      if ( v373 )
                      {
                        v374 = GetProcessHeap();
                        HeapFree(v374, 0, v373);
                        v368[5] = 0LL;
                      }
                      v375 = GetProcessHeap();
                      HeapFree(v375, 0, v368);
                      v368 = 0LL;
                      v837 = 0LL;
                    }
                    v376 = v814;
                    if ( v814 )
                    {
                      v377 = GetProcessHeap();
                      HeapFree(v377, 0, v376);
                    }
                    v378 = v794;
                    if ( v794 )
                    {
                      v379 = GetProcessHeap();
                      HeapFree(v379, 0, v378);
                    }
                    if ( v131 )
                    {
                      v380 = (void *)*((_QWORD *)v131 + 1);
                      if ( v380 )
                      {
                        v381 = GetProcessHeap();
                        HeapFree(v381, 0, v380);
                        *((_QWORD *)v131 + 1) = v368;
                      }
                      v382 = (void *)*((_QWORD *)v131 + 3);
                      if ( v382 )
                      {
                        v383 = GetProcessHeap();
                        HeapFree(v383, 0, v382);
                        *((_QWORD *)v131 + 3) = v368;
                      }
                      v384 = (void *)*((_QWORD *)v131 + 5);
                      if ( v384 )
                      {
                        v385 = GetProcessHeap();
                        HeapFree(v385, 0, v384);
                        *((_QWORD *)v131 + 5) = v368;
                      }
                      v386 = GetProcessHeap();
                      HeapFree(v386, 0, v131);
                    }
                    v387 = v784;
                    if ( v784 )
                    {
                      v388 = GetProcessHeap();
                      HeapFree(v388, 0, v387);
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    if ( !(_DWORD)v800 )
                      goto LABEL_515;
                    if ( v801 )
                    {
                      v793 = v801;
                      v761 = RtlULongLongAdd(v801, 4LL, &v793);
                      v3 = v761;
                      if ( v761 < 0 )
                      {
                        v389 = v846;
                        v390 = v882;
                      }
                      else
                      {
                        v390 = (int *)v793;
                        v846 = v389;
                        if ( !v389 )
                          v390 = 0LL;
                        v882 = v390;
                      }
                      if ( v761 < 0 )
                        goto LABEL_604;
                      if ( v389 != 4 )
                        goto LABEL_60;
                      v804 = *v390;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v761 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    v3 = v804;
                    if ( v804 == -805306333 )
                      v3 = -2147024774;
                    v761 = v3;
                    v804 = v3;
                    if ( v3 != -2147024774 && v3 < 0 )
                      goto LABEL_604;
                    if ( (_DWORD)v800 != 6 )
                    {
LABEL_515:
                      v3 = -1073425151;
                      goto LABEL_603;
                    }
                    if ( v801 )
                    {
                      v391 = v801;
                      v769 = v801;
                      do
                      {
                        v761 = RtlULongLongAdd(v391, 4LL, &v769);
                        v3 = v761;
                        if ( v761 < 0 )
                          goto LABEL_537;
                        v761 = RtlULongLongAdd(v769, v392, &v769);
                        v3 = v761;
                        if ( v761 < 0 )
                          goto LABEL_537;
                        v391 = v769;
                      }
                      while ( v393 == -1 );
                      v761 = RtlULongLongAdd(v769, 4LL, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                      {
LABEL_537:
                        v394 = v847;
                        v395 = v883;
                        goto LABEL_538;
                      }
                      v395 = v769;
                      v847 = v394;
                      if ( !v394 )
                        v395 = 0LL;
                      v883 = v395;
LABEL_538:
                      if ( v3 < 0 )
                        goto LABEL_604;
                      if ( v394 != 8 )
                        goto LABEL_60;
                      v888 = *v395;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v761 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    if ( v801 )
                    {
                      v396 = v801;
                      v769 = v801;
                      do
                      {
                        v761 = RtlULongLongAdd(v396, 4LL, &v769);
                        v3 = v761;
                        if ( v761 < 0 )
                          goto LABEL_552;
                        v761 = RtlULongLongAdd(v769, v397, &v769);
                        v3 = v761;
                        if ( v761 < 0 )
                          goto LABEL_552;
                        v396 = v769;
                      }
                      while ( (unsigned int)(v398 + 1) < 2 );
                      v761 = RtlULongLongAdd(v769, 4LL, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                      {
LABEL_552:
                        v399 = v848;
                        v400 = v884;
                        goto LABEL_553;
                      }
                      v400 = v769;
                      v848 = v399;
                      if ( !v399 )
                        v400 = 0LL;
                      v884 = v400;
LABEL_553:
                      if ( v3 < 0 )
                        goto LABEL_604;
                      if ( v399 != 4 )
                        goto LABEL_60;
                      v855 = *v400;
                    }
                    else
                    {
                      v3 = -1073741811;
                      v761 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    if ( !v801 )
                    {
                      v3 = -1073741811;
                      goto LABEL_603;
                    }
                    v401 = v801;
                    v769 = v801;
                    while ( 1 )
                    {
                      v761 = RtlULongLongAdd(v401, 4LL, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        break;
                      v761 = RtlULongLongAdd(v769, v402, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        break;
                      v401 = v769;
                      if ( (unsigned int)(v403 + 1) >= 3 )
                      {
                        v761 = RtlULongLongAdd(v769, 4LL, &v769);
                        v3 = v761;
                        if ( v761 >= 0 )
                        {
                          v405 = v769;
                          v849 = v404;
                          if ( !v404 )
                            v405 = 0LL;
                          v885 = v405;
                        }
                        break;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    v406 = (unsigned int *)v801;
                    v769 = v801;
                    do
                    {
                      v407 = *v406;
                      v761 = RtlULongLongAdd(v406, 4LL, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        goto LABEL_576;
                      v761 = RtlULongLongAdd(v769, v407, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        goto LABEL_576;
                      v406 = (unsigned int *)v769;
                    }
                    while ( (unsigned int)(v408 + 1) < 4 );
                    v761 = RtlULongLongAdd(v769, 4LL, &v769);
                    v3 = v761;
                    if ( v761 < 0 )
                    {
LABEL_576:
                      v409 = v851;
                      v410 = v886;
                      goto LABEL_577;
                    }
                    v410 = (unsigned int *)v769;
                    v851 = v409;
                    if ( !v409 )
                      v410 = 0LL;
                    v886 = v410;
LABEL_577:
                    if ( v3 < 0 )
                    {
                      v411 = v852;
                    }
                    else
                    {
                      if ( v409 != 4 )
                        goto LABEL_60;
                      v411 = *v410;
                      v852 = *v410;
                    }
                    if ( v3 < 0 )
                      goto LABEL_604;
                    v412 = (unsigned int *)v801;
                    v769 = v801;
                    do
                    {
                      v413 = *v412;
                      v761 = RtlULongLongAdd(v412, 4LL, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        goto LABEL_590;
                      v761 = RtlULongLongAdd(v769, v413, &v769);
                      v3 = v761;
                      if ( v761 < 0 )
                        goto LABEL_590;
                      v412 = (unsigned int *)v769;
                    }
                    while ( (unsigned int)(v416 + 1) < 5 );
                    v761 = RtlULongLongAdd(v769, 4LL, &v769);
                    v3 = v761;
                    if ( v761 < 0 )
                    {
LABEL_590:
                      v417 = v854;
                      v418 = v887;
                      goto LABEL_591;
                    }
                    v418 = v769;
                    v854 = v417;
                    if ( !v417 )
                      v418 = 0LL;
                    v887 = v418;
LABEL_591:
                    if ( v3 < 0 )
                    {
                      v419 = v828;
LABEL_595:
                      if ( v3 >= 0 )
                      {
                        if ( v873 == v888 )
                        {
                          v832 = v411;
                          v812 = v419;
                          v833 = v855;
                          if ( v411 > 4 || v414 > 4 )
                          {
                            v3 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(v869, v415, v414);
                            if ( v804 )
                              v3 = v804;
                          }
                          goto LABEL_603;
                        }
                        goto LABEL_515;
                      }
LABEL_604:
                      v4 = v765;
                      goto LABEL_605;
                    }
                    if ( v417 == 4 )
                    {
                      v419 = *v418;
                      v828 = *v418;
                      goto LABEL_595;
                    }
LABEL_60:
                    v3 = -1073741789;
                    goto LABEL_603;
                  }
                  v875 = 0LL;
                  v141 = 0LL;
                  v894 = 0LL;
                  v877 = 0LL;
                  v878 = 0LL;
                  lpMem = 0LL;
                  v874 = 0LL;
                  v793 = 0LL;
                  if ( v132 )
                  {
                    v143 = v130;
                    v772 = v130;
                    if ( v130 && (v791 = DirectUI::HAlloc((DirectUI *)(v130 + 8LL)), (v144 = (char *)v791) != 0LL) )
                    {
                      v145 = (unsigned __int8 *)v769;
                      v146 = 0;
                      v767 = 0;
                      v147 = 0LL;
                      if ( v143 )
                      {
                        do
                          v146 ^= *((_BYTE *)v769 + v147++);
                        while ( v147 < v143 );
                        v767 = v146;
                      }
                      v148 = 0;
                      v766 = 0;
                      dwBytes = 0;
                      v149 = -1;
                      v918 = (void *)0xC81ECB17B1B54A58LL;
                      v782 = 0;
                      v150 = v791;
                      v777 = -1;
                      v151 = v143 & 7;
                      if ( (v143 & 7) != 0 )
                      {
                        v766 = 0;
                        dwBytes = 0;
                        v152 = 0;
                        v153 = 56;
                        v154 = 0;
                        do
                        {
                          v155 = *v145++;
                          if ( v152 >= 4 )
                          {
                            v156 = (v155 << v153) | v766;
                            v766 = v156;
                          }
                          else
                          {
                            v156 = v766;
                            v154 |= v155 << (v153 - 32);
                          }
                          ++v152;
                          v153 -= 8;
                        }
                        while ( v152 < (int)v151 );
                        dwBytes = v154;
                        v148 = v154 ^ 0xB17A307A;
                        v157 = v156 ^ 0x42F6B18D;
                        v782 = v154 ^ 0xB17A307A;
                        v777 = v156 ^ 0x42F6B18D;
                        v158 = 0;
                        if ( (v143 & 7) != 0 )
                        {
                          do
                          {
                            pcchLength = (size_t)(v150 + 1);
                            if ( v158 >= 4 )
                            {
                              v157 = __ROL4__(v157, 8);
                              v159 = v157;
                            }
                            else
                            {
                              v148 = __ROL4__(v148, 8);
                              v159 = v148;
                            }
                            *v150 = v159;
                            ++v158;
                            v150 = (_BYTE *)pcchLength;
                          }
                          while ( v158 < (int)v151 );
                          v148 = v782;
                          v157 = v777;
                        }
                        if ( v151 <= 4 )
                        {
                          v149 = 0;
                          v777 = 0;
                          if ( v151 < 4 )
                          {
                            v148 = v148 >> (8 * (4 - v151)) << (8 * (4 - v151));
                            v782 = v148;
                          }
                        }
                        else
                        {
                          v149 = v157 >> (8 * (8 - v151)) << (8 * (8 - v151));
                          v777 = v149;
                        }
                      }
                      pcchLength = v143 >> 3;
                      if ( v143 >> 3 )
                      {
                        v160 = v145 + 2;
                        v161 = v766;
                        v162 = dwBytes;
                        v163 = WORD2(v918);
                        LODWORD(v768) = WORD1(v918);
                        v164 = v150 + 7;
                        v165 = pcchLength;
                        do
                        {
                          v166 = v160[1] | ((*v160 | ((*(v160 - 1) | (*(v160 - 2) << 8)) << 8)) << 8);
                          v167 = v160[5] | ((v160[4] | ((v160[3] | (v160[2] << 8)) << 8)) << 8);
                          pcchLength = (size_t)(v160 + 8);
                          v168 = v167 ^ v149;
                          v169 = HIDWORD(v918) ^ v148 ^ v166 ^ (v168 - 19032);
                          v170 = (__ROR4__(v169, 7) + WORD1(v918) * __ROR4__(v148 ^ v166 ^ (v168 - 19032), 15)) ^ v168;
                          v171 = (v163 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ v169;
                          v172 = (__ROL4__(v171, 5) + HIWORD(v918) * __ROL4__(v171 ^ v163, 4)) ^ v170;
                          v173 = (HIDWORD(v918) - (v172 ^ 0xB1B54A58)) ^ v171;
                          v174 = (WORD1(v918) * (v173 - 19032) - (v173 >> 6)) ^ v172;
                          v175 = (19032 * (v163 ^ __ROR4__(v174, 15))) ^ v173;
                          v176 = (v163 * (HIWORD(v918) + __ROR4__(~v175, 3))) ^ v174;
                          v177 = (v176 - 19032 - HIDWORD(v918)) ^ v175;
                          v178 = (v768 * (v177 ^ HIWORD(v918))) ^ __ROR4__(v177, 10) ^ v176;
                          v179 = __ROR4__(v178, 3) ^ (v163 * __ROL4__(v178 ^ 0x4A58, 6)) ^ v177;
                          v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v918))) ^ v178;
                          v181 = (v180 >> 15) ^ (19032 * __ROL4__(v180 - v163, 3)) ^ (v180 >> 1) ^ (19032
                                                                                                  * (v180 ^ HIWORD(v918))) ^ v179;
                          v182 = (WORD1(v918) * (v181 - v163) - (v181 >> 13)) ^ v180;
                          v183 = __ROR4__(v182, 11) ^ (v163 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
                          v184 = (v183 + 1313519016 - HIWORD(v918)) ^ v182;
                          v185 = (19032 * (v184 ^ WORD1(v918)) - __ROR4__(v184, 7)) ^ v183;
                          v186 = (WORD1(v918) * __ROL4__(v185 ^ HIWORD(v918), 4) - __ROR4__(v185, 16)) ^ v184;
                          v187 = (__ROR4__(v186, 4) + v163 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
                          v188 = __ROR4__(v187, 9) ^ (HIWORD(v918) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
                          v189 = (19032 * __ROL4__(HIDWORD(v918) ^ v188, 8) - __ROL4__(v188, 2)) ^ v187;
                          v190 = (WORD1(v918) * __ROR4__(HIDWORD(v918) - v189, 11) - __ROR4__(v189, 12)) ^ v188;
                          v191 = (v190 >> 8) ^ (v163 * (v190 ^ WORD1(v918))) ^ v189;
                          v192 = v191 ^ v190 ^ 0xB1B54A58;
                          v193 = v162 ^ v191;
                          v162 = v166;
                          v782 = v193;
                          v777 = v161 ^ HIDWORD(v918) ^ v192;
                          v161 = v167;
                          *(v164 - 4) = v193;
                          v782 = __ROR4__(v782, 8);
                          v160 = (unsigned __int8 *)pcchLength;
                          *v164 = v777;
                          v777 = __ROR4__(v777, 8);
                          *(v164 - 5) = v782;
                          v782 = __ROR4__(v782, 8);
                          *(v164 - 1) = v777;
                          v777 = __ROR4__(v777, 8);
                          *(v164 - 6) = v782;
                          v782 = __ROR4__(v782, 8);
                          *(v164 - 2) = v777;
                          v777 = __ROR4__(v777, 8);
                          *(v164 - 7) = v782;
                          *(v164 - 3) = v777;
                          v164 += 8;
                          v148 = __ROR4__(v782, 8);
                          v149 = __ROR4__(v777, 8);
                          v782 = v148;
                          v777 = v149;
                          --v165;
                        }
                        while ( v165 );
                        v146 = v767;
                        v141 = v793;
                        v143 = v772;
                        v144 = (char *)v791;
                      }
                      v194 = v143 + 8;
                      *(_QWORD *)&v144[v143] = v146;
                      lpMem = v144;
                      v874 = v143 + 8;
                      v894 = 8LL;
                      v875 = &qword_18067BBB0;
                      v878 = 160LL;
                      v877 = xmmword_18067BB10;
                      v195 = GetProcessHeap();
                      v196 = HeapAlloc(v195, 8u, 0x30uLL);
                      v197 = v196;
                      if ( v196 )
                      {
                        *v196 = v194;
                        v198 = GetProcessHeap();
                        v199 = HeapAlloc(v198, 8u, v194);
                        if ( !v199 )
                          goto LABEL_238;
                        *((_QWORD *)v197 + 1) = v199;
                        memcpy_0(v199, v144, v194);
                        v197[4] = 160;
                        v200 = GetProcessHeap();
                        v201 = HeapAlloc(v200, 8u, 0xA0uLL);
                        if ( !v201 )
                          goto LABEL_238;
                        *((_QWORD *)v197 + 3) = v201;
                        *v201 = xmmword_18067BB10[0];
                        v201[1] = xmmword_18067BB10[1];
                        v201[2] = xmmword_18067BB10[2];
                        v201[3] = xmmword_18067BB10[3];
                        v201[4] = xmmword_18067BB10[4];
                        v201[5] = xmmword_18067BB10[5];
                        v201[6] = xmmword_18067BB10[6];
                        v201[7] = xmmword_18067BB10[7];
                        v201[8] = xmmword_18067BB10[8];
                        v201[9] = xmmword_18067BB10[9];
                        v197[8] = 8;
                        v202 = GetProcessHeap();
                        v203 = HeapAlloc(v202, 8u, 8uLL);
                        if ( v203 )
                        {
                          *((_QWORD *)v197 + 5) = v203;
                          v141 = v197;
                          *v203 = qword_18067BBB0;
                          v142 = 0;
                          v197 = 0LL;
                        }
                        else
                        {
LABEL_238:
                          v142 = -1073741801;
                        }
                        if ( v197 )
                        {
                          v204 = (void *)*((_QWORD *)v197 + 1);
                          if ( v204 )
                          {
                            v205 = GetProcessHeap();
                            HeapFree(v205, 0, v204);
                            *((_QWORD *)v197 + 1) = 0LL;
                          }
                          v206 = (void *)*((_QWORD *)v197 + 3);
                          if ( v206 )
                          {
                            v207 = GetProcessHeap();
                            HeapFree(v207, 0, v206);
                            *((_QWORD *)v197 + 3) = 0LL;
                          }
                          v208 = (void *)*((_QWORD *)v197 + 5);
                          if ( v208 )
                          {
                            v209 = GetProcessHeap();
                            HeapFree(v209, 0, v208);
                            *((_QWORD *)v197 + 5) = 0LL;
                          }
                          v210 = GetProcessHeap();
                          HeapFree(v210, 0, v197);
                        }
                      }
                      else
                      {
                        v142 = -1073741801;
                      }
                      if ( v142 >= 0 )
                      {
                        v837 = v141;
                        v141 = 0LL;
                      }
                    }
                    else
                    {
                      v142 = -1073741823;
                    }
                    v50 = lpMem;
                    if ( lpMem )
                    {
                      v211 = GetProcessHeap();
                      HeapFree(v211, 0, v50);
                      v50 = 0LL;
                      lpMem = 0LL;
                    }
                    if ( v141 )
                    {
                      v212 = (void *)v141[1];
                      if ( v212 )
                      {
                        v213 = GetProcessHeap();
                        HeapFree(v213, 0, v212);
                        v141[1] = 0LL;
                      }
                      v214 = (void *)v141[3];
                      if ( v214 )
                      {
                        v215 = GetProcessHeap();
                        HeapFree(v215, 0, v214);
                        v141[3] = 0LL;
                      }
                      v50 = (void *)v141[5];
                      if ( v50 )
                      {
                        v216 = GetProcessHeap();
                        HeapFree(v216, 0, v50);
                        v50 = 0LL;
                        v141[5] = 0LL;
                      }
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v141);
                    }
                  }
                  else
                  {
                    v142 = -1073741811;
                  }
                  v3 = v142 | 0x10000000;
                  v761 = v3;
                  if ( v3 < 0 )
                    goto LABEL_483;
                  v218 = (const void **)v837;
                  dwBytes = 4;
                  v219 = RtlUIntAdd(4LL, *(unsigned int *)v837, &dwBytes);
                  if ( v219 < 0
                    || (v219 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v219 < 0)
                    || (v219 = RtlUIntAdd(dwBytes, *((unsigned int *)v218 + 4), &dwBytes), v219 < 0)
                    || (v219 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v219 < 0) )
                  {
                    v220 = v819;
                  }
                  else
                  {
                    v219 = RtlUIntAdd(dwBytes, *((unsigned int *)v218 + 8), &dwBytes);
                    v220 = v819;
                    if ( v219 >= 0 )
                      v220 = dwBytes;
                    v819 = v220;
                  }
                  if ( v219 >= 0 )
                  {
                    v221 = v220;
                    v222 = GetProcessHeap();
                    v223 = HeapAlloc(v222, 8u, v221);
                    if ( v223 )
                    {
                      *v223 = *(_DWORD *)v218;
                      v918 = v223;
                      v219 = RtlULongLongAdd(v223, 4LL, &v918);
                      if ( v219 >= 0 )
                      {
                        memcpy_0(v918, v218[1], *(unsigned int *)v218);
                        v219 = RtlULongLongAdd(v918, *(unsigned int *)v218, &v918);
                        if ( v219 >= 0 )
                        {
                          v224 = v918;
                          *(_DWORD *)v918 = *((_DWORD *)v218 + 4);
                          v219 = RtlULongLongAdd(v224, 4LL, &v918);
                          if ( v219 >= 0 )
                          {
                            memcpy_0(v918, v218[3], *((unsigned int *)v218 + 4));
                            v219 = RtlULongLongAdd(v918, *((unsigned int *)v218 + 4), &v918);
                            if ( v219 >= 0 )
                            {
                              v225 = v918;
                              *(_DWORD *)v918 = *((_DWORD *)v218 + 8);
                              v219 = RtlULongLongAdd(v225, 4LL, &v918);
                              if ( v219 >= 0 )
                              {
                                memcpy_0(v918, v218[5], *((unsigned int *)v218 + 8));
                                v219 = RtlULongLongAdd(v918, *((unsigned int *)v218 + 8), &v918);
                                if ( v219 >= 0 )
                                {
                                  v814 = v223;
                                  v223 = 0LL;
                                  dwBytes_4 = v819;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v223 )
                      {
                        v226 = GetProcessHeap();
                        HeapFree(v226, 0, v223);
                      }
                    }
                    else
                    {
                      v219 = -1073741801;
                    }
                    v50 = 0LL;
                  }
                  v3 = v219 | 0x10000000;
                  v761 = v3;
                  if ( v3 < 0 )
                    goto LABEL_483;
                  v879 = v50;
                  v843 = (int)v50;
                  v880 = v50;
                  v844 = (int)v50;
                  v810 = 8;
                  v227 = RtlUIntAdd(8LL, v797, &v810);
                  v3 = v227 | 0x10000000;
                  v761 = v227 | 0x10000000;
                  if ( v227 < 0 )
                  {
                    v230 = 0LL;
                  }
                  else
                  {
                    v229 = (v810 + 7) & 0xFFFFFFF8;
                    if ( v229 >= v810 )
                    {
                      v827 = (v810 + 7) & 0xFFFFFFF8;
                      v231 = RtlUIntAdd(v229, v228, &v827);
                      v232 = v825;
                      v230 = 0LL;
                      v761 = v231;
                      v3 = v231;
                      if ( v231 >= 0 )
                        v232 = v827;
                      v825 = v232;
                    }
                    else
                    {
                      v3 = -1073741675;
                      v761 = -1073741675;
                      v230 = 0LL;
                    }
                    if ( v3 < 0 )
                      goto LABEL_483;
                    if ( !v774 || (unsigned int)v773 <= 1 )
                      goto LABEL_300;
                    v233 = (unsigned int *)v774;
                    v918 = v774;
                    do
                    {
                      v234 = *v233;
                      v761 = RtlULongLongAdd(v233, 4LL, &v918);
                      v3 = v761;
                      if ( v761 < 0 )
                      {
                        v230 = 0LL;
                        goto LABEL_302;
                      }
                      v235 = RtlULongLongAdd(v918, v234, &v918);
                      v230 = 0LL;
                      v761 = v235;
                      v3 = v235;
                      if ( v235 < 0 )
                        goto LABEL_302;
                      v233 = (unsigned int *)v918;
                    }
                    while ( v236 == -1 );
                    v761 = RtlULongLongAdd(v918, 4LL, &v918);
                    v3 = v761;
                    if ( v761 >= 0 )
                    {
                      v238 = v918;
                      v843 = v237;
                      if ( !v237 )
                        v238 = 0LL;
                      v879 = v238;
                    }
LABEL_302:
                    if ( v3 < 0 )
                      goto LABEL_483;
                    if ( (unsigned int)v773 > 2 )
                    {
                      v239 = (unsigned int *)v774;
                      v918 = v774;
                      do
                      {
                        v240 = *v239;
                        v761 = RtlULongLongAdd(v239, 4LL, &v918);
                        v3 = v761;
                        if ( v761 < 0 )
                        {
                          v230 = 0LL;
                          goto LABEL_313;
                        }
                        v242 = RtlULongLongAdd(v918, v240, &v918);
                        v230 = 0LL;
                        v761 = v242;
                        v3 = v242;
                        if ( v242 < 0 )
                          goto LABEL_313;
                        v239 = (unsigned int *)v918;
                      }
                      while ( (unsigned int)(v243 + 1) < 2 );
                      v761 = RtlULongLongAdd(v918, 4LL, &v918);
                      v3 = v761;
                      if ( v761 >= 0 )
                      {
                        v245 = v918;
                        LODWORD(v50) = v244;
                        v844 = v244;
                        if ( !v244 )
                          v245 = 0LL;
                        v880 = v245;
                      }
LABEL_313:
                      if ( v3 < 0 )
                        goto LABEL_483;
                      dwBytes = 4;
                      v761 = RtlUIntAdd(4LL, v241, &dwBytes);
                      v3 = v761;
                      if ( v761 < 0
                        || (v761 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v761, v761 < 0)
                        || (v761 = RtlUIntAdd(dwBytes, v246, &dwBytes), v3 = v761, v761 < 0)
                        || (v761 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v761, v761 < 0) )
                      {
                        v247 = v826;
                      }
                      else
                      {
                        v3 = RtlUIntAdd(dwBytes, (unsigned int)v50, &dwBytes);
                        v761 = v3;
                        v247 = v826;
                        if ( v3 >= 0 )
                          v247 = dwBytes;
                        v826 = v247;
                      }
                      if ( v3 < 0 )
                        goto LABEL_483;
                      if ( v247 > 0x400000 )
                      {
                        v3 = -2147418113;
LABEL_482:
                        v761 = v3;
                        goto LABEL_483;
                      }
                      LODWORD(v792) = v247;
                    }
                    else
                    {
LABEL_300:
                      v3 = -1073741811;
                      v761 = -1073741811;
                    }
                  }
                  if ( v3 < 0 )
                    goto LABEL_483;
                  v248 = v792;
                  v249 = GetProcessHeap();
                  v250 = (unsigned int *)HeapAlloc(v249, 8u, v248);
                  if ( v250 )
                  {
                    v251 = v250;
                    v794 = v250;
                    v3 = 0x10000000;
                  }
                  else
                  {
                    v251 = (unsigned int *)v794;
                    v3 = -805306345;
                  }
                  v761 = v3;
                  if ( v3 < 0 )
                    goto LABEL_483;
                  if ( !v814 || !v251 )
                  {
                    v3 = -2147024809;
                    goto LABEL_482;
                  }
                  v911[0] = v814;
                  v912 = dwBytes_4;
                  v913 = v792;
                  v911[1] = v251;
                  v914 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v252 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v253 = ((__int64 (__fastcall *)(__int64, _QWORD *))v252)(134LL, v911);
                    v254 = v792;
                    v3 = v253 | 0x10000000;
                    if ( v253 >= 0 )
                      v254 = v913;
                    LODWORD(v792) = v254;
                  }
                  else
                  {
                    v255 = GetLastError();
                    v761 = v255;
                    v3 = v255;
                    if ( v255 > 0 )
                    {
                      v3 = (unsigned __int16)v255 | 0x80070000;
                      v761 = v3;
                    }
                    v254 = v792;
                    if ( v3 < 0 )
                    {
LABEL_345:
                      if ( v3 == -805306333 )
                      {
                        v3 = -2147024774;
                        goto LABEL_482;
                      }
                      if ( v3 >= 0 )
                      {
                        v793 = 0LL;
                        if ( v254 >= 4 )
                        {
                          v256 = *v251;
                          v257 = v251 + 1;
                          if ( v251 + 1 < v251 )
                            goto LABEL_403;
                          if ( v254 - 4 >= (unsigned int)v256 )
                          {
                            v258 = (unsigned int *)((char *)v257 + v256);
                            pcchLength = (size_t)v257 + v256;
                            if ( (unsigned int *)((char *)v257 + v256) < v257 || (unsigned int)v256 >= 0xFFFFFFFC )
                              goto LABEL_403;
                            if ( v254 - ((_DWORD)v256 + 4) >= 4 )
                            {
                              v259 = *v258;
                              v260 = v258 + 1;
                              if ( v258 + 1 < v258 )
                                goto LABEL_403;
                              v261 = v256 + 8;
                              if ( (int)v256 + 8 < (unsigned int)(v256 + 4) )
                                goto LABEL_403;
                              if ( v254 - v261 >= (unsigned int)v259 )
                              {
                                v262 = (unsigned int *)((char *)v260 + v259);
                                if ( (unsigned int *)((char *)v260 + v259) < v260 )
                                  goto LABEL_403;
                                v263 = v261 + v259;
                                if ( v261 + (unsigned int)v259 < v261 )
                                  goto LABEL_403;
                                if ( v254 - v263 >= 4 )
                                {
                                  v264 = *v262;
                                  v772 = (size_t)(v262 + 1);
                                  if ( v262 + 1 >= v262 )
                                  {
                                    v265 = v263 + 4;
                                    if ( v263 + 4 >= v263 )
                                    {
                                      if ( v254 - v265 < (unsigned int)v264 )
                                      {
LABEL_369:
                                        v268 = -1073741762;
                                        v230 = 0LL;
                                        goto LABEL_404;
                                      }
                                      if ( v265 + (unsigned int)v264 >= v265 )
                                      {
                                        if ( v254 == v265 + (_DWORD)v264
                                          && (unsigned int)(v264 + v259 + v256) + 12LL == v254 )
                                        {
                                          v266 = GetProcessHeap();
                                          v267 = HeapAlloc(v266, 8u, 0x30uLL);
                                          if ( !v267 )
                                          {
                                            v268 = -1073741801;
                                            v230 = 0LL;
LABEL_392:
                                            v131 = v793;
                                            v283 = v230;
                                            if ( v268 < 0 )
                                            {
                                              v283 = v793;
                                              v131 = v230;
                                            }
                                            v771 = v131;
                                            if ( v283 )
                                            {
                                              v284 = (void *)v283[1];
                                              if ( v284 )
                                              {
                                                v285 = GetProcessHeap();
                                                HeapFree(v285, 0, v284);
                                                v283[1] = 0LL;
                                              }
                                              v286 = (void *)v283[3];
                                              if ( v286 )
                                              {
                                                v287 = GetProcessHeap();
                                                HeapFree(v287, 0, v286);
                                                v283[3] = 0LL;
                                              }
                                              v230 = (_QWORD *)v283[5];
                                              if ( v230 )
                                              {
                                                v288 = GetProcessHeap();
                                                HeapFree(v288, 0, v230);
                                                v230 = 0LL;
                                                v283[5] = 0LL;
                                              }
                                              v289 = GetProcessHeap();
                                              HeapFree(v289, 0, v283);
                                              v771 = v131;
                                            }
LABEL_405:
                                            v3 = v268 | 0x10000000;
                                            v761 = v3;
                                            if ( v3 < 0 )
                                              goto LABEL_484;
                                            v824 = (DirectUI *)v230;
                                            v872 = v230;
                                            if ( !v131
                                              || (v793 = (void *)*((_QWORD *)v131 + 1)) == 0LL
                                              || (v290 = *v131) == 0 )
                                            {
                                              v3 = -805306355;
                                              v761 = -805306355;
                                              goto LABEL_484;
                                            }
                                            v797 = (unsigned int)v230;
                                            v291 = v290 - 8LL;
                                            pcchLength = v291;
                                            v772 = (size_t)DirectUI::HAlloc((DirectUI *)v291);
                                            v292 = (DirectUI *)v772;
                                            if ( !v772 )
                                            {
                                              v343 = v824;
                                              goto LABEL_443;
                                            }
                                            v293 = (unsigned __int8 *)v793;
                                            v918 = (void *)0x7F1137FAB69605ELL;
                                            v294 = 0;
                                            v767 = 0;
                                            v295 = (_BYTE *)v772;
                                            v780 = 0;
                                            v296 = 0;
                                            v297 = v291 & 7;
                                            if ( (v291 & 7) != 0 )
                                            {
                                              v775 = -1;
                                              v298 = 0;
                                              dwBytes = 0;
                                              v299 = 56;
                                              do
                                              {
                                                v300 = *v293++;
                                                if ( v296 >= 4 )
                                                {
                                                  v301 = dwBytes;
                                                  v298 |= v300 << v299;
                                                }
                                                else
                                                {
                                                  v301 = (v300 << (v299 - 32)) | dwBytes;
                                                  dwBytes = v301;
                                                }
                                                ++v296;
                                                v299 -= 8;
                                              }
                                              while ( v296 < (int)v297 );
                                              v762 = v298;
                                              v296 = v301 ^ 0x92F65A5;
                                              v302 = v298 ^ 0x699A899C;
                                              v780 = v301 ^ 0x92F65A5;
                                              v303 = 0;
                                              v775 = v298 ^ 0x699A899C;
                                              if ( (v291 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v303 >= 4 )
                                                  {
                                                    v302 = __ROL4__(v302, 8);
                                                    v304 = v302;
                                                  }
                                                  else
                                                  {
                                                    v296 = __ROL4__(v296, 8);
                                                    v304 = v296;
                                                  }
                                                  ++v303;
                                                  *v295++ = v304;
                                                }
                                                while ( v303 < (int)v297 );
                                                v296 = v780;
                                                v302 = v775;
                                              }
                                              if ( v297 <= 4 )
                                              {
                                                v305 = 0LL;
                                                v775 = 0;
                                                if ( v297 < 4 )
                                                {
                                                  v296 = (unsigned int)v296 >> (8 * (4 - v297)) << (8 * (4 - v297));
                                                  v780 = v296;
                                                }
LABEL_429:
                                                v306 = v291 >> 3;
                                                if ( v291 >> 3 )
                                                {
                                                  v307 = HIDWORD(v918);
                                                  v308 = v295 + 7;
                                                  v309 = v762;
                                                  v310 = v293 + 2;
                                                  dwBytes_4 = WORD2(v918);
                                                  LODWORD(v768) = WORD1(v918);
                                                  v766 = 24670;
                                                  v311 = dwBytes;
                                                  do
                                                  {
                                                    v312 = v310[1] | ((*v310 | ((*(v310 - 1) | (*(v310 - 2) << 8)) << 8)) << 8);
                                                    v313 = v312 ^ v296;
                                                    v314 = v310[5] | ((v310[4] | ((v310[3] | (v310[2] << 8)) << 8)) << 8);
                                                    v791 = v310 + 8;
                                                    v315 = v307 ^ v313 ^ v314 ^ v305 ^ 0xAB69605E;
                                                    v316 = (__ROL4__(v315, 10)
                                                          + dwBytes_4 * __ROL4__(v315 + 1419157410, 5)) ^ v313;
                                                    v317 = (WORD1(v918) * __ROR4__(v316 + v307, 9) - __ROL4__(v316, 2)) ^ v315;
                                                    v318 = (v766 * (v317 - dwBytes_4) - (v317 >> 13)) ^ v316;
                                                    v319 = (HIWORD(v918) * __ROL4__(WORD1(v918) ^ v318, 6)
                                                          - __ROL4__(v318, 2)) ^ v317;
                                                    v320 = (v307 - (v319 ^ 0xAB69605E)) ^ v318;
                                                    v321 = (v768 * (v320 ^ dwBytes_4)) ^ __ROR4__(v320, 6) ^ v319;
                                                    v322 = (__ROL4__(v321, 2) + v766 * __ROR4__(v321 + v307, 15)) ^ v320;
                                                    v323 = (HIWORD(v918) * __ROR4__(v322 + 1419157410, 14)
                                                          - __ROL4__(v322, 8)) ^ v321;
                                                    v324 = __ROR4__(v323, 10) ^ (dwBytes_4
                                                                               * __ROR4__(v323 ^ 0xAB69605E, 12)) ^ v322;
                                                    v325 = (v324 >> 10) ^ (WORD1(v918) * (HIWORD(v918) ^ v324)) ^ v323;
                                                    v326 = (HIWORD(v918) * (v766 + __ROR4__(~v325, 5))) ^ v324;
                                                    v327 = (v326 - HIWORD(v918)) ^ 0xAB69605E ^ v325;
                                                    v328 = ((v327 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v918) ^ v327, 2)) ^ v326;
                                                    v329 = (__ROL4__(v328, 7) + WORD1(v918) * __ROR4__(v328 - v307, 6)) ^ v327;
                                                    v330 = (v766 * (v329 ^ dwBytes_4) + __ROR4__(v329, 9)) ^ v328;
                                                    v331 = (__ROL4__(v330, 7)
                                                          + HIWORD(v918) * __ROL4__(WORD1(v918) ^ v330, 5)) ^ v329;
                                                    v332 = v307 ^ v330 ^ v331 ^ 0xAB69605E;
                                                    v333 = (dwBytes_4 * (__ROR4__(v332, 3) - WORD1(v918))) ^ v331;
                                                    v334 = (v766 * __ROR4__(v333 - v307, 1) - __ROR4__(v333, 6)) ^ v332;
                                                    v335 = (__ROL4__(v334, 14)
                                                          + HIWORD(v918) * __ROL4__(v334 - 1419157410, 3)) ^ v333;
                                                    v336 = (dwBytes_4 * __ROL4__(v335 - 1419157410, 15)
                                                          - __ROR4__(v335, 14)) ^ v334;
                                                    v337 = (v336 >> 3) ^ (WORD1(v918) * (v766 ^ v336)) ^ v335;
                                                    v338 = __ROL4__(v337, 2);
                                                    v339 = __ROL4__(v307 ^ v337, 4);
                                                    v340 = v309 ^ v337;
                                                    v309 = v314;
                                                    v775 = v340;
                                                    v341 = v311 ^ v338 ^ (v766 * v339);
                                                    v311 = v312;
                                                    v780 = v341 ^ v336;
                                                    *(v308 - 4) = v341 ^ v336;
                                                    v780 = __ROR4__(v780, 8);
                                                    v310 = (unsigned __int8 *)v791;
                                                    *v308 = v775;
                                                    v308 += 8;
                                                    v775 = __ROR4__(v775, 8);
                                                    *(v308 - 13) = v780;
                                                    v780 = __ROR4__(v780, 8);
                                                    *(v308 - 9) = v775;
                                                    v775 = __ROR4__(v775, 8);
                                                    *(v308 - 14) = v780;
                                                    v780 = __ROR4__(v780, 8);
                                                    *(v308 - 10) = v775;
                                                    v775 = __ROR4__(v775, 8);
                                                    *(v308 - 15) = v780;
                                                    *(v308 - 11) = v775;
                                                    v296 = __ROR4__(v780, 8);
                                                    v305 = (unsigned int)__ROR4__(v775, 8);
                                                    v780 = v296;
                                                    v775 = v305;
                                                    --v306;
                                                  }
                                                  while ( v306 );
                                                  v294 = v767;
                                                  v291 = pcchLength;
                                                  v292 = (DirectUI *)v772;
                                                }
                                                for ( j = 0LL; j < v291; ++j )
                                                  v294 ^= *((_BYTE *)v292 + j);
                                                if ( v294 == *(_QWORD *)((char *)v793 + v291) )
                                                {
                                                  v343 = v292;
                                                  v824 = v292;
                                                  v872 = (_QWORD *)v291;
                                                  v292 = 0LL;
                                                  v344 = v797;
                                                }
                                                else
                                                {
                                                  v343 = v824;
                                                  v344 = -1073425151;
                                                }
                                                if ( v292 )
                                                {
                                                  DirectUI::HFree(v292, (void *)v305);
                                                  v343 = v824;
                                                }
                                                if ( v344 >= 0 )
                                                {
                                                  v345 = (unsigned int)v872;
                                                  v3 = 0x10000000;
                                                  v784 = v343;
                                                  v343 = 0LL;
                                                  v811 = (unsigned int)v872;
                                                  v824 = 0LL;
                                                  goto LABEL_444;
                                                }
LABEL_443:
                                                v345 = v811;
                                                v3 = -805306367;
LABEL_444:
                                                v761 = v3;
                                                if ( v343 )
                                                {
                                                  v346 = GetProcessHeap();
                                                  HeapFree(v346, 0, v343);
                                                  v345 = v811;
                                                  v824 = 0LL;
                                                }
                                                if ( v3 < 0 )
                                                  goto LABEL_483;
                                                v766 = 0;
                                                v918 = v784;
                                                if ( v345 >= 4 )
                                                {
                                                  dwBytes_4 = *(_DWORD *)v784;
                                                  v348 = RtlULongLongAdd(v784, 4LL, &v918);
                                                  if ( v348 < 0 )
                                                    goto LABEL_481;
                                                  v348 = RtlUIntAdd(0LL, v347, &v766);
                                                  if ( v348 < 0 )
                                                    goto LABEL_481;
                                                  if ( v349 - v766 >= v350 )
                                                  {
                                                    v351 = *(unsigned int *)v918;
                                                    v348 = RtlULongLongAdd(v918, v350, &v918);
                                                    if ( v348 < 0 )
                                                      goto LABEL_481;
                                                    v348 = RtlUIntAdd(v766, v352, &v766);
                                                    if ( v348 < 0 )
                                                      goto LABEL_481;
                                                    if ( v353 - v766 >= (unsigned int)v351 )
                                                    {
                                                      v348 = RtlUIntAdd(v766, (unsigned int)v351, &v766);
                                                      if ( v348 < 0 )
                                                        goto LABEL_481;
                                                      v356 = v918;
                                                      if ( (unsigned __int64)v354 + v355 >= (unsigned __int64)v918
                                                                                          + v351
                                                        && v355 + v354 - (_QWORD)v918 - v351 < 8 )
                                                      {
                                                        v766 = 0;
                                                        v357 = 0LL;
                                                        v772 = 0LL;
                                                        v348 = 0;
                                                        if ( !v918 )
                                                        {
LABEL_470:
                                                          if ( (_DWORD)v351 )
                                                          {
                                                            v365 = GetProcessHeap();
                                                            v357 = HeapAlloc(v365, 8u, v351);
                                                            v772 = (size_t)v357;
                                                            if ( !v357 )
                                                            {
                                                              v348 = -1073741801;
                                                              goto LABEL_478;
                                                            }
                                                            v348 = 0;
                                                          }
                                                          if ( v356 )
                                                          {
                                                            memcpy_0(v357, v356, v351);
                                                            v357 = (void *)v772;
                                                          }
                                                          v801 = v357;
                                                          v800 = __PAIR64__(v351, v766);
LABEL_478:
                                                          if ( v348 < 0 || dwBytes_4 == (_DWORD)v800 )
                                                            goto LABEL_481;
                                                          goto LABEL_480;
                                                        }
                                                        v348 = RtlULongLongAdd(v918, (unsigned int)v351, &v791);
                                                        if ( v348 < 0 )
                                                          goto LABEL_478;
                                                        v359 = v791;
                                                        if ( v356 < v791 )
                                                        {
                                                          do
                                                          {
                                                            v348 = RtlULongLongAdd(v358, 4LL, &v791);
                                                            if ( v348 < 0 )
                                                              goto LABEL_481;
                                                            if ( (unsigned __int64)v791 > v361 )
                                                              goto LABEL_473;
                                                            v362 = RtlUIntAdd(4LL, *v360, &v768);
                                                            v348 = v362;
                                                            if ( v362 >= 0 )
                                                              v364 = v768;
                                                            v845 = v364;
                                                            if ( v362 < 0 )
                                                              goto LABEL_481;
                                                            v348 = RtlULongLongAdd(v363, v364, &pcchLength);
                                                            if ( v348 < 0 )
                                                              goto LABEL_481;
                                                            v358 = pcchLength;
                                                            if ( pcchLength > (unsigned __int64)v359 )
                                                              goto LABEL_473;
                                                            ++v766;
                                                          }
                                                          while ( pcchLength < (unsigned __int64)v359 );
                                                        }
                                                        if ( (void *)v358 == v359 )
                                                        {
                                                          v357 = (void *)v772;
                                                          goto LABEL_470;
                                                        }
LABEL_473:
                                                        v348 = -1073741811;
LABEL_481:
                                                        v3 = v348 | 0x10000000;
                                                        goto LABEL_482;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_480:
                                                v348 = -1073741762;
                                                goto LABEL_481;
                                              }
                                              v305 = v302 >> (8 * (8 - v297)) << (8 * (8 - v297));
                                            }
                                            else
                                            {
                                              v762 = -1;
                                              v305 = 0LL;
                                              dwBytes = 0;
                                            }
                                            v775 = v305;
                                            goto LABEL_429;
                                          }
                                          if ( v794 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v267 = 0;
                                            v267[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v267 = v256;
                                            v269 = GetProcessHeap();
                                            v270 = HeapAlloc(v269, 8u, v256);
                                            if ( !v270 )
                                              goto LABEL_373;
                                            v267[1] = v270;
                                            memcpy_0(v270, (char *)v794 + 4, v256);
                                          }
                                          v271 = (const void *)(pcchLength + 4);
                                          if ( pcchLength == -4LL )
                                          {
                                            *((_DWORD *)v267 + 4) = 0;
                                            v267[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v267 + 4) = v259;
                                            v272 = GetProcessHeap();
                                            v273 = HeapAlloc(v272, 8u, v259);
                                            if ( !v273 )
                                              goto LABEL_373;
                                            v267[3] = v273;
                                            memcpy_0(v273, v271, v259);
                                          }
                                          v274 = (const void *)v772;
                                          if ( !v772 )
                                          {
                                            v230 = 0LL;
                                            *((_DWORD *)v267 + 8) = 0;
                                            v267[5] = 0LL;
                                            goto LABEL_383;
                                          }
                                          *((_DWORD *)v267 + 8) = v264;
                                          v275 = GetProcessHeap();
                                          v276 = HeapAlloc(v275, 8u, v264);
                                          if ( v276 )
                                          {
                                            v267[5] = v276;
                                            memcpy_0(v276, v274, v264);
                                            v230 = 0LL;
LABEL_383:
                                            v793 = v267;
                                            v268 = 0;
                                            v267 = 0LL;
LABEL_384:
                                            if ( v267 )
                                            {
                                              v277 = (void *)v267[1];
                                              if ( v277 )
                                              {
                                                v278 = GetProcessHeap();
                                                HeapFree(v278, 0, v277);
                                                v267[1] = 0LL;
                                              }
                                              v279 = (void *)v267[3];
                                              if ( v279 )
                                              {
                                                v280 = GetProcessHeap();
                                                HeapFree(v280, 0, v279);
                                                v267[3] = 0LL;
                                              }
                                              v230 = (_QWORD *)v267[5];
                                              if ( v230 )
                                              {
                                                v281 = GetProcessHeap();
                                                HeapFree(v281, 0, v230);
                                                v230 = 0LL;
                                                v267[5] = 0LL;
                                              }
                                              v282 = GetProcessHeap();
                                              HeapFree(v282, 0, v267);
                                            }
                                            goto LABEL_392;
                                          }
LABEL_373:
                                          v268 = -1073741801;
                                          v230 = 0LL;
                                          goto LABEL_384;
                                        }
                                        goto LABEL_369;
                                      }
                                    }
                                  }
                                  v230 = 0LL;
LABEL_403:
                                  v268 = -1073741675;
                                  goto LABEL_404;
                                }
                              }
                            }
                          }
                        }
                        v268 = -1073741762;
LABEL_404:
                        v131 = v771;
                        goto LABEL_405;
                      }
LABEL_483:
                      v131 = v771;
                      goto LABEL_484;
                    }
                    v3 = -2147467259;
                  }
                  v761 = v3;
                  goto LABEL_345;
                }
                v108 = (unsigned int *)v774;
                v772 = (size_t)v774;
                if ( (_DWORD)v773 )
                {
                  do
                  {
                    v109 = RtlUIntAdd((unsigned int)v66, *v108, &dwBytes_4);
                    v761 = v109;
                    v3 = v109;
                    if ( v109 >= 0 )
                      v111 = dwBytes_4;
                    v809 = v111;
                    if ( v109 < 0 )
                      goto LABEL_164;
                    v761 = RtlULongLongAdd(v110, v111, &v772);
                    v3 = v761;
                    if ( v761 < 0 )
                      goto LABEL_164;
                    v108 = (unsigned int *)v772;
                  }
                  while ( v112 + 1 < (unsigned int)v773 );
                }
                v761 = RtlULongLongAdd(v108, v66, &v789);
                v3 = v761;
                if ( v761 < 0 )
                  goto LABEL_164;
                if ( v113 + 2 <= (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                {
                  v114 = v789;
                  *v113 = v66;
                  *v114 = v805;
                  LODWORD(v773) = v773 + 1;
                  goto LABEL_164;
                }
LABEL_154:
                v3 = -1073741789;
                v761 = -1073741789;
                goto LABEL_604;
              }
            }
          }
          if ( v3 < 0 )
            goto LABEL_604;
          goto LABEL_148;
        }
LABEL_49:
        v3 = -1073741762;
        goto LABEL_603;
      }
      v69 = (unsigned int *)v774;
      v772 = (size_t)v774;
      if ( (_DWORD)v773 )
      {
        while ( 1 )
        {
          v70 = RtlUIntAdd(4LL, *v69, &dwBytes_4);
          v761 = v70;
          v3 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v821 = v73;
          if ( v70 < 0 )
            break;
          v761 = RtlULongLongAdd(v72, v73, &v772);
          v3 = v761;
          if ( v761 < 0 )
            goto LABEL_89;
          v69 = (unsigned int *)v772;
          if ( v74 + 1 >= (unsigned int)v773 )
            goto LABEL_86;
        }
        v66 = v71;
        goto LABEL_90;
      }
LABEL_86:
      v761 = RtlULongLongAdd(v69, 4LL, &v789);
      v3 = v761;
      if ( v761 >= 0 )
      {
        if ( (char *)v75 + v13 + 4 > (char *)v774 + HIDWORD(v773) )
          goto LABEL_60;
        v76 = v784;
        v77 = v789;
        *v75 = v13;
        memcpy_0(v77, v76, v13);
        LODWORD(v773) = v773 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
      v761 = -1073741811;
    }
LABEL_89:
    v66 = 4LL;
    goto LABEL_90;
  }
  v3 = -2147024882;
LABEL_1019:
  v458 = v807;
LABEL_1020:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1029:
        v802 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1029;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1029;
    goto LABEL_11;
  }
  if ( v458 != 4 )
  {
LABEL_11:
    v802 = -1073418210;
    goto LABEL_6;
  }
  v839 = *v840;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( v802 >= 0
    && v839
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v770) >= 0
     && v770[0]) )
  {
    return 0;
  }
  return v0;
}
