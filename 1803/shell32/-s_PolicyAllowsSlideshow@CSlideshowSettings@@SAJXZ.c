/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180064604
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180063B88 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C2CE8 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // esi
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  unsigned __int8 *v6; // r10
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  int v14; // r11d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  HRESULT v30; // eax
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
  unsigned int v42; // ebx
  HANDLE v43; // rax
  void *v44; // rax
  unsigned int *v45; // r9
  unsigned int v46; // r11d
  _DWORD *v47; // rcx
  int v48; // eax
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  int *v56; // r9
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  unsigned int *v62; // r9
  void *v63; // rcx
  __int64 v64; // r13
  int *v65; // r9
  int v66; // eax
  size_t v67; // rdx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  HRESULT v73; // eax
  int v74; // ebx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r9
  __int64 v80; // r11
  void *v81; // rcx
  int *v82; // r9
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _DWORD *v88; // rcx
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  int v93; // r11d
  _DWORD *v94; // r9
  _DWORD *v95; // rcx
  int v96; // eax
  unsigned int v97; // ecx
  int v98; // r10d
  int v99; // eax
  unsigned int v100; // r10d
  int v101; // r9d
  int v102; // eax
  int v103; // eax
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  unsigned __int8 *v112; // r13
  unsigned int v113; // r15d
  int v114; // r12d
  unsigned __int64 v115; // rdx
  int v116; // edi
  unsigned int v117; // eax
  unsigned int v118; // ebx
  HANDLE v119; // rax
  char *v120; // rax
  char *v121; // rbx
  unsigned int v122; // r9d
  size_t v123; // rcx
  _QWORD *v124; // r14
  DirectUI *v125; // rdi
  _BYTE *v126; // rax
  _BYTE *v127; // r15
  unsigned __int8 v128; // al
  unsigned __int64 v129; // rcx
  int v130; // ebx
  unsigned int v131; // edx
  unsigned __int8 *v132; // r10
  _BYTE *v133; // r9
  int v134; // r12d
  int v135; // r8d
  unsigned __int64 v136; // r13
  int v137; // r8d
  _BYTE *v138; // rdi
  int v139; // r14d
  unsigned __int8 *v140; // rax
  int v141; // r15d
  int v142; // r11d
  int v143; // ecx
  int v144; // r10d
  int v145; // r10d
  int v146; // ebx
  int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  unsigned int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  unsigned int v158; // ebx
  unsigned int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  int v167; // r9d
  unsigned int v168; // ebx
  int v169; // ecx
  unsigned int v170; // edi
  HANDLE v171; // rax
  _DWORD *v172; // rax
  _DWORD *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  int v180; // edi
  void *v181; // rbx
  HANDLE v182; // rax
  const void **v183; // r14
  int v184; // edi
  unsigned int v185; // eax
  unsigned int v186; // ebx
  HANDLE v187; // rax
  _DWORD *v188; // rax
  void *v189; // rbx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  SIZE_T v193; // rcx
  int v194; // eax
  void *v195; // r15
  int v196; // ebx
  int v197; // eax
  int v198; // ecx
  unsigned int v199; // eax
  int v200; // eax
  unsigned int v201; // r9d
  unsigned int *v202; // rcx
  unsigned int v203; // r14d
  int v204; // r10d
  int v205; // r10d
  size_t v206; // rax
  unsigned int *v207; // rcx
  unsigned int v208; // r14d
  int v209; // r9d
  int v210; // r10d
  int v211; // r10d
  size_t v212; // rax
  bool v213; // zf
  int v214; // r11d
  unsigned int v215; // eax
  unsigned int v216; // ebx
  HANDLE v217; // rax
  unsigned int *v218; // rax
  unsigned int *v219; // rbx
  FARPROC ProcAddress; // rax
  int v221; // eax
  unsigned __int64 v222; // rdx
  __int64 v223; // r13
  unsigned __int64 v224; // r10
  unsigned __int64 v225; // r14
  signed int v226; // edi
  unsigned __int64 v227; // r8
  unsigned int v228; // ecx
  SIZE_T v229; // r12
  unsigned __int64 v230; // r15
  unsigned int v231; // eax
  unsigned int v232; // r9d
  unsigned int v233; // eax
  unsigned int v234; // r8d
  unsigned int v235; // r9d
  SIZE_T v236; // rcx
  unsigned int v237; // eax
  unsigned int v238; // ecx
  unsigned int v239; // eax
  int v240; // r8d
  HANDLE v241; // rax
  _QWORD *v242; // rax
  _QWORD *v243; // rbx
  HANDLE v244; // rax
  void *v245; // rax
  HANDLE v246; // rax
  void *v247; // rax
  const void *v248; // rdi
  unsigned int v249; // eax
  unsigned int v250; // r14d
  HANDLE v251; // rax
  void *v252; // rax
  _DWORD *v253; // r14
  _QWORD *v254; // rbx
  DirectUI *v255; // rbx
  unsigned __int8 *v256; // r15
  __int64 v257; // rdi
  unsigned __int64 v258; // rdi
  DirectUI *v259; // rax
  DirectUI *v260; // r14
  unsigned __int8 v261; // al
  unsigned __int8 *v262; // r10
  DirectUI *v263; // r9
  unsigned __int64 v264; // rdx
  int v265; // r13d
  int v266; // r8d
  unsigned int v267; // ebx
  unsigned __int64 v268; // r15
  int v269; // r12d
  _BYTE *v270; // rdi
  unsigned int v271; // r14d
  int v272; // eax
  int v273; // r11d
  int v274; // ebx
  int v275; // r10d
  int v276; // ecx
  int v277; // r10d
  int v278; // r8d
  int v279; // ebx
  unsigned int v280; // r8d
  int v281; // ebx
  int v282; // r8d
  unsigned int v283; // ebx
  int v284; // r8d
  int v285; // ebx
  int v286; // r8d
  unsigned int v287; // ebx
  int v288; // edx
  int v289; // ebx
  unsigned int v290; // r9d
  int v291; // ebx
  int v292; // r9d
  int v293; // ebx
  int v294; // r9d
  int v295; // r8d
  int v296; // r9d
  int v297; // r8d
  int v298; // r9d
  unsigned int v299; // r8d
  int v300; // r9d
  int v301; // edx
  int v302; // r8d
  unsigned __int64 i; // rcx
  int v304; // edi
  unsigned int v305; // r9d
  _DWORD *v306; // r12
  int v307; // edi
  int v308; // r11d
  int v309; // r9d
  unsigned int v310; // r11d
  SIZE_T v311; // r15
  int v312; // r11d
  int v313; // r9d
  unsigned int v314; // r9d
  void *v315; // r10
  const void *v316; // rbx
  void *v317; // r12
  unsigned int v318; // r13d
  unsigned __int64 v319; // r9
  SIZE_T v320; // r11
  int *v321; // r9
  SIZE_T v322; // r11
  int v323; // eax
  unsigned __int64 v324; // r9
  unsigned int v325; // r10d
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  _QWORD *v329; // r14
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  _QWORD *v340; // r14
  void *v341; // rbx
  HANDLE v342; // rax
  void *v343; // rbx
  HANDLE v344; // rax
  void *v345; // rbx
  HANDLE v346; // rax
  HANDLE v347; // rax
  void *v348; // rbx
  HANDLE v349; // rax
  int v350; // r9d
  int *v351; // rax
  unsigned __int64 v352; // rcx
  unsigned int v353; // r10d
  int v354; // eax
  int v355; // r9d
  int v356; // r9d
  _QWORD *v357; // rax
  unsigned __int64 v358; // rcx
  unsigned int v359; // r10d
  int v360; // eax
  int v361; // r9d
  int v362; // r9d
  _DWORD *v363; // rax
  unsigned __int64 v364; // rcx
  unsigned int v365; // r10d
  int v366; // r9d
  int v367; // r10d
  size_t v368; // r11
  unsigned int *v369; // rcx
  unsigned int v370; // ebx
  int v371; // r9d
  int v372; // r9d
  unsigned int *v373; // rax
  unsigned int v374; // ebx
  unsigned int *v375; // rcx
  unsigned int v376; // r14d
  unsigned int v377; // r10d
  const void *v378; // r11
  int v379; // r9d
  int v380; // r9d
  _DWORD *v381; // rax
  int v382; // ecx
  void *v383; // rbx
  HANDLE v384; // rax
  void *v385; // rbx
  HANDLE v386; // rax
  HANDLE v387; // rax
  HANDLE v388; // rax
  int v389; // ebx
  int v391; // eax
  int v392; // edx
  int v393; // eax
  int v394; // edx
  int v395; // eax
  int v396; // eax
  int v397; // edx
  int v398; // r10d
  int v399; // eax
  int v400; // edx
  int v401; // eax
  int v402; // edx
  HANDLE v403; // rax
  int v404; // r13d
  int v405; // ebx
  char v406; // r11
  int v407; // edx
  unsigned int v408; // ebx
  int v409; // ecx
  int v410; // r8d
  void *v411; // r15
  HANDLE v412; // rax
  void *v413; // r15
  HANDLE v414; // rax
  void *v415; // r15
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  signed int LastError; // eax
  void *v427; // r14
  HANDLE v428; // rax
  void *v429; // r14
  HANDLE v430; // rax
  void *v431; // r14
  HANDLE v432; // rax
  HANDLE v433; // rax
  void *v434; // r14
  HANDLE v435; // rax
  void *v436; // r14
  HANDLE v437; // rax
  void *v438; // r14
  HANDLE v439; // rax
  HANDLE v440; // rax
  int v441; // r12d
  int v442; // ebx
  char v443; // r11
  int v444; // r8d
  unsigned int v445; // r8d
  int v446; // ecx
  HANDLE v447; // rax
  void *v448; // r15
  void *v449; // r14
  HANDLE v450; // rax
  void *v451; // rax
  void *v452; // r12
  size_t v453; // r14
  HANDLE v454; // rax
  void *v455; // rax
  void *v456; // r13
  unsigned int v457; // r15d
  unsigned int v458; // r11d
  int v459; // eax
  unsigned int v460; // r11d
  int v461; // r9d
  int v462; // eax
  unsigned int v463; // r11d
  int v464; // r9d
  int v465; // eax
  int v466; // r9d
  unsigned int v467; // ebx
  HANDLE v468; // rax
  void *v469; // rax
  unsigned int *v470; // r9
  unsigned int v471; // r11d
  _DWORD *v472; // rcx
  int v473; // r9d
  int *v474; // r10
  unsigned __int64 v475; // r10
  int v476; // eax
  unsigned int v477; // r9d
  int v478; // r11d
  int v479; // ebx
  _DWORD *v480; // r10
  void *v481; // rcx
  unsigned int v482; // r11d
  int *v483; // r10
  unsigned __int64 v484; // r10
  int v485; // eax
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // ebx
  unsigned int *v489; // r10
  void *v490; // rcx
  unsigned int v491; // r11d
  int *v492; // r10
  unsigned __int64 v493; // r10
  int v494; // eax
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rax
  unsigned int v499; // ecx
  unsigned int v500; // r9d
  unsigned int v501; // r12d
  _QWORD *v502; // r15
  _DWORD *v503; // r13
  unsigned __int64 v504; // rdx
  int v505; // ebx
  size_t v506; // r9
  unsigned int v507; // eax
  unsigned int v508; // ebx
  HANDLE v509; // rax
  char *v510; // rax
  char *v511; // r14
  unsigned int v512; // r11d
  void *v513; // rcx
  HANDLE v514; // rax
  int v515; // ebx
  unsigned __int8 *v516; // r13
  int v517; // ebx
  DirectUI *v518; // r14
  char *v519; // rax
  char *v520; // rdx
  unsigned __int8 *v521; // r8
  unsigned __int8 v522; // al
  unsigned __int64 j; // rcx
  char *v524; // r9
  int v525; // ebx
  signed int v526; // r11d
  int v527; // r12d
  signed int v528; // edx
  int v529; // ebx
  char v530; // r10
  SIZE_T v531; // rcx
  int v532; // r8d
  int v533; // ecx
  unsigned int v534; // ebx
  int v535; // edx
  int v536; // edx
  _BYTE *v537; // r14
  SIZE_T v538; // r15
  int v539; // r13d
  unsigned __int8 *v540; // rax
  int v541; // r8d
  int v542; // edi
  int v543; // r10d
  int v544; // ecx
  int v545; // r9d
  int v546; // r9d
  int v547; // ebx
  int v548; // r11d
  int v549; // ebx
  int v550; // r11d
  int v551; // ebx
  unsigned int v552; // r11d
  int v553; // ebx
  int v554; // r11d
  int v555; // ebx
  int v556; // r11d
  int v557; // ebx
  int v558; // r11d
  unsigned int v559; // ebx
  unsigned int v560; // r11d
  int v561; // ebx
  int v562; // r11d
  int v563; // ebx
  int v564; // r11d
  int v565; // ebx
  int v566; // r11d
  int v567; // ebx
  int v568; // r11d
  unsigned int v569; // ebx
  int v570; // ecx
  void *v571; // rbx
  unsigned int v572; // r12d
  HANDLE v573; // rax
  _DWORD *v574; // rax
  _DWORD *v575; // r14
  HANDLE v576; // rax
  void *v577; // rax
  HANDLE v578; // rax
  _OWORD *v579; // rax
  HANDLE v580; // rax
  _QWORD *v581; // rax
  void *v582; // r12
  HANDLE v583; // rax
  void *v584; // r12
  HANDLE v585; // rax
  void *v586; // r12
  HANDLE v587; // rax
  HANDLE v588; // rax
  void *v589; // r14
  HANDLE v590; // rax
  void *v591; // r14
  HANDLE v592; // rax
  void *v593; // r14
  HANDLE v594; // rax
  void *v595; // r14
  HANDLE v596; // rax
  HANDLE v597; // rax
  const void **v598; // r14
  int v599; // ebx
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rax
  void *v604; // r12
  int v605; // eax
  void *v606; // rcx
  int v607; // eax
  void *v608; // rcx
  int v609; // eax
  HANDLE v610; // rax
  int v611; // eax
  int v612; // ecx
  unsigned int v613; // eax
  int v614; // eax
  unsigned int v615; // r9d
  unsigned int *v616; // rcx
  int v617; // r14d
  unsigned int v618; // r12d
  int v619; // r14d
  unsigned __int8 *v620; // rax
  unsigned int *v621; // rcx
  int v622; // r14d
  unsigned int v623; // r12d
  int v624; // r9d
  int v625; // r14d
  void *v626; // rax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  _DWORD *v630; // r14
  void *v631; // r14
  HANDLE v632; // rax
  _QWORD *v633; // r14
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  HANDLE v640; // rax
  void *v641; // r14
  HANDLE v642; // rax
  void *v643; // r14
  HANDLE v644; // rax
  void *v645; // r14
  HANDLE v646; // rax
  void *v647; // r14
  HANDLE v648; // rax
  void *v649; // r14
  HANDLE v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  unsigned int *v653; // rbx
  unsigned int v654; // r9d
  int v655; // r10d
  __int64 v656; // r11
  int *v657; // rax
  int v658; // r9d
  int v659; // r10d
  int v660; // eax
  int v661; // r11d
  unsigned int v662; // eax
  FARPROC v663; // rax
  int v664; // eax
  unsigned __int64 v665; // rdx
  signed int v666; // eax
  __int64 v667; // r11
  unsigned __int64 v668; // r12
  signed int v669; // ebx
  unsigned __int64 v670; // r8
  unsigned int v671; // ecx
  __int64 v672; // r14
  unsigned __int64 v673; // r13
  unsigned int v674; // eax
  unsigned int v675; // r9d
  unsigned __int64 v676; // r10
  unsigned int v677; // eax
  unsigned int v678; // r8d
  unsigned int v679; // r9d
  SIZE_T v680; // rcx
  unsigned int v681; // eax
  unsigned int v682; // ecx
  unsigned int v683; // eax
  int v684; // r8d
  HANDLE v685; // rax
  _DWORD *v686; // rax
  _QWORD *v687; // r14
  unsigned int v688; // eax
  unsigned int v689; // ebx
  HANDLE v690; // rax
  void *v691; // rax
  unsigned int v692; // eax
  unsigned int v693; // ebx
  HANDLE v694; // rax
  void *v695; // rax
  const void *v696; // r15
  unsigned int v697; // eax
  unsigned int v698; // ebx
  HANDLE v699; // rax
  void *v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  HANDLE v707; // rax
  _QWORD *v708; // r14
  void *v709; // r12
  HANDLE v710; // rax
  void *v711; // r12
  HANDLE v712; // rax
  void *v713; // r12
  HANDLE v714; // rax
  HANDLE v715; // rax
  DirectUI *v716; // r14
  char *v717; // rbx
  __int64 v718; // r12
  unsigned __int64 v719; // r12
  DirectUI *v720; // rax
  DirectUI *v721; // r13
  unsigned __int8 v722; // al
  char *v723; // r10
  DirectUI *v724; // r9
  int v725; // r8d
  int v726; // r14d
  int v727; // r11d
  char v728; // di
  int v729; // edx
  int v730; // ecx
  unsigned int v731; // edx
  unsigned int v732; // ebx
  int v733; // ecx
  int v734; // r8d
  unsigned __int64 v735; // rdx
  int v736; // r13d
  _BYTE *v737; // r12
  unsigned __int8 *v738; // r15
  SIZE_T v739; // rax
  int v740; // edi
  int v741; // r11d
  int v742; // r10d
  int v743; // ecx
  int v744; // r11d
  int v745; // ebx
  int v746; // r10d
  unsigned int v747; // r8d
  int v748; // ebx
  unsigned int v749; // r8d
  int v750; // ebx
  int v751; // r8d
  unsigned int v752; // ebx
  int v753; // r8d
  int v754; // ebx
  int v755; // r8d
  unsigned int v756; // ebx
  int v757; // edx
  int v758; // ebx
  unsigned int v759; // r9d
  int v760; // ebx
  int v761; // r9d
  int v762; // ebx
  int v763; // r9d
  unsigned int v764; // r8d
  int v765; // r9d
  int v766; // r8d
  int v767; // r9d
  unsigned int v768; // r8d
  int v769; // r9d
  int v770; // edx
  unsigned __int64 m; // rcx
  int v772; // ebx
  unsigned int v773; // r9d
  HANDLE v774; // rax
  int v775; // ebx
  int v776; // r9d
  SIZE_T v777; // r13
  int v778; // r9d
  unsigned int v779; // r9d
  void *v780; // r10
  void *v781; // r14
  void *v782; // rax
  unsigned __int64 v783; // r9
  SIZE_T v784; // r11
  int *v785; // r9
  SIZE_T v786; // r11
  int v787; // eax
  unsigned __int64 v788; // r9
  unsigned int v789; // r10d
  HANDLE v790; // rax
  int v791; // r9d
  _QWORD *v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  HANDLE v798; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  size_t k; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v801; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v802; // [rsp+50h] [rbp-B8h]
  LPVOID v803; // [rsp+58h] [rbp-B0h]
  __int64 v804; // [rsp+60h] [rbp-A8h]
  LPVOID v805; // [rsp+68h] [rbp-A0h]
  size_t v806; // [rsp+70h] [rbp-98h] BYREF
  void *v807; // [rsp+78h] [rbp-90h]
  int v808; // [rsp+80h] [rbp-88h]
  int v809; // [rsp+84h] [rbp-84h]
  unsigned int v810; // [rsp+88h] [rbp-80h]
  unsigned int v811; // [rsp+8Ch] [rbp-7Ch]
  int v812; // [rsp+90h] [rbp-78h]
  int v813; // [rsp+94h] [rbp-74h]
  unsigned int v814; // [rsp+98h] [rbp-70h]
  int v815; // [rsp+9Ch] [rbp-6Ch]
  int v816; // [rsp+A0h] [rbp-68h]
  unsigned int v817; // [rsp+A4h] [rbp-64h] BYREF
  size_t v818; // [rsp+A8h] [rbp-60h] BYREF
  void *v819; // [rsp+B0h] [rbp-58h]
  SIZE_T v820; // [rsp+B8h] [rbp-50h] BYREF
  void *v821; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v822; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v823; // [rsp+D0h] [rbp-38h]
  unsigned int v824; // [rsp+D4h] [rbp-34h]
  char *v825; // [rsp+D8h] [rbp-30h] BYREF
  int v826; // [rsp+E0h] [rbp-28h]
  void *v827; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v828; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v829; // [rsp+F4h] [rbp-14h] BYREF
  int v830; // [rsp+F8h] [rbp-10h]
  _BYTE *v831; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v832; // [rsp+108h] [rbp+0h]
  LPVOID v833; // [rsp+110h] [rbp+8h]
  LPVOID v834; // [rsp+118h] [rbp+10h]
  int v835; // [rsp+120h] [rbp+18h]
  int v836; // [rsp+124h] [rbp+1Ch]
  int v837; // [rsp+128h] [rbp+20h]
  int v838; // [rsp+12Ch] [rbp+24h]
  unsigned int v839; // [rsp+130h] [rbp+28h]
  int v840; // [rsp+138h] [rbp+30h]
  int v841; // [rsp+140h] [rbp+38h]
  int v842; // [rsp+144h] [rbp+3Ch]
  int v843; // [rsp+148h] [rbp+40h]
  int v844; // [rsp+14Ch] [rbp+44h]
  unsigned int v845; // [rsp+150h] [rbp+48h]
  unsigned int v846; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v847; // [rsp+158h] [rbp+50h]
  DirectUI *v848; // [rsp+160h] [rbp+58h]
  int v849; // [rsp+168h] [rbp+60h]
  int v850; // [rsp+16Ch] [rbp+64h]
  unsigned int v851; // [rsp+170h] [rbp+68h]
  unsigned int v852; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v853; // [rsp+178h] [rbp+70h]
  DirectUI *v854; // [rsp+180h] [rbp+78h]
  DirectUI *v855; // [rsp+188h] [rbp+80h]
  unsigned int v856; // [rsp+190h] [rbp+88h]
  unsigned int v857; // [rsp+194h] [rbp+8Ch]
  unsigned int v858; // [rsp+198h] [rbp+90h]
  LPVOID v859; // [rsp+1A0h] [rbp+98h]
  unsigned int v860; // [rsp+1A8h] [rbp+A0h]
  int v861; // [rsp+1ACh] [rbp+A4h]
  unsigned int v862; // [rsp+1B0h] [rbp+A8h]
  int v863; // [rsp+1B4h] [rbp+ACh]
  unsigned int v864; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v865; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned __int64 v866; // [rsp+1C0h] [rbp+B8h]
  LPVOID v867; // [rsp+1C8h] [rbp+C0h]
  LPVOID v868; // [rsp+1D0h] [rbp+C8h]
  LPVOID v869; // [rsp+1D8h] [rbp+D0h]
  int v870; // [rsp+1E0h] [rbp+D8h]
  int v871; // [rsp+1E4h] [rbp+DCh]
  unsigned int v872; // [rsp+1E8h] [rbp+E0h]
  int v873; // [rsp+1ECh] [rbp+E4h]
  int *v874; // [rsp+1F0h] [rbp+E8h] BYREF
  int v875; // [rsp+1F8h] [rbp+F0h]
  int v876; // [rsp+200h] [rbp+F8h]
  int v877; // [rsp+208h] [rbp+100h]
  int v878; // [rsp+20Ch] [rbp+104h]
  unsigned int v879; // [rsp+210h] [rbp+108h]
  int v880; // [rsp+214h] [rbp+10Ch]
  int v881; // [rsp+218h] [rbp+110h]
  LPVOID lpMem; // [rsp+220h] [rbp+118h]
  int v883; // [rsp+228h] [rbp+120h]
  LPVOID v884; // [rsp+230h] [rbp+128h]
  int v885; // [rsp+238h] [rbp+130h]
  int v886; // [rsp+23Ch] [rbp+134h]
  unsigned int v887; // [rsp+240h] [rbp+138h]
  int v888; // [rsp+244h] [rbp+13Ch]
  int v889; // [rsp+248h] [rbp+140h]
  int v890; // [rsp+250h] [rbp+148h]
  int v891; // [rsp+258h] [rbp+150h]
  int v892; // [rsp+25Ch] [rbp+154h]
  int v893; // [rsp+260h] [rbp+158h]
  int v894; // [rsp+264h] [rbp+15Ch]
  unsigned __int64 v895; // [rsp+268h] [rbp+160h]
  size_t v896; // [rsp+270h] [rbp+168h]
  unsigned __int64 v897; // [rsp+278h] [rbp+170h]
  unsigned __int64 v898; // [rsp+280h] [rbp+178h]
  size_t v899; // [rsp+288h] [rbp+180h]
  size_t v900; // [rsp+290h] [rbp+188h]
  unsigned __int64 v901; // [rsp+298h] [rbp+190h]
  unsigned __int64 v902; // [rsp+2A0h] [rbp+198h]
  void *v903; // [rsp+2A8h] [rbp+1A0h]
  size_t Size; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v905; // [rsp+2B8h] [rbp+1B0h]
  void *Src; // [rsp+2C0h] [rbp+1B8h]
  void *v907; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v908; // [rsp+2D0h] [rbp+1C8h]
  int v909; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v910; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v911; // [rsp+2E8h] [rbp+1E0h]
  __int64 v912; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v913; // [rsp+2F8h] [rbp+1F0h]
  __int64 v914; // [rsp+300h] [rbp+1F8h]
  size_t v915; // [rsp+308h] [rbp+200h]
  size_t v916; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v918; // [rsp+320h] [rbp+218h]
  _QWORD *v919; // [rsp+328h] [rbp+220h]
  _DWORD *v920; // [rsp+330h] [rbp+228h]
  size_t v921; // [rsp+338h] [rbp+230h]
  unsigned int *v922; // [rsp+340h] [rbp+238h]
  _DWORD *v923; // [rsp+348h] [rbp+240h]
  __int64 v924; // [rsp+350h] [rbp+248h]
  void *v925; // [rsp+358h] [rbp+250h]
  void *v926; // [rsp+360h] [rbp+258h]
  unsigned __int64 v927; // [rsp+368h] [rbp+260h]
  unsigned __int64 v928; // [rsp+370h] [rbp+268h]
  unsigned __int8 *v929; // [rsp+378h] [rbp+270h]
  __int64 *v930; // [rsp+380h] [rbp+278h]
  __int64 v931; // [rsp+388h] [rbp+280h]
  unsigned __int8 *v932; // [rsp+390h] [rbp+288h]
  __int64 v933; // [rsp+398h] [rbp+290h]
  unsigned __int8 *v934; // [rsp+3A0h] [rbp+298h]
  void *v935; // [rsp+3A8h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v937; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v938[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v939; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v940; // [rsp+3D4h] [rbp+2CCh]
  int v941; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v942[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v943; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v944; // [rsp+3F4h] [rbp+2ECh]
  int v945; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v946; // [rsp+400h] [rbp+2F8h]
  int *v947; // [rsp+408h] [rbp+300h]
  __int64 v948; // [rsp+410h] [rbp+308h]
  void *v949; // [rsp+418h] [rbp+310h] BYREF
  SIZE_T v950; // [rsp+420h] [rbp+318h] BYREF
  SIZE_T v951; // [rsp+428h] [rbp+320h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v874 = 0LL;
  v835 = 0;
  v861 = 0;
  v827 = 0LL;
  v849 = 0;
  v860 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v827, v1);
  v903 = v827;
  if ( !v827 )
  {
    v15 = -2147024882;
LABEL_1070:
    v389 = v841;
    goto LABEL_465;
  }
  v863 = 0;
  v806 = 0LL;
  v807 = 0LL;
  v2 = 0LL;
  v832 = 0LL;
  v3 = 0LL;
  v833 = 0LL;
  Src = &unk_1805F9890;
  v836 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v817 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_454;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v803 = v7;
  v907 = &unk_1805F9880;
  v896 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    v3 = 0LL;
    goto LABEL_454;
  }
  memcpy_0(v10, v907, v896);
  v12 = v896;
  v802 = v11;
  v898 = __rdtsc();
  v13 = RtlUIntAdd(4u, 4, (int *)&v801);
  v14 = v826;
  v15 = v13;
  dwBytes = (unsigned int)v13;
  if ( v13 >= 0 )
    v14 = v801;
  v826 = v14;
  if ( v13 < 0 )
    goto LABEL_480;
  v16 = RtlUIntAdd(0, v14, (int *)&dwBytes + 1);
  v15 = v16 | 0x10000000;
  LODWORD(dwBytes) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_480;
  v17 = RtlUIntAdd(4u, v8, (int *)&v801);
  LODWORD(dwBytes) = v17;
  v15 = v17;
  if ( v17 >= 0 )
    v18 = v801;
  v826 = v18;
  if ( v17 < 0 )
    goto LABEL_480;
  v19 = RtlUIntAdd(HIDWORD(dwBytes), v18, (int *)&dwBytes + 1);
  v15 = v20 | v19;
  LODWORD(dwBytes) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_480;
  v21 = RtlUIntAdd(4u, v12, (int *)&v801);
  LODWORD(dwBytes) = v21;
  v15 = v21;
  if ( v21 >= 0 )
    v22 = v801;
  v826 = v22;
  if ( v21 < 0 )
    goto LABEL_480;
  v23 = RtlUIntAdd(HIDWORD(dwBytes), v22, (int *)&dwBytes + 1);
  v15 = v24 | v23;
  LODWORD(dwBytes) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_480;
  v25 = RtlUIntAdd(4u, 8, (int *)&v801);
  LODWORD(dwBytes) = v25;
  v15 = v25;
  if ( v25 >= 0 )
    v26 = v801;
  v826 = v26;
  if ( v25 < 0 )
    goto LABEL_480;
  v27 = RtlUIntAdd(HIDWORD(dwBytes), v26, (int *)&dwBytes + 1);
  v15 = v29 | v27;
  LODWORD(dwBytes) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_480;
  v30 = StringCchLengthW(L"Personalization-Enabled", v28, (size_t *)&v825);
  v6 = 0LL;
  if ( v30 < 0 )
  {
    v15 = -1073741762;
LABEL_479:
    LODWORD(dwBytes) = v15;
    goto LABEL_480;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)v825 + 1), (int *)&v801);
  LODWORD(dwBytes) = v31;
  v15 = v31;
  if ( v31 >= 0 )
    v32 = v801;
  v826 = v32;
  if ( v31 < 0 )
    goto LABEL_480;
  v33 = RtlUIntAdd(HIDWORD(dwBytes), v32, (int *)&dwBytes + 1);
  v15 = v33 | 0x10000000;
  LODWORD(dwBytes) = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_480;
  v34 = RtlUIntAdd(4u, 4, (int *)&v801);
  LODWORD(dwBytes) = v34;
  v15 = v34;
  if ( v34 >= 0 )
    v35 = v801;
  v826 = v35;
  if ( v34 < 0 )
    goto LABEL_480;
  v36 = RtlUIntAdd(HIDWORD(dwBytes), v35, (int *)&dwBytes + 1);
  v15 = v37 | v36;
  LODWORD(dwBytes) = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_480;
  v38 = RtlUIntAdd(4u, 4, (int *)&v801);
  LODWORD(dwBytes) = v38;
  v15 = v38;
  if ( v38 >= 0 )
    v39 = v801;
  v826 = v39;
  if ( v38 < 0 )
    goto LABEL_480;
  v40 = RtlUIntAdd(HIDWORD(dwBytes), v39, (int *)&dwBytes + 1);
  v15 = v41 | v40;
  LODWORD(dwBytes) = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_480;
  HIDWORD(v806) = HIDWORD(dwBytes);
  v42 = HIDWORD(dwBytes);
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v6 = 0LL;
  if ( !v44 )
  {
    v15 = -1073741801;
    goto LABEL_479;
  }
  v807 = v44;
  LODWORD(v806) = 0;
  v875 = 0;
  v15 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (unsigned __int64 *)&v821);
  LODWORD(dwBytes) = v15;
  if ( v15 < 0 )
    goto LABEL_480;
  if ( v45 + 2 > (unsigned int *)((char *)v45 + HIDWORD(v806)) )
    goto LABEL_478;
  v47 = v821;
  *v45 = v46;
  *v47 = v875;
  v48 = v806 + 1;
  LODWORD(v806) = v806 + 1;
  if ( !(_DWORD)v8 )
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
    goto LABEL_49;
  }
  if ( v807 != v6 )
  {
    v49 = (int *)v807;
    k = (size_t)v807;
    if ( v48 )
    {
      do
      {
        v50 = RtlUIntAdd(4u, *v49, (int *)&v801);
        LODWORD(dwBytes) = v50;
        v15 = v50;
        if ( v50 >= 0 )
          v52 = v801;
        v837 = v52;
        if ( v50 < 0 )
          goto LABEL_48;
        LODWORD(dwBytes) = RtlULongLongAdd(v51, v52, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_48;
        v49 = (int *)k;
      }
      while ( v53 + 1 < (unsigned int)v806 );
    }
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v821);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_49;
    if ( (char *)v54 + v8 + 4 <= (char *)v807 + HIDWORD(v806) )
    {
      v55 = v821;
      *v54 = v8;
      memcpy_0(v55, v7, v8);
      LODWORD(v806) = v806 + 1;
LABEL_48:
      v6 = 0LL;
      goto LABEL_49;
    }
LABEL_478:
    v15 = -1073741789;
    goto LABEL_479;
  }
  v391 = RtlUIntAdd(v46, v8, (int *)&v801);
  v392 = v837;
  v15 = v391;
  LODWORD(dwBytes) = v391;
  if ( v391 >= 0 )
    v392 = v801;
  v837 = v392;
  if ( v391 < 0
    || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v392, (int *)&v806 + 1),
        v15 = dwBytes,
        (dwBytes & 0x80000000) != 0LL) )
  {
LABEL_49:
    if ( v15 >= 0 )
      goto LABEL_50;
LABEL_480:
    v3 = v11;
LABEL_504:
    v2 = v7;
    goto LABEL_454;
  }
  LODWORD(v806) = v806 + 1;
LABEL_50:
  if ( !v12 )
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
    goto LABEL_62;
  }
  if ( v807 != v6 )
  {
    v56 = (int *)v807;
    k = (size_t)v807;
    if ( (unsigned int)v806 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v57 = RtlUIntAdd(4u, *v56, (int *)&v801);
        LODWORD(dwBytes) = v57;
        v15 = v57;
        if ( v57 >= 0 )
          v60 = v801;
        v838 = v60;
        if ( v57 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v59, v60, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_61;
        v56 = (int *)k;
        if ( v61 + 1 >= (unsigned int)v806 )
          goto LABEL_58;
      }
      v6 = 0LL;
      v64 = v58;
      goto LABEL_63;
    }
LABEL_58:
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v821);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      if ( (char *)v62 + v12 + 4 <= (char *)v807 + HIDWORD(v806) )
      {
        v63 = v821;
        *v62 = v12;
        memcpy_0(v63, v11, v12);
        LODWORD(v806) = v806 + 1;
LABEL_61:
        v6 = 0LL;
        goto LABEL_62;
      }
      goto LABEL_478;
    }
LABEL_62:
    v64 = 4LL;
    goto LABEL_63;
  }
  v64 = 4LL;
  v393 = RtlUIntAdd(4u, v12, (int *)&v801);
  v394 = v838;
  v15 = v393;
  LODWORD(dwBytes) = v393;
  if ( v393 >= 0 )
    v394 = v801;
  v838 = v394;
  if ( v393 >= 0 )
  {
    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v394, (int *)&v806 + 1);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      LODWORD(v806) = v806 + 1;
      goto LABEL_64;
    }
  }
LABEL_63:
  if ( v15 < 0 )
    goto LABEL_503;
LABEL_64:
  v908 = v898;
  if ( v807 == v6 )
  {
    v395 = RtlUIntAdd(v64, 8, (int *)&v801);
    v67 = v839;
    v15 = v395;
    LODWORD(dwBytes) = v395;
    if ( v395 >= 0 )
      v67 = (unsigned int)v801;
    v839 = v67;
    if ( v395 >= 0 )
    {
      LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v67, (int *)&v806 + 1);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        LODWORD(v806) = v806 + 1;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v65 = (int *)v807;
    k = (size_t)v807;
    if ( (unsigned int)v806 <= (unsigned int)v6 )
    {
LABEL_71:
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v65, v64, (unsigned __int64 *)&v821);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v71 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
        {
          v15 = -1073741789;
LABEL_502:
          LODWORD(dwBytes) = v15;
          goto LABEL_503;
        }
        v72 = v821;
        *v71 = 8;
        *v72 = v908;
        LODWORD(v806) = v806 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(v64, *v65, (int *)&v801);
        LODWORD(dwBytes) = v66;
        v15 = v66;
        if ( v66 >= 0 )
          v69 = v801;
        v839 = v69;
        if ( v66 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v68, v69, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v65 = (int *)k;
        if ( v70 + 1 >= (unsigned int)v806 )
          goto LABEL_71;
      }
      v6 = 0LL;
    }
  }
  if ( v15 < 0 )
    goto LABEL_503;
LABEL_75:
  v73 = StringCchLengthW(L"Personalization-Enabled", v67, &k);
  v6 = 0LL;
  if ( v73 < 0 )
  {
    v15 = -1073741762;
    goto LABEL_502;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(k, 1LL, &k);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)k )
    {
      if ( v807 == v6 )
      {
        v396 = RtlUIntAdd(v64, 2 * (int)k, (int *)&v801);
        v397 = v842;
        v15 = v396;
        LODWORD(dwBytes) = v396;
        if ( v396 >= 0 )
          v397 = v801;
        v842 = v397;
        if ( v396 >= 0 )
        {
          LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v397, (int *)&v806 + 1);
          v15 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            LODWORD(v806) = v806 + 1;
            v15 = v398;
            LODWORD(dwBytes) = v398;
          }
        }
      }
      else
      {
        v74 = (int)v6;
        v75 = (int *)v807;
        k = (size_t)v807;
        if ( (unsigned int)v806 <= (unsigned int)v6 )
        {
LABEL_85:
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v75, v64, (unsigned __int64 *)&v821);
          v15 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            if ( (char *)v79 + v80 + 4 > (char *)v807 + HIDWORD(v806) )
            {
              v15 = -1073741789;
              LODWORD(dwBytes) = -1073741789;
            }
            else
            {
              v81 = v821;
              *v79 = v80;
              memcpy_0(v81, L"Personalization-Enabled", (unsigned int)v80);
              LODWORD(v806) = v806 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v76 = RtlUIntAdd(v64, *v75, (int *)&v801);
            LODWORD(dwBytes) = v76;
            v15 = v76;
            if ( v76 >= 0 )
              v78 = v801;
            v842 = v78;
            if ( v76 < 0 )
              break;
            LODWORD(dwBytes) = RtlULongLongAdd(v77, v78, &k);
            v15 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              break;
            v75 = (int *)k;
            if ( ++v74 >= (unsigned int)v806 )
              goto LABEL_85;
          }
        }
      }
    }
    else
    {
      v15 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_503;
  v876 = v849;
  if ( v807 == v6 )
  {
    v399 = RtlUIntAdd(v64, v64, (int *)&v801);
    v400 = v843;
    v15 = v399;
    LODWORD(dwBytes) = v399;
    if ( v399 >= 0 )
      v400 = v801;
    v843 = v400;
    if ( v399 >= 0 )
    {
      LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v400, (int *)&v806 + 1);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        LODWORD(v806) = v806 + 1;
        goto LABEL_101;
      }
    }
  }
  else
  {
    v82 = (int *)v807;
    k = (size_t)v807;
    if ( (unsigned int)v806 <= (unsigned int)v6 )
    {
LABEL_97:
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v82, v64, (unsigned __int64 *)&v821);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v87 + 2 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
          goto LABEL_518;
        v88 = v821;
        *v87 = v64;
        *v88 = v876;
        LODWORD(v806) = v806 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v83 = RtlUIntAdd(v64, *v82, (int *)&v801);
        LODWORD(dwBytes) = v83;
        v15 = v83;
        if ( v83 >= 0 )
          v85 = v801;
        v843 = v85;
        if ( v83 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v84, v85, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v82 = (int *)k;
        if ( v86 + 1 >= (unsigned int)v806 )
          goto LABEL_97;
      }
      v6 = 0LL;
    }
  }
  if ( v15 < 0 )
    goto LABEL_503;
LABEL_101:
  v840 = v64;
  if ( v807 != v6 )
  {
    v89 = (int *)v807;
    k = (size_t)v807;
    if ( (unsigned int)v806 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v90 = RtlUIntAdd(v64, *v89, (int *)&v801);
        LODWORD(dwBytes) = v90;
        v15 = v90;
        if ( v90 >= 0 )
          v92 = v801;
        v844 = v92;
        if ( v90 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v91, v92, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v89 = (int *)k;
        if ( v93 + 1 >= (unsigned int)v806 )
          goto LABEL_108;
      }
      v6 = 0LL;
LABEL_111:
      if ( v15 >= 0 )
        goto LABEL_112;
LABEL_503:
      v3 = v802;
      goto LABEL_504;
    }
LABEL_108:
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v89, v64, (unsigned __int64 *)&v821);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_111;
    if ( v94 + 2 <= (_DWORD *)((char *)v807 + HIDWORD(v806)) )
    {
      v95 = v821;
      *v94 = v64;
      *v95 = v840;
      LODWORD(v806) = v806 + 1;
      goto LABEL_111;
    }
LABEL_518:
    v15 = -1073741789;
    LODWORD(dwBytes) = -1073741789;
    goto LABEL_503;
  }
  v401 = RtlUIntAdd(v64, v64, (int *)&v801);
  v402 = v844;
  v15 = v401;
  LODWORD(dwBytes) = v401;
  if ( v401 >= 0 )
    v402 = v801;
  v844 = v402;
  if ( v401 < 0 )
    goto LABEL_111;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v806), v402, (int *)&v806 + 1);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_111;
  LODWORD(v806) = v806 + 1;
LABEL_112:
  v96 = RtlUIntAdd(v64, v64, (int *)&v801);
  v98 = v830;
  v15 = v96;
  LODWORD(dwBytes) = v96;
  if ( v96 >= 0 )
    v98 = v801;
  v830 = v98;
  if ( v96 < 0 )
    goto LABEL_526;
  HIDWORD(dwBytes) = v98;
  v99 = RtlUIntAdd(v97, 8, (int *)&v801);
  LODWORD(dwBytes) = v99;
  v101 = v100;
  v15 = v99;
  if ( v99 >= 0 )
    v101 = v801;
  v830 = v101;
  if ( v99 < 0 )
  {
LABEL_526:
    v6 = 0LL;
LABEL_527:
    v111 = v840;
    goto LABEL_136;
  }
  v102 = RtlUIntAdd(v100, v101, (int *)&dwBytes + 1);
  v6 = 0LL;
  LODWORD(dwBytes) = v102;
  v15 = v102;
  if ( v102 < 0 )
    goto LABEL_527;
  v103 = RtlUIntAdd(v64, v64, (int *)&v801);
  LODWORD(dwBytes) = v103;
  v15 = v103;
  if ( v103 >= 0 )
    v104 = v801;
  v830 = v104;
  if ( v103 < 0 )
    goto LABEL_527;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v104, (int *)&dwBytes + 1);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_527;
  v105 = RtlUIntAdd(v64, v64, (int *)&v801);
  LODWORD(dwBytes) = v105;
  v15 = v105;
  if ( v105 >= 0 )
    v106 = v801;
  v830 = v106;
  if ( v105 < 0 )
    goto LABEL_527;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v106, (int *)&dwBytes + 1);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_527;
  v107 = RtlUIntAdd(v64, v64, (int *)&v801);
  LODWORD(dwBytes) = v107;
  v15 = v107;
  if ( v107 >= 0 )
    v108 = v801;
  v830 = v108;
  if ( v107 < 0 )
    goto LABEL_527;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v108, (int *)&dwBytes + 1);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_527;
  v109 = RtlUIntAdd(v64, v64, (int *)&v801);
  LODWORD(dwBytes) = v109;
  v15 = v109;
  if ( v109 >= 0 )
    v110 = v801;
  v830 = v110;
  if ( v109 < 0 )
    goto LABEL_527;
  v15 = RtlUIntAdd(HIDWORD(dwBytes), v110, (int *)&dwBytes + 1);
  LODWORD(dwBytes) = v15;
  v111 = v840;
  if ( v15 >= 0 )
    v111 = HIDWORD(dwBytes);
LABEL_136:
  LODWORD(v951) = v111;
  if ( v15 < 0 )
    goto LABEL_503;
  v112 = v6;
  v859 = v6;
  v113 = (unsigned int)v6;
  v868 = v6;
  v949 = v6;
  v114 = (int)v6;
  v816 = (int)v6;
  v825 = (char *)v6;
  v824 = (unsigned int)v6;
  v805 = v6;
  v822 = v6;
  v847 = (unsigned int)v6;
  v897 = __rdtsc();
  v829 = 8;
  v116 = RtlUIntAdd(8u, SHIDWORD(v806), (int *)&v829);
  if ( v116 >= 0 )
  {
    v117 = (v829 + 7) & 0xFFFFFFF8;
    if ( v117 < v829 )
    {
      v116 = -1073741675;
    }
    else
    {
      v829 = (v829 + 7) & 0xFFFFFFF8;
      v118 = v117;
      v119 = GetProcessHeap();
      v120 = (char *)HeapAlloc(v119, 8u, v118);
      v6 = 0LL;
      v121 = v120;
      if ( v120 )
      {
        k = (size_t)v120;
        *(_DWORD *)v120 = v806;
        v116 = RtlULongLongAdd((unsigned __int64)v120, 4LL, &k);
        if ( v116 >= 0 )
        {
          v123 = k;
          *(_DWORD *)k = HIDWORD(v806);
          v116 = RtlULongLongAdd(v123, v122, &k);
          if ( v116 >= 0 )
          {
            *(_QWORD *)&v121[v829 - 8] = v897;
            memcpy_0((void *)k, v807, HIDWORD(v806));
            v113 = v829;
            v6 = 0LL;
            v112 = (unsigned __int8 *)v121;
            v859 = v121;
            v121 = 0LL;
          }
        }
        if ( v121 )
        {
          v403 = GetProcessHeap();
          HeapFree(v403, 0, v121);
          v6 = 0LL;
        }
      }
      else
      {
        v116 = -1073741801;
      }
    }
  }
  v15 = v116 | 0x10000000;
  LODWORD(dwBytes) = v15;
  if ( v15 < 0 )
    goto LABEL_345;
  v911 = (__int64 *)v6;
  v124 = v6;
  v912 = (__int64)v6;
  v913 = v6;
  v914 = (__int64)v6;
  lpMem = v6;
  v910 = (SIZE_T)v6;
  k = (size_t)v6;
  if ( v112 )
  {
    v125 = (DirectUI *)v113;
    v848 = (DirectUI *)v113;
    if ( v113
      && (v820 = v113 + 8LL, v126 = DirectUI::HAlloc((DirectUI *)v820, v115),
                             v6 = 0LL,
                             v831 = v126,
                             (v127 = v126) != 0LL) )
    {
      v128 = 0;
      v129 = 0LL;
      LOBYTE(v804) = 0;
      if ( v125 )
      {
        do
          v128 ^= v112[v129++];
        while ( v129 < (unsigned __int64)v125 );
        LOBYTE(v804) = v128;
      }
      v130 = -1;
      v810 = -1;
      LODWORD(dwBytes) = 0;
      v131 = 0;
      v814 = 0;
      v950 = 0xC81ECB17B1B54A58uLL;
      v132 = v112;
      v133 = v127;
      v134 = 0;
      v135 = (unsigned __int8)v125 & 7;
      if ( ((unsigned __int8)v125 & 7) != 0 )
      {
        v404 = 0;
        v405 = 0;
        v406 = 56;
        do
        {
          v407 = *v132;
          v834 = v132 + 1;
          if ( v405 >= 4 )
            v134 |= v407 << v406;
          else
            v404 |= v407 << (v406 - 32);
          ++v405;
          v406 -= 8;
          v132 = (unsigned __int8 *)v834;
        }
        while ( v405 < v135 );
        LODWORD(dwBytes) = v404;
        v131 = v404 ^ 0xB17A307A;
        v408 = v134 ^ 0x42F6B18D;
        v814 = v404 ^ 0xB17A307A;
        v409 = 0;
        v810 = v134 ^ 0x42F6B18D;
        if ( ((unsigned __int8)v125 & 7) != 0 )
        {
          do
          {
            if ( v409 >= 4 )
            {
              v408 = __ROL4__(v408, 8);
              *v133 = v408;
            }
            else
            {
              v131 = __ROL4__(v131, 8);
              *v133 = v131;
            }
            ++v409;
            ++v133;
          }
          while ( v409 < v135 );
          v131 = v814;
          v408 = v810;
        }
        v410 = v135 - 4;
        if ( v410 <= 0 )
        {
          v130 = 0;
          v810 = 0;
          if ( v410 < 0 )
          {
            v131 = v131 >> (-8 * v410) << (-8 * v410);
            v814 = v131;
          }
        }
        else
        {
          v130 = v408 >> (8 * (4 - v410)) << (8 * (4 - v410));
          v810 = v130;
        }
      }
      v136 = (unsigned __int64)v125 >> 3;
      if ( (unsigned __int64)v125 >> 3 )
      {
        v137 = HIDWORD(v950);
        v138 = v133 + 7;
        v139 = dwBytes;
        LODWORD(v801) = WORD1(v950);
        v140 = v132 + 2;
        HIDWORD(dwBytes) = HIWORD(HIDWORD(v950));
        v141 = WORD2(v950);
        do
        {
          v142 = v140[1] | ((*v140 | ((*(v140 - 1) | (*(v140 - 2) << 8)) << 8)) << 8);
          v143 = v140[5];
          v144 = (v140[4] | ((v140[3] | (v140[2] << 8)) << 8)) << 8;
          v140 += 8;
          v145 = v143 | v144;
          v146 = v145 ^ v130;
          v147 = v137 ^ v131 ^ v142 ^ (v146 - 19032);
          v148 = (__ROR4__(v147, 7) + WORD1(v950) * __ROR4__(v131 ^ v142 ^ (v146 - 19032), 15)) ^ v146;
          v149 = (v141 * __ROR4__(v148 - 1313519016, 9) - __ROR4__(v148, 10)) ^ v147;
          v150 = (__ROL4__(v149, 5) + HIDWORD(dwBytes) * __ROL4__(v149 ^ v141, 4)) ^ v148;
          v151 = (v137 - (v150 ^ 0xB1B54A58)) ^ v149;
          v152 = (WORD1(v950) * (v151 - 19032) - (v151 >> 6)) ^ v150;
          v153 = (19032 * (v141 ^ __ROR4__(v152, 15))) ^ v151;
          v154 = (v141 * (HIDWORD(dwBytes) + __ROR4__(~v153, 3))) ^ v152;
          v155 = (v154 - v137 - 19032) ^ v153;
          v156 = (v801 * (v155 ^ HIDWORD(dwBytes))) ^ __ROR4__(v155, 10) ^ v154;
          v157 = __ROR4__(v156, 3) ^ (v141 * __ROL4__(v156 ^ 0x4A58, 6)) ^ v155;
          v158 = (19032 * (__ROR4__(v157, 15) - HIDWORD(dwBytes))) ^ v156;
          v159 = (v158 >> 15) ^ (19032 * __ROL4__(v158 - v141, 3)) ^ (v158 >> 1) ^ (19032 * (v158 ^ HIDWORD(dwBytes))) ^ v157;
          v160 = (WORD1(v950) * (v159 - v141) - (v159 >> 13)) ^ v158;
          v161 = __ROR4__(v160, 11) ^ (v141 * __ROR4__(-1313519016 - v160, 9)) ^ v159;
          v162 = (v161 - HIDWORD(dwBytes) + 1313519016) ^ v160;
          v163 = (19032 * (v162 ^ WORD1(v950)) - __ROR4__(v162, 7)) ^ v161;
          v164 = (WORD1(v950) * __ROL4__(v163 ^ HIDWORD(dwBytes), 4) - __ROR4__(v163, 16)) ^ v162;
          v165 = (__ROR4__(v164, 4) + v141 * __ROR4__(-1313519016 - v164, 10)) ^ v163;
          v137 = HIDWORD(v950);
          v166 = __ROR4__(v165, 9) ^ (HIDWORD(dwBytes) * __ROR4__(v165 + 1313519016, 4)) ^ v164;
          v167 = (19032 * __ROL4__(HIDWORD(v950) ^ v166, 8) - __ROL4__(v166, 2)) ^ v165;
          v168 = (WORD1(v950) * __ROR4__(HIDWORD(v950) - v167, 11) - __ROR4__(v167, 12)) ^ v166;
          v169 = (v168 >> 8) ^ (v141 * (WORD1(v950) ^ v168)) ^ v167;
          v814 = v139 ^ v169;
          v139 = v142;
          v810 = v169 ^ v168 ^ HIDWORD(v950) ^ v134 ^ 0xB1B54A58;
          v134 = v145;
          *(v138 - 4) = v814;
          v814 = __ROR4__(v814, 8);
          *v138 = v810;
          v138 += 8;
          v810 = __ROR4__(v810, 8);
          *(v138 - 13) = v814;
          v814 = __ROR4__(v814, 8);
          *(v138 - 9) = v810;
          v810 = __ROR4__(v810, 8);
          *(v138 - 14) = v814;
          v814 = __ROR4__(v814, 8);
          *(v138 - 10) = v810;
          v810 = __ROR4__(v810, 8);
          *(v138 - 15) = v814;
          *(v138 - 11) = v810;
          v131 = __ROR4__(v814, 8);
          v130 = __ROR4__(v810, 8);
          v814 = v131;
          v810 = v130;
          --v136;
        }
        while ( v136 );
        v128 = v804;
        v124 = (_QWORD *)k;
        v125 = v848;
        v127 = v831;
      }
      *(_QWORD *)((char *)v125 + (_QWORD)v127) = v128;
      v170 = v820;
      v910 = v820;
      lpMem = v127;
      v911 = &qword_1805F9888;
      v912 = 8LL;
      v914 = 160LL;
      v913 = (unsigned __int8 *)xmmword_1805F97E0;
      v171 = GetProcessHeap();
      v172 = HeapAlloc(v171, 8u, 0x30uLL);
      v6 = 0LL;
      v173 = v172;
      if ( v172 )
      {
        *v172 = v170;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, v170);
        v6 = 0LL;
        if ( !v175 )
          goto LABEL_547;
        *((_QWORD *)v173 + 1) = v175;
        memcpy_0(v175, v127, v170);
        v173[4] = 160;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 0xA0uLL);
        v6 = 0LL;
        if ( !v177 )
          goto LABEL_547;
        *((_QWORD *)v173 + 3) = v177;
        *v177 = xmmword_1805F97E0[0];
        v177[1] = xmmword_1805F97E0[1];
        v177[2] = xmmword_1805F97E0[2];
        v177[3] = xmmword_1805F97E0[3];
        v177[4] = xmmword_1805F97E0[4];
        v177[5] = xmmword_1805F97E0[5];
        v177[6] = xmmword_1805F97E0[6];
        v177[7] = xmmword_1805F97E0[7];
        v177[8] = xmmword_1805F97E0[8];
        v177[9] = xmmword_1805F97E0[9];
        v173[8] = 8;
        v178 = GetProcessHeap();
        v179 = HeapAlloc(v178, 8u, 8uLL);
        v6 = 0LL;
        if ( v179 )
        {
          *((_QWORD *)v173 + 5) = v179;
          v124 = v173;
          *v179 = qword_1805F9888;
          v180 = 0;
          v173 = 0LL;
        }
        else
        {
LABEL_547:
          v180 = -1073741801;
        }
        if ( v173 )
        {
          v411 = (void *)*((_QWORD *)v173 + 1);
          if ( v411 )
          {
            v412 = GetProcessHeap();
            HeapFree(v412, 0, v411);
            *((_QWORD *)v173 + 1) = 0LL;
          }
          v413 = (void *)*((_QWORD *)v173 + 3);
          if ( v413 )
          {
            v414 = GetProcessHeap();
            HeapFree(v414, 0, v413);
            *((_QWORD *)v173 + 3) = 0LL;
          }
          v415 = (void *)*((_QWORD *)v173 + 5);
          if ( v415 )
          {
            v416 = GetProcessHeap();
            HeapFree(v416, 0, v415);
            *((_QWORD *)v173 + 5) = 0LL;
          }
          v417 = GetProcessHeap();
          HeapFree(v417, 0, v173);
          v6 = 0LL;
        }
      }
      else
      {
        v180 = -1073741801;
      }
      v114 = v816;
      if ( v180 >= 0 )
      {
        v868 = v124;
        v124 = 0LL;
      }
    }
    else
    {
      v180 = -1073741823;
    }
    v181 = lpMem;
    if ( lpMem )
    {
      v182 = GetProcessHeap();
      HeapFree(v182, 0, v181);
      v6 = 0LL;
      lpMem = 0LL;
    }
    if ( v124 )
    {
      v418 = (void *)v124[1];
      if ( v418 )
      {
        v419 = GetProcessHeap();
        HeapFree(v419, 0, v418);
        v124[1] = 0LL;
      }
      v420 = (void *)v124[3];
      if ( v420 )
      {
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v420);
        v124[3] = 0LL;
      }
      v422 = (void *)v124[5];
      if ( v422 )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v422);
        v124[5] = 0LL;
      }
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v124);
      v6 = 0LL;
    }
  }
  else
  {
    v180 = -1073741811;
  }
  v15 = v180 | 0x10000000;
  LODWORD(dwBytes) = v15;
  if ( v15 < 0 )
    goto LABEL_345;
  v183 = (const void **)v868;
  HIDWORD(dwBytes) = 4;
  v184 = RtlUIntAdd(4u, *(_DWORD *)v868, (int *)&dwBytes + 1);
  if ( v184 < 0
    || (v184 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v184 < 0)
    || (v184 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v183 + 4), (int *)&dwBytes + 1), v184 < 0)
    || (v184 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v184 < 0) )
  {
    v185 = v845;
  }
  else
  {
    v184 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v183 + 8), (int *)&dwBytes + 1);
    v185 = v845;
    if ( v184 >= 0 )
      v185 = HIDWORD(dwBytes);
    v845 = v185;
  }
  if ( v184 < 0 )
    goto LABEL_565;
  v186 = v185;
  v187 = GetProcessHeap();
  v188 = HeapAlloc(v187, 8u, v186);
  v6 = 0LL;
  v189 = v188;
  if ( !v188 )
  {
    v184 = -1073741801;
LABEL_565:
    v195 = v949;
    goto LABEL_187;
  }
  v801 = (SIZE_T)v188;
  *v188 = *(_DWORD *)v183;
  v184 = RtlULongLongAdd((unsigned __int64)v188, 4LL, &v801);
  if ( v184 < 0 )
    goto LABEL_566;
  memcpy_0((void *)v801, v183[1], *(unsigned int *)v183);
  v190 = RtlULongLongAdd(v801, *(unsigned int *)v183, &v801);
  v6 = 0LL;
  v184 = v190;
  if ( v190 < 0 )
    goto LABEL_566;
  v191 = v801;
  *(_DWORD *)v801 = *((_DWORD *)v183 + 4);
  v184 = RtlULongLongAdd(v191, 4LL, &v801);
  if ( v184 < 0 )
    goto LABEL_566;
  memcpy_0((void *)v801, v183[3], *((unsigned int *)v183 + 4));
  v192 = RtlULongLongAdd(v801, *((unsigned int *)v183 + 4), &v801);
  v6 = 0LL;
  v184 = v192;
  if ( v192 < 0
    || (v193 = v801, *(_DWORD *)v801 = *((_DWORD *)v183 + 8), v184 = RtlULongLongAdd(v193, 4LL, &v801), v184 < 0)
    || (memcpy_0((void *)v801, v183[5], *((unsigned int *)v183 + 8)),
        v194 = RtlULongLongAdd(v801, *((unsigned int *)v183 + 8), &v801),
        v6 = 0LL,
        v184 = v194,
        v194 < 0) )
  {
LABEL_566:
    v195 = v949;
  }
  else
  {
    v114 = v845;
    v195 = v189;
    v949 = v189;
    v189 = 0LL;
  }
  if ( v189 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v189);
    v6 = 0LL;
  }
LABEL_187:
  v15 = v184 | 0x10000000;
  LODWORD(dwBytes) = v15;
  if ( v15 >= 0 )
  {
    v196 = (int)v6;
    v915 = (size_t)v6;
    v878 = (int)v6;
    v877 = (int)v6;
    v916 = (size_t)v6;
    v846 = 8;
    v197 = RtlUIntAdd(8u, v951, (int *)&v846);
    v15 = v197 | 0x10000000;
    LODWORD(dwBytes) = v197 | 0x10000000;
    if ( v197 >= 0 )
    {
      v199 = (v846 + 7) & 0xFFFFFFF8;
      if ( v199 < v846 )
      {
        v15 = -1073741675;
        LODWORD(dwBytes) = -1073741675;
      }
      else
      {
        v864 = (v846 + 7) & 0xFFFFFFF8;
        v200 = RtlUIntAdd(v199, v198, (int *)&v864);
        v201 = v858;
        v15 = v200;
        LODWORD(dwBytes) = v200;
        if ( v200 >= 0 )
          v201 = v864;
        v858 = v201;
      }
      if ( v15 < 0 )
        goto LABEL_346;
      if ( v807 == v6 || (unsigned int)v806 <= 1 )
      {
        v15 = -1073741811;
        LODWORD(dwBytes) = -1073741811;
      }
      else
      {
        v202 = (unsigned int *)v807;
        k = (size_t)v807;
        do
        {
          v203 = *v202;
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v202, 4LL, &k);
          v15 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_569;
          LODWORD(dwBytes) = RtlULongLongAdd(k, v203, &k);
          v15 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_569;
          v202 = (unsigned int *)k;
        }
        while ( v204 == -1 );
        LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
LABEL_569:
          v6 = 0LL;
          goto LABEL_204;
        }
        v206 = k;
        v877 = v205;
        if ( !v205 )
          v206 = 0LL;
        v6 = 0LL;
        v915 = v206;
LABEL_204:
        if ( v15 >= 0 )
        {
          if ( (unsigned int)v806 <= 2 )
          {
            v15 = -1073741811;
            LODWORD(dwBytes) = -1073741811;
          }
          else
          {
            v207 = (unsigned int *)v807;
            k = (size_t)v807;
            do
            {
              v208 = *v207;
              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v207, 4LL, &k);
              v15 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_572;
              LODWORD(dwBytes) = RtlULongLongAdd(k, v208, &k);
              v15 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_572;
              v207 = (unsigned int *)k;
            }
            while ( (unsigned int)(v210 + 1) < 2 );
            LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
            v15 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
            {
LABEL_572:
              v6 = 0LL;
              goto LABEL_214;
            }
            v212 = k;
            v213 = v211 == 0;
            v196 = v211;
            v6 = 0LL;
            if ( v213 )
              v212 = 0LL;
            v878 = v196;
            v916 = v212;
LABEL_214:
            if ( v15 < 0 )
              goto LABEL_346;
            HIDWORD(dwBytes) = 4;
            LODWORD(dwBytes) = RtlUIntAdd(4u, v209, (int *)&dwBytes + 1);
            v15 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL
              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1),
                  v15 = dwBytes,
                  (dwBytes & 0x80000000) != 0LL)
              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v214, (int *)&dwBytes + 1),
                  v15 = dwBytes,
                  (dwBytes & 0x80000000) != 0LL)
              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1),
                  v15 = dwBytes,
                  (dwBytes & 0x80000000) != 0LL) )
            {
              v215 = v862;
            }
            else
            {
              v15 = RtlUIntAdd(HIDWORD(dwBytes), v196, (int *)&dwBytes + 1);
              LODWORD(dwBytes) = v15;
              v215 = v862;
              if ( v15 >= 0 )
                v215 = HIDWORD(dwBytes);
              v862 = v215;
            }
            if ( v15 < 0 )
              goto LABEL_346;
            if ( v215 > 0x400000 )
            {
              v15 = -2147418113;
              goto LABEL_576;
            }
            v824 = v215;
          }
        }
      }
    }
    if ( v15 >= 0 )
    {
      v216 = v824;
      v217 = GetProcessHeap();
      v218 = (unsigned int *)HeapAlloc(v217, 8u, v216);
      v6 = 0LL;
      v219 = v218;
      if ( v218 )
      {
        v825 = (char *)v218;
        if ( !v949 )
        {
          v15 = -2147024809;
          v195 = 0LL;
          LODWORD(dwBytes) = -2147024809;
          goto LABEL_346;
        }
        v942[1] = v218;
        v944 = v824;
        v942[0] = v949;
        v943 = v114;
        v945 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v221 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v942);
          v222 = v824;
          v15 = v221 | 0x10000000;
          if ( v221 >= 0 )
            v222 = v944;
          v824 = v222;
        }
        else
        {
          LastError = GetLastError();
          LODWORD(dwBytes) = LastError;
          v15 = LastError;
          if ( LastError > 0 )
          {
            v15 = (unsigned __int16)LastError | 0x80070000;
            LODWORD(dwBytes) = v15;
          }
          v222 = v824;
          if ( v15 < 0 )
          {
LABEL_234:
            v6 = 0LL;
            if ( v15 == -805306333 )
            {
              v195 = v949;
              v15 = -2147024774;
              LODWORD(dwBytes) = -2147024774;
              goto LABEL_346;
            }
            if ( v15 < 0 )
              goto LABEL_345;
            v834 = 0LL;
            if ( (unsigned int)v222 < 4 )
            {
              v226 = -1073741762;
LABEL_586:
              v253 = v805;
              goto LABEL_289;
            }
            v223 = *v219;
            v224 = -1LL;
            v225 = -1LL;
            if ( v219 + 1 >= v219 )
              v225 = (unsigned __int64)(v219 + 1);
            v226 = v219 + 1 < v219 ? 0xC0000095 : 0;
            if ( v219 + 1 >= v219 )
            {
              if ( (int)v222 - 4 >= (unsigned int)v223 )
              {
                v227 = -1LL;
                if ( v225 + v223 >= v225 )
                  v227 = v225 + v223;
                v226 = v225 + v223 < v225 ? 0xC0000095 : 0;
                if ( v225 + v223 < v225 )
                {
                  v253 = v805;
                  goto LABEL_607;
                }
                v228 = -1;
                if ( (unsigned int)v223 < 0xFFFFFFFC )
                  v228 = v223 + 4;
                v226 = (unsigned int)v223 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v223 + 4) < 4 )
                  goto LABEL_585;
                if ( (unsigned int)v222 - v228 >= 4 )
                {
                  v229 = *(unsigned int *)v227;
                  v230 = -1LL;
                  if ( v227 + 4 >= v227 )
                    v230 = v227 + 4;
                  v226 = v227 + 4 < v227 ? 0xC0000095 : 0;
                  if ( v227 + 4 < v227 )
                    goto LABEL_585;
                  v231 = v228 + 4;
                  v232 = -1;
                  if ( v228 + 4 >= v228 )
                    v232 = v228 + 4;
                  v226 = v231 < v228 ? 0xC0000095 : 0;
                  if ( v231 < v228 )
                    goto LABEL_585;
                  if ( (unsigned int)v222 - v232 >= (unsigned int)v229 )
                  {
                    if ( v230 + v229 >= v230 )
                      v224 = v230 + v229;
                    v226 = v230 + v229 < v230 ? 0xC0000095 : 0;
                    if ( v230 + v229 < v230 )
                      goto LABEL_585;
                    v233 = v229 + v232;
                    v234 = -1;
                    if ( (unsigned int)v229 + v232 >= v232 )
                      v234 = v229 + v232;
                    v226 = v233 < v232 ? 0xC0000095 : 0;
                    if ( v233 < v232 )
                      goto LABEL_585;
                    if ( (unsigned int)v222 - v234 >= 4 )
                    {
                      v235 = *(_DWORD *)v224;
                      v236 = -1LL;
                      LODWORD(v801) = *(_DWORD *)v224;
                      if ( v224 + 4 >= v224 )
                        v236 = v224 + 4;
                      v226 = v224 + 4 < v224 ? 0xC0000095 : 0;
                      v820 = v236;
                      if ( v224 + 4 < v224 )
                        goto LABEL_585;
                      v237 = v234 + 4;
                      v238 = -1;
                      if ( v234 + 4 >= v234 )
                        v238 = v234 + 4;
                      v226 = v237 < v234 ? 0xC0000095 : 0;
                      if ( v237 < v234 )
                        goto LABEL_585;
                      if ( (unsigned int)v222 - v238 >= v235 )
                      {
                        v239 = v235 + v238;
                        v240 = -1;
                        if ( v235 + v238 >= v238 )
                          v240 = v235 + v238;
                        v226 = v239 < v238 ? 0xC0000095 : 0;
                        if ( v239 < v238 )
                          goto LABEL_585;
                        if ( (_DWORD)v222 == v240
                          && (unsigned int)v223 + v235 + (_DWORD)v229 + 12LL == (unsigned int)v222 )
                        {
                          v241 = GetProcessHeap();
                          v242 = HeapAlloc(v241, 8u, 0x30uLL);
                          v6 = 0LL;
                          v243 = v242;
                          if ( !v242 )
                          {
                            v226 = -1073741801;
LABEL_286:
                            v253 = v834;
                            v254 = 0LL;
                            if ( v226 < 0 )
                            {
                              v254 = v834;
                              v253 = 0LL;
                            }
                            v805 = v253;
                            if ( !v254 )
                            {
LABEL_289:
                              v15 = v226 | 0x10000000;
                              LODWORD(dwBytes) = v15;
                              if ( v15 < 0 )
                              {
LABEL_345:
                                v195 = v949;
                                goto LABEL_346;
                              }
                              v895 = 0LL;
                              v255 = 0LL;
                              v855 = 0LL;
                              if ( !v253
                                || (v256 = (unsigned __int8 *)*((_QWORD *)v253 + 1), (v834 = v256) == 0LL)
                                || !*v253 )
                              {
                                v15 = -805306355;
                                goto LABEL_344;
                              }
                              v257 = (unsigned int)*v253;
                              LODWORD(v950) = 0;
                              if ( !v257 )
                                goto LABEL_626;
                              v258 = v257 - 8;
                              v831 = (_BYTE *)v258;
                              v259 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v258, v222);
                              v6 = 0LL;
                              v848 = v259;
                              v260 = v259;
                              if ( !v259 )
                              {
                                v255 = v855;
                                goto LABEL_626;
                              }
                              v261 = 0;
                              LOBYTE(v804) = 0;
                              v951 = 0x7F1137FAB69605ELL;
                              v262 = v256;
                              v263 = v260;
                              v264 = v258 & 7;
                              if ( (v258 & 7) == 0 )
                              {
                                v816 = 0;
                                v265 = -1;
                                v266 = 0;
                                v808 = 0;
                                v267 = 0;
LABEL_297:
                                v812 = v267;
                                goto LABEL_298;
                              }
                              v808 = -1;
                              v812 = 0;
                              v265 = 0;
                              v816 = 0;
                              v441 = 0;
                              v442 = 0;
                              v443 = 56;
                              do
                              {
                                v444 = *v262;
                                if ( v442 >= 4 )
                                  v265 |= v444 << v443;
                                else
                                  v441 |= v444 << (v443 - 32);
                                ++v442;
                                v443 -= 8;
                                ++v262;
                              }
                              while ( v442 < (int)v264 );
                              v816 = v441;
                              v267 = v441 ^ 0x92F65A5;
                              v445 = v265 ^ 0x699A899C;
                              v812 = v441 ^ 0x92F65A5;
                              v446 = 0;
                              v808 = v265 ^ 0x699A899C;
                              if ( (v258 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v446 >= 4 )
                                  {
                                    v445 = __ROL4__(v445, 8);
                                    *(_BYTE *)v263 = v445;
                                  }
                                  else
                                  {
                                    v267 = __ROL4__(v267, 8);
                                    *(_BYTE *)v263 = v267;
                                  }
                                  ++v446;
                                  v263 = (DirectUI *)((char *)v263 + 1);
                                }
                                while ( v446 < (int)v264 );
                                v267 = v812;
                                v445 = v808;
                              }
                              v264 = (unsigned int)(v264 - 4);
                              if ( (int)v264 <= 0 )
                              {
                                v808 = 0;
                                v266 = 0;
                                if ( (v264 & 0x80000000) != 0LL )
                                {
                                  v264 = (unsigned int)(-8 * v264);
                                  v267 = v267 >> v264 << v264;
                                  goto LABEL_297;
                                }
                              }
                              else
                              {
                                v266 = v445 >> (8 * (4 - v264)) << (8 * (4 - v264));
                                v808 = v266;
                              }
LABEL_298:
                              v268 = v258 >> 3;
                              if ( v258 >> 3 )
                              {
                                v269 = HIDWORD(v951);
                                v270 = (char *)v263 + 7;
                                v264 = (unsigned __int64)(v262 + 2);
                                LODWORD(dwBytes) = WORD2(v951);
                                LODWORD(v801) = WORD1(v951);
                                v271 = HIDWORD(v951) ^ 0xAB69605E;
                                v272 = v816;
                                HIDWORD(dwBytes) = HIWORD(HIDWORD(v951));
                                do
                                {
                                  v273 = *(unsigned __int8 *)(v264 + 1) | ((*(unsigned __int8 *)v264 | ((*(unsigned __int8 *)(v264 - 1) | (*(unsigned __int8 *)(v264 - 2) << 8)) << 8)) << 8);
                                  v274 = v273 ^ v267;
                                  v275 = *(unsigned __int8 *)(v264 + 4) | ((*(unsigned __int8 *)(v264 + 3) | (*(unsigned __int8 *)(v264 + 2) << 8)) << 8);
                                  v276 = *(unsigned __int8 *)(v264 + 5);
                                  v820 = v264 + 8;
                                  v277 = v276 | (v275 << 8);
                                  v278 = v271 ^ v274 ^ v277 ^ v266;
                                  v279 = (__ROL4__(v278, 10) + dwBytes * __ROL4__(v278 + 1419157410, 5)) ^ v274;
                                  v280 = (WORD1(v951) * __ROR4__(v269 + v279, 9) - __ROL4__(v279, 2)) ^ v278;
                                  v281 = (24670 * (v280 - dwBytes) - (v280 >> 13)) ^ v279;
                                  v282 = (HIDWORD(dwBytes) * __ROL4__(v281 ^ WORD1(v951), 6) - __ROL4__(v281, 2)) ^ v280;
                                  v283 = (v269 - (v282 ^ 0xAB69605E)) ^ v281;
                                  v284 = (v801 * (dwBytes ^ v283)) ^ __ROR4__(v283, 6) ^ v282;
                                  v285 = (__ROL4__(v284, 2) + 24670 * __ROR4__(v269 + v284, 15)) ^ v283;
                                  v286 = (HIDWORD(dwBytes) * __ROR4__(v285 + 1419157410, 14) - __ROL4__(v285, 8)) ^ v284;
                                  v287 = __ROR4__(v286, 10) ^ (dwBytes * __ROR4__(v286 ^ 0xAB69605E, 12)) ^ v285;
                                  v288 = v286 ^ (v287 >> 10) ^ (WORD1(v951) * (v287 ^ HIDWORD(dwBytes)));
                                  v289 = (HIDWORD(dwBytes) * (__ROR4__(~v288, 5) + 24670)) ^ v287;
                                  v290 = v288 ^ (v289 - HIDWORD(dwBytes)) ^ 0xAB69605E;
                                  v291 = ((v290 >> 2) + dwBytes * __ROL4__(v290 ^ HIDWORD(dwBytes), 2)) ^ v289;
                                  v292 = (__ROL4__(v291, 7) + WORD1(v951) * __ROR4__(v291 - v269, 6)) ^ v290;
                                  v293 = (24670 * (dwBytes ^ v292) + __ROR4__(v292, 9)) ^ v291;
                                  v294 = (__ROL4__(v293, 7) + HIDWORD(dwBytes) * __ROL4__(v293 ^ WORD1(v951), 5)) ^ v292;
                                  v295 = v271 ^ v293 ^ v294;
                                  v296 = (dwBytes * (__ROR4__(v295, 3) - WORD1(v951))) ^ v294;
                                  v297 = (24670 * __ROR4__(v296 - v269, 1) - __ROR4__(v296, 6)) ^ v295;
                                  v298 = (__ROL4__(v297, 14) + HIDWORD(dwBytes) * __ROL4__(v297 - 1419157410, 3)) ^ v296;
                                  v299 = (dwBytes * __ROL4__(v298 - 1419157410, 15) - __ROR4__(v298, 14)) ^ v297;
                                  v300 = (v299 >> 3) ^ (WORD1(v951) * (v299 ^ 0x605E)) ^ v298;
                                  v808 = v265 ^ v300;
                                  v265 = v277;
                                  v301 = v272 ^ __ROL4__(v300, 2) ^ (24670 * __ROL4__(v300 ^ v269, 4));
                                  v272 = v273;
                                  v302 = v301 ^ v299;
                                  v264 = v820;
                                  v812 = v302;
                                  *(v270 - 4) = v302;
                                  v812 = __ROR4__(v812, 8);
                                  *v270 = v808;
                                  v270 += 8;
                                  v808 = __ROR4__(v808, 8);
                                  *(v270 - 13) = v812;
                                  v812 = __ROR4__(v812, 8);
                                  *(v270 - 9) = v808;
                                  v808 = __ROR4__(v808, 8);
                                  *(v270 - 14) = v812;
                                  v812 = __ROR4__(v812, 8);
                                  *(v270 - 10) = v808;
                                  v808 = __ROR4__(v808, 8);
                                  *(v270 - 15) = v812;
                                  *(v270 - 11) = v808;
                                  v267 = __ROR4__(v812, 8);
                                  v266 = __ROR4__(v808, 8);
                                  v812 = v267;
                                  v808 = v266;
                                  --v268;
                                }
                                while ( v268 );
                                v261 = v804;
                                v258 = (unsigned __int64)v831;
                                v260 = v848;
                              }
                              v6 = 0LL;
                              for ( i = 0LL; i < v258; ++i )
                                v261 ^= *((_BYTE *)v260 + i);
                              if ( v261 == *(_QWORD *)((char *)v834 + v258) )
                              {
                                v255 = v260;
                                v895 = v258;
                                v304 = v950;
                                v260 = 0LL;
                                v855 = v255;
                              }
                              else
                              {
                                v255 = v855;
                                v304 = -1073425151;
                              }
                              if ( v260 )
                              {
                                DirectUI::HFree(v260, (void *)v264);
                                v255 = v855;
                                v6 = 0LL;
                              }
                              if ( v304 >= 0 )
                              {
                                v305 = v895;
                                v306 = v255;
                                v822 = v255;
                                v15 = 0x10000000;
                                v255 = 0LL;
                                v847 = v895;
                                v855 = 0LL;
                                goto LABEL_310;
                              }
LABEL_626:
                              v305 = v847;
                              v15 = -805306367;
                              v306 = v822;
LABEL_310:
                              LODWORD(dwBytes) = v15;
                              if ( v255 )
                              {
                                v447 = GetProcessHeap();
                                HeapFree(v447, 0, v255);
                                v305 = v847;
                                v6 = 0LL;
                                v855 = 0LL;
                              }
                              if ( v15 < 0 )
                                goto LABEL_345;
                              HIDWORD(dwBytes) = 0;
                              k = (size_t)v306;
                              if ( v305 >= 4 )
                              {
                                LODWORD(v950) = *v306;
                                v307 = RtlULongLongAdd((unsigned __int64)v306, 4LL, &k);
                                if ( v307 < 0 )
                                  goto LABEL_343;
                                v307 = RtlUIntAdd(0, v308, (int *)&dwBytes + 1);
                                if ( v307 < 0 )
                                  goto LABEL_343;
                                if ( v309 - HIDWORD(dwBytes) >= v310 )
                                {
                                  v311 = *(unsigned int *)k;
                                  v307 = RtlULongLongAdd(k, v310, &k);
                                  if ( v307 < 0 )
                                    goto LABEL_343;
                                  v307 = RtlUIntAdd(HIDWORD(dwBytes), v312, (int *)&dwBytes + 1);
                                  if ( v307 < 0 )
                                    goto LABEL_343;
                                  if ( v313 - HIDWORD(dwBytes) >= (unsigned int)v311 )
                                  {
                                    v307 = RtlUIntAdd(HIDWORD(dwBytes), v311, (int *)&dwBytes + 1);
                                    if ( v307 < 0 )
                                      goto LABEL_343;
                                    v316 = (const void *)k;
                                    if ( (unsigned __int64)v306 + v314 >= v311 + k
                                      && (unsigned __int64)v306 + v314 - k - v311 < 8 )
                                    {
                                      v317 = v315;
                                      v307 = (int)v315;
                                      v318 = (unsigned int)v315;
                                      if ( !k )
                                        goto LABEL_335;
                                      v307 = RtlULongLongAdd(k, (unsigned int)v311, &v820);
                                      if ( v307 < 0 )
                                        goto LABEL_341;
                                      v320 = v820;
                                      if ( (unsigned __int64)v316 < v820 )
                                      {
                                        do
                                        {
                                          v307 = RtlULongLongAdd(v319, 4LL, &v820);
                                          if ( v307 < 0 )
                                            goto LABEL_343;
                                          if ( v820 > v322 )
                                            goto LABEL_627;
                                          v323 = RtlUIntAdd(4u, *v321, (int *)&v801);
                                          v307 = v323;
                                          if ( v323 >= 0 )
                                            v325 = v801;
                                          v879 = v325;
                                          if ( v323 < 0 )
                                            goto LABEL_343;
                                          v307 = RtlULongLongAdd(v324, v325, (unsigned __int64 *)&v831);
                                          if ( v307 < 0 )
                                            goto LABEL_343;
                                          v319 = (unsigned __int64)v831;
                                          if ( (unsigned __int64)v831 > v320 )
                                            goto LABEL_627;
                                          ++v318;
                                        }
                                        while ( (unsigned __int64)v831 < v320 );
                                      }
                                      if ( v319 == v320 )
                                      {
LABEL_335:
                                        if ( (_DWORD)v311 )
                                        {
                                          v326 = GetProcessHeap();
                                          v317 = HeapAlloc(v326, 8u, v311);
                                          if ( !v317 )
                                          {
                                            v307 = -1073741801;
                                            goto LABEL_341;
                                          }
                                          v307 = 0;
                                        }
                                        if ( v316 )
                                          memcpy_0(v317, v316, v311);
                                        v833 = v317;
                                        v832 = __PAIR64__(v311, v318);
LABEL_341:
                                        if ( v307 < 0 || (_DWORD)v950 == (_DWORD)v832 )
                                          goto LABEL_343;
                                        goto LABEL_629;
                                      }
LABEL_627:
                                      v307 = -1073741811;
LABEL_343:
                                      v15 = v307 | 0x10000000;
                                      v6 = 0LL;
LABEL_344:
                                      LODWORD(dwBytes) = v15;
                                      goto LABEL_345;
                                    }
                                  }
                                }
                              }
LABEL_629:
                              v307 = -1073741762;
                              goto LABEL_343;
                            }
                            v434 = (void *)v254[1];
                            if ( v434 )
                            {
                              v435 = GetProcessHeap();
                              HeapFree(v435, 0, v434);
                              v254[1] = 0LL;
                            }
                            v436 = (void *)v254[3];
                            if ( v436 )
                            {
                              v437 = GetProcessHeap();
                              HeapFree(v437, 0, v436);
                              v254[3] = 0LL;
                            }
                            v438 = (void *)v254[5];
                            if ( v438 )
                            {
                              v439 = GetProcessHeap();
                              HeapFree(v439, 0, v438);
                              v254[5] = 0LL;
                            }
                            v440 = GetProcessHeap();
                            HeapFree(v440, 0, v254);
                            v253 = v805;
LABEL_607:
                            v6 = 0LL;
                            goto LABEL_289;
                          }
                          if ( v225 )
                          {
                            *(_DWORD *)v242 = v223;
                            v244 = GetProcessHeap();
                            v245 = HeapAlloc(v244, 8u, (unsigned int)v223);
                            v6 = 0LL;
                            if ( !v245 )
                              goto LABEL_588;
                            v243[1] = v245;
                            memcpy_0(v245, (const void *)v225, (unsigned int)v223);
                            v6 = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v242 = 0;
                            v242[1] = 0LL;
                          }
                          if ( v230 )
                          {
                            *((_DWORD *)v243 + 4) = v229;
                            v246 = GetProcessHeap();
                            v247 = HeapAlloc(v246, 8u, v229);
                            v6 = 0LL;
                            if ( !v247 )
                              goto LABEL_588;
                            v243[3] = v247;
                            memcpy_0(v247, (const void *)v230, v229);
                            v6 = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v243 + 4) = 0;
                            v243[3] = 0LL;
                          }
                          v248 = (const void *)v820;
                          if ( !v820 )
                          {
                            *((_DWORD *)v243 + 8) = 0;
                            v243[5] = 0LL;
                            goto LABEL_284;
                          }
                          v249 = v801;
                          *((_DWORD *)v243 + 8) = v801;
                          v250 = v249;
                          v251 = GetProcessHeap();
                          v252 = HeapAlloc(v251, 8u, v250);
                          v6 = 0LL;
                          if ( v252 )
                          {
                            v243[5] = v252;
                            memcpy_0(v252, v248, v250);
                            v6 = 0LL;
LABEL_284:
                            v834 = v243;
                            v226 = 0;
                            v243 = 0LL;
                            goto LABEL_285;
                          }
LABEL_588:
                          v226 = -1073741801;
LABEL_285:
                          if ( v243 )
                          {
                            v427 = (void *)v243[1];
                            if ( v427 )
                            {
                              v428 = GetProcessHeap();
                              HeapFree(v428, 0, v427);
                              v243[1] = 0LL;
                            }
                            v429 = (void *)v243[3];
                            if ( v429 )
                            {
                              v430 = GetProcessHeap();
                              HeapFree(v430, 0, v429);
                              v243[3] = 0LL;
                            }
                            v431 = (void *)v243[5];
                            if ( v431 )
                            {
                              v432 = GetProcessHeap();
                              HeapFree(v432, 0, v431);
                              v243[5] = 0LL;
                            }
                            v433 = GetProcessHeap();
                            HeapFree(v433, 0, v243);
                            v6 = 0LL;
                          }
                          goto LABEL_286;
                        }
                      }
                    }
                  }
                }
              }
              v226 = -1073741762;
            }
LABEL_585:
            v6 = 0LL;
            goto LABEL_586;
          }
          v15 = -2147467259;
        }
        LODWORD(dwBytes) = v15;
        goto LABEL_234;
      }
      v15 = -805306345;
LABEL_576:
      LODWORD(dwBytes) = v15;
    }
  }
LABEL_346:
  v327 = v859;
  if ( v859 )
  {
    v328 = GetProcessHeap();
    HeapFree(v328, 0, v327);
    v6 = 0LL;
  }
  v329 = v868;
  if ( v868 )
  {
    v330 = (void *)*((_QWORD *)v868 + 1);
    if ( v330 )
    {
      v331 = GetProcessHeap();
      HeapFree(v331, 0, v330);
      v329[1] = 0LL;
    }
    v332 = (void *)v329[3];
    if ( v332 )
    {
      v333 = GetProcessHeap();
      HeapFree(v333, 0, v332);
      v329[3] = 0LL;
    }
    v334 = (void *)v329[5];
    if ( v334 )
    {
      v335 = GetProcessHeap();
      HeapFree(v335, 0, v334);
      v329[5] = 0LL;
    }
    v336 = GetProcessHeap();
    HeapFree(v336, 0, v329);
    v6 = 0LL;
    v868 = 0LL;
  }
  if ( v195 )
  {
    v337 = GetProcessHeap();
    HeapFree(v337, 0, v195);
    v6 = 0LL;
  }
  v338 = v825;
  if ( v825 )
  {
    v339 = GetProcessHeap();
    HeapFree(v339, 0, v338);
    v6 = 0LL;
  }
  v340 = v805;
  if ( v805 )
  {
    v341 = (void *)*((_QWORD *)v805 + 1);
    if ( v341 )
    {
      v342 = GetProcessHeap();
      HeapFree(v342, 0, v341);
      v340[1] = 0LL;
    }
    v343 = (void *)v340[3];
    if ( v343 )
    {
      v344 = GetProcessHeap();
      HeapFree(v344, 0, v343);
      v340[3] = 0LL;
    }
    v345 = (void *)v340[5];
    if ( v345 )
    {
      v346 = GetProcessHeap();
      HeapFree(v346, 0, v345);
      v340[5] = 0LL;
    }
    v347 = GetProcessHeap();
    HeapFree(v347, 0, v340);
    v6 = 0LL;
  }
  v348 = v822;
  if ( v822 )
  {
    v349 = GetProcessHeap();
    HeapFree(v349, 0, v348);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_453;
  if ( !(_DWORD)v832 )
    goto LABEL_630;
  if ( v833 == v6 || (unsigned int)v832 <= (unsigned int)v6 )
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  else
  {
    v825 = (char *)v833;
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v833, 4LL, (unsigned __int64 *)&v825);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      v350 = v880;
      v351 = v918;
    }
    else
    {
      v351 = (int *)v825;
      v880 = v350;
      if ( !v350 )
        v351 = (int *)v6;
      v918 = v351;
    }
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_453;
    if ( v350 != 4 )
      goto LABEL_633;
    v836 = *v351;
  }
  if ( v15 < 0 )
    goto LABEL_453;
  v15 = v836;
  if ( v836 == -805306333 )
    v15 = -2147024774;
  LODWORD(dwBytes) = v15;
  v836 = v15;
  if ( v15 != -2147024774 && v15 < 0 )
    goto LABEL_453;
  if ( (_DWORD)v832 != 6 )
  {
LABEL_630:
    v15 = -1073425151;
    goto LABEL_452;
  }
  if ( v833 == v6 )
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
    goto LABEL_399;
  }
  v352 = (unsigned __int64)v833;
  k = (size_t)v833;
  do
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v352, 4LL, &k);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_636;
    }
    v354 = RtlULongLongAdd(k, v353, &k);
    v6 = 0LL;
    LODWORD(dwBytes) = v354;
    v15 = v354;
    if ( v354 < 0 )
      goto LABEL_636;
    v352 = k;
  }
  while ( v355 == -1 );
  LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
LABEL_636:
    v356 = v881;
    v357 = v919;
    goto LABEL_396;
  }
  v357 = (_QWORD *)k;
  v881 = v356;
  if ( !v356 )
    v357 = v6;
  v919 = v357;
LABEL_396:
  if ( v15 < 0 )
    goto LABEL_453;
  if ( v356 != 8 )
    goto LABEL_633;
  v924 = *v357;
LABEL_399:
  if ( v15 < 0 )
    goto LABEL_453;
  if ( v833 == v6 )
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
LABEL_412:
    if ( v15 < 0 )
      goto LABEL_453;
    if ( v833 == v6 )
    {
      v15 = -1073741811;
      goto LABEL_452;
    }
    v364 = (unsigned __int64)v833;
    k = (size_t)v833;
    while ( 1 )
    {
      LODWORD(dwBytes) = RtlULongLongAdd(v364, 4LL, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        break;
      LODWORD(dwBytes) = RtlULongLongAdd(k, v365, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        break;
      v364 = k;
      if ( (unsigned int)(v366 + 1) >= 3 )
      {
        LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          v368 = k;
          v885 = v367;
          if ( !v367 )
            v368 = 0LL;
          v921 = v368;
        }
        break;
      }
    }
    if ( v15 < 0 )
      goto LABEL_647;
    v369 = (unsigned int *)v833;
    k = (size_t)v833;
    do
    {
      v370 = *v369;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v369, 4LL, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_642;
      LODWORD(dwBytes) = RtlULongLongAdd(k, v370, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_642;
      v369 = (unsigned int *)k;
    }
    while ( (unsigned int)(v371 + 1) < 4 );
    LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_642:
      v372 = v886;
      v373 = v922;
      goto LABEL_431;
    }
    v373 = (unsigned int *)k;
    v886 = v372;
    if ( !v372 )
      v373 = 0LL;
    v922 = v373;
LABEL_431:
    if ( v15 < 0 )
    {
      v374 = v887;
    }
    else
    {
      if ( v372 != 4 )
        goto LABEL_643;
      v374 = *v373;
      v887 = *v373;
    }
    if ( v15 < 0 )
      goto LABEL_647;
    v375 = (unsigned int *)v833;
    k = (size_t)v833;
    do
    {
      v376 = *v375;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v375, 4LL, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_649;
      LODWORD(dwBytes) = RtlULongLongAdd(k, v376, &k);
      v15 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_649;
      v375 = (unsigned int *)k;
    }
    while ( (unsigned int)(v379 + 1) < 5 );
    LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_649:
      v380 = v888;
      v381 = v923;
      goto LABEL_443;
    }
    v381 = (_DWORD *)k;
    v888 = v380;
    if ( !v380 )
      v381 = 0LL;
    v923 = v381;
LABEL_443:
    if ( v15 < 0 )
    {
      v382 = v863;
LABEL_446:
      if ( v15 >= 0 )
      {
        if ( v898 == v924 )
        {
          v861 = v889;
          v860 = v374;
          v849 = v382;
          if ( v374 <= 4 && v377 <= 4 )
          {
            memcpy_0(v903, v378, v377);
            v6 = 0LL;
            if ( v836 )
              v15 = v836;
            goto LABEL_452;
          }
          v15 = -2147024774;
          LODWORD(dwBytes) = -2147024774;
          goto LABEL_647;
        }
        v15 = -1073425151;
        goto LABEL_645;
      }
LABEL_647:
      v2 = v803;
      v6 = 0LL;
      v3 = v802;
      goto LABEL_454;
    }
    if ( v380 == 4 )
    {
      v382 = *v381;
      v863 = *v381;
      goto LABEL_446;
    }
LABEL_643:
    v15 = -1073741789;
LABEL_645:
    LODWORD(dwBytes) = v15;
    goto LABEL_647;
  }
  v358 = (unsigned __int64)v833;
  k = (size_t)v833;
  do
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v358, 4LL, &k);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_639;
    }
    v360 = RtlULongLongAdd(k, v359, &k);
    v6 = 0LL;
    LODWORD(dwBytes) = v360;
    v15 = v360;
    if ( v360 < 0 )
      goto LABEL_639;
    v358 = k;
  }
  while ( (unsigned int)(v361 + 1) < 2 );
  LODWORD(dwBytes) = RtlULongLongAdd(k, 4LL, &k);
  v15 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
LABEL_639:
    v362 = v883;
    v363 = v920;
    goto LABEL_409;
  }
  v363 = (_DWORD *)k;
  v883 = v362;
  if ( !v362 )
    v363 = v6;
  v920 = v363;
LABEL_409:
  if ( v15 >= 0 )
  {
    if ( v362 == 4 )
    {
      v889 = *v363;
      goto LABEL_412;
    }
LABEL_633:
    v15 = -1073741789;
LABEL_452:
    LODWORD(dwBytes) = v15;
  }
LABEL_453:
  v2 = v803;
  v3 = v802;
LABEL_454:
  v806 = 0LL;
  v383 = v807;
  if ( v807 )
  {
    v384 = GetProcessHeap();
    HeapFree(v384, 0, v383);
    v6 = 0LL;
    v807 = 0LL;
  }
  v832 = 0LL;
  v385 = v833;
  if ( v833 )
  {
    v386 = GetProcessHeap();
    HeapFree(v386, 0, v385);
    v6 = 0LL;
    v833 = 0LL;
  }
  if ( v2 )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v388 = GetProcessHeap();
    HeapFree(v388, 0, v3);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_1070;
  if ( v849 == (_DWORD)v6 )
    goto LABEL_464;
  v803 = v6;
  v818 = 0LL;
  v448 = v6;
  v819 = 0LL;
  v449 = v6;
  v866 = 0LL;
  v867 = 0LL;
  v841 = (int)v6;
  v925 = &unk_1805F9890;
  v899 = 160LL;
  v450 = GetProcessHeap();
  v451 = HeapAlloc(v450, 8u, 0xA0uLL);
  v6 = 0LL;
  v452 = v451;
  if ( !v451 )
    goto LABEL_1060;
  memcpy_0(v451, v925, v899);
  v453 = (unsigned int)v899;
  v448 = v452;
  v802 = v452;
  v900 = 8LL;
  v926 = &unk_1805F9880;
  v454 = GetProcessHeap();
  v455 = HeapAlloc(v454, 8u, 8uLL);
  v6 = 0LL;
  v456 = v455;
  if ( !v455 )
    goto LABEL_1059;
  memcpy_0(v455, v926, v900);
  v457 = v900;
  v803 = v456;
  v927 = __rdtsc();
  HIDWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v801) < 0 )
    goto LABEL_691;
  v850 = v801;
  if ( (int)RtlUIntAdd(0, v801, (int *)&dwBytes + 1) < 0 )
    goto LABEL_691;
  if ( (int)RtlUIntAdd(v458, v453, (int *)&v801) < 0 )
    goto LABEL_691;
  v850 = v801;
  v459 = RtlUIntAdd(HIDWORD(dwBytes), v801, (int *)&dwBytes + 1);
  if ( (v461 | v459) < 0 )
    goto LABEL_691;
  if ( (int)RtlUIntAdd(v460, v457, (int *)&v801) < 0 )
    goto LABEL_691;
  v850 = v801;
  v462 = RtlUIntAdd(HIDWORD(dwBytes), v801, (int *)&dwBytes + 1);
  if ( (v464 | v462) < 0 )
    goto LABEL_691;
  if ( (int)RtlUIntAdd(v463, (int)v6 + 8, (int *)&v801) < 0 )
    goto LABEL_691;
  v850 = v801;
  v465 = RtlUIntAdd(HIDWORD(dwBytes), v801, (int *)&dwBytes + 1);
  if ( (v466 | v465) < 0 )
    goto LABEL_691;
  HIDWORD(v818) = HIDWORD(dwBytes);
  v467 = HIDWORD(dwBytes);
  v468 = GetProcessHeap();
  v469 = HeapAlloc(v468, 8u, v467);
  v6 = 0LL;
  if ( !v469 )
    goto LABEL_691;
  v819 = v469;
  LODWORD(v818) = 0;
  v890 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v821) < 0
    || v470 + 2 > (unsigned int *)((char *)v470 + HIDWORD(v818)) )
  {
    goto LABEL_691;
  }
  v472 = v821;
  *v470 = v471;
  *v472 = v890;
  v473 = v818 + 1;
  LODWORD(v818) = v818 + 1;
  if ( !(_DWORD)v453 )
  {
    v479 = -1073741811;
    goto LABEL_677;
  }
  if ( v819 != v6 )
  {
    v474 = (int *)v819;
    v822 = v819;
    if ( v473 )
    {
      while ( (int)RtlUIntAdd(4u, *v474, (int *)&v801) >= 0 )
      {
        v891 = v801;
        v476 = RtlULongLongAdd(v475, (unsigned int)v801, (unsigned __int64 *)&v822);
        v6 = 0LL;
        if ( v476 < 0 )
          goto LABEL_691;
        v474 = (int *)v822;
        if ( v478 + 1 >= v477 )
          goto LABEL_673;
      }
      goto LABEL_690;
    }
LABEL_673:
    v479 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v821);
    if ( v479 < 0 )
      goto LABEL_690;
    if ( (char *)v480 + v453 + 4 > (char *)v819 + HIDWORD(v818) )
      goto LABEL_1069;
    v481 = v821;
    *v480 = v453;
    memcpy_0(v481, v452, v453);
    v473 = v818 + 1;
    v6 = 0LL;
    LODWORD(v818) = v818 + 1;
    v471 = 4;
LABEL_677:
    if ( v479 < 0 )
      goto LABEL_691;
LABEL_678:
    if ( !v457 )
    {
      v488 = -1073741811;
LABEL_693:
      if ( v488 < 0 )
        goto LABEL_691;
      v482 = 4;
LABEL_695:
      v928 = v927;
      if ( v819 == v6 )
      {
        if ( (int)RtlUIntAdd(v482, 8, (int *)&v801) < 0 )
          goto LABEL_691;
        v893 = v801;
        if ( (int)RtlUIntAdd(HIDWORD(v818), v801, (int *)&v818 + 1) < 0 )
          goto LABEL_691;
        LODWORD(v818) = v818 + 1;
        goto LABEL_706;
      }
      v492 = (int *)v819;
      v822 = v819;
      if ( v473 )
      {
        while ( (int)RtlUIntAdd(4u, *v492, (int *)&v801) >= 0 )
        {
          v893 = v801;
          v494 = RtlULongLongAdd(v493, (unsigned int)v801, (unsigned __int64 *)&v822);
          v6 = 0LL;
          if ( v494 < 0 )
            goto LABEL_691;
          v492 = (int *)v822;
          if ( v496 + 1 >= v495 )
            goto LABEL_703;
        }
        goto LABEL_690;
      }
LABEL_703:
      if ( (int)RtlULongLongAdd((unsigned __int64)v492, 4LL, (unsigned __int64 *)&v821) >= 0
        && v497 + 3 <= (_DWORD *)((char *)v819 + HIDWORD(v818)) )
      {
        v498 = v821;
        *v497 = 8;
        *v498 = v928;
        LODWORD(v818) = v818 + 1;
LABEL_706:
        if ( (int)RtlUIntAdd(v491, v491, (int *)&v801) < 0 )
          goto LABEL_691;
        v894 = v801;
        LODWORD(v950) = v801;
        if ( (int)RtlUIntAdd(v499, 8, (int *)&v801) < 0 )
          goto LABEL_691;
        v894 = v801;
        if ( (int)RtlUIntAdd(v500, v801, (int *)&v950) < 0 )
          goto LABEL_691;
        k = (size_t)v6;
        v501 = (unsigned int)v6;
        v869 = v6;
        v834 = v6;
        v502 = v6;
        LODWORD(v801) = (_DWORD)v6;
        v503 = v6;
        v859 = v6;
        v823 = (unsigned int)v6;
        v827 = v6;
        v805 = v6;
        v853 = (unsigned int)v6;
        v901 = __rdtsc();
        v828 = 8;
        v505 = RtlUIntAdd(8u, SHIDWORD(v818), (int *)&v828);
        if ( v505 >= 0 )
        {
          v507 = (v828 + 7) & 0xFFFFFFF8;
          if ( v507 >= v828 )
          {
            v828 = (v828 + 7) & 0xFFFFFFF8;
            v508 = v507;
            v509 = GetProcessHeap();
            v510 = (char *)HeapAlloc(v509, 8u, v508);
            v6 = 0LL;
            v511 = v510;
            if ( v510 )
            {
              v949 = v510;
              *(_DWORD *)v510 = v818;
              v505 = RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v949);
              if ( v505 < 0
                || (v513 = v949,
                    *(_DWORD *)v949 = HIDWORD(v818),
                    v505 = RtlULongLongAdd((unsigned __int64)v513, v512, (unsigned __int64 *)&v949),
                    v505 < 0) )
              {
                v506 = (size_t)v503;
              }
              else
              {
                *(_QWORD *)&v511[v828 - 8] = v901;
                memcpy_0(v949, v819, HIDWORD(v818));
                v501 = v828;
                v6 = 0LL;
                v506 = (size_t)v511;
                k = (size_t)v511;
                v511 = 0LL;
              }
              if ( v511 )
              {
                v514 = GetProcessHeap();
                HeapFree(v514, 0, v511);
                v506 = k;
                v6 = 0LL;
              }
            }
            else
            {
              v505 = -1073741801;
              v506 = (size_t)v503;
            }
          }
          else
          {
            v505 = -1073741675;
          }
        }
        v515 = v505 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_830;
        v930 = (__int64 *)v6;
        v516 = v6;
        v931 = (__int64)v6;
        v932 = v6;
        v933 = (__int64)v6;
        v884 = v6;
        v929 = v6;
        v831 = v6;
        if ( v506 )
        {
          v518 = (DirectUI *)v501;
          v848 = (DirectUI *)v501;
          if ( v501
            && (v519 = (char *)DirectUI::HAlloc((DirectUI *)(v501 + 8LL), v504),
                v6 = 0LL,
                v825 = v519,
                (v520 = v519) != 0LL) )
          {
            v521 = (unsigned __int8 *)k;
            v522 = 0;
            LOBYTE(v804) = 0;
            for ( j = 0LL; j < v501; ++j )
              v522 ^= *(_BYTE *)(j + k);
            LOBYTE(v804) = v522;
            v524 = v520;
            v815 = 0;
            v525 = -1;
            v816 = 0;
            v811 = -1;
            v526 = 0;
            v949 = (void *)0xC81ECB17B1B54A58LL;
            v527 = 0;
            v528 = (unsigned __int8)v518 & 7;
            if ( ((unsigned __int8)v518 & 7) != 0 )
            {
              v529 = 0;
              v816 = 0;
              v530 = 56;
              do
              {
                v531 = (SIZE_T)(v521 + 1);
                v532 = *v521;
                v820 = v531;
                if ( v526 >= 4 )
                  v527 |= v532 << v530;
                else
                  v529 |= v532 << (v530 - 32);
                ++v526;
                v530 -= 8;
                v521 = (unsigned __int8 *)v820;
              }
              while ( v526 < v528 );
              v816 = v529;
              v533 = 0;
              v526 = v529 ^ 0xB17A307A;
              v534 = v527 ^ 0x42F6B18D;
              v815 = v526;
              v811 = v527 ^ 0x42F6B18D;
              if ( ((unsigned __int8)v518 & 7) != 0 )
              {
                do
                {
                  if ( v533 >= 4 )
                  {
                    v534 = __ROL4__(v534, 8);
                    *v524 = v534;
                  }
                  else
                  {
                    v526 = __ROL4__(v526, 8);
                    *v524 = v526;
                  }
                  ++v533;
                  ++v524;
                }
                while ( v533 < v528 );
                v526 = v815;
                v534 = v811;
              }
              v535 = v528 - 4;
              if ( v535 <= 0 )
              {
                v525 = 0;
                v811 = 0;
                if ( v535 < 0 )
                {
                  v526 = (unsigned int)v526 >> (-8 * v535) << (-8 * v535);
                  v815 = v526;
                }
              }
              else
              {
                v525 = v534 >> (8 * (4 - v535)) << (8 * (4 - v535));
                v811 = v525;
              }
            }
            v820 = (unsigned __int64)v518 >> 3;
            if ( (unsigned __int64)v518 >> 3 )
            {
              v536 = HIDWORD(v949);
              v537 = v524 + 7;
              v538 = v820;
              v539 = v816;
              HIDWORD(dwBytes) = WORD1(v949);
              v540 = v521 + 2;
              LODWORD(v951) = HIWORD(HIDWORD(v949));
              v541 = HIWORD(HIDWORD(v949));
              v542 = WORD2(v949);
              do
              {
                v543 = v540[1] | ((*v540 | ((*(v540 - 1) | (*(v540 - 2) << 8)) << 8)) << 8);
                v544 = v540[5];
                v545 = (v540[4] | ((v540[3] | (v540[2] << 8)) << 8)) << 8;
                v540 += 8;
                v546 = v544 | v545;
                v547 = v546 ^ v525;
                v548 = v543 ^ v536 ^ (v547 - 19032) ^ v526;
                v549 = (__ROR4__(v548, 7) + WORD1(v949) * __ROR4__(v548 ^ v536, 15)) ^ v547;
                v550 = (v542 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                v551 = (__ROL4__(v550, 5) + v541 * __ROL4__(v542 ^ v550, 4)) ^ v549;
                v552 = (HIDWORD(v949) - (v551 ^ 0xB1B54A58)) ^ v550;
                v553 = (WORD1(v949) * (v552 - 19032) - (v552 >> 6)) ^ v551;
                v554 = (19032 * (v542 ^ __ROR4__(v553, 15))) ^ v552;
                v555 = (v542 * (v541 + __ROR4__(~v554, 3))) ^ v553;
                v556 = (v555 - HIDWORD(v949) - 19032) ^ v554;
                v557 = (HIDWORD(dwBytes) * (v541 ^ v556)) ^ __ROR4__(v556, 10) ^ v555;
                v558 = __ROR4__(v557, 3) ^ (v542 * __ROL4__(v557 ^ 0x4A58, 6)) ^ v556;
                v559 = (19032 * (__ROR4__(v558, 15) - v541)) ^ v557;
                v560 = (v559 >> 15) ^ (19032 * __ROL4__(v559 - v542, 3)) ^ (v559 >> 1) ^ (19032 * (v541 ^ v559)) ^ v558;
                v561 = (WORD1(v949) * (v560 - v542) - (v560 >> 13)) ^ v559;
                v562 = __ROR4__(v561, 11) ^ (v542 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                v563 = (v562 - v541 + 1313519016) ^ v561;
                v541 = v951;
                v564 = (19032 * (v563 ^ WORD1(v949)) - __ROR4__(v563, 7)) ^ v562;
                v565 = (WORD1(v949) * __ROL4__(v951 ^ v564, 4) - __ROR4__(v564, 16)) ^ v563;
                v566 = (__ROR4__(v565, 4) + v542 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                v567 = __ROR4__(v566, 9) ^ (v951 * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                v568 = (19032 * __ROL4__(v567 ^ HIDWORD(v949), 8) - __ROL4__(v567, 2)) ^ v566;
                v569 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                v536 = HIDWORD(v949);
                v570 = (v569 >> 8) ^ (v542 * (WORD1(v949) ^ v569)) ^ v568;
                v815 = v539 ^ v570;
                v539 = v543;
                v811 = v570 ^ v569 ^ HIDWORD(v949) ^ v527 ^ 0xB1B54A58;
                v527 = v546;
                *(v537 - 4) = v815;
                v815 = __ROR4__(v815, 8);
                *v537 = v811;
                v537 += 8;
                v811 = __ROR4__(v811, 8);
                *(v537 - 13) = v815;
                v815 = __ROR4__(v815, 8);
                *(v537 - 9) = v811;
                v811 = __ROR4__(v811, 8);
                *(v537 - 14) = v815;
                v815 = __ROR4__(v815, 8);
                *(v537 - 10) = v811;
                v811 = __ROR4__(v811, 8);
                *(v537 - 15) = v815;
                *(v537 - 11) = v811;
                v526 = __ROR4__(v815, 8);
                v525 = __ROR4__(v811, 8);
                v815 = v526;
                v811 = v525;
                --v538;
              }
              while ( v538 );
              v522 = v804;
              v15 = dwBytes;
              v502 = v827;
              v516 = v831;
              v518 = v848;
            }
            v571 = v825;
            v572 = (_DWORD)v518 + 8;
            *(_QWORD *)((char *)v518 + (_QWORD)v825) = v522;
            v884 = v571;
            v929 = (unsigned __int8 *)v518 + 8;
            v930 = &qword_1805F9888;
            v931 = 8LL;
            v933 = 160LL;
            v932 = (unsigned __int8 *)xmmword_1805F97E0;
            v573 = GetProcessHeap();
            v574 = HeapAlloc(v573, 8u, 0x30uLL);
            v6 = 0LL;
            v575 = v574;
            if ( v574 )
            {
              *v574 = v572;
              v576 = GetProcessHeap();
              v577 = HeapAlloc(v576, 8u, v572);
              v6 = 0LL;
              if ( !v577 )
                goto LABEL_753;
              *((_QWORD *)v575 + 1) = v577;
              memcpy_0(v577, v571, v572);
              v575[4] = 160;
              v578 = GetProcessHeap();
              v579 = HeapAlloc(v578, 8u, 0xA0uLL);
              v6 = 0LL;
              if ( !v579 )
                goto LABEL_753;
              *((_QWORD *)v575 + 3) = v579;
              *v579 = xmmword_1805F97E0[0];
              v579[1] = xmmword_1805F97E0[1];
              v579[2] = xmmword_1805F97E0[2];
              v579[3] = xmmword_1805F97E0[3];
              v579[4] = xmmword_1805F97E0[4];
              v579[5] = xmmword_1805F97E0[5];
              v579[6] = xmmword_1805F97E0[6];
              v579[7] = xmmword_1805F97E0[7];
              v579[8] = xmmword_1805F97E0[8];
              v579[9] = xmmword_1805F97E0[9];
              v575[8] = 8;
              v580 = GetProcessHeap();
              v581 = HeapAlloc(v580, 8u, 8uLL);
              v6 = 0LL;
              if ( v581 )
              {
                *((_QWORD *)v575 + 5) = v581;
                v516 = (unsigned __int8 *)v575;
                *v581 = qword_1805F9888;
                v517 = 0;
                v575 = 0LL;
              }
              else
              {
LABEL_753:
                v517 = -1073741801;
              }
              if ( v575 )
              {
                v582 = (void *)*((_QWORD *)v575 + 1);
                if ( v582 )
                {
                  v583 = GetProcessHeap();
                  HeapFree(v583, 0, v582);
                  *((_QWORD *)v575 + 1) = 0LL;
                }
                v584 = (void *)*((_QWORD *)v575 + 3);
                if ( v584 )
                {
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v584);
                  *((_QWORD *)v575 + 3) = 0LL;
                }
                v586 = (void *)*((_QWORD *)v575 + 5);
                if ( v586 )
                {
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v586);
                  *((_QWORD *)v575 + 5) = 0LL;
                }
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v575);
                v6 = 0LL;
              }
            }
            else
            {
              v517 = -1073741801;
            }
            if ( v517 >= 0 )
            {
              v869 = v516;
              v516 = 0LL;
            }
          }
          else
          {
            v517 = -1073741823;
          }
          v589 = v884;
          if ( v884 )
          {
            v590 = GetProcessHeap();
            HeapFree(v590, 0, v589);
            v6 = 0LL;
            v884 = 0LL;
          }
          if ( v516 )
          {
            v591 = (void *)*((_QWORD *)v516 + 1);
            if ( v591 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v591);
              *((_QWORD *)v516 + 1) = 0LL;
            }
            v593 = (void *)*((_QWORD *)v516 + 3);
            if ( v593 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v593);
              *((_QWORD *)v516 + 3) = 0LL;
            }
            v595 = (void *)*((_QWORD *)v516 + 5);
            if ( v595 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, v595);
              *((_QWORD *)v516 + 5) = 0LL;
            }
            v597 = GetProcessHeap();
            HeapFree(v597, 0, v516);
            v6 = 0LL;
          }
        }
        else
        {
          v517 = -1073741811;
        }
        v515 = v517 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_829;
        v598 = (const void **)v869;
        HIDWORD(dwBytes) = 4;
        v599 = RtlUIntAdd(4u, *(_DWORD *)v869, (int *)&dwBytes + 1);
        if ( v599 < 0
          || (v599 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v599 < 0)
          || (v599 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v598 + 4), (int *)&dwBytes + 1), v599 < 0)
          || (v599 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v599 < 0) )
        {
          v600 = v851;
        }
        else
        {
          v599 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v598 + 8), (int *)&dwBytes + 1);
          v600 = v851;
          if ( v599 >= 0 )
            v600 = HIDWORD(dwBytes);
          v851 = v600;
        }
        if ( v599 >= 0 )
        {
          v601 = v600;
          v602 = GetProcessHeap();
          v603 = HeapAlloc(v602, 8u, v601);
          v6 = 0LL;
          v604 = v603;
          if ( v603 )
          {
            *v603 = *(_DWORD *)v598;
            v949 = v603;
            v599 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v949);
            if ( v599 >= 0 )
            {
              memcpy_0(v949, v598[1], *(unsigned int *)v598);
              v605 = RtlULongLongAdd((unsigned __int64)v949, *(unsigned int *)v598, (unsigned __int64 *)&v949);
              v6 = 0LL;
              v599 = v605;
              if ( v605 >= 0 )
              {
                v606 = v949;
                *(_DWORD *)v949 = *((_DWORD *)v598 + 4);
                v599 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (unsigned __int64 *)&v949);
                if ( v599 >= 0 )
                {
                  memcpy_0(v949, v598[3], *((unsigned int *)v598 + 4));
                  v607 = RtlULongLongAdd((unsigned __int64)v949, *((unsigned int *)v598 + 4), (unsigned __int64 *)&v949);
                  v6 = 0LL;
                  v599 = v607;
                  if ( v607 >= 0 )
                  {
                    v608 = v949;
                    *(_DWORD *)v949 = *((_DWORD *)v598 + 8);
                    v599 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (unsigned __int64 *)&v949);
                    if ( v599 >= 0 )
                    {
                      memcpy_0(v949, v598[5], *((unsigned int *)v598 + 8));
                      v609 = RtlULongLongAdd(
                               (unsigned __int64)v949,
                               *((unsigned int *)v598 + 8),
                               (unsigned __int64 *)&v949);
                      v6 = 0LL;
                      v599 = v609;
                      if ( v609 >= 0 )
                      {
                        v834 = v604;
                        v604 = 0LL;
                        LODWORD(v801) = v851;
                      }
                    }
                  }
                }
              }
            }
            if ( v604 )
            {
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v604);
              v6 = 0LL;
            }
          }
          else
          {
            v599 = -1073741801;
          }
        }
        v515 = v599 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_829;
        v934 = v6;
        v935 = 0LL;
        v871 = 0;
        v870 = (int)v6;
        v852 = 8;
        v611 = RtlUIntAdd(8u, v950, (int *)&v852);
        v515 = v611 | 0x10000000;
        if ( v611 < 0 )
          goto LABEL_825;
        v613 = (v852 + 7) & 0xFFFFFFF8;
        if ( v613 >= v852 )
        {
          v865 = (v852 + 7) & 0xFFFFFFF8;
          v614 = RtlUIntAdd(v613, v612, (int *)&v865);
          v615 = v856;
          v515 = v614;
          if ( v614 >= 0 )
            v615 = v865;
          v856 = v615;
        }
        else
        {
          v515 = -1073741675;
        }
        if ( v515 < 0 )
          goto LABEL_825;
        if ( !v819 || (unsigned int)v818 <= 1 )
          goto LABEL_824;
        v616 = (unsigned int *)v819;
        v617 = 0;
        v949 = v819;
        while ( 1 )
        {
          v618 = *v616;
          v515 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (unsigned __int64 *)&v949);
          if ( v515 < 0 )
            break;
          v515 = RtlULongLongAdd((unsigned __int64)v949, v618, (unsigned __int64 *)&v949);
          if ( v515 < 0 )
            break;
          v616 = (unsigned int *)v949;
          if ( ++v617 )
          {
            v619 = *(_DWORD *)v949;
            v515 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (unsigned __int64 *)&v949);
            if ( v515 >= 0 )
            {
              v620 = (unsigned __int8 *)v949;
              v870 = v619;
              if ( !v619 )
                v620 = 0LL;
              v934 = v620;
            }
            break;
          }
        }
        if ( v515 < 0 )
          goto LABEL_825;
        if ( (unsigned int)v818 > 2 )
        {
          v621 = (unsigned int *)v819;
          v622 = 0;
          v949 = v819;
          while ( 1 )
          {
            v623 = *v621;
            v515 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (unsigned __int64 *)&v949);
            if ( v515 < 0 )
              break;
            v515 = RtlULongLongAdd((unsigned __int64)v949, v623, (unsigned __int64 *)&v949);
            if ( v515 < 0 )
              break;
            v621 = (unsigned int *)v949;
            if ( (unsigned int)++v622 >= 2 )
            {
              v625 = *(_DWORD *)v949;
              v515 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (unsigned __int64 *)&v949);
              if ( v515 >= 0 )
              {
                v626 = v949;
                v871 = v625;
                if ( !v625 )
                  v626 = 0LL;
                v935 = v626;
              }
              break;
            }
          }
          if ( v515 >= 0 )
          {
            HIDWORD(dwBytes) = 4;
            v515 = RtlUIntAdd(4u, v624, (int *)&dwBytes + 1);
            if ( v515 < 0 || (v515 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v515 < 0) )
            {
              v6 = 0LL;
            }
            else
            {
              v660 = RtlUIntAdd(HIDWORD(dwBytes), v659, (int *)&dwBytes + 1);
              v6 = 0LL;
              v515 = v660;
              if ( v660 >= 0 )
              {
                v515 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                if ( v515 >= 0 )
                {
                  v515 = RtlUIntAdd(HIDWORD(dwBytes), v661, (int *)&dwBytes + 1);
                  v662 = v857;
                  if ( v515 >= 0 )
                    v662 = HIDWORD(dwBytes);
                  v857 = v662;
                  goto LABEL_878;
                }
              }
            }
            v662 = v857;
LABEL_878:
            if ( v515 < 0 )
              goto LABEL_829;
            if ( v662 > 0x400000 )
            {
              v515 = -2147418113;
              goto LABEL_829;
            }
            v823 = v662;
            goto LABEL_826;
          }
        }
        else
        {
LABEL_824:
          v515 = -1073741811;
        }
LABEL_825:
        v6 = 0LL;
LABEL_826:
        if ( v515 < 0 )
        {
LABEL_829:
          v503 = v805;
LABEL_830:
          v631 = (void *)k;
          if ( k )
          {
            v632 = GetProcessHeap();
            HeapFree(v632, 0, v631);
            v6 = 0LL;
          }
          v633 = v869;
          if ( v869 )
          {
            v634 = (void *)*((_QWORD *)v869 + 1);
            if ( v634 )
            {
              v635 = GetProcessHeap();
              HeapFree(v635, 0, v634);
              v633[1] = 0LL;
            }
            v636 = (void *)v633[3];
            if ( v636 )
            {
              v637 = GetProcessHeap();
              HeapFree(v637, 0, v636);
              v633[3] = 0LL;
            }
            v638 = (void *)v633[5];
            if ( v638 )
            {
              v639 = GetProcessHeap();
              HeapFree(v639, 0, v638);
              v633[5] = 0LL;
            }
            v640 = GetProcessHeap();
            HeapFree(v640, 0, v633);
            v6 = 0LL;
            v869 = 0LL;
          }
          v641 = v834;
          if ( v834 )
          {
            v642 = GetProcessHeap();
            HeapFree(v642, 0, v641);
            v6 = 0LL;
          }
          v643 = v859;
          if ( v859 )
          {
            v644 = GetProcessHeap();
            HeapFree(v644, 0, v643);
            v6 = 0LL;
          }
          if ( v502 )
          {
            v645 = (void *)v502[1];
            if ( v645 )
            {
              v646 = GetProcessHeap();
              HeapFree(v646, 0, v645);
              v502[1] = 0LL;
            }
            v647 = (void *)v502[3];
            if ( v647 )
            {
              v648 = GetProcessHeap();
              HeapFree(v648, 0, v647);
              v502[3] = 0LL;
            }
            v649 = (void *)v502[5];
            if ( v649 )
            {
              v650 = GetProcessHeap();
              HeapFree(v650, 0, v649);
              v502[5] = 0LL;
            }
            v651 = GetProcessHeap();
            HeapFree(v651, 0, v502);
            v6 = 0LL;
          }
          if ( v503 )
          {
            v652 = GetProcessHeap();
            HeapFree(v652, 0, v503);
            v6 = 0LL;
          }
          if ( v515 >= 0 )
          {
            if ( (_DWORD)v866 )
            {
              v653 = (unsigned int *)v867;
              if ( v867 )
              {
                v825 = (char *)v867;
                if ( (int)RtlULongLongAdd((unsigned __int64)v867, 4LL, (unsigned __int64 *)&v825) < 0 )
                  goto LABEL_1068;
                v657 = (int *)v825;
                v937 = v655;
                if ( !v655 )
                  v657 = 0LL;
                v947 = v657;
                if ( v655 != (_DWORD)v656 )
                {
LABEL_1068:
                  v448 = v802;
                  v6 = 0LL;
                  goto LABEL_1059;
                }
                v841 = *v657;
                v6 = 0LL;
                if ( v841 >= 0 && v654 > 1 )
                {
                  for ( k = (size_t)v653;
                        (int)RtlULongLongAdd((unsigned __int64)v653, v656, &k) >= 0
                     && (int)RtlULongLongAdd(k, *v653, &k) >= 0;
                        v653 = (unsigned int *)k )
                  {
                    if ( v658 != -1 )
                    {
                      if ( (int)RtlULongLongAdd(k, v656, &k) >= 0 )
                      {
                        v792 = (_QWORD *)k;
                        v909 = v791;
                        if ( !v791 )
                          v792 = v6;
                        v946 = v792;
                        if ( v791 == 8 )
                          v948 = *v792;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v448 = v802;
LABEL_1059:
          v449 = v803;
          goto LABEL_1060;
        }
        v627 = v823;
        v628 = GetProcessHeap();
        v629 = HeapAlloc(v628, 8u, v627);
        v6 = 0LL;
        v630 = v629;
        if ( !v629 )
        {
          v515 = -805306345;
          goto LABEL_829;
        }
        v859 = v629;
        if ( !v834 )
        {
          v515 = -2147024809;
          goto LABEL_829;
        }
        v938[0] = v834;
        v939 = v801;
        v940 = v823;
        v938[1] = v629;
        v941 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v663 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v664 = ((__int64 (__fastcall *)(__int64, _QWORD *))v663)(134LL, v938);
          v665 = v823;
          v515 = v664 | 0x10000000;
          if ( v664 >= 0 )
            v665 = v940;
          v823 = v665;
        }
        else
        {
          v666 = GetLastError();
          v515 = v666;
          if ( v666 > 0 )
            v515 = (unsigned __int16)v666 | 0x80070000;
          if ( v515 >= 0 )
            v515 = -2147467259;
          v665 = v823;
        }
        v6 = 0LL;
        if ( v515 == -805306333 )
        {
          v515 = -2147024774;
          goto LABEL_829;
        }
        if ( v515 < 0 )
          goto LABEL_829;
        v825 = 0LL;
        if ( (unsigned int)v665 < 4 )
          goto LABEL_937;
        v667 = (unsigned int)*v630;
        LODWORD(v801) = *v630;
        v668 = -1LL;
        if ( v630 + 1 >= v630 )
          v668 = (unsigned __int64)(v630 + 1);
        v669 = v630 + 1 < v630 ? 0xC0000095 : 0;
        if ( v630 + 1 < v630 )
          goto LABEL_972;
        if ( (int)v665 - 4 < (unsigned int)v667 )
        {
LABEL_937:
          v669 = -1073741762;
          goto LABEL_972;
        }
        v670 = -1LL;
        if ( v668 + v667 >= v668 )
          v670 = v668 + v667;
        v669 = v668 + v667 < v668 ? 0xC0000095 : 0;
        if ( v668 + v667 < v668 )
          goto LABEL_972;
        v671 = -1;
        if ( (unsigned int)v667 < 0xFFFFFFFC )
          v671 = v667 + 4;
        v669 = (unsigned int)v667 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v667 + 4) < 4 )
          goto LABEL_971;
        if ( (unsigned int)v665 - v671 < 4 )
          goto LABEL_938;
        v672 = *(unsigned int *)v670;
        LODWORD(v950) = *(_DWORD *)v670;
        v673 = -1LL;
        if ( v670 + 4 >= v670 )
          v673 = v670 + 4;
        v669 = v670 + 4 < v670 ? 0xC0000095 : 0;
        if ( v670 + 4 < v670 )
          goto LABEL_971;
        v674 = v671 + 4;
        v675 = -1;
        if ( v671 + 4 >= v671 )
          v675 = v671 + 4;
        v669 = v674 < v671 ? 0xC0000095 : 0;
        if ( v674 < v671 )
          goto LABEL_971;
        if ( (unsigned int)v665 - v675 < (unsigned int)v672 )
          goto LABEL_938;
        v676 = -1LL;
        if ( v672 + v673 >= v673 )
          v676 = v672 + v673;
        v669 = v672 + v673 < v673 ? 0xC0000095 : 0;
        if ( v672 + v673 < v673 )
          goto LABEL_971;
        v677 = v675 + v672;
        v678 = -1;
        if ( v675 + (unsigned int)v672 >= v675 )
          v678 = v675 + v672;
        v669 = v677 < v675 ? 0xC0000095 : 0;
        if ( v677 < v675 )
          goto LABEL_971;
        if ( (unsigned int)v665 - v678 < 4 )
          goto LABEL_938;
        v679 = *(_DWORD *)v676;
        LODWORD(v951) = *(_DWORD *)v676;
        v680 = -1LL;
        if ( v676 + 4 >= v676 )
          v680 = v676 + 4;
        v669 = v676 + 4 < v676 ? 0xC0000095 : 0;
        v820 = v680;
        if ( v676 + 4 < v676 )
          goto LABEL_971;
        v681 = v678 + 4;
        v682 = -1;
        if ( v678 + 4 >= v678 )
          v682 = v678 + 4;
        v669 = v681 < v678 ? 0xC0000095 : 0;
        if ( v681 < v678 )
          goto LABEL_971;
        if ( (unsigned int)v665 - v682 < v679 )
          goto LABEL_938;
        v683 = v682 + v679;
        v684 = -1;
        if ( v682 + v679 >= v682 )
          v684 = v682 + v679;
        v669 = v683 < v682 ? 0xC0000095 : 0;
        if ( v683 < v682 )
          goto LABEL_971;
        if ( (_DWORD)v665 != v684 || v679 + (_DWORD)v672 + (_DWORD)v667 + 12LL != (unsigned int)v665 )
        {
LABEL_938:
          v669 = -1073741762;
LABEL_971:
          v6 = 0LL;
          goto LABEL_972;
        }
        v685 = GetProcessHeap();
        v686 = HeapAlloc(v685, 8u, 0x30uLL);
        v6 = 0LL;
        v687 = v686;
        if ( !v686 )
        {
          v669 = -1073741801;
          goto LABEL_961;
        }
        if ( v668 )
        {
          v688 = v801;
          *(_DWORD *)v687 = v801;
          v689 = v688;
          v690 = GetProcessHeap();
          v691 = HeapAlloc(v690, 8u, v689);
          v6 = 0LL;
          if ( !v691 )
            goto LABEL_942;
          v687[1] = v691;
          memcpy_0(v691, (const void *)v668, v689);
          v6 = 0LL;
        }
        else
        {
          *v686 = 0;
          *((_QWORD *)v686 + 1) = 0LL;
        }
        if ( v673 )
        {
          v692 = v950;
          *((_DWORD *)v687 + 4) = v950;
          v693 = v692;
          v694 = GetProcessHeap();
          v695 = HeapAlloc(v694, 8u, v693);
          v6 = 0LL;
          if ( !v695 )
            goto LABEL_942;
          v687[3] = v695;
          memcpy_0(v695, (const void *)v673, v693);
          v6 = 0LL;
        }
        else
        {
          *((_DWORD *)v687 + 4) = 0;
          v687[3] = 0LL;
        }
        v696 = (const void *)v820;
        if ( !v820 )
        {
          *((_DWORD *)v687 + 8) = 0;
          v687[5] = 0LL;
          goto LABEL_952;
        }
        v697 = v951;
        *((_DWORD *)v687 + 8) = v951;
        v698 = v697;
        v699 = GetProcessHeap();
        v700 = HeapAlloc(v699, 8u, v698);
        v6 = 0LL;
        if ( v700 )
        {
          v687[5] = v700;
          memcpy_0(v700, v696, v698);
          v6 = 0LL;
LABEL_952:
          v825 = (char *)v687;
          v669 = 0;
          v687 = 0LL;
LABEL_953:
          if ( v687 )
          {
            v701 = (void *)v687[1];
            if ( v701 )
            {
              v702 = GetProcessHeap();
              HeapFree(v702, 0, v701);
              v687[1] = 0LL;
            }
            v703 = (void *)v687[3];
            if ( v703 )
            {
              v704 = GetProcessHeap();
              HeapFree(v704, 0, v703);
              v687[3] = 0LL;
            }
            v705 = (void *)v687[5];
            if ( v705 )
            {
              v706 = GetProcessHeap();
              HeapFree(v706, 0, v705);
              v687[5] = 0LL;
            }
            v707 = GetProcessHeap();
            HeapFree(v707, 0, v687);
            v6 = 0LL;
          }
LABEL_961:
          v502 = v825;
          v708 = 0LL;
          if ( v669 < 0 )
          {
            v708 = v825;
            v502 = 0LL;
          }
          v827 = v502;
          if ( v708 )
          {
            v709 = (void *)v708[1];
            if ( v709 )
            {
              v710 = GetProcessHeap();
              HeapFree(v710, 0, v709);
              v708[1] = 0LL;
            }
            v711 = (void *)v708[3];
            if ( v711 )
            {
              v712 = GetProcessHeap();
              HeapFree(v712, 0, v711);
              v708[3] = 0LL;
            }
            v713 = (void *)v708[5];
            if ( v713 )
            {
              v714 = GetProcessHeap();
              HeapFree(v714, 0, v713);
              v708[5] = 0LL;
            }
            v715 = GetProcessHeap();
            HeapFree(v715, 0, v708);
            v827 = v502;
            goto LABEL_971;
          }
LABEL_972:
          v515 = v669 | 0x10000000;
          if ( v515 < 0 )
            goto LABEL_829;
          v854 = 0LL;
          v716 = 0LL;
          v902 = 0LL;
          if ( !v502 || (v717 = (char *)v502[1], (v825 = v717) == 0LL) || !*(_DWORD *)v502 )
          {
            v515 = -805306355;
            goto LABEL_829;
          }
          v718 = *(unsigned int *)v502;
          LODWORD(v950) = 0;
          if ( !v718 )
            goto LABEL_1011;
          v719 = v718 - 8;
          v831 = (_BYTE *)v719;
          v720 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v719, v665);
          v6 = 0LL;
          v848 = v720;
          v721 = v720;
          if ( !v720 )
          {
            v716 = v854;
            goto LABEL_1011;
          }
          v722 = 0;
          LOBYTE(v804) = 0;
          v949 = (void *)0x7F1137FAB69605ELL;
          v723 = v717;
          v724 = v721;
          v725 = v719 & 7;
          if ( (v719 & 7) != 0 )
          {
            v809 = -1;
            v813 = 0;
            v726 = 0;
            v817 = 0;
            v727 = 0;
            v728 = 56;
            do
            {
              v729 = (unsigned __int8)*v723;
              if ( v727 >= 4 )
              {
                v730 = (v729 << v728) | v817;
                v817 = v730;
              }
              else
              {
                v730 = v817;
                v726 |= v729 << (v728 - 32);
              }
              ++v727;
              v728 -= 8;
              ++v723;
            }
            while ( v727 < v725 );
            v15 = dwBytes;
            v731 = v730 ^ 0x699A899C;
            v732 = v726 ^ 0x92F65A5;
            v809 = v730 ^ 0x699A899C;
            v813 = v726 ^ 0x92F65A5;
            v733 = 0;
            if ( (v719 & 7) != 0 )
            {
              do
              {
                if ( v733 >= 4 )
                {
                  v731 = __ROL4__(v731, 8);
                  *(_BYTE *)v724 = v731;
                }
                else
                {
                  v732 = __ROL4__(v732, 8);
                  *(_BYTE *)v724 = v732;
                }
                ++v733;
                v724 = (DirectUI *)((char *)v724 + 1);
              }
              while ( v733 < v725 );
              v732 = v813;
              v731 = v809;
            }
            v734 = v725 - 4;
            if ( v734 <= 0 )
            {
              v735 = 0LL;
              v809 = 0;
              if ( v734 < 0 )
              {
                v732 = v732 >> (-8 * v734) << (-8 * v734);
                v813 = v732;
              }
LABEL_997:
              v820 = v719 >> 3;
              if ( v719 >> 3 )
              {
                v736 = HIDWORD(v949);
                v737 = (char *)v724 + 7;
                v738 = (unsigned __int8 *)(v723 + 2);
                LODWORD(v801) = WORD1(v949);
                v739 = v820;
                HIDWORD(dwBytes) = HIWORD(HIDWORD(v949));
                v740 = WORD2(v949);
                do
                {
                  v741 = *(v738 - 1) | (*(v738 - 2) << 8);
                  v742 = v738[2] << 8;
                  v743 = *v738;
                  v738 += 8;
                  v744 = *(v738 - 7) | ((v743 | (v741 << 8)) << 8);
                  v745 = v744 ^ v732;
                  v746 = *(v738 - 3) | ((*(v738 - 4) | ((*(v738 - 5) | v742) << 8)) << 8);
                  v747 = v745 ^ v735 ^ v746 ^ v736 ^ 0xAB69605E;
                  v748 = (__ROL4__(v747, 10) + v740 * __ROL4__(v747 + 1419157410, 5)) ^ v745;
                  v749 = (WORD1(v949) * __ROR4__(v748 + v736, 9) - __ROL4__(v748, 2)) ^ v747;
                  v750 = (24670 * (v749 - v740) - (v749 >> 13)) ^ v748;
                  v751 = (HIDWORD(dwBytes) * __ROL4__(v750 ^ WORD1(v949), 6) - __ROL4__(v750, 2)) ^ v749;
                  v752 = (v736 - (v751 ^ 0xAB69605E)) ^ v750;
                  v753 = (v801 * (v740 ^ v752)) ^ __ROR4__(v752, 6) ^ v751;
                  v754 = (__ROL4__(v753, 2) + 24670 * __ROR4__(v753 + v736, 15)) ^ v752;
                  v755 = (HIDWORD(dwBytes) * __ROR4__(v754 + 1419157410, 14) - __ROL4__(v754, 8)) ^ v753;
                  v756 = __ROR4__(v755, 10) ^ (v740 * __ROR4__(v755 ^ 0xAB69605E, 12)) ^ v754;
                  v757 = v755 ^ (v756 >> 10) ^ (WORD1(v949) * (HIDWORD(dwBytes) ^ v756));
                  v758 = (HIDWORD(dwBytes) * (__ROR4__(~v757, 5) + 24670)) ^ v756;
                  v759 = v757 ^ (v758 - HIDWORD(dwBytes)) ^ 0xAB69605E;
                  v760 = ((v759 >> 2) + v740 * __ROL4__(v759 ^ HIDWORD(dwBytes), 2)) ^ v758;
                  v761 = (__ROL4__(v760, 7) + WORD1(v949) * __ROR4__(v760 - v736, 6)) ^ v759;
                  v762 = (24670 * (v740 ^ v761) + __ROR4__(v761, 9)) ^ v760;
                  v763 = (__ROL4__(v762, 7) + HIDWORD(dwBytes) * __ROL4__(v762 ^ WORD1(v949), 5)) ^ v761;
                  v764 = v736 ^ v762 ^ v763 ^ 0xAB69605E;
                  v765 = (v740 * (__ROR4__(v764, 3) - WORD1(v949))) ^ v763;
                  v766 = (24670 * __ROR4__(v765 - v736, 1) - __ROR4__(v765, 6)) ^ v764;
                  v767 = (__ROL4__(v766, 14) + HIDWORD(dwBytes) * __ROL4__(v766 - 1419157410, 3)) ^ v765;
                  v768 = (v740 * __ROL4__(v767 - 1419157410, 15) - __ROR4__(v767, 14)) ^ v766;
                  v769 = (v768 >> 3) ^ (WORD1(v949) * (v768 ^ 0x605E)) ^ v767;
                  v809 = v817 ^ v769;
                  v817 = v746;
                  v770 = v726 ^ __ROL4__(v769, 2) ^ (24670 * __ROL4__(v769 ^ v736, 4));
                  v726 = v744;
                  v813 = v770 ^ v768;
                  *(v737 - 4) = v770 ^ v768;
                  v813 = __ROR4__(v813, 8);
                  *v737 = v809;
                  v737 += 8;
                  v809 = __ROR4__(v809, 8);
                  *(v737 - 13) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v737 - 9) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v737 - 14) = v813;
                  v813 = __ROR4__(v813, 8);
                  *(v737 - 10) = v809;
                  v809 = __ROR4__(v809, 8);
                  *(v737 - 15) = v813;
                  *(v737 - 11) = v809;
                  v732 = __ROR4__(v813, 8);
                  v735 = (unsigned int)__ROR4__(v809, 8);
                  v813 = v732;
                  v809 = v735;
                  --v739;
                }
                while ( v739 );
                v722 = v804;
                v15 = dwBytes;
                v502 = v827;
                v719 = (unsigned __int64)v831;
                v721 = v848;
              }
              v6 = 0LL;
              for ( m = 0LL; m < v719; ++m )
                v722 ^= *((_BYTE *)v721 + m);
              if ( v722 == *(_QWORD *)&v825[v719] )
              {
                v772 = v950;
                v716 = v721;
                v854 = v721;
                v721 = 0LL;
                v902 = v719;
              }
              else
              {
                v716 = v854;
                v772 = -1073425151;
              }
              if ( v721 )
              {
                DirectUI::HFree(v721, (void *)v735);
                v716 = v854;
                v6 = 0LL;
              }
              if ( v772 >= 0 )
              {
                v773 = v902;
                v503 = v716;
                v805 = v716;
                v515 = 0x10000000;
                v716 = 0LL;
                v853 = v902;
                v854 = 0LL;
LABEL_1012:
                if ( v716 )
                {
                  v774 = GetProcessHeap();
                  HeapFree(v774, 0, v716);
                  v773 = v853;
                  v6 = 0LL;
                  v854 = 0LL;
                }
                if ( v515 < 0 )
                  goto LABEL_830;
                v817 = 0;
                v827 = v503;
                if ( v773 < 4 )
                  goto LABEL_1051;
                LODWORD(v950) = *v503;
                v775 = RtlULongLongAdd((unsigned __int64)v503, 4LL, (unsigned __int64 *)&v827);
                if ( v775 < 0 )
                  goto LABEL_1024;
                v775 = RtlUIntAdd(0, 4, (int *)&v817);
                if ( v775 < 0 )
                  goto LABEL_1024;
                if ( v776 - v817 < 4 )
                  goto LABEL_1051;
                v777 = *(unsigned int *)v827;
                v775 = RtlULongLongAdd((unsigned __int64)v827, 4LL, (unsigned __int64 *)&v827);
                if ( v775 < 0 )
                  goto LABEL_1023;
                v775 = RtlUIntAdd(v817, 4, (int *)&v817);
                if ( v775 < 0 )
                  goto LABEL_1023;
                if ( v778 - v817 < (unsigned int)v777 )
                {
                  v775 = -1073741762;
LABEL_1023:
                  v503 = v805;
LABEL_1024:
                  v515 = v775 | 0x10000000;
                  v6 = 0LL;
                  goto LABEL_830;
                }
                v775 = RtlUIntAdd(v817, v777, (int *)&v817);
                if ( v775 < 0 )
                  goto LABEL_1023;
                v781 = v827;
                if ( (char *)v805 + v779 < (char *)v827 + v777 || v779 + (_BYTE *)v805 - (_BYTE *)v827 - v777 >= 8 )
                {
                  v775 = -1073741762;
                  v503 = v805;
                  goto LABEL_1024;
                }
                v816 = (int)v780;
                v782 = v780;
                v822 = v780;
                v775 = (int)v780;
                if ( v827 )
                {
                  v775 = RtlULongLongAdd((unsigned __int64)v827, v777, &v820);
                  if ( v775 < 0 )
                  {
LABEL_1049:
                    if ( v775 < 0 )
                      goto LABEL_1023;
                    v503 = v805;
                    if ( (_DWORD)v950 == (_DWORD)v866 )
                      goto LABEL_1024;
LABEL_1051:
                    v775 = -1073741762;
                    goto LABEL_1024;
                  }
                  v784 = v820;
                  if ( (unsigned __int64)v781 < v820 )
                  {
                    do
                    {
                      v775 = RtlULongLongAdd(v783, 4LL, &v820);
                      if ( v775 < 0 )
                        goto LABEL_1023;
                      if ( v820 > v786 )
                        goto LABEL_1044;
                      v787 = RtlUIntAdd(4u, *v785, (int *)&v801);
                      v775 = v787;
                      if ( v787 >= 0 )
                        v789 = v801;
                      v872 = v789;
                      if ( v787 < 0 )
                        goto LABEL_1023;
                      v775 = RtlULongLongAdd(v788, v789, (unsigned __int64 *)&v831);
                      if ( v775 < 0 )
                        goto LABEL_1023;
                      v783 = (unsigned __int64)v831;
                      if ( (unsigned __int64)v831 > v784 )
                        goto LABEL_1044;
                      ++v816;
                    }
                    while ( (unsigned __int64)v831 < v784 );
                  }
                  if ( v783 != v784 )
                  {
LABEL_1044:
                    v775 = -1073741811;
                    goto LABEL_1023;
                  }
                  v782 = v822;
                }
                if ( (_DWORD)v777 )
                {
                  v790 = GetProcessHeap();
                  v782 = HeapAlloc(v790, 8u, v777);
                  v822 = v782;
                  if ( !v782 )
                  {
                    v775 = -1073741801;
                    goto LABEL_1049;
                  }
                  v775 = 0;
                }
                if ( v781 )
                {
                  memcpy_0(v782, v781, v777);
                  v782 = v822;
                }
                v867 = v782;
                v866 = __PAIR64__(v777, v816);
                goto LABEL_1049;
              }
LABEL_1011:
              v773 = v853;
              v515 = -805306367;
              v503 = v805;
              goto LABEL_1012;
            }
            v735 = v731 >> (8 * (4 - v734)) << (8 * (4 - v734));
          }
          else
          {
            v732 = 0;
            v726 = 0;
            v813 = 0;
            v735 = 0LL;
          }
          v809 = v735;
          goto LABEL_997;
        }
LABEL_942:
        v669 = -1073741801;
        goto LABEL_953;
      }
LABEL_1069:
      v448 = v452;
      v449 = v456;
      v6 = 0LL;
      goto LABEL_1060;
    }
    if ( v819 == v6 )
    {
      if ( (int)RtlUIntAdd(v471, v457, (int *)&v801) < 0 )
        goto LABEL_691;
      v892 = v801;
      if ( (int)RtlUIntAdd(HIDWORD(v818), v801, (int *)&v818 + 1) < 0 )
        goto LABEL_691;
      v473 = v818 + 1;
      LODWORD(v818) = v818 + 1;
      goto LABEL_695;
    }
    v483 = (int *)v819;
    v822 = v819;
    if ( v473 )
    {
      while ( (int)RtlUIntAdd(4u, *v483, (int *)&v801) >= 0 )
      {
        v892 = v801;
        v485 = RtlULongLongAdd(v484, (unsigned int)v801, (unsigned __int64 *)&v822);
        v6 = 0LL;
        if ( v485 < 0 )
          goto LABEL_691;
        v483 = (int *)v822;
        if ( v487 + 1 >= v486 )
          goto LABEL_687;
      }
      goto LABEL_690;
    }
LABEL_687:
    v488 = RtlULongLongAdd((unsigned __int64)v483, 4LL, (unsigned __int64 *)&v821);
    if ( v488 >= 0 )
    {
      if ( (char *)v489 + v457 + 4 > (char *)v819 + HIDWORD(v818) )
        goto LABEL_1069;
      v490 = v821;
      *v489 = v457;
      memcpy_0(v490, v456, v457);
      v473 = v818 + 1;
      LODWORD(v818) = v818 + 1;
      v6 = 0LL;
      goto LABEL_693;
    }
LABEL_690:
    v6 = 0LL;
    goto LABEL_691;
  }
  if ( (int)RtlUIntAdd(v471, v453, (int *)&v801) >= 0 )
  {
    v891 = v801;
    if ( (int)RtlUIntAdd(HIDWORD(v818), v801, (int *)&v818 + 1) >= 0 )
    {
      v473 = v818 + 1;
      LODWORD(v818) = v818 + 1;
      goto LABEL_678;
    }
  }
LABEL_691:
  v448 = v452;
  v449 = v456;
LABEL_1060:
  v818 = 0LL;
  v793 = v819;
  if ( v819 )
  {
    v794 = GetProcessHeap();
    HeapFree(v794, 0, v793);
    v6 = 0LL;
    v819 = 0LL;
  }
  v866 = 0LL;
  v795 = v867;
  if ( v867 )
  {
    v796 = GetProcessHeap();
    HeapFree(v796, 0, v795);
    v6 = 0LL;
    v867 = 0LL;
  }
  if ( v448 )
  {
    v797 = GetProcessHeap();
    HeapFree(v797, 0, v448);
    v6 = 0LL;
  }
  if ( v449 )
  {
    v798 = GetProcessHeap();
    HeapFree(v798, 0, v449);
    v6 = 0LL;
  }
LABEL_464:
  v389 = v861;
  v905 = v860;
  v874 = (int *)v903;
  v827 = v6;
LABEL_465:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v827);
  if ( v15 < 0 )
  {
    switch ( v15 )
    {
      case -805306316:
        v15 = -1073418222;
LABEL_1079:
        v835 = v15;
        goto LABEL_468;
      case -805306139:
      case -1073425151:
        v15 = -1073418201;
        break;
      case -805306306:
        v15 = -1073418200;
        goto LABEL_1079;
      case -2147024774:
        goto LABEL_473;
    }
    goto LABEL_1079;
  }
  if ( v389 == 4 )
  {
    v873 = *v874;
    goto LABEL_468;
  }
LABEL_473:
  v835 = -1073418210;
LABEL_468:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v874);
  if ( v835 >= 0
    && v873
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v801) >= 0
     && (_DWORD)v801) )
  {
    return 0;
  }
  return v0;
}
