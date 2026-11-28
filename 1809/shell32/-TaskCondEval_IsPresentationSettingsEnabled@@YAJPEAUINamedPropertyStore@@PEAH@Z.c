/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802AD7A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x1801089E0 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // rsi
  unsigned int *v3; // r13
  int v4; // edi
  unsigned int v5; // ebx
  HLOCAL v6; // rax
  int v7; // r14d
  void *v8; // r12
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  unsigned int *v11; // rax
  size_t v12; // r15
  HANDLE v13; // rax
  void *v14; // rax
  SIZE_T v15; // rsi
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
  unsigned int *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r13
  size_t v80; // r15
  HANDLE v81; // rax
  unsigned int *v82; // rax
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
  int v156; // eax
  SIZE_T v157; // rsi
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
  unsigned __int64 v171; // r12
  unsigned __int64 v172; // r14
  __int64 *v173; // rax
  __int64 *v174; // r12
  unsigned __int8 v175; // dl
  unsigned __int64 v176; // rcx
  _BYTE *v177; // r10
  int v178; // r11d
  unsigned __int8 *v179; // r8
  unsigned int v180; // esi
  unsigned int v181; // eax
  int v182; // r11d
  char v183; // r9
  void *v184; // rcx
  int v185; // r8d
  int v186; // ecx
  unsigned int v187; // r11d
  int v188; // ecx
  char v189; // r9
  _BYTE *v190; // rdx
  size_t v191; // rdi
  unsigned __int8 *v192; // rcx
  int v193; // r13d
  int v194; // r15d
  int v195; // r14d
  int v196; // r12d
  int v197; // r10d
  int v198; // r9d
  int v199; // r11d
  unsigned int v200; // r8d
  int v201; // r11d
  int v202; // r8d
  int v203; // r11d
  unsigned int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  int v207; // r11d
  unsigned int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  unsigned int v211; // r11d
  unsigned int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  unsigned int v216; // r8d
  int v217; // r11d
  int v218; // r8d
  int v219; // r11d
  unsigned int v220; // r8d
  unsigned int v221; // r11d
  int v222; // eax
  unsigned int v223; // eax
  unsigned int v224; // r14d
  HANDLE v225; // rax
  _DWORD *v226; // rax
  _DWORD *v227; // rsi
  HANDLE v228; // rax
  void *v229; // rax
  HANDLE v230; // rax
  _OWORD *v231; // rax
  HANDLE v232; // rax
  _QWORD *v233; // rax
  void *v234; // r12
  HANDLE v235; // rax
  void *v236; // r12
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  HANDLE v248; // rax
  const void **v249; // r15
  int v250; // r9d
  int v251; // r14d
  int v252; // r9d
  unsigned int v253; // eax
  unsigned int v254; // esi
  HANDLE v255; // rax
  _DWORD *v256; // rsi
  void *v257; // rcx
  void *v258; // rcx
  HANDLE v259; // rax
  int v260; // esi
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int *v266; // rcx
  unsigned int v267; // r15d
  int v268; // r10d
  int v269; // r10d
  unsigned __int64 v270; // rax
  unsigned int *v271; // rcx
  unsigned int v272; // r15d
  int v273; // r9d
  int v274; // r10d
  int v275; // r10d
  unsigned __int64 v276; // rax
  int v277; // ecx
  int v278; // r11d
  unsigned int v279; // eax
  unsigned int v280; // esi
  HANDLE v281; // rax
  unsigned int *v282; // rax
  unsigned int *v283; // rsi
  signed int v284; // eax
  unsigned int v285; // edx
  FARPROC v286; // rax
  int v287; // eax
  signed int v288; // r14d
  SIZE_T v289; // r13
  unsigned __int64 v290; // r10
  unsigned __int64 v291; // r15
  unsigned __int64 v292; // r8
  unsigned int v293; // ecx
  __int64 v294; // r11
  unsigned int v295; // eax
  unsigned int v296; // r9d
  unsigned int v297; // eax
  unsigned int v298; // r8d
  unsigned int v299; // r9d
  SIZE_T v300; // rcx
  unsigned int v301; // eax
  unsigned int v302; // ecx
  unsigned int v303; // eax
  int v304; // r8d
  HANDLE v305; // rax
  _QWORD *v306; // rsi
  HANDLE v307; // rax
  void *v308; // rax
  unsigned int v309; // eax
  unsigned int v310; // r14d
  HANDLE v311; // rax
  void *v312; // rax
  const void *v313; // r14
  unsigned int v314; // eax
  size_t v315; // r15
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r15
  HANDLE v319; // rax
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  HANDLE v324; // rax
  _QWORD *v325; // rsi
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // r15
  HANDLE v329; // rax
  void *v330; // r15
  HANDLE v331; // rax
  HANDLE v332; // rax
  unsigned __int8 *v333; // r12
  unsigned __int64 v334; // r14
  DirectUI *v335; // rax
  void *v336; // rdx
  int v337; // r11d
  DirectUI *v338; // r15
  unsigned __int8 *v339; // rax
  DirectUI *v340; // r10
  int v341; // esi
  unsigned int v342; // r8d
  unsigned int v343; // r12d
  char v344; // r9
  SIZE_T v345; // rcx
  int v346; // eax
  unsigned int v347; // esi
  int v348; // ecx
  char v349; // r9
  unsigned __int64 v350; // r12
  int v351; // ebx
  int v352; // r13d
  unsigned int v353; // r14d
  int v354; // r15d
  unsigned int v355; // r8d
  unsigned __int8 *v356; // rcx
  unsigned int v357; // r10d
  int v358; // r11d
  int v359; // r9d
  int v360; // eax
  int v361; // r9d
  int v362; // esi
  int v363; // r11d
  unsigned int v364; // esi
  unsigned int v365; // r11d
  int v366; // esi
  unsigned int v367; // r11d
  unsigned int v368; // esi
  unsigned int v369; // r11d
  int v370; // esi
  unsigned int v371; // r11d
  int v372; // esi
  unsigned int v373; // r11d
  unsigned int v374; // r8d
  unsigned int v375; // r11d
  int v376; // r8d
  unsigned int v377; // r11d
  int v378; // r8d
  int v379; // r11d
  unsigned int v380; // r8d
  unsigned int v381; // r11d
  int v382; // r8d
  unsigned int v383; // r11d
  unsigned int v384; // r8d
  int v385; // ecx
  int v386; // eax
  unsigned int v387; // ecx
  int v388; // r11d
  _BYTE *v389; // rcx
  unsigned __int64 k; // rax
  unsigned int *v391; // rsi
  int v392; // r14d
  unsigned int v393; // r9d
  unsigned int *v394; // r15
  HANDLE v395; // rax
  int v396; // r14d
  int v397; // r10d
  int v398; // r9d
  __int64 v399; // r10
  SIZE_T v400; // r12
  int v401; // r10d
  int v402; // r9d
  unsigned int v403; // r9d
  void *v404; // r11
  void *v405; // rsi
  void *v406; // r13
  unsigned __int64 v407; // r9
  SIZE_T v408; // r11
  int *v409; // r9
  SIZE_T v410; // r11
  int v411; // eax
  unsigned __int64 v412; // r9
  unsigned int v413; // r10d
  HANDLE v414; // rax
  void *v415; // r15
  HANDLE v416; // rax
  _QWORD *v417; // r15
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  int v438; // r9d
  int *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r9d
  _QWORD *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  _DWORD *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r10d
  void *v454; // r11
  unsigned int *v455; // rcx
  unsigned int v456; // esi
  int v457; // r9d
  int v458; // r9d
  unsigned int *v459; // rax
  unsigned int v460; // esi
  unsigned int *v461; // rcx
  unsigned int v462; // r15d
  unsigned int v463; // r10d
  const void *v464; // r11
  int v465; // r9d
  int v466; // r9d
  _DWORD *v467; // rax
  int v468; // ecx
  void *v469; // rbx
  HANDLE v470; // rax
  void *v471; // rbx
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  int v475; // ebx
  int *v476; // r10
  unsigned __int64 v477; // r10
  unsigned int v478; // r9d
  int v479; // r11d
  int v480; // esi
  _DWORD *v481; // r10
  void *v482; // rcx
  unsigned int v483; // r10d
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // esi
  unsigned int *v489; // r10
  const void *v490; // rdx
  void *v491; // rcx
  unsigned int v492; // r10d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rax
  unsigned int v499; // ecx
  unsigned int v500; // r9d
  void *v501; // r11
  unsigned int v502; // r13d
  _QWORD *v503; // r12
  int v504; // esi
  void *v505; // r9
  __int64 *v506; // r11
  unsigned int v507; // eax
  unsigned int v508; // esi
  HANDLE v509; // rax
  char *v510; // rax
  char *v511; // r15
  unsigned int v512; // r10d
  size_t v513; // rcx
  HANDLE v514; // rax
  int v515; // esi
  _QWORD *v516; // r15
  int v517; // esi
  unsigned __int64 v518; // r13
  size_t v519; // rsi
  unsigned __int8 *v520; // r8
  unsigned __int8 v521; // dl
  size_t i; // rcx
  unsigned int v523; // r10d
  int v524; // r11d
  _BYTE *v525; // r9
  unsigned int v526; // eax
  int v527; // r11d
  char v528; // r10
  unsigned int v529; // edi
  void *v530; // rcx
  int v531; // r8d
  int v532; // ecx
  unsigned int v533; // r11d
  int v534; // ecx
  char v535; // bl
  int v536; // ecx
  _BYTE *v537; // rsi
  SIZE_T v538; // rdi
  unsigned __int8 *v539; // rdx
  int v540; // r12d
  int v541; // r15d
  int v542; // r14d
  int v543; // r13d
  int v544; // r9d
  int v545; // eax
  int v546; // r8d
  int v547; // r8d
  int v548; // r11d
  unsigned int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  unsigned int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  unsigned int v557; // r10d
  unsigned int v558; // r11d
  int v559; // r10d
  unsigned int v560; // r11d
  unsigned int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  unsigned int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  unsigned int v569; // r10d
  unsigned int v570; // r11d
  int v571; // r10d
  unsigned int v572; // eax
  unsigned int v573; // esi
  HANDLE v574; // rax
  _DWORD *v575; // rax
  _DWORD *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rax
  HANDLE v579; // rax
  _OWORD *v580; // rax
  HANDLE v581; // rax
  _QWORD *v582; // rax
  void *v583; // r13
  HANDLE v584; // rax
  void *v585; // r13
  HANDLE v586; // rax
  HANDLE v587; // rax
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  HANDLE v597; // rax
  const void **v598; // r15
  int v599; // esi
  int v600; // r9d
  int v601; // r9d
  unsigned int v602; // eax
  unsigned int v603; // ebx
  HANDLE v604; // rax
  _DWORD *v605; // rbx
  SIZE_T v606; // rcx
  SIZE_T v607; // rcx
  HANDLE v608; // rax
  int v609; // eax
  int v610; // ecx
  unsigned int v611; // eax
  int v612; // eax
  unsigned int v613; // r9d
  unsigned int *v614; // rcx
  int v615; // ebx
  unsigned int v616; // r15d
  int v617; // ebx
  unsigned __int64 v618; // rax
  unsigned int *v619; // rcx
  int v620; // ebx
  unsigned int v621; // r15d
  int v622; // r9d
  int v623; // ebx
  unsigned __int64 v624; // rax
  int v625; // ecx
  int v626; // r10d
  int v627; // r11d
  unsigned int v628; // eax
  unsigned int v629; // ebx
  HANDLE v630; // rax
  _DWORD *v631; // rax
  _DWORD *v632; // rbx
  signed int LastError; // eax
  unsigned int v634; // edx
  FARPROC ProcAddress; // rax
  int v636; // eax
  signed int v637; // esi
  __int64 v638; // r11
  unsigned __int64 v639; // r15
  unsigned __int64 v640; // r8
  unsigned int v641; // ecx
  __int64 v642; // rbx
  unsigned int v643; // eax
  unsigned int v644; // r9d
  _DWORD *v645; // rbx
  unsigned __int64 v646; // r10
  unsigned int v647; // eax
  unsigned int v648; // r8d
  unsigned int v649; // r9d
  SIZE_T v650; // rcx
  unsigned int v651; // eax
  unsigned int v652; // ecx
  unsigned int v653; // eax
  int v654; // r8d
  HANDLE v655; // rax
  _QWORD *v656; // rax
  _QWORD *v657; // rbx
  unsigned int v658; // eax
  size_t v659; // rsi
  HANDLE v660; // rax
  void *v661; // rax
  unsigned int v662; // eax
  unsigned int v663; // esi
  HANDLE v664; // rax
  void *v665; // rax
  const void *v666; // r15
  unsigned int v667; // eax
  size_t v668; // rsi
  HANDLE v669; // rax
  void *v670; // rax
  void *v671; // r15
  HANDLE v672; // rax
  void *v673; // r15
  HANDLE v674; // rax
  void *v675; // r15
  HANDLE v676; // rax
  HANDLE v677; // rax
  _QWORD *v678; // rbx
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  void *v683; // r15
  HANDLE v684; // rax
  HANDLE v685; // rax
  unsigned __int64 v686; // r13
  __int64 v687; // rsi
  unsigned __int64 v688; // rsi
  DirectUI *v689; // rax
  void *v690; // rdx
  int v691; // r10d
  DirectUI *v692; // r15
  unsigned __int8 *v693; // rax
  DirectUI *v694; // r9
  unsigned int v695; // r8d
  int v696; // r13d
  int v697; // ebx
  char v698; // di
  unsigned __int8 *v699; // r11
  int v700; // eax
  unsigned int v701; // ebx
  unsigned int v702; // r11d
  int v703; // ecx
  char v704; // r10
  int v705; // ebx
  int v706; // r13d
  _BYTE *v707; // r12
  unsigned __int8 *v708; // r14
  SIZE_T v709; // rsi
  int v710; // r15d
  int v711; // r10d
  int v712; // r9d
  int v713; // eax
  unsigned int v714; // r10d
  int v715; // r11d
  int v716; // r9d
  unsigned int v717; // r8d
  int v718; // r11d
  unsigned int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  int v727; // r8d
  unsigned int v728; // r11d
  unsigned int v729; // r8d
  int v730; // r11d
  int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  int v734; // r11d
  int v735; // r8d
  unsigned int v736; // r11d
  int v737; // r8d
  unsigned int v738; // r11d
  unsigned int v739; // r8d
  unsigned int v740; // ecx
  unsigned __int64 j; // rax
  int v742; // edi
  unsigned int v743; // r9d
  _DWORD *v744; // r13
  HANDLE v745; // rax
  int v746; // esi
  int v747; // r9d
  SIZE_T v748; // r15
  int v749; // r11d
  int v750; // r9d
  unsigned int v751; // r9d
  void *v752; // r10
  void *v753; // rbx
  void *v754; // r13
  unsigned __int64 v755; // r9
  SIZE_T v756; // r11
  int *v757; // r9
  SIZE_T v758; // r11
  int v759; // eax
  unsigned __int64 v760; // r9
  unsigned int v761; // r10d
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  _QWORD *v765; // r15
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  unsigned int *v786; // rbx
  unsigned int v787; // r9d
  int v788; // r10d
  int *v789; // rax
  __int64 v790; // r10
  int v791; // r9d
  int v792; // r9d
  _QWORD *v793; // rax
  int v795; // [rsp+38h] [rbp-D0h]
  int v796; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v799; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v800; // [rsp+50h] [rbp-B8h]
  SIZE_T v801; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v802; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v803; // [rsp+68h] [rbp-A0h]
  void *v804; // [rsp+70h] [rbp-98h] BYREF
  size_t v805; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h]
  int v807; // [rsp+88h] [rbp-80h]
  size_t v808; // [rsp+90h] [rbp-78h] BYREF
  int v809; // [rsp+98h] [rbp-70h]
  int v810; // [rsp+9Ch] [rbp-6Ch]
  int v811; // [rsp+A0h] [rbp-68h]
  int v812; // [rsp+A4h] [rbp-64h]
  int v813; // [rsp+A8h] [rbp-60h]
  int v814; // [rsp+ACh] [rbp-5Ch]
  unsigned int v815; // [rsp+B0h] [rbp-58h]
  unsigned int v816; // [rsp+B4h] [rbp-54h]
  unsigned int v817; // [rsp+B8h] [rbp-50h]
  int v818; // [rsp+BCh] [rbp-4Ch] BYREF
  int v819; // [rsp+C0h] [rbp-48h]
  size_t v820; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v821; // [rsp+D0h] [rbp-38h]
  SIZE_T v822; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v823; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v824; // [rsp+E8h] [rbp-20h]
  int v825; // [rsp+ECh] [rbp-1Ch]
  unsigned int v826; // [rsp+F0h] [rbp-18h]
  int v827; // [rsp+F4h] [rbp-14h]
  SIZE_T v828; // [rsp+F8h] [rbp-10h] BYREF
  void *v829; // [rsp+100h] [rbp-8h] BYREF
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  void *v831; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v832; // [rsp+118h] [rbp+10h]
  unsigned int v833; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v834; // [rsp+120h] [rbp+18h] BYREF
  void *v835; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v836; // [rsp+130h] [rbp+28h]
  SIZE_T v837; // [rsp+138h] [rbp+30h]
  unsigned __int64 v838; // [rsp+140h] [rbp+38h]
  LPVOID v839; // [rsp+148h] [rbp+40h]
  int v840; // [rsp+150h] [rbp+48h]
  int v841; // [rsp+154h] [rbp+4Ch]
  __int64 *v842; // [rsp+158h] [rbp+50h] BYREF
  int v843; // [rsp+160h] [rbp+58h]
  int v844; // [rsp+164h] [rbp+5Ch]
  int v845; // [rsp+168h] [rbp+60h]
  unsigned int v846; // [rsp+16Ch] [rbp+64h]
  unsigned int v847; // [rsp+170h] [rbp+68h]
  int v848; // [rsp+174h] [rbp+6Ch]
  int v849; // [rsp+178h] [rbp+70h]
  unsigned int v850; // [rsp+17Ch] [rbp+74h] BYREF
  int v851; // [rsp+180h] [rbp+78h]
  int v852; // [rsp+188h] [rbp+80h]
  int v853; // [rsp+190h] [rbp+88h]
  unsigned int v854; // [rsp+194h] [rbp+8Ch]
  int v855; // [rsp+198h] [rbp+90h]
  unsigned int v856; // [rsp+19Ch] [rbp+94h]
  unsigned int v857; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v858; // [rsp+1A4h] [rbp+9Ch]
  unsigned int *v859; // [rsp+1A8h] [rbp+A0h]
  _DWORD *v860; // [rsp+1B0h] [rbp+A8h]
  unsigned int v861; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v862; // [rsp+1BCh] [rbp+B4h]
  unsigned int v863; // [rsp+1C0h] [rbp+B8h]
  int v864; // [rsp+1C4h] [rbp+BCh]
  unsigned int v865; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v866; // [rsp+1CCh] [rbp+C4h]
  int v867; // [rsp+1D0h] [rbp+C8h]
  SIZE_T v868; // [rsp+1D8h] [rbp+D0h] BYREF
  int v869; // [rsp+1E0h] [rbp+D8h]
  unsigned int v870; // [rsp+1E4h] [rbp+DCh]
  unsigned int v871; // [rsp+1E8h] [rbp+E0h]
  unsigned __int64 v872; // [rsp+1F0h] [rbp+E8h]
  LPVOID v873; // [rsp+1F8h] [rbp+F0h]
  LPVOID v874; // [rsp+200h] [rbp+F8h]
  LPVOID v875; // [rsp+208h] [rbp+100h]
  int v876; // [rsp+210h] [rbp+108h]
  int v877; // [rsp+218h] [rbp+110h]
  int v878; // [rsp+220h] [rbp+118h]
  int v879; // [rsp+228h] [rbp+120h]
  int v880; // [rsp+22Ch] [rbp+124h]
  unsigned int v881; // [rsp+230h] [rbp+128h]
  int v882; // [rsp+234h] [rbp+12Ch]
  int v883; // [rsp+238h] [rbp+130h]
  int v884; // [rsp+23Ch] [rbp+134h]
  LPVOID v885; // [rsp+240h] [rbp+138h]
  int v886; // [rsp+248h] [rbp+140h]
  LPVOID v887; // [rsp+250h] [rbp+148h]
  unsigned int v888; // [rsp+258h] [rbp+150h]
  int *v889; // [rsp+260h] [rbp+158h] BYREF
  int v890; // [rsp+268h] [rbp+160h]
  int v891; // [rsp+26Ch] [rbp+164h]
  int v892; // [rsp+270h] [rbp+168h]
  unsigned int v893; // [rsp+278h] [rbp+170h]
  unsigned int v894; // [rsp+27Ch] [rbp+174h]
  unsigned int v895; // [rsp+280h] [rbp+178h]
  int v896; // [rsp+284h] [rbp+17Ch]
  int v897; // [rsp+288h] [rbp+180h]
  int v898; // [rsp+28Ch] [rbp+184h]
  unsigned int v899; // [rsp+290h] [rbp+188h]
  unsigned __int64 v900; // [rsp+298h] [rbp+190h]
  size_t v901; // [rsp+2A0h] [rbp+198h]
  size_t v902; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v903; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v904; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  void *v906; // [rsp+2C8h] [rbp+1C0h]
  int *v907; // [rsp+2D0h] [rbp+1C8h]
  size_t v908; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v909; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v910; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v911; // [rsp+2F0h] [rbp+1E8h]
  int v912; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v913; // [rsp+300h] [rbp+1F8h]
  unsigned int v914; // [rsp+308h] [rbp+200h]
  __int64 v915; // [rsp+310h] [rbp+208h]
  __int64 *v916; // [rsp+318h] [rbp+210h]
  __int64 v917; // [rsp+320h] [rbp+218h]
  unsigned __int64 v918; // [rsp+328h] [rbp+220h]
  unsigned __int64 v919; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  int *v921; // [rsp+340h] [rbp+238h]
  _QWORD *v922; // [rsp+348h] [rbp+240h]
  _DWORD *v923; // [rsp+350h] [rbp+248h]
  void *v924; // [rsp+358h] [rbp+250h]
  unsigned int *v925; // [rsp+360h] [rbp+258h]
  _DWORD *v926; // [rsp+368h] [rbp+260h]
  __int64 v927; // [rsp+370h] [rbp+268h]
  void *v928; // [rsp+378h] [rbp+270h]
  void *v929; // [rsp+380h] [rbp+278h]
  unsigned __int64 v930; // [rsp+388h] [rbp+280h]
  unsigned __int64 v931; // [rsp+390h] [rbp+288h]
  __int64 *v932; // [rsp+398h] [rbp+290h]
  SIZE_T v933; // [rsp+3A0h] [rbp+298h]
  __int64 *v934; // [rsp+3A8h] [rbp+2A0h]
  __int64 v935; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v936; // [rsp+3B8h] [rbp+2B0h]
  __int64 v937; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v938; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v939; // [rsp+3D0h] [rbp+2C8h]
  HMODULE hModule; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v941; // [rsp+3E0h] [rbp+2D8h]
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  void *v943; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v944[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v945; // [rsp+408h] [rbp+300h]
  unsigned int v946; // [rsp+40Ch] [rbp+304h]
  int v947; // [rsp+410h] [rbp+308h]
  _QWORD v948[2]; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v949; // [rsp+428h] [rbp+320h]
  unsigned int v950; // [rsp+42Ch] [rbp+324h]
  int v951; // [rsp+430h] [rbp+328h]
  int *v952; // [rsp+438h] [rbp+330h]
  _QWORD *v953; // [rsp+440h] [rbp+338h]
  __int64 v954; // [rsp+448h] [rbp+340h]
  unsigned __int64 v955; // [rsp+450h] [rbp+348h] BYREF
  int v956; // [rsp+458h] [rbp+350h]

  v2 = a2;
  v907 = a2;
  LODWORD(v3) = 0;
  v869 = IsLaptop();
  v4 = v869;
  v5 = 0;
  if ( !v869 )
    goto LABEL_1055;
  v956 = 0;
  v889 = 0LL;
  v841 = 0;
  v867 = 0;
  v831 = 0LL;
  v855 = 0;
  v870 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v831, (__int64)v6);
  v906 = v831;
  if ( v831 )
  {
    v802 = 0LL;
    v805 = 0LL;
    lpMem = 0LL;
    v8 = 0LL;
    v838 = 0LL;
    v9 = 0LL;
    v839 = 0LL;
    Src = &unk_180678880;
    v864 = 0;
    v840 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v825 = -1;
    v3 = v11;
    if ( !v11 )
    {
      v7 = -1073741801;
      v795 = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v11, Src, Size);
    v12 = (unsigned int)Size;
    v8 = v3;
    v801 = (SIZE_T)v3;
    v908 = 8LL;
    v943 = &unk_1806787D0;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v835 = v14;
    v15 = (SIZE_T)v14;
    if ( !v14 )
    {
      v7 = -1073741801;
      v795 = -1073741801;
LABEL_8:
      LODWORD(v3) = 0;
LABEL_85:
      v9 = (void *)v802;
LABEL_86:
      v805 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v838 = 0LL;
      v71 = v839;
      if ( v839 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v839 = 0LL;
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
        v4 = v869;
        v2 = v907;
        goto LABEL_1038;
      }
      if ( !v855 )
      {
LABEL_652:
        v475 = v867;
        v4 = v869;
        v2 = v907;
        v914 = v870;
        v889 = (int *)v906;
        v831 = 0LL;
        goto LABEL_1039;
      }
      v803 = 0LL;
      v820 = 0LL;
      v821 = 0LL;
      v75 = 0LL;
      v872 = 0LL;
      v76 = 0LL;
      v873 = 0LL;
      v928 = &unk_180678880;
      v853 = 0;
      v901 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
        goto LABEL_643;
      memcpy_0(v78, v928, v901);
      v80 = (unsigned int)v901;
      v75 = v79;
      v804 = v79;
      v929 = &unk_1806787D0;
      v902 = 8LL;
      v81 = GetProcessHeap();
      v82 = (unsigned int *)HeapAlloc(v81, 8u, 8uLL);
      v822 = (SIZE_T)v82;
      v76 = v82;
      if ( !v82 )
        goto LABEL_642;
      memcpy_0(v82, v929, v902);
      v83 = v902;
      v803 = v76;
      v930 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
        || (v854 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
        || (int)RtlUIntAdd(v84, v80, &dwBytes_4) < 0
        || (v854 = dwBytes_4, v85 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, &dwBytes_4) < 0
        || (v854 = dwBytes_4, v88 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, v89 + 8, &dwBytes_4) < 0
        || (v854 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_643;
      }
      HIDWORD(v820) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_641;
      v821 = v96;
      LODWORD(v820) = 0;
      v892 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v829) < 0
        || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v820)) )
      {
        goto LABEL_641;
      }
      v100 = v829;
      *v97 = v98;
      *v100 = v892;
      v101 = v820 + 1;
      LODWORD(v820) = v820 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v821 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v80, &dwBytes_4) < 0 )
            goto LABEL_641;
          v893 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v820), dwBytes_4, (unsigned int *)&v820 + 1) < 0 )
            goto LABEL_641;
          v101 = v820 + 1;
          LODWORD(v820) = v820 + 1;
          goto LABEL_662;
        }
        v476 = (int *)v821;
        v823 = v821;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v476, &dwBytes_4) >= 0 )
          {
            v893 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v477, dwBytes_4, (unsigned __int64 *)&v823) < 0 )
              break;
            v476 = (int *)v823;
            if ( v479 + 1 >= v478 )
              goto LABEL_657;
          }
          goto LABEL_641;
        }
LABEL_657:
        v480 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (unsigned __int64 *)&v829);
        if ( v480 < 0 || (char *)v481 + v80 + 4 > (char *)v821 + HIDWORD(v820) )
          goto LABEL_641;
        v482 = v829;
        *v481 = v80;
        memcpy_0(v482, v79, v80);
        v101 = v820 + 1;
        v99 = 0LL;
        LODWORD(v820) = v820 + 1;
        v98 = 4;
      }
      else
      {
        v480 = -1073741811;
      }
      if ( v480 < 0 )
        goto LABEL_641;
LABEL_662:
      if ( v83 )
      {
        if ( v821 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, &dwBytes_4) < 0 )
            goto LABEL_641;
          v894 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v820), dwBytes_4, (unsigned int *)&v820 + 1) < 0 )
            goto LABEL_641;
          v101 = v820 + 1;
          LODWORD(v820) = v820 + 1;
          goto LABEL_677;
        }
        v484 = (int *)v821;
        v823 = v821;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v484, &dwBytes_4) >= 0 )
          {
            v894 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v485, dwBytes_4, (unsigned __int64 *)&v823) < 0 )
              break;
            v484 = (int *)v823;
            if ( v487 + 1 >= v486 )
              goto LABEL_671;
          }
          goto LABEL_641;
        }
LABEL_671:
        v488 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v829);
        if ( v488 < 0 || (char *)v489 + v83 + 4 > (char *)v821 + HIDWORD(v820) )
          goto LABEL_641;
        v490 = (const void *)v822;
        v491 = v829;
        *v489 = v83;
        memcpy_0(v491, v490, v83);
        v101 = v820 + 1;
        LODWORD(v820) = v820 + 1;
        v99 = 0LL;
      }
      else
      {
        v488 = -1073741811;
      }
      if ( v488 < 0 )
        goto LABEL_641;
      v483 = 4;
LABEL_677:
      v931 = v930;
      if ( v821 == v99 )
      {
        if ( (int)RtlUIntAdd(v483, 8, &dwBytes_4) < 0 )
          goto LABEL_641;
        v895 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v820), dwBytes_4, (unsigned int *)&v820 + 1) < 0 )
          goto LABEL_641;
      }
      else
      {
        v493 = (int *)v821;
        v823 = v821;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v493, &dwBytes_4) >= 0 )
          {
            v895 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v494, dwBytes_4, (unsigned __int64 *)&v823) < 0 )
              break;
            v493 = (int *)v823;
            if ( v496 + 1 >= v495 )
              goto LABEL_685;
          }
          goto LABEL_641;
        }
LABEL_685:
        if ( (int)RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v829) < 0
          || v497 + 3 > (_DWORD *)((char *)v821 + HIDWORD(v820)) )
        {
          goto LABEL_641;
        }
        v498 = v829;
        *v497 = 8;
        v492 = 4;
        *v498 = v931;
      }
      LODWORD(v820) = v820 + 1;
      if ( (int)RtlUIntAdd(v492, v492, &dwBytes_4) >= 0 )
      {
        v896 = dwBytes_4;
        if ( (int)RtlUIntAdd(v499, 8, (unsigned int *)&v818) >= 0 )
        {
          v896 = v818;
          if ( (int)RtlUIntAdd(v500, v818, &dwBytes_4) >= 0 )
          {
            LODWORD(v802) = dwBytes_4;
            v502 = (unsigned int)v501;
            v799 = v501;
            v503 = v501;
            v874 = v501;
            v823 = v501;
            v818 = (int)v501;
            pcchLength = (size_t)v501;
            v826 = (unsigned int)v501;
            v831 = v501;
            v836 = v501;
            v846 = (unsigned int)v501;
            v903 = __rdtsc();
            v834 = 8;
            v504 = RtlUIntAdd(8u, SHIDWORD(v820), &v834);
            if ( v504 >= 0 )
            {
              v507 = (v834 + 7) & 0xFFFFFFF8;
              if ( v507 >= v834 )
              {
                v834 = (v834 + 7) & 0xFFFFFFF8;
                v508 = v507;
                v509 = GetProcessHeap();
                v510 = (char *)HeapAlloc(v509, 8u, v508);
                v506 = 0LL;
                v511 = v510;
                if ( v510 )
                {
                  v808 = (size_t)v510;
                  *(_DWORD *)v510 = v820;
                  v504 = RtlULongLongAdd((unsigned __int64)v510, 4LL, &v808);
                  if ( v504 < 0
                    || (v513 = v808, *(_DWORD *)v808 = HIDWORD(v820),
                                     v504 = RtlULongLongAdd(v513, v512, &v808),
                                     v504 < 0) )
                  {
                    v505 = v503;
                  }
                  else
                  {
                    *(_QWORD *)&v511[v834 - 8] = v903;
                    memcpy_0((void *)v808, v821, HIDWORD(v820));
                    v502 = v834;
                    v506 = 0LL;
                    v505 = v511;
                    v799 = v511;
                    v511 = 0LL;
                  }
                  if ( v511 )
                  {
                    v514 = GetProcessHeap();
                    HeapFree(v514, 0, v511);
                    v505 = v799;
                    v506 = 0LL;
                  }
                }
                else
                {
                  v504 = -1073741801;
                  v505 = v503;
                }
              }
              else
              {
                v504 = -1073741675;
              }
            }
            v515 = v504 | 0x10000000;
            if ( v515 < 0 )
              goto LABEL_992;
            v934 = v506;
            v516 = v506;
            v935 = (__int64)v506;
            v936 = v506;
            v937 = (__int64)v506;
            v887 = v506;
            v933 = (SIZE_T)v506;
            v842 = v506;
            if ( v505 )
            {
              v519 = v502;
              v518 = 0LL;
              v808 = v519;
              if ( v519
                && (v828 = v519 + 8,
                    v518 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)(v519 + 8)),
                    (v868 = v518) != 0) )
              {
                v520 = (unsigned __int8 *)v799;
                v521 = 0;
                LOBYTE(v800) = 0;
                for ( i = 0LL; i < v519; ++i )
                  v521 ^= *((_BYTE *)v799 + i);
                LOBYTE(v800) = v521;
                v523 = 0;
                v816 = 0;
                v819 = 0;
                v524 = -1;
                v817 = 0;
                v525 = (_BYTE *)v518;
                v955 = 0xC81ECB17B1B54A58uLL;
                v812 = -1;
                v526 = v519 & 7;
                if ( (v519 & 7) != 0 )
                {
                  v527 = 0;
                  v817 = 0;
                  v819 = 0;
                  v528 = 56;
                  v529 = 0;
                  do
                  {
                    v530 = v520 + 1;
                    v531 = *v520;
                    v835 = v530;
                    if ( v527 >= 4 )
                    {
                      v532 = (v531 << v528) | v819;
                      v819 = v532;
                    }
                    else
                    {
                      v532 = v819;
                      v529 |= v531 << (v528 - 32);
                    }
                    v520 = (unsigned __int8 *)v835;
                    ++v527;
                    v528 -= 8;
                  }
                  while ( v527 < (int)v526 );
                  v817 = v529;
                  v523 = v529 ^ 0xB17A307A;
                  v533 = v532 ^ 0x42F6B18D;
                  v816 = v529 ^ 0xB17A307A;
                  v534 = 0;
                  v812 = v533;
                  if ( (v519 & 7) != 0 )
                  {
                    do
                    {
                      v822 = (SIZE_T)(v525 + 1);
                      if ( v534 >= 4 )
                      {
                        v533 = __ROL4__(v533, 8);
                        v535 = v533;
                      }
                      else
                      {
                        v523 = __ROL4__(v523, 8);
                        v535 = v523;
                      }
                      *v525 = v535;
                      ++v534;
                      v525 = (_BYTE *)v822;
                    }
                    while ( v534 < (int)v526 );
                    v523 = v816;
                    v533 = v812;
                  }
                  if ( v526 <= 4 )
                  {
                    v524 = 0;
                    v812 = 0;
                    if ( v526 < 4 )
                    {
                      v523 = v523 >> (8 * (4 - v526)) << (8 * (4 - v526));
                      v816 = v523;
                    }
                  }
                  else
                  {
                    v524 = v533 >> (8 * (8 - v526)) << (8 * (8 - v526));
                    v812 = v524;
                  }
                }
                v822 = v519 >> 3;
                if ( v519 >> 3 )
                {
                  v536 = HIDWORD(v955);
                  v537 = v525 + 7;
                  v538 = v822;
                  v539 = v520 + 2;
                  v540 = v819;
                  v541 = v817;
                  LODWORD(v837) = HIWORD(HIDWORD(v955));
                  v542 = HIWORD(HIDWORD(v955));
                  v807 = 19032;
                  dwBytes = 19032;
                  dwBytes_4 = WORD1(v955);
                  v543 = WORD2(v955);
                  do
                  {
                    v544 = v539[1] | ((*v539 | ((*(v539 - 1) | (*(v539 - 2) << 8)) << 8)) << 8);
                    v545 = v539[5];
                    v546 = (v539[4] | ((v539[3] | (v539[2] << 8)) << 8)) << 8;
                    v539 += 8;
                    v547 = v545 | v546;
                    v548 = v547 ^ v524;
                    v549 = v544 ^ v536 ^ (v548 - dwBytes) ^ v523;
                    v550 = (__ROR4__(v549, 7) + WORD1(v955) * __ROR4__(v549 ^ v536, 15)) ^ v548;
                    v551 = (v543 * __ROR4__(v550 - 1313519016, 9) - __ROR4__(v550, 10)) ^ v549;
                    v552 = (__ROL4__(v551, 5) + v542 * __ROL4__(v543 ^ v551, 4)) ^ v550;
                    v553 = (HIDWORD(v955) - (v552 ^ 0xB1B54A58)) ^ v551;
                    v554 = (WORD1(v955) * (v553 - v807) - (v553 >> 6)) ^ v552;
                    v555 = (v807 * (v543 ^ __ROR4__(v554, 15))) ^ v553;
                    v556 = (v543 * (v542 + __ROR4__(~v555, 3))) ^ v554;
                    v557 = (v556 - dwBytes - HIDWORD(v955)) ^ v555;
                    v558 = (dwBytes_4 * (v557 ^ v542)) ^ __ROR4__(v557, 10) ^ v556;
                    v559 = __ROR4__(v558, 3) ^ (v543 * __ROL4__(v807 ^ v558, 6)) ^ v557;
                    v560 = (v807 * (__ROR4__(v559, 15) - v542)) ^ v558;
                    v561 = (v560 >> 15) ^ (dwBytes * __ROL4__(v560 - v543, 3)) ^ (v560 >> 1) ^ (dwBytes * (v560 ^ v542)) ^ v559;
                    v562 = (WORD1(v955) * (v561 - v543) - (v561 >> 13)) ^ v560;
                    v563 = __ROR4__(v562, 11) ^ (v543 * __ROR4__(-1313519016 - v562, 9)) ^ v561;
                    v564 = (v563 - v542 + 1313519016) ^ v562;
                    v565 = (dwBytes * (dwBytes_4 ^ v564) - __ROR4__(v564, 7)) ^ v563;
                    v566 = (WORD1(v955) * __ROL4__(v565 ^ v542, 4) - __ROR4__(v565, 16)) ^ v564;
                    v567 = (__ROR4__(v566, 4) + v543 * __ROR4__(-1313519016 - v566, 10)) ^ v565;
                    v568 = __ROR4__(v567, 9) ^ (v542 * __ROR4__(v567 + 1313519016, 4)) ^ v566;
                    v569 = (dwBytes * __ROL4__(v568 ^ HIDWORD(v955), 8) - __ROL4__(v568, 2)) ^ v567;
                    v570 = (WORD1(v955) * __ROR4__(HIDWORD(v955) - v569, 11) - __ROR4__(v569, 12)) ^ v568;
                    v571 = (v570 >> 8) ^ (v543 * (v570 ^ WORD1(v955))) ^ v569;
                    v536 = HIDWORD(v955);
                    v816 = v541 ^ v571;
                    v541 = v544;
                    v572 = v540 ^ v570 ^ v571 ^ HIDWORD(v955) ^ 0xB1B54A58;
                    v540 = v547;
                    v812 = v572;
                    *(v537 - 4) = v816;
                    v816 = __ROR4__(v816, 8);
                    *v537 = v812;
                    v537 += 8;
                    v812 = __ROR4__(v812, 8);
                    *(v537 - 13) = v816;
                    v816 = __ROR4__(v816, 8);
                    *(v537 - 9) = v812;
                    v812 = __ROR4__(v812, 8);
                    *(v537 - 14) = v816;
                    v816 = __ROR4__(v816, 8);
                    *(v537 - 10) = v812;
                    v812 = __ROR4__(v812, 8);
                    *(v537 - 15) = v816;
                    *(v537 - 11) = v812;
                    v523 = __ROR4__(v816, 8);
                    v524 = __ROR4__(v812, 8);
                    v816 = v523;
                    v812 = v524;
                    --v538;
                  }
                  while ( v538 );
                  v521 = v800;
                  v7 = v795;
                  v503 = v831;
                  v516 = v842;
                  v519 = v808;
                  v518 = v868;
                }
                *(_QWORD *)(v519 + v518) = v521;
                v573 = v828;
                v933 = v828;
                v887 = (LPVOID)v518;
                v934 = &qword_180678920;
                v935 = 8LL;
                v937 = 160LL;
                v936 = (__int64 *)xmmword_1806787E0;
                v574 = GetProcessHeap();
                v575 = HeapAlloc(v574, 8u, 0x30uLL);
                v576 = v575;
                if ( v575 )
                {
                  *v575 = v573;
                  v577 = GetProcessHeap();
                  v578 = HeapAlloc(v577, 8u, v573);
                  if ( v578 )
                  {
                    *((_QWORD *)v576 + 1) = v578;
                    memcpy_0(v578, (const void *)v518, v573);
                    v576[4] = 160;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, 0xA0uLL);
                    v518 = 0LL;
                    if ( !v580 )
                      goto LABEL_734;
                    *((_QWORD *)v576 + 3) = v580;
                    *v580 = xmmword_1806787E0[0];
                    v580[1] = xmmword_1806787E0[1];
                    v580[2] = xmmword_1806787E0[2];
                    v580[3] = xmmword_1806787E0[3];
                    v580[4] = xmmword_1806787E0[4];
                    v580[5] = xmmword_1806787E0[5];
                    v580[6] = xmmword_1806787E0[6];
                    v580[7] = xmmword_1806787E0[7];
                    v580[8] = xmmword_1806787E0[8];
                    v580[9] = xmmword_1806787E0[9];
                    v576[8] = 8;
                    v581 = GetProcessHeap();
                    v582 = HeapAlloc(v581, 8u, 8uLL);
                    if ( v582 )
                    {
                      *((_QWORD *)v576 + 5) = v582;
                      v516 = v576;
                      *v582 = qword_180678920;
                      v517 = 0;
                      v576 = 0LL;
                    }
                    else
                    {
LABEL_734:
                      v517 = -1073741801;
                    }
                  }
                  else
                  {
                    v517 = -1073741801;
                    v518 = 0LL;
                  }
                  if ( v576 )
                  {
                    v583 = (void *)*((_QWORD *)v576 + 1);
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      *((_QWORD *)v576 + 1) = 0LL;
                    }
                    v585 = (void *)*((_QWORD *)v576 + 3);
                    if ( v585 )
                    {
                      v586 = GetProcessHeap();
                      HeapFree(v586, 0, v585);
                      *((_QWORD *)v576 + 3) = 0LL;
                    }
                    v518 = *((_QWORD *)v576 + 5);
                    if ( v518 )
                    {
                      v587 = GetProcessHeap();
                      HeapFree(v587, 0, (LPVOID)v518);
                      v518 = 0LL;
                      *((_QWORD *)v576 + 5) = 0LL;
                    }
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v576);
                  }
                }
                else
                {
                  v517 = -1073741801;
                  v518 = 0LL;
                }
                if ( v517 >= 0 )
                {
                  v874 = v516;
                  v516 = (_QWORD *)v518;
                }
              }
              else
              {
                v517 = -1073741823;
              }
              v589 = v887;
              if ( v887 )
              {
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v589);
                v887 = (LPVOID)v518;
              }
              if ( v516 )
              {
                v591 = (void *)v516[1];
                if ( v591 )
                {
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v591);
                  v516[1] = v518;
                }
                v593 = (void *)v516[3];
                if ( v593 )
                {
                  v594 = GetProcessHeap();
                  HeapFree(v594, 0, v593);
                  v516[3] = v518;
                }
                v595 = (void *)v516[5];
                if ( v595 )
                {
                  v596 = GetProcessHeap();
                  HeapFree(v596, 0, v595);
                  v516[5] = v518;
                }
                v597 = GetProcessHeap();
                HeapFree(v597, 0, v516);
              }
            }
            else
            {
              v517 = -1073741811;
              v518 = 0LL;
            }
            v515 = v517 | 0x10000000;
            if ( v515 < 0 )
              goto LABEL_992;
            v598 = (const void **)v874;
            dwBytes = 4;
            v599 = RtlUIntAdd(4u, *(_DWORD *)v874, &dwBytes);
            if ( v599 < 0
              || (v599 = RtlUIntAdd(dwBytes, v600, &dwBytes), v599 < 0)
              || (v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v598 + 4), &dwBytes), v599 < 0)
              || (v599 = RtlUIntAdd(dwBytes, v601, &dwBytes), v599 < 0) )
            {
              v602 = v851;
            }
            else
            {
              v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v598 + 8), &dwBytes);
              v602 = v851;
              if ( v599 >= 0 )
                v602 = dwBytes;
              v851 = v602;
            }
            if ( v599 >= 0 )
            {
              v603 = v602;
              v604 = GetProcessHeap();
              v605 = HeapAlloc(v604, 8u, v603);
              if ( v605 )
              {
                *v605 = *(_DWORD *)v598;
                v801 = (SIZE_T)v605;
                v599 = RtlULongLongAdd((unsigned __int64)v605, 4LL, &v801);
                if ( v599 >= 0 )
                {
                  memcpy_0((void *)v801, v598[1], *(unsigned int *)v598);
                  v599 = RtlULongLongAdd(v801, *(unsigned int *)v598, &v801);
                  if ( v599 >= 0 )
                  {
                    v606 = v801;
                    *(_DWORD *)v801 = *((_DWORD *)v598 + 4);
                    v599 = RtlULongLongAdd(v606, 4LL, &v801);
                    if ( v599 >= 0 )
                    {
                      memcpy_0((void *)v801, v598[3], *((unsigned int *)v598 + 4));
                      v599 = RtlULongLongAdd(v801, *((unsigned int *)v598 + 4), &v801);
                      if ( v599 >= 0 )
                      {
                        v607 = v801;
                        *(_DWORD *)v801 = *((_DWORD *)v598 + 8);
                        v599 = RtlULongLongAdd(v607, 4LL, &v801);
                        if ( v599 >= 0 )
                        {
                          memcpy_0((void *)v801, v598[5], *((unsigned int *)v598 + 8));
                          v599 = RtlULongLongAdd(v801, *((unsigned int *)v598 + 8), &v801);
                          if ( v599 >= 0 )
                          {
                            v823 = v605;
                            v605 = (_DWORD *)v518;
                            v818 = v851;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v605 )
                {
                  v608 = GetProcessHeap();
                  HeapFree(v608, 0, v605);
                }
              }
              else
              {
                v599 = -1073741801;
              }
            }
            v515 = v599 | 0x10000000;
            if ( v515 < 0 )
              goto LABEL_992;
            v938 = v518;
            v897 = v518;
            v939 = v518;
            v898 = v518;
            v850 = 8;
            v609 = RtlUIntAdd(8u, v802, &v850);
            v515 = v609 | 0x10000000;
            if ( v609 >= 0 )
            {
              v611 = (v850 + 7) & 0xFFFFFFF8;
              if ( v611 >= v850 )
              {
                v865 = (v850 + 7) & 0xFFFFFFF8;
                v612 = RtlUIntAdd(v611, v610, &v865);
                v613 = v866;
                v515 = v612;
                if ( v612 >= 0 )
                  v613 = v865;
                v866 = v613;
              }
              else
              {
                v515 = -1073741675;
              }
              if ( v515 < 0 )
                goto LABEL_992;
              if ( v821 == (LPVOID)v518 || (unsigned int)v820 <= 1 )
                goto LABEL_788;
              v614 = (unsigned int *)v821;
              v615 = v518;
              v955 = (unsigned __int64)v821;
              while ( 1 )
              {
                v616 = *v614;
                v515 = RtlULongLongAdd((unsigned __int64)v614, 4LL, &v955);
                if ( v515 < 0 )
                  break;
                v515 = RtlULongLongAdd(v955, v616, &v955);
                if ( v515 < 0 )
                  break;
                v614 = (unsigned int *)v955;
                if ( ++v615 )
                {
                  v617 = *(_DWORD *)v955;
                  v515 = RtlULongLongAdd(v955, 4LL, &v955);
                  if ( v515 >= 0 )
                  {
                    v618 = v955;
                    v897 = v617;
                    if ( !v617 )
                      v618 = v518;
                    v938 = v618;
                  }
                  break;
                }
              }
              if ( v515 < 0 )
                goto LABEL_992;
              if ( (unsigned int)v820 <= 2 )
              {
LABEL_788:
                v515 = -1073741811;
              }
              else
              {
                v619 = (unsigned int *)v821;
                v620 = v518;
                v955 = (unsigned __int64)v821;
                while ( 1 )
                {
                  v621 = *v619;
                  v515 = RtlULongLongAdd((unsigned __int64)v619, 4LL, &v955);
                  if ( v515 < 0 )
                    break;
                  v515 = RtlULongLongAdd(v955, v621, &v955);
                  if ( v515 < 0 )
                    break;
                  v619 = (unsigned int *)v955;
                  if ( (unsigned int)++v620 >= 2 )
                  {
                    v623 = *(_DWORD *)v955;
                    v515 = RtlULongLongAdd(v955, 4LL, &v955);
                    if ( v515 >= 0 )
                    {
                      v624 = v955;
                      v898 = v623;
                      if ( !v623 )
                        v624 = v518;
                      v939 = v624;
                    }
                    break;
                  }
                }
                if ( v515 < 0 )
                  goto LABEL_992;
                dwBytes = 4;
                v515 = RtlUIntAdd(4u, v622, &dwBytes);
                if ( v515 < 0
                  || (v515 = RtlUIntAdd(dwBytes, v625, &dwBytes), v515 < 0)
                  || (v515 = RtlUIntAdd(dwBytes, v626, &dwBytes), v515 < 0)
                  || (v515 = RtlUIntAdd(dwBytes, 4, &dwBytes), v515 < 0) )
                {
                  v628 = v871;
                }
                else
                {
                  v515 = RtlUIntAdd(dwBytes, v627, &dwBytes);
                  v628 = v871;
                  if ( v515 >= 0 )
                    v628 = dwBytes;
                  v871 = v628;
                }
                if ( v515 < 0 )
                  goto LABEL_992;
                if ( v628 > 0x400000 )
                {
                  v515 = -2147418113;
LABEL_992:
                  v763 = v799;
                  LODWORD(v3) = 0;
                  if ( v799 )
                  {
                    v764 = GetProcessHeap();
                    HeapFree(v764, 0, v763);
                  }
                  v765 = v874;
                  if ( v874 )
                  {
                    v766 = (void *)*((_QWORD *)v874 + 1);
                    if ( v766 )
                    {
                      v767 = GetProcessHeap();
                      HeapFree(v767, 0, v766);
                      v765[1] = 0LL;
                    }
                    v768 = (void *)v765[3];
                    if ( v768 )
                    {
                      v769 = GetProcessHeap();
                      HeapFree(v769, 0, v768);
                      v765[3] = 0LL;
                    }
                    v770 = (void *)v765[5];
                    if ( v770 )
                    {
                      v771 = GetProcessHeap();
                      HeapFree(v771, 0, v770);
                      v765[5] = 0LL;
                    }
                    v772 = GetProcessHeap();
                    HeapFree(v772, 0, v765);
                    v874 = 0LL;
                  }
                  v773 = v823;
                  if ( v823 )
                  {
                    v774 = GetProcessHeap();
                    HeapFree(v774, 0, v773);
                  }
                  v775 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v776 = GetProcessHeap();
                    HeapFree(v776, 0, v775);
                  }
                  if ( v503 )
                  {
                    v777 = (void *)v503[1];
                    if ( v777 )
                    {
                      v778 = GetProcessHeap();
                      HeapFree(v778, 0, v777);
                      v503[1] = 0LL;
                    }
                    v779 = (void *)v503[3];
                    if ( v779 )
                    {
                      v780 = GetProcessHeap();
                      HeapFree(v780, 0, v779);
                      v503[3] = 0LL;
                    }
                    v781 = (void *)v503[5];
                    if ( v781 )
                    {
                      v782 = GetProcessHeap();
                      HeapFree(v782, 0, v781);
                      v503[5] = 0LL;
                    }
                    v783 = GetProcessHeap();
                    HeapFree(v783, 0, v503);
                  }
                  v784 = v836;
                  if ( v836 )
                  {
                    v785 = GetProcessHeap();
                    HeapFree(v785, 0, v784);
                  }
                  if ( v515 >= 0 )
                  {
                    if ( (_DWORD)v872 )
                    {
                      v786 = (unsigned int *)v873;
                      if ( v873 )
                      {
                        pcchLength = (size_t)v873;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v873, 4LL, &pcchLength) >= 0 )
                        {
                          v789 = (int *)pcchLength;
                          v941 = v788;
                          if ( !v788 )
                            v789 = 0LL;
                          v952 = v789;
                          if ( v788 == 4 )
                          {
                            v853 = *v789;
                            if ( v853 >= 0 && v787 > 1 )
                            {
                              v799 = v786;
                              v790 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v786, v790, (unsigned __int64 *)&v799) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v799, *v786, (unsigned __int64 *)&v799) >= 0 )
                              {
                                if ( v791 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v799, v790, (unsigned __int64 *)&v799) >= 0 )
                                  {
                                    v793 = v799;
                                    v912 = v792;
                                    if ( !v792 )
                                      v793 = 0LL;
                                    v953 = v793;
                                    if ( v792 == 8 )
                                      v954 = *v793;
                                  }
                                  break;
                                }
                                v786 = (unsigned int *)v799;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = v804;
                  v76 = v803;
                  goto LABEL_644;
                }
                v826 = v628;
              }
            }
            if ( v515 < 0 )
              goto LABEL_992;
            v629 = v826;
            v630 = GetProcessHeap();
            v631 = HeapAlloc(v630, 8u, v629);
            v632 = v631;
            if ( !v631 )
            {
              v515 = -805306345;
              goto LABEL_992;
            }
            pcchLength = (size_t)v631;
            if ( !v823 )
            {
              v515 = -2147024809;
              goto LABEL_992;
            }
            v944[0] = v823;
            v945 = v818;
            v946 = v826;
            v944[1] = v631;
            v947 = v518;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v636 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v944);
              v634 = v826;
              v515 = v636 | 0x10000000;
              if ( v636 >= 0 )
                v634 = v946;
              v826 = v634;
            }
            else
            {
              LastError = GetLastError();
              v515 = LastError;
              if ( LastError > 0 )
                v515 = (unsigned __int16)LastError | 0x80070000;
              if ( v515 >= 0 )
                v515 = -2147467259;
              v634 = v826;
            }
            if ( v515 == -805306333 )
            {
              v515 = -2147024774;
              goto LABEL_992;
            }
            if ( v515 < 0 )
              goto LABEL_992;
            v835 = (void *)v518;
            if ( v634 < 4 )
              goto LABEL_840;
            v638 = (unsigned int)*v632;
            LODWORD(v802) = *v632;
            v639 = -1LL;
            if ( v632 + 1 >= v632 )
              v639 = (unsigned __int64)(v632 + 1);
            v637 = v632 + 1 < v632 ? 0xC0000095 : 0;
            if ( v632 + 1 >= v632 )
            {
              if ( v634 - 4 < (unsigned int)v638 )
                goto LABEL_840;
              v640 = -1LL;
              if ( v639 + v638 >= v639 )
                v640 = v639 + v638;
              v637 = v639 + v638 < v639 ? 0xC0000095 : 0;
              if ( v639 + v638 >= v639 )
              {
                v641 = -1;
                if ( (unsigned int)v638 < 0xFFFFFFFC )
                  v641 = v638 + 4;
                v637 = (unsigned int)v638 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v638 + 4) >= 4 )
                {
                  if ( v634 - v641 >= 4 )
                  {
                    v642 = *(unsigned int *)v640;
                    LODWORD(v801) = *(_DWORD *)v640;
                    v518 = -1LL;
                    if ( v640 + 4 >= v640 )
                      v518 = v640 + 4;
                    v637 = v640 + 4 < v640 ? 0xC0000095 : 0;
                    if ( v640 + 4 < v640 )
                      goto LABEL_860;
                    v643 = v641 + 4;
                    v644 = -1;
                    if ( v641 + 4 >= v641 )
                      v644 = v641 + 4;
                    v637 = v643 < v641 ? 0xC0000095 : 0;
                    if ( v643 < v641 )
                      goto LABEL_860;
                    if ( v634 - v644 >= (unsigned int)v642 )
                    {
                      v646 = -1LL;
                      if ( v642 + v518 >= v518 )
                        v646 = v642 + v518;
                      v637 = v642 + v518 < v518 ? 0xC0000095 : 0;
                      if ( v642 + v518 < v518 )
                        goto LABEL_860;
                      v647 = v642 + v644;
                      v648 = -1;
                      if ( (unsigned int)v642 + v644 >= v644 )
                        v648 = v642 + v644;
                      v637 = v647 < v644 ? 0xC0000095 : 0;
                      if ( v647 < v644 )
                        goto LABEL_860;
                      if ( v634 - v648 >= 4 )
                      {
                        v649 = *(_DWORD *)v646;
                        LODWORD(v837) = *(_DWORD *)v646;
                        v650 = -1LL;
                        if ( v646 + 4 >= v646 )
                          v650 = v646 + 4;
                        v637 = v646 + 4 < v646 ? 0xC0000095 : 0;
                        v828 = v650;
                        if ( v646 + 4 < v646 )
                          goto LABEL_860;
                        v651 = v648 + 4;
                        v652 = -1;
                        if ( v648 + 4 >= v648 )
                          v652 = v648 + 4;
                        v637 = v651 < v648 ? 0xC0000095 : 0;
                        if ( v651 < v648 )
                          goto LABEL_860;
                        if ( v634 - v652 >= v649 )
                        {
                          v653 = v652 + v649;
                          v654 = -1;
                          if ( v652 + v649 >= v652 )
                            v654 = v652 + v649;
                          v637 = v653 < v652 ? 0xC0000095 : 0;
                          if ( v653 < v652 )
                            goto LABEL_860;
                          if ( v634 == v654 && v649 + (_DWORD)v642 + (_DWORD)v638 + 12LL == v634 )
                          {
                            v655 = GetProcessHeap();
                            v656 = HeapAlloc(v655, 8u, 0x30uLL);
                            v657 = v656;
                            if ( !v656 )
                            {
                              v637 = -1073741801;
                              v518 = 0LL;
LABEL_908:
                              v503 = v835;
                              v678 = 0LL;
                              if ( v637 < 0 )
                              {
                                v678 = v835;
                                v503 = 0LL;
                              }
                              v831 = v503;
                              if ( v678 )
                              {
                                v679 = (void *)v678[1];
                                if ( v679 )
                                {
                                  v680 = GetProcessHeap();
                                  HeapFree(v680, 0, v679);
                                  v678[1] = 0LL;
                                }
                                v681 = (void *)v678[3];
                                if ( v681 )
                                {
                                  v682 = GetProcessHeap();
                                  HeapFree(v682, 0, v681);
                                  v678[3] = 0LL;
                                }
                                v683 = (void *)v678[5];
                                if ( v683 )
                                {
                                  v684 = GetProcessHeap();
                                  HeapFree(v684, 0, v683);
                                  v678[5] = 0LL;
                                }
                                v685 = GetProcessHeap();
                                HeapFree(v685, 0, v678);
                                v831 = v503;
                              }
                              goto LABEL_861;
                            }
                            if ( v639 )
                            {
                              v658 = v802;
                              *(_DWORD *)v657 = v802;
                              v659 = v658;
                              v660 = GetProcessHeap();
                              v661 = HeapAlloc(v660, 8u, (unsigned int)v659);
                              if ( !v661 )
                              {
LABEL_887:
                                v637 = -1073741801;
                                v518 = 0LL;
                                goto LABEL_900;
                              }
                              v657[1] = v661;
                              memcpy_0(v661, (const void *)v639, v659);
                            }
                            else
                            {
                              *(_DWORD *)v656 = 0;
                              v656[1] = 0LL;
                            }
                            if ( v518 )
                            {
                              v662 = v801;
                              *((_DWORD *)v657 + 4) = v801;
                              v663 = v662;
                              v664 = GetProcessHeap();
                              v665 = HeapAlloc(v664, 8u, v663);
                              if ( !v665 )
                                goto LABEL_887;
                              v657[3] = v665;
                              memcpy_0(v665, (const void *)v518, v663);
                              v518 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v657 + 4) = 0;
                              v657[3] = 0LL;
                            }
                            v666 = (const void *)v828;
                            if ( v828 )
                            {
                              v667 = v837;
                              *((_DWORD *)v657 + 8) = v837;
                              v668 = v667;
                              v669 = GetProcessHeap();
                              v670 = HeapAlloc(v669, 8u, (unsigned int)v668);
                              if ( !v670 )
                              {
                                v637 = -1073741801;
                                goto LABEL_900;
                              }
                              v657[5] = v670;
                              memcpy_0(v670, v666, v668);
                            }
                            else
                            {
                              *((_DWORD *)v657 + 8) = 0;
                              v657[5] = 0LL;
                            }
                            v835 = v657;
                            v637 = 0;
                            v657 = 0LL;
LABEL_900:
                            if ( v657 )
                            {
                              v671 = (void *)v657[1];
                              if ( v671 )
                              {
                                v672 = GetProcessHeap();
                                HeapFree(v672, 0, v671);
                                v657[1] = 0LL;
                              }
                              v673 = (void *)v657[3];
                              if ( v673 )
                              {
                                v674 = GetProcessHeap();
                                HeapFree(v674, 0, v673);
                                v657[3] = 0LL;
                              }
                              v675 = (void *)v657[5];
                              if ( v675 )
                              {
                                v676 = GetProcessHeap();
                                HeapFree(v676, 0, v675);
                                v657[5] = 0LL;
                              }
                              v677 = GetProcessHeap();
                              HeapFree(v677, 0, v657);
                            }
                            goto LABEL_908;
                          }
                        }
                      }
                    }
                    v637 = -1073741762;
LABEL_860:
                    v518 = 0LL;
                    goto LABEL_861;
                  }
LABEL_840:
                  v637 = -1073741762;
                }
              }
            }
LABEL_861:
            v515 = v637 | 0x10000000;
            if ( v515 < 0 )
              goto LABEL_992;
            v904 = v518;
            v645 = (_DWORD *)v518;
            v860 = (_DWORD *)v518;
            if ( !v503 || (v686 = v503[1], (v842 = (__int64 *)v686) == 0LL) || !*(_DWORD *)v503 )
            {
              v515 = -805306355;
              goto LABEL_992;
            }
            v687 = *(unsigned int *)v503;
            dwBytes_4 = 0;
            if ( !v687 )
              goto LABEL_954;
            v688 = v687 - 8;
            v868 = v688;
            v689 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v688);
            v691 = 0;
            v822 = (SIZE_T)v689;
            v692 = v689;
            if ( !v689 )
            {
              v645 = v860;
              goto LABEL_954;
            }
            v955 = 0x7F1137FAB69605ELL;
            v814 = 0;
            LOBYTE(v690) = 0;
            LOBYTE(v800) = 0;
            v693 = (unsigned __int8 *)v686;
            v807 = 0;
            v694 = v692;
            v695 = v688 & 7;
            if ( (v688 & 7) != 0 )
            {
              v696 = 0;
              v810 = -1;
              v697 = 0;
              v825 = 0;
              v698 = 56;
              do
              {
                v699 = v693 + 1;
                v700 = *v693;
                if ( v691 >= 4 )
                  v697 |= v700 << v698;
                else
                  v696 |= v700 << (v698 - 32);
                ++v691;
                v698 -= 8;
                v693 = v699;
              }
              while ( v691 < (int)v695 );
              v825 = v697;
              v807 = v696;
              v701 = v697 ^ 0x699A899C;
              v810 = v701;
              v702 = v696 ^ 0x92F65A5;
              v703 = 0;
              v814 = v696 ^ 0x92F65A5;
              if ( (v688 & 7) != 0 )
              {
                do
                {
                  if ( v703 >= 4 )
                  {
                    v701 = __ROL4__(v701, 8);
                    v704 = v701;
                  }
                  else
                  {
                    v702 = __ROL4__(v702, 8);
                    v704 = v702;
                  }
                  ++v703;
                  *(_BYTE *)v694 = v704;
                  v694 = (DirectUI *)((char *)v694 + 1);
                }
                while ( v703 < (int)v695 );
                v702 = v814;
                v701 = v810;
              }
              if ( v695 <= 4 )
              {
                v705 = 0;
                v810 = 0;
                if ( v695 < 4 )
                {
                  v702 = v702 >> (8 * (4 - v695)) << (8 * (4 - v695));
                  v814 = v702;
                }
LABEL_940:
                v828 = v688 >> 3;
                if ( v688 >> 3 )
                {
                  v706 = HIDWORD(v955);
                  v707 = (char *)v694 + 7;
                  LODWORD(v690) = v807;
                  v708 = v693 + 2;
                  v709 = v828;
                  LODWORD(v802) = WORD2(v955);
                  v710 = HIWORD(HIDWORD(v955));
                  LODWORD(v837) = HIDWORD(v955) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v801) = WORD1(v955);
                  do
                  {
                    v711 = *(v708 - 1) | (*(v708 - 2) << 8);
                    v712 = v708[2] << 8;
                    v713 = *v708;
                    v708 += 8;
                    v714 = *(v708 - 7) | ((v713 | (v711 << 8)) << 8);
                    v715 = v714 ^ v702;
                    v716 = *(v708 - 3) | ((*(v708 - 4) | ((*(v708 - 5) | v712) << 8)) << 8);
                    v717 = v715 ^ v716 ^ v705 ^ v706 ^ 0xAB69605E;
                    v718 = (__ROL4__(v717, 10) + v802 * __ROL4__(v717 + 1419157410, 5)) ^ v715;
                    v719 = (WORD1(v955) * __ROR4__(v718 + v706, 9) - __ROL4__(v718, 2)) ^ v717;
                    v720 = (dwBytes * (v719 - v802) - (v719 >> 13)) ^ v718;
                    v721 = (v710 * __ROL4__(v720 ^ WORD1(v955), 6) - __ROL4__(v720, 2)) ^ v719;
                    v722 = (v706 - (v721 ^ 0xAB69605E)) ^ v720;
                    v723 = (v801 * (v722 ^ v802)) ^ __ROR4__(v722, 6) ^ v721;
                    v724 = (__ROL4__(v723, 2) + dwBytes * __ROR4__(v723 + v706, 15)) ^ v722;
                    v725 = (v710 * __ROR4__(v724 + 1419157410, 14) - __ROL4__(v724, 8)) ^ v723;
                    v726 = __ROR4__(v725, 10) ^ (v802 * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                    v727 = (v726 >> 10) ^ (WORD1(v955) * (v726 ^ v710)) ^ v725;
                    v728 = (v710 * (dwBytes + __ROR4__(~v727, 5))) ^ v726;
                    v729 = (v728 - v710) ^ 0xAB69605E ^ v727;
                    v730 = ((v729 >> 2) + v802 * __ROL4__(v729 ^ v710, 2)) ^ v728;
                    v731 = (__ROL4__(v730, 7) + WORD1(v955) * __ROR4__(v730 - v706, 6)) ^ v729;
                    v732 = (dwBytes * (v731 ^ v802) + __ROR4__(v731, 9)) ^ v730;
                    v733 = (__ROL4__(v732, 7) + v710 * __ROL4__(v732 ^ WORD1(v955), 5)) ^ v731;
                    v734 = v733 ^ v837 ^ v732;
                    v735 = (v802 * (__ROR4__(v734, 3) - WORD1(v955))) ^ v733;
                    v736 = (dwBytes * __ROR4__(v735 - v706, 1) - __ROR4__(v735, 6)) ^ v734;
                    v737 = (__ROL4__(v736, 14) + v710 * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                    v738 = (v802 * __ROL4__(v737 - 1419157410, 15) - __ROR4__(v737, 14)) ^ v736;
                    v739 = (v738 >> 3) ^ (WORD1(v955) * (v738 ^ dwBytes)) ^ v737;
                    v810 = v825 ^ v739;
                    v825 = v716;
                    v740 = (unsigned int)v690 ^ __ROL4__(v739, 2) ^ (dwBytes * __ROL4__(v739 ^ v706, 4));
                    v690 = (void *)v714;
                    v814 = v740 ^ v738;
                    *(v707 - 4) = v740 ^ v738;
                    v814 = __ROR4__(v814, 8);
                    *v707 = v810;
                    v707 += 8;
                    v810 = __ROR4__(v810, 8);
                    *(v707 - 13) = v814;
                    v814 = __ROR4__(v814, 8);
                    *(v707 - 9) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v707 - 14) = v814;
                    v814 = __ROR4__(v814, 8);
                    *(v707 - 10) = v810;
                    v810 = __ROR4__(v810, 8);
                    *(v707 - 15) = v814;
                    *(v707 - 11) = v810;
                    v702 = __ROR4__(v814, 8);
                    v705 = __ROR4__(v810, 8);
                    v814 = v702;
                    v810 = v705;
                    --v709;
                  }
                  while ( v709 );
                  LOBYTE(v690) = v800;
                  v7 = v795;
                  v503 = v831;
                  v688 = v868;
                  v692 = (DirectUI *)v822;
                }
                for ( j = 0LL; j < v688; ++j )
                  LOBYTE(v690) = *((_BYTE *)v692 + j) ^ (unsigned __int8)v690;
                if ( (unsigned __int8)v690 == *(__int64 *)((char *)v842 + v688) )
                {
                  v742 = dwBytes_4;
                  v645 = v692;
                  v860 = v692;
                  v692 = 0LL;
                  v904 = v688;
                }
                else
                {
                  v645 = v860;
                  v742 = -1073425151;
                }
                if ( v692 )
                {
                  DirectUI::HFree(v692, v690);
                  v645 = v860;
                }
                if ( v742 >= 0 )
                {
                  v743 = v904;
                  v744 = v645;
                  v836 = v645;
                  v515 = 0x10000000;
                  v645 = 0LL;
                  v846 = v904;
                  v860 = 0LL;
                  goto LABEL_955;
                }
LABEL_954:
                v743 = v846;
                v515 = -805306367;
                v744 = v836;
LABEL_955:
                if ( v645 )
                {
                  v745 = GetProcessHeap();
                  HeapFree(v745, 0, v645);
                  v743 = v846;
                  v860 = 0LL;
                }
                if ( v515 < 0 )
                  goto LABEL_992;
                dwBytes = 0;
                v831 = v744;
                if ( v743 >= 4 )
                {
                  LODWORD(v801) = *v744;
                  v746 = RtlULongLongAdd((unsigned __int64)v744, 4LL, (unsigned __int64 *)&v831);
                  if ( v746 < 0 )
                    goto LABEL_991;
                  v746 = RtlUIntAdd(0, 4, &dwBytes);
                  if ( v746 < 0 )
                    goto LABEL_991;
                  if ( v747 - dwBytes >= 4 )
                  {
                    v748 = *(unsigned int *)v831;
                    v746 = RtlULongLongAdd((unsigned __int64)v831, 4LL, (unsigned __int64 *)&v831);
                    if ( v746 < 0 )
                      goto LABEL_991;
                    v746 = RtlUIntAdd(dwBytes, v749, &dwBytes);
                    if ( v746 < 0 )
                      goto LABEL_991;
                    if ( v750 - dwBytes >= (unsigned int)v748 )
                    {
                      v746 = RtlUIntAdd(dwBytes, v748, &dwBytes);
                      if ( v746 < 0 )
                        goto LABEL_991;
                      v753 = v831;
                      if ( (char *)v744 + v751 >= (char *)v831 + v748
                        && (unsigned __int64)v744 + v751 - v748 - (_QWORD)v831 < 8 )
                      {
                        v825 = (int)v752;
                        v754 = v752;
                        v746 = (int)v752;
                        if ( !v831 )
                          goto LABEL_980;
                        v746 = RtlULongLongAdd((unsigned __int64)v831, (unsigned int)v748, &v828);
                        if ( v746 < 0 )
                          goto LABEL_988;
                        v756 = v828;
                        if ( (unsigned __int64)v753 < v828 )
                        {
                          do
                          {
                            v746 = RtlULongLongAdd(v755, 4LL, &v828);
                            if ( v746 < 0 )
                              goto LABEL_991;
                            if ( v828 > v758 )
                              goto LABEL_983;
                            v759 = RtlUIntAdd(4u, *v757, (unsigned int *)&v802);
                            v746 = v759;
                            if ( v759 >= 0 )
                              v761 = v802;
                            v899 = v761;
                            if ( v759 < 0 )
                              goto LABEL_991;
                            v746 = RtlULongLongAdd(v760, v761, &v868);
                            if ( v746 < 0 )
                              goto LABEL_991;
                            v755 = v868;
                            if ( v868 > v756 )
                              goto LABEL_983;
                            ++v825;
                          }
                          while ( v868 < v756 );
                        }
                        if ( v755 == v756 )
                        {
LABEL_980:
                          if ( (_DWORD)v748 )
                          {
                            v762 = GetProcessHeap();
                            v754 = HeapAlloc(v762, 8u, v748);
                            if ( !v754 )
                            {
                              v746 = -1073741801;
                              goto LABEL_988;
                            }
                            v746 = 0;
                          }
                          if ( v753 )
                            memcpy_0(v754, v753, v748);
                          v872 = __PAIR64__(v748, v825);
                          v873 = v754;
LABEL_988:
                          if ( v746 < 0 || (_DWORD)v801 == (_DWORD)v872 )
                            goto LABEL_991;
                          goto LABEL_990;
                        }
LABEL_983:
                        v746 = -1073741811;
LABEL_991:
                        v515 = v746 | 0x10000000;
                        goto LABEL_992;
                      }
                    }
                  }
                }
LABEL_990:
                v746 = -1073741762;
                goto LABEL_991;
              }
              v705 = v701 >> (8 * (8 - v695)) << (8 * (8 - v695));
            }
            else
            {
              v705 = 0;
              v702 = 0;
            }
            v810 = v705;
            goto LABEL_940;
          }
        }
      }
LABEL_641:
      v75 = v79;
LABEL_642:
      v76 = v803;
LABEL_643:
      LODWORD(v3) = 0;
LABEL_644:
      v820 = 0LL;
      v469 = v821;
      if ( v821 )
      {
        v470 = GetProcessHeap();
        HeapFree(v470, 0, v469);
        v821 = 0LL;
      }
      v872 = 0LL;
      v471 = v873;
      if ( v873 )
      {
        v472 = GetProcessHeap();
        HeapFree(v472, 0, v471);
        v873 = 0LL;
      }
      if ( v75 )
      {
        v473 = GetProcessHeap();
        HeapFree(v473, 0, v75);
      }
      if ( v76 )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, v76);
      }
      goto LABEL_652;
    }
    memcpy_0(v14, v943, v908);
    v16 = v908;
    v802 = v15;
    v900 = __rdtsc();
    dwBytes = 0;
    v17 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v18 = v827;
    v7 = v17;
    v795 = v17;
    if ( v17 >= 0 )
      v18 = dwBytes_4;
    v827 = v18;
    if ( v17 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd(0, v18, &dwBytes);
    v7 = v19 | 0x10000000;
    v795 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_28;
    v20 = RtlUIntAdd(4u, v12, &dwBytes_4);
    v795 = v20;
    v7 = v20;
    if ( v20 >= 0 )
      v21 = dwBytes_4;
    v827 = v21;
    if ( v20 < 0 )
      goto LABEL_28;
    v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
    v7 = v23 | v22;
    v795 = v23 | v22;
    if ( (v23 | v22) < 0 )
      goto LABEL_28;
    v24 = RtlUIntAdd(4u, v16, &dwBytes_4);
    v795 = v24;
    v7 = v24;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v827 = v25;
    if ( v24 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v7 = v27 | v26;
    v795 = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(4u, 8, &dwBytes_4);
    v795 = v28;
    v7 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v827 = v29;
    if ( v28 < 0 || (v30 = RtlUIntAdd(dwBytes, v29, &dwBytes), v7 = v32 | v30, v795 = v32 | v30, (v32 | v30) < 0) )
    {
LABEL_28:
      v8 = v3;
      goto LABEL_8;
    }
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v31, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_27:
      v795 = v7;
      goto LABEL_28;
    }
    v33 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v795 = v33;
    v7 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v827 = v34;
    if ( v33 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v7 = v35 | 0x10000000;
    v795 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_28;
    v36 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v795 = v36;
    v7 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v827 = v37;
    if ( v36 < 0 )
      goto LABEL_28;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v7 = v39 | v38;
    v795 = v39 | v38;
    if ( (v39 | v38) < 0 )
      goto LABEL_28;
    v40 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v795 = v40;
    v7 = v40;
    if ( v40 >= 0 )
      v41 = dwBytes_4;
    v827 = v41;
    if ( v40 < 0 )
      goto LABEL_28;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v7 = v43 | v42;
    v795 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_28;
    HIDWORD(v805) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    if ( !v46 )
    {
      v7 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v46;
    LODWORD(v805) = 0;
    v877 = 0;
    v7 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v829);
    v795 = v7;
    if ( v7 < 0 )
      goto LABEL_28;
    if ( v47 + 2 > (_DWORD *)((char *)v47 + HIDWORD(v805)) )
    {
LABEL_45:
      v7 = -1073741789;
      goto LABEL_27;
    }
    v48 = v829;
    *v47 = 4;
    *v48 = v877;
    v49 = v805 + 1;
    LODWORD(v805) = v805 + 1;
    if ( (_DWORD)v12 )
    {
      if ( !lpMem )
      {
        v50 = 4LL;
        v51 = RtlUIntAdd(4u, v12, &dwBytes_4);
        v52 = v849;
        v3 = 0LL;
        v795 = v51;
        v7 = v51;
        if ( v51 >= 0 )
          v52 = dwBytes_4;
        v849 = v52;
        if ( v51 >= 0 )
        {
          v795 = RtlUIntAdd(HIDWORD(v805), v52, (unsigned int *)&v805 + 1);
          v7 = v795;
          if ( v795 >= 0 )
          {
            LODWORD(v805) = v805 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v7 < 0 )
        {
LABEL_84:
          v8 = (void *)v801;
          goto LABEL_85;
        }
LABEL_65:
        if ( v16 )
        {
          if ( lpMem )
          {
            v63 = (int *)lpMem;
            v808 = (size_t)lpMem;
            if ( (_DWORD)v805 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(v50, *v63, &dwBytes_4);
                v795 = v64;
                v7 = v64;
                if ( v64 >= 0 )
                  v66 = dwBytes_4;
                v848 = v66;
                if ( v64 < 0 )
                  break;
                v795 = RtlULongLongAdd(v65, v66, &v808);
                v7 = v795;
                if ( v795 < 0 )
                  break;
                v63 = (int *)v808;
                if ( v67 + 1 >= (unsigned int)v805 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v795 = RtlULongLongAdd((unsigned __int64)v63, v50, (unsigned __int64 *)&v829);
              v7 = v795;
              if ( v795 >= 0 )
              {
                if ( (char *)v68 + v16 + 4 > (char *)lpMem + HIDWORD(v805) )
                  goto LABEL_82;
                v102 = v835;
                v103 = v829;
                *v68 = v16;
                memcpy_0(v103, v102, v16);
                LODWORD(v805) = v805 + 1;
              }
            }
          }
          else
          {
            v61 = RtlUIntAdd(v50, v16, &dwBytes_4);
            v62 = v848;
            v7 = v61;
            v795 = v61;
            if ( v61 >= 0 )
              v62 = dwBytes_4;
            v848 = v62;
            if ( v61 >= 0 )
            {
              v795 = RtlUIntAdd(HIDWORD(v805), v62, (unsigned int *)&v805 + 1);
              v7 = v795;
              if ( v795 >= 0 )
              {
                LODWORD(v805) = v805 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v7 = -1073741811;
          v795 = -1073741811;
        }
        if ( v7 < 0 )
          goto LABEL_84;
LABEL_117:
        v911 = v900;
        if ( lpMem )
        {
          v106 = (int *)lpMem;
          v808 = (size_t)lpMem;
          if ( (_DWORD)v805 )
          {
            while ( 1 )
            {
              v107 = RtlUIntAdd(v50, *v106, &dwBytes_4);
              v795 = v107;
              v7 = v107;
              if ( v107 >= 0 )
                v109 = dwBytes_4;
              v847 = v109;
              if ( v107 < 0 )
                break;
              v795 = RtlULongLongAdd(v108, v109, &v808);
              v7 = v795;
              if ( v795 < 0 )
                break;
              v106 = (int *)v808;
              if ( v110 + 1 >= (unsigned int)v805 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v795 = RtlULongLongAdd((unsigned __int64)v106, v50, (unsigned __int64 *)&v829);
            v7 = v795;
            if ( v795 >= 0 )
            {
              if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v805)) )
                goto LABEL_82;
              v112 = v829;
              *v111 = 8;
              *v112 = v911;
              LODWORD(v805) = v805 + 1;
            }
          }
        }
        else
        {
          v104 = RtlUIntAdd(v50, 8, &dwBytes_4);
          v105 = v847;
          v7 = v104;
          v795 = v104;
          if ( v104 >= 0 )
            v105 = dwBytes_4;
          v847 = v105;
          if ( v104 >= 0 )
          {
            v795 = RtlUIntAdd(HIDWORD(v805), v105, (unsigned int *)&v805 + 1);
            v7 = v795;
            if ( v795 >= 0 )
            {
              LODWORD(v805) = v805 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v105, &v808) < 0 )
        {
          v7 = -1073741762;
          goto LABEL_83;
        }
        v795 = RtlULongLongAdd(v808, 1LL, &v808);
        v7 = v795;
        if ( v795 >= 0 )
        {
          if ( 2 * (_DWORD)v808 )
          {
            if ( lpMem )
            {
              v115 = 0;
              v116 = (int *)lpMem;
              v808 = (size_t)lpMem;
              if ( (_DWORD)v805 )
              {
                while ( 1 )
                {
                  v117 = RtlUIntAdd(4u, *v116, &dwBytes_4);
                  v795 = v117;
                  v7 = v117;
                  if ( v117 >= 0 )
                    v120 = dwBytes_4;
                  v845 = v120;
                  if ( v117 < 0 )
                    break;
                  v795 = RtlULongLongAdd(v119, v120, &v808);
                  v7 = v795;
                  if ( v795 < 0 )
                  {
                    v50 = 4LL;
                    goto LABEL_156;
                  }
                  v116 = (int *)v808;
                  if ( ++v115 >= (unsigned int)v805 )
                    goto LABEL_149;
                }
                v50 = v118;
              }
              else
              {
LABEL_149:
                v50 = 4LL;
                v795 = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v829);
                v7 = v795;
                if ( v795 >= 0 )
                {
                  if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v805) )
                  {
                    v123 = v829;
                    *v121 = v122;
                    memcpy_0(v123, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v122);
                    LODWORD(v805) = v805 + 1;
                  }
                  else
                  {
                    v7 = -1073741789;
                    v795 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v113 = RtlUIntAdd(v50, 2 * (int)v808, &dwBytes_4);
              v114 = v845;
              v7 = v113;
              v795 = v113;
              if ( v113 >= 0 )
                v114 = dwBytes_4;
              v845 = v114;
              if ( v113 >= 0 )
              {
                v795 = RtlUIntAdd(HIDWORD(v805), v114, (unsigned int *)&v805 + 1);
                v7 = v795;
                if ( v795 >= 0 )
                {
                  LODWORD(v805) = v805 + 1;
                  v7 = 0;
                  v795 = 0;
                }
              }
            }
          }
          else
          {
            v7 = -1073741811;
            v795 = -1073741811;
          }
        }
LABEL_156:
        if ( v7 < 0 )
          goto LABEL_84;
        v878 = v855;
        if ( lpMem )
        {
          v126 = (int *)lpMem;
          v808 = (size_t)lpMem;
          if ( (_DWORD)v805 )
          {
            while ( 1 )
            {
              v127 = RtlUIntAdd(v50, *v126, &dwBytes_4);
              v795 = v127;
              v7 = v127;
              if ( v127 >= 0 )
                v129 = dwBytes_4;
              v843 = v129;
              if ( v127 < 0 )
                break;
              v795 = RtlULongLongAdd(v128, v129, &v808);
              v7 = v795;
              if ( v795 < 0 )
                break;
              v126 = (int *)v808;
              if ( v130 + 1 >= (unsigned int)v805 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            v795 = RtlULongLongAdd((unsigned __int64)v126, v50, (unsigned __int64 *)&v829);
            v7 = v795;
            if ( v795 >= 0 )
            {
              if ( v131 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v805)) )
                goto LABEL_171;
              v132 = v829;
              *v131 = v50;
              *v132 = v878;
              LODWORD(v805) = v805 + 1;
            }
          }
        }
        else
        {
          v124 = RtlUIntAdd(v50, v50, &dwBytes_4);
          v125 = v843;
          v7 = v124;
          v795 = v124;
          if ( v124 >= 0 )
            v125 = dwBytes_4;
          v843 = v125;
          if ( v124 >= 0 )
          {
            v795 = RtlUIntAdd(HIDWORD(v805), v125, (unsigned int *)&v805 + 1);
            v7 = v795;
            if ( v795 >= 0 )
            {
              LODWORD(v805) = v805 + 1;
LABEL_174:
              v852 = v50;
              if ( !lpMem )
              {
                v133 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v134 = v844;
                v7 = v133;
                v795 = v133;
                if ( v133 >= 0 )
                  v134 = dwBytes_4;
                v844 = v134;
                if ( v133 >= 0 )
                {
                  v795 = RtlUIntAdd(HIDWORD(v805), v134, (unsigned int *)&v805 + 1);
                  v7 = v795;
                  if ( v795 >= 0 )
                  {
                    LODWORD(v805) = v805 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v7 < 0 )
                  goto LABEL_84;
LABEL_190:
                v142 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v144 = v832;
                v7 = v142;
                v795 = v142;
                if ( v142 >= 0 )
                  v144 = dwBytes_4;
                v832 = v144;
                if ( v142 < 0 )
                  goto LABEL_215;
                dwBytes = v144;
                v145 = RtlUIntAdd(v143, 8, &dwBytes_4);
                v795 = v145;
                v147 = v146;
                v7 = v145;
                if ( v145 >= 0 )
                  v147 = dwBytes_4;
                v832 = v147;
                if ( v145 < 0 )
                  goto LABEL_215;
                v795 = RtlUIntAdd(v146, v147, &dwBytes);
                v7 = v795;
                if ( v795 < 0 )
                  goto LABEL_215;
                v148 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v795 = v148;
                v7 = v148;
                if ( v148 >= 0 )
                  v149 = dwBytes_4;
                v832 = v149;
                if ( v148 < 0 )
                  goto LABEL_215;
                v795 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                v7 = v795;
                if ( v795 < 0 )
                  goto LABEL_215;
                v150 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v795 = v150;
                v7 = v150;
                if ( v150 >= 0 )
                  v151 = dwBytes_4;
                v832 = v151;
                if ( v150 < 0 )
                  goto LABEL_215;
                v795 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                v7 = v795;
                if ( v795 < 0 )
                  goto LABEL_215;
                v152 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v795 = v152;
                v7 = v152;
                if ( v152 >= 0 )
                  v153 = dwBytes_4;
                v832 = v153;
                if ( v152 < 0 )
                  goto LABEL_215;
                v795 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                v7 = v795;
                if ( v795 < 0 )
                  goto LABEL_215;
                v154 = RtlUIntAdd(v50, v50, &dwBytes_4);
                v795 = v154;
                v7 = v154;
                if ( v154 >= 0 )
                  v155 = dwBytes_4;
                v832 = v155;
                if ( v154 < 0 )
                {
LABEL_215:
                  v156 = v852;
                }
                else
                {
                  v7 = RtlUIntAdd(dwBytes, v155, &dwBytes);
                  v795 = v7;
                  v156 = v852;
                  if ( v7 >= 0 )
                    v156 = dwBytes;
                }
                v818 = v156;
                if ( v7 < 0 )
                  goto LABEL_84;
                v837 = 0LL;
                v808 = 0LL;
                v157 = 0LL;
                v856 = 0;
                v158 = 0;
                v875 = 0LL;
                v823 = 0LL;
                dwBytes_4 = 0;
                v835 = 0LL;
                v824 = 0;
                v803 = 0LL;
                v909 = __rdtsc();
                v833 = 8;
                v160 = RtlUIntAdd(8u, SHIDWORD(v805), &v833);
                if ( v160 >= 0 )
                {
                  v161 = (v833 + 7) & 0xFFFFFFF8;
                  if ( v161 >= v833 )
                  {
                    v833 = (v833 + 7) & 0xFFFFFFF8;
                    v162 = v161;
                    v163 = GetProcessHeap();
                    v164 = (char *)HeapAlloc(v163, 8u, v162);
                    v159 = 0LL;
                    v165 = v164;
                    if ( v164 )
                    {
                      v799 = v164;
                      *(_DWORD *)v164 = v805;
                      v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (unsigned __int64 *)&v799);
                      if ( v160 >= 0 )
                      {
                        v167 = v799;
                        *(_DWORD *)v799 = HIDWORD(v805);
                        v160 = RtlULongLongAdd((unsigned __int64)v167, v166, (unsigned __int64 *)&v799);
                        if ( v160 >= 0 )
                        {
                          *(_QWORD *)&v165[v833 - 8] = v909;
                          memcpy_0(v799, lpMem, HIDWORD(v805));
                          v158 = v833;
                          v159 = 0LL;
                          v837 = (SIZE_T)v165;
                          v165 = 0LL;
                        }
                      }
                      if ( v165 )
                      {
                        v168 = GetProcessHeap();
                        HeapFree(v168, 0, v165);
                        v159 = 0LL;
                      }
                      v157 = v837;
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
                v795 = v7;
                if ( v7 < 0 )
                  goto LABEL_522;
                v932 = v159;
                v169 = v159;
                v915 = (__int64)v159;
                v916 = v159;
                v917 = (__int64)v159;
                v885 = v159;
                v913 = (SIZE_T)v159;
                v799 = v159;
                if ( !v157 )
                {
                  v170 = -1073741811;
                  v171 = 0LL;
                  goto LABEL_285;
                }
                v172 = v158;
                v171 = 0LL;
                v804 = (void *)v172;
                if ( v172 )
                {
                  v822 = v172 + 8;
                  v173 = (__int64 *)DirectUI::HAlloc((DirectUI *)(v172 + 8));
                  v842 = v173;
                  v174 = v173;
                  if ( v173 )
                  {
                    v175 = 0;
                    v176 = 0LL;
                    LOBYTE(v800) = 0;
                    do
                    {
                      v175 ^= *(_BYTE *)(v176 + v157);
                      ++v176;
                    }
                    while ( v176 < v172 );
                    LOBYTE(v800) = v175;
                    v177 = v173;
                    v955 = 0xC81ECB17B1B54A58uLL;
                    v178 = -1;
                    v815 = 0;
                    v811 = -1;
                    v817 = 0;
                    v179 = (unsigned __int8 *)v157;
                    v796 = 0;
                    v180 = 0;
                    v181 = v172 & 7;
                    if ( (v172 & 7) != 0 )
                    {
                      v817 = 0;
                      v796 = 0;
                      v182 = 0;
                      v183 = 56;
                      do
                      {
                        v184 = v179 + 1;
                        v185 = *v179;
                        v836 = v184;
                        if ( v182 >= 4 )
                        {
                          v186 = v796;
                          v180 |= v185 << v183;
                        }
                        else
                        {
                          v186 = (v185 << (v183 - 32)) | v796;
                          v796 = v186;
                        }
                        v179 = (unsigned __int8 *)v836;
                        ++v182;
                        v183 -= 8;
                      }
                      while ( v182 < (int)v181 );
                      v817 = v180;
                      v180 = v186 ^ 0xB17A307A;
                      v187 = v817 ^ 0x42F6B18D;
                      v815 = v186 ^ 0xB17A307A;
                      v188 = 0;
                      v811 = v817 ^ 0x42F6B18D;
                      if ( (v172 & 7) != 0 )
                      {
                        do
                        {
                          pcchLength = (size_t)(v177 + 1);
                          if ( v188 >= 4 )
                          {
                            v187 = __ROL4__(v187, 8);
                            v189 = v187;
                          }
                          else
                          {
                            v180 = __ROL4__(v180, 8);
                            v189 = v180;
                          }
                          *v177 = v189;
                          ++v188;
                          v177 = (_BYTE *)pcchLength;
                        }
                        while ( v188 < (int)v181 );
                        v180 = v815;
                        v187 = v811;
                      }
                      if ( v181 <= 4 )
                      {
                        v811 = 0;
                        v178 = 0;
                        if ( v181 < 4 )
                        {
                          v180 = v180 >> (8 * (4 - v181)) << (8 * (4 - v181));
                          v815 = v180;
                        }
                      }
                      else
                      {
                        v178 = v187 >> (8 * (8 - v181)) << (8 * (8 - v181));
                        v811 = v178;
                      }
                    }
                    pcchLength = v172 >> 3;
                    if ( v172 >> 3 )
                    {
                      v190 = v177 + 7;
                      v191 = pcchLength;
                      v192 = v179 + 2;
                      v193 = v817;
                      v194 = v796;
                      v195 = WORD2(v955);
                      v819 = 19032;
                      dwBytes = 19032;
                      v807 = WORD1(v955);
                      v196 = HIWORD(HIDWORD(v955));
                      do
                      {
                        v197 = v192[1] | ((*v192 | ((*(v192 - 1) | (*(v192 - 2) << 8)) << 8)) << 8);
                        v198 = v192[5] | ((v192[4] | ((v192[3] | (v192[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v192 + 8);
                        v199 = v198 ^ v178;
                        v200 = HIDWORD(v955) ^ v180 ^ v197 ^ (v199 - dwBytes);
                        v201 = (__ROR4__(v200, 7) + WORD1(v955) * __ROR4__(v180 ^ v197 ^ (v199 - dwBytes), 15)) ^ v199;
                        v202 = (v195 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
                        v203 = (__ROL4__(v202, 5) + v196 * __ROL4__(v202 ^ v195, 4)) ^ v201;
                        v204 = (HIDWORD(v955) - (v203 ^ 0xB1B54A58)) ^ v202;
                        v205 = (WORD1(v955) * (v204 - v819) - (v204 >> 6)) ^ v203;
                        v206 = (v819 * (v195 ^ __ROR4__(v205, 15))) ^ v204;
                        v207 = (v195 * (v196 + __ROR4__(~v206, 3))) ^ v205;
                        v208 = (v207 - dwBytes - HIDWORD(v955)) ^ v206;
                        v209 = (v807 * (v208 ^ v196)) ^ __ROR4__(v208, 10) ^ v207;
                        v210 = __ROR4__(v209, 3) ^ (v195 * __ROL4__(v819 ^ v209, 6)) ^ v208;
                        v211 = (v819 * (__ROR4__(v210, 15) - v196)) ^ v209;
                        v212 = (v211 >> 15) ^ (dwBytes * __ROL4__(v211 - v195, 3)) ^ (v211 >> 1) ^ (dwBytes
                                                                                                  * (v211 ^ v196)) ^ v210;
                        v213 = (WORD1(v955) * (v212 - v195) - (v212 >> 13)) ^ v211;
                        v214 = __ROR4__(v213, 11) ^ (v195 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
                        v215 = (v214 - v196 + 1313519016) ^ v213;
                        v216 = (dwBytes * (v807 ^ v215) - __ROR4__(v215, 7)) ^ v214;
                        v217 = (WORD1(v955) * __ROL4__(v196 ^ v216, 4) - __ROR4__(v216, 16)) ^ v215;
                        v218 = (__ROR4__(v217, 4) + v195 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
                        v219 = __ROR4__(v218, 9) ^ (v196 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
                        v220 = (dwBytes * __ROL4__(HIDWORD(v955) ^ v219, 8) - __ROL4__(v219, 2)) ^ v218;
                        v221 = (WORD1(v955) * __ROR4__(HIDWORD(v955) - v220, 11) - __ROR4__(v220, 12)) ^ v219;
                        v192 += 8;
                        v222 = (v221 >> 8) ^ (v195 * (WORD1(v955) ^ v221)) ^ v220;
                        v815 = v194 ^ v222;
                        v194 = v197;
                        v223 = v193 ^ HIDWORD(v955) ^ v221 ^ v222 ^ 0xB1B54A58;
                        v193 = v198;
                        v811 = v223;
                        *(v190 - 4) = v815;
                        v815 = __ROR4__(v815, 8);
                        *v190 = v811;
                        v811 = __ROR4__(v811, 8);
                        *(v190 - 5) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v190 - 1) = v811;
                        v811 = __ROR4__(v811, 8);
                        *(v190 - 6) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v190 - 2) = v811;
                        v811 = __ROR4__(v811, 8);
                        *(v190 - 7) = v815;
                        *(v190 - 3) = v811;
                        v190 += 8;
                        v180 = __ROR4__(v815, 8);
                        v178 = __ROR4__(v811, 8);
                        v815 = v180;
                        v811 = v178;
                        --v191;
                      }
                      while ( v191 );
                      v175 = v800;
                      v169 = v799;
                      v172 = (unsigned __int64)v804;
                      v174 = v842;
                      v3 = v803;
                    }
                    *(__int64 *)((char *)v174 + v172) = v175;
                    v224 = v822;
                    v913 = v822;
                    v885 = v174;
                    v932 = &qword_180678920;
                    v915 = 8LL;
                    v917 = 160LL;
                    v916 = (__int64 *)xmmword_1806787E0;
                    v225 = GetProcessHeap();
                    v226 = HeapAlloc(v225, 8u, 0x30uLL);
                    v227 = v226;
                    if ( v226 )
                    {
                      *v226 = v224;
                      v228 = GetProcessHeap();
                      v229 = HeapAlloc(v228, 8u, v224);
                      if ( v229 )
                      {
                        *((_QWORD *)v227 + 1) = v229;
                        memcpy_0(v229, v174, v224);
                        v227[4] = 160;
                        v230 = GetProcessHeap();
                        v231 = HeapAlloc(v230, 8u, 0xA0uLL);
                        v171 = 0LL;
                        if ( !v231 )
                          goto LABEL_260;
                        *((_QWORD *)v227 + 3) = v231;
                        *v231 = xmmword_1806787E0[0];
                        v231[1] = xmmword_1806787E0[1];
                        v231[2] = xmmword_1806787E0[2];
                        v231[3] = xmmword_1806787E0[3];
                        v231[4] = xmmword_1806787E0[4];
                        v231[5] = xmmword_1806787E0[5];
                        v231[6] = xmmword_1806787E0[6];
                        v231[7] = xmmword_1806787E0[7];
                        v231[8] = xmmword_1806787E0[8];
                        v231[9] = xmmword_1806787E0[9];
                        v227[8] = 8;
                        v232 = GetProcessHeap();
                        v233 = HeapAlloc(v232, 8u, 8uLL);
                        if ( v233 )
                        {
                          *((_QWORD *)v227 + 5) = v233;
                          v169 = v227;
                          *v233 = qword_180678920;
                          v170 = 0;
                          v227 = 0LL;
                        }
                        else
                        {
LABEL_260:
                          v170 = -1073741801;
                        }
                      }
                      else
                      {
                        v170 = -1073741801;
                        v171 = 0LL;
                      }
                      if ( v227 )
                      {
                        v234 = (void *)*((_QWORD *)v227 + 1);
                        if ( v234 )
                        {
                          v235 = GetProcessHeap();
                          HeapFree(v235, 0, v234);
                          *((_QWORD *)v227 + 1) = 0LL;
                        }
                        v236 = (void *)*((_QWORD *)v227 + 3);
                        if ( v236 )
                        {
                          v237 = GetProcessHeap();
                          HeapFree(v237, 0, v236);
                          *((_QWORD *)v227 + 3) = 0LL;
                        }
                        v171 = *((_QWORD *)v227 + 5);
                        if ( v171 )
                        {
                          v238 = GetProcessHeap();
                          HeapFree(v238, 0, (LPVOID)v171);
                          v171 = 0LL;
                          *((_QWORD *)v227 + 5) = 0LL;
                        }
                        v239 = GetProcessHeap();
                        HeapFree(v239, 0, v227);
                      }
                    }
                    else
                    {
                      v170 = -1073741801;
                      v171 = 0LL;
                    }
                    if ( v170 >= 0 )
                    {
                      v875 = v169;
                      v169 = (_QWORD *)v171;
                    }
                    goto LABEL_275;
                  }
                  v171 = 0LL;
                }
                v170 = -1073741823;
LABEL_275:
                v240 = v885;
                if ( v885 )
                {
                  v241 = GetProcessHeap();
                  HeapFree(v241, 0, v240);
                  v885 = (LPVOID)v171;
                }
                if ( v169 )
                {
                  v242 = (void *)v169[1];
                  if ( v242 )
                  {
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, v242);
                    v169[1] = v171;
                  }
                  v244 = (void *)v169[3];
                  if ( v244 )
                  {
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, v244);
                    v169[3] = v171;
                  }
                  v246 = (void *)v169[5];
                  if ( v246 )
                  {
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, v246);
                    v169[5] = v171;
                  }
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v169);
                }
LABEL_285:
                v7 = v170 | 0x10000000;
                v795 = v7;
                if ( v7 < 0 )
                  goto LABEL_522;
                v249 = (const void **)v875;
                dwBytes = 4;
                v251 = RtlUIntAdd(4u, *(_DWORD *)v875, &dwBytes);
                if ( v251 < 0
                  || (v251 = RtlUIntAdd(dwBytes, v250, &dwBytes), v251 < 0)
                  || (v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), &dwBytes), v251 < 0)
                  || (v251 = RtlUIntAdd(dwBytes, v252, &dwBytes), v251 < 0) )
                {
                  v253 = v858;
                }
                else
                {
                  v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), &dwBytes);
                  v253 = v858;
                  if ( v251 >= 0 )
                    v253 = dwBytes;
                  v858 = v253;
                }
                if ( v251 >= 0 )
                {
                  v254 = v253;
                  v255 = GetProcessHeap();
                  v256 = HeapAlloc(v255, 8u, v254);
                  if ( v256 )
                  {
                    *v256 = *(_DWORD *)v249;
                    v804 = v256;
                    v251 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v804);
                    if ( v251 >= 0 )
                    {
                      memcpy_0(v804, v249[1], *(unsigned int *)v249);
                      v251 = RtlULongLongAdd((unsigned __int64)v804, *(unsigned int *)v249, (unsigned __int64 *)&v804);
                      if ( v251 >= 0 )
                      {
                        v257 = v804;
                        *(_DWORD *)v804 = *((_DWORD *)v249 + 4);
                        v251 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (unsigned __int64 *)&v804);
                        if ( v251 >= 0 )
                        {
                          memcpy_0(v804, v249[3], *((unsigned int *)v249 + 4));
                          v251 = RtlULongLongAdd(
                                   (unsigned __int64)v804,
                                   *((unsigned int *)v249 + 4),
                                   (unsigned __int64 *)&v804);
                          if ( v251 >= 0 )
                          {
                            v258 = v804;
                            *(_DWORD *)v804 = *((_DWORD *)v249 + 8);
                            v251 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (unsigned __int64 *)&v804);
                            if ( v251 >= 0 )
                            {
                              memcpy_0(v804, v249[5], *((unsigned int *)v249 + 8));
                              v251 = RtlULongLongAdd(
                                       (unsigned __int64)v804,
                                       *((unsigned int *)v249 + 8),
                                       (unsigned __int64 *)&v804);
                              if ( v251 >= 0 )
                              {
                                v823 = v256;
                                v256 = (_DWORD *)v171;
                                dwBytes_4 = v858;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v256 )
                    {
                      v259 = GetProcessHeap();
                      HeapFree(v259, 0, v256);
                    }
                  }
                  else
                  {
                    v251 = -1073741801;
                  }
                }
                v7 = v251 | 0x10000000;
                v795 = v7;
                if ( v7 < 0 )
                  goto LABEL_522;
                v918 = v171;
                v879 = v171;
                v260 = v171;
                v919 = v171;
                v880 = v171;
                v857 = 8;
                v261 = RtlUIntAdd(8u, v818, &v857);
                v7 = v261 | 0x10000000;
                v795 = v261 | 0x10000000;
                if ( v261 >= 0 )
                {
                  v263 = (v857 + 7) & 0xFFFFFFF8;
                  if ( v263 >= v857 )
                  {
                    v861 = (v857 + 7) & 0xFFFFFFF8;
                    v264 = RtlUIntAdd(v263, v262, &v861);
                    v265 = v862;
                    v7 = v264;
                    v795 = v264;
                    if ( v264 >= 0 )
                      v265 = v861;
                    v862 = v265;
                  }
                  else
                  {
                    v7 = -1073741675;
                    v795 = -1073741675;
                  }
                  if ( v7 < 0 )
                    goto LABEL_522;
                  if ( lpMem == (LPVOID)v171 || (unsigned int)v805 <= 1 )
                    goto LABEL_315;
                  v266 = (unsigned int *)lpMem;
                  v799 = lpMem;
                  while ( 1 )
                  {
                    v267 = *v266;
                    v795 = RtlULongLongAdd((unsigned __int64)v266, 4LL, (unsigned __int64 *)&v799);
                    v7 = v795;
                    if ( v795 < 0 )
                      break;
                    v795 = RtlULongLongAdd((unsigned __int64)v799, v267, (unsigned __int64 *)&v799);
                    v7 = v795;
                    if ( v795 < 0 )
                      break;
                    v266 = (unsigned int *)v799;
                    if ( v268 != -1 )
                    {
                      v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                      v7 = v795;
                      if ( v795 >= 0 )
                      {
                        v270 = (unsigned __int64)v799;
                        v879 = v269;
                        if ( !v269 )
                          v270 = v171;
                        v918 = v270;
                      }
                      break;
                    }
                  }
                  if ( v7 < 0 )
                    goto LABEL_522;
                  if ( (unsigned int)v805 <= 2 )
                  {
LABEL_315:
                    v7 = -1073741811;
                    v795 = -1073741811;
                  }
                  else
                  {
                    v271 = (unsigned int *)lpMem;
                    v799 = lpMem;
                    while ( 1 )
                    {
                      v272 = *v271;
                      v795 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (unsigned __int64 *)&v799);
                      v7 = v795;
                      if ( v795 < 0 )
                        break;
                      v795 = RtlULongLongAdd((unsigned __int64)v799, v272, (unsigned __int64 *)&v799);
                      v7 = v795;
                      if ( v795 < 0 )
                        break;
                      v271 = (unsigned int *)v799;
                      if ( (unsigned int)(v274 + 1) >= 2 )
                      {
                        v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                        v7 = v795;
                        if ( v795 >= 0 )
                        {
                          v276 = (unsigned __int64)v799;
                          v260 = v275;
                          v880 = v275;
                          if ( !v275 )
                            v276 = v171;
                          v919 = v276;
                        }
                        break;
                      }
                    }
                    if ( v7 < 0 )
                      goto LABEL_522;
                    dwBytes = 4;
                    v795 = RtlUIntAdd(4u, v273, &dwBytes);
                    v7 = v795;
                    if ( v795 < 0
                      || (v795 = RtlUIntAdd(dwBytes, v277, &dwBytes), v7 = v795, v795 < 0)
                      || (v795 = RtlUIntAdd(dwBytes, v278, &dwBytes), v7 = v795, v795 < 0)
                      || (v795 = RtlUIntAdd(dwBytes, 4, &dwBytes), v7 = v795, v795 < 0) )
                    {
                      v279 = v863;
                    }
                    else
                    {
                      v7 = RtlUIntAdd(dwBytes, v260, &dwBytes);
                      v795 = v7;
                      v279 = v863;
                      if ( v7 >= 0 )
                        v279 = dwBytes;
                      v863 = v279;
                    }
                    if ( v7 < 0 )
                      goto LABEL_522;
                    if ( v279 > 0x400000 )
                    {
                      v7 = -2147418113;
LABEL_521:
                      v795 = v7;
                      goto LABEL_522;
                    }
                    v824 = v279;
                  }
                }
                if ( v7 < 0 )
                  goto LABEL_522;
                v280 = v824;
                v281 = GetProcessHeap();
                v282 = (unsigned int *)HeapAlloc(v281, 8u, v280);
                v283 = v282;
                if ( !v282 )
                {
                  v7 = -805306345;
                  goto LABEL_521;
                }
                v835 = v282;
                if ( !v823 )
                {
                  v7 = -2147024809;
                  goto LABEL_521;
                }
                v948[0] = v823;
                v949 = dwBytes_4;
                v950 = v824;
                v948[1] = v282;
                v951 = v171;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v286 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v287 = ((__int64 (__fastcall *)(__int64, _QWORD *))v286)(134LL, v948);
                  v285 = v824;
                  v7 = v287 | 0x10000000;
                  if ( v287 >= 0 )
                    v285 = v950;
                  v824 = v285;
                }
                else
                {
                  v284 = GetLastError();
                  v795 = v284;
                  v7 = v284;
                  if ( v284 > 0 )
                  {
                    v7 = (unsigned __int16)v284 | 0x80070000;
                    v795 = v7;
                  }
                  v285 = v824;
                  if ( v7 < 0 )
                    goto LABEL_363;
                  v7 = -2147467259;
                }
                v795 = v7;
LABEL_363:
                if ( v7 == -805306333 )
                {
                  v7 = -2147024774;
                  goto LABEL_521;
                }
                if ( v7 < 0 )
                  goto LABEL_522;
                v836 = (LPVOID)v171;
                if ( v285 < 4 )
                {
                  v288 = -1073741762;
                  goto LABEL_390;
                }
                v289 = *v283;
                v290 = -1LL;
                v291 = -1LL;
                if ( v283 + 1 >= v283 )
                  v291 = (unsigned __int64)(v283 + 1);
                v288 = v283 + 1 < v283 ? 0xC0000095 : 0;
                if ( v283 + 1 < v283 )
                  goto LABEL_389;
                if ( v285 - 4 < (unsigned int)v289 )
                  goto LABEL_372;
                v292 = -1LL;
                if ( v291 + v289 >= v291 )
                  v292 = v291 + v289;
                v288 = v291 + v289 < v291 ? 0xC0000095 : 0;
                if ( v291 + v289 < v291 )
                  goto LABEL_389;
                v293 = -1;
                if ( (unsigned int)v289 < 0xFFFFFFFC )
                  v293 = v289 + 4;
                v288 = (unsigned int)v289 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v289 + 4) < 4 )
                  goto LABEL_389;
                if ( v285 - v293 < 4 )
                {
LABEL_372:
                  v288 = -1073741762;
LABEL_389:
                  v3 = v803;
                  goto LABEL_390;
                }
                v294 = *(unsigned int *)v292;
                dwBytes_4 = *(_DWORD *)v292;
                v171 = -1LL;
                if ( v292 + 4 >= v292 )
                  v171 = v292 + 4;
                v288 = v292 + 4 < v292 ? 0xC0000095 : 0;
                if ( v292 + 4 >= v292 )
                {
                  v295 = v293 + 4;
                  v296 = -1;
                  if ( v293 + 4 >= v293 )
                    v296 = v293 + 4;
                  v288 = v295 < v293 ? 0xC0000095 : 0;
                  if ( v295 >= v293 )
                  {
                    if ( v285 - v296 >= (unsigned int)v294 )
                    {
                      if ( v171 + v294 >= v171 )
                        v290 = v171 + v294;
                      v288 = v171 + v294 < v171 ? 0xC0000095 : 0;
                      if ( v171 + v294 < v171 )
                        goto LABEL_388;
                      v297 = v294 + v296;
                      v298 = -1;
                      if ( (unsigned int)v294 + v296 >= v296 )
                        v298 = v294 + v296;
                      v288 = v297 < v296 ? 0xC0000095 : 0;
                      if ( v297 < v296 )
                        goto LABEL_388;
                      if ( v285 - v298 >= 4 )
                      {
                        v299 = *(_DWORD *)v290;
                        v300 = -1LL;
                        v818 = *(_DWORD *)v290;
                        if ( v290 + 4 >= v290 )
                          v300 = v290 + 4;
                        v288 = v290 + 4 < v290 ? 0xC0000095 : 0;
                        v822 = v300;
                        if ( v290 + 4 < v290 )
                          goto LABEL_388;
                        v301 = v298 + 4;
                        v302 = -1;
                        if ( v298 + 4 >= v298 )
                          v302 = v298 + 4;
                        v288 = v301 < v298 ? 0xC0000095 : 0;
                        if ( v301 < v298 )
                          goto LABEL_388;
                        if ( v285 - v302 >= v299 )
                        {
                          v303 = v299 + v302;
                          v304 = -1;
                          if ( v299 + v302 >= v302 )
                            v304 = v299 + v302;
                          v288 = v303 < v302 ? 0xC0000095 : 0;
                          if ( v303 < v302 )
                            goto LABEL_388;
                          if ( v285 == v304 && (unsigned int)v289 + v299 + (_DWORD)v294 + 12LL == v285 )
                          {
                            v305 = GetProcessHeap();
                            v306 = HeapAlloc(v305, 8u, 0x30uLL);
                            if ( !v306 )
                            {
                              v288 = -1073741801;
                              v171 = 0LL;
LABEL_437:
                              v3 = (unsigned int *)v836;
                              v325 = 0LL;
                              if ( v288 < 0 )
                              {
                                v325 = v836;
                                v3 = 0LL;
                              }
                              v803 = v3;
                              if ( v325 )
                              {
                                v326 = (void *)v325[1];
                                if ( v326 )
                                {
                                  v327 = GetProcessHeap();
                                  HeapFree(v327, 0, v326);
                                  v325[1] = 0LL;
                                }
                                v328 = (void *)v325[3];
                                if ( v328 )
                                {
                                  v329 = GetProcessHeap();
                                  HeapFree(v329, 0, v328);
                                  v325[3] = 0LL;
                                }
                                v330 = (void *)v325[5];
                                if ( v330 )
                                {
                                  v331 = GetProcessHeap();
                                  HeapFree(v331, 0, v330);
                                  v325[5] = 0LL;
                                }
                                v332 = GetProcessHeap();
                                HeapFree(v332, 0, v325);
                                v803 = v3;
                              }
LABEL_390:
                              v7 = v288 | 0x10000000;
                              v795 = v7;
                              if ( v7 >= 0 )
                              {
                                v859 = (unsigned int *)v171;
                                v910 = v171;
                                if ( !v3
                                  || (v333 = (unsigned __int8 *)*((_QWORD *)v3 + 1), (v799 = v333) == 0LL)
                                  || !*v3 )
                                {
                                  v7 = -805306355;
                                  goto LABEL_521;
                                }
                                v334 = *v3 - 8LL;
                                v842 = (__int64 *)v334;
                                v335 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v334);
                                v337 = 0;
                                pcchLength = (size_t)v335;
                                v338 = v335;
                                if ( v335 )
                                {
                                  v955 = 0x7F1137FAB69605ELL;
                                  v813 = 0;
                                  LOBYTE(v336) = 0;
                                  LOBYTE(v800) = 0;
                                  v339 = v333;
                                  v817 = 0;
                                  v340 = v338;
                                  v341 = 0;
                                  v342 = v334 & 7;
                                  if ( (v334 & 7) != 0 )
                                  {
                                    v809 = -1;
                                    v807 = 0;
                                    v343 = 0;
                                    v344 = 56;
                                    do
                                    {
                                      v345 = (SIZE_T)(v339 + 1);
                                      v346 = *v339;
                                      v822 = v345;
                                      if ( v337 >= 4 )
                                        v341 |= v346 << v344;
                                      else
                                        v343 |= v346 << (v344 - 32);
                                      ++v337;
                                      v344 -= 8;
                                      v339 = (unsigned __int8 *)v822;
                                    }
                                    while ( v337 < (int)v342 );
                                    v817 = v343;
                                    v807 = v341;
                                    v347 = v341 ^ 0x699A899C;
                                    v337 = v343 ^ 0x92F65A5;
                                    v809 = v347;
                                    v813 = v343 ^ 0x92F65A5;
                                    v348 = 0;
                                    if ( (v334 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v348 >= 4 )
                                        {
                                          v347 = __ROL4__(v347, 8);
                                          v349 = v347;
                                        }
                                        else
                                        {
                                          v337 = __ROL4__(v337, 8);
                                          v349 = v337;
                                        }
                                        ++v348;
                                        *(_BYTE *)v340 = v349;
                                        v340 = (DirectUI *)((char *)v340 + 1);
                                      }
                                      while ( v348 < (int)v342 );
                                      v337 = v813;
                                      v347 = v809;
                                    }
                                    if ( v342 <= 4 )
                                    {
                                      v809 = 0;
                                      v341 = 0;
                                      if ( v342 < 4 )
                                      {
                                        v337 = (unsigned int)v337 >> (8 * (4 - v342)) << (8 * (4 - v342));
                                        v813 = v337;
                                      }
                                    }
                                    else
                                    {
                                      v341 = v347 >> (8 * (8 - v342)) << (8 * (8 - v342));
                                      v809 = v341;
                                    }
                                  }
                                  else
                                  {
                                    v807 = -1;
                                    v809 = 0;
                                  }
                                  v350 = v334 >> 3;
                                  if ( v334 >> 3 )
                                  {
                                    v351 = HIDWORD(v955);
                                    v352 = v807;
                                    LODWORD(v336) = v817;
                                    v353 = HIDWORD(v955) ^ 0xAB69605E;
                                    dwBytes = 24670;
                                    v354 = HIWORD(HIDWORD(v955));
                                    v355 = WORD2(v955);
                                    v818 = WORD1(v955);
                                    v356 = v339 + 2;
                                    v836 = (char *)v340 + 7;
                                    dwBytes_4 = WORD2(v955);
                                    do
                                    {
                                      v357 = v356[1] | ((*v356 | ((*(v356 - 1) | (*(v356 - 2) << 8)) << 8)) << 8);
                                      v358 = v357 ^ v337;
                                      v359 = v356[4] | ((v356[3] | (v356[2] << 8)) << 8);
                                      v360 = v356[5];
                                      v822 = (SIZE_T)(v356 + 8);
                                      v361 = v360 | (v359 << 8);
                                      v362 = v353 ^ v358 ^ v361 ^ v341;
                                      v363 = (__ROL4__(v362, 10) + v355 * __ROL4__(v362 + 1419157410, 5)) ^ v358;
                                      v364 = (WORD1(v955) * __ROR4__(v351 + v363, 9) - __ROL4__(v363, 2)) ^ v362;
                                      v365 = (dwBytes * (v364 - v355) - (v364 >> 13)) ^ v363;
                                      v366 = (v354 * __ROL4__(v365 ^ WORD1(v955), 6) - __ROL4__(v365, 2)) ^ v364;
                                      v367 = (v351 - (v366 ^ 0xAB69605E)) ^ v365;
                                      v368 = (v818 * (v367 ^ v355)) ^ __ROR4__(v367, 6) ^ v366;
                                      v369 = (__ROL4__(v368, 2) + dwBytes * __ROR4__(v351 + v368, 15)) ^ v367;
                                      v370 = (v354 * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                                      v371 = __ROR4__(v370, 10) ^ (v355 * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                                      v372 = (v371 >> 10) ^ (WORD1(v955) * (v371 ^ v354)) ^ v370;
                                      v373 = (v354 * (dwBytes + __ROR4__(~v372, 5))) ^ v371;
                                      v374 = v372 ^ (v373 - v354) ^ 0xAB69605E;
                                      v375 = ((v374 >> 2) + dwBytes_4 * __ROL4__(v374 ^ v354, 2)) ^ v373;
                                      v376 = (__ROL4__(v375, 7) + WORD1(v955) * __ROR4__(v375 - v351, 6)) ^ v374;
                                      v377 = (dwBytes * (v376 ^ dwBytes_4) + __ROR4__(v376, 9)) ^ v375;
                                      v378 = (__ROL4__(v377, 7) + v354 * __ROL4__(v377 ^ WORD1(v955), 5)) ^ v376;
                                      v379 = v378 ^ v353 ^ v377;
                                      v380 = (dwBytes_4 * (__ROR4__(v379, 3) - WORD1(v955))) ^ v378;
                                      v381 = (dwBytes * __ROR4__(v380 - v351, 1) - __ROR4__(v380, 6)) ^ v379;
                                      v382 = (__ROL4__(v381, 14) + v354 * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                                      v383 = (dwBytes_4 * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                                      v384 = (v383 >> 3) ^ (WORD1(v955) * (v383 ^ dwBytes)) ^ v382;
                                      v385 = v384 ^ v351;
                                      v386 = __ROL4__(v384, 2);
                                      v809 = v352 ^ v384;
                                      v352 = v361;
                                      v355 = dwBytes_4;
                                      v387 = (unsigned int)v336 ^ v386 ^ (dwBytes * __ROL4__(v385, 4));
                                      v336 = (void *)v357;
                                      v388 = v387 ^ v383;
                                      v389 = v836;
                                      v813 = v388;
                                      *((char *)v836 - 4) = v388;
                                      v813 = __ROR4__(v813, 8);
                                      *v389 = v809;
                                      v809 = __ROR4__(v809, 8);
                                      *(v389 - 5) = v813;
                                      v813 = __ROR4__(v813, 8);
                                      *(v389 - 1) = v809;
                                      v809 = __ROR4__(v809, 8);
                                      *(v389 - 6) = v813;
                                      v813 = __ROR4__(v813, 8);
                                      *(v389 - 2) = v809;
                                      v809 = __ROR4__(v809, 8);
                                      *(v389 - 7) = v813;
                                      *(v389 - 3) = v809;
                                      v337 = __ROR4__(v813, 8);
                                      v341 = __ROR4__(v809, 8);
                                      v836 = v389 + 8;
                                      v356 = (unsigned __int8 *)v822;
                                      v813 = v337;
                                      v809 = v341;
                                      --v350;
                                    }
                                    while ( v350 );
                                    LOBYTE(v336) = v800;
                                    v334 = (unsigned __int64)v842;
                                    v338 = (DirectUI *)pcchLength;
                                    v3 = v803;
                                  }
                                  for ( k = 0LL; k < v334; ++k )
                                    LOBYTE(v336) = *((_BYTE *)v338 + k) ^ (unsigned __int8)v336;
                                  if ( (unsigned __int8)v336 == *(_QWORD *)((char *)v799 + v334) )
                                  {
                                    v391 = (unsigned int *)v338;
                                    v859 = (unsigned int *)v338;
                                    v910 = v334;
                                    v338 = 0LL;
                                    v392 = 0;
                                  }
                                  else
                                  {
                                    v391 = v859;
                                    v392 = -1073425151;
                                  }
                                  if ( v338 )
                                  {
                                    DirectUI::HFree(v338, v336);
                                    v391 = v859;
                                  }
                                  if ( v392 >= 0 )
                                  {
                                    v393 = v910;
                                    v394 = v391;
                                    v808 = (size_t)v391;
                                    v7 = 0x10000000;
                                    v391 = 0LL;
                                    v856 = v910;
                                    v859 = 0LL;
                                    goto LABEL_482;
                                  }
                                }
                                else
                                {
                                  v391 = v859;
                                }
                                v393 = v856;
                                v7 = -805306367;
                                v394 = (unsigned int *)v808;
LABEL_482:
                                v795 = v7;
                                if ( v391 )
                                {
                                  v395 = GetProcessHeap();
                                  HeapFree(v395, 0, v391);
                                  v393 = v856;
                                  v859 = 0LL;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_522;
                                dwBytes = 0;
                                v799 = v394;
                                if ( v393 >= 4 )
                                {
                                  v818 = *v394;
                                  v396 = RtlULongLongAdd((unsigned __int64)v394, 4LL, (unsigned __int64 *)&v799);
                                  if ( v396 < 0 )
                                    goto LABEL_520;
                                  v396 = RtlUIntAdd(0, v397, &dwBytes);
                                  if ( v396 < 0 )
                                    goto LABEL_520;
                                  if ( v398 - dwBytes >= (unsigned int)v399 )
                                  {
                                    v400 = *(unsigned int *)v799;
                                    v396 = RtlULongLongAdd((unsigned __int64)v799, v399, (unsigned __int64 *)&v799);
                                    if ( v396 < 0 )
                                      goto LABEL_520;
                                    v396 = RtlUIntAdd(dwBytes, v401, &dwBytes);
                                    if ( v396 < 0 )
                                      goto LABEL_520;
                                    if ( v402 - dwBytes >= (unsigned int)v400 )
                                    {
                                      v396 = RtlUIntAdd(dwBytes, v400, &dwBytes);
                                      if ( v396 < 0 )
                                        goto LABEL_520;
                                      v405 = v799;
                                      if ( v403 + v808 >= (unsigned __int64)v799 + v400
                                        && v808 + v403 - v400 - (_QWORD)v799 < 8 )
                                      {
                                        v807 = (int)v404;
                                        v406 = v404;
                                        v396 = (int)v404;
                                        if ( v799 )
                                        {
                                          v396 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v400, &v822);
                                          if ( v396 < 0 )
                                          {
LABEL_516:
                                            if ( v396 >= 0 && v818 != (_DWORD)v838 )
                                              v396 = -1073741762;
                                            goto LABEL_519;
                                          }
                                          v408 = v822;
                                          if ( (unsigned __int64)v405 < v822 )
                                          {
                                            do
                                            {
                                              v396 = RtlULongLongAdd(v407, 4LL, &v822);
                                              if ( v396 < 0 )
                                                goto LABEL_519;
                                              if ( v822 > v410 )
                                                goto LABEL_511;
                                              v411 = RtlUIntAdd(4u, *v409, &dwBytes_4);
                                              v396 = v411;
                                              if ( v411 >= 0 )
                                                v413 = dwBytes_4;
                                              v881 = v413;
                                              if ( v411 < 0 )
                                                goto LABEL_519;
                                              v396 = RtlULongLongAdd(v412, v413, (unsigned __int64 *)&v842);
                                              if ( v396 < 0 )
                                                goto LABEL_519;
                                              v407 = (unsigned __int64)v842;
                                              if ( (unsigned __int64)v842 > v408 )
                                                goto LABEL_511;
                                              ++v807;
                                            }
                                            while ( (unsigned __int64)v842 < v408 );
                                          }
                                          if ( v407 != v408 )
                                          {
LABEL_511:
                                            v396 = -1073741811;
LABEL_519:
                                            v3 = v803;
                                            goto LABEL_520;
                                          }
                                        }
                                        if ( (_DWORD)v400 )
                                        {
                                          v414 = GetProcessHeap();
                                          v406 = HeapAlloc(v414, 8u, v400);
                                          if ( !v406 )
                                          {
                                            v396 = -1073741801;
                                            goto LABEL_516;
                                          }
                                          v396 = 0;
                                        }
                                        if ( v405 )
                                          memcpy_0(v406, v405, v400);
                                        v838 = __PAIR64__(v400, v807);
                                        v839 = v406;
                                        goto LABEL_516;
                                      }
                                    }
                                  }
                                }
                                v396 = -1073741762;
LABEL_520:
                                v7 = v396 | 0x10000000;
                                goto LABEL_521;
                              }
LABEL_522:
                              v415 = (void *)v837;
                              if ( v837 )
                              {
                                v416 = GetProcessHeap();
                                HeapFree(v416, 0, v415);
                              }
                              v417 = v875;
                              if ( v875 )
                              {
                                v418 = (void *)*((_QWORD *)v875 + 1);
                                if ( v418 )
                                {
                                  v419 = GetProcessHeap();
                                  HeapFree(v419, 0, v418);
                                  v417[1] = 0LL;
                                }
                                v420 = (void *)v417[3];
                                if ( v420 )
                                {
                                  v421 = GetProcessHeap();
                                  HeapFree(v421, 0, v420);
                                  v417[3] = 0LL;
                                }
                                v422 = (void *)v417[5];
                                if ( v422 )
                                {
                                  v423 = GetProcessHeap();
                                  HeapFree(v423, 0, v422);
                                  v417[5] = 0LL;
                                }
                                v424 = GetProcessHeap();
                                HeapFree(v424, 0, v417);
                                v875 = 0LL;
                              }
                              v425 = v823;
                              if ( v823 )
                              {
                                v426 = GetProcessHeap();
                                HeapFree(v426, 0, v425);
                              }
                              v427 = v835;
                              if ( v835 )
                              {
                                v428 = GetProcessHeap();
                                HeapFree(v428, 0, v427);
                              }
                              if ( v3 )
                              {
                                v429 = (void *)*((_QWORD *)v3 + 1);
                                if ( v429 )
                                {
                                  v430 = GetProcessHeap();
                                  HeapFree(v430, 0, v429);
                                  *((_QWORD *)v3 + 1) = 0LL;
                                }
                                v431 = (void *)*((_QWORD *)v3 + 3);
                                if ( v431 )
                                {
                                  v432 = GetProcessHeap();
                                  HeapFree(v432, 0, v431);
                                  *((_QWORD *)v3 + 3) = 0LL;
                                }
                                v433 = (void *)*((_QWORD *)v3 + 5);
                                if ( v433 )
                                {
                                  v434 = GetProcessHeap();
                                  HeapFree(v434, 0, v433);
                                  *((_QWORD *)v3 + 5) = 0LL;
                                }
                                v435 = GetProcessHeap();
                                HeapFree(v435, 0, v3);
                              }
                              v436 = (void *)v808;
                              LODWORD(v3) = 0;
                              if ( v808 )
                              {
                                v437 = GetProcessHeap();
                                HeapFree(v437, 0, v436);
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              if ( !(_DWORD)v838 )
                              {
LABEL_548:
                                v7 = -1073425151;
                                goto LABEL_83;
                              }
                              if ( v839 )
                              {
                                v835 = v839;
                                v795 = RtlULongLongAdd((unsigned __int64)v839, 4LL, (unsigned __int64 *)&v835);
                                v7 = v795;
                                if ( v795 < 0 )
                                {
                                  v438 = v882;
                                  v439 = v921;
                                }
                                else
                                {
                                  v439 = (int *)v835;
                                  v882 = v438;
                                  if ( !v438 )
                                    v439 = 0LL;
                                  v921 = v439;
                                }
                                if ( v795 < 0 )
                                  goto LABEL_84;
                                if ( v438 != 4 )
                                  goto LABEL_82;
                                v840 = *v439;
                              }
                              else
                              {
                                v7 = -1073741811;
                                v795 = -1073741811;
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              v7 = v840;
                              if ( v840 == -805306333 )
                                v7 = -2147024774;
                              v795 = v7;
                              v840 = v7;
                              if ( v7 != -2147024774 && v7 < 0 )
                                goto LABEL_84;
                              if ( (_DWORD)v838 != 6 )
                                goto LABEL_548;
                              if ( v839 )
                              {
                                v440 = v839;
                                v799 = v839;
                                do
                                {
                                  v795 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (unsigned __int64 *)&v799);
                                  v7 = v795;
                                  if ( v795 < 0 )
                                    goto LABEL_575;
                                  v795 = RtlULongLongAdd((unsigned __int64)v799, v441, (unsigned __int64 *)&v799);
                                  v7 = v795;
                                  if ( v795 < 0 )
                                    goto LABEL_575;
                                  v440 = v799;
                                }
                                while ( v442 == -1 );
                                v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                {
LABEL_575:
                                  v443 = v876;
                                  v444 = v922;
                                  goto LABEL_576;
                                }
                                v444 = v799;
                                v876 = v443;
                                if ( !v443 )
                                  v444 = 0LL;
                                v922 = v444;
LABEL_576:
                                if ( v7 < 0 )
                                  goto LABEL_84;
                                if ( v443 != 8 )
                                  goto LABEL_82;
                                v927 = *v444;
                              }
                              else
                              {
                                v7 = -1073741811;
                                v795 = -1073741811;
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              if ( v839 )
                              {
                                v445 = v839;
                                v799 = v839;
                                do
                                {
                                  v795 = RtlULongLongAdd((unsigned __int64)v445, 4LL, (unsigned __int64 *)&v799);
                                  v7 = v795;
                                  if ( v795 < 0 )
                                    goto LABEL_590;
                                  v795 = RtlULongLongAdd((unsigned __int64)v799, v446, (unsigned __int64 *)&v799);
                                  v7 = v795;
                                  if ( v795 < 0 )
                                    goto LABEL_590;
                                  v445 = v799;
                                }
                                while ( (unsigned int)(v447 + 1) < 2 );
                                v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                {
LABEL_590:
                                  v448 = v883;
                                  v449 = v923;
                                  goto LABEL_591;
                                }
                                v449 = v799;
                                v883 = v448;
                                if ( !v448 )
                                  v449 = 0LL;
                                v923 = v449;
LABEL_591:
                                if ( v7 < 0 )
                                  goto LABEL_84;
                                if ( v448 != 4 )
                                  goto LABEL_82;
                                v891 = *v449;
                              }
                              else
                              {
                                v7 = -1073741811;
                                v795 = -1073741811;
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              if ( !v839 )
                              {
                                v7 = -1073741811;
                                goto LABEL_83;
                              }
                              v450 = v839;
                              v799 = v839;
                              while ( 1 )
                              {
                                v795 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  break;
                                v795 = RtlULongLongAdd((unsigned __int64)v799, v451, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  break;
                                v450 = v799;
                                if ( (unsigned int)(v452 + 1) >= 3 )
                                {
                                  v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                                  v7 = v795;
                                  if ( v795 >= 0 )
                                  {
                                    v454 = v799;
                                    v884 = v453;
                                    if ( !v453 )
                                      v454 = 0LL;
                                    v924 = v454;
                                  }
                                  break;
                                }
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              v455 = (unsigned int *)v839;
                              v799 = v839;
                              do
                              {
                                v456 = *v455;
                                v795 = RtlULongLongAdd((unsigned __int64)v455, 4LL, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  goto LABEL_614;
                                v795 = RtlULongLongAdd((unsigned __int64)v799, v456, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  goto LABEL_614;
                                v455 = (unsigned int *)v799;
                              }
                              while ( (unsigned int)(v457 + 1) < 4 );
                              v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                              v7 = v795;
                              if ( v795 < 0 )
                              {
LABEL_614:
                                v458 = v886;
                                v459 = v925;
                                goto LABEL_615;
                              }
                              v459 = (unsigned int *)v799;
                              v886 = v458;
                              if ( !v458 )
                                v459 = 0LL;
                              v925 = v459;
LABEL_615:
                              if ( v7 < 0 )
                              {
                                v460 = v888;
                              }
                              else
                              {
                                if ( v458 != 4 )
                                  goto LABEL_82;
                                v460 = *v459;
                                v888 = *v459;
                              }
                              if ( v7 < 0 )
                                goto LABEL_84;
                              v461 = (unsigned int *)v839;
                              v799 = v839;
                              do
                              {
                                v462 = *v461;
                                v795 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  goto LABEL_628;
                                v795 = RtlULongLongAdd((unsigned __int64)v799, v462, (unsigned __int64 *)&v799);
                                v7 = v795;
                                if ( v795 < 0 )
                                  goto LABEL_628;
                                v461 = (unsigned int *)v799;
                              }
                              while ( (unsigned int)(v465 + 1) < 5 );
                              v795 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (unsigned __int64 *)&v799);
                              v7 = v795;
                              if ( v795 < 0 )
                              {
LABEL_628:
                                v466 = v890;
                                v467 = v926;
                                goto LABEL_629;
                              }
                              v467 = v799;
                              v890 = v466;
                              if ( !v466 )
                                v467 = 0LL;
                              v926 = v467;
LABEL_629:
                              if ( v7 < 0 )
                              {
                                v468 = v864;
LABEL_633:
                                if ( v7 < 0 )
                                  goto LABEL_84;
                                if ( v900 == v927 )
                                {
                                  v867 = v891;
                                  v870 = v460;
                                  v855 = v468;
                                  if ( v460 > 4 || v463 > 4 )
                                  {
                                    v7 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v906, v464, v463);
                                    if ( v840 )
                                      v7 = v840;
                                  }
                                  goto LABEL_83;
                                }
                                goto LABEL_548;
                              }
                              if ( v466 == 4 )
                              {
                                v468 = *v467;
                                v864 = *v467;
                                goto LABEL_633;
                              }
LABEL_82:
                              v7 = -1073741789;
LABEL_83:
                              v795 = v7;
                              goto LABEL_84;
                            }
                            if ( v291 )
                            {
                              *(_DWORD *)v306 = v289;
                              v307 = GetProcessHeap();
                              v308 = HeapAlloc(v307, 8u, v289);
                              if ( !v308 )
                              {
LABEL_416:
                                v288 = -1073741801;
                                v171 = 0LL;
                                goto LABEL_429;
                              }
                              v306[1] = v308;
                              memcpy_0(v308, (const void *)v291, v289);
                            }
                            else
                            {
                              *(_DWORD *)v306 = 0;
                              v306[1] = 0LL;
                            }
                            if ( v171 )
                            {
                              v309 = dwBytes_4;
                              *((_DWORD *)v306 + 4) = dwBytes_4;
                              v310 = v309;
                              v311 = GetProcessHeap();
                              v312 = HeapAlloc(v311, 8u, v310);
                              if ( !v312 )
                                goto LABEL_416;
                              v306[3] = v312;
                              memcpy_0(v312, (const void *)v171, v310);
                              v171 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v306 + 4) = 0;
                              v306[3] = 0LL;
                            }
                            v313 = (const void *)v822;
                            if ( v822 )
                            {
                              v314 = v818;
                              *((_DWORD *)v306 + 8) = v818;
                              v315 = v314;
                              v316 = GetProcessHeap();
                              v317 = HeapAlloc(v316, 8u, (unsigned int)v315);
                              if ( !v317 )
                              {
                                v288 = -1073741801;
                                goto LABEL_429;
                              }
                              v306[5] = v317;
                              memcpy_0(v317, v313, v315);
                            }
                            else
                            {
                              *((_DWORD *)v306 + 8) = 0;
                              v306[5] = 0LL;
                            }
                            v836 = v306;
                            v288 = 0;
                            v306 = 0LL;
LABEL_429:
                            if ( v306 )
                            {
                              v318 = (void *)v306[1];
                              if ( v318 )
                              {
                                v319 = GetProcessHeap();
                                HeapFree(v319, 0, v318);
                                v306[1] = 0LL;
                              }
                              v320 = (void *)v306[3];
                              if ( v320 )
                              {
                                v321 = GetProcessHeap();
                                HeapFree(v321, 0, v320);
                                v306[3] = 0LL;
                              }
                              v322 = (void *)v306[5];
                              if ( v322 )
                              {
                                v323 = GetProcessHeap();
                                HeapFree(v323, 0, v322);
                                v306[5] = 0LL;
                              }
                              v324 = GetProcessHeap();
                              HeapFree(v324, 0, v306);
                            }
                            goto LABEL_437;
                          }
                        }
                      }
                    }
                    v288 = -1073741762;
                  }
                }
LABEL_388:
                v171 = 0LL;
                goto LABEL_389;
              }
              v135 = (int *)lpMem;
              v808 = (size_t)lpMem;
              if ( (_DWORD)v805 )
              {
                do
                {
                  v136 = RtlUIntAdd(v50, *v135, &dwBytes_4);
                  v795 = v136;
                  v7 = v136;
                  if ( v136 >= 0 )
                    v138 = dwBytes_4;
                  v844 = v138;
                  if ( v136 < 0 )
                    goto LABEL_189;
                  v795 = RtlULongLongAdd(v137, v138, &v808);
                  v7 = v795;
                  if ( v795 < 0 )
                    goto LABEL_189;
                  v135 = (int *)v808;
                }
                while ( v139 + 1 < (unsigned int)v805 );
              }
              v795 = RtlULongLongAdd((unsigned __int64)v135, v50, (unsigned __int64 *)&v829);
              v7 = v795;
              if ( v795 < 0 )
                goto LABEL_189;
              if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v805)) )
              {
                v141 = v829;
                *v140 = v50;
                *v141 = v852;
                LODWORD(v805) = v805 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v7 = -1073741789;
              v795 = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v53 = (int *)lpMem;
      v808 = (size_t)lpMem;
      if ( v49 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, &dwBytes_4);
          v795 = v54;
          v7 = v54;
          if ( v54 >= 0 )
            v57 = dwBytes_4;
          v849 = v57;
          if ( v54 < 0 )
            break;
          v795 = RtlULongLongAdd(v56, v57, &v808);
          v7 = v795;
          if ( v795 < 0 )
            goto LABEL_62;
          v53 = (int *)v808;
          if ( v58 + 1 >= (unsigned int)v805 )
            goto LABEL_59;
        }
        v50 = v55;
        goto LABEL_63;
      }
LABEL_59:
      v795 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v829);
      v7 = v795;
      if ( v795 >= 0 )
      {
        if ( (char *)v59 + v12 + 4 > (char *)lpMem + HIDWORD(v805) )
          goto LABEL_45;
        v60 = v829;
        *v59 = v12;
        memcpy_0(v60, v3, v12);
        LODWORD(v805) = v805 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v795 = -1073741811;
    }
LABEL_62:
    v50 = 4LL;
LABEL_63:
    v3 = 0LL;
    goto LABEL_64;
  }
  v7 = -2147024882;
LABEL_1038:
  v475 = v853;
LABEL_1039:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v831);
  if ( v7 >= 0 )
  {
    if ( v475 == 4 )
    {
      v956 = *v889;
      goto LABEL_1052;
    }
    goto LABEL_1049;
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
      goto LABEL_1042;
    }
    if ( v7 != -2147024774 )
      goto LABEL_1042;
LABEL_1049:
    v841 = -1073418210;
    goto LABEL_1052;
  }
  v7 = -1073418222;
LABEL_1042:
  v841 = v7;
LABEL_1052:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v889);
  v5 = v841;
  if ( v841 >= 0 && v956 != (_DWORD)v3 )
  {
    v4 = (int)v3;
    LOBYTE(v4) = (unsigned int)SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
  }
LABEL_1055:
  *v2 = v4;
  return v5;
}
