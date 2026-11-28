/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B3BD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800FECC4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // rsi
  void *v3; // r13
  int v4; // edi
  unsigned int v5; // ebx
  HLOCAL v6; // rax
  int v7; // r14d
  void *v8; // r12
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  size_t v12; // r15
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // rsi
  unsigned int v16; // r12d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  _DWORD *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  __int64 v50; // rsi
  int v51; // eax
  int v52; // edx
  int *v53; // r9
  int v54; // eax
  __int64 v55; // rcx
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  int v61; // eax
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rsi
  HANDLE v70; // rax
  void *v71; // rsi
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r12
  void *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r13
  size_t v80; // r15
  HANDLE v81; // rax
  void *v82; // rax
  unsigned int v83; // r12d
  unsigned int v84; // r10d
  int v85; // eax
  unsigned int v86; // r10d
  int v87; // r11d
  int v88; // eax
  int v89; // r9d
  unsigned int v90; // r10d
  int v91; // r11d
  int v92; // eax
  int v93; // r11d
  unsigned int v94; // esi
  HANDLE v95; // rax
  void *v96; // rax
  unsigned int *v97; // r9
  unsigned int v98; // r10d
  LPVOID v99; // r11
  _DWORD *v100; // rcx
  int v101; // r9d
  void *v102; // rdx
  void *v103; // rcx
  int v104; // eax
  size_t v105; // rdx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  int v113; // eax
  int v114; // edx
  int v115; // esi
  int *v116; // r9
  int v117; // eax
  __int64 v118; // rcx
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  unsigned int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  unsigned int v156; // eax
  unsigned __int8 *v157; // rsi
  unsigned int v158; // r12d
  __int64 *v159; // r9
  int v160; // r14d
  unsigned int v161; // eax
  unsigned int v162; // esi
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rsi
  unsigned int v166; // r10d
  void *v167; // rcx
  HANDLE v168; // rax
  _QWORD *v169; // r15
  int v170; // r14d
  void *v171; // r12
  unsigned __int64 v172; // r14
  _BYTE *v173; // rax
  char *v174; // r13
  unsigned __int8 v175; // dl
  unsigned __int64 v176; // rcx
  _BYTE *v177; // r12
  int v178; // r11d
  unsigned __int8 *v179; // r9
  unsigned int v180; // esi
  unsigned int v181; // eax
  int v182; // r11d
  char v183; // r10
  int v184; // r8d
  int v185; // ecx
  unsigned int v186; // r11d
  int v187; // ecx
  char v188; // r8
  _BYTE *v189; // rdx
  char *v190; // r12
  unsigned __int8 *v191; // rcx
  int v192; // edi
  unsigned int v193; // r15d
  int v194; // r14d
  int v195; // r10d
  int v196; // r9d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  int v200; // r8d
  int v201; // r11d
  unsigned int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  int v207; // r11d
  int v208; // r8d
  unsigned int v209; // r11d
  unsigned int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  unsigned int v219; // r11d
  int v220; // r8d
  unsigned int v221; // r14d
  HANDLE v222; // rax
  _DWORD *v223; // rax
  _DWORD *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r12
  HANDLE v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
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
  int v247; // r9d
  int v248; // r14d
  int v249; // r9d
  unsigned int v250; // eax
  unsigned int v251; // esi
  HANDLE v252; // rax
  _DWORD *v253; // rsi
  void *v254; // rcx
  void *v255; // rcx
  HANDLE v256; // rax
  int v257; // esi
  int v258; // eax
  int v259; // ecx
  int v260; // r9d
  unsigned int v261; // eax
  int v262; // eax
  unsigned int v263; // r9d
  unsigned int *v264; // rcx
  unsigned int v265; // r15d
  int v266; // r10d
  int v267; // r10d
  void *v268; // rax
  unsigned int *v269; // rcx
  unsigned int v270; // r15d
  int v271; // r9d
  int v272; // r10d
  int v273; // r10d
  void *v274; // rax
  int v275; // ecx
  int v276; // r11d
  unsigned int v277; // eax
  unsigned int v278; // esi
  HANDLE v279; // rax
  unsigned int *v280; // rax
  unsigned int *v281; // r15
  signed int v282; // eax
  unsigned int v283; // edx
  FARPROC v284; // rax
  int v285; // eax
  int v286; // r14d
  SIZE_T v287; // r13
  char *v288; // r12
  unsigned int *v289; // r9
  SIZE_T v290; // r14
  unsigned int *v291; // rcx
  unsigned int v292; // r9d
  unsigned int *v293; // r10
  unsigned int v294; // r8d
  SIZE_T v295; // r15
  unsigned int v296; // ecx
  HANDLE v297; // rax
  _QWORD *v298; // rsi
  HANDLE v299; // rax
  void *v300; // rax
  char *v301; // r12
  HANDLE v302; // rax
  void *v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  HANDLE v313; // rax
  _DWORD *v314; // r15
  _QWORD *v315; // rsi
  void *v316; // r12
  HANDLE v317; // rax
  void *v318; // r12
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  unsigned __int8 *v322; // r12
  unsigned __int64 v323; // r14
  void *v324; // rax
  void *v325; // rdx
  DirectUI *v326; // r15
  unsigned __int8 *v327; // r10
  _BYTE *v328; // r11
  unsigned int v329; // r9d
  int v330; // r13d
  unsigned int v331; // r12d
  int v332; // esi
  char v333; // r8
  int v334; // eax
  unsigned int v335; // esi
  unsigned int v336; // r8d
  int v337; // eax
  char v338; // cl
  int v339; // r8d
  unsigned __int64 v340; // r12
  _BYTE *v341; // r15
  int v342; // ebx
  unsigned __int8 *v343; // r14
  int v344; // r11d
  int v345; // r10d
  int v346; // eax
  int v347; // r11d
  int v348; // esi
  int v349; // r10d
  unsigned int v350; // r9d
  int v351; // esi
  unsigned int v352; // r9d
  int v353; // esi
  int v354; // r9d
  unsigned int v355; // esi
  int v356; // r9d
  int v357; // esi
  int v358; // r9d
  unsigned int v359; // esi
  int v360; // r9d
  int v361; // esi
  unsigned int v362; // r9d
  int v363; // esi
  int v364; // r9d
  int v365; // esi
  int v366; // r9d
  unsigned int v367; // r8d
  int v368; // r9d
  int v369; // r8d
  int v370; // r9d
  unsigned int v371; // r8d
  int v372; // r9d
  int v373; // eax
  int v374; // ecx
  int v375; // r9d
  int v376; // ecx
  unsigned __int64 k; // rax
  int *v378; // rsi
  int v379; // r14d
  unsigned int v380; // r9d
  int *v381; // r13
  HANDLE v382; // rax
  int v383; // r11d
  int v384; // r14d
  int v385; // r9d
  unsigned int v386; // r11d
  SIZE_T v387; // r12
  int v388; // r11d
  int v389; // r9d
  unsigned int v390; // r9d
  void *v391; // r10
  void *v392; // rsi
  void *v393; // r13
  void *v394; // r9
  SIZE_T v395; // r11
  int *v396; // r9
  SIZE_T v397; // r11
  int v398; // eax
  unsigned __int64 v399; // r9
  unsigned int v400; // r10d
  HANDLE v401; // rax
  void *v402; // r15
  HANDLE v403; // rax
  _QWORD *v404; // r15
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  _QWORD *v416; // rsi
  void *v417; // r15
  HANDLE v418; // rax
  void *v419; // r15
  HANDLE v420; // rax
  void *v421; // r15
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  int v426; // r9d
  int *v427; // rax
  LPVOID v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  _QWORD *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  _DWORD *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r10d
  void *v442; // r11
  unsigned int *v443; // rcx
  unsigned int v444; // esi
  int v445; // r9d
  int v446; // r9d
  unsigned int *v447; // rax
  unsigned int v448; // esi
  unsigned int *v449; // rcx
  unsigned int v450; // r15d
  unsigned int v451; // r10d
  const void *v452; // r11
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  int v456; // ecx
  void *v457; // rbx
  HANDLE v458; // rax
  void *v459; // rbx
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  int v463; // ebx
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // esi
  _DWORD *v469; // r10
  void *v470; // rcx
  unsigned int v471; // r10d
  int *v472; // r10
  unsigned __int64 v473; // r10
  unsigned int v474; // r9d
  int v475; // r11d
  int v476; // esi
  unsigned int *v477; // r10
  const void *v478; // rdx
  void *v479; // rcx
  unsigned int v480; // r10d
  int *v481; // r10
  unsigned __int64 v482; // r10
  unsigned int v483; // r9d
  int v484; // r11d
  _DWORD *v485; // r10
  _QWORD *v486; // rax
  unsigned int v487; // ecx
  unsigned int v488; // r9d
  _QWORD *v489; // r11
  unsigned int v490; // r13d
  _QWORD *v491; // r12
  int v492; // esi
  void *v493; // r9
  __int64 *v494; // r11
  unsigned int v495; // eax
  unsigned int v496; // esi
  HANDLE v497; // rax
  char *v498; // rax
  char *v499; // r15
  unsigned int v500; // r10d
  LPVOID v501; // rcx
  HANDLE v502; // rax
  int v503; // esi
  _QWORD *v504; // r15
  int v505; // esi
  void *v506; // r13
  unsigned __int64 v507; // rsi
  _BYTE *v508; // rax
  unsigned __int8 *v509; // r9
  unsigned __int8 v510; // dl
  unsigned __int64 i; // rcx
  _BYTE *v512; // r13
  int v513; // r10d
  signed int v514; // r11d
  unsigned int v515; // eax
  char v516; // r10
  unsigned int v517; // edi
  int v518; // r8d
  int v519; // ecx
  unsigned int v520; // r10d
  int v521; // ecx
  char v522; // r8
  _BYTE *v523; // rdx
  SIZE_T v524; // r13
  unsigned __int8 *v525; // rcx
  unsigned int v526; // edi
  int v527; // r12d
  int v528; // esi
  unsigned int v529; // r14d
  int v530; // r9d
  int v531; // r8d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  unsigned int v544; // r10d
  unsigned int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // r10d
  int v555; // r11d
  void *v556; // r13
  unsigned int v557; // esi
  HANDLE v558; // rax
  _DWORD *v559; // rax
  _DWORD *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  void *v567; // r13
  HANDLE v568; // rax
  void *v569; // r13
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  HANDLE v581; // rax
  const void **v582; // r15
  int v583; // esi
  int v584; // r9d
  int v585; // r9d
  unsigned int v586; // eax
  unsigned int v587; // ebx
  HANDLE v588; // rax
  _DWORD *v589; // rbx
  LPVOID v590; // rcx
  LPVOID v591; // rcx
  HANDLE v592; // rax
  int v593; // eax
  int v594; // ecx
  unsigned int v595; // eax
  int v596; // eax
  unsigned int v597; // r9d
  unsigned int *v598; // rcx
  int v599; // ebx
  unsigned int v600; // r15d
  int v601; // ebx
  LPVOID v602; // rax
  unsigned int *v603; // rcx
  int v604; // ebx
  unsigned int v605; // r15d
  int v606; // r9d
  int v607; // ebx
  LPVOID v608; // rax
  int v609; // ecx
  int v610; // r10d
  int v611; // r11d
  unsigned int v612; // eax
  unsigned int v613; // ebx
  HANDLE v614; // rax
  unsigned int *v615; // rax
  unsigned int *v616; // rbx
  signed int LastError; // eax
  unsigned int v618; // edx
  FARPROC ProcAddress; // rax
  int v620; // eax
  int v621; // esi
  SIZE_T v622; // r13
  unsigned int *v623; // rcx
  unsigned int *v624; // r9
  SIZE_T v625; // rsi
  unsigned int *v626; // rcx
  unsigned int v627; // r9d
  unsigned int *v628; // r10
  unsigned int v629; // r8d
  SIZE_T v630; // r15
  unsigned int v631; // ecx
  HANDLE v632; // rax
  _QWORD *v633; // rax
  _QWORD *v634; // rbx
  char *v635; // r12
  HANDLE v636; // rax
  void *v637; // rax
  const void *v638; // r12
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // rsi
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // r15
  HANDLE v645; // rax
  void *v646; // r15
  HANDLE v647; // rax
  void *v648; // r15
  HANDLE v649; // rax
  HANDLE v650; // rax
  _QWORD *v651; // rbx
  void *v652; // r15
  HANDLE v653; // rax
  void *v654; // r15
  HANDLE v655; // rax
  void *v656; // r15
  HANDLE v657; // rax
  HANDLE v658; // rax
  unsigned __int8 *v659; // r13
  unsigned __int64 v660; // rsi
  void *v661; // rax
  unsigned __int64 v662; // rdx
  int v663; // r11d
  DirectUI *v664; // r15
  unsigned __int8 *v665; // r9
  _BYTE *v666; // r10
  int v667; // r13d
  unsigned int v668; // r8d
  int v669; // ebx
  char v670; // di
  int v671; // eax
  unsigned int v672; // ebx
  int v673; // eax
  char v674; // cl
  int v675; // ebx
  int v676; // r15d
  _BYTE *v677; // r12
  SIZE_T v678; // rdx
  unsigned __int8 *v679; // r14
  unsigned int v680; // esi
  int v681; // r10d
  int v682; // r9d
  int v683; // eax
  int v684; // r10d
  int v685; // r11d
  int v686; // r9d
  int v687; // r8d
  int v688; // r11d
  unsigned int v689; // r8d
  unsigned int v690; // r11d
  int v691; // r8d
  unsigned int v692; // r11d
  unsigned int v693; // r8d
  int v694; // r11d
  int v695; // r8d
  unsigned int v696; // r11d
  int v697; // r8d
  int v698; // r11d
  unsigned int v699; // r8d
  unsigned int v700; // r11d
  int v701; // r8d
  unsigned int v702; // r11d
  int v703; // r8d
  int v704; // r11d
  int v705; // r8d
  int v706; // r11d
  int v707; // r8d
  unsigned int v708; // r11d
  int v709; // r8d
  int v710; // ecx
  unsigned __int64 j; // rax
  DirectUI *v712; // rbx
  int v713; // edi
  unsigned int v714; // r9d
  _DWORD *v715; // r13
  HANDLE v716; // rax
  int v717; // esi
  int v718; // r9d
  SIZE_T v719; // r15
  int v720; // r10d
  int v721; // r9d
  unsigned int v722; // r9d
  void *v723; // r11
  const void *v724; // rbx
  void *v725; // r13
  SIZE_T v726; // r9
  SIZE_T v727; // r11
  int *v728; // r9
  SIZE_T v729; // r11
  int v730; // eax
  unsigned __int64 v731; // r9
  unsigned int v732; // r10d
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  _QWORD *v736; // r15
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  unsigned int *v757; // rbx
  unsigned int v758; // r9d
  int v759; // r10d
  int *v760; // rax
  __int64 v761; // r10
  int v762; // r9d
  int v763; // r9d
  _QWORD *v764; // rax
  int v766; // [rsp+38h] [rbp-D0h]
  int v767; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v770; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v771; // [rsp+50h] [rbp-B8h]
  void *v772; // [rsp+58h] [rbp-B0h] BYREF
  void *v773; // [rsp+60h] [rbp-A8h]
  size_t v774; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v776; // [rsp+78h] [rbp-90h]
  size_t v777; // [rsp+80h] [rbp-88h] BYREF
  int v778; // [rsp+88h] [rbp-80h]
  int v779; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v780; // [rsp+90h] [rbp-78h]
  unsigned int v781; // [rsp+94h] [rbp-74h]
  int v782; // [rsp+98h] [rbp-70h]
  int v783; // [rsp+9Ch] [rbp-6Ch]
  int v784; // [rsp+A0h] [rbp-68h]
  unsigned int v785; // [rsp+A4h] [rbp-64h]
  unsigned int v786; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  size_t v788; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v789; // [rsp+C0h] [rbp-48h]
  SIZE_T v790; // [rsp+C8h] [rbp-40h] BYREF
  int v791; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v792; // [rsp+D4h] [rbp-34h]
  unsigned int v793; // [rsp+D8h] [rbp-30h]
  int v794; // [rsp+DCh] [rbp-2Ch]
  SIZE_T v795; // [rsp+E0h] [rbp-28h] BYREF
  void *v796; // [rsp+E8h] [rbp-20h] BYREF
  int v797; // [rsp+F0h] [rbp-18h]
  unsigned int v798; // [rsp+F4h] [rbp-14h] BYREF
  void *v799; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v800; // [rsp+100h] [rbp-8h]
  unsigned int v801; // [rsp+104h] [rbp-4h] BYREF
  unsigned __int64 v802; // [rsp+108h] [rbp+0h]
  LPVOID v803; // [rsp+110h] [rbp+8h]
  int v804; // [rsp+118h] [rbp+10h]
  void *v805; // [rsp+120h] [rbp+18h]
  int v806; // [rsp+128h] [rbp+20h]
  LPVOID v807; // [rsp+130h] [rbp+28h] BYREF
  void *v808; // [rsp+138h] [rbp+30h]
  int v809; // [rsp+140h] [rbp+38h]
  int v810; // [rsp+144h] [rbp+3Ch]
  unsigned int v811; // [rsp+148h] [rbp+40h]
  int v812; // [rsp+14Ch] [rbp+44h]
  int v813; // [rsp+150h] [rbp+48h]
  int v814; // [rsp+154h] [rbp+4Ch]
  unsigned int v815; // [rsp+158h] [rbp+50h]
  unsigned int v816; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v817; // [rsp+160h] [rbp+58h]
  int v818; // [rsp+164h] [rbp+5Ch]
  unsigned int v819; // [rsp+168h] [rbp+60h]
  unsigned int v820; // [rsp+16Ch] [rbp+64h]
  unsigned int v821; // [rsp+170h] [rbp+68h] BYREF
  int v822; // [rsp+174h] [rbp+6Ch]
  unsigned int v823; // [rsp+178h] [rbp+70h]
  unsigned int v824; // [rsp+180h] [rbp+78h]
  DirectUI *v825; // [rsp+188h] [rbp+80h]
  DirectUI *v826; // [rsp+190h] [rbp+88h]
  unsigned int v827; // [rsp+198h] [rbp+90h]
  int v828; // [rsp+19Ch] [rbp+94h]
  int v829; // [rsp+1A0h] [rbp+98h]
  unsigned int v830; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v831; // [rsp+1A8h] [rbp+A0h]
  unsigned __int64 v832; // [rsp+1B0h] [rbp+A8h]
  LPVOID v833; // [rsp+1B8h] [rbp+B0h]
  unsigned int v834; // [rsp+1C0h] [rbp+B8h] BYREF
  int v835; // [rsp+1C4h] [rbp+BCh]
  unsigned int v836; // [rsp+1C8h] [rbp+C0h]
  unsigned int v837; // [rsp+1CCh] [rbp+C4h]
  unsigned int v838; // [rsp+1D0h] [rbp+C8h] BYREF
  LPVOID v839; // [rsp+1D8h] [rbp+D0h]
  LPVOID v840; // [rsp+1E0h] [rbp+D8h]
  int v841; // [rsp+1E8h] [rbp+E0h]
  int v842; // [rsp+1ECh] [rbp+E4h]
  unsigned int v843; // [rsp+1F0h] [rbp+E8h]
  int v844; // [rsp+1F4h] [rbp+ECh]
  int v845; // [rsp+1F8h] [rbp+F0h]
  int v846; // [rsp+1FCh] [rbp+F4h]
  int v847; // [rsp+200h] [rbp+F8h]
  int v848; // [rsp+204h] [rbp+FCh]
  int v849; // [rsp+208h] [rbp+100h]
  int v850; // [rsp+20Ch] [rbp+104h]
  int v851; // [rsp+210h] [rbp+108h]
  LPVOID v852; // [rsp+218h] [rbp+110h]
  int v853; // [rsp+220h] [rbp+118h]
  int v854; // [rsp+228h] [rbp+120h]
  LPVOID v855; // [rsp+230h] [rbp+128h]
  int *v856; // [rsp+238h] [rbp+130h] BYREF
  void *v857; // [rsp+240h] [rbp+138h]
  int v858; // [rsp+248h] [rbp+140h]
  unsigned int v859; // [rsp+250h] [rbp+148h]
  unsigned int v860; // [rsp+254h] [rbp+14Ch]
  unsigned int v861; // [rsp+258h] [rbp+150h]
  unsigned int v862; // [rsp+25Ch] [rbp+154h]
  int v863; // [rsp+260h] [rbp+158h]
  int v864; // [rsp+264h] [rbp+15Ch]
  unsigned int v865; // [rsp+268h] [rbp+160h]
  void *v866; // [rsp+270h] [rbp+168h]
  int *v867; // [rsp+278h] [rbp+170h]
  size_t Size; // [rsp+280h] [rbp+178h]
  size_t v869; // [rsp+288h] [rbp+180h]
  unsigned __int64 v870; // [rsp+290h] [rbp+188h]
  unsigned __int64 v871; // [rsp+298h] [rbp+190h]
  unsigned __int64 v872; // [rsp+2A0h] [rbp+198h]
  size_t v873; // [rsp+2A8h] [rbp+1A0h]
  size_t v874; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v875; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v876; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v877; // [rsp+2C8h] [rbp+1C0h]
  int v878; // [rsp+2CCh] [rbp+1C4h]
  void *v879; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v880; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v881; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v882; // [rsp+2E8h] [rbp+1E0h]
  __int64 v883; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v884; // [rsp+2F8h] [rbp+1F0h]
  __int64 v885; // [rsp+300h] [rbp+1F8h]
  void *v886; // [rsp+308h] [rbp+200h]
  void *v887; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v889; // [rsp+320h] [rbp+218h]
  _QWORD *v890; // [rsp+328h] [rbp+220h]
  _DWORD *v891; // [rsp+330h] [rbp+228h]
  void *v892; // [rsp+338h] [rbp+230h]
  unsigned int *v893; // [rsp+340h] [rbp+238h]
  _DWORD *v894; // [rsp+348h] [rbp+240h]
  __int64 v895; // [rsp+350h] [rbp+248h]
  void *v896; // [rsp+358h] [rbp+250h]
  void *v897; // [rsp+360h] [rbp+258h]
  unsigned __int64 v898; // [rsp+368h] [rbp+260h]
  unsigned __int64 v899; // [rsp+370h] [rbp+268h]
  SIZE_T v900; // [rsp+378h] [rbp+270h]
  __int64 *v901; // [rsp+380h] [rbp+278h]
  __int64 v902; // [rsp+388h] [rbp+280h]
  __int64 *v903; // [rsp+390h] [rbp+288h]
  __int64 v904; // [rsp+398h] [rbp+290h]
  void *v905; // [rsp+3A0h] [rbp+298h]
  void *v906; // [rsp+3A8h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v908; // [rsp+3B8h] [rbp+2B0h]
  void *Src; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v910[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v911; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v912; // [rsp+3DCh] [rbp+2D4h]
  int v913; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v914[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v915; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v916; // [rsp+3FCh] [rbp+2F4h]
  int v917; // [rsp+400h] [rbp+2F8h]
  int *v918; // [rsp+408h] [rbp+300h]
  _QWORD *v919; // [rsp+410h] [rbp+308h]
  __int64 v920; // [rsp+418h] [rbp+310h]
  LPVOID v921; // [rsp+420h] [rbp+318h] BYREF
  void *v922; // [rsp+428h] [rbp+320h] BYREF
  int v923; // [rsp+430h] [rbp+328h]

  v2 = a2;
  v867 = a2;
  LODWORD(v3) = 0;
  v828 = IsLaptop();
  v4 = v828;
  v5 = 0;
  if ( !v828 )
    goto LABEL_1019;
  v923 = 0;
  v856 = 0LL;
  v804 = 0;
  v829 = 0;
  v807 = 0LL;
  v818 = 0;
  v830 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v807, (__int64)v6);
  v866 = v807;
  if ( v807 )
  {
    v772 = 0LL;
    v802 = 0LL;
    v803 = 0LL;
    v8 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v9 = 0LL;
    v835 = 0;
    v806 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v794 = -1;
    v3 = v11;
    if ( !v11 )
    {
      v7 = -1073741801;
      v766 = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v11, Src, Size);
    v12 = (unsigned int)Size;
    v8 = v3;
    v773 = v3;
    v869 = 8LL;
    v879 = &unk_18067BB00;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v808 = v14;
    v15 = v14;
    if ( !v14 )
    {
      v7 = -1073741801;
      v766 = -1073741801;
LABEL_8:
      LODWORD(v3) = 0;
LABEL_85:
      v9 = v772;
LABEL_86:
      v774 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v802 = 0LL;
      v71 = v803;
      if ( v803 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v803 = 0LL;
      }
      if ( v8 )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v8);
      }
      if ( v9 )
      {
        v74 = GetProcessHeap();
        HeapFree(v74, 0, v9);
      }
      if ( v7 < 0 )
      {
        v4 = v828;
        v2 = v867;
        goto LABEL_1002;
      }
      if ( !v818 )
      {
LABEL_633:
        v463 = v829;
        v4 = v828;
        v2 = v867;
        v877 = v830;
        v856 = (int *)v866;
        v807 = 0LL;
        goto LABEL_1003;
      }
      v922 = 0LL;
      v832 = 0LL;
      v833 = 0LL;
      v75 = 0LL;
      v789 = 0LL;
      v896 = &unk_18067BBC0;
      v76 = 0LL;
      v822 = 0;
      v873 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
        goto LABEL_624;
      memcpy_0(v78, v896, v873);
      v80 = (unsigned int)v873;
      v75 = v79;
      v776 = v79;
      v897 = &unk_18067BB00;
      v874 = 8LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 8uLL);
      v790 = (SIZE_T)v82;
      v76 = v82;
      if ( !v82 )
        goto LABEL_623;
      memcpy_0(v82, v897, v874);
      v83 = v874;
      v922 = v76;
      v898 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0
        || (v819 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v84, v80, (int *)&dwBytes_4) < 0
        || (v819 = dwBytes_4, v85 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, (int *)&dwBytes_4) < 0
        || (v819 = dwBytes_4, v88 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, v89 + 8, (int *)&dwBytes_4) < 0
        || (v819 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_624;
      }
      HIDWORD(v788) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_622;
      v789 = v96;
      LODWORD(v788) = 0;
      v854 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v796) < 0
        || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v788)) )
      {
        goto LABEL_622;
      }
      v100 = v796;
      *v97 = v98;
      *v100 = v854;
      v101 = v788 + 1;
      LODWORD(v788) = v788 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v789 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v80, (int *)&dwBytes_4) < 0 )
            goto LABEL_622;
          v859 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v788), dwBytes_4, (int *)&v788 + 1) < 0 )
            goto LABEL_622;
          v101 = v788 + 1;
          LODWORD(v788) = v788 + 1;
          goto LABEL_643;
        }
        v464 = (int *)v789;
        pcchLength = (size_t)v789;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v464, (int *)&dwBytes_4) >= 0 )
          {
            v859 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v465, dwBytes_4, &pcchLength) < 0 )
              break;
            v464 = (int *)pcchLength;
            if ( v467 + 1 >= v466 )
              goto LABEL_638;
          }
          goto LABEL_622;
        }
LABEL_638:
        v468 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v796);
        if ( v468 < 0 || (char *)v469 + v80 + 4 > (char *)v789 + HIDWORD(v788) )
          goto LABEL_622;
        v470 = v796;
        *v469 = v80;
        memcpy_0(v470, v79, v80);
        v101 = v788 + 1;
        v99 = 0LL;
        LODWORD(v788) = v788 + 1;
        v98 = 4;
      }
      else
      {
        v468 = -1073741811;
      }
      if ( v468 < 0 )
        goto LABEL_622;
LABEL_643:
      if ( v83 )
      {
        if ( v789 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, (int *)&dwBytes_4) < 0 )
            goto LABEL_622;
          v860 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v788), dwBytes_4, (int *)&v788 + 1) < 0 )
            goto LABEL_622;
          v101 = v788 + 1;
          LODWORD(v788) = v788 + 1;
          goto LABEL_658;
        }
        v472 = (int *)v789;
        pcchLength = (size_t)v789;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v472, (int *)&dwBytes_4) >= 0 )
          {
            v860 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v473, dwBytes_4, &pcchLength) < 0 )
              break;
            v472 = (int *)pcchLength;
            if ( v475 + 1 >= v474 )
              goto LABEL_652;
          }
          goto LABEL_622;
        }
LABEL_652:
        v476 = RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&v796);
        if ( v476 < 0 || (char *)v477 + v83 + 4 > (char *)v789 + HIDWORD(v788) )
          goto LABEL_622;
        v478 = (const void *)v790;
        v479 = v796;
        *v477 = v83;
        memcpy_0(v479, v478, v83);
        v101 = v788 + 1;
        LODWORD(v788) = v788 + 1;
        v99 = 0LL;
      }
      else
      {
        v476 = -1073741811;
      }
      if ( v476 < 0 )
        goto LABEL_622;
      v471 = 4;
LABEL_658:
      v899 = v898;
      if ( v789 == v99 )
      {
        if ( (int)RtlUIntAdd(v471, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_622;
        v861 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v788), dwBytes_4, (int *)&v788 + 1) < 0 )
          goto LABEL_622;
      }
      else
      {
        v481 = (int *)v789;
        pcchLength = (size_t)v789;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v481, (int *)&dwBytes_4) >= 0 )
          {
            v861 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v482, dwBytes_4, &pcchLength) < 0 )
              break;
            v481 = (int *)pcchLength;
            if ( v484 + 1 >= v483 )
              goto LABEL_666;
          }
          goto LABEL_622;
        }
LABEL_666:
        if ( (int)RtlULongLongAdd((unsigned __int64)v481, 4LL, (unsigned __int64 *)&v796) < 0
          || v485 + 3 > (_DWORD *)((char *)v789 + HIDWORD(v788)) )
        {
          goto LABEL_622;
        }
        v486 = v796;
        *v485 = 8;
        v480 = 4;
        *v486 = v899;
      }
      LODWORD(v788) = v788 + 1;
      if ( (int)RtlUIntAdd(v480, v480, (int *)&dwBytes_4) >= 0 )
      {
        v845 = dwBytes_4;
        if ( (int)RtlUIntAdd(v487, 8, &v791) >= 0 )
        {
          v845 = v791;
          if ( (int)RtlUIntAdd(v488, v791, (int *)&dwBytes_4) >= 0 )
          {
            LODWORD(v772) = dwBytes_4;
            v490 = (unsigned int)v489;
            dwBytes_4 = (unsigned int)v489;
            v491 = v489;
            v770 = v489;
            v840 = v489;
            pcchLength = (size_t)v489;
            v807 = v489;
            v793 = (unsigned int)v489;
            v777 = (size_t)v489;
            v808 = v489;
            v824 = (unsigned int)v489;
            v875 = __rdtsc();
            v801 = 8;
            v492 = RtlUIntAdd(8u, SHIDWORD(v788), (int *)&v801);
            if ( v492 >= 0 )
            {
              v495 = (v801 + 7) & 0xFFFFFFF8;
              if ( v495 >= v801 )
              {
                v801 = (v801 + 7) & 0xFFFFFFF8;
                v496 = v495;
                v497 = GetProcessHeap();
                v498 = (char *)HeapAlloc(v497, 8u, v496);
                v494 = 0LL;
                v499 = v498;
                if ( v498 )
                {
                  v921 = v498;
                  *(_DWORD *)v498 = v788;
                  v492 = RtlULongLongAdd((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v921);
                  if ( v492 < 0
                    || (v501 = v921,
                        *(_DWORD *)v921 = HIDWORD(v788),
                        v492 = RtlULongLongAdd((unsigned __int64)v501, v500, (unsigned __int64 *)&v921),
                        v492 < 0) )
                  {
                    v493 = v491;
                  }
                  else
                  {
                    *(_QWORD *)&v499[v801 - 8] = v875;
                    memcpy_0(v921, v789, HIDWORD(v788));
                    v490 = v801;
                    v494 = 0LL;
                    v493 = v499;
                    v770 = v499;
                    v499 = 0LL;
                  }
                  if ( v499 )
                  {
                    v502 = GetProcessHeap();
                    HeapFree(v502, 0, v499);
                    v493 = v770;
                    v494 = 0LL;
                  }
                }
                else
                {
                  v492 = -1073741801;
                  v493 = v491;
                }
              }
              else
              {
                v492 = -1073741675;
              }
            }
            v503 = v492 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_956;
            v901 = v494;
            v504 = v494;
            v902 = (__int64)v494;
            v903 = v494;
            v904 = (__int64)v494;
            v855 = v494;
            v900 = (SIZE_T)v494;
            v799 = v494;
            if ( v493 )
            {
              v507 = v490;
              v506 = 0LL;
              v805 = (void *)v507;
              if ( v507 && (v795 = v507 + 8, v508 = DirectUI::HAlloc((DirectUI *)(v507 + 8)), (v857 = v508) != 0LL) )
              {
                v509 = (unsigned __int8 *)v770;
                v510 = 0;
                LOBYTE(v771) = 0;
                for ( i = 0LL; i < v507; ++i )
                  v510 ^= *((_BYTE *)v770 + i);
                LOBYTE(v771) = v510;
                v512 = v508;
                v921 = (LPVOID)0xC81ECB17B1B54A58LL;
                v513 = -1;
                v514 = 0;
                v786 = 0;
                dwBytes = 0;
                v780 = 0;
                v782 = -1;
                v515 = v507 & 7;
                if ( (v507 & 7) != 0 )
                {
                  v780 = 0;
                  dwBytes = 0;
                  v516 = 56;
                  v517 = 0;
                  do
                  {
                    v518 = *v509++;
                    if ( v514 >= 4 )
                    {
                      v519 = (v518 << v516) | dwBytes;
                      dwBytes = v519;
                    }
                    else
                    {
                      v519 = dwBytes;
                      v517 |= v518 << (v516 - 32);
                    }
                    ++v514;
                    v516 -= 8;
                  }
                  while ( v514 < (int)v515 );
                  v780 = v517;
                  v514 = v517 ^ 0xB17A307A;
                  v520 = v519 ^ 0x42F6B18D;
                  v786 = v517 ^ 0xB17A307A;
                  v782 = v519 ^ 0x42F6B18D;
                  v521 = 0;
                  if ( (v507 & 7) != 0 )
                  {
                    do
                    {
                      v790 = (SIZE_T)(v512 + 1);
                      if ( v521 >= 4 )
                      {
                        v520 = __ROL4__(v520, 8);
                        v522 = v520;
                      }
                      else
                      {
                        v514 = __ROL4__(v514, 8);
                        v522 = v514;
                      }
                      *v512 = v522;
                      ++v521;
                      v512 = (_BYTE *)v790;
                    }
                    while ( v521 < (int)v515 );
                    v514 = v786;
                    v520 = v782;
                  }
                  if ( v515 <= 4 )
                  {
                    v513 = 0;
                    v782 = 0;
                    if ( v515 < 4 )
                    {
                      v514 = (unsigned int)v514 >> (8 * (4 - v515)) << (8 * (4 - v515));
                      v786 = v514;
                    }
                  }
                  else
                  {
                    v513 = v520 >> (8 * (8 - v515)) << (8 * (8 - v515));
                    v782 = v513;
                  }
                }
                v790 = v507 >> 3;
                if ( v507 >> 3 )
                {
                  v523 = v512 + 7;
                  v524 = v790;
                  v525 = v509 + 2;
                  v526 = dwBytes;
                  v527 = v780;
                  v528 = WORD2(v921);
                  LODWORD(v773) = WORD1(v921);
                  v529 = HIDWORD(v921) ^ 0xB1B54A58;
                  do
                  {
                    v530 = v525[1] | ((*v525 | ((*(v525 - 1) | (*(v525 - 2) << 8)) << 8)) << 8);
                    v531 = v525[5] | ((v525[4] | ((v525[3] | (v525[2] << 8)) << 8)) << 8);
                    v790 = (SIZE_T)(v525 + 8);
                    v532 = v531 ^ v513;
                    v533 = v530 ^ HIDWORD(v921) ^ (v532 - 19032) ^ v514;
                    v534 = (__ROR4__(v533, 7) + WORD1(v921) * __ROR4__(v533 ^ HIDWORD(v921), 15)) ^ v532;
                    v535 = (v528 * __ROR4__(v534 - 1313519016, 9) - __ROR4__(v534, 10)) ^ v533;
                    v536 = (__ROL4__(v535, 5) + HIWORD(v921) * __ROL4__(v535 ^ v528, 4)) ^ v534;
                    v537 = (HIDWORD(v921) - (v536 ^ 0xB1B54A58)) ^ v535;
                    v538 = (WORD1(v921) * (v537 - 19032) - (v537 >> 6)) ^ v536;
                    v539 = (19032 * (v528 ^ __ROR4__(v538, 15))) ^ v537;
                    v540 = (v528 * (HIWORD(v921) + __ROR4__(~v539, 3))) ^ v538;
                    v541 = (v540 - HIDWORD(v921) - 19032) ^ v539;
                    v542 = ((_DWORD)v773 * (v541 ^ HIWORD(v921))) ^ __ROR4__(v541, 10) ^ v540;
                    v543 = __ROR4__(v542, 3) ^ (v528 * __ROL4__(v542 ^ 0x4A58, 6)) ^ v541;
                    v544 = (19032 * (__ROR4__(v543, 15) - HIWORD(v921))) ^ v542;
                    v545 = (v544 >> 15) ^ (19032 * __ROL4__(v544 - v528, 3)) ^ (v544 >> 1) ^ (19032
                                                                                            * (v544 ^ HIWORD(v921))) ^ v543;
                    v546 = (WORD1(v921) * (v545 - v528) - (v545 >> 13)) ^ v544;
                    v547 = __ROR4__(v546, 11) ^ (v528 * __ROR4__(-1313519016 - v546, 9)) ^ v545;
                    v548 = (v547 + 1313519016 - HIWORD(v921)) ^ v546;
                    v549 = (19032 * (v548 ^ WORD1(v921)) - __ROR4__(v548, 7)) ^ v547;
                    v550 = (WORD1(v921) * __ROL4__(v549 ^ HIWORD(v921), 4) - __ROR4__(v549, 16)) ^ v548;
                    v551 = (__ROR4__(v550, 4) + v528 * __ROR4__(-1313519016 - v550, 10)) ^ v549;
                    v552 = __ROR4__(v551, 9) ^ (HIWORD(v921) * __ROR4__(v551 + 1313519016, 4)) ^ v550;
                    v553 = (19032 * __ROL4__(v552 ^ HIDWORD(v921), 8) - __ROL4__(v552, 2)) ^ v551;
                    v554 = (WORD1(v921) * __ROR4__(HIDWORD(v921) - v553, 11) - __ROR4__(v553, 12)) ^ v552;
                    v555 = (v554 >> 8) ^ (v528 * (v554 ^ WORD1(v921))) ^ v553;
                    v525 += 8;
                    v786 = v527 ^ v555;
                    v527 = v530;
                    v782 = v526 ^ v529 ^ v555 ^ v554;
                    v526 = v531;
                    *(v523 - 4) = v786;
                    v786 = __ROR4__(v786, 8);
                    *v523 = v782;
                    v782 = __ROR4__(v782, 8);
                    *(v523 - 5) = v786;
                    v786 = __ROR4__(v786, 8);
                    *(v523 - 1) = v782;
                    v782 = __ROR4__(v782, 8);
                    *(v523 - 6) = v786;
                    v786 = __ROR4__(v786, 8);
                    *(v523 - 2) = v782;
                    v782 = __ROR4__(v782, 8);
                    *(v523 - 7) = v786;
                    *(v523 - 3) = v782;
                    v523 += 8;
                    v514 = __ROR4__(v786, 8);
                    v513 = __ROR4__(v782, 8);
                    v786 = v514;
                    v782 = v513;
                    --v524;
                  }
                  while ( v524 );
                  v510 = v771;
                  v7 = v766;
                  v491 = (_QWORD *)v777;
                  v504 = v799;
                  v507 = (unsigned __int64)v805;
                }
                v556 = v857;
                *(_QWORD *)((char *)v857 + v507) = v510;
                v557 = v795;
                v900 = v795;
                v855 = v556;
                v902 = 8LL;
                v901 = &qword_18067BBB0;
                v904 = 160LL;
                v903 = (__int64 *)xmmword_18067BB10;
                v558 = GetProcessHeap();
                v559 = HeapAlloc(v558, 8u, 0x30uLL);
                v560 = v559;
                if ( v559 )
                {
                  *v559 = v557;
                  v561 = GetProcessHeap();
                  v562 = HeapAlloc(v561, 8u, v557);
                  if ( v562 )
                  {
                    *((_QWORD *)v560 + 1) = v562;
                    memcpy_0(v562, v556, v557);
                    v560[4] = 160;
                    v563 = GetProcessHeap();
                    v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                    v506 = 0LL;
                    if ( !v564 )
                      goto LABEL_715;
                    *((_QWORD *)v560 + 3) = v564;
                    *v564 = xmmword_18067BB10[0];
                    v564[1] = xmmword_18067BB10[1];
                    v564[2] = xmmword_18067BB10[2];
                    v564[3] = xmmword_18067BB10[3];
                    v564[4] = xmmword_18067BB10[4];
                    v564[5] = xmmword_18067BB10[5];
                    v564[6] = xmmword_18067BB10[6];
                    v564[7] = xmmword_18067BB10[7];
                    v564[8] = xmmword_18067BB10[8];
                    v564[9] = xmmword_18067BB10[9];
                    v560[8] = 8;
                    v565 = GetProcessHeap();
                    v566 = HeapAlloc(v565, 8u, 8uLL);
                    if ( v566 )
                    {
                      *((_QWORD *)v560 + 5) = v566;
                      v504 = v560;
                      *v566 = qword_18067BBB0;
                      v505 = 0;
                      v560 = 0LL;
                    }
                    else
                    {
LABEL_715:
                      v505 = -1073741801;
                    }
                  }
                  else
                  {
                    v505 = -1073741801;
                    v506 = 0LL;
                  }
                  if ( v560 )
                  {
                    v567 = (void *)*((_QWORD *)v560 + 1);
                    if ( v567 )
                    {
                      v568 = GetProcessHeap();
                      HeapFree(v568, 0, v567);
                      *((_QWORD *)v560 + 1) = 0LL;
                    }
                    v569 = (void *)*((_QWORD *)v560 + 3);
                    if ( v569 )
                    {
                      v570 = GetProcessHeap();
                      HeapFree(v570, 0, v569);
                      *((_QWORD *)v560 + 3) = 0LL;
                    }
                    v506 = (void *)*((_QWORD *)v560 + 5);
                    if ( v506 )
                    {
                      v571 = GetProcessHeap();
                      HeapFree(v571, 0, v506);
                      v506 = 0LL;
                      *((_QWORD *)v560 + 5) = 0LL;
                    }
                    v572 = GetProcessHeap();
                    HeapFree(v572, 0, v560);
                  }
                }
                else
                {
                  v505 = -1073741801;
                  v506 = 0LL;
                }
                if ( v505 >= 0 )
                {
                  v840 = v504;
                  v504 = v506;
                }
              }
              else
              {
                v505 = -1073741823;
              }
              v573 = v855;
              if ( v855 )
              {
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v573);
                v855 = v506;
              }
              if ( v504 )
              {
                v575 = (void *)v504[1];
                if ( v575 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, v575);
                  v504[1] = v506;
                }
                v577 = (void *)v504[3];
                if ( v577 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, v577);
                  v504[3] = v506;
                }
                v579 = (void *)v504[5];
                if ( v579 )
                {
                  v580 = GetProcessHeap();
                  HeapFree(v580, 0, v579);
                  v504[5] = v506;
                }
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v504);
              }
            }
            else
            {
              v505 = -1073741811;
              v506 = 0LL;
            }
            v503 = v505 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_956;
            v582 = (const void **)v840;
            dwBytes = 4;
            v583 = RtlUIntAdd(4u, *(_DWORD *)v840, (int *)&dwBytes);
            if ( v583 < 0
              || (v583 = RtlUIntAdd(dwBytes, v584, (int *)&dwBytes), v583 < 0)
              || (v583 = RtlUIntAdd(dwBytes, *((_DWORD *)v582 + 4), (int *)&dwBytes), v583 < 0)
              || (v583 = RtlUIntAdd(dwBytes, v585, (int *)&dwBytes), v583 < 0) )
            {
              v586 = v820;
            }
            else
            {
              v583 = RtlUIntAdd(dwBytes, *((_DWORD *)v582 + 8), (int *)&dwBytes);
              v586 = v820;
              if ( v583 >= 0 )
                v586 = dwBytes;
              v820 = v586;
            }
            if ( v583 >= 0 )
            {
              v587 = v586;
              v588 = GetProcessHeap();
              v589 = HeapAlloc(v588, 8u, v587);
              if ( v589 )
              {
                *v589 = *(_DWORD *)v582;
                v921 = v589;
                v583 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (unsigned __int64 *)&v921);
                if ( v583 >= 0 )
                {
                  memcpy_0(v921, v582[1], *(unsigned int *)v582);
                  v583 = RtlULongLongAdd((unsigned __int64)v921, *(unsigned int *)v582, (unsigned __int64 *)&v921);
                  if ( v583 >= 0 )
                  {
                    v590 = v921;
                    *(_DWORD *)v921 = *((_DWORD *)v582 + 4);
                    v583 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v921);
                    if ( v583 >= 0 )
                    {
                      memcpy_0(v921, v582[3], *((unsigned int *)v582 + 4));
                      v583 = RtlULongLongAdd(
                               (unsigned __int64)v921,
                               *((unsigned int *)v582 + 4),
                               (unsigned __int64 *)&v921);
                      if ( v583 >= 0 )
                      {
                        v591 = v921;
                        *(_DWORD *)v921 = *((_DWORD *)v582 + 8);
                        v583 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v921);
                        if ( v583 >= 0 )
                        {
                          memcpy_0(v921, v582[5], *((unsigned int *)v582 + 8));
                          v583 = RtlULongLongAdd(
                                   (unsigned __int64)v921,
                                   *((unsigned int *)v582 + 8),
                                   (unsigned __int64 *)&v921);
                          if ( v583 >= 0 )
                          {
                            pcchLength = (size_t)v589;
                            v589 = v506;
                            dwBytes_4 = v820;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v589 )
                {
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v589);
                }
              }
              else
              {
                v583 = -1073741801;
              }
            }
            v503 = v583 | 0x10000000;
            if ( v503 < 0 )
              goto LABEL_956;
            v905 = v506;
            v841 = (int)v506;
            v906 = v506;
            v842 = (int)v506;
            v821 = 8;
            v593 = RtlUIntAdd(8u, (int)v772, (int *)&v821);
            v503 = v593 | 0x10000000;
            if ( v593 >= 0 )
            {
              v595 = (v821 + 7) & 0xFFFFFFF8;
              if ( v595 >= v821 )
              {
                v834 = (v821 + 7) & 0xFFFFFFF8;
                v596 = RtlUIntAdd(v595, v594, (int *)&v834);
                v597 = v831;
                v503 = v596;
                if ( v596 >= 0 )
                  v597 = v834;
                v831 = v597;
              }
              else
              {
                v503 = -1073741675;
              }
              if ( v503 < 0 )
                goto LABEL_956;
              if ( v789 == v506 || (unsigned int)v788 <= 1 )
                goto LABEL_769;
              v598 = (unsigned int *)v789;
              v599 = (int)v506;
              v921 = v789;
              while ( 1 )
              {
                v600 = *v598;
                v503 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (unsigned __int64 *)&v921);
                if ( v503 < 0 )
                  break;
                v503 = RtlULongLongAdd((unsigned __int64)v921, v600, (unsigned __int64 *)&v921);
                if ( v503 < 0 )
                  break;
                v598 = (unsigned int *)v921;
                if ( ++v599 )
                {
                  v601 = *(_DWORD *)v921;
                  v503 = RtlULongLongAdd((unsigned __int64)v921, 4LL, (unsigned __int64 *)&v921);
                  if ( v503 >= 0 )
                  {
                    v602 = v921;
                    v841 = v601;
                    if ( !v601 )
                      v602 = v506;
                    v905 = v602;
                  }
                  break;
                }
              }
              if ( v503 < 0 )
                goto LABEL_956;
              if ( (unsigned int)v788 <= 2 )
              {
LABEL_769:
                v503 = -1073741811;
              }
              else
              {
                v603 = (unsigned int *)v789;
                v604 = (int)v506;
                v921 = v789;
                while ( 1 )
                {
                  v605 = *v603;
                  v503 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v921);
                  if ( v503 < 0 )
                    break;
                  v503 = RtlULongLongAdd((unsigned __int64)v921, v605, (unsigned __int64 *)&v921);
                  if ( v503 < 0 )
                    break;
                  v603 = (unsigned int *)v921;
                  if ( (unsigned int)++v604 >= 2 )
                  {
                    v607 = *(_DWORD *)v921;
                    v503 = RtlULongLongAdd((unsigned __int64)v921, 4LL, (unsigned __int64 *)&v921);
                    if ( v503 >= 0 )
                    {
                      v608 = v921;
                      v842 = v607;
                      if ( !v607 )
                        v608 = v506;
                      v906 = v608;
                    }
                    break;
                  }
                }
                if ( v503 < 0 )
                  goto LABEL_956;
                dwBytes = 4;
                v503 = RtlUIntAdd(4u, v606, (int *)&dwBytes);
                if ( v503 < 0
                  || (v503 = RtlUIntAdd(dwBytes, v609, (int *)&dwBytes), v503 < 0)
                  || (v503 = RtlUIntAdd(dwBytes, v610, (int *)&dwBytes), v503 < 0)
                  || (v503 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v503 < 0) )
                {
                  v612 = v827;
                }
                else
                {
                  v503 = RtlUIntAdd(dwBytes, v611, (int *)&dwBytes);
                  v612 = v827;
                  if ( v503 >= 0 )
                    v612 = dwBytes;
                  v827 = v612;
                }
                if ( v503 < 0 )
                  goto LABEL_956;
                if ( v612 > 0x400000 )
                {
                  v503 = -2147418113;
LABEL_956:
                  v734 = v770;
                  LODWORD(v3) = 0;
                  if ( v770 )
                  {
                    v735 = GetProcessHeap();
                    HeapFree(v735, 0, v734);
                  }
                  v736 = v840;
                  if ( v840 )
                  {
                    v737 = (void *)*((_QWORD *)v840 + 1);
                    if ( v737 )
                    {
                      v738 = GetProcessHeap();
                      HeapFree(v738, 0, v737);
                      v736[1] = 0LL;
                    }
                    v739 = (void *)v736[3];
                    if ( v739 )
                    {
                      v740 = GetProcessHeap();
                      HeapFree(v740, 0, v739);
                      v736[3] = 0LL;
                    }
                    v741 = (void *)v736[5];
                    if ( v741 )
                    {
                      v742 = GetProcessHeap();
                      HeapFree(v742, 0, v741);
                      v736[5] = 0LL;
                    }
                    v743 = GetProcessHeap();
                    HeapFree(v743, 0, v736);
                    v840 = 0LL;
                  }
                  v744 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v745 = GetProcessHeap();
                    HeapFree(v745, 0, v744);
                  }
                  v746 = v807;
                  if ( v807 )
                  {
                    v747 = GetProcessHeap();
                    HeapFree(v747, 0, v746);
                  }
                  if ( v491 )
                  {
                    v748 = (void *)v491[1];
                    if ( v748 )
                    {
                      v749 = GetProcessHeap();
                      HeapFree(v749, 0, v748);
                      v491[1] = 0LL;
                    }
                    v750 = (void *)v491[3];
                    if ( v750 )
                    {
                      v751 = GetProcessHeap();
                      HeapFree(v751, 0, v750);
                      v491[3] = 0LL;
                    }
                    v752 = (void *)v491[5];
                    if ( v752 )
                    {
                      v753 = GetProcessHeap();
                      HeapFree(v753, 0, v752);
                      v491[5] = 0LL;
                    }
                    v754 = GetProcessHeap();
                    HeapFree(v754, 0, v491);
                  }
                  v755 = v808;
                  if ( v808 )
                  {
                    v756 = GetProcessHeap();
                    HeapFree(v756, 0, v755);
                  }
                  if ( v503 >= 0 )
                  {
                    if ( (_DWORD)v832 )
                    {
                      v757 = (unsigned int *)v833;
                      if ( v833 )
                      {
                        pcchLength = (size_t)v833;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v833, 4LL, &pcchLength) >= 0 )
                        {
                          v760 = (int *)pcchLength;
                          v878 = v759;
                          if ( !v759 )
                            v760 = 0LL;
                          v918 = v760;
                          if ( v759 == 4 )
                          {
                            v822 = *v760;
                            if ( v822 >= 0 && v758 > 1 )
                            {
                              v770 = v757;
                              v761 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v757, v761, (unsigned __int64 *)&v770) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v770, *v757, (unsigned __int64 *)&v770) >= 0 )
                              {
                                if ( v762 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v770, v761, (unsigned __int64 *)&v770) >= 0 )
                                  {
                                    v764 = v770;
                                    v908 = v763;
                                    if ( !v763 )
                                      v764 = 0LL;
                                    v919 = v764;
                                    if ( v763 == 8 )
                                      v920 = *v764;
                                  }
                                  break;
                                }
                                v757 = (unsigned int *)v770;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = v776;
                  v76 = v922;
                  goto LABEL_625;
                }
                v793 = v612;
              }
            }
            if ( v503 < 0 )
              goto LABEL_956;
            v613 = v793;
            v614 = GetProcessHeap();
            v615 = (unsigned int *)HeapAlloc(v614, 8u, v613);
            if ( v615 )
            {
              v616 = v615;
              v807 = v615;
              v503 = 0x10000000;
            }
            else
            {
              v616 = (unsigned int *)v807;
              v503 = -805306345;
            }
            if ( v503 < 0 )
              goto LABEL_956;
            if ( !pcchLength || !v616 )
            {
              v503 = -2147024809;
              goto LABEL_956;
            }
            v914[0] = pcchLength;
            v915 = dwBytes_4;
            v916 = v793;
            v914[1] = v616;
            v917 = (int)v506;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v620 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v914);
              v618 = v793;
              v503 = v620 | 0x10000000;
              if ( v620 >= 0 )
                v618 = v916;
              v793 = v618;
            }
            else
            {
              LastError = GetLastError();
              v503 = LastError;
              if ( LastError > 0 )
                v503 = (unsigned __int16)LastError | 0x80070000;
              if ( v503 >= 0 )
                v503 = -2147467259;
              v618 = v793;
            }
            if ( v503 == -805306333 )
            {
              v503 = -2147024774;
              goto LABEL_956;
            }
            if ( v503 < 0 )
              goto LABEL_956;
            v921 = v506;
            if ( v618 < 4 )
            {
              v621 = -1073741762;
              goto LABEL_880;
            }
            v622 = *v616;
            v623 = v616 + 1;
            if ( v616 + 1 < v616 )
              goto LABEL_878;
            if ( v618 - 4 < (unsigned int)v622 )
            {
LABEL_827:
              v621 = -1073741762;
LABEL_879:
              v506 = 0LL;
              goto LABEL_880;
            }
            v624 = (unsigned int *)((char *)v623 + v622);
            v790 = (SIZE_T)v623 + v622;
            if ( (unsigned int *)((char *)v623 + v622) < v623 || (unsigned int)v622 >= 0xFFFFFFFC )
              goto LABEL_878;
            if ( v618 - ((_DWORD)v622 + 4) < 4 )
              goto LABEL_827;
            v625 = *v624;
            v626 = v624 + 1;
            if ( v624 + 1 < v624 )
              goto LABEL_878;
            v627 = v622 + 8;
            if ( (int)v622 + 8 < (unsigned int)(v622 + 4) )
              goto LABEL_878;
            if ( v618 - v627 < (unsigned int)v625 )
              goto LABEL_827;
            v628 = (unsigned int *)((char *)v626 + v625);
            if ( (unsigned int *)((char *)v626 + v625) < v626 )
              goto LABEL_878;
            v629 = v627 + v625;
            if ( v627 + (unsigned int)v625 < v627 )
              goto LABEL_878;
            if ( v618 - v629 < 4 )
              goto LABEL_827;
            v630 = *v628;
            v799 = v628 + 1;
            if ( v628 + 1 < v628 )
              goto LABEL_878;
            v631 = v629 + 4;
            if ( v629 + 4 < v629 )
              goto LABEL_878;
            if ( v618 - v631 < (unsigned int)v630 )
              goto LABEL_827;
            if ( v631 + (unsigned int)v630 < v631 )
            {
LABEL_878:
              v621 = -1073741675;
              goto LABEL_879;
            }
            if ( v618 != v631 + (_DWORD)v630 || (unsigned int)(v630 + v625 + v622) + 12LL != v618 )
              goto LABEL_827;
            v632 = GetProcessHeap();
            v633 = HeapAlloc(v632, 8u, 0x30uLL);
            v634 = v633;
            if ( !v633 )
            {
              v621 = -1073741801;
              v506 = 0LL;
LABEL_868:
              v491 = v921;
              v651 = 0LL;
              if ( v621 < 0 )
              {
                v651 = v921;
                v491 = 0LL;
              }
              v777 = (size_t)v491;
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
                  v657 = GetProcessHeap();
                  HeapFree(v657, 0, v656);
                  v651[5] = 0LL;
                }
                v658 = GetProcessHeap();
                HeapFree(v658, 0, v651);
                v777 = (size_t)v491;
              }
LABEL_880:
              v503 = v621 | 0x10000000;
              if ( v503 < 0 )
                goto LABEL_956;
              v876 = (unsigned __int64)v506;
              v826 = (DirectUI *)v506;
              if ( !v491 || (v659 = (unsigned __int8 *)v491[1], (v805 = v659) == 0LL) || !*(_DWORD *)v491 )
              {
                v503 = -805306355;
                goto LABEL_956;
              }
              v660 = *(unsigned int *)v491 - 8LL;
              v790 = v660;
              v661 = DirectUI::HAlloc((DirectUI *)v660);
              v663 = 0;
              v799 = v661;
              v664 = (DirectUI *)v661;
              if ( !v661 )
              {
                v712 = v826;
                goto LABEL_918;
              }
              v921 = (LPVOID)0x7F1137FAB69605ELL;
              v784 = 0;
              LOBYTE(v662) = 0;
              LOBYTE(v771) = 0;
              v665 = v659;
              v666 = v661;
              v667 = 0;
              v668 = v660 & 7;
              if ( (v660 & 7) != 0 )
              {
                v779 = -1;
                v669 = 0;
                v794 = 0;
                v670 = 56;
                do
                {
                  v671 = *v665++;
                  if ( v663 >= 4 )
                    v669 |= v671 << v670;
                  else
                    v667 |= v671 << (v670 - 32);
                  ++v663;
                  v670 -= 8;
                }
                while ( v663 < (int)v668 );
                v794 = v669;
                v672 = v669 ^ 0x699A899C;
                v663 = v667 ^ 0x92F65A5;
                v779 = v672;
                v784 = v667 ^ 0x92F65A5;
                v673 = 0;
                if ( (v660 & 7) != 0 )
                {
                  do
                  {
                    v795 = (SIZE_T)(v666 + 1);
                    if ( v673 >= 4 )
                    {
                      v672 = __ROL4__(v672, 8);
                      v674 = v672;
                    }
                    else
                    {
                      v663 = __ROL4__(v663, 8);
                      v674 = v663;
                    }
                    *v666 = v674;
                    ++v673;
                    v666 = (_BYTE *)v795;
                  }
                  while ( v673 < (int)v668 );
                  v663 = v784;
                  v672 = v779;
                }
                if ( v668 <= 4 )
                {
                  v779 = 0;
                  v675 = 0;
                  if ( v668 < 4 )
                  {
                    v663 = (unsigned int)v663 >> (8 * (4 - v668)) << (8 * (4 - v668));
                    v784 = v663;
                  }
LABEL_904:
                  v795 = v660 >> 3;
                  if ( v660 >> 3 )
                  {
                    v676 = HIDWORD(v921);
                    v677 = v666 + 7;
                    v678 = v795;
                    v679 = v665 + 2;
                    LODWORD(v772) = WORD2(v921);
                    v680 = HIDWORD(v921) ^ 0xAB69605E;
                    LODWORD(v773) = WORD1(v921);
                    dwBytes = 24670;
                    do
                    {
                      v681 = *(v679 - 1) | (*(v679 - 2) << 8);
                      v682 = v679[2] << 8;
                      v683 = *v679;
                      v679 += 8;
                      v684 = *(v679 - 7) | ((v683 | (v681 << 8)) << 8);
                      v685 = v684 ^ v663;
                      v686 = *(v679 - 3) | ((*(v679 - 4) | ((*(v679 - 5) | v682) << 8)) << 8);
                      v687 = v685 ^ v686 ^ v675 ^ v680;
                      v688 = (__ROL4__(v687, 10) + (_DWORD)v772 * __ROL4__(v687 + 1419157410, 5)) ^ v685;
                      v689 = (WORD1(v921) * __ROR4__(v676 + v688, 9) - __ROL4__(v688, 2)) ^ v687;
                      v690 = (dwBytes * (v689 - (_DWORD)v772) - (v689 >> 13)) ^ v688;
                      v691 = (HIWORD(v921) * __ROL4__(v690 ^ WORD1(v921), 6) - __ROL4__(v690, 2)) ^ v689;
                      v692 = (v676 - (v691 ^ 0xAB69605E)) ^ v690;
                      v693 = ((_DWORD)v773 * (v692 ^ (unsigned int)v772)) ^ __ROR4__(v692, 6) ^ v691;
                      v694 = (__ROL4__(v693, 2) + dwBytes * __ROR4__(v676 + v693, 15)) ^ v692;
                      v695 = (HIWORD(v921) * __ROR4__(v694 + 1419157410, 14) - __ROL4__(v694, 8)) ^ v693;
                      v696 = __ROR4__(v695, 10) ^ ((_DWORD)v772 * __ROR4__(v695 ^ 0xAB69605E, 12)) ^ v694;
                      v697 = (v696 >> 10) ^ (WORD1(v921) * (v696 ^ HIWORD(v921))) ^ v695;
                      v698 = (HIWORD(v921) * (dwBytes + __ROR4__(~v697, 5))) ^ v696;
                      v699 = (v698 - HIWORD(v921)) ^ 0xAB69605E ^ v697;
                      v700 = ((v699 >> 2) + (_DWORD)v772 * __ROL4__(v699 ^ HIWORD(v921), 2)) ^ v698;
                      v701 = (__ROL4__(v700, 7) + WORD1(v921) * __ROR4__(v700 - v676, 6)) ^ v699;
                      v702 = (dwBytes * (v701 ^ (unsigned int)v772) + __ROR4__(v701, 9)) ^ v700;
                      v703 = (__ROL4__(v702, 7) + HIWORD(v921) * __ROL4__(v702 ^ WORD1(v921), 5)) ^ v701;
                      v704 = v703 ^ v680 ^ v702;
                      v705 = ((_DWORD)v772 * (__ROR4__(v704, 3) - WORD1(v921))) ^ v703;
                      v706 = (dwBytes * __ROR4__(v705 - v676, 1) - __ROR4__(v705, 6)) ^ v704;
                      v707 = (__ROL4__(v706, 14) + HIWORD(v921) * __ROL4__(v706 - 1419157410, 3)) ^ v705;
                      v708 = ((_DWORD)v772 * __ROL4__(v707 - 1419157410, 15) - __ROR4__(v707, 14)) ^ v706;
                      v709 = (v708 >> 3) ^ (WORD1(v921) * (v708 ^ dwBytes)) ^ v707;
                      v779 = v794 ^ v709;
                      v794 = v686;
                      v710 = v667 ^ __ROL4__(v709, 2) ^ (dwBytes * __ROL4__(v709 ^ v676, 4));
                      v667 = v684;
                      v784 = v710 ^ v708;
                      *(v677 - 4) = v710 ^ v708;
                      v784 = __ROR4__(v784, 8);
                      *v677 = v779;
                      v677 += 8;
                      v779 = __ROR4__(v779, 8);
                      *(v677 - 13) = v784;
                      v784 = __ROR4__(v784, 8);
                      *(v677 - 9) = v779;
                      v779 = __ROR4__(v779, 8);
                      *(v677 - 14) = v784;
                      v784 = __ROR4__(v784, 8);
                      *(v677 - 10) = v779;
                      v779 = __ROR4__(v779, 8);
                      *(v677 - 15) = v784;
                      *(v677 - 11) = v779;
                      v663 = __ROR4__(v784, 8);
                      v675 = __ROR4__(v779, 8);
                      v784 = v663;
                      v779 = v675;
                      --v678;
                    }
                    while ( v678 );
                    v662 = (unsigned __int8)v771;
                    v7 = v766;
                    v491 = (_QWORD *)v777;
                    v660 = v790;
                    v664 = (DirectUI *)v799;
                  }
                  for ( j = 0LL; j < v660; ++j )
                    LOBYTE(v662) = *((_BYTE *)v664 + j) ^ v662;
                  if ( (unsigned __int8)v662 == *(_QWORD *)((char *)v805 + v660) )
                  {
                    v712 = v664;
                    v876 = v660;
                    v826 = v664;
                    v664 = 0LL;
                    v713 = 0;
                  }
                  else
                  {
                    v712 = v826;
                    v713 = -1073425151;
                  }
                  if ( v664 )
                  {
                    DirectUI::HFree(v664, (void *)v662);
                    v712 = v826;
                  }
                  if ( v713 >= 0 )
                  {
                    v714 = v876;
                    v715 = v712;
                    v808 = v712;
                    v503 = 0x10000000;
                    v712 = 0LL;
                    v824 = v876;
                    v826 = 0LL;
                    goto LABEL_919;
                  }
LABEL_918:
                  v714 = v824;
                  v503 = -805306367;
                  v715 = v808;
LABEL_919:
                  if ( v712 )
                  {
                    v716 = GetProcessHeap();
                    HeapFree(v716, 0, v712);
                    v714 = v824;
                    v826 = 0LL;
                  }
                  if ( v503 < 0 )
                    goto LABEL_956;
                  dwBytes = 0;
                  v777 = (size_t)v715;
                  if ( v714 >= 4 )
                  {
                    LODWORD(v773) = *v715;
                    v717 = RtlULongLongAdd((unsigned __int64)v715, 4LL, &v777);
                    if ( v717 < 0 )
                      goto LABEL_955;
                    v717 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    if ( v717 < 0 )
                      goto LABEL_955;
                    if ( v718 - dwBytes >= 4 )
                    {
                      v719 = *(unsigned int *)v777;
                      v717 = RtlULongLongAdd(v777, 4LL, &v777);
                      if ( v717 < 0 )
                        goto LABEL_955;
                      v717 = RtlUIntAdd(dwBytes, v720, (int *)&dwBytes);
                      if ( v717 < 0 )
                        goto LABEL_955;
                      if ( v721 - dwBytes >= (unsigned int)v719 )
                      {
                        v717 = RtlUIntAdd(dwBytes, v719, (int *)&dwBytes);
                        if ( v717 < 0 )
                          goto LABEL_955;
                        v724 = (const void *)v777;
                        if ( (unsigned __int64)v715 + v722 >= v719 + v777
                          && (unsigned __int64)v715 + v722 - v777 - v719 < 8 )
                        {
                          v794 = (int)v723;
                          v725 = v723;
                          v717 = (int)v723;
                          if ( !v777 )
                            goto LABEL_944;
                          v717 = RtlULongLongAdd(v777, (unsigned int)v719, &v795);
                          if ( v717 < 0 )
                            goto LABEL_952;
                          v727 = v795;
                          if ( (unsigned __int64)v724 < v795 )
                          {
                            do
                            {
                              v717 = RtlULongLongAdd(v726, 4LL, &v795);
                              if ( v717 < 0 )
                                goto LABEL_955;
                              if ( v795 > v729 )
                                goto LABEL_947;
                              v730 = RtlUIntAdd(4u, *v728, (int *)&v772);
                              v717 = v730;
                              if ( v730 >= 0 )
                                v732 = (unsigned int)v772;
                              v865 = v732;
                              if ( v730 < 0 )
                                goto LABEL_955;
                              v717 = RtlULongLongAdd(v731, v732, &v790);
                              if ( v717 < 0 )
                                goto LABEL_955;
                              v726 = v790;
                              if ( v790 > v727 )
                                goto LABEL_947;
                              ++v794;
                            }
                            while ( v790 < v727 );
                          }
                          if ( v726 == v727 )
                          {
LABEL_944:
                            if ( (_DWORD)v719 )
                            {
                              v733 = GetProcessHeap();
                              v725 = HeapAlloc(v733, 8u, v719);
                              if ( !v725 )
                              {
                                v717 = -1073741801;
                                goto LABEL_952;
                              }
                              v717 = 0;
                            }
                            if ( v724 )
                              memcpy_0(v725, v724, v719);
                            v832 = __PAIR64__(v719, v794);
                            v833 = v725;
LABEL_952:
                            if ( v717 < 0 || (_DWORD)v773 == (_DWORD)v832 )
                              goto LABEL_955;
                            goto LABEL_954;
                          }
LABEL_947:
                          v717 = -1073741811;
LABEL_955:
                          v503 = v717 | 0x10000000;
                          goto LABEL_956;
                        }
                      }
                    }
                  }
LABEL_954:
                  v717 = -1073741762;
                  goto LABEL_955;
                }
                v675 = v672 >> (8 * (8 - v668)) << (8 * (8 - v668));
              }
              else
              {
                v675 = 0;
              }
              v779 = v675;
              goto LABEL_904;
            }
            v635 = (char *)v807 + 4;
            if ( v807 == (LPVOID)-4LL )
            {
              v506 = 0LL;
              *(_DWORD *)v633 = 0;
              v633[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v633 = v622;
              v636 = GetProcessHeap();
              v637 = HeapAlloc(v636, 8u, v622);
              if ( !v637 )
              {
                v621 = -1073741801;
                v506 = 0LL;
                goto LABEL_860;
              }
              v634[1] = v637;
              memcpy_0(v637, v635, v622);
              v506 = 0LL;
            }
            v638 = (const void *)(v790 + 4);
            if ( v790 == -4LL )
            {
              *((_DWORD *)v634 + 4) = 0;
              v634[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v634 + 4) = v625;
              v639 = GetProcessHeap();
              v640 = HeapAlloc(v639, 8u, v625);
              if ( !v640 )
              {
LABEL_852:
                v621 = -1073741801;
                goto LABEL_860;
              }
              v634[3] = v640;
              memcpy_0(v640, v638, v625);
            }
            v641 = v799;
            if ( v799 )
            {
              *((_DWORD *)v634 + 8) = v630;
              v642 = GetProcessHeap();
              v643 = HeapAlloc(v642, 8u, v630);
              if ( !v643 )
                goto LABEL_852;
              v634[5] = v643;
              memcpy_0(v643, v641, v630);
            }
            else
            {
              *((_DWORD *)v634 + 8) = 0;
              v634[5] = 0LL;
            }
            v921 = v634;
            v621 = 0;
            v634 = 0LL;
LABEL_860:
            if ( v634 )
            {
              v644 = (void *)v634[1];
              if ( v644 )
              {
                v645 = GetProcessHeap();
                HeapFree(v645, 0, v644);
                v634[1] = 0LL;
              }
              v646 = (void *)v634[3];
              if ( v646 )
              {
                v647 = GetProcessHeap();
                HeapFree(v647, 0, v646);
                v634[3] = 0LL;
              }
              v648 = (void *)v634[5];
              if ( v648 )
              {
                v649 = GetProcessHeap();
                HeapFree(v649, 0, v648);
                v634[5] = 0LL;
              }
              v650 = GetProcessHeap();
              HeapFree(v650, 0, v634);
            }
            goto LABEL_868;
          }
        }
      }
LABEL_622:
      v75 = v79;
LABEL_623:
      v76 = v922;
LABEL_624:
      LODWORD(v3) = 0;
LABEL_625:
      v788 = 0LL;
      v457 = v789;
      if ( v789 )
      {
        v458 = GetProcessHeap();
        HeapFree(v458, 0, v457);
        v789 = 0LL;
      }
      v832 = 0LL;
      v459 = v833;
      if ( v833 )
      {
        v460 = GetProcessHeap();
        HeapFree(v460, 0, v459);
        v833 = 0LL;
      }
      if ( v75 )
      {
        v461 = GetProcessHeap();
        HeapFree(v461, 0, v75);
      }
      if ( v76 )
      {
        v462 = GetProcessHeap();
        HeapFree(v462, 0, v76);
      }
      goto LABEL_633;
    }
    memcpy_0(v14, v879, v869);
    v16 = v869;
    v772 = v15;
    v872 = __rdtsc();
    dwBytes = 0;
    v17 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v18 = v797;
    v7 = v17;
    v766 = v17;
    if ( v17 >= 0 )
      v18 = dwBytes_4;
    v797 = v18;
    if ( v17 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd(0, v18, (int *)&dwBytes);
    v7 = v19 | 0x10000000;
    v766 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_28;
    v20 = RtlUIntAdd(4u, v12, (int *)&dwBytes_4);
    v766 = v20;
    v7 = v20;
    if ( v20 >= 0 )
      v21 = dwBytes_4;
    v797 = v21;
    if ( v20 < 0 )
      goto LABEL_28;
    v22 = RtlUIntAdd(dwBytes, v21, (int *)&dwBytes);
    v7 = v23 | v22;
    v766 = v23 | v22;
    if ( (v23 | v22) < 0 )
      goto LABEL_28;
    v24 = RtlUIntAdd(4u, v16, (int *)&dwBytes_4);
    v766 = v24;
    v7 = v24;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v797 = v25;
    if ( v24 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
    v7 = v27 | v26;
    v766 = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
    v766 = v28;
    v7 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v797 = v29;
    if ( v28 < 0 || (v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes), v7 = v32 | v30, v766 = v32 | v30, (v32 | v30) < 0) )
    {
LABEL_28:
      v8 = v3;
      goto LABEL_8;
    }
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v31, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_27:
      v766 = v7;
      goto LABEL_28;
    }
    v33 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v766 = v33;
    v7 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v797 = v34;
    if ( v33 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v7 = v35 | 0x10000000;
    v766 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_28;
    v36 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v766 = v36;
    v7 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v797 = v37;
    if ( v36 < 0 )
      goto LABEL_28;
    v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
    v7 = v39 | v38;
    v766 = v39 | v38;
    if ( (v39 | v38) < 0 )
      goto LABEL_28;
    v40 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v766 = v40;
    v7 = v40;
    if ( v40 >= 0 )
      v41 = dwBytes_4;
    v797 = v41;
    if ( v40 < 0 )
      goto LABEL_28;
    v42 = RtlUIntAdd(dwBytes, v41, (int *)&dwBytes);
    v7 = v43 | v42;
    v766 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_28;
    HIDWORD(v774) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    if ( !v46 )
    {
      v7 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v46;
    LODWORD(v774) = 0;
    v858 = 0;
    v7 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v796);
    v766 = v7;
    if ( v7 < 0 )
      goto LABEL_28;
    if ( v47 + 2 > (_DWORD *)((char *)v47 + HIDWORD(v774)) )
    {
LABEL_45:
      v7 = -1073741789;
      goto LABEL_27;
    }
    v48 = v796;
    *v47 = 4;
    *v48 = v858;
    v49 = v774 + 1;
    LODWORD(v774) = v774 + 1;
    if ( (_DWORD)v12 )
    {
      if ( !lpMem )
      {
        v50 = 4LL;
        v51 = RtlUIntAdd(4u, v12, (int *)&dwBytes_4);
        v52 = v809;
        LODWORD(v3) = 0;
        v766 = v51;
        v7 = v51;
        if ( v51 >= 0 )
          v52 = dwBytes_4;
        v809 = v52;
        if ( v51 >= 0 )
        {
          v766 = RtlUIntAdd(HIDWORD(v774), v52, (int *)&v774 + 1);
          v7 = v766;
          if ( v766 >= 0 )
          {
            LODWORD(v774) = v774 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v7 < 0 )
        {
LABEL_84:
          v8 = v773;
          goto LABEL_85;
        }
LABEL_65:
        if ( v16 )
        {
          if ( lpMem )
          {
            v63 = (int *)lpMem;
            v777 = (size_t)lpMem;
            if ( (_DWORD)v774 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(v50, *v63, (int *)&dwBytes_4);
                v766 = v64;
                v7 = v64;
                if ( v64 >= 0 )
                  v66 = dwBytes_4;
                v810 = v66;
                if ( v64 < 0 )
                  break;
                v766 = RtlULongLongAdd(v65, v66, &v777);
                v7 = v766;
                if ( v766 < 0 )
                  break;
                v63 = (int *)v777;
                if ( v67 + 1 >= (unsigned int)v774 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v766 = RtlULongLongAdd((unsigned __int64)v63, v50, (unsigned __int64 *)&v796);
              v7 = v766;
              if ( v766 >= 0 )
              {
                if ( (char *)v68 + v16 + 4 > (char *)lpMem + HIDWORD(v774) )
                  goto LABEL_82;
                v102 = v808;
                v103 = v796;
                *v68 = v16;
                memcpy_0(v103, v102, v16);
                LODWORD(v774) = v774 + 1;
              }
            }
          }
          else
          {
            v61 = RtlUIntAdd(v50, v16, (int *)&dwBytes_4);
            v62 = v810;
            v7 = v61;
            v766 = v61;
            if ( v61 >= 0 )
              v62 = dwBytes_4;
            v810 = v62;
            if ( v61 >= 0 )
            {
              v766 = RtlUIntAdd(HIDWORD(v774), v62, (int *)&v774 + 1);
              v7 = v766;
              if ( v766 >= 0 )
              {
                LODWORD(v774) = v774 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v7 = -1073741811;
          v766 = -1073741811;
        }
        if ( v7 < 0 )
          goto LABEL_84;
LABEL_117:
        v880 = v872;
        if ( lpMem )
        {
          v106 = (int *)lpMem;
          v777 = (size_t)lpMem;
          if ( (_DWORD)v774 )
          {
            while ( 1 )
            {
              v107 = RtlUIntAdd(v50, *v106, (int *)&dwBytes_4);
              v766 = v107;
              v7 = v107;
              if ( v107 >= 0 )
                v109 = dwBytes_4;
              v811 = v109;
              if ( v107 < 0 )
                break;
              v766 = RtlULongLongAdd(v108, v109, &v777);
              v7 = v766;
              if ( v766 < 0 )
                break;
              v106 = (int *)v777;
              if ( v110 + 1 >= (unsigned int)v774 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v766 = RtlULongLongAdd((unsigned __int64)v106, v50, (unsigned __int64 *)&v796);
            v7 = v766;
            if ( v766 >= 0 )
            {
              if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v774)) )
                goto LABEL_82;
              v112 = v796;
              *v111 = 8;
              *v112 = v880;
              LODWORD(v774) = v774 + 1;
            }
          }
        }
        else
        {
          v104 = RtlUIntAdd(v50, 8, (int *)&dwBytes_4);
          v105 = v811;
          v7 = v104;
          v766 = v104;
          if ( v104 >= 0 )
            v105 = dwBytes_4;
          v811 = v105;
          if ( v104 >= 0 )
          {
            v766 = RtlUIntAdd(HIDWORD(v774), v105, (int *)&v774 + 1);
            v7 = v766;
            if ( v766 >= 0 )
            {
              LODWORD(v774) = v774 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v105, &v777) < 0 )
        {
          v7 = -1073741762;
          goto LABEL_83;
        }
        v766 = RtlULongLongAdd(v777, 1LL, &v777);
        v7 = v766;
        if ( v766 >= 0 )
        {
          if ( 2 * (_DWORD)v777 )
          {
            if ( lpMem )
            {
              v115 = 0;
              v116 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v774 )
              {
                while ( 1 )
                {
                  v117 = RtlUIntAdd(4u, *v116, (int *)&dwBytes_4);
                  v766 = v117;
                  v7 = v117;
                  if ( v117 >= 0 )
                    v120 = dwBytes_4;
                  v812 = v120;
                  if ( v117 < 0 )
                    break;
                  v766 = RtlULongLongAdd(v119, v120, &v777);
                  v7 = v766;
                  if ( v766 < 0 )
                  {
                    v50 = 4LL;
                    goto LABEL_156;
                  }
                  v116 = (int *)v777;
                  if ( ++v115 >= (unsigned int)v774 )
                    goto LABEL_149;
                }
                v50 = v118;
              }
              else
              {
LABEL_149:
                v50 = 4LL;
                v766 = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v796);
                v7 = v766;
                if ( v766 >= 0 )
                {
                  if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v774) )
                  {
                    v123 = v796;
                    *v121 = v122;
                    memcpy_0(v123, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v122);
                    LODWORD(v774) = v774 + 1;
                  }
                  else
                  {
                    v7 = -1073741789;
                    v766 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v113 = RtlUIntAdd(v50, 2 * (int)v777, (int *)&dwBytes_4);
              v114 = v812;
              v7 = v113;
              v766 = v113;
              if ( v113 >= 0 )
                v114 = dwBytes_4;
              v812 = v114;
              if ( v113 >= 0 )
              {
                v766 = RtlUIntAdd(HIDWORD(v774), v114, (int *)&v774 + 1);
                v7 = v766;
                if ( v766 >= 0 )
                {
                  LODWORD(v774) = v774 + 1;
                  v7 = 0;
                  v766 = 0;
                }
              }
            }
          }
          else
          {
            v7 = -1073741811;
            v766 = -1073741811;
          }
        }
LABEL_156:
        if ( v7 < 0 )
          goto LABEL_84;
        v853 = v818;
        if ( lpMem )
        {
          v126 = (int *)lpMem;
          v777 = (size_t)lpMem;
          if ( (_DWORD)v774 )
          {
            while ( 1 )
            {
              v127 = RtlUIntAdd(v50, *v126, (int *)&dwBytes_4);
              v766 = v127;
              v7 = v127;
              if ( v127 >= 0 )
                v129 = dwBytes_4;
              v813 = v129;
              if ( v127 < 0 )
                break;
              v766 = RtlULongLongAdd(v128, v129, &v777);
              v7 = v766;
              if ( v766 < 0 )
                break;
              v126 = (int *)v777;
              if ( v130 + 1 >= (unsigned int)v774 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            v766 = RtlULongLongAdd((unsigned __int64)v126, v50, (unsigned __int64 *)&v796);
            v7 = v766;
            if ( v766 >= 0 )
            {
              if ( v131 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v774)) )
                goto LABEL_171;
              v132 = v796;
              *v131 = v50;
              *v132 = v853;
              LODWORD(v774) = v774 + 1;
            }
          }
        }
        else
        {
          v124 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
          v125 = v813;
          v7 = v124;
          v766 = v124;
          if ( v124 >= 0 )
            v125 = dwBytes_4;
          v813 = v125;
          if ( v124 >= 0 )
          {
            v766 = RtlUIntAdd(HIDWORD(v774), v125, (int *)&v774 + 1);
            v7 = v766;
            if ( v766 >= 0 )
            {
              LODWORD(v774) = v774 + 1;
LABEL_174:
              v823 = v50;
              if ( !lpMem )
              {
                v133 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v134 = v814;
                v7 = v133;
                v766 = v133;
                if ( v133 >= 0 )
                  v134 = dwBytes_4;
                v814 = v134;
                if ( v133 >= 0 )
                {
                  v766 = RtlUIntAdd(HIDWORD(v774), v134, (int *)&v774 + 1);
                  v7 = v766;
                  if ( v766 >= 0 )
                  {
                    LODWORD(v774) = v774 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v7 < 0 )
                  goto LABEL_84;
LABEL_190:
                v142 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v144 = v800;
                v7 = v142;
                v766 = v142;
                if ( v142 >= 0 )
                  v144 = dwBytes_4;
                v800 = v144;
                if ( v142 < 0 )
                  goto LABEL_215;
                dwBytes = v144;
                v145 = RtlUIntAdd(v143, 8, (int *)&dwBytes_4);
                v766 = v145;
                v147 = v146;
                v7 = v145;
                if ( v145 >= 0 )
                  v147 = dwBytes_4;
                v800 = v147;
                if ( v145 < 0 )
                  goto LABEL_215;
                v766 = RtlUIntAdd(v146, v147, (int *)&dwBytes);
                v7 = v766;
                if ( v766 < 0 )
                  goto LABEL_215;
                v148 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v766 = v148;
                v7 = v148;
                if ( v148 >= 0 )
                  v149 = dwBytes_4;
                v800 = v149;
                if ( v148 < 0 )
                  goto LABEL_215;
                v766 = RtlUIntAdd(dwBytes, v149, (int *)&dwBytes);
                v7 = v766;
                if ( v766 < 0 )
                  goto LABEL_215;
                v150 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v766 = v150;
                v7 = v150;
                if ( v150 >= 0 )
                  v151 = dwBytes_4;
                v800 = v151;
                if ( v150 < 0 )
                  goto LABEL_215;
                v766 = RtlUIntAdd(dwBytes, v151, (int *)&dwBytes);
                v7 = v766;
                if ( v766 < 0 )
                  goto LABEL_215;
                v152 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v766 = v152;
                v7 = v152;
                if ( v152 >= 0 )
                  v153 = dwBytes_4;
                v800 = v153;
                if ( v152 < 0 )
                  goto LABEL_215;
                v766 = RtlUIntAdd(dwBytes, v153, (int *)&dwBytes);
                v7 = v766;
                if ( v766 < 0 )
                  goto LABEL_215;
                v154 = RtlUIntAdd(v50, v50, (int *)&dwBytes_4);
                v766 = v154;
                v7 = v154;
                if ( v154 >= 0 )
                  v155 = dwBytes_4;
                v800 = v155;
                if ( v154 < 0 )
                {
LABEL_215:
                  v156 = v823;
                }
                else
                {
                  v7 = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
                  v766 = v7;
                  v156 = v823;
                  if ( v7 >= 0 )
                    v156 = dwBytes;
                }
                dwBytes_4 = v156;
                if ( v7 < 0 )
                  goto LABEL_84;
                v776 = 0LL;
                v808 = 0LL;
                v157 = 0LL;
                v792 = 0;
                v158 = 0;
                v921 = 0LL;
                pcchLength = 0LL;
                v817 = 0;
                v839 = 0LL;
                v777 = 0LL;
                v791 = 0;
                v870 = __rdtsc();
                v798 = 8;
                v160 = RtlUIntAdd(8u, SHIDWORD(v774), (int *)&v798);
                if ( v160 >= 0 )
                {
                  v161 = (v798 + 7) & 0xFFFFFFF8;
                  if ( v161 >= v798 )
                  {
                    v798 = (v798 + 7) & 0xFFFFFFF8;
                    v162 = v161;
                    v163 = GetProcessHeap();
                    v164 = (char *)HeapAlloc(v163, 8u, v162);
                    v159 = 0LL;
                    v165 = v164;
                    if ( v164 )
                    {
                      v770 = v164;
                      *(_DWORD *)v164 = v774;
                      v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (unsigned __int64 *)&v770);
                      if ( v160 >= 0 )
                      {
                        v167 = v770;
                        *(_DWORD *)v770 = HIDWORD(v774);
                        v160 = RtlULongLongAdd((unsigned __int64)v167, v166, (unsigned __int64 *)&v770);
                        if ( v160 >= 0 )
                        {
                          *(_QWORD *)&v165[v798 - 8] = v870;
                          memcpy_0(v770, lpMem, HIDWORD(v774));
                          v158 = v798;
                          v159 = 0LL;
                          v776 = v165;
                          v165 = 0LL;
                        }
                      }
                      if ( v165 )
                      {
                        v168 = GetProcessHeap();
                        HeapFree(v168, 0, v165);
                        v159 = 0LL;
                      }
                      v157 = (unsigned __int8 *)v776;
                    }
                    else
                    {
                      v160 = -1073741801;
                      v157 = 0LL;
                    }
                  }
                  else
                  {
                    v160 = -1073741675;
                  }
                }
                v7 = v160 | 0x10000000;
                v766 = v7;
                if ( v7 < 0 )
                  goto LABEL_503;
                v882 = v159;
                v169 = v159;
                v883 = (__int64)v159;
                v884 = v159;
                v885 = (__int64)v159;
                v852 = v159;
                v881 = (SIZE_T)v159;
                v857 = v159;
                if ( v157 )
                {
                  v172 = v158;
                  v171 = 0LL;
                  v805 = (void *)v172;
                  if ( v172
                    && (v790 = v172 + 8,
                        v173 = DirectUI::HAlloc((DirectUI *)(v172 + 8)),
                        v799 = v173,
                        (v174 = v173) != 0LL) )
                  {
                    v175 = 0;
                    v176 = 0LL;
                    LOBYTE(v771) = 0;
                    do
                      v175 ^= v157[v176++];
                    while ( v176 < v172 );
                    LOBYTE(v771) = v175;
                    v922 = (void *)0xC81ECB17B1B54A58LL;
                    v177 = v173;
                    v785 = 0;
                    v178 = -1;
                    v780 = 0;
                    v781 = -1;
                    dwBytes = 0;
                    v179 = v157;
                    v180 = 0;
                    v181 = v172 & 7;
                    if ( (v172 & 7) != 0 )
                    {
                      v780 = 0;
                      dwBytes = 0;
                      v182 = 0;
                      v183 = 56;
                      do
                      {
                        v184 = *v179++;
                        if ( v182 >= 4 )
                        {
                          v185 = dwBytes;
                          v180 |= v184 << v183;
                        }
                        else
                        {
                          v185 = (v184 << (v183 - 32)) | dwBytes;
                          dwBytes = v185;
                        }
                        ++v182;
                        v183 -= 8;
                      }
                      while ( v182 < (int)v181 );
                      v780 = v180;
                      v180 = v185 ^ 0xB17A307A;
                      v186 = v780 ^ 0x42F6B18D;
                      v785 = v185 ^ 0xB17A307A;
                      v187 = 0;
                      v781 = v780 ^ 0x42F6B18D;
                      if ( (v172 & 7) != 0 )
                      {
                        do
                        {
                          if ( v187 >= 4 )
                          {
                            v186 = __ROL4__(v186, 8);
                            v188 = v186;
                          }
                          else
                          {
                            v180 = __ROL4__(v180, 8);
                            v188 = v180;
                          }
                          ++v187;
                          *v177++ = v188;
                        }
                        while ( v187 < (int)v181 );
                        v180 = v785;
                        v186 = v781;
                      }
                      if ( v181 <= 4 )
                      {
                        v178 = 0;
                        v781 = 0;
                        if ( v181 < 4 )
                        {
                          v180 = v180 >> (8 * (4 - v181)) << (8 * (4 - v181));
                          v785 = v180;
                        }
                      }
                      else
                      {
                        v178 = v186 >> (8 * (8 - v181)) << (8 * (8 - v181));
                        v781 = v178;
                      }
                    }
                    v770 = (void *)(v172 >> 3);
                    if ( v172 >> 3 )
                    {
                      v189 = v177 + 7;
                      v190 = (char *)v770;
                      v191 = v179 + 2;
                      v192 = v780;
                      v193 = dwBytes;
                      v194 = WORD2(v922);
                      v767 = WORD1(v922);
                      do
                      {
                        v195 = v191[1] | ((*v191 | ((*(v191 - 1) | (*(v191 - 2) << 8)) << 8)) << 8);
                        v196 = v191[5] | ((v191[4] | ((v191[3] | (v191[2] << 8)) << 8)) << 8);
                        v770 = v191 + 8;
                        v197 = v196 ^ v178;
                        v198 = HIDWORD(v922) ^ v180 ^ v195 ^ (v197 - 19032);
                        v199 = (__ROR4__(v198, 7) + WORD1(v922) * __ROR4__(v180 ^ v195 ^ (v197 - 19032), 15)) ^ v197;
                        v200 = (v194 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
                        v201 = (__ROL4__(v200, 5) + HIWORD(v922) * __ROL4__(v200 ^ v194, 4)) ^ v199;
                        v202 = (HIDWORD(v922) - (v201 ^ 0xB1B54A58)) ^ v200;
                        v203 = (WORD1(v922) * (v202 - 19032) - (v202 >> 6)) ^ v201;
                        v204 = (19032 * (v194 ^ __ROR4__(v203, 15))) ^ v202;
                        v205 = (v194 * (HIWORD(v922) + __ROR4__(~v204, 3))) ^ v203;
                        v206 = (v205 - 19032 - HIDWORD(v922)) ^ v204;
                        v207 = (v767 * (v206 ^ HIWORD(v922))) ^ __ROR4__(v206, 10) ^ v205;
                        v208 = __ROR4__(v207, 3) ^ (v194 * __ROL4__(v207 ^ 0x4A58, 6)) ^ v206;
                        v209 = (19032 * (__ROR4__(v208, 15) - HIWORD(v922))) ^ v207;
                        v210 = (v209 >> 15) ^ (19032 * __ROL4__(v209 - v194, 3)) ^ (v209 >> 1) ^ (19032
                                                                                                * (v209 ^ HIWORD(v922))) ^ v208;
                        v211 = (WORD1(v922) * (v210 - v194) - (v210 >> 13)) ^ v209;
                        v212 = __ROR4__(v211, 11) ^ (v194 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
                        v213 = (v212 + 1313519016 - HIWORD(v922)) ^ v211;
                        v214 = (19032 * (v767 ^ v213) - __ROR4__(v213, 7)) ^ v212;
                        v215 = (WORD1(v922) * __ROL4__(HIWORD(v922) ^ v214, 4) - __ROR4__(v214, 16)) ^ v213;
                        v216 = (__ROR4__(v215, 4) + v194 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
                        v217 = __ROR4__(v216, 9) ^ (HIWORD(v922) * __ROR4__(v216 + 1313519016, 4)) ^ v215;
                        v218 = (19032 * __ROL4__(HIDWORD(v922) ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
                        v219 = (WORD1(v922) * __ROR4__(HIDWORD(v922) - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                        v220 = (v219 >> 8) ^ (v194 * (v219 ^ WORD1(v922))) ^ v218;
                        v191 += 8;
                        v785 = v193 ^ v220;
                        v781 = v192 ^ HIDWORD(v922) ^ v220 ^ v219 ^ 0xB1B54A58;
                        v193 = v195;
                        *(v189 - 4) = v785;
                        v192 = v196;
                        v785 = __ROR4__(v785, 8);
                        *v189 = v781;
                        v781 = __ROR4__(v781, 8);
                        *(v189 - 5) = v785;
                        v785 = __ROR4__(v785, 8);
                        *(v189 - 1) = v781;
                        v781 = __ROR4__(v781, 8);
                        *(v189 - 6) = v785;
                        v785 = __ROR4__(v785, 8);
                        *(v189 - 2) = v781;
                        v781 = __ROR4__(v781, 8);
                        *(v189 - 7) = v785;
                        *(v189 - 3) = v781;
                        v189 += 8;
                        v180 = __ROR4__(v785, 8);
                        v178 = __ROR4__(v781, 8);
                        v785 = v180;
                        v781 = v178;
                        --v190;
                      }
                      while ( v190 );
                      v175 = v771;
                      v169 = v857;
                      v172 = (unsigned __int64)v805;
                      v174 = (char *)v799;
                    }
                    *(_QWORD *)&v174[v172] = v175;
                    v221 = v790;
                    v881 = v790;
                    v852 = v174;
                    v883 = 8LL;
                    v882 = &qword_18067BBB0;
                    v885 = 160LL;
                    v884 = (__int64 *)xmmword_18067BB10;
                    v222 = GetProcessHeap();
                    v223 = HeapAlloc(v222, 8u, 0x30uLL);
                    v224 = v223;
                    if ( v223 )
                    {
                      *v223 = v221;
                      v225 = GetProcessHeap();
                      v226 = HeapAlloc(v225, 8u, v221);
                      if ( v226
                        && (*((_QWORD *)v224 + 1) = v226,
                            memcpy_0(v226, v174, v221),
                            v224[4] = 160,
                            v227 = GetProcessHeap(),
                            (v228 = HeapAlloc(v227, 8u, 0xA0uLL)) != 0LL) )
                      {
                        *((_QWORD *)v224 + 3) = v228;
                        *v228 = xmmword_18067BB10[0];
                        v228[1] = xmmword_18067BB10[1];
                        v228[2] = xmmword_18067BB10[2];
                        v228[3] = xmmword_18067BB10[3];
                        v228[4] = xmmword_18067BB10[4];
                        v228[5] = xmmword_18067BB10[5];
                        v228[6] = xmmword_18067BB10[6];
                        v228[7] = xmmword_18067BB10[7];
                        v228[8] = xmmword_18067BB10[8];
                        v228[9] = xmmword_18067BB10[9];
                        v224[8] = 8;
                        v229 = GetProcessHeap();
                        v230 = HeapAlloc(v229, 8u, 8uLL);
                        v171 = 0LL;
                        if ( v230 )
                        {
                          *((_QWORD *)v224 + 5) = v230;
                          v169 = v224;
                          *v230 = qword_18067BBB0;
                          v170 = 0;
                          v224 = 0LL;
                        }
                        else
                        {
                          v170 = -1073741801;
                        }
                      }
                      else
                      {
                        v170 = -1073741801;
                        v171 = 0LL;
                      }
                      if ( v224 )
                      {
                        v231 = (void *)*((_QWORD *)v224 + 1);
                        if ( v231 )
                        {
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, v231);
                          *((_QWORD *)v224 + 1) = 0LL;
                        }
                        v233 = (void *)*((_QWORD *)v224 + 3);
                        if ( v233 )
                        {
                          v234 = GetProcessHeap();
                          HeapFree(v234, 0, v233);
                          *((_QWORD *)v224 + 3) = 0LL;
                        }
                        v171 = (void *)*((_QWORD *)v224 + 5);
                        if ( v171 )
                        {
                          v235 = GetProcessHeap();
                          HeapFree(v235, 0, v171);
                          v171 = 0LL;
                          *((_QWORD *)v224 + 5) = 0LL;
                        }
                        v236 = GetProcessHeap();
                        HeapFree(v236, 0, v224);
                      }
                    }
                    else
                    {
                      v170 = -1073741801;
                      v171 = 0LL;
                    }
                    if ( v170 >= 0 )
                    {
                      v839 = v169;
                      v169 = v171;
                    }
                  }
                  else
                  {
                    v170 = -1073741823;
                  }
                  v237 = v852;
                  if ( v852 )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v237);
                    v852 = v171;
                  }
                  if ( v169 )
                  {
                    v239 = (void *)v169[1];
                    if ( v239 )
                    {
                      v240 = GetProcessHeap();
                      HeapFree(v240, 0, v239);
                      v169[1] = v171;
                    }
                    v241 = (void *)v169[3];
                    if ( v241 )
                    {
                      v242 = GetProcessHeap();
                      HeapFree(v242, 0, v241);
                      v169[3] = v171;
                    }
                    v243 = (void *)v169[5];
                    if ( v243 )
                    {
                      v244 = GetProcessHeap();
                      HeapFree(v244, 0, v243);
                      v169[5] = v171;
                    }
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, v169);
                  }
                  LODWORD(v3) = v791;
                }
                else
                {
                  v170 = -1073741811;
                  v171 = 0LL;
                }
                v7 = v170 | 0x10000000;
                v766 = v7;
                if ( v7 < 0 )
                  goto LABEL_503;
                v246 = (const void **)v839;
                dwBytes = 4;
                v248 = RtlUIntAdd(4u, *(_DWORD *)v839, (int *)&dwBytes);
                if ( v248 < 0
                  || (v248 = RtlUIntAdd(dwBytes, v247, (int *)&dwBytes), v248 < 0)
                  || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 4), (int *)&dwBytes), v248 < 0)
                  || (v248 = RtlUIntAdd(dwBytes, v249, (int *)&dwBytes), v248 < 0) )
                {
                  v250 = v815;
                }
                else
                {
                  v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 8), (int *)&dwBytes);
                  v250 = v815;
                  if ( v248 >= 0 )
                    v250 = dwBytes;
                  v815 = v250;
                }
                if ( v248 >= 0 )
                {
                  v251 = v250;
                  v252 = GetProcessHeap();
                  v253 = HeapAlloc(v252, 8u, v251);
                  if ( v253 )
                  {
                    *v253 = *(_DWORD *)v246;
                    v922 = v253;
                    v248 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (unsigned __int64 *)&v922);
                    if ( v248 >= 0 )
                    {
                      memcpy_0(v922, v246[1], *(unsigned int *)v246);
                      v248 = RtlULongLongAdd((unsigned __int64)v922, *(unsigned int *)v246, (unsigned __int64 *)&v922);
                      if ( v248 >= 0 )
                      {
                        v254 = v922;
                        *(_DWORD *)v922 = *((_DWORD *)v246 + 4);
                        v248 = RtlULongLongAdd((unsigned __int64)v254, 4LL, (unsigned __int64 *)&v922);
                        if ( v248 >= 0 )
                        {
                          memcpy_0(v922, v246[3], *((unsigned int *)v246 + 4));
                          v248 = RtlULongLongAdd(
                                   (unsigned __int64)v922,
                                   *((unsigned int *)v246 + 4),
                                   (unsigned __int64 *)&v922);
                          if ( v248 >= 0 )
                          {
                            v255 = v922;
                            *(_DWORD *)v922 = *((_DWORD *)v246 + 8);
                            v248 = RtlULongLongAdd((unsigned __int64)v255, 4LL, (unsigned __int64 *)&v922);
                            if ( v248 >= 0 )
                            {
                              memcpy_0(v922, v246[5], *((unsigned int *)v246 + 8));
                              v248 = RtlULongLongAdd(
                                       (unsigned __int64)v922,
                                       *((unsigned int *)v246 + 8),
                                       (unsigned __int64 *)&v922);
                              if ( v248 >= 0 )
                              {
                                LODWORD(v3) = v815;
                                v777 = (size_t)v253;
                                v253 = v171;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v253 )
                    {
                      v256 = GetProcessHeap();
                      HeapFree(v256, 0, v253);
                    }
                  }
                  else
                  {
                    v248 = -1073741801;
                  }
                }
                v7 = v248 | 0x10000000;
                v766 = v7;
                if ( v7 < 0 )
                  goto LABEL_503;
                v886 = v171;
                v863 = (int)v171;
                v257 = (int)v171;
                v887 = v171;
                v864 = (int)v171;
                v816 = 8;
                v258 = RtlUIntAdd(8u, dwBytes_4, (int *)&v816);
                v7 = v260 | v258;
                v766 = v260 | v258;
                if ( (v260 | v258) >= 0 )
                {
                  v261 = (v816 + 7) & 0xFFFFFFF8;
                  if ( v261 >= v816 )
                  {
                    v838 = (v816 + 7) & 0xFFFFFFF8;
                    v262 = RtlUIntAdd(v261, v259, (int *)&v838);
                    v263 = v837;
                    v7 = v262;
                    v766 = v262;
                    if ( v262 >= 0 )
                      v263 = v838;
                    v837 = v263;
                  }
                  else
                  {
                    v7 = -1073741675;
                    v766 = -1073741675;
                  }
                  if ( v7 < 0 )
                    goto LABEL_503;
                  if ( lpMem == v171 || (unsigned int)v774 <= 1 )
                    goto LABEL_315;
                  v264 = (unsigned int *)lpMem;
                  v770 = lpMem;
                  while ( 1 )
                  {
                    v265 = *v264;
                    v766 = RtlULongLongAdd((unsigned __int64)v264, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      break;
                    v766 = RtlULongLongAdd((unsigned __int64)v770, v265, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      break;
                    v264 = (unsigned int *)v770;
                    if ( v266 != -1 )
                    {
                      v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 >= 0 )
                      {
                        v268 = v770;
                        v863 = v267;
                        if ( !v267 )
                          v268 = v171;
                        v886 = v268;
                      }
                      break;
                    }
                  }
                  if ( v7 < 0 )
                    goto LABEL_503;
                  if ( (unsigned int)v774 <= 2 )
                  {
LABEL_315:
                    v7 = -1073741811;
                    v766 = -1073741811;
                  }
                  else
                  {
                    v269 = (unsigned int *)lpMem;
                    v770 = lpMem;
                    while ( 1 )
                    {
                      v270 = *v269;
                      v766 = RtlULongLongAdd((unsigned __int64)v269, 4LL, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        break;
                      v766 = RtlULongLongAdd((unsigned __int64)v770, v270, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        break;
                      v269 = (unsigned int *)v770;
                      if ( (unsigned int)(v272 + 1) >= 2 )
                      {
                        v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                        v7 = v766;
                        if ( v766 >= 0 )
                        {
                          v274 = v770;
                          v257 = v273;
                          v864 = v273;
                          if ( !v273 )
                            v274 = v171;
                          v887 = v274;
                        }
                        break;
                      }
                    }
                    if ( v7 < 0 )
                      goto LABEL_503;
                    dwBytes = 4;
                    v766 = RtlUIntAdd(4u, v271, (int *)&dwBytes);
                    v7 = v766;
                    if ( v766 < 0
                      || (v766 = RtlUIntAdd(dwBytes, v275, (int *)&dwBytes), v7 = v766, v766 < 0)
                      || (v766 = RtlUIntAdd(dwBytes, v276, (int *)&dwBytes), v7 = v766, v766 < 0)
                      || (v766 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v766, v766 < 0) )
                    {
                      v277 = v836;
                    }
                    else
                    {
                      v7 = RtlUIntAdd(dwBytes, v257, (int *)&dwBytes);
                      v766 = v7;
                      v277 = v836;
                      if ( v7 >= 0 )
                        v277 = dwBytes;
                      v836 = v277;
                    }
                    if ( v7 < 0 )
                      goto LABEL_503;
                    if ( v277 > 0x400000 )
                    {
                      v7 = -2147418113;
LABEL_502:
                      v766 = v7;
                      goto LABEL_503;
                    }
                    v792 = v277;
                  }
                }
                if ( v7 < 0 )
                  goto LABEL_503;
                v278 = v792;
                v279 = GetProcessHeap();
                v280 = (unsigned int *)HeapAlloc(v279, 8u, v278);
                if ( v280 )
                {
                  v281 = v280;
                  v808 = v280;
                  v7 = 0x10000000;
                }
                else
                {
                  v281 = (unsigned int *)v808;
                  v7 = -805306345;
                }
                v766 = v7;
                if ( v7 < 0 )
                  goto LABEL_503;
                if ( !v777 || !v281 )
                {
                  v7 = -2147024809;
                  goto LABEL_502;
                }
                v910[0] = v777;
                v912 = v792;
                v911 = (int)v3;
                v910[1] = v281;
                v913 = (int)v171;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v284 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))v284)(134LL, v910);
                  v283 = v792;
                  v7 = v285 | 0x10000000;
                  if ( v285 >= 0 )
                    v283 = v912;
                  v792 = v283;
                }
                else
                {
                  v282 = GetLastError();
                  v766 = v282;
                  v7 = v282;
                  if ( v282 > 0 )
                  {
                    v7 = (unsigned __int16)v282 | 0x80070000;
                    v766 = v7;
                  }
                  v283 = v792;
                  if ( v7 < 0 )
                    goto LABEL_366;
                  v7 = -2147467259;
                }
                v766 = v7;
LABEL_366:
                if ( v7 == -805306333 )
                {
                  v7 = -2147024774;
                  goto LABEL_502;
                }
                if ( v7 < 0 )
                  goto LABEL_503;
                v770 = v171;
                if ( v283 < 4 )
                {
                  v286 = -1073741762;
LABEL_426:
                  v314 = v921;
                  goto LABEL_427;
                }
                v287 = *v281;
                v288 = (char *)(v281 + 1);
                if ( v281 + 1 < v281 )
                  goto LABEL_424;
                if ( v283 - 4 < (unsigned int)v287 )
                {
LABEL_373:
                  v286 = -1073741762;
LABEL_425:
                  v171 = 0LL;
                  goto LABEL_426;
                }
                v289 = (unsigned int *)&v288[v287];
                v799 = &v288[v287];
                if ( &v288[v287] < v288 || (unsigned int)v287 >= 0xFFFFFFFC )
                  goto LABEL_424;
                if ( v283 - ((_DWORD)v287 + 4) < 4 )
                  goto LABEL_373;
                v290 = *v289;
                v291 = v289 + 1;
                if ( v289 + 1 < v289 )
                  goto LABEL_424;
                v292 = v287 + 8;
                if ( (int)v287 + 8 < (unsigned int)(v287 + 4) )
                  goto LABEL_424;
                if ( v283 - v292 < (unsigned int)v290 )
                  goto LABEL_373;
                v293 = (unsigned int *)((char *)v291 + v290);
                if ( (unsigned int *)((char *)v291 + v290) < v291 )
                  goto LABEL_424;
                v294 = v292 + v290;
                if ( v292 + (unsigned int)v290 < v292 )
                  goto LABEL_424;
                if ( v283 - v294 < 4 )
                  goto LABEL_373;
                v295 = *v293;
                v805 = v293 + 1;
                if ( v293 + 1 < v293 )
                  goto LABEL_424;
                v296 = v294 + 4;
                if ( v294 + 4 < v294 )
                  goto LABEL_424;
                if ( v283 - v296 < (unsigned int)v295 )
                  goto LABEL_373;
                if ( v296 + (unsigned int)v295 < v296 )
                {
LABEL_424:
                  v286 = -1073741675;
                  goto LABEL_425;
                }
                if ( v283 != v296 + (_DWORD)v295 || (unsigned int)(v295 + v290 + v287) + 12LL != v283 )
                  goto LABEL_373;
                v297 = GetProcessHeap();
                v298 = HeapAlloc(v297, 8u, 0x30uLL);
                if ( !v298 )
                {
                  v286 = -1073741801;
                  v171 = 0LL;
LABEL_414:
                  v314 = v770;
                  v315 = 0LL;
                  if ( v286 < 0 )
                  {
                    v315 = v770;
                    v314 = 0LL;
                  }
                  v921 = v314;
                  if ( v315 )
                  {
                    v316 = (void *)v315[1];
                    if ( v316 )
                    {
                      v317 = GetProcessHeap();
                      HeapFree(v317, 0, v316);
                      v315[1] = 0LL;
                    }
                    v318 = (void *)v315[3];
                    if ( v318 )
                    {
                      v319 = GetProcessHeap();
                      HeapFree(v319, 0, v318);
                      v315[3] = 0LL;
                    }
                    v171 = (void *)v315[5];
                    if ( v171 )
                    {
                      v320 = GetProcessHeap();
                      HeapFree(v320, 0, v171);
                      v171 = 0LL;
                      v315[5] = 0LL;
                    }
                    v321 = GetProcessHeap();
                    HeapFree(v321, 0, v315);
                    v921 = v314;
                  }
LABEL_427:
                  v7 = v286 | 0x10000000;
                  v766 = v7;
                  if ( v7 >= 0 )
                  {
                    v825 = (DirectUI *)v171;
                    v871 = (unsigned __int64)v171;
                    if ( !v314 || (v322 = (unsigned __int8 *)*((_QWORD *)v314 + 1), (v805 = v322) == 0LL) || !*v314 )
                    {
                      v7 = -805306355;
                      goto LABEL_502;
                    }
                    v323 = (unsigned int)*v314 - 8LL;
                    v790 = v323;
                    v324 = DirectUI::HAlloc((DirectUI *)v323);
                    v799 = v324;
                    v326 = (DirectUI *)v324;
                    if ( v324 )
                    {
                      LOBYTE(v325) = 0;
                      v922 = (void *)0x7F1137FAB69605ELL;
                      LOBYTE(v771) = 0;
                      v327 = v322;
                      v328 = v324;
                      v329 = v323 & 7;
                      if ( (v323 & 7) != 0 )
                      {
                        v778 = -1;
                        v783 = 0;
                        v330 = 0;
                        v780 = 0;
                        v331 = 0;
                        v332 = 0;
                        v333 = 56;
                        do
                        {
                          v334 = *v327++;
                          if ( v332 >= 4 )
                            v330 |= v334 << v333;
                          else
                            v331 |= v334 << (v333 - 32);
                          ++v332;
                          v333 -= 8;
                        }
                        while ( v332 < (int)v329 );
                        v780 = v331;
                        v335 = v331 ^ 0x92F65A5;
                        v336 = v330 ^ 0x699A899C;
                        v783 = v331 ^ 0x92F65A5;
                        v337 = 0;
                        v778 = v330 ^ 0x699A899C;
                        if ( (v323 & 7) != 0 )
                        {
                          do
                          {
                            if ( v337 >= 4 )
                            {
                              v336 = __ROL4__(v336, 8);
                              v338 = v336;
                            }
                            else
                            {
                              v335 = __ROL4__(v335, 8);
                              v338 = v335;
                            }
                            ++v337;
                            *v328++ = v338;
                          }
                          while ( v337 < (int)v329 );
                          v335 = v783;
                          v336 = v778;
                        }
                        if ( v329 <= 4 )
                        {
                          v339 = 0;
                          v778 = 0;
                          if ( v329 < 4 )
                          {
                            v335 = v335 >> (8 * (4 - v329)) << (8 * (4 - v329));
                            v783 = v335;
                          }
                        }
                        else
                        {
                          v339 = v336 >> (8 * (8 - v329)) << (8 * (8 - v329));
                          v778 = v339;
                        }
                      }
                      else
                      {
                        v780 = 0;
                        v330 = -1;
                        v339 = 0;
                        v778 = 0;
                        v335 = 0;
                        v783 = 0;
                      }
                      v340 = v323 >> 3;
                      if ( v323 >> 3 )
                      {
                        v325 = (void *)HIDWORD(v922);
                        v341 = v328 + 7;
                        v342 = v780;
                        v343 = v327 + 2;
                        dwBytes_4 = WORD2(v922);
                        v791 = WORD1(v922);
                        dwBytes = 24670;
                        do
                        {
                          v344 = *(v343 - 1) | (*(v343 - 2) << 8);
                          v345 = v343[2] << 8;
                          v346 = *v343;
                          v343 += 8;
                          v347 = *(v343 - 7) | ((v346 | (v344 << 8)) << 8);
                          v348 = v347 ^ v335;
                          v349 = *(v343 - 3) | ((*(v343 - 4) | ((*(v343 - 5) | v345) << 8)) << 8);
                          v350 = (unsigned int)v325 ^ v348 ^ v349 ^ v339 ^ 0xAB69605E;
                          v351 = (__ROL4__(v350, 10) + dwBytes_4 * __ROL4__(v350 + 1419157410, 5)) ^ v348;
                          v352 = (WORD1(v922) * __ROR4__(v351 + (_DWORD)v325, 9) - __ROL4__(v351, 2)) ^ v350;
                          v353 = (dwBytes * (v352 - dwBytes_4) - (v352 >> 13)) ^ v351;
                          v354 = (HIWORD(v922) * __ROL4__(WORD1(v922) ^ v353, 6) - __ROL4__(v353, 2)) ^ v352;
                          v355 = ((_DWORD)v325 - (v354 ^ 0xAB69605E)) ^ v353;
                          v356 = (v791 * (v355 ^ dwBytes_4)) ^ __ROR4__(v355, 6) ^ v354;
                          v357 = (__ROL4__(v356, 2) + dwBytes * __ROR4__(v356 + (_DWORD)v325, 15)) ^ v355;
                          v358 = (HIWORD(v922) * __ROR4__(v357 + 1419157410, 14) - __ROL4__(v357, 8)) ^ v356;
                          v359 = __ROR4__(v358, 10) ^ (dwBytes_4 * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                          v360 = (v359 >> 10) ^ (WORD1(v922) * (HIWORD(v922) ^ v359)) ^ v358;
                          v361 = (HIWORD(v922) * (dwBytes + __ROR4__(~v360, 5))) ^ v359;
                          v362 = (v361 - HIWORD(v922)) ^ 0xAB69605E ^ v360;
                          v363 = ((v362 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v922) ^ v362, 2)) ^ v361;
                          v364 = (__ROL4__(v363, 7) + WORD1(v922) * __ROR4__(v363 - (_DWORD)v325, 6)) ^ v362;
                          v365 = (dwBytes * (v364 ^ dwBytes_4) + __ROR4__(v364, 9)) ^ v363;
                          v366 = (__ROL4__(v365, 7) + HIWORD(v922) * __ROL4__(WORD1(v922) ^ v365, 5)) ^ v364;
                          v367 = (unsigned int)v325 ^ v365 ^ v366 ^ 0xAB69605E;
                          v368 = (dwBytes_4 * (__ROR4__(v367, 3) - WORD1(v922))) ^ v366;
                          v369 = (dwBytes * __ROR4__(v368 - (_DWORD)v325, 1) - __ROR4__(v368, 6)) ^ v367;
                          v370 = (__ROL4__(v369, 14) + HIWORD(v922) * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                          v371 = (dwBytes_4 * __ROL4__(v370 - 1419157410, 15) - __ROR4__(v370, 14)) ^ v369;
                          v372 = (v371 >> 3) ^ (WORD1(v922) * (dwBytes ^ v371)) ^ v370;
                          v373 = __ROL4__(v372, 2);
                          v374 = __ROL4__((unsigned int)v325 ^ v372, 4);
                          v375 = v330 ^ v372;
                          v330 = v349;
                          v778 = v375;
                          v376 = v342 ^ v373 ^ (dwBytes * v374);
                          v342 = v347;
                          v783 = v376 ^ v371;
                          *(v341 - 4) = v376 ^ v371;
                          v783 = __ROR4__(v783, 8);
                          *v341 = v778;
                          v341 += 8;
                          v778 = __ROR4__(v778, 8);
                          *(v341 - 13) = v783;
                          v783 = __ROR4__(v783, 8);
                          *(v341 - 9) = v778;
                          v778 = __ROR4__(v778, 8);
                          *(v341 - 14) = v783;
                          v783 = __ROR4__(v783, 8);
                          *(v341 - 10) = v778;
                          v778 = __ROR4__(v778, 8);
                          *(v341 - 15) = v783;
                          *(v341 - 11) = v778;
                          v335 = __ROR4__(v783, 8);
                          v339 = __ROR4__(v778, 8);
                          v783 = v335;
                          v778 = v339;
                          --v340;
                        }
                        while ( v340 );
                        LOBYTE(v325) = v771;
                        v323 = v790;
                        v326 = (DirectUI *)v799;
                      }
                      for ( k = 0LL; k < v323; ++k )
                        LOBYTE(v325) = *((_BYTE *)v326 + k) ^ (unsigned __int8)v325;
                      if ( (unsigned __int8)v325 == *(_QWORD *)((char *)v805 + v323) )
                      {
                        v378 = (int *)v326;
                        v825 = v326;
                        v871 = v323;
                        v326 = 0LL;
                        v379 = 0;
                      }
                      else
                      {
                        v378 = (int *)v825;
                        v379 = -1073425151;
                      }
                      if ( v326 )
                      {
                        DirectUI::HFree(v326, v325);
                        v378 = (int *)v825;
                      }
                      if ( v379 >= 0 )
                      {
                        v380 = v871;
                        v381 = v378;
                        pcchLength = (size_t)v378;
                        v7 = 0x10000000;
                        v378 = 0LL;
                        v817 = v871;
                        v825 = 0LL;
                        goto LABEL_465;
                      }
                    }
                    else
                    {
                      v378 = (int *)v825;
                    }
                    v380 = v817;
                    v7 = -805306367;
                    v381 = (int *)pcchLength;
LABEL_465:
                    v766 = v7;
                    if ( v378 )
                    {
                      v382 = GetProcessHeap();
                      HeapFree(v382, 0, v378);
                      v380 = v817;
                      v825 = 0LL;
                    }
                    if ( v7 < 0 )
                      goto LABEL_503;
                    dwBytes = 0;
                    v770 = v381;
                    if ( v380 >= 4 )
                    {
                      v791 = *v381;
                      v384 = RtlULongLongAdd((unsigned __int64)v381, 4LL, (unsigned __int64 *)&v770);
                      if ( v384 < 0 )
                        goto LABEL_501;
                      v384 = RtlUIntAdd(0, v383, (int *)&dwBytes);
                      if ( v384 < 0 )
                        goto LABEL_501;
                      if ( v385 - dwBytes >= v386 )
                      {
                        v387 = *(unsigned int *)v770;
                        v384 = RtlULongLongAdd((unsigned __int64)v770, v386, (unsigned __int64 *)&v770);
                        if ( v384 < 0 )
                          goto LABEL_501;
                        v384 = RtlUIntAdd(dwBytes, v388, (int *)&dwBytes);
                        if ( v384 < 0 )
                          goto LABEL_501;
                        if ( v389 - dwBytes >= (unsigned int)v387 )
                        {
                          v384 = RtlUIntAdd(dwBytes, v387, (int *)&dwBytes);
                          if ( v384 < 0 )
                            goto LABEL_501;
                          v392 = v770;
                          if ( (char *)v381 + v390 >= (char *)v770 + v387
                            && (unsigned __int64)v381 + v390 - v387 - (_QWORD)v770 < 8 )
                          {
                            v780 = (unsigned int)v391;
                            v393 = v391;
                            v384 = (int)v391;
                            if ( !v770 )
                              goto LABEL_490;
                            v384 = RtlULongLongAdd((unsigned __int64)v770, (unsigned int)v387, &v790);
                            if ( v384 < 0 )
                              goto LABEL_498;
                            v395 = v790;
                            if ( (unsigned __int64)v392 < v790 )
                            {
                              do
                              {
                                v384 = RtlULongLongAdd((unsigned __int64)v394, 4LL, &v790);
                                if ( v384 < 0 )
                                  goto LABEL_501;
                                if ( v790 > v397 )
                                  goto LABEL_493;
                                v398 = RtlUIntAdd(4u, *v396, (int *)&dwBytes_4);
                                v384 = v398;
                                if ( v398 >= 0 )
                                  v400 = dwBytes_4;
                                v843 = v400;
                                if ( v398 < 0 )
                                  goto LABEL_501;
                                v384 = RtlULongLongAdd(v399, v400, (unsigned __int64 *)&v799);
                                if ( v384 < 0 )
                                  goto LABEL_501;
                                v394 = v799;
                                if ( (unsigned __int64)v799 > v395 )
                                  goto LABEL_493;
                                ++v780;
                              }
                              while ( (unsigned __int64)v799 < v395 );
                            }
                            if ( v394 == (void *)v395 )
                            {
LABEL_490:
                              if ( (_DWORD)v387 )
                              {
                                v401 = GetProcessHeap();
                                v393 = HeapAlloc(v401, 8u, v387);
                                if ( !v393 )
                                {
                                  v384 = -1073741801;
                                  goto LABEL_498;
                                }
                                v384 = 0;
                              }
                              if ( v392 )
                                memcpy_0(v393, v392, v387);
                              v802 = __PAIR64__(v387, v780);
                              v803 = v393;
LABEL_498:
                              if ( v384 < 0 || v791 == (_DWORD)v802 )
                                goto LABEL_501;
                              goto LABEL_500;
                            }
LABEL_493:
                            v384 = -1073741811;
LABEL_501:
                            v7 = v384 | 0x10000000;
                            goto LABEL_502;
                          }
                        }
                      }
                    }
LABEL_500:
                    v384 = -1073741762;
                    goto LABEL_501;
                  }
LABEL_503:
                  v402 = v776;
                  LODWORD(v3) = 0;
                  if ( v776 )
                  {
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v402);
                  }
                  v404 = v839;
                  if ( v839 )
                  {
                    v405 = (void *)*((_QWORD *)v839 + 1);
                    if ( v405 )
                    {
                      v406 = GetProcessHeap();
                      HeapFree(v406, 0, v405);
                      v404[1] = 0LL;
                    }
                    v407 = (void *)v404[3];
                    if ( v407 )
                    {
                      v408 = GetProcessHeap();
                      HeapFree(v408, 0, v407);
                      v404[3] = 0LL;
                    }
                    v409 = (void *)v404[5];
                    if ( v409 )
                    {
                      v410 = GetProcessHeap();
                      HeapFree(v410, 0, v409);
                      v404[5] = 0LL;
                    }
                    v411 = GetProcessHeap();
                    HeapFree(v411, 0, v404);
                    v839 = 0LL;
                  }
                  v412 = (void *)v777;
                  if ( v777 )
                  {
                    v413 = GetProcessHeap();
                    HeapFree(v413, 0, v412);
                  }
                  v414 = v808;
                  if ( v808 )
                  {
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, v414);
                  }
                  v416 = v921;
                  if ( v921 )
                  {
                    v417 = (void *)*((_QWORD *)v921 + 1);
                    if ( v417 )
                    {
                      v418 = GetProcessHeap();
                      HeapFree(v418, 0, v417);
                      v416[1] = 0LL;
                    }
                    v419 = (void *)v416[3];
                    if ( v419 )
                    {
                      v420 = GetProcessHeap();
                      HeapFree(v420, 0, v419);
                      v416[3] = 0LL;
                    }
                    v421 = (void *)v416[5];
                    if ( v421 )
                    {
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, v421);
                      v416[5] = 0LL;
                    }
                    v423 = GetProcessHeap();
                    HeapFree(v423, 0, v416);
                  }
                  v424 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v425 = GetProcessHeap();
                    HeapFree(v425, 0, v424);
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  if ( !(_DWORD)v802 )
                  {
LABEL_529:
                    v7 = -1073425151;
                    goto LABEL_83;
                  }
                  if ( v803 )
                  {
                    pcchLength = (size_t)v803;
                    v766 = RtlULongLongAdd((unsigned __int64)v803, 4LL, &pcchLength);
                    v7 = v766;
                    if ( v766 < 0 )
                    {
                      v426 = v844;
                      v427 = v889;
                    }
                    else
                    {
                      v427 = (int *)pcchLength;
                      v844 = v426;
                      if ( !v426 )
                        v427 = 0LL;
                      v889 = v427;
                    }
                    if ( v766 < 0 )
                      goto LABEL_84;
                    if ( v426 != 4 )
                      goto LABEL_82;
                    v806 = *v427;
                  }
                  else
                  {
                    v7 = -1073741811;
                    v766 = -1073741811;
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  v7 = v806;
                  if ( v806 == -805306333 )
                    v7 = -2147024774;
                  v766 = v7;
                  v806 = v7;
                  if ( v7 != -2147024774 && v7 < 0 )
                    goto LABEL_84;
                  if ( (_DWORD)v802 != 6 )
                    goto LABEL_529;
                  if ( v803 )
                  {
                    v428 = v803;
                    v770 = v803;
                    do
                    {
                      v766 = RtlULongLongAdd((unsigned __int64)v428, 4LL, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        goto LABEL_556;
                      v766 = RtlULongLongAdd((unsigned __int64)v770, v429, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        goto LABEL_556;
                      v428 = v770;
                    }
                    while ( v430 == -1 );
                    v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                    {
LABEL_556:
                      v431 = v846;
                      v432 = v890;
                      goto LABEL_557;
                    }
                    v432 = v770;
                    v846 = v431;
                    if ( !v431 )
                      v432 = 0LL;
                    v890 = v432;
LABEL_557:
                    if ( v7 < 0 )
                      goto LABEL_84;
                    if ( v431 != 8 )
                      goto LABEL_82;
                    v895 = *v432;
                  }
                  else
                  {
                    v7 = -1073741811;
                    v766 = -1073741811;
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  if ( v803 )
                  {
                    v433 = v803;
                    v770 = v803;
                    do
                    {
                      v766 = RtlULongLongAdd((unsigned __int64)v433, 4LL, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        goto LABEL_571;
                      v766 = RtlULongLongAdd((unsigned __int64)v770, v434, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 < 0 )
                        goto LABEL_571;
                      v433 = v770;
                    }
                    while ( (unsigned int)(v435 + 1) < 2 );
                    v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                    {
LABEL_571:
                      v436 = v847;
                      v437 = v891;
                      goto LABEL_572;
                    }
                    v437 = v770;
                    v847 = v436;
                    if ( !v436 )
                      v437 = 0LL;
                    v891 = v437;
LABEL_572:
                    if ( v7 < 0 )
                      goto LABEL_84;
                    if ( v436 != 4 )
                      goto LABEL_82;
                    v851 = *v437;
                  }
                  else
                  {
                    v7 = -1073741811;
                    v766 = -1073741811;
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  if ( !v803 )
                  {
                    v7 = -1073741811;
                    goto LABEL_83;
                  }
                  v438 = v803;
                  v770 = v803;
                  while ( 1 )
                  {
                    v766 = RtlULongLongAdd((unsigned __int64)v438, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      break;
                    v766 = RtlULongLongAdd((unsigned __int64)v770, v439, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      break;
                    v438 = v770;
                    if ( (unsigned int)(v440 + 1) >= 3 )
                    {
                      v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                      v7 = v766;
                      if ( v766 >= 0 )
                      {
                        v442 = v770;
                        v848 = v441;
                        if ( !v441 )
                          v442 = 0LL;
                        v892 = v442;
                      }
                      break;
                    }
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  v443 = (unsigned int *)v803;
                  v770 = v803;
                  do
                  {
                    v444 = *v443;
                    v766 = RtlULongLongAdd((unsigned __int64)v443, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      goto LABEL_595;
                    v766 = RtlULongLongAdd((unsigned __int64)v770, v444, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      goto LABEL_595;
                    v443 = (unsigned int *)v770;
                  }
                  while ( (unsigned int)(v445 + 1) < 4 );
                  v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                  v7 = v766;
                  if ( v766 < 0 )
                  {
LABEL_595:
                    v446 = v849;
                    v447 = v893;
                    goto LABEL_596;
                  }
                  v447 = (unsigned int *)v770;
                  v849 = v446;
                  if ( !v446 )
                    v447 = 0LL;
                  v893 = v447;
LABEL_596:
                  if ( v7 < 0 )
                  {
                    v448 = v862;
                  }
                  else
                  {
                    if ( v446 != 4 )
                      goto LABEL_82;
                    v448 = *v447;
                    v862 = *v447;
                  }
                  if ( v7 < 0 )
                    goto LABEL_84;
                  v449 = (unsigned int *)v803;
                  v770 = v803;
                  do
                  {
                    v450 = *v449;
                    v766 = RtlULongLongAdd((unsigned __int64)v449, 4LL, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      goto LABEL_609;
                    v766 = RtlULongLongAdd((unsigned __int64)v770, v450, (unsigned __int64 *)&v770);
                    v7 = v766;
                    if ( v766 < 0 )
                      goto LABEL_609;
                    v449 = (unsigned int *)v770;
                  }
                  while ( (unsigned int)(v453 + 1) < 5 );
                  v766 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                  v7 = v766;
                  if ( v766 < 0 )
                  {
LABEL_609:
                    v454 = v850;
                    v455 = v894;
                    goto LABEL_610;
                  }
                  v455 = v770;
                  v850 = v454;
                  if ( !v454 )
                    v455 = 0LL;
                  v894 = v455;
LABEL_610:
                  if ( v7 < 0 )
                  {
                    v456 = v835;
LABEL_614:
                    if ( v7 < 0 )
                      goto LABEL_84;
                    if ( v872 == v895 )
                    {
                      v829 = v851;
                      v830 = v448;
                      v818 = v456;
                      if ( v448 > 4 || v451 > 4 )
                      {
                        v7 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v866, v452, v451);
                        if ( v806 )
                          v7 = v806;
                      }
                      goto LABEL_83;
                    }
                    goto LABEL_529;
                  }
                  if ( v454 == 4 )
                  {
                    v456 = *v455;
                    v835 = *v455;
                    goto LABEL_614;
                  }
LABEL_82:
                  v7 = -1073741789;
LABEL_83:
                  v766 = v7;
                  goto LABEL_84;
                }
                if ( v288 )
                {
                  *(_DWORD *)v298 = v287;
                  v299 = GetProcessHeap();
                  v300 = HeapAlloc(v299, 8u, v287);
                  if ( !v300 )
                  {
LABEL_393:
                    v286 = -1073741801;
                    v171 = 0LL;
                    goto LABEL_406;
                  }
                  v298[1] = v300;
                  memcpy_0(v300, v288, v287);
                }
                else
                {
                  *(_DWORD *)v298 = 0;
                  v298[1] = 0LL;
                }
                v301 = (char *)v799 + 4;
                if ( v799 == (void *)-4LL )
                {
                  v171 = 0LL;
                  *((_DWORD *)v298 + 4) = 0;
                  v298[3] = 0LL;
                }
                else
                {
                  *((_DWORD *)v298 + 4) = v290;
                  v302 = GetProcessHeap();
                  v303 = HeapAlloc(v302, 8u, v290);
                  if ( !v303 )
                    goto LABEL_393;
                  v298[3] = v303;
                  memcpy_0(v303, v301, v290);
                  v171 = 0LL;
                }
                v304 = v805;
                if ( v805 )
                {
                  *((_DWORD *)v298 + 8) = v295;
                  v305 = GetProcessHeap();
                  v306 = HeapAlloc(v305, 8u, v295);
                  if ( !v306 )
                  {
                    v286 = -1073741801;
                    goto LABEL_406;
                  }
                  v298[5] = v306;
                  memcpy_0(v306, v304, v295);
                }
                else
                {
                  *((_DWORD *)v298 + 8) = 0;
                  v298[5] = 0LL;
                }
                v770 = v298;
                v286 = 0;
                v298 = 0LL;
LABEL_406:
                if ( v298 )
                {
                  v307 = (void *)v298[1];
                  if ( v307 )
                  {
                    v308 = GetProcessHeap();
                    HeapFree(v308, 0, v307);
                    v298[1] = 0LL;
                  }
                  v309 = (void *)v298[3];
                  if ( v309 )
                  {
                    v310 = GetProcessHeap();
                    HeapFree(v310, 0, v309);
                    v298[3] = 0LL;
                  }
                  v311 = (void *)v298[5];
                  if ( v311 )
                  {
                    v312 = GetProcessHeap();
                    HeapFree(v312, 0, v311);
                    v298[5] = 0LL;
                  }
                  v313 = GetProcessHeap();
                  HeapFree(v313, 0, v298);
                }
                goto LABEL_414;
              }
              v135 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v774 )
              {
                do
                {
                  v136 = RtlUIntAdd(v50, *v135, (int *)&dwBytes_4);
                  v766 = v136;
                  v7 = v136;
                  if ( v136 >= 0 )
                    v138 = dwBytes_4;
                  v814 = v138;
                  if ( v136 < 0 )
                    goto LABEL_189;
                  v766 = RtlULongLongAdd(v137, v138, &v777);
                  v7 = v766;
                  if ( v766 < 0 )
                    goto LABEL_189;
                  v135 = (int *)v777;
                }
                while ( v139 + 1 < (unsigned int)v774 );
              }
              v766 = RtlULongLongAdd((unsigned __int64)v135, v50, (unsigned __int64 *)&v796);
              v7 = v766;
              if ( v766 < 0 )
                goto LABEL_189;
              if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v774)) )
              {
                v141 = v796;
                *v140 = v50;
                *v141 = v823;
                LODWORD(v774) = v774 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v7 = -1073741789;
              v766 = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v53 = (int *)lpMem;
      v777 = (size_t)lpMem;
      if ( v49 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, (int *)&dwBytes_4);
          v766 = v54;
          v7 = v54;
          if ( v54 >= 0 )
            v57 = dwBytes_4;
          v809 = v57;
          if ( v54 < 0 )
            break;
          v766 = RtlULongLongAdd(v56, v57, &v777);
          v7 = v766;
          if ( v766 < 0 )
            goto LABEL_62;
          v53 = (int *)v777;
          if ( v58 + 1 >= (unsigned int)v774 )
            goto LABEL_59;
        }
        v50 = v55;
        goto LABEL_63;
      }
LABEL_59:
      v766 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v796);
      v7 = v766;
      if ( v766 >= 0 )
      {
        if ( (char *)v59 + v12 + 4 > (char *)lpMem + HIDWORD(v774) )
          goto LABEL_45;
        v60 = v796;
        *v59 = v12;
        memcpy_0(v60, v3, v12);
        LODWORD(v774) = v774 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v766 = -1073741811;
    }
LABEL_62:
    v50 = 4LL;
LABEL_63:
    LODWORD(v3) = 0;
    goto LABEL_64;
  }
  v7 = -2147024882;
LABEL_1002:
  v463 = v822;
LABEL_1003:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v807);
  if ( v7 >= 0 )
  {
    if ( v463 == 4 )
    {
      v923 = *v856;
      goto LABEL_1016;
    }
    goto LABEL_1013;
  }
  if ( v7 != -805306316 )
  {
    if ( v7 == -805306139 || v7 == -1073425151 )
    {
      v7 = -1073418201;
    }
    else if ( v7 == -805306306 )
    {
      v7 = -1073418200;
      goto LABEL_1006;
    }
    if ( v7 != -2147024774 )
      goto LABEL_1006;
LABEL_1013:
    v804 = -1073418210;
    goto LABEL_1016;
  }
  v7 = -1073418222;
LABEL_1006:
  v804 = v7;
LABEL_1016:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v856);
  v5 = v804;
  if ( v804 >= 0 && v923 != (_DWORD)v3 )
  {
    v4 = (int)v3;
    LOBYTE(v4) = (unsigned int)SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
  }
LABEL_1019:
  *v2 = v4;
  return v5;
}
